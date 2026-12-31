// FUN_180011424 @ 180011424

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_180011424(char *param_1,ulonglong *param_2,longlong param_3,longlong param_4)

{
  PSRWLOCK SRWLock;
  longlong *plVar1;
  int iVar2;
  INT_PTR IVar3;
  
  *param_2 = 0;
  if (*param_1 == '\0') {
    return;
  }
  SRWLock = (PSRWLOCK)(param_1 + 0x20);
  AcquireSRWLockExclusive(SRWLock);
  plVar1 = (longlong *)(param_1 + 0x90);
  if (*plVar1 == 0) {
    *plVar1 = 0;
    if (DAT_180027128 == (FARPROC)0x0) {
      if (DAT_180027178 == (HMODULE)0x0) {
        DAT_180027178 = GetModuleHandleW(L"ntdll.dll");
      }
      DAT_180027128 =
           GetProcAddress(DAT_180027178,"RtlRegisterFeatureConfigurationChangeNotification");
      if (DAT_180027128 != (FARPROC)0x0) goto LAB_1800114d4;
      iVar2 = -0x3ffffec7;
    }
    else {
LAB_1800114d4:
      IVar3 = (*DAT_180027128)(FUN_180007e80,param_1,0,plVar1);
      iVar2 = (int)IVar3;
    }
    if (iVar2 != 0) goto LAB_1800114ff;
  }
  FUN_180011658((longlong)(param_1 + 0x48),param_2,param_3,param_4);
LAB_1800114ff:
  if (SRWLock != (PSRWLOCK)0x0) {
    ReleaseSRWLockExclusive(SRWLock);
  }
  return;
}


