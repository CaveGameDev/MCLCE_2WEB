// mc_fs.c - Minecraft Switch web port: filesystem bring-up + fsp-srv diagnostics.
//
// Two jobs:
//  1) Make sure /romfs, /exefs and /save exist before the game's nn::fs / fsp-srv
//     code runs:
//       - Node: use the real host directories (nsp_decrypted/program/sec1_romfs,
//         sec0_pfs0, ./save) mounted through a small Node-backed Emscripten FS.
//         If /romfs was already preloaded via --preload-file (recomp_node.data),
//         the preloaded tree wins.
//       - Browser: delegate to window.MCFS.install(FS, PATH), implemented in
//         web_target/web/mc_fs.js (HTTP Range-backed read-only RomFS mounted from
//         a manifest, or keeps a preloaded /romfs).
//  2) Wrap the registered "fsp-srv" Horizon service handler (fs_wiiu.c) so every
//     command MC's SDK sends is logged once. Commands outside the set fs_wiiu.c
//     handles are flagged as UNHANDLED, which exposes MC-specific gaps without
//     touching fs_wiiu.c.
//
// Legacy fs_wiiu.c (virtual RomFS builder, IStorage/IStorage Read/GetSize,
// IFile/IDirectory/IFileSystem for save data) already implements the fsp-srv
// commands used by the SDK's nn::fs layer; this file only fills the host/browser
// mount gap and adds diagnostics.
#include <errno.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

#include "cpu.h"
#include "guest_mem.h"
#include "hle_registry.h"
#include "rt.h"

#if defined(__EMSCRIPTEN__)
#include <emscripten.h>
#endif

static int g_mcfs_mount_state = 0;
static bool g_mcfs_registered = false;

// ---------------------------------------------------------------------------
// JS: mount host directories in Node (self-contained mini NodeFS) and/or call
// window.MCFS.install() in the browser. Compiled only for Emscripten targets.
// ---------------------------------------------------------------------------
#if defined(__EMSCRIPTEN__)
EM_JS(int, mcfs_mount_host_js, (int c_enoent, int c_eexist, int c_eacces, int c_eperm, int c_eisdir, int c_enotdir, int c_einval, int c_enospc, int c_erofs, int c_eio, int c_enotempty, int c_ebusy, int c_enosys), {
  var bitmask = 0;
  var isNode = (typeof process !== 'undefined') && process.versions && !!process.versions.node;
  if (isNode) {
    try {
      var nfs = (typeof require === 'function') ? require('node:fs')
              : (process.getBuiltinModule ? process.getBuiltinModule('node:fs') : null);
      var npath = (typeof require === 'function') ? require('node:path')
              : (process.getBuiltinModule ? process.getBuiltinModule('node:path') : null);
      if (!nfs || !npath || typeof FS === 'undefined') return 0;
      var ENOENT = c_enoent, EINVAL = c_einval, ENOTDIR = c_enotdir, EISDIR = c_eisdir;
      var EROFS = c_erofs, ENOSYS = c_enosys, ENOSPC = c_enospc, EEXIST = c_eexist;
      var EBUSY = c_ebusy;
      var CODES = { ENOENT: c_enoent, EEXIST: c_eexist, EACCES: c_eacces, EPERM: c_eperm,
                    EISDIR: c_eisdir, ENOTDIR: c_enotdir, EINVAL: c_einval, ENOSPC: c_enospc,
                    EROFS: c_erofs, EIO: c_eio, ENOTEMPTY: c_enotempty, EBUSY: c_ebusy,
                    ENOSYS: c_enosys };
      var isWin = !!process.platform.match(/^win/);
      var C = nfs.constants || {};
      function mkErr(e) {
        var code = (e && e.code) || 'EIO';
        var num = (CODES[code] != null) ? CODES[code] : EINVAL;
        return new FS.ErrnoError(num);
      }
      function tryOp(f) {
        try { return f(); } catch (e) { if (e && e.code) throw mkErr(e); throw e; }
      }
      function hasEntries(path) {
        try {
          var st = FS.analyzePath(path);
          if (!st || !st.exists || !FS.isDir(st.object.mode)) return false;
          var names = FS.readdir(path);
          for (var i = 0; i < names.length; i++) {
            if (names[i] !== '.' && names[i] !== '..') return true;
          }
        } catch (e) {}
        return false;
      }
      function flagsForNode(flags) {
        // musl/Linux open(2) flags used by Emscripten libc.
        var out = flags & 3; // O_RDONLY=0 O_WRONLY=1 O_RDWR=2 (same numeric values in Node)
        if (flags & 0x40)  out |= (C.O_CREAT || 64);
        if (flags & 0x80)  out |= (C.O_EXCL || 128);
        if (flags & 0x200) out |= (C.O_TRUNC || 512);
        if (flags & 0x400) out |= (C.O_APPEND || 1024);
        if ((flags & 0x101000) === 0x101000) out |= (C.O_SYNC || 0);
        else if (flags & 0x1000) out |= (C.O_DSYNC || 0);
        return out;
      }
      var N = {
        _root: '/',
        isWindows: isWin,
        realPath: function (node) {
          var parts = [];
          var n = node;
          while (n) {
            if (n.name && n.name !== '/') parts.push(n.name);
            if (!n.parent || n.parent === n) break;
            n = n.parent;
          }
          parts.reverse();
          var root = (node.mount && node.mount.opts && node.mount.opts.root) || N._root || '/';
          return parts.length ? npath.join.apply(null, [root].concat(parts)) : root;
        },
        getMode: function (p) {
          return tryOp(function () {
            var st = nfs.lstatSync(p);
            var m = st.mode;
            if (isWin) m |= (m & 292) >> 2;
            return m;
          });
        },
        createNode: function (parent, name, mode) {
          if (!FS.isDir(mode) && !FS.isFile(mode) && !FS.isLink(mode)) throw new FS.ErrnoError(EINVAL);
          var node = FS.createNode(parent, name, mode);
          node.node_ops = N.node_ops;
          node.stream_ops = N.stream_ops;
          return node;
        },
        getattrFrom: function (st, node) {
          if (isWin) {
            if (!st.blksize) st.blksize = 4096;
            if (!st.blocks) st.blocks = ((st.size + st.blksize - 1) / st.blksize) | 0;
            st.mode |= (st.mode & 292) >> 2;
          }
          return {
            dev: st.dev, ino: node.id, mode: st.mode, nlink: st.nlink, uid: st.uid, gid: st.gid,
            rdev: st.rdev, size: st.size, atime: st.atime, mtime: st.mtime, ctime: st.ctime,
            blksize: st.blksize, blocks: st.blocks
          };
        },
        node_ops: {
          getattr: function (node) {
            var p = N.realPath(node);
            var st = tryOp(function () { return nfs.lstatSync(p); });
            return N.getattrFrom(st, node);
          },
          setattr: function (node, attr) {
            var p = N.realPath(node);
            tryOp(function () {
              if (attr.mode != null) {
                var mode = attr.mode;
                if (isWin) mode &= 0x180;
                nfs.chmodSync(p, mode);
                node.mode = attr.mode;
              }
              if (attr.size != null) nfs.truncateSync(p, attr.size);
            });
          },
          lookup: function (parent, name) {
            var p = npath.join(N.realPath(parent), name);
            return N.createNode(parent, name, N.getMode(p));
          },
          mknod: function (parent, name, mode, dev) {
            var node = N.createNode(parent, name, mode, dev);
            var p = N.realPath(node);
            tryOp(function () {
              if (FS.isDir(node.mode)) nfs.mkdirSync(p, 511);
              else nfs.writeFileSync(p, "", { mode: 420 });
            });
            return node;
          },
          rename: function (oldNode, newDir, newName) {
            var oldPath = N.realPath(oldNode);
            var newPath = npath.join(N.realPath(newDir), newName);
            tryOp(function () {
              try { nfs.unlinkSync(newPath); } catch (e) {}
              nfs.renameSync(oldPath, newPath);
            });
            oldNode.name = newName;
          },
          unlink: function (parent, name) {
            var p = npath.join(N.realPath(parent), name);
            tryOp(function () { nfs.unlinkSync(p); });
          },
          rmdir: function (parent, name) {
            var p = npath.join(N.realPath(parent), name);
            tryOp(function () { nfs.rmdirSync(p); });
          },
          readdir: function (node) {
            var p = N.realPath(node);
            return tryOp(function () { return nfs.readdirSync(p); });
          },
          symlink: function (parent, newName, oldPath) {
            var p = npath.join(N.realPath(parent), newName);
            tryOp(function () { nfs.symlinkSync(oldPath, p); });
          },
          readlink: function (node) {
            var p = N.realPath(node);
            return tryOp(function () { return nfs.readlinkSync(p); });
          },
          statfs: function (p) {
            var s = tryOp(function () { return nfs.statfsSync(p); });
            s.frsize = s.bsize;
            return s;
          }
        },
        stream_ops: {
          getattr: function (stream) {
            var st = tryOp(function () { return nfs.fstatSync(stream.nfd); });
            return N.getattrFrom(st, stream.node);
          },
          setattr: function (stream, attr) {
            tryOp(function () {
              if (attr.mode != null) { var m = isWin ? (attr.mode & 0x180) : attr.mode; nfs.fchmodSync(stream.nfd, m); }
              if (attr.size != null) nfs.ftruncateSync(stream.nfd, attr.size);
            });
          },
          open: function (stream) {
            var path = N.realPath(stream.node);
            var fl = flagsForNode(stream.flags);
            tryOp(function () {
              stream.shared.refcount = 1;
              stream.nfd = nfs.openSync(path, fl, 420);
            });
          },
          close: function (stream) {
            tryOp(function () {
              if (stream.nfd != null && --stream.shared.refcount <= 0) {
                nfs.closeSync(stream.nfd);
                stream.nfd = null;
              }
            });
          },
          dup: function (stream) { stream.shared.refcount++; },
          read: function (stream, buffer, offset, length, position) {
            return tryOp(function () {
              return nfs.readSync(stream.nfd, buffer, offset, length, (position === undefined) ? null : position);
            });
          },
          write: function (stream, buffer, offset, length, position) {
            return tryOp(function () {
              return nfs.writeSync(stream.nfd, buffer, offset, length, (position === undefined) ? null : position);
            });
          },
          llseek: function (stream, offset, whence) {
            var position = offset;
            if (whence === 1) position += stream.position;
            else if (whence === 2 && FS.isFile(stream.node.mode)) {
              var st = tryOp(function () { return nfs.fstatSync(stream.nfd); });
              position += st.size;
            }
            if (position < 0) throw new FS.ErrnoError(EINVAL);
            return position;
          }
        },
        mount: function (mount) {
          N._root = (mount && mount.opts && mount.opts.root) || '/';
          return N.createNode(null, '/', N.getMode(N._root));
        }
      };
      function mountAt(mountpoint, hostRoot) {
        try {
          var st = nfs.statSync(hostRoot);
          if (!st.isDirectory()) return false;
          if (!FS.analyzePath(mountpoint).exists) FS.mkdir(mountpoint);
          FS.mount(N, { root: hostRoot }, mountpoint);
          console.log('[mc_fs] mounted ' + mountpoint + ' -> ' + hostRoot);
          return true;
        } catch (e) {
          console.log('[mc_fs] mount ' + mountpoint + ' failed: ' + (e && e.message ? e.message : e));
          return false;
        }
      }
      var roots = [];
      if (typeof __dirname !== 'undefined') {
        roots.push(npath.resolve(__dirname, '..', '..'));
        roots.push(npath.resolve(__dirname, '..', '..', '..'));
      }
      roots.push(process.cwd());
      roots.push(npath.resolve(process.cwd(), '..', '..'));
      var sec1 = process.env.MC_ROMFS_HOST || null;
      var sec0 = process.env.MC_EXEFS_HOST || null;
      if (!sec1) {
        for (var i = 0; i < roots.length; i++) {
          var cand = npath.join(roots[i], 'nsp_decrypted', 'program', 'sec1_romfs');
          try { if (nfs.statSync(cand).isDirectory()) { sec1 = cand; break; } } catch (e) {}
        }
      }
      if (!sec0) {
        for (var j = 0; j < roots.length; j++) {
          var c0 = npath.join(roots[j], 'nsp_decrypted', 'program', 'sec0_pfs0');
          try { if (nfs.statSync(c0).isDirectory()) { sec0 = c0; break; } } catch (e) {}
        }
      }
      // 1) ExeFS: only mount if not preloaded.
      try {
        if (FS.analyzePath('/exefs/main').exists) bitmask |= 16;
        else if (sec0 && mountAt('/exefs', sec0)) bitmask |= 4;
      } catch (e) {}
      // 2) RomFS: preloaded tree wins; otherwise host dir.
      if (hasEntries('/romfs')) {
        bitmask |= 8;
        console.log('[mc_fs] /romfs already populated (preloaded)');
      } else if (sec1 && mountAt('/romfs', sec1)) {
        bitmask |= 1;
      } else {
        console.log('[mc_fs] /romfs host directory not found (checked ' + roots.join(', ') + ')');
      }
      // 3) Save: persistent host directory (env MC_SAVE_HOST or <project>/save).
      try {
        var saveRoot = process.env.MC_SAVE_HOST || null;
        if (!saveRoot) {
          var proj = (typeof __dirname !== 'undefined') ? npath.resolve(__dirname, '..', '..') : process.cwd();
          saveRoot = npath.join(proj, 'save');
        }
        try { nfs.mkdirSync(saveRoot, { recursive: true }); } catch (e) {}
        if (mountAt('/save', saveRoot)) {
          bitmask |= 2;
          // Pre-create the first save-data mount directory used by MC
          // (fsp-srv cmd 51 mounts /save/save_1).  The game opens
          // "save:/options_file" / "save:/options_<name>" there and expects
          // ENOENT on a fresh save (it then uses defaults).  No options file is
          // created here; the game writes it through nn::fs when it saves.
          try { nfs.mkdirSync(npath.join(saveRoot, 'save_1'), { recursive: true }); } catch (e) {}
        }
      } catch (e) {}
      return bitmask | 0;
    } catch (e) {
      console.log('[mc_fs] node mount fatal: ' + (e && e.message ? e.message : e));
      return 0;
    }
  }
  // Browser (or unknown): let mc_fs.js mount /romfs from manifest/preload.
  try {
    if (typeof globalThis !== 'undefined' && globalThis.MCFS &&
        typeof globalThis.MCFS.install === 'function' && typeof FS !== 'undefined' && typeof PATH !== 'undefined') {
      bitmask = globalThis.MCFS.install(FS, PATH, {}) | 0;
    }
  } catch (e) {}
  return bitmask | 0;
});
#endif /* __EMSCRIPTEN__ */

// ---------------------------------------------------------------------------
// fsp-srv diagnostics wrapper
// ---------------------------------------------------------------------------
#define MC_FS_MAX_CMD 4096
static HleServiceHandler g_fsp_prev = NULL;
static uint16_t g_fsp_counts[MC_FS_MAX_CMD];
static uint8_t  g_fsp_seen[MC_FS_MAX_CMD];
static uint32_t g_fsp_total = 0;
static uint32_t g_fsp_high_seen[16];
static int      g_fsp_high_n = 0;

// Commands fs_wiiu.c's fsp_srv_handler implements (from its switch table).
static bool mc_fs_cmd_known(uint32_t cmd) {
    switch (cmd) {
    case 0:    // SetCurrentProcess
    case 1:    // (no-op in base)
    case 18:   // open sdcard-like mount
    case 22:   // CreateSaveDataFileSystem
    case 51:   // OpenSaveDataFileSystem
    case 52:   // OpenSaveDataFileSystemBySystemSaveDataId
    case 53:   // OpenReadOnlySaveDataFileSystem
    case 200:  // OpenDataStorageByCurrentProcess (RomFS)
    case 202:  // OpenDataStorageByDataId
    case 1200: // OpenMultiCommitManager
    case 1003:
    case 1004:
    case 1005:
    case 1006:
    case 1011:
        return true;
    default:
        return false;
    }
}

static void mc_fsp_handler(HleService *s, HleIpcReq *req, HleIpcResp *resp) {
    if (req) {
        uint32_t cmd = req->cmd;
        __atomic_add_fetch(&g_fsp_total, 1u, __ATOMIC_RELAXED);
        if (cmd < MC_FS_MAX_CMD) {
            uint16_t c = __atomic_add_fetch(&g_fsp_counts[cmd], 1u, __ATOMIC_RELAXED);
            if (!g_fsp_seen[cmd]) {
                g_fsp_seen[cmd] = 1u;
                uint32_t d0 = 0, d1 = 0;
                if (req->data && req->data_size >= 4) d0 = le_ld32(req->data);
                if (req->data && req->data_size >= 8) d1 = le_ld32(req->data + 4);
                LOG("[fs][mc] fsp-srv cmd %u%s in=%uB d=%08x %08x copy=%d move=%d inA=%d outB=%d\n",
                    (unsigned)cmd, mc_fs_cmd_known(cmd) ? "" : " [UNHANDLED]",
                    (unsigned)req->data_size, (unsigned)d0, (unsigned)d1,
                    (int)req->ncopy, (int)req->nmove, (int)req->na, (int)req->nb);
            }
            (void)c;
        } else {
            bool found = false;
            for (int i = 0; i < g_fsp_high_n; i++) {
                if (g_fsp_high_seen[i] == cmd) { found = true; break; }
            }
            if (!found && g_fsp_high_n < 16) {
                g_fsp_high_seen[g_fsp_high_n++] = cmd;
                LOG("[fs][mc] fsp-srv cmd %u%s in=%uB\n",
                    (unsigned)cmd, mc_fs_cmd_known(cmd) ? "" : " [UNHANDLED]",
                    (unsigned)req->data_size);
            }
        }
    }
    if (g_fsp_prev) {
        g_fsp_prev(s, req, resp);
        return;
    }
    if (resp) resp->result = RES_OK;
}

// ---------------------------------------------------------------------------
// Public entry
// ---------------------------------------------------------------------------
int mc_fs_mount_state(void) { return g_mcfs_mount_state; }

uint32_t mc_fs_fsp_cmd_count(uint32_t cmd) {
    return (cmd < MC_FS_MAX_CMD) ? (uint32_t)g_fsp_counts[cmd] : 0u;
}

uint32_t mc_fs_fsp_cmd_total(void) { return g_fsp_total; }

void mc_fs_register(void) {
    if (g_mcfs_registered) return;
    g_mcfs_registered = true;

#if defined(MC_WEB_TARGET) && defined(__EMSCRIPTEN__)
    int st = mcfs_mount_host_js(ENOENT, EEXIST, EACCES, EPERM, EISDIR, ENOTDIR, EINVAL, ENOSPC, EROFS, EIO, ENOTEMPTY, EBUSY, ENOSYS);
    g_mcfs_mount_state = st;
    LOG("[fs][mc] mount state=0x%x (1=romfs-host 2=save-host 4=exefs-host 8=romfs-preloaded 16=exefs-preloaded)\n",
        (unsigned)st);
#else
    g_mcfs_mount_state = 0;
#endif

    // Wrap the registered fsp-srv handler so MC-specific command usage and any
    // command missing from fs_wiiu.c are visible in the boot log.
    HleService *probe = hle_service_lookup("fsp-srv");
    HleServiceHandler prev = NULL;
    if (probe) {
        prev = probe->handler;
        // hle_service_lookup() returns a fresh wrapper with refs=0; release it
        // (does not affect the registered handler entry).
        hle_service_release(probe);
    }
    if (prev) {
        g_fsp_prev = prev;
        hle_register_ipc_service("fsp-srv", mc_fsp_handler);
        LOG("[fs][mc] fsp-srv diagnostic wrapper installed\n");
    } else {
        LOG("[fs][mc] WARNING: no fsp-srv handler registered; not wrapping\n");
    }
}
