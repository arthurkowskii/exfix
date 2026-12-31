// FUN_180010d40 @ 180010d40

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

ulonglong FUN_180010d40(uint param_1)

{
  ulonglong uVar1;
  
  if (DAT_180027160 == (FARPROC)0x0) {
    if (DAT_180027178 == (HMODULE)0x0) {
      DAT_180027178 = GetModuleHandleW(L"ntdll.dll");
    }
    DAT_180027160 = GetProcAddress(DAT_180027178,"RtlNtStatusToDosErrorNoTeb");
    if (DAT_180027160 == (FARPROC)0x0) {
      return 0;
    }
  }
  uVar1 = (*DAT_180027160)((ulonglong)param_1);
  return uVar1 & 0xffffffff;
}


