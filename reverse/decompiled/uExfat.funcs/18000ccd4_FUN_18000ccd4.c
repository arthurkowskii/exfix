// FUN_18000ccd4 @ 18000ccd4

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18000ccd4(char *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  PSRWLOCK SRWLock;
  longlong *plVar1;
  char cVar2;
  DWORD dwErrCode;
  PTP_TIMER p_Var3;
  undefined1 auStack_78 [32];
  _FILETIME local_58;
  undefined4 local_50;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined4 local_48;
  ulonglong local_40;
  
  local_40 = DAT_1800261c0 ^ (ulonglong)auStack_78;
  if ((*param_1 != '\0') && (DAT_180027218 == '\0')) {
    if ((DAT_180027220 != (code *)0x0) && (cVar2 = (*DAT_180027220)(), cVar2 != '\0')) {
      return;
    }
    SRWLock = (PSRWLOCK)(param_1 + 0x28);
    AcquireSRWLockExclusive(SRWLock);
    local_4a = 0;
    local_50 = param_2;
    local_4c = param_3;
    local_48 = param_4;
    FUN_180016dd4((longlong *)(param_1 + 0xe8),&local_50,0xc);
    plVar1 = (longlong *)(param_1 + 0x38);
    if (param_1[0x40] == '\0') {
      if (*plVar1 == 0) {
        dwErrCode = GetLastError();
        p_Var3 = CreateThreadpoolTimer(FUN_180007eb0,param_1,(PTP_CALLBACK_ENVIRON)0x0);
        FUN_180016f78(plVar1,p_Var3);
        SetLastError(dwErrCode);
      }
      if ((PTP_TIMER)*plVar1 != (PTP_TIMER)0x0) {
        local_58.dwLowDateTime = 0xfd050f80;
        local_58.dwHighDateTime = 0xffffffff;
        SetThreadpoolTimer((PTP_TIMER)*plVar1,&local_58,0,0x4e2);
        param_1[0x40] = '\x01';
      }
    }
    if (SRWLock != (PSRWLOCK)0x0) {
      ReleaseSRWLockExclusive(SRWLock);
    }
  }
  return;
}


