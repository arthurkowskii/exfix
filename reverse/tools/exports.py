import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
import subprocess
out = subprocess.run([r"C:\msys64\ucrt64\bin\objdump.exe", "-p", r"C:\Users\arthu\AppData\Local\Temp\opencode\exfat_re\uExfat.dll"], capture_output=True, text=True, errors="replace").stdout
# find export table lines: "        [   0] +base[   1]  0000 ??0..."
lines = out.splitlines()
res = []
i = 0
while i < len(lines):
    l = lines[i]
    m = re.match(r"\s*\[\s*(\d+)\]\s*\+base\[\s*(\d+)\]\s+([0-9a-fA-F]+)\s+(.*)$", l)
    if m:
        name = m.group(4).strip()
        rva = int(m.group(3), 16)
        j = i + 1
        while j < len(lines) and lines[j].startswith("\t\t\t") and not re.match(r"\s*\[\s*\d+\]", lines[j]):
            name += lines[j].strip()
            j += 1
        res.append((int(m.group(1)), rva, name))
        i = j
        continue
    i += 1
for idx, rva, name in res:
    print(f"{idx:3d} {hex(rva):>8}  {name}")
