// thunk_FUN_180008578 @ 18000803c

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void thunk_FUN_180008578(undefined8 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  DWORD DVar5;
  BOOL BVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  bool bVar10;
  int aiStackX_8 [2];
  undefined8 uStackX_10;
  undefined8 uStackX_20;
  undefined4 *in_stack_00000038;
  undefined1 auStack_1438 [1024];
  wchar_t awStack_1038 [2048];
  ulonglong uStack_38;
  undefined8 uStack_30;
  
  uStack_30 = 0x180008596;
  lVar7 = FUN_18001cdd0();
  lVar7 = -lVar7;
  uStack_38 = DAT_1800261c0 ^ (longlong)awStack_1038 + lVar7 + 0x1010;
  *(undefined8 *)((longlong)&uStack_30 + lVar7) = 0x1800085c8;
  memset((void *)((longlong)awStack_1038 + lVar7 + 0x1030),0,0x98);
  awStack_1038[0] = L'\0';
  auStack_1438[0] = 0;
  uVar8 = *in_stack_00000038;
  uVar1 = in_stack_00000038[1];
  *(undefined4 *)((longlong)aiStackX_8 + lVar7 + -8) = uVar8;
  *(undefined4 *)((longlong)aiStackX_8 + lVar7 + -4) = uVar1;
  *(undefined8 *)((longlong)&uStack_30 + lVar7) = 0x1800085f0;
  iVar4 = FUN_18000e4ac(uVar8);
  iVar2 = in_stack_00000038[2];
  *(undefined4 *)((longlong)awStack_1038 + lVar7 + 0x1030) = 1;
  uVar8 = 0;
  if (iVar2 == 1) {
    uVar8 = 8;
  }
  *(undefined4 *)((longlong)awStack_1038 + lVar7 + 0x1034) = uVar8;
  LOCK();
  UNLOCK();
  *(undefined8 *)(auStack_1438 + lVar7 + 0x1448) = 0;
  *(int *)((longlong)aiStackX_8 + lVar7) = DAT_180027180 + 1;
  *(undefined8 *)((longlong)&uStack_30 + lVar7) = 0x180008629;
  DAT_180027180 = DAT_180027180 + 1;
  DVar5 = GetCurrentThreadId();
  puVar9 = (undefined1 *)((longlong)awStack_1038 + lVar7 + 0x1010);
  *(undefined4 *)(auStack_1438 + lVar7 + 0x1470) = param_2;
  *(DWORD *)(auStack_1438 + lVar7 + 0x1450) = DVar5;
  *(int *)(auStack_1438 + lVar7 + 0x1474) = iVar4;
  *(undefined **)(auStack_1438 + lVar7 + 0x1468) = &DAT_180021648;
  *(undefined8 *)(auStack_1438 + lVar7 + 0x1458) = 0;
  *(undefined8 *)(auStack_1438 + lVar7 + 0x1460) = 0;
  *(undefined8 *)(auStack_1438 + lVar7 + 0x1478) = 0;
  *(undefined8 *)(auStack_1438 + lVar7 + 0x1480) = 0;
  *(undefined8 *)(auStack_1438 + lVar7 + 0x1488) = 0;
  if (DAT_180027238 != (code *)0x0) {
    *(undefined8 *)((longlong)&uStack_30 + lVar7) = 0x180008687;
    (*DAT_180027238)();
    puVar9 = (undefined1 *)((longlong)awStack_1038 + lVar7 + 0x1010);
  }
  if (DAT_180027250 != (code *)0x0) {
    *(undefined8 *)(puVar9 + -8) = 0x1800086a7;
    (*DAT_180027250)(puVar9 + 0x20);
  }
  if (DAT_180027248 != (code *)0x0) {
    *(undefined8 *)(puVar9 + -8) = 0x1800086c7;
    (*DAT_180027248)(puVar9 + 0x20,auStack_1438,0x400);
  }
  if (DAT_180027240 != (code *)0x0) {
    *(undefined8 *)(puVar9 + -8) = 0x1800086dd;
    (*DAT_180027240)(puVar9 + 0x20);
  }
  if ((DAT_180027208 != (code *)0x0) && ((puVar9[0x24] & 2) == 0)) {
    *(undefined8 *)(puVar9 + -8) = 0x1800086fa;
    (*DAT_180027208)(puVar9 + 0x20);
  }
  if (-1 < *(int *)(puVar9 + 0x28)) {
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar9 + -8) = &UNK_180008813;
    FUN_180016b68();
  }
  if (DAT_180027279 == '\0') {
    if (DAT_180027280 == (code *)0x0) {
      *(undefined8 *)(puVar9 + -8) = 0x18000872a;
      BVar6 = IsDebuggerPresent();
      bVar10 = BVar6 == 0;
    }
    else {
      *(undefined8 *)(puVar9 + -8) = 0x18000871f;
      cVar3 = (*DAT_180027280)();
      bVar10 = cVar3 == '\0';
    }
    if (!bVar10) goto LAB_180008733;
  }
  else {
LAB_180008733:
    if ((puVar9[0x24] & 2) == 0) {
      if ((DAT_180027288 != (code *)0x0) && (DAT_180027268 == '\0')) {
        *(undefined8 *)(puVar9 + -8) = 0x18000878e;
        (*DAT_180027288)(puVar9 + 0x20,awStack_1038,0x800);
      }
      if (awStack_1038[0] == L'\0') {
        *(undefined8 *)(puVar9 + -8) = 0x1800087ac;
        FUN_18000abec(awStack_1038,0x800,(int *)(puVar9 + 0x20));
      }
      *(undefined8 *)(puVar9 + -8) = 0x1800087ba;
      OutputDebugStringW(awStack_1038);
      goto LAB_1800087bf;
    }
  }
  if ((DAT_180027288 != (code *)0x0) && (DAT_180027268 == '\0')) {
    *(undefined8 *)(puVar9 + -8) = 0x18000875e;
    (*DAT_180027288)(puVar9 + 0x20,0,0);
  }
LAB_1800087bf:
  if ((((puVar9[0x24] & 4) != 0) || (DAT_180027278 != '\0')) && (DAT_180027228 != (code *)0x0)) {
    *(undefined8 *)(puVar9 + -8) = 0x1800087e0;
    (*DAT_180027228)();
  }
  if ((puVar9[0x24] & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar9 + -8) = &UNK_18000881e;
    FUN_18001697c((longlong)(puVar9 + 0x20));
  }
  *(undefined8 *)(puVar9 + -8) = 0x1800087f6;
  return;
}


