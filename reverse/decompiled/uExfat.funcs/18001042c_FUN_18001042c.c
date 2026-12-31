// FUN_18001042c @ 18001042c

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

int FUN_18001042c(int *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  DWORD DVar2;
  BOOL BVar3;
  int iVar4;
  HANDLE pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 unaff_retaddr;
  
  if ((DAT_180027218 == '\0') &&
     ((DAT_180027220 == (code *)0x0 || (cVar1 = (*DAT_180027220)(), cVar1 == '\0')))) {
    pvVar5 = *(HANDLE *)(param_1 + 2);
    uVar7 = 0;
    uVar6 = 0xffffffff;
    DVar2 = WaitForSingleObjectEx(pvVar5,0xffffffff,0);
    if (DVar2 == 0x102) {
      pvVar5 = (HANDLE)0x0;
    }
    else if ((DVar2 & 0xffffff7f) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18000a22c(unaff_retaddr,uVar6,uVar7,param_4);
    }
    *param_1 = *param_1 + -1;
    iVar4 = *param_1;
    if (iVar4 == 0) {
      FUN_180017010((undefined8 *)(param_1 + 4),0,uVar7,param_4);
      uVar6 = 0;
      FUN_180017010((undefined8 *)(param_1 + 6),0,uVar7,param_4);
      if (pvVar5 != (HANDLE)0x0) {
        DVar2 = GetLastError();
        BVar3 = ReleaseMutex(pvVar5);
        if (BVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_180016b78(unaff_retaddr,0x9e7,uVar7,param_4);
        }
        SetLastError(DVar2);
      }
      FUN_180008a80((undefined8 *)(param_1 + 10));
      FUN_180008f34((undefined8 *)(param_1 + 4),uVar6,uVar7,param_4);
      if ((*(HANDLE *)(param_1 + 2) != (HANDLE)0x0) &&
         (BVar3 = CloseHandle(*(HANDLE *)(param_1 + 2)), BVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_180016b78(unaff_retaddr,0x9dd,uVar7,param_4);
      }
      pvVar5 = GetProcessHeap();
      iVar4 = HeapFree(pvVar5,0,param_1);
    }
    else if ((pvVar5 != (HANDLE)0x0) && (iVar4 = ReleaseMutex(pvVar5), iVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_180016b78(unaff_retaddr,0x9e7,uVar7,param_4);
    }
  }
  else {
    *param_1 = *param_1 + -1;
    iVar4 = *param_1;
  }
  return iVar4;
}


