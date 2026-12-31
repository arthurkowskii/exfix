// FUN_18000ce20 @ 18000ce20

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_18000ce20(int *param_1,undefined4 param_2,undefined8 param_3)

{
  PSRWLOCK SRWLock;
  longlong *plVar1;
  char cVar2;
  DWORD dwErrCode;
  PTP_TIMER p_Var3;
  _FILETIME local_res8;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20;
  
  if (*param_1 == 0) {
    return;
  }
  if (DAT_180027218 != '\0') {
    return;
  }
  if ((DAT_180027220 != (code *)0x0) && (cVar2 = (*DAT_180027220)(), cVar2 != '\0')) {
    return;
  }
  SRWLock = (PSRWLOCK)(param_1 + 2);
  AcquireSRWLockExclusive(SRWLock);
  if (((*param_1 != 0) && (DAT_180027218 == '\0')) &&
     ((DAT_180027220 == (code *)0x0 || (cVar2 = (*DAT_180027220)(), cVar2 == '\0')))) {
    local_24 = 0;
    local_28 = param_2;
    local_20 = param_3;
    FUN_180016dd4((longlong *)(param_1 + 8),&local_28,0x10);
    plVar1 = (longlong *)(param_1 + 4);
    if ((char)param_1[6] == '\0') {
      if (*plVar1 == 0) {
        dwErrCode = GetLastError();
        p_Var3 = CreateThreadpoolTimer(FUN_180007df0,param_1,(PTP_CALLBACK_ENVIRON)0x0);
        FUN_180016f78(plVar1,p_Var3);
        SetLastError(dwErrCode);
      }
      if ((PTP_TIMER)*plVar1 != (PTP_TIMER)0x0) {
        local_res8.dwLowDateTime = 0x4d2fa200;
        local_res8.dwHighDateTime = 0xffffffff;
        SetThreadpoolTimer((PTP_TIMER)*plVar1,&local_res8,0,75000);
        *(undefined1 *)(param_1 + 6) = 1;
      }
    }
  }
  if (SRWLock != (PSRWLOCK)0x0) {
    ReleaseSRWLockExclusive(SRWLock);
  }
  return;
}


