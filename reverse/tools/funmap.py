import re, sys, ctypes
from ctypes import wintypes
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
dec_path = r"C:\Users\arthu\AppData\Local\Temp\opencode\exfat_re\uExfat.decompiled.c"
dec = open(dec_path, encoding="utf-8", errors="replace").read()
parts = re.split(r"/\* ==================== (.*?) @ ([0-9a-f]+) ==================== \*/\n", dec)
funcs = {}
for i in range(1, len(parts), 3):
    funcs[int(parts[i+1], 16)] = (parts[i], parts[i+2])

k32 = ctypes.WinDLL("kernel32", use_last_error=True)
k32.LoadLibraryExW.restype = wintypes.HMODULE
k32.LoadLibraryExW.argtypes = [wintypes.LPCWSTR, wintypes.HANDLE, wintypes.DWORD]
k32.FormatMessageW.argtypes = [wintypes.DWORD, wintypes.LPCVOID, wintypes.DWORD, wintypes.DWORD, wintypes.LPWSTR, wintypes.DWORD, ctypes.c_void_p]
k32.FormatMessageW.restype = wintypes.DWORD
buf = ctypes.create_unicode_buffer(4096)
h = k32.LoadLibraryExW(r"C:\Windows\System32\ulib.dll", None, 2)
cache = {}
def msg(mid):
    if mid in cache: return cache[mid]
    s = None
    for lang in (0x409, 0):
        n = k32.FormatMessageW(0xA00 | (lang & 0x3ff), h, mid, lang, buf, 4096, None)
        if n:
            s = re.sub(r"\s+", "", buf.value).strip()  # collapse hard wraps entirely? better keep single spaces
            s = re.sub(r"\s+", " ", buf.value).strip()
            break
    cache[mid] = s
    return s

def info(addr):
    name, body = funcs[addr]
    msgs = []
    for m in re.finditer(r"DisplayMsg\([^,]+,(0x[0-9a-fA-F]+)", body):
        msgs.append(int(m.group(1), 16))
    for m in re.finditer(r"\(\*\*?\(code \*\*\)[^;]*?,\s*(0x[0-9a-fA-F]+)\s*(?:,|\))", body, re.S):
        msgs.append(int(m.group(1), 16))
    for m in re.finditer(r"(?:\*pcVar\d+|pcVar\d+)\)\([^,]+,\s*(0x[0-9a-fA-F]+)", body):
        msgs.append(int(m.group(1), 16))
    calls = sorted(set(re.findall(r"\b(FUN_[0-9a-f]+|ChkDsk|EXFAT[A-Z_]*::[A-Za-z0-9_]+|FAT::[A-Za-z]+|[A-Z_]+::[A-Za-z0-9_]+)\b", body)))
    strs = sorted(set(re.findall(r'L?"([^"\\]{4,})"', body)))
    print("=" * 90)
    print(f"{name} @ {hex(addr)}  chars={len(body)}")
    seen = set()
    for mid in sorted(set(msgs)):
        if 0x400 <= mid <= 0x8000 and mid not in seen:
            s = msg(mid)
            if s:
                print(f"   msg {hex(mid)}: {s}")
                seen.add(mid)
    print("   calls:", ", ".join(c for c in calls if c not in ("FUN_1800012ac","FUN_180001184","FUN_180001348")))
    if strs:
        print("   strs:", " | ".join(strs)[:400])

if __name__ == "__main__":
    targets = [int(a, 16) for a in sys.argv[1:]]
    for a in targets:
        info(a)
