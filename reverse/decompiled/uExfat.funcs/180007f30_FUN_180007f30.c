// FUN_180007f30 @ 180007f30

void FUN_180007f30(void)

{
  if (DAT_1800269e8 != 0) {
    AcquireSRWLockExclusive((PSRWLOCK)&DAT_1800269f0);
    if (DAT_1800269e8 != 0) {
      FUN_18000e138(0x1800269e8);
      DAT_180026a00 = 0;
    }
    ReleaseSRWLockExclusive((PSRWLOCK)&DAT_1800269f0);
  }
  return;
}


