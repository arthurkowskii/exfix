import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
p = sys.argv[1]
data = open(p, "rb").read()
# ASCII strings
out = []
i = 0
n = len(data)
cur = bytearray()
start = 0
for i, b in enumerate(data):
    if 32 <= b < 127 or b in (9, 10, 13):
        if not cur:
            start = i
        cur.append(b)
    else:
        if len(cur) >= 4:
            out.append((start, cur.decode("ascii", "replace")))
        cur = bytearray()
if len(cur) >= 4:
    out.append((start, cur.decode("ascii", "replace")))
# UTF-16 strings
u = []
for m in re.finditer(rb"(?:[\x20-\x7e]\x00){4,}", data):
    u.append((m.start(), m.group().decode("utf-16-le", "replace")))
for off, s in sorted(out + u):
    print(f"{off:08x}: {s}")
