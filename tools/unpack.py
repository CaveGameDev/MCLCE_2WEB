"""Decrypt and unpack the Switch NSP in nsp_raw/ into nsp_decrypted/.

Usage: python tools/unpack.py
Reads keys from keys/prod.keys and keys/keys.txt. Prints only structure info.
"""
import os, struct, hashlib, shutil, sys
from cryptography.hazmat.primitives.ciphers import Cipher, algorithms, modes

RAW = "nsp_raw"
OUT = "nsp_decrypted"


def load_keys():
    keys = {}
    for fn in ("keys/prod.keys", "keys/keys.txt"):
        if not os.path.exists(fn):
            continue
        for line in open(fn):
            line = line.strip()
            if "=" in line and not line.startswith("#"):
                k, v = line.split("=", 1)
                keys[k.strip().lower()] = bytes.fromhex(v.strip())
    return keys


KEYS = load_keys()


def aes_ecb_dec(key, data):
    d = Cipher(algorithms.AES(key), modes.ECB()).decryptor()
    return d.update(data) + d.finalize()


def aes_ctr_dec(key, ctr, data):
    d = Cipher(algorithms.AES(key), modes.CTR(ctr)).decryptor()
    return d.update(data) + d.finalize()


def nca_header(f, keys):
    raw = f.read(0xC00)
    if raw[0x200:0x204] == b"NCA3":
        return raw
    hk = keys["header_key"]
    out = bytearray()
    for i in range(0, 0xC00, 0x200):
        d = Cipher(algorithms.AES(hk), modes.XTS((i // 0x200).to_bytes(16, "big"))).decryptor()
        out += d.update(raw[i:i + 0x200]) + d.finalize()
    return bytes(out)


def parse_nca(path, keys, tik_keys):
    f = open(path, "rb")
    h = nca_header(f, keys)
    assert h[0x200:0x204] == b"NCA3", f"bad NCA magic in {path}"
    info = {
        "dist": h[0x204], "ctype": h[0x205], "keygenold": h[0x206], "kaek": h[0x207],
        "size": struct.unpack_from("<Q", h, 0x208)[0],
        "title_id": struct.unpack_from("<Q", h, 0x210)[0],
        "content_index": struct.unpack_from("<I", h, 0x218)[0],
        "keygen": h[0x220],
        "rights_id": h[0x230:0x240],
        "sections": [],
    }
    # key for sections
    rights = info["rights_id"]
    if any(rights):
        section_key = None
        for tk_rights, tk in tik_keys.items():
            if tk_rights == rights:
                section_key = tk
        if section_key is None:
            raise RuntimeError(f"no title key for rights id {rights.hex()} in {path}")
    else:
        sec_key = None
    for i in range(4):
        s, e, res = struct.unpack_from("<IIQ", h, 0x240 + i * 0x10)
        if not s:
            continue
        off, end = s * 0x200, e * 0x200
        fh = h[0x400 + i * 0x200:0x400 + (i + 1) * 0x200]
        part_type, fs_type, crypt = fh[2], fh[3], fh[4]
        ctr_field = fh[0x140:0x148]
        sec = {"index": i, "off": off, "end": end, "part_type": part_type,
               "fs_type": fs_type, "crypt": crypt, "fh": fh}
        if not any(rights):
            if crypt in (3, 4):
                kaek = keys[f"key_area_key_{['application','ocean','system'][info['kaek']]}_{info['keygen']:02x}"]
                dec_keys = aes_ecb_dec(kaek, h[0x300:0x340])
                sec["key"] = dec_keys[2 * 0x10 if crypt == 3 else 0: 0x10 if crypt == 3 else 0x20]
                if crypt == 3:
                    sec["key"] = dec_keys[0x20:0x30]
            elif crypt == 2:
                kaek = keys[f"key_area_key_{['application','ocean','system'][info['kaek']]}_{info['keygen']:02x}"]
                dec_keys = aes_ecb_dec(kaek, h[0x300:0x340])
                sec["key"] = dec_keys[0:0x20]
        else:
            sec["key"] = section_key
        info["sections"].append(sec)
    return info, f


def read_section(f, sec):
    f.seek(sec["off"])
    data = f.read(sec["end"] - sec["off"])
    crypt = sec["crypt"]
    if crypt == 1:
        return data
    if crypt == 3:
        ctr = sec["fh"][0x140:0x148][::-1] + (sec["off"] >> 4).to_bytes(8, "big")
        return aes_ctr_dec(sec["key"], ctr, data)
    if crypt == 4:
        raise RuntimeError("AES-CTR-EX/BKTR section not supported (update NCA); base game should not need it")
    if crypt == 2:
        raise RuntimeError("AES-XTS section not supported")
    raise RuntimeError(f"unknown crypt type {crypt}")


def superblock(fh):
    sb = fh[8:]
    if sb[0:4] == b"IVFC":
        magic, ver, master_size, num_levels = struct.unpack_from("<4sIII", sb, 0)
        levels = []
        for i in range(6):
            lo, hsize, bsl, res = struct.unpack_from("<QQII", sb, 0x10 + i * 0x18)
            levels.append((lo, hsize, bsl))
        master = sb[0xC0:0xE0]
        return {"kind": "romfs", "levels": levels, "num_levels": num_levels, "master": master,
                "master_size": master_size}
    mh = sb[0:0x20]
    bs, lc, hto, hts, poff, psize = struct.unpack_from("<IIQQQQ", sb, 0x20)
    return {"kind": "pfs0", "master": mh, "block_size": bs, "layers": lc,
            "hash_off": hto, "hash_size": hts, "pfs0_off": poff, "pfs0_size": psize}


def parse_pfs0(data, base):
    assert data[base:base + 4] == b"PFS0", f"no PFS0 at {base:#x}"
    nfiles, strtab = struct.unpack_from("<II", data, base + 4)
    entries = [struct.unpack_from("<QQII", data, base + 0x10 + i * 0x18) for i in range(nfiles)]
    str_base = base + 0x10 + nfiles * 0x18
    data_base = str_base + strtab
    files = {}
    for off, size, stroff, _ in entries:
        name = data[str_base + stroff:data.index(b"\0", str_base + stroff)].decode()
        files[name] = data[data_base + off:data_base + off + size]
    return files


def parse_romfs(data, base):
    hdr = struct.unpack_from("<10Q", data, base)
    (header_size, dh_off, dh_size, dm_off, dm_size, fh_off, fh_size, fm_off, fm_size, data_off) = hdr
    assert header_size == 0x50, hex(header_size)
    dmeta = data[base + dm_off:base + dm_off + dm_size]
    fmeta = data[base + fm_off:base + fm_off + fm_size]
    # Entries link to each other by byte offset inside the meta tables.
    fe = {}
    off = 0
    while off < len(fmeta):
        parent, sibling, foff, fsize, fhash, name_size = struct.unpack_from("<IIQQII", fmeta, off)
        name = fmeta[off + 0x20:off + 0x20 + name_size].decode("utf-8", "replace")
        fe[off] = {"parent": parent, "sibling": sibling, "offset": foff, "size": fsize,
                   "name": name, "name_size": name_size}
        off += (0x20 + name_size + 3) & ~3
    de = {}
    off = 0
    while off < len(dmeta):
        parent, sibling, child, file, dhash, name_size = struct.unpack_from("<IIIIII", dmeta, off)
        name = dmeta[off + 0x18:off + 0x18 + name_size].decode("utf-8", "replace")
        de[off] = {"parent": parent, "sibling": sibling, "child": child, "file": file,
                   "name": name, "size": name_size}
        off += (0x18 + name_size + 3) & ~3
    files = {}
    EMPTY = 0xFFFFFFFF

    def walk(doff, prefix):
        d = de[doff]
        fi = d["file"]
        while fi != EMPTY:
            e = fe[fi]
            files[(prefix + "/" + e["name"]).lstrip("/")] = (
                base + data_off + e["offset"], e["size"])
            fi = e["sibling"]
        ci = d["child"]
        while ci != EMPTY:
            c = de[ci]
            walk(ci, (prefix + "/" + c["name"]).lstrip("/"))
            ci = c["sibling"]

    walk(0, "")
    return files


def main():
    if os.path.isdir(OUT):
        shutil.rmtree(OUT)
    os.makedirs(OUT)

    # ---- ticket title keys
    tik_keys = {}
    for fn in sorted(os.listdir(RAW)):
        if not fn.endswith(".tik"):
            continue
        tik = open(os.path.join(RAW, fn), "rb").read()
        rights = tik[0x2a0:0x2b0]
        keygen = tik[0x285]
        enc_tk = tik[0x180:0x190]
        tk = aes_ecb_dec(KEYS[f"titlekek_{keygen:02x}"], enc_tk)
        tik_keys[rights] = tk
        print(f"[tik] {fn}: rights={rights.hex()} keygen={keygen} titlekey={tk[:4].hex()}...")

    summary = {}
    for fn in sorted(os.listdir(RAW)):
        if not fn.endswith(".nca"):
            continue
        path = os.path.join(RAW, fn)
        info, f = parse_nca(path, KEYS, tik_keys)
        cname = ["program", "meta", "control", "manual", "data", "publicdata"][info["ctype"]] if info["ctype"] < 6 else f"type{info['ctype']}"
        print(f"\n[nca] {fn}: type={cname} dist={info['dist']} size={info['size']:#x} keygen={info['keygen']} rights={info['rights_id'].hex()[:16]}")
        nca_out = os.path.join(OUT, cname)
        os.makedirs(nca_out, exist_ok=True)
        summary[cname] = {"file": fn, "sections": []}
        for sec in info["sections"]:
            data = read_section(f, sec)
            sb = superblock(sec["fh"])
            line = f"  sec{sec['index']}: {sec['off']:#x}..{sec['end']:#x} len={len(data):#x} crypt={sec['crypt']} fs={sb['kind']}"
            rel = f"{cname}_sec{sec['index']}"
            if sb["kind"] == "pfs0":
                hto, hts = sb["hash_off"], sb["hash_size"]
                ok = hashlib.sha256(data[hto:hto + hts]).digest() == sb["master"]
                line += f" hash_ok={ok} pfs0@{sb['pfs0_off']:#x}"
                files = parse_pfs0(data, sb["pfs0_off"])
                for name, blob in files.items():
                    dst = os.path.join(nca_out, f"sec{sec['index']}_pfs0", name)
                    os.makedirs(os.path.dirname(dst), exist_ok=True)
                    open(dst, "wb").write(blob)
                line += " files=" + ",".join(f"{k}({len(v)})" for k, v in files.items())
                print(line)
            elif sb["kind"] == "romfs":
                levels = sb["levels"]
                num = 6  # IVFC always has 6 level headers in the NCA header
                rom_off = levels[num - 1][0]
                rom_size = levels[num - 1][1]
                line += f" levels={sb['num_levels']} master={sb['master'].hex()[:12]} romfs@{rom_off:#x}+{rom_size:#x}"
                # verify top hash table: master hashes level[num-2]'s hash table at level[num-1].logical_offset? Use hactool layout:
                # level 0 hash table is stored at superblock offset 0, each level i>0 hash table is at level i's logical_offset and data at next level...
                # We extract the final (RomFS) image directly.
                rom = data[rom_off:rom_off + rom_size]
                open(os.path.join(nca_out, f"sec{sec['index']}_romfs.bin"), "wb").write(rom)
                try:
                    entries = parse_romfs(rom, 0)
                    for relp, (abs_off, size) in entries.items():
                        dst = os.path.join(nca_out, f"sec{sec['index']}_romfs", relp)
                        os.makedirs(os.path.dirname(dst), exist_ok=True)
                        open(dst, "wb").write(rom[abs_off:abs_off + size])
                    line += f" files={len(entries)}"
                except Exception as ex:
                    line += f" romfs_parse_error={ex}"
                print(line)
            else:
                print(line)
            summary[cname]["sections"].append({"index": sec["index"], "fs": sb["kind"], "len": len(data)})
        f.close()
    print("\n[done] output in", OUT)


if __name__ == "__main__":
    main()
