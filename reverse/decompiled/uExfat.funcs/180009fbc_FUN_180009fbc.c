// FUN_180009fbc @ 180009fbc

bool FUN_180009fbc(longlong param_1)

{
  PSRWLOCK SRWLock;
  DWORD dwErrCode;
  uint uVar1;
  ulonglong uVar2;
  longlong local_res8;
  
  if (*(longlong *)(param_1 + 0x18) == 0) {
    dwErrCode = GetLastError();
    if (*(longlong *)(param_1 + 0x18) == 0) {
      if (*(longlong *)(param_1 + 0x10) == 0) {
        local_res8 = 0;
        uVar1 = FUN_18000967c(*(undefined8 *)(param_1 + 8),&local_res8);
        if ((-1 < (int)uVar1) && (*(longlong *)(param_1 + 0x10) == 0)) {
          *(longlong *)(param_1 + 0x10) = local_res8;
        }
      }
      uVar2 = -(ulonglong)(*(longlong *)(param_1 + 0x10) != 0) &
              *(longlong *)(param_1 + 0x10) + 0x20U;
    }
    else {
      uVar2 = 0;
    }
    SRWLock = (PSRWLOCK)(param_1 + 0x20);
    AcquireSRWLockExclusive(SRWLock);
    if (*(longlong *)(param_1 + 0x18) == 0) {
      *(ulonglong *)(param_1 + 0x18) = uVar2;
    }
    if (SRWLock != (PSRWLOCK)0x0) {
      ReleaseSRWLockExclusive(SRWLock);
    }
    SetLastError(dwErrCode);
  }
  return *(longlong *)(param_1 + 0x18) != 0;
}


