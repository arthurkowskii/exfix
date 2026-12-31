// FUN_180009bf8 @ 180009bf8

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_180009bf8(undefined8 *param_1,longlong param_2,ulonglong param_3)

{
  WCHAR WVar1;
  WCHAR *pWVar2;
  HANDLE pvVar3;
  HANDLE pvVar4;
  WCHAR *pWVar5;
  undefined4 uVar6;
  longlong lVar7;
  uint uVar8;
  uint lInitialCount;
  uint lMaximumCount;
  ulonglong uVar9;
  LPCWSTR pWVar10;
  undefined8 unaff_retaddr;
  undefined1 auStackY_268 [32];
  WCHAR local_238 [264];
  ulonglong local_28;
  
  local_28 = DAT_1800261c0 ^ (ulonglong)auStackY_268;
  if ((param_3 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_180016b68();
  }
  pWVar5 = local_238;
  lVar7 = 0x104;
  do {
    if ((lVar7 == -0x7ffffefa) ||
       (WVar1 = *(WCHAR *)((param_2 - (longlong)local_238) + (longlong)pWVar5), WVar1 == L'\0'))
    break;
    *pWVar5 = WVar1;
    pWVar5 = pWVar5 + 1;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  pWVar2 = pWVar5 + -1;
  if (lVar7 != 0) {
    pWVar2 = pWVar5;
  }
  *pWVar2 = L'\0';
  FUN_180011258(local_238,lVar7,0x1800217d8);
  uVar8 = (uint)(param_3 >> 2) & 0x7fffffff;
  pWVar10 = local_238;
  pvVar4 = (HANDLE)(ulonglong)uVar8;
  uVar9 = 1;
  if ((param_3 >> 2 & 0x7fffffff) != 0) {
    uVar9 = (ulonglong)uVar8;
  }
  pvVar3 = CreateSemaphoreExW((LPSECURITY_ATTRIBUTES)0x0,uVar8,(LONG)uVar9,pWVar10,0,0x1f0003);
  if (pvVar3 == (HANDLE)0x0) {
    uVar8 = FUN_18000af20();
    pvVar3 = pvVar4;
    if (-1 < (int)uVar8) goto LAB_180009d0a;
    uVar6 = 0x88;
LAB_180009cde:
    FUN_180010c94(unaff_retaddr,uVar6);
  }
  else {
    GetLastError();
    FUN_180017010(param_1,pvVar3,uVar9,pWVar10);
LAB_180009d0a:
    FUN_180011258(local_238,pvVar3,0x1800217e0);
    uVar8 = (uint)(param_3 >> 0x20);
    pWVar10 = local_238;
    lInitialCount = uVar8 >> 1;
    lMaximumCount = 1;
    if (uVar8 >> 1 != 0) {
      lMaximumCount = lInitialCount;
    }
    uVar9 = (ulonglong)lMaximumCount;
    pvVar4 = CreateSemaphoreExW((LPSECURITY_ATTRIBUTES)0x0,lInitialCount,lMaximumCount,pWVar10,0,
                                0x1f0003);
    if (pvVar4 == (HANDLE)0x0) {
      uVar8 = FUN_18000af20();
      if ((int)uVar8 < 0) {
        uVar6 = 0x8d;
        goto LAB_180009cde;
      }
    }
    else {
      GetLastError();
      FUN_180017010(param_1 + 1,pvVar4,uVar9,pWVar10);
    }
    uVar8 = 0;
  }
  return uVar8;
}


