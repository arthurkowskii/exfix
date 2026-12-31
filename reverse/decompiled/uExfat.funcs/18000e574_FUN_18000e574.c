// FUN_18000e574 @ 18000e574

void FUN_18000e574(PSRWLOCK param_1)

{
  ulonglong local_c8 [8];
  undefined1 local_88 [64];
  undefined1 local_48 [64];
  
  FUN_180008944((undefined4 *)local_c8);
  AcquireSRWLockExclusive(param_1);
  if (*(char *)&param_1[8].Ptr != '\0') {
    FUN_1800116f0((longlong)local_c8,(longlong)(param_1 + 1));
  }
  if (*(char *)&param_1[0x10].Ptr != '\0') {
    FUN_1800116f0((longlong)local_88,(longlong)(param_1 + 9));
  }
  if (*(char *)&param_1[0x18].Ptr != '\0') {
    FUN_1800116f0((longlong)local_48,(longlong)(param_1 + 0x11));
  }
  ReleaseSRWLockExclusive(param_1);
  FUN_18000e028(local_c8);
  FUN_18000905c((longlong)local_c8);
  return;
}


