import struct, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
p = r"C:\Users\arthu\AppData\Local\Temp\opencode\exfat_re\uExfat.dll"
data = open(p, "rb").read()
pe = struct.unpack_from("<I", data, 0x3c)[0]
assert data[pe:pe+4] == b"PE\0\0"
nf = struct.unpack_from("<H", data, pe+6)[0]
opt = struct.unpack_from("<H", data, pe+20)[0]
opt_off = pe + 24
magic = struct.unpack_from("<H", data, opt_off)[0]
print("magic", hex(magic), "sections", nf)
imgbase = struct.unpack_from("<Q", data, opt_off+24)[0]
print("image base", hex(imgbase))
secs = []
sec_off = opt_off + opt
for i in range(nf):
    o = sec_off + i*40
    name = data[o:o+8].rstrip(b"\0").decode()
    vsize, va, rsize, roff = struct.unpack_from("<IIII", data, o+8)
    secs.append((name, va, vsize, roff, rsize))
    print(name, hex(va), hex(vsize), hex(roff), hex(rsize))
def rva2off(rva):
    for name, va, vsize, roff, rsize in secs:
        if va <= rva < va + max(vsize, rsize):
            return roff + (rva - va)
    return None
def off2rva(off):
    for name, va, vsize, roff, rsize in secs:
        if roff <= off < roff + rsize:
            return va + (off - roff)
    return None

# PTR_FUN_18001f010 -> rva 0x1f010
import re
# find exports from decompiled file: map addresses to names
names = {}
dec = open(r"C:\Users\arthu\AppData\Local\Temp\opencode\exfat_re\uExfat.decompiled.c", encoding="utf-8", errors="replace").read()
for m in re.finditer(r"/\* ==================== (.*?) @ ([0-9a-f]+) ==================== \*/", dec):
    names[int(m.group(2), 16)] = m.group(1)

def dump_vtable(va, count=30):
    rva = va - imgbase
    off = rva2off(rva)
    print(f"--- vtable at {hex(va)} (rva {hex(rva)}, file {hex(off)}) ---")
    for i in range(count):
        q = struct.unpack_from("<Q", data, off + i*8)[0]
        if imgbase <= q < imgbase + 0x200000:
            tgt = q
            nm = names.get(q, "?")
            # follow RVA hint
            print(f"[{i:2d}] {hex(q)} -> {nm}")
        else:
            print(f"[{i:2d}] {hex(q)}")
            if q == 0:
                pass

for va in [0x18001f010]:
    dump_vtable(va, 40)
