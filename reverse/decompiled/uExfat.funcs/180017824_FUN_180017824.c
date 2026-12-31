// FUN_180017824 @ 180017824

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

INT_PTR FUN_180017824(undefined8 param_1,undefined8 param_2,uint param_3,undefined8 param_4,
                     undefined8 param_5,undefined4 param_6,undefined4 param_7)

{
  INT_PTR IVar1;
  
  if (DAT_180027138 == (FARPROC)0x0) {
    if (DAT_180027178 == (HMODULE)0x0) {
      DAT_180027178 = GetModuleHandleW(L"ntdll.dll");
    }
    DAT_180027138 = GetProcAddress(DAT_180027178,"NtUpdateWnfStateData");
    if (DAT_180027138 == (FARPROC)0x0) {
      return 0xc0000139;
    }
  }
  IVar1 = (*DAT_180027138)(param_1,param_2,param_3,0,0,param_6,param_7);
  return IVar1;
}


