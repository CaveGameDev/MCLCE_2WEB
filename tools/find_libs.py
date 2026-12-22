import os, sys

# Search the PC for the Python/C libraries and key files this port needs.
# Prints paths only. Never prints file contents.
wanted_files = {"prod.keys", "title.keys", "keyfile", "keys.txt", "console.keys", "dev.keys"}
wanted_dirs = {"capstone", "unicorn", "elftools", "keystone", "pyelftools", "mbedtls"}
roots = [r"C:\Users\david", r"C:\Apps", r"C:\app", r"C:\js", r"C:\Python27",
         r"C:\ProgramData", r"C:\Program Files", r"C:\Program Files (x86)"]
skip = {"node_modules", ".git", "Cache", "cache", "Code Cache", "GPUCache",
        "CacheStorage", "Service Worker", "logs", "Logs", "dist", "build",
        "site-packages", "Lib", "__pycache__", "pip", "wheels"}
skip_site = False
maxdepth = 7
hits = {k: [] for k in list(wanted_files) + list(wanted_dirs) + ["site-packages*"]}

for root in roots:
    if not os.path.isdir(root):
        continue
    base = root.count(os.sep)
    for dp, dn, fn in os.walk(root, topdown=True):
        depth = dp.count(os.sep) - base
        low = dp.lower()
        if depth >= maxdepth:
            dn[:] = []
        # keep site-packages visible only as a marker (we handle pip separately)
        for d in list(dn):
            dl = d.lower()
            if dl in wanted_dirs:
                hits[dl].append(os.path.join(dp, d))
            if dl in ("yuzu", "ryujinx", "eden", "sudachi", "suyu", "citron", "torzu", "prod.keys", "switch"):
                hits.setdefault("emulator-dirs", []).append(os.path.join(dp, d))
        dn[:] = [d for d in dn if d.lower() not in skip and not d.startswith(".")]
        for f in fn:
            fl = f.lower()
            if fl in wanted_files:
                hits[fl].append(os.path.join(dp, f))
            elif fl.startswith(("capstone", "unicorn")) and fl.endswith((".py", ".pyd", ".dll")):
                key = "capstone" if fl.startswith("capstone") else "unicorn"
                hits[key].append(os.path.join(dp, f))

for k, v in hits.items():
    print(f"== {k}: {len(v)}")
    for x in v[:20]:
        print("  ", x)
