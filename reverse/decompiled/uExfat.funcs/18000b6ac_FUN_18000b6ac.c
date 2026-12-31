// FUN_18000b6ac @ 18000b6ac

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_18000b6ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,int param_7,int *param_8,short *param_9,
                  undefined8 param_10,wchar_t *param_11,undefined8 param_12,undefined1 *param_13,
                  undefined8 param_14,int *param_15)

{
  char cVar1;
  int iVar2;
  int iVar3;
  DWORD DVar4;
  uint uVar5;
  BOOL BVar6;
  undefined8 uVar7;
  short *psVar8;
  bool bVar9;
  
  iVar2 = 0;
  *param_11 = L'\0';
  *param_13 = 0;
  iVar3 = *param_8;
  param_15[2] = iVar3;
  param_15[3] = param_8[1];
  if (param_7 == 0) {
    iVar2 = FUN_18000e30c(iVar3);
  }
  else if (param_7 == 1) {
    iVar2 = FUN_18000e4ac(iVar3);
  }
  else if (param_7 == 2) {
    if (-1 < iVar3) {
      iVar3 = -0x7ff8fd64;
      FUN_180008244(param_1,(uint)param_2,param_3,param_4,param_5,param_6,0x8007029c);
      param_15[2] = -0x7ff8fd64;
      uVar5 = FUN_18000b400(0x8007029c);
      param_15[3] = uVar5;
    }
    iVar2 = FUN_18000e48c(iVar3);
  }
  else if (param_7 == 3) {
    uVar7 = FUN_18000e330(iVar3);
    iVar2 = (int)uVar7;
  }
  psVar8 = (short *)0x0;
  *param_15 = param_7;
  param_15[1] = 0;
  if (param_8[2] == 1) {
    param_15[1] = 8;
  }
  LOCK();
  UNLOCK();
  iVar3 = DAT_180027180 + 1;
  DAT_180027180 = DAT_180027180 + 1;
  param_15[4] = iVar3;
  if ((param_9 == (short *)0x0) || (*param_9 == 0)) {
    param_9 = psVar8;
  }
  *(short **)(param_15 + 6) = param_9;
  DVar4 = GetCurrentThreadId();
  *(undefined8 *)(param_15 + 0xe) = param_3;
  param_15[8] = DVar4;
  param_15[0x10] = (uint)param_2;
  *(undefined8 *)(param_15 + 10) = param_5;
  *(undefined8 *)(param_15 + 0x22) = param_6;
  *(undefined8 *)(param_15 + 0x24) = param_1;
  param_15[0x11] = iVar2;
  *(undefined8 *)(param_15 + 0xc) = param_4;
  param_15[0x12] = 0;
  param_15[0x13] = 0;
  param_15[0x1a] = 0;
  param_15[0x1b] = 0;
  param_15[0x1c] = 0;
  param_15[0x1d] = 0;
  param_15[0x1e] = 0;
  param_15[0x1f] = 0;
  param_15[0x14] = 0;
  param_15[0x15] = 0;
  param_15[0x16] = 0;
  param_15[0x17] = 0;
  param_15[0x18] = 0;
  param_15[0x19] = 0;
  if (DAT_180027238 != (code *)0x0) {
    psVar8 = (short *)(*DAT_180027238)();
  }
  *(short **)(param_15 + 0x20) = psVar8;
  if (DAT_180027250 != (code *)0x0) {
    (*DAT_180027250)(param_15);
  }
  if (DAT_180027248 != (code *)0x0) {
    (*DAT_180027248)(param_15,param_13,0x400);
  }
  if (DAT_180027240 != (code *)0x0) {
    (*DAT_180027240)(param_15);
  }
  if ((DAT_180027208 != (code *)0x0) && ((*(byte *)(param_15 + 1) & 2) == 0)) {
    (*DAT_180027208)(param_15);
  }
  if (-1 < param_15[2]) {
    if (param_7 != 3) {
                    /* WARNING: Subroutine does not return */
      FUN_180016b68();
    }
    param_15[2] = -0x7fff0001;
    uVar5 = FUN_18000b400(0x8000ffff);
    param_15[3] = uVar5;
  }
  if (DAT_180027279 == '\0') {
    if (DAT_180027280 == (code *)0x0) {
      BVar6 = IsDebuggerPresent();
      bVar9 = BVar6 == 0;
    }
    else {
      cVar1 = (*DAT_180027280)();
      bVar9 = cVar1 == '\0';
    }
    if (!bVar9) goto LAB_18000b8ff;
  }
  else {
LAB_18000b8ff:
    if ((*(byte *)(param_15 + 1) & 2) == 0) {
      if ((DAT_180027288 != (code *)0x0) && (DAT_180027268 == '\0')) {
        (*DAT_180027288)(param_15,param_11,0x800);
      }
      if (*param_11 == L'\0') {
        FUN_18000abec(param_11,0x800,param_15);
      }
      OutputDebugStringW(param_11);
      goto LAB_18000b974;
    }
  }
  if ((DAT_180027288 != (code *)0x0) && (DAT_180027268 == '\0')) {
    (*DAT_180027288)(param_15,0,0);
  }
LAB_18000b974:
  if ((((*(byte *)(param_15 + 1) & 4) != 0) || (DAT_180027278 != '\0')) &&
     (DAT_180027228 != (code *)0x0)) {
    (*DAT_180027228)();
  }
  return;
}


