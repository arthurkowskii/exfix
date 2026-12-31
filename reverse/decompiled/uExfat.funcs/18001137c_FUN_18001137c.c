// FUN_18001137c @ 18001137c

void FUN_18001137c(uint *param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  int local_18 [2];
  uint *local_10;
  
  if (DAT_1800269e8 == 0) {
    return;
  }
  AcquireSRWLockExclusive((PSRWLOCK)&DAT_1800269f0);
  if ((param_3 != 0) && (param_3 == DAT_180026a04)) {
    local_18[1] = 0;
    local_18[0] = param_2;
    local_10 = param_1;
    uVar1 = FUN_180016dd4((longlong *)&DAT_180026a28,local_18,0x10);
    if ((char)uVar1 != '\0') goto LAB_1800113f8;
  }
  LOCK();
  *param_1 = *param_1 & (-(uint)(param_2 != 0) & 0x83a) - 0x83f;
  UNLOCK();
LAB_1800113f8:
  ReleaseSRWLockExclusive((PSRWLOCK)&DAT_1800269f0);
  return;
}


