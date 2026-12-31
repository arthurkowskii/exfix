// FUN_1800117e4 @ 1800117e4

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1800117e4(longlong param_1,undefined8 param_2,ulonglong *param_3)

{
  WCHAR WVar1;
  DWORD DVar2;
  BOOL BVar3;
  uint uVar4;
  WCHAR *pWVar5;
  HANDLE hObject;
  ulonglong uVar6;
  HANDLE hObject_00;
  ulonglong uVar7;
  WCHAR *pWVar8;
  int *piVar9;
  LPCWSTR pWVar10;
  longlong lVar11;
  undefined8 unaff_retaddr;
  undefined1 auStack_268 [32];
  int local_248;
  int local_244 [3];
  WCHAR local_238 [264];
  ulonglong local_28;
  
  local_28 = DAT_1800261c0 ^ (ulonglong)auStack_268;
  *param_3 = 0;
  pWVar8 = local_238;
  lVar11 = 0x104;
  do {
    if ((lVar11 == -0x7ffffefa) ||
       (WVar1 = *(WCHAR *)((param_1 - (longlong)local_238) + (longlong)pWVar8), WVar1 == L'\0'))
    break;
    *pWVar8 = WVar1;
    pWVar8 = pWVar8 + 1;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  pWVar5 = pWVar8 + -1;
  if (lVar11 != 0) {
    pWVar5 = pWVar8;
  }
  *pWVar5 = L'\0';
  FUN_180011258(local_238,pWVar8,0x1800217d8);
  pWVar10 = local_238;
  hObject = OpenSemaphoreW(0x1f0003,0,pWVar10);
  if (hObject == (HANDLE)0x0) {
    DVar2 = GetLastError();
    if (DVar2 != 2) {
      uVar6 = FUN_180010c74(unaff_retaddr,0xcd);
      return uVar6;
    }
  }
  else {
    piVar9 = local_244;
    local_244[0] = 0;
    local_248 = 0;
    uVar6 = FUN_18000b288(hObject,piVar9);
    uVar7 = uVar6 & 0xffffffff;
    if ((int)uVar6 < 0) {
      uVar6 = uVar6 & 0xffffffff;
      FUN_180010c94(unaff_retaddr,0xd3);
      BVar3 = CloseHandle(hObject);
      if (BVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_180016b78(unaff_retaddr,0x9dd,pWVar10,uVar6);
      }
      goto LAB_180011a04;
    }
    FUN_180011258(local_238,piVar9,0x1800217e0);
    pWVar10 = local_238;
    hObject_00 = OpenSemaphoreW(0x1f0003,0,pWVar10);
    if (hObject_00 == (HANDLE)0x0) {
      uVar4 = FUN_180010c74(unaff_retaddr,0xd9);
      uVar7 = (ulonglong)uVar4;
      BVar3 = CloseHandle(hObject);
      if (BVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_180016b78(unaff_retaddr,0x9dd,pWVar10,lVar11);
      }
      goto LAB_180011a04;
    }
    uVar6 = FUN_18000b288(hObject_00,&local_248);
    if ((int)uVar6 < 0) {
      uVar7 = uVar6 & 0xffffffff;
      FUN_180010c94(unaff_retaddr,0xdb);
      BVar3 = CloseHandle(hObject_00);
      if (BVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_180016b78(unaff_retaddr,0x9dd,pWVar10,uVar7);
      }
      BVar3 = CloseHandle(hObject);
      if (BVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_180016b78(unaff_retaddr,0x9dd,pWVar10,uVar7);
      }
      return uVar6 & 0xffffffff;
    }
    BVar3 = CloseHandle(hObject_00);
    if (BVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_180016b78(unaff_retaddr,0x9dd,pWVar10,lVar11);
    }
    *param_3 = (longlong)local_248 << 0x1f | (longlong)local_244[0];
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_180016b78(unaff_retaddr,0x9dd,pWVar10,lVar11);
    }
  }
  uVar7 = 0;
LAB_180011a04:
  return uVar7;
}


