// FUN_180008f34 @ 180008f34

void FUN_180008f34(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  BOOL BVar1;
  undefined8 unaff_retaddr;
  
  if ((HANDLE)param_1[1] != (HANDLE)0x0) {
    BVar1 = CloseHandle((HANDLE)param_1[1]);
    if (BVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_180016b78(unaff_retaddr,0x9dd,param_3,param_4);
    }
  }
  if ((HANDLE)*param_1 != (HANDLE)0x0) {
    BVar1 = CloseHandle((HANDLE)*param_1);
    if (BVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_180016b78(unaff_retaddr,0x9dd,param_3,param_4);
    }
  }
  return;
}


