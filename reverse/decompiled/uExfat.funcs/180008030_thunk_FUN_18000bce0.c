// thunk_FUN_18000bce0 @ 180008030

void thunk_FUN_18000bce0(int *param_1)

{
  PSRWLOCK SRWLock;
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (*param_1 != 0) {
    SRWLock = (PSRWLOCK)(param_1 + 2);
    AcquireSRWLockExclusive(SRWLock);
    piVar1 = *(int **)(param_1 + 0x12);
    for (piVar3 = *(int **)(param_1 + 0x10); piVar3 != piVar1; piVar3 = piVar3 + 4) {
      LOCK();
      **(uint **)(piVar3 + 2) = **(uint **)(piVar3 + 2) & (-(uint)(*piVar3 != 0) & 0x83a) - 0x83f;
      UNLOCK();
    }
    *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_1 + 0x10);
    iVar2 = 1;
    if (param_1[7] + 1 != 0) {
      iVar2 = param_1[7] + 1;
    }
    param_1[7] = iVar2;
    if (SRWLock != (PSRWLOCK)0x0) {
      ReleaseSRWLockExclusive(SRWLock);
    }
  }
  return;
}


