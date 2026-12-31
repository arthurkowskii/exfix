// FUN_1800173f0 @ 1800173f0

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1800173f0(uint param_1,uint param_2,undefined1 param_3)

{
  FARPROC pFVar1;
  
  pFVar1 = DAT_180027110;
  if (DAT_180027110 == (FARPROC)0x0) {
    if ((DAT_180027170 != (HMODULE)0x0) ||
       (DAT_180027170 = GetModuleHandleW(L"kernelbase.dll"), DAT_180027170 != (HMODULE)0x0)) {
      pFVar1 = GetProcAddress(DAT_180027170,"LogStagedFeatureUsage");
    }
    DAT_180027110 = pFVar1;
    if (pFVar1 == (FARPROC)0x0) {
      return;
    }
  }
  (*DAT_180027110)((ulonglong)param_1,(ulonglong)param_2,param_3);
  return;
}


