"""Unpack a PFS0 NSP container. Writes files to nsp_raw/ in the project folder."""
import os, struct, sys, shutil

NSP = sys.argv[1] if len(sys.argv) > 1 else "Minecraft Nintendo Switch Edition [01006bd001e06000][v0].nsp"
OUT = sys.argv[2] if len(sys.argv) > 2 else "nsp_raw"

with open(NSP, "rb") as f:
    hdr = f.read(0x10)
    magic, nfiles, strtab_size, reserved = struct.unpack("<4sIII", hdr)
    assert magic == b"PFS0", magic
    entries = [struct.unpack("<QQII", f.read(0x18)) for _ in range(nfiles)]
    strtab = f.read(strtab_size)
    data_start = 0x10 + nfiles * 0x18 + strtab_size
    if os.path.isdir(OUT):
        shutil.rmtree(OUT)
    os.makedirs(OUT)
    for off, size, name_off, _ in entries:
        name = strtab[name_off:strtab.index(b"\0", name_off)].decode()
        f.seek(data_start + off)
        data = f.read(size)
        assert len(data) == size, (name, len(data), size)
        with open(os.path.join(OUT, name), "wb") as g:
            g.write(data)
        print(f"{name:55s} {size:10d} head={data[:4].hex()} @0x200={data[0x200:0x204]}")
print("data_start", hex(data_start))
