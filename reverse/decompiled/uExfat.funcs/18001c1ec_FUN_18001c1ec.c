// FUN_18001c1ec @ 18001c1ec

undefined8 FUN_18001c1ec(longlong param_1,MESSAGE *param_2)

{
  longlong *plVar1;
  byte *pbVar2;
  ulonglong uVar3;
  uint uVar4;
  undefined1 uVar5;
  ulonglong uVar6;
  uint uVar7;
  
  plVar1 = (longlong *)(param_1 + 0xa8);
  uVar5 = 1;
  uVar3 = FUN_18000651c(param_2,plVar1);
  uVar4 = 0;
  uVar6 = uVar3 & 0xffffffff;
  *(ulonglong *)(param_1 + 0xa0) = uVar6;
  if ((int)uVar3 == 0) {
    uVar5 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x74) = 0;
    if ((int)uVar3 != 0) {
      uVar7 = 0;
      uVar3 = 0;
      do {
        pbVar2 = (byte *)(uVar3 + *plVar1);
        uVar4 = uVar4 + 1;
        uVar3 = (ulonglong)uVar4;
        uVar7 = uVar7 * -0x80000000 + (uint)*pbVar2 + (uVar7 >> 1);
        *(uint *)(param_1 + 0x74) = uVar7;
      } while (uVar3 < uVar6);
    }
    *(longlong *)(param_1 + 0x58) = *plVar1;
    *(ulonglong *)(param_1 + 0x60) = uVar6;
    uVar3 = FUN_18001c290(param_1);
    *(undefined1 *)(param_1 + 0x70) = 1;
  }
  return CONCAT71((int7)(uVar3 >> 8),uVar5);
}


