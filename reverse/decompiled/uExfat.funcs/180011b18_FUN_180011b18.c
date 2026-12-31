// FUN_180011b18 @ 180011b18

void FUN_180011b18(LPCRITICAL_SECTION param_1,PSRWLOCK param_2,longlong param_3)

{
  undefined8 *puVar1;
  
  if (param_3 != 0) {
    EnterCriticalSection(param_1);
    AcquireSRWLockExclusive(param_2);
    if (param_3 - 1U <
        (ulonglong)(*(longlong *)&param_1[1].LockCount - (longlong)param_1[1].DebugInfo) >> 4) {
      puVar1 = (undefined8 *)((longlong)param_1[1].DebugInfo + (param_3 - 1U) * 0x10);
      *puVar1 = 0;
      puVar1[1] = 0;
    }
    if (param_2 != (PSRWLOCK)0x0) {
      ReleaseSRWLockExclusive(param_2);
    }
    if (param_1 != (LPCRITICAL_SECTION)0x0) {
      LeaveCriticalSection(param_1);
    }
  }
  return;
}


