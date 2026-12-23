#!/usr/bin/env python3
"""Name the lifted main chunks and write a readable map.

build/lifted/main/main_NNN.c are generated chunks in guest-address order.
This tool gives every chunk a stable readable file name:

    <theme>_<first guest VA hex>.c      e.g. ui_1440000.c

It reads the chunk's guest strings (via the flat NSO image) to pick a theme,
renames the chunk, updates main_rpl_manifest.json, adds a short header comment,
and writes:
    build/lifted/main/FILE_MAP.json     (old name -> new name, range, theme)
    docs/LIFTED_MAIN_MAP.md             (human map + where-to-edit guide)

Usage:
    python tools/map_lifted_main.py            # dry run (prints planned names)
    python tools/map_lifted_main.py --apply    # rename + write map files
"""
import argparse
import json
import os
import re
import shutil
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
LIFTED = ROOT / "build" / "lifted" / "main"
ELF = ROOT / "build" / "tmp" / "main_nso.elf"
DOC = ROOT / "docs" / "LIFTED_MAIN_MAP.md"
MAP_JSON = LIFTED / "FILE_MAP.json"
MANIFEST = LIFTED / "main_rpl_manifest.json"

THEME_WORDS = {
    "ui": ["Panel", "Menu", "Button", "Label", "Screen", "HUD", "Inventory", "Cursor",
           "cursor", "hotbarList", "inventoryList", "Slider", "Popup", "Dialog", "Tooltip",
           "Icon", "Container", "Slot", "Overlay", "FJ_", "Tab", "Toast", "Title",
           "CheckBox", "Selected", "Unselected", "Slide_", "ArrowLeft", "ArrowRight",
           "placeholder", "Achievements", "SignInput", "BrewingPlate", "TextContainer",
           "Background", "MoreDetails", "Click", "Tooltip"],
    "render": ["shader", "Shader", "Texture", "texture", "Render", "Mesh", "Model", "Quad",
               "Sprite", "Font", "Glyph", "Vertex", "Light", "Sky", "Blend", "NVN", "nvn",
               "Framebuffer", "Matrix", "Banner", "atlas", "Atlas", "Lighting", "Camera",
               "Frustum", "Shadow"],
    "audio": ["Sound", "Audio", "Music", "Wave", "Mixer", "Volume", "Speaker", "Reverb"],
    "world": ["Block", "Chunk", "World", "Level", "Tile", "Chest", "Furnace", "Craft",
              "Recipe", "Item", "Entity", "Mob", "Player", "Monster", "Zombie", "Villager",
              "Spawn", "Explosion", "Particle", "Firework", "Projectile", "Goal", "tick",
              "Enchant", "Brewing", "PolarBear", "Schematic", "Potion", "Damage", "Health"],
    "net": ["Network", "Server", "Client", "Session", "Socket", "Packet", "NEX", "LDN",
            "Match", "Multiplayer", "Lobby", "Peer", "Online", "Xbox", "Nintendo"],
    "save": ["Save", "Load", "Achievement", "Achiev", "Profile", "Account", "Region",
             "Language", "Locale", "Options", "Setting", "File", "Path", "DLCDrive"],
    "input": ["Npad", "Controller", "Stick", "Touch", "Keyboard", "Mouse", "Input"],
    "worldgen": ["Generator", "Noise", "Perlin", "Forest", "Desert", "Cave", "Ore", "Structure",
                 "Village", "Biome", "Feature::", "Layer::", "getArea", "Island", "Monument",
                 "Pieces", "TreeFeature", "place"],
    "system": ["Mutex", "Heap", "Memory", "Print", "Log", "Exception", "Startup", "Allocator",
               "Exception", "SaveData"],
}

# Strings that appear in almost every chunk (C++ runtime / assert noise).
NOISE_SUBSTR = ["allocator", "default_delete", "lHttpConnection", "Http", "Copying values",
                "operator", "basic_string", "std::", "GS_", "unknown", "Unknown",
                "abort", "assert", "Assert", "(__cxx", "vector<"]

# Function notes collected while working on the PC port.  Guest address -> meaning.
KNOWN_FUNCS = {
    "f_144ad48": "HUD/UI update caller that leads to the cursor node update",
    "f_144dff0": "cursor node setup (creates the 'cursor' UI object)",
    "f_144e0b4": "cursor node setup variant",
    "f_144e340": "cursor node update: looks up 'cursor' node and sets its position",
    "f_1453c2c": "cursor node position wrapper (calls the node x/y setters)",
    "f_14d9c70": "node local X setter",
    "f_14d9cd8": "node local Y setter",
    "f_14da200": "node transform update (local + parent -> world coordinates)",
    "f_14e1428": "node extra fields update (bounds/flags), runs every frame",
    "f_15e411c": "container screen update: reads stick, moves/limits the GUI cursor, "
                 "writes the cursor position state (x,y pair) in the screen object",
    "f_1653ff8": "screen tick/render caller: calls screen update then cursor/HUD update",
    "f_1993a98": "UI element lookup by name (e.g. 'cursor', 'hotbarList')",
    "f_17fc4e0": "options file load caller (save:/options_file)",
    "f_17fc79c": "options file load caller variant",
}

EDIT_GUIDE = """## Where to edit what

| I want to change... | Open this file |
|---|---|
| Keyboard/mouse mapping, mouse look, wheel, UI mouse, click buttons, test hook | `pc/src/pc_input.c` |
| Controller state, touch input, hotbar scroll queue, GUI-open flag, cursor helpers | `web_target/runtime/mc_input.c` |
| Renderer: textures, shaders, blend/depth state, FBO, quads, uploads | `web_target/runtime/nvn/webgl2_backend.c` |
| NVN device/object layer, command buffer, frame graph | `web_target/runtime/nvn/*.c` (in `switch-wiiu-recomp-main/runtime/nvn`) |
| LAN discovery / real sockets / online (multiplayer) | `pc/src/pc_net.c`, `web_target/runtime/mc_net.c` |
| Save files and path redirects | `pc/src/pc_fs.c`, `pc/src/pc_fs_compat.h`, `web_target/runtime/mc_save.c` |
| Audio output | `pc/src/pc_audio.c`, `web_target/runtime/mc_audio.c` |
| Window, EGL, clipboard, powershell/probe helpers, process/exit | `pc/src/pc_platform.c`, `pc/src/pc_emu.c`, `pc/src/pc_main.c` |
| Game startup / fallback boot | `web_target/runtime/game_main.c`, `web_target/runtime/mc_compat.c` |
| Game logic (lifted ARM64 -> C) | `build/lifted/main/<theme>_<VA>.c` (see table below) |
| Build the PC exe | `pc/build_pc.sh` (log in `build/tmp/build_pc.log`) |

## How to find a lifted function

The lifted functions are named `f_<guest address>` (for example `f_15e411c`).
Search the folder for the definition:

    grep -rn "^void f_15e411c(Cpu \\*c) {" build/lifted/main/

The file map below lists each chunk's guest address range `[first..last]`.
A function `f_XXXXXXX` lives in the chunk whose range contains `0x0XXXXXXX`.

The file names are generated by `tools/map_lifted_main.py`; the old
`main_NNN.c` name is kept in `FILE_MAP.json` and in the first comment line of
each chunk.

## Open tasks (kept here so the next edit starts in the right file)

1. **Inventory cursor** - the game pulls the drawn cursor to nearby slot centres
   (`f_15e411c` / `f_144e340` path).  The writable position state was found in
   the screen object; the snap is in the node update.
2. **Online (Nintendo Network / NEX) mode** - the game resolves NEX hosts
   (`g28c77600-%.s.n.srv.nintendo.net`) through `sfdnsres` in `net_stubs.c`
   and that lookup fails; a real NEX server is needed for Nintendo online play.
   The old Cloudflare relay must not be used.
   LAN/local-wireless multiplayer uses real sockets (`pc_net.c`): host adverts
   go to every adapter subnet broadcast plus `MC_NET_PEERS`; stations send MC2
   join adverts so the host and other stations list them as LDN nodes.
3. **Fireworks explosion** does not render; **banner items** show the raw
   atlas texture instead of the composed banner.  Check renderer texture
   upload/blit/copy paths in `webgl2_backend.c` first.
4. **Cleanup** - remove the temporary `MC_PCTEST_KEYS` test hook
   (`pc_input.c`) and `[uidbg]`/`[hbdbg]` debug logs (`mc_input.c`) before a
   final release; update `pc/README.txt`.

Recently changed (do not undo):
- Exit: window close stops the native loop (`game_main.c` checks
  `pc_window_should_quit`; `pc_emu.c` destroys the window).  `_Exit`, `exit`,
  `_exit` and `abort` imports are handled in `mc_services.c` and stop the game
  instead of returning from a stub.
"""


def load_elf():
    if not ELF.exists():
        return None
    data = ELF.read_bytes()
    # Flat image: VA = 0x1000000 + file_offset - 0x40
    return data


def elf_str(elf, va, maxlen=64):
    if elf is None:
        return None
    off = va - 0x01000000 + 0x40
    if off < 0 or off + 4 > len(elf):
        return None
    out = bytearray()
    for b in elf[off:off + maxlen]:
        if b == 0:
            break
        if 32 <= b < 127:
            out.append(b)
        else:
            return None
    if len(out) < 3:
        return None
    return out.decode("ascii", "ignore")


def chunk_info(path):
    src = path.read_text(encoding="utf-8", errors="replace")
    vas = [int(m, 16) for m in re.findall(r"^void f_([0-9a-fA-F]+)\(Cpu \*c\) \{$", src, re.M)]
    strings = []
    for lit in set(re.findall(r"0x([0-9a-fA-F]{6,8})u?", src)):
        v = int(lit, 16)
        if 0x01b00000 <= v < 0x02100000:
            s = elf_str(elf, v)
            if s and not any(n in s for n in NOISE_SUBSTR):
                strings.append(s)
    return vas, strings


def pick_theme(strings):
    scores = {}
    for theme, words in THEME_WORDS.items():
        score = 0
        for w in words:
            for s in strings:
                if w in s:
                    score += 1
        if score:
            scores[theme] = score
    if not scores:
        return "core", {}
    # Prefer the highest score; tie-break in a fixed order.
    order = ["ui", "render", "world", "worldgen", "net", "save", "input", "audio", "system"]
    best = max(order, key=lambda t: (scores.get(t, 0), -order.index(t)))
    return best, scores


def read_old_names():
    # Existing mapping wins if present (idempotent reruns).
    if MAP_JSON.exists():
        data = json.loads(MAP_JSON.read_text())
        return {Path(e["new"]).name: Path(e["old"]).name for e in data["chunks"]}
    return {}


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()

    global elf
    elf = load_elf()

    man = json.loads(MANIFEST.read_text()) if MANIFEST.exists() else None
    chunks = []
    if man:
        chunks = list(man["parts"][0]["chunks"])
    else:
        chunks = sorted(p.name for p in LIFTED.glob("main_*.c") if p.name != "main_table.c")
    oldmap = read_old_names()
    old_by_new = {n: o for n, o in oldmap.items()}

    entries = []
    used = set()
    for old in chunks:
        # find the current file for this chunk (idempotent rerun support)
        cur_name = old
        if old in old_by_new and (LIFTED / old).exists():
            old = old_by_new[old]
        elif not (LIFTED / cur_name).exists():
            for new, o in oldmap.items():
                if o == old and (LIFTED / new).exists():
                    cur_name = new
                    break
        cur = LIFTED / cur_name
        if not cur.exists():
            print("MISSING", old, cur_name)
            continue
        vas, strings = chunk_info(cur)
        if not vas:
            vas = [0]
        lo, hi = min(vas), max(vas)
        theme, scores = pick_theme(strings)
        # Known important chunks get a theme from the known function notes.
        for fn in vas:
            key = "f_%x" % fn
            if key in KNOWN_FUNCS:
                if fn >= 0x17f0000:
                    theme = "save"
                else:
                    theme = "ui"
                break
        new_name = f"{theme}_{lo:07x}.c"
        if new_name in used or (LIFTED / new_name).exists() and new_name != cur_name:
            new_name = f"{theme}_{lo:07x}_{old[5:8]}.c"
        used.add(new_name)
        entries.append({
            "old": old, "cur": cur_name, "new": new_name, "funcs": len(vas),
            "lo": lo, "hi": hi, "theme": theme,
            "strings": strings[:12],
        })

    if args.apply:
        for e in entries:
            src = LIFTED / e["cur"]
            dst = LIFTED / e["new"]
            if src != dst:
                shutil.move(str(src), str(dst))
            # add / refresh the one-line header comment (keep bytes/line endings)
            raw = dst.read_bytes()
            if not raw.startswith(b"// [chunk]"):
                hdr = ("// [chunk] %s (%s): guest 0x%x..0x%x, %d functions, was %s\n" % (
                    e["new"], e["theme"], e["lo"], e["hi"], e["funcs"], e["old"])).encode()
                dst.write_bytes(hdr + raw)
        if man:
            man["parts"][0]["chunks"] = [e["new"] for e in entries]
            MANIFEST.write_text(json.dumps(man, indent=1), encoding="utf-8")
        out = {
            "generator": "tools/map_lifted_main.py",
            "chunks": [
                {"old": e["old"], "new": e["new"], "theme": e["theme"],
                 "first_va": "0x%x" % e["lo"], "last_va": "0x%x" % e["hi"],
                 "funcs": e["funcs"]}
                for e in entries
            ],
        }
        MAP_JSON.write_text(json.dumps(out, indent=1), encoding="utf-8")

        lines = ["# Lifted main game code map", "",
                 "Snapshot: %s. Generated by `tools/map_lifted_main.py`." % __import__("datetime").date.today().isoformat(),
                 "",
                 "`build/lifted/main/` holds the lifted ARM64 game code, split into chunks.",
                 "Chunk names: `<theme>_<first guest VA>.c` (old `main_NNN.c` in brackets).",
                 "Each chunk starts with a `// [chunk]` header comment.", "",
                 EDIT_GUIDE, "",
                 "## Known functions and their chunk", "",
                 "| Function | Chunk | What it does |", "|---|---|---|"]
        for k in sorted(KNOWN_FUNCS):
            va = int(k[2:], 16)
            where = "?"
            for e in entries:
                if e["lo"] <= va <= e["hi"]:
                    where = "`%s`" % e["new"]
                    break
            lines.append("| `%s` | %s | %s |" % (k, where, KNOWN_FUNCS[k]))
        lines += ["", "## Chunks (%d)" % len(entries), "",
                  "| File | Old | Guest VA range | Functions | Example strings |",
                  "|---|---|---|---|---|"]
        for e in entries:
            ex = ", ".join(sorted(set(e["strings"]))[:4]).replace("|", "/")
            lines.append("| `%s` | `%s` | `0x%x..0x%x` | %d | %s |" % (
                e["new"], e["old"], e["lo"], e["hi"], e["funcs"], ex))
        DOC.write_text("\n".join(lines) + "\n", encoding="utf-8")
        print("renamed %d chunks, wrote %s and %s" % (len(entries), MAP_JSON.relative_to(ROOT), DOC.relative_to(ROOT)))
    else:
        from collections import Counter
        c = Counter(e["theme"] for e in entries)
        print("themes:", dict(c))
        for e in entries[:15]:
            print(e["old"], "->", e["new"], e["funcs"], "fns", "0x%x..0x%x" % (e["lo"], e["hi"]), "|", ", ".join(e["strings"][:3]))


if __name__ == "__main__":
    main()
