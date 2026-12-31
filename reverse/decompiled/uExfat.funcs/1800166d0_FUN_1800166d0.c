// FUN_1800166d0 @ 1800166d0

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1800166d0(int param_1,uint param_2,int param_3)

{
  uint6 uVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  undefined8 local_18;
  
  uVar4 = param_2 & 0x7fffffff;
  if (((param_1 == 0) && (param_3 == 0)) && (uVar4 == 0)) {
    if (DAT_180027218 == '\0') {
      if ((DAT_180027220 != (code *)0x0) && (cVar2 = (*DAT_180027220)(), cVar2 != '\0')) {
        return;
      }
      bVar3 = FUN_180009fbc(0x180026048);
      if (bVar3) {
        FUN_18000bbbc((LPCRITICAL_SECTION)(DAT_180026060 + 0x19),DAT_180026060);
        FUN_18000e574(DAT_180026060);
        return;
      }
    }
  }
  else {
    if (uVar4 >> 0x1e != 0) {
      FUN_18000ccd4(&DAT_180026048,param_1,(short)param_2,param_3);
      return;
    }
    if ((param_3 == 0) && (uVar4 != 0xfe)) {
      local_18._0_6_ = CONCAT24((short)uVar4,param_1);
      uVar1 = (uint6)local_18;
      local_18 = (ulonglong)(uint6)local_18;
      if ((int)param_2 < 0) {
        local_18 = CONCAT26(1,uVar1);
      }
      if (DAT_180027118 == (FARPROC)0x0) {
        if (DAT_180027178 == (HMODULE)0x0) {
          DAT_180027178 = GetModuleHandleW(L"ntdll.dll");
        }
        DAT_180027118 = GetProcAddress(DAT_180027178,"RtlNotifyFeatureUsage");
        if (DAT_180027118 == (FARPROC)0x0) {
          return;
        }
      }
      (*DAT_180027118)(&local_18);
      return;
    }
    FUN_18000e344(&DAT_180026048,param_1,uVar4,param_3);
  }
  return;
}


