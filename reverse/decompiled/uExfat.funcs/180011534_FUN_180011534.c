// FUN_180011534 @ 180011534

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_180011534(char *param_1,ulonglong *param_2,longlong param_3)

{
  PSRWLOCK SRWLock;
  ulonglong *puVar1;
  PSRWLOCK SRWLock_00;
  char cVar2;
  bool bVar3;
  
  *param_2 = 0;
  if ((*param_1 != '\0') && (DAT_180027218 == '\0')) {
    if ((DAT_180027220 != (code *)0x0) && (cVar2 = (*DAT_180027220)(), cVar2 != '\0')) {
      return;
    }
    bVar3 = FUN_180009fbc((longlong)param_1);
    if (bVar3) {
      SRWLock = (PSRWLOCK)(param_1 + 0x20);
      AcquireSRWLockExclusive(SRWLock);
      puVar1 = (ulonglong *)(param_1 + 0xe0);
      if ((*puVar1 == 0) &&
         (SRWLock_00 = *(PSRWLOCK *)(param_1 + 0x18), SRWLock_00 != (PSRWLOCK)0x0)) {
        *puVar1 = 0;
        AcquireSRWLockExclusive(SRWLock_00);
        FUN_180011658((longlong)(SRWLock_00 + 0x19),puVar1,0x180007e50,(longlong)param_1);
        ReleaseSRWLockExclusive(SRWLock_00);
      }
      FUN_180011658((longlong)(param_1 + 0x98),param_2,param_3,0);
      if (*param_2 != 0) {
        *param_2 = *param_2 | 0x80000000;
      }
      if (SRWLock != (PSRWLOCK)0x0) {
        ReleaseSRWLockExclusive(SRWLock);
      }
    }
  }
  return;
}


