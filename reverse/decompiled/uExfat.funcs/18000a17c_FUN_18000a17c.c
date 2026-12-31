// FUN_18000a17c @ 18000a17c

void FUN_18000a17c(PVOID param_1)

{
  longlong *plVar1;
  DWORD dwErrCode;
  PTP_TIMER p_Var2;
  _FILETIME local_res8;
  
  plVar1 = (longlong *)((longlong)param_1 + 0x30);
  if (*(char *)((longlong)param_1 + 0x41) == '\0') {
    if (*plVar1 == 0) {
      dwErrCode = GetLastError();
      p_Var2 = CreateThreadpoolTimer(FUN_180007f90,param_1,(PTP_CALLBACK_ENVIRON)0x0);
      FUN_180016f78(plVar1,p_Var2);
      SetLastError(dwErrCode);
    }
    if ((PTP_TIMER)*plVar1 != (PTP_TIMER)0x0) {
      local_res8.dwLowDateTime = 0x4d2fa200;
      local_res8.dwHighDateTime = 0xffffffff;
      SetThreadpoolTimer((PTP_TIMER)*plVar1,&local_res8,0,75000);
      *(undefined1 *)((longlong)param_1 + 0x41) = 1;
    }
  }
  return;
}


