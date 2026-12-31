// FUN_180008300 @ 180008300

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_180008300(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined4 *param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  DWORD DVar5;
  uint uVar6;
  BOOL BVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  bool bVar12;
  DWORD aDStackX_8 [2];
  undefined8 auStackX_10 [2];
  undefined1 local_1438 [1024];
  wchar_t local_1038 [2044];
  undefined8 uStack_40;
  
  uStack_40 = 0x180008322;
  lVar8 = FUN_18001cdd0();
  lVar8 = -lVar8;
  *(undefined8 *)((longlong)local_1038 + lVar8 + 0xff8) = 0x180008347;
  memset((void *)((longlong)local_1038 + lVar8 + 0x1020),0,0x98);
  puVar3 = param_7;
  local_1038[0] = L'\0';
  local_1438[0] = 0;
  uVar10 = *param_7;
  uVar1 = param_7[1];
  *(undefined4 *)((longlong)local_1038 + lVar8 + 0x1028) = uVar10;
  *(undefined4 *)((longlong)local_1038 + lVar8 + 0x102c) = uVar1;
  *(undefined8 *)((longlong)local_1038 + lVar8 + 0xff8) = 0x18000836f;
  uVar9 = FUN_18000e330(uVar10);
  iVar2 = puVar3[2];
  *(undefined4 *)((longlong)local_1038 + lVar8 + 0x1020) = 3;
  uVar10 = 0;
  if (iVar2 == 1) {
    uVar10 = 8;
  }
  *(undefined4 *)((longlong)local_1038 + lVar8 + 0x1024) = uVar10;
  LOCK();
  UNLOCK();
  *(undefined8 *)((longlong)aDStackX_8 + lVar8 + -8) = 0;
  *(int *)((longlong)local_1038 + lVar8 + 0x1030) = DAT_180027180 + 1;
  *(undefined8 *)((longlong)local_1038 + lVar8 + 0xff8) = 0x1800083a8;
  DAT_180027180 = DAT_180027180 + 1;
  DVar5 = GetCurrentThreadId();
  puVar11 = (undefined1 *)((longlong)local_1038 + lVar8 + 0x1000);
  *(undefined8 *)(local_1438 + lVar8 + 0x1458) = param_3;
  *(DWORD *)((longlong)aDStackX_8 + lVar8) = DVar5;
  *(undefined4 *)(local_1438 + lVar8 + 0x1460) = param_2;
  *(int *)(local_1438 + lVar8 + 0x1464) = (int)uVar9;
  *(undefined8 *)((longlong)auStackX_10 + lVar8) = 0;
  *(undefined8 *)((longlong)auStackX_10 + lVar8 + 8) = 0;
  *(undefined8 *)(local_1438 + lVar8 + 0x1468) = 0;
  *(undefined8 *)(local_1438 + lVar8 + 0x1470) = 0;
  *(undefined8 *)(local_1438 + lVar8 + 0x1478) = 0;
  if (DAT_180027238 != (code *)0x0) {
    *(undefined8 *)((longlong)local_1038 + lVar8 + 0xff8) = 0x180008400;
    (*DAT_180027238)();
    puVar11 = (undefined1 *)((longlong)local_1038 + lVar8 + 0x1000);
  }
  if (DAT_180027250 != (code *)0x0) {
    *(undefined8 *)(puVar11 + -8) = 0x180008420;
    (*DAT_180027250)(puVar11 + 0x20);
  }
  if (DAT_180027248 != (code *)0x0) {
    *(undefined8 *)(puVar11 + -8) = 0x180008440;
    (*DAT_180027248)(puVar11 + 0x20,local_1438,0x400);
  }
  if (DAT_180027240 != (code *)0x0) {
    *(undefined8 *)(puVar11 + -8) = 0x180008456;
    (*DAT_180027240)(puVar11 + 0x20);
  }
  if ((DAT_180027208 != (code *)0x0) && ((puVar11[0x24] & 2) == 0)) {
    *(undefined8 *)(puVar11 + -8) = 0x180008473;
    (*DAT_180027208)(puVar11 + 0x20);
  }
  if (-1 < *(int *)(puVar11 + 0x28)) {
    *(undefined4 *)(puVar11 + 0x28) = 0x8000ffff;
    *(undefined8 *)(puVar11 + -8) = 0x180008488;
    uVar6 = FUN_18000b400(0x8000ffff);
    *(uint *)(puVar11 + 0x2c) = uVar6;
  }
  if (DAT_180027279 == '\0') {
    if (DAT_180027280 == (code *)0x0) {
      *(undefined8 *)(puVar11 + -8) = 0x1800084b1;
      BVar7 = IsDebuggerPresent();
      bVar12 = BVar7 == 0;
    }
    else {
      *(undefined8 *)(puVar11 + -8) = 0x1800084a6;
      cVar4 = (*DAT_180027280)();
      bVar12 = cVar4 == '\0';
    }
    if (!bVar12) goto LAB_1800084ba;
  }
  else {
LAB_1800084ba:
    if ((puVar11[0x24] & 2) == 0) {
      if ((DAT_180027288 != (code *)0x0) && (DAT_180027268 == '\0')) {
        *(undefined8 *)(puVar11 + -8) = 0x180008515;
        (*DAT_180027288)(puVar11 + 0x20,local_1038,0x800);
      }
      if (local_1038[0] == L'\0') {
        *(undefined8 *)(puVar11 + -8) = 0x180008533;
        FUN_18000abec(local_1038,0x800,(int *)(puVar11 + 0x20));
      }
      *(undefined8 *)(puVar11 + -8) = 0x180008541;
      OutputDebugStringW(local_1038);
      goto LAB_180008546;
    }
  }
  if ((DAT_180027288 != (code *)0x0) && (DAT_180027268 == '\0')) {
    *(undefined8 *)(puVar11 + -8) = 0x1800084e5;
    (*DAT_180027288)(puVar11 + 0x20,0,0);
  }
LAB_180008546:
  if ((((puVar11[0x24] & 4) != 0) || (DAT_180027278 != '\0')) && (DAT_180027228 != (code *)0x0)) {
    *(undefined8 *)(puVar11 + -8) = 0x180008567;
    (*DAT_180027228)();
  }
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar11 + -8) = &UNK_180008571;
  FUN_18001697c((longlong)(puVar11 + 0x20));
}


