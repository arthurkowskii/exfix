// FUN_18001777c @ 18001777c

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

INT_PTR FUN_18001777c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                     undefined8 param_5,undefined8 param_6)

{
  INT_PTR IVar1;
  
  if (DAT_180027140 == (FARPROC)0x0) {
    if (DAT_180027178 == (HMODULE)0x0) {
      DAT_180027178 = GetModuleHandleW(L"ntdll.dll");
    }
    DAT_180027140 = GetProcAddress(DAT_180027178,"NtQueryWnfStateData");
    if (DAT_180027140 == (FARPROC)0x0) {
      return 0xc0000139;
    }
  }
  IVar1 = (*DAT_180027140)(param_1,0,0,param_4,param_5,param_6);
  return IVar1;
}


