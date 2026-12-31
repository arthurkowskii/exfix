// FUN_18000be10 @ 18000be10

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

LPVOID FUN_18000be10(DWORD param_1,SIZE_T param_2)

{
  HANDLE hHeap;
  LPVOID pvVar1;
  HMODULE hModule;
  
  hHeap = GetProcessHeap();
  pvVar1 = HeapAlloc(hHeap,param_1,param_2);
  if (DAT_1800271f8 == (FARPROC)0x0) {
    if (DAT_1800271f0 != '\0') {
      return pvVar1;
    }
    hModule = GetModuleHandleW(L"ntdll.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_1800271f8 = GetProcAddress(hModule,"RtlDisownModuleHeapAllocation");
    }
    DAT_1800271f0 = '\x01';
    if (DAT_1800271f8 == (FARPROC)0x0) {
      DAT_1800271f0 = '\x01';
      return pvVar1;
    }
  }
  (*DAT_1800271f8)(hHeap,pvVar1);
  return pvVar1;
}


