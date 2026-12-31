// FUN_180006b0c @ 180006b0c

undefined8 FUN_180006b0c(longlong param_1)

{
  ulonglong in_RAX;
  ushort uVar1;
  uint uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    if (*(int *)(param_1 + 0x18) == 0) {
      uVar1 = 0xffff;
      goto LAB_180006b31;
    }
    do {
      in_RAX = *(ulonglong *)(param_1 + 0x10);
      if (*(ushort *)(in_RAX + uVar3 * 2) < 0x20) {
LAB_180006b92:
        return in_RAX & 0xffffffffffffff00;
      }
      uVar1 = *(ushort *)(in_RAX + uVar3 * 2);
LAB_180006b31:
      if (uVar1 < 0x3d) {
        if (((uVar1 == 0x3c) || (uVar1 == 0x22)) ||
           ((uVar1 == 0x2a ||
            ((((uVar1 == 0x2b || (uVar1 == 0x2c)) || (uVar1 == 0x2e)) ||
             ((uVar1 == 0x2f || (uVar1 == 0x3a)))))))) goto LAB_180006b92;
        bVar4 = uVar1 == 0x3b;
      }
      else {
        if ((((uVar1 == 0x3d) || (uVar1 == 0x3e)) || (uVar1 == 0x3f)) ||
           (((uVar1 == 0x5b || (uVar1 == 0x5c)) || (uVar1 == 0x5d)))) goto LAB_180006b92;
        bVar4 = uVar1 == 0x7c;
      }
      if (bVar4) goto LAB_180006b92;
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < *(uint *)(param_1 + 0x18));
  }
  return CONCAT71((int7)(in_RAX >> 8),1);
}


