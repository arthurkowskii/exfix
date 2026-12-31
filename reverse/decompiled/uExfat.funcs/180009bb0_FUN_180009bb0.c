// FUN_180009bb0 @ 180009bb0

uint FUN_180009bb0(byte *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      if ((1 < uVar2 - 0x6a) && (uVar2 != 0x70)) {
        uVar1 = (uVar1 >> 1) + uVar1 * -0x80000000 + (uint)*param_1;
      }
      uVar2 = uVar2 + 1;
      param_1 = param_1 + 1;
    } while (uVar2 < param_2);
  }
  return uVar1;
}


