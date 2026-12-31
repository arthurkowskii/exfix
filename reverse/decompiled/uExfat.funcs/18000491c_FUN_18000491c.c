// FUN_18000491c @ 18000491c

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_18000491c(longlong param_1,longlong param_2,uint param_3,longlong param_4)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  
  uVar6 = (ulonglong)param_3;
  bVar1 = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d);
  iVar2 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  lVar3 = (param_4 + -1) / (longlong)(ulonglong)(uint)(iVar2 * (1 << (bVar1 & 0x1f)));
  uVar7 = param_3 + (int)lVar3;
  if (param_3 < uVar7) {
    lVar4 = uVar6 * 4;
    do {
      lVar3 = *(longlong *)(param_2 + 0x30);
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
      *(uint *)(lVar4 + lVar3) = uVar5;
      lVar4 = lVar4 + 4;
    } while (uVar5 < uVar7);
  }
  *(undefined4 *)(*(longlong *)(param_2 + 0x30) + (ulonglong)uVar7 * 4) =
       *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_2 + 0x44) = 0xffffffff;
  *(undefined1 *)(param_2 + 0x48) = 1;
  return CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
}


