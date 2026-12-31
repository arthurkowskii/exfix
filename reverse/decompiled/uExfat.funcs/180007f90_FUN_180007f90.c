// FUN_180007f90 @ 180007f90

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_180007f90(undefined8 param_1,char *param_2)

{
  PSRWLOCK SRWLock;
  char cVar1;
  bool bVar2;
  
  if (*param_2 != '\0') {
    SRWLock = (PSRWLOCK)(param_2 + 0x20);
    AcquireSRWLockExclusive(SRWLock);
    param_2[0x41] = '\0';
    if (SRWLock != (PSRWLOCK)0x0) {
      ReleaseSRWLockExclusive(SRWLock);
    }
    if (DAT_180027218 == '\0') {
      if ((DAT_180027220 != (code *)0x0) && (cVar1 = (*DAT_180027220)(), cVar1 != '\0')) {
        return;
      }
      bVar2 = FUN_180009fbc((longlong)param_2);
      if (bVar2) {
        FUN_18000bbbc((LPCRITICAL_SECTION)(*(PSRWLOCK *)(param_2 + 0x18) + 0x19),
                      *(PSRWLOCK *)(param_2 + 0x18));
        FUN_18000e574(*(PSRWLOCK *)(param_2 + 0x18));
      }
    }
  }
  return;
}


