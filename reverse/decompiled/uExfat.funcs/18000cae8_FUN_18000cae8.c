// FUN_18000cae8 @ 18000cae8

void FUN_18000cae8(undefined4 *param_1)

{
  PSRWLOCK SRWLock;
  PTP_TIMER pti;
  PTP_TIMER local_res8;
  
  *param_1 = 0;
  SRWLock = (PSRWLOCK)(param_1 + 2);
  local_res8 = *(PTP_TIMER *)(param_1 + 4);
  *(undefined8 *)(param_1 + 4) = 0;
  AcquireSRWLockExclusive(SRWLock);
  FUN_18000e138((longlong)param_1);
  if (SRWLock != (PSRWLOCK)0x0) {
    ReleaseSRWLockExclusive(SRWLock);
  }
  FUN_180016f78(&local_res8,0);
  pti = local_res8;
  if (local_res8 != (PTP_TIMER)0x0) {
    SetThreadpoolTimer(local_res8,(PFILETIME)0x0,0,0);
    WaitForThreadpoolTimerCallbacks(pti,1);
    CloseThreadpoolTimer(pti);
  }
  return;
}


