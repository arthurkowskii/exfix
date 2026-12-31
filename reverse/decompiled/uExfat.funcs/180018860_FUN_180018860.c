// FUN_180018860 @ 180018860

ushort FUN_180018860(longlong param_1)

{
  byte bVar1;
  byte *pbVar2;
  ushort uVar3;
  uint uVar4;
  
  pbVar2 = *(byte **)(param_1 + 0x10);
  uVar4 = 0;
  bVar1 = *pbVar2;
  if (bVar1 != 0x85) {
    if (0x1f < (byte)(bVar1 + 0x60)) {
      return 0;
    }
    if (0x1f < (byte)(bVar1 + 0x60)) goto LAB_180018886;
  }
  uVar4 = (uint)pbVar2[1];
LAB_180018886:
  uVar3 = FUN_180017ab0(pbVar2,(uVar4 + 1) * 0x20,'\x01');
  return uVar3;
}


