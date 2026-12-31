// FUN_18000e344 @ 18000e344

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_18000e344(char *param_1,undefined4 param_2,uint param_3,int param_4)

{
  PSRWLOCK pRVar1;
  bool bVar2;
  char cVar3;
  
  if (*param_1 == '\0') {
    return;
  }
  bVar2 = FUN_180009fbc((longlong)param_1);
  if (!bVar2) {
    return;
  }
  pRVar1 = *(PSRWLOCK *)(param_1 + 0x18);
  if (param_3 == 0xfe) {
    FUN_18000e574(pRVar1);
  }
  else {
    if (199 < param_3) {
      if ((int)param_3 < 0x100) {
        return;
      }
      if (0x1ff < param_3) {
        return;
      }
    }
    AcquireSRWLockExclusive(pRVar1);
    if (((param_3 < 8) && ((0xccU >> (param_3 & 0x1f) & 1) != 0)) || (param_3 - 0x100 < 0x80)) {
      FUN_18000e53c((ushort *)(pRVar1 + 1),param_3,param_2);
      cVar3 = *(char *)&pRVar1[8].Ptr;
    }
    else {
      cVar3 = FUN_18000e504((ushort *)(pRVar1 + 9),param_3,param_2,param_4);
    }
    if (pRVar1 != (PSRWLOCK)0x0) {
      ReleaseSRWLockExclusive(pRVar1);
    }
    if (cVar3 == '\0') {
      return;
    }
  }
  if ((DAT_180027218 == '\0') &&
     ((DAT_180027220 == (code *)0x0 || (cVar3 = (*DAT_180027220)(), cVar3 == '\0')))) {
    pRVar1 = (PSRWLOCK)(param_1 + 0x20);
    AcquireSRWLockExclusive(pRVar1);
    FUN_18000a17c(param_1);
    if (pRVar1 != (PSRWLOCK)0x0) {
      ReleaseSRWLockExclusive(pRVar1);
    }
  }
  return;
}


