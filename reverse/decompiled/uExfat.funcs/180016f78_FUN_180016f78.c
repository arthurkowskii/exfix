// FUN_180016f78 @ 180016f78

void FUN_180016f78(undefined8 *param_1,undefined8 param_2)

{
  PTP_TIMER pti;
  DWORD dwErrCode;
  
  pti = (PTP_TIMER)*param_1;
  if (pti != (PTP_TIMER)0x0) {
    dwErrCode = GetLastError();
    SetThreadpoolTimer(pti,(PFILETIME)0x0,0,0);
    WaitForThreadpoolTimerCallbacks(pti,1);
    CloseThreadpoolTimer(pti);
    SetLastError(dwErrCode);
  }
  *param_1 = param_2;
  return;
}


