// FUN_180007eb0 @ 180007eb0

void FUN_180007eb0(undefined8 param_1,char *param_2)

{
  PSRWLOCK SRWLock;
  longlong *plVar1;
  
  if (*param_2 != '\0') {
    SRWLock = (PSRWLOCK)(param_2 + 0x28);
    AcquireSRWLockExclusive(SRWLock);
    plVar1 = (longlong *)(param_2 + 0xe8);
    if (0xb < (ulonglong)(*(longlong *)(param_2 + 0xf0) - *plVar1)) {
      FUN_180017090(plVar1);
      *(longlong *)(param_2 + 0xf0) = *plVar1;
    }
    param_2[0x40] = '\0';
    if (SRWLock != (PSRWLOCK)0x0) {
      ReleaseSRWLockExclusive(SRWLock);
    }
  }
  return;
}


