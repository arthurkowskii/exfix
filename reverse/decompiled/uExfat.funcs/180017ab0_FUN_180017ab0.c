// FUN_180017ab0 @ 180017ab0

ushort FUN_180017ab0(byte *param_1,uint param_2,char param_3)

{
  uint uVar1;
  ushort uVar2;
  
  uVar2 = 0;
  uVar1 = 0;
  if (param_2 != 0) {
    do {
      if ((param_3 == '\0') || (1 < uVar1 - 2)) {
        uVar2 = (uVar2 >> 1) + uVar2 * -0x8000 + (ushort)*param_1;
      }
      uVar1 = uVar1 + 1;
      param_1 = param_1 + 1;
    } while (uVar1 < param_2);
  }
  return uVar2;
}


