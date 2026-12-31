import ctypes, sys, re
from ctypes import wintypes
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
k32 = ctypes.WinDLL("kernel32", use_last_error=True)
k32.LoadLibraryExW.restype = wintypes.HMODULE
k32.LoadLibraryExW.argtypes = [wintypes.LPCWSTR, wintypes.HANDLE, wintypes.DWORD]
k32.FormatMessageW.argtypes = [wintypes.DWORD, wintypes.LPCVOID, wintypes.DWORD, wintypes.DWORD, wintypes.LPWSTR, wintypes.DWORD, ctypes.c_void_p]
k32.FormatMessageW.restype = wintypes.DWORD
buf = ctypes.create_unicode_buffer(4096)
h = k32.LoadLibraryExW(r"C:\Windows\System32\ulib.dll", None, 2)
def msg(mid):
    for lang in (0x409, 0):
        n = k32.FormatMessageW(0xA00 | (lang & 0x3ff), h, mid, lang, buf, 4096, None)
        if n: return re.sub(r"\s+", " ", buf.value).strip()
    return None
ids = set()
for path in sys.argv[1:]:
    txt = open(path, encoding="utf-8", errors="replace").read()
    for m in re.finditer(r"(?:DisplayMsg|Display)\([^,]+,(0x[0-9a-fA-F]+)", txt):
        ids.add(int(m.group(1), 16))
    for m in re.finditer(r",\s*(0x[0-9a-fA-F]+)\);", txt):
        v = int(m.group(1), 16)
        if 0x400 <= v <= 0x8000: ids.add(v)
    for m in re.finditer(r"\(code \*\*\)[^;]*?,\s*(0x[0-9a-fA-F]+)", txt, re.S):
        v = int(m.group(1), 16)
        if 0x400 <= v <= 0x8000: ids.add(v)
for mid in sorted(ids):
    s = msg(mid)
    if s: print(f"{hex(mid)}: {s}")
