// FUN_1800105bc @ 1800105bc

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1800105bc(int *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  DWORD DVar2;
  BOOL BVar3;
  HANDLE pvVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 unaff_retaddr;
  ulonglong local_c8 [8];
  undefined1 local_88 [64];
  undefined1 local_48 [64];
  
  if ((DAT_180027218 == '\0') &&
     ((DAT_180027220 == (code *)0x0 || (cVar1 = (*DAT_180027220)(), cVar1 == '\0')))) {
    pvVar4 = *(HANDLE *)(param_1 + 2);
    uVar6 = 0;
    uVar5 = 0xffffffff;
    DVar2 = WaitForSingleObjectEx(pvVar4,0xffffffff,0);
    if (DVar2 == 0x102) {
      pvVar4 = (HANDLE)0x0;
    }
    else if ((DVar2 & 0xffffff7f) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18000a22c(unaff_retaddr,uVar5,uVar6,param_4);
    }
    *param_1 = *param_1 + -1;
    if (*param_1 == 0) {
      FUN_180017010((undefined8 *)(param_1 + 4),0,uVar6,param_4);
      uVar5 = 0;
      FUN_180017010((undefined8 *)(param_1 + 6),0,uVar6,param_4);
      if (pvVar4 != (HANDLE)0x0) {
        DVar2 = GetLastError();
        BVar3 = ReleaseMutex(pvVar4);
        if (BVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_180016b78(unaff_retaddr,0x9e7,uVar6,param_4);
        }
        SetLastError(DVar2);
      }
      FUN_180008c70((longlong)(param_1 + 8));
      FUN_180008f34((undefined8 *)(param_1 + 4),uVar5,uVar6,param_4);
      if ((*(HANDLE *)(param_1 + 2) != (HANDLE)0x0) &&
         (BVar3 = CloseHandle(*(HANDLE *)(param_1 + 2)), BVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_180016b78(unaff_retaddr,0x9dd,uVar6,param_4);
      }
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,0,param_1);
    }
    else if ((pvVar4 != (HANDLE)0x0) && (BVar3 = ReleaseMutex(pvVar4), BVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_180016b78(unaff_retaddr,0x9e7,uVar6,param_4);
    }
  }
  else {
    *param_1 = *param_1 + -1;
    if (*param_1 == 0) {
      FUN_180008944((undefined4 *)local_c8);
      if ((char)param_1[0x18] != '\0') {
        FUN_1800116f0((longlong)local_c8,(longlong)(param_1 + 10));
      }
      if ((char)param_1[0x28] != '\0') {
        FUN_1800116f0((longlong)local_88,(longlong)(param_1 + 0x1a));
      }
      if ((char)param_1[0x38] != '\0') {
        FUN_1800116f0((longlong)local_48,(longlong)(param_1 + 0x2a));
      }
      FUN_18000e028(local_c8);
      FUN_18000905c((longlong)local_c8);
    }
  }
  return;
}


