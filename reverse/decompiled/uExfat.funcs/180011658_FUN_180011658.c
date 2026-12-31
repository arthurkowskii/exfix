// FUN_180011658 @ 180011658

void FUN_180011658(longlong param_1,ulonglong *param_2,longlong param_3,longlong param_4)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong local_18;
  longlong local_10;
  
  *param_2 = 0;
  plVar1 = (longlong *)(param_1 + 0x28);
  plVar3 = (longlong *)*plVar1;
  uVar7 = (ulonglong)(*(longlong *)(param_1 + 0x30) - (longlong)plVar3) >> 4;
  if (uVar7 != 0) {
    uVar4 = 0;
    plVar6 = plVar3;
    do {
      uVar2 = uVar4 + 1;
      if (*plVar6 == 0) {
        plVar3[uVar4 * 2] = param_3;
        plVar3[uVar4 * 2 + 1] = param_4;
        *param_2 = uVar2;
        return;
      }
      plVar6 = plVar6 + 2;
      uVar4 = uVar2;
    } while (uVar2 < uVar7);
  }
  local_18 = param_3;
  local_10 = param_4;
  uVar5 = FUN_180016dd4(plVar1,&local_18,0x10);
  if ((char)uVar5 != '\0') {
    *param_2 = (ulonglong)(*(longlong *)(param_1 + 0x30) - *plVar1) >> 4;
  }
  return;
}


