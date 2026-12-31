// FUN_18000a09c @ 18000a09c

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

int FUN_18000a09c(void)

{
  code *pcVar1;
  int iVar2;
  
  if (DAT_180026a04 != 0) {
    return DAT_180026a04;
  }
  if (DAT_1800269e8 == 0) {
LAB_18000a155:
    iVar2 = 0;
  }
  else {
    AcquireSRWLockExclusive((PSRWLOCK)&DAT_1800269f0);
    if (DAT_180026a48 == 0) {
      DAT_180026a48 = 0;
      pcVar1 = DAT_1800270e0;
      if ((DAT_1800270e0 != (code *)0x0) || (pcVar1 = DAT_1800270d8, DAT_1800270d8 != (code *)0x0))
      {
        (*pcVar1)(&DAT_180026a48,thunk_FUN_18000bce0,&DAT_1800269e8);
      }
      if (DAT_180026a48 == 0) {
        ReleaseSRWLockExclusive((PSRWLOCK)&DAT_1800269f0);
        goto LAB_18000a155;
      }
      DAT_180026a04 = 1;
    }
    iVar2 = DAT_180026a04;
    ReleaseSRWLockExclusive((PSRWLOCK)&DAT_1800269f0);
  }
  return iVar2;
}


