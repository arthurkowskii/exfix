// FUN_18001ad68 @ 18001ad68

void FUN_18001ad68(longlong param_1,uint param_2,int param_3)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  
  uVar7 = param_2 + param_3;
  for (; (param_2 < uVar7 && (uVar3 = param_2 & *(uint *)(param_1 + 0x20), uVar3 != 0));
      param_2 = param_2 + 1) {
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x10) +
                     (ulonglong)(param_2 >> ((byte)*(undefined4 *)(param_1 + 0x1c) & 0x3f)) * 4);
    *puVar1 = *puVar1 & ~(1 << ((byte)uVar3 & 0x1f));
  }
  for (; uVar4 = (ulonglong)param_2, uVar4 + 0x20 <= (ulonglong)uVar7; param_2 = param_2 + 0x20) {
    *(undefined4 *)
     (*(longlong *)(param_1 + 0x10) +
     (ulonglong)(param_2 >> ((byte)*(undefined4 *)(param_1 + 0x1c) & 0x3f)) * 4) = 0;
  }
  if (param_2 < uVar7) {
    uVar6 = uVar4;
    do {
      uVar5 = uVar4 >> ((byte)*(undefined4 *)(param_1 + 0x1c) & 0x3f);
      uVar4 = uVar4 + 1;
      bVar2 = (byte)uVar6;
      uVar3 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar3;
      puVar1 = (uint *)(*(longlong *)(param_1 + 0x10) + uVar5 * 4);
      *puVar1 = *puVar1 & ~(1 << ((byte)*(undefined4 *)(param_1 + 0x20) & bVar2 & 0x1f));
    } while (uVar3 < uVar7);
  }
  return;
}


