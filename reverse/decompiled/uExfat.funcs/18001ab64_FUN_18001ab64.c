// FUN_18001ab64 @ 18001ab64

ulonglong FUN_18001ab64(longlong param_1,int *param_2)

{
  ulonglong uVar1;
  ulonglong in_RAX;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = 0;
  uVar4 = *(uint *)(param_1 + 0x18) >> 5;
  if (uVar4 != 0) {
    uVar1 = 0;
    do {
      in_RAX = uVar1;
      iVar3 = (int)in_RAX;
      uVar5 = *(uint *)(*(longlong *)(param_1 + 0x10) + in_RAX * 4);
      if (uVar5 != 0xffffffff) {
        if (iVar3 != -1) goto LAB_18001abd1;
        break;
      }
      uVar1 = (ulonglong)(iVar3 + 1U);
    } while (iVar3 + 1U < uVar4);
  }
  uVar5 = *(uint *)(param_1 + 0x18) & 0x1f;
  if (uVar5 != 0) {
    in_RAX = *(ulonglong *)(param_1 + 0x10);
    do {
      if ((*(uint *)(in_RAX + (ulonglong)uVar4 * 4) >> (uVar2 & 0x1f) & 1) == 0) {
        iVar3 = uVar4 * 0x20 + uVar2;
LAB_18001abf4:
        *param_2 = iVar3 + 2;
        return CONCAT71((int7)(in_RAX >> 8),1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar5);
  }
LAB_18001abbd:
  return in_RAX & 0xffffffffffffff00;
  while (uVar2 = uVar2 + 1, uVar2 < 0x20) {
LAB_18001abd1:
    if ((uVar5 >> (uVar2 & 0x1f) & 1) == 0) {
      iVar3 = iVar3 * 0x20 + uVar2;
      goto LAB_18001abf4;
    }
  }
  goto LAB_18001abbd;
}


