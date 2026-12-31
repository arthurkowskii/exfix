// FUN_180017010 @ 180017010

void FUN_180017010(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  HANDLE hObject;
  DWORD dwErrCode;
  BOOL BVar1;
  undefined8 unaff_retaddr;
  
  hObject = (HANDLE)*param_1;
  if (hObject != (HANDLE)0x0) {
    dwErrCode = GetLastError();
    BVar1 = CloseHandle(hObject);
    if (BVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_180016b78(unaff_retaddr,0x9dd,param_3,param_4);
    }
    SetLastError(dwErrCode);
  }
  *param_1 = param_2;
  return;
}


