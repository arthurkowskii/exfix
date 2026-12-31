// FUN_180007df0 @ 180007df0

void FUN_180007df0(undefined8 param_1,int *param_2)

{
  PSRWLOCK SRWLock;
  
  if (*param_2 != 0) {
    SRWLock = (PSRWLOCK)(param_2 + 2);
    AcquireSRWLockExclusive(SRWLock);
    if (*param_2 != 0) {
      FUN_18000e138((longlong)param_2);
      *(undefined1 *)(param_2 + 6) = 0;
    }
    if (SRWLock != (PSRWLOCK)0x0) {
      ReleaseSRWLockExclusive(SRWLock);
    }
  }
  return;
}


