#Requires -Version 5.1
<#
.SYNOPSIS
    Localhost server for the Minecraft Switch -> Web dist (out/). PowerShell port of serve.py.

.DESCRIPTION
    Usage:
        .\serve.ps1 [port]                      serve this folder (default 127.0.0.1:8765)
        .\serve.ps1 -WriteManifest <path>       write romfs_manifest.json and exit

    If execution policy blocks it:
        powershell -ExecutionPolicy Bypass -File .\serve.ps1 8795

    Layout:
        <dist>\   index.html, recomp.js, recomp.wasm, recomp.data, client.data, sw.js, shell\, web\
        client.data   packed romfs + exefs (see tools/pack_client_data.py); /romfs/<rel> and
                      /exefs/<rel> are answered with HTTP Range (206) straight from this file.
        <repo>\nsp_decrypted\program\sec1_romfs   fallback /romfs/<rel> (Range, 206)
        <repo>\nsp_decrypted\program\sec0_pfs0    fallback /exefs/<rel> (Range, 206)
        <repo>\save                               /save/<rel> (read-only, if present)

    If client.data is missing, romfs\ or exefs\ folders next to this file, or the repo folders,
    are used instead.

    Headers on every response:
        Cross-Origin-Opener-Policy: same-origin
        Cross-Origin-Embedder-Policy: require-corp
        Cross-Origin-Resource-Policy: cross-origin
        Cache-Control: no-store (no-cache for /sw.js, plus Service-Worker-Allowed: /)

    Binds 127.0.0.1 only (no admin rights needed). No directory traversal. No writes.
    Requests are handled in parallel (runspace pool), since the game fires many Range
    requests at once.
#>
[CmdletBinding()]
param(
    [Parameter(Position = 0)][int]$Port = 8765,
    [string]$WriteManifest
)

$ErrorActionPreference = 'Stop'

$Here = $PSScriptRoot
if (-not $Here) { $Here = (Get-Location).Path }
$Directory = $Here

# ---- repo / folder discovery ------------------------------------------------
function Find-RepoRoot([string]$Start) {
    $cur = $Start
    for ($i = 0; $i -lt 8; $i++) {
        $probe = Join-Path $cur 'nsp_decrypted/program/sec1_romfs'
        if (Test-Path -LiteralPath $probe -PathType Container) { return $cur }
        $parent = Split-Path -Parent $cur
        if (-not $parent -or $parent -eq $cur) { break }
        $cur = $parent
    }
    return $null
}

$RepoRoot = Find-RepoRoot $Here

function Select-Dir([string]$LocalSub, [string[]]$RepoSub) {
    $local = Join-Path $Here $LocalSub
    if (Test-Path -LiteralPath $local -PathType Container) { return $local }
    if ($RepoRoot) {
        $cand = $RepoRoot
        foreach ($p in $RepoSub) { $cand = Join-Path $cand $p }
        if (Test-Path -LiteralPath $cand -PathType Container) { return $cand }
    }
    return $local
}

$RomfsDir = Select-Dir 'romfs' @('nsp_decrypted', 'program', 'sec1_romfs')
$ExefsDir = Select-Dir 'exefs' @('nsp_decrypted', 'program', 'sec0_pfs0')
if ($RepoRoot) { $SaveDir = Join-Path $RepoRoot 'save' } else { $SaveDir = Join-Path $Here 'save' }

# ---- client.data archive (packed romfs + exefs) -----------------------------
$ClientData = Join-Path $Here 'client.data'
$Archive = [Collections.Generic.Dictionary[string, long[]]]::new([StringComparer]::Ordinal)
$ArchiveSize = [long]0

function Import-ClientData([string]$Path) {
    $br = $null
    $tmp = [Collections.Generic.Dictionary[string, long[]]]::new([StringComparer]::Ordinal)
    try {
        $fs = [IO.File]::OpenRead($Path)
        $br = New-Object IO.BinaryReader($fs)
        $magic = [Text.Encoding]::ASCII.GetString($br.ReadBytes(8))
        if ($magic -ne "MCDATA1`n") { throw 'bad magic' }
        $version = $br.ReadUInt32()
        $count = $br.ReadUInt32()
        if ($version -ne 1) { throw "unsupported version $version" }
        for ($i = 0; $i -lt $count; $i++) {
            $plen = $br.ReadUInt32()
            $name = [Text.Encoding]::UTF8.GetString($br.ReadBytes([int]$plen))
            $off = $br.ReadUInt64()
            $size = $br.ReadUInt64()
            $tmp[$name] = [long[]]@([long]$off, [long]$size)
        }
        return $tmp
    }
    catch {
        [Console]::Error.WriteLine("[serve] client.data not usable ($($_.Exception.Message)); using folders")
        return $null
    }
    finally {
        if ($br) { $br.Dispose() }
    }
}

if (Test-Path -LiteralPath $ClientData -PathType Leaf) {
    $loaded = Import-ClientData $ClientData
    if ($loaded) {
        $Archive = $loaded
        $ArchiveSize = (Get-Item -LiteralPath $ClientData).Length
    }
}

# ---- romfs manifest ----------------------------------------------------------
function ConvertTo-JsonString([string]$s) {
    $sb = New-Object Text.StringBuilder
    [void]$sb.Append('"')
    foreach ($ch in $s.ToCharArray()) {
        $c = [int]$ch
        if ($c -eq 34) { [void]$sb.Append('\"') }
        elseif ($c -eq 92) { [void]$sb.Append('\\') }
        elseif ($c -lt 32 -or $c -gt 126) { [void]$sb.Append(('\u{0:x4}' -f $c)) }
        else { [void]$sb.Append($ch) }
    }
    [void]$sb.Append('"')
    return $sb.ToString()
}

function Build-RomfsManifest {
    $entries = [Collections.Generic.SortedDictionary[string, long]]::new([StringComparer]::Ordinal)
    if ($Archive.Count -gt 0) {
        foreach ($kv in $Archive.GetEnumerator()) {
            if ($kv.Key.StartsWith('romfs/', [StringComparison]::Ordinal)) {
                $entries[$kv.Key.Substring(6)] = $kv.Value[1]
            }
        }
    }
    elseif (Test-Path -LiteralPath $RomfsDir -PathType Container) {
        $base = (Resolve-Path -LiteralPath $RomfsDir).ProviderPath.TrimEnd('\', '/')
        foreach ($f in (Get-ChildItem -LiteralPath $RomfsDir -Recurse -File -Force -ErrorAction SilentlyContinue)) {
            $rel = $f.FullName.Substring($base.Length).TrimStart('\', '/').Replace('\', '/')
            $entries[$rel] = $f.Length
        }
    }
    $sb = New-Object Text.StringBuilder
    [void]$sb.Append('{"files":[')
    $first = $true
    foreach ($kv in $entries.GetEnumerator()) {
        if (-not $first) { [void]$sb.Append(',') }
        $first = $false
        [void]$sb.Append('{"path":').Append((ConvertTo-JsonString $kv.Key)).Append(',"size":').Append($kv.Value).Append('}')
    }
    [void]$sb.Append(']}')
    return , ([Text.Encoding]::UTF8.GetBytes($sb.ToString()))
}

if ($WriteManifest) {
    $data = Build-RomfsManifest
    [IO.File]::WriteAllBytes($WriteManifest, $data)
    Write-Host "[serve] wrote manifest -> $WriteManifest"
    return
}

$ManifestBytes = Build-RomfsManifest
$ManifestCount = 0
if ($Archive.Count -gt 0) {
    foreach ($k in $Archive.Keys) { if ($k.StartsWith('romfs/', [StringComparison]::Ordinal)) { $ManifestCount++ } }
}
elseif (Test-Path -LiteralPath $RomfsDir -PathType Container) {
    $ManifestCount = @(Get-ChildItem -LiteralPath $RomfsDir -Recurse -File -Force -ErrorAction SilentlyContinue).Count
}

$cfg = @{
    Directory  = $Directory
    RomfsDir   = $RomfsDir
    ExefsDir   = $ExefsDir
    SaveDir    = $SaveDir
    ClientData = $ClientData
    Archive    = $Archive
    Manifest   = $ManifestBytes
}

# ---- per-request handler (runs in a runspace-pool thread) ---------------------
$Handler = {
    param($ctx, $cfg)

    $CHUNK = 262144
    $req = $ctx.Request
    $res = $ctx.Response
    $st = @{ Status = 0 }
    $rawPath = ''
    $sepChar = [IO.Path]::DirectorySeparatorChar
    if ($sepChar -eq '/') { $pathCmp = [StringComparison]::Ordinal } else { $pathCmp = [StringComparison]::OrdinalIgnoreCase }

    function Get-MimeType([string]$p) {
        $ext = [IO.Path]::GetExtension($p).ToLowerInvariant()
        switch ($ext) {
            '.html' { 'text/html; charset=utf-8' }
            '.htm' { 'text/html; charset=utf-8' }
            '.js' { 'text/javascript; charset=utf-8' }
            '.mjs' { 'text/javascript; charset=utf-8' }
            '.css' { 'text/css; charset=utf-8' }
            '.json' { 'application/json; charset=utf-8' }
            '.wasm' { 'application/wasm' }
            '.data' { 'application/octet-stream' }
            '.mem' { 'application/octet-stream' }
            '.bin' { 'application/octet-stream' }
            '.png' { 'image/png' }
            '.jpg' { 'image/jpeg' }
            '.jpeg' { 'image/jpeg' }
            '.gif' { 'image/gif' }
            '.svg' { 'image/svg+xml' }
            '.ico' { 'image/x-icon' }
            '.ttf' { 'font/ttf' }
            '.woff' { 'font/woff' }
            '.woff2' { 'font/woff2' }
            '.map' { 'application/json; charset=utf-8' }
            '.txt' { 'text/plain; charset=utf-8' }
            default { 'application/octet-stream' }
        }
    }

    function Set-CommonHeaders {
        $h = $res.Headers
        $h.Set('Cross-Origin-Opener-Policy', 'same-origin')
        $h.Set('Cross-Origin-Embedder-Policy', 'require-corp')
        $h.Set('Cross-Origin-Resource-Policy', 'cross-origin')
        if ($rawPath -eq '/sw.js') {
            $h.Set('Cache-Control', 'no-cache')
            $h.Set('Service-Worker-Allowed', '/')
        }
        else {
            $h.Set('Cache-Control', 'no-store')
        }
    }

    function Send-Bytes([int]$code, [byte[]]$body, [string]$ctype, [bool]$head) {
        $res.StatusCode = $code
        $res.ContentType = $ctype
        $res.ContentLength64 = $body.Length
        Set-CommonHeaders
        $st.Status = $code
        if (-not $head -and $body.Length -gt 0) { $res.OutputStream.Write($body, 0, $body.Length) }
    }

    function Send-ErrorText([int]$code, [string]$msg, [bool]$head) {
        Send-Bytes $code ([Text.Encoding]::UTF8.GetBytes($msg + "`n")) 'text/plain; charset=utf-8' $head
    }

    # Returns $null (no/ignored Range), 'invalid', or @(start, end) inclusive.
    function Get-ByteRange([string]$header, [long]$size) {
        if ([string]::IsNullOrWhiteSpace($header)) { return $null }
        $h = $header.Trim()
        if (-not $h.StartsWith('bytes=', [StringComparison]::OrdinalIgnoreCase)) { return $null }
        $spec = $h.Substring(6).Split(',')[0].Trim()
        if ($spec.IndexOf('-') -lt 0) { return 'invalid' }
        $parts = $spec.Split([char[]]@('-'), 2)
        $a = $parts[0].Trim()
        $b = $parts[1].Trim()
        [long]$start = 0
        [long]$end = 0
        try {
            if ($a -eq '') {
                if ($b -eq '') { return 'invalid' }
                $n = [long]::Parse($b)
                if ($n -le 0) { return 'invalid' }
                $start = [Math]::Max([long]0, $size - $n)
                $end = $size - 1
            }
            else {
                $start = [long]::Parse($a)
                if ($b -ne '') { $end = [long]::Parse($b) } else { $end = $size - 1 }
            }
        }
        catch { return 'invalid' }
        if ($start -lt 0 -or $start -ge $size -or $end -lt $start) { return 'invalid' }
        if ($end -gt $size - 1) { $end = $size - 1 }
        return , @($start, $end)
    }

    # Sends bytes [base, base+size) of $fsPath, honoring a Range header.
    function Send-Span([string]$fsPath, [long]$base, [long]$size, [string]$ctype, [bool]$head) {
        $rng = Get-ByteRange $req.Headers['Range'] $size
        if ($rng -is [string]) {
            $res.StatusCode = 416
            $res.Headers.Set('Content-Range', "bytes */$size")
            $res.ContentLength64 = 0
            Set-CommonHeaders
            $st.Status = 416
            return
        }
        if ($rng) {
            [long]$start = $rng[0]
            [long]$end = $rng[1]
            $code = 206
        }
        else {
            [long]$start = 0
            [long]$end = $size - 1
            $code = 200
        }
        if ($size -gt 0) { [long]$length = $end - $start + 1 } else { [long]$length = 0 }

        $res.StatusCode = $code
        $res.ContentType = $ctype
        $res.ContentLength64 = $length
        $res.Headers.Set('Accept-Ranges', 'bytes')
        if ($code -eq 206) { $res.Headers.Set('Content-Range', "bytes ${start}-${end}/${size}") }
        Set-CommonHeaders
        $st.Status = $code
        if ($head -or $length -eq 0) { return }

        $fs = $null
        try {
            $fs = New-Object IO.FileStream($fsPath, [IO.FileMode]::Open, [IO.FileAccess]::Read, [IO.FileShare]::ReadWrite)
            [void]$fs.Seek($base + $start, [IO.SeekOrigin]::Begin)
            $buf = New-Object byte[] $CHUNK
            $out = $res.OutputStream
            [long]$remaining = $length
            while ($remaining -gt 0) {
                $want = [int][Math]::Min([long]$CHUNK, $remaining)
                $n = $fs.Read($buf, 0, $want)
                if ($n -le 0) { break }
                $out.Write($buf, 0, $n)
                $remaining -= $n
            }
        }
        catch { }   # client disconnected
        finally { if ($fs) { $fs.Dispose() } }
    }

    function Send-File([string]$path, [bool]$head) {
        if (-not (Test-Path -LiteralPath $path -PathType Leaf)) { Send-ErrorText 404 'Not Found' $head; return }
        $size = (New-Object IO.FileInfo($path)).Length
        Send-Span $path 0 $size (Get-MimeType $path) $head
    }

    function Send-Archive([string]$name, [bool]$head) {
        $ent = $null
        if (-not $cfg.Archive.TryGetValue($name, [ref]$ent)) { Send-ErrorText 404 'Not Found' $head; return }
        Send-Span $cfg.ClientData $ent[0] $ent[1] (Get-MimeType $name) $head
    }

    # Resolve $rel under $base; $null if it escapes $base.
    function Join-Safe([string]$base, [string]$rel) {
        if ($rel.IndexOf([char]0) -ge 0) { return $null }
        $rel = $rel.Replace('\', '/').TrimStart('/')
        try {
            $baseFull = [IO.Path]::GetFullPath($base).TrimEnd('\', '/')
            $target = [IO.Path]::GetFullPath($baseFull + $sepChar + $rel.Replace('/', $sepChar))
        }
        catch { return $null }
        if ($target.Equals($baseFull, $pathCmp) -or $target.StartsWith($baseFull + $sepChar, $pathCmp)) { return $target }
        return $null
    }

    function Test-Prefix([string]$path, [string]$prefix) {
        return $path.StartsWith($prefix, [StringComparison]::Ordinal)
    }

    function Invoke-Dispatch([bool]$head) {
        $path = [Uri]::UnescapeDataString($rawPath)
        if ($path.IndexOf([char]0) -ge 0) { Send-ErrorText 400 'Bad Request' $head; return }

        if ($path -ceq '/romfs_manifest.json' -or $path -ceq '/romfs/manifest.json') {
            Send-Bytes 200 $cfg.Manifest 'application/json; charset=utf-8' $head
            return
        }

        $isRomfs = Test-Prefix $path '/romfs/'
        $isExefs = Test-Prefix $path '/exefs/'

        if (($isRomfs -or $isExefs) -and $cfg.Archive.Count -gt 0) {
            $kind = $path.Substring(1, 5)
            $rel = $path.Substring(7).Replace('\', '/').TrimStart('/')
            if (($rel.Split('/')) -contains '..') { Send-ErrorText 403 'Forbidden' $head; return }
            Send-Archive "$kind/$rel" $head
            return
        }

        if ($isRomfs -or $isExefs -or (Test-Prefix $path '/save/')) {
            if ($isRomfs) { $baseDir = $cfg.RomfsDir; $sub = $path.Substring(7) }
            elseif ($isExefs) { $baseDir = $cfg.ExefsDir; $sub = $path.Substring(7) }
            else { $baseDir = $cfg.SaveDir; $sub = $path.Substring(6) }
            $target = Join-Safe $baseDir $sub
            if ($null -eq $target) { Send-ErrorText 403 'Forbidden' $head; return }
            Send-File $target $head
            return
        }

        $rel = $path.TrimStart('/')
        if ($rel -eq '') { $rel = 'index.html' }
        $target = Join-Safe $cfg.Directory $rel
        if ($null -eq $target) { Send-ErrorText 403 'Forbidden' $head; return }
        if (Test-Path -LiteralPath $target -PathType Container) {
            $target = Join-Safe $cfg.Directory ($rel.TrimEnd('/') + '/index.html')
            if ($null -eq $target) { Send-ErrorText 403 'Forbidden' $head; return }
        }
        Send-File $target $head
    }

    try {
        $method = $req.HttpMethod.ToUpperInvariant()
        $rawPath = $req.RawUrl.Split('?')[0]

        if ($method -eq 'OPTIONS') {
            $res.StatusCode = 204
            $res.Headers.Set('Allow', 'GET, HEAD, OPTIONS')
            $res.ContentLength64 = 0
            Set-CommonHeaders
            $st.Status = 204
        }
        elseif ($method -ne 'GET' -and $method -ne 'HEAD') {
            Send-ErrorText 501 'Unsupported method' $false
        }
        else {
            Invoke-Dispatch ($method -eq 'HEAD')
        }
        [Console]::Error.WriteLine("[serve] $method $($req.RawUrl) -> $($st.Status)")
    }
    catch {
        [Console]::Error.WriteLine("[serve] error on $($req.RawUrl): $($_.Exception.Message)")
        try { $res.Abort() } catch { }
    }
    finally {
        try { $res.Close() } catch { }
    }
}

# ---- server ----------------------------------------------------------------
$listener = New-Object System.Net.HttpListener
$listener.Prefixes.Add("http://127.0.0.1:$Port/")
try {
    $listener.Start()
}
catch {
    Write-Error "Could not listen on 127.0.0.1:$Port ($($_.Exception.Message)). Is the port already in use?"
    return
}

$pool = [runspacefactory]::CreateRunspacePool(1, 32)
$pool.Open()
$jobs = New-Object System.Collections.ArrayList

function Clear-FinishedJobs {
    for ($i = $jobs.Count - 1; $i -ge 0; $i--) {
        $j = $jobs[$i]
        if ($j.Handle.IsCompleted) {
            try { [void]$j.PS.EndInvoke($j.Handle) } catch { }
            $j.PS.Dispose()
            $jobs.RemoveAt($i)
        }
    }
}

Write-Host "[serve] dist: $Directory"
if ($Archive.Count -gt 0) {
    $nRomfs = 0
    foreach ($k in $Archive.Keys) { if ($k.StartsWith('romfs/', [StringComparison]::Ordinal)) { $nRomfs++ } }
    $nExefs = $Archive.Count - $nRomfs
    Write-Host ("[serve] client.data: {0} files (romfs={1} exefs={2}), {3:N1} MB" -f $Archive.Count, $nRomfs, $nExefs, ($ArchiveSize / 1MB))
}
else {
    Write-Host "[serve] /romfs -> $RomfsDir ($ManifestCount files)"
    Write-Host "[serve] /exefs -> $ExefsDir"
}
Write-Host "[serve] http://127.0.0.1:$Port/ (COOP/COEP + Range enabled, sw.js served) - Ctrl+C to stop"

try {
    while ($listener.IsListening) {
        $task = $listener.GetContextAsync()
        while (-not $task.Wait(250)) { Clear-FinishedJobs }
        $ctx = $task.Result
        $ps = [powershell]::Create()
        $ps.RunspacePool = $pool
        [void]$ps.AddScript($Handler).AddArgument($ctx).AddArgument($cfg)
        [void]$jobs.Add(@{ PS = $ps; Handle = $ps.BeginInvoke() })
        Clear-FinishedJobs
    }
}
finally {
    try { $listener.Stop(); $listener.Close() } catch { }
    try { $pool.Close(); $pool.Dispose() } catch { }
}