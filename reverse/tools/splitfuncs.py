import re, sys, os
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
dec_path = r"C:\Users\arthu\AppData\Local\Temp\opencode\exfat_re\uExfat.decompiled.c"
outdir = r"C:\Users\arthu\AppData\Local\Temp\opencode\exfat_re\funcs"
os.makedirs(outdir, exist_ok=True)
dec = open(dec_path, encoding="utf-8", errors="replace").read()
parts = re.split(r"/\* ==================== (.*?) @ ([0-9a-f]+) ==================== \*/\n", dec)
# parts[0] preamble, then triples (name, addr, body)
funcs = {}
order = []
for i in range(1, len(parts), 3):
    name, addr, body = parts[i], parts[i+1], parts[i+2]
    a = int(addr, 16)
    funcs[a] = (name, body)
    order.append(a)
print(len(order), "functions")
sizes = sorted(((len(funcs[a][1]), a, funcs[a][0]) for a in order), reverse=True)[:45]
for size, a, name in sizes:
    print(f"{size:7d}  {hex(a)}  {name}")
# map line numbers in the full file to function names
if len(sys.argv) > 1:
    for arg in sys.argv[1:]:
        target = int(arg)
        # find function containing line
        lines = dec.split("\n")
        best = None
        for i, l in enumerate(lines, 1):
            m = re.match(r"/\* ==================== (.*?) @ ([0-9a-f]+) ==================== \*/", l)
            if m and i <= target:
                best = (i, m.group(1), m.group(2))
        print("line", target, "->", best)
