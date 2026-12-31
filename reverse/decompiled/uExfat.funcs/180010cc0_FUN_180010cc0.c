// FUN_180010cc0 @ 180010cc0

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined1 FUN_180010cc0(void)

{
  INT_PTR IVar1;
  
  if (DAT_180027158 == (FARPROC)0x0) {
    if (DAT_180027178 == (HMODULE)0x0) {
      DAT_180027178 = GetModuleHandleW(L"ntdll.dll");
    }
    DAT_180027158 = GetProcAddress(DAT_180027178,"RtlDllShutdownInProgress");
    if (DAT_180027158 == (FARPROC)0x0) {
      return 0;
    }
  }
  IVar1 = (*DAT_180027158)();
  return (char)IVar1;
}


