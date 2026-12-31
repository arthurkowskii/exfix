// FUN_18000a6c8 @ 18000a6c8

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

uint * FUN_18000a6c8(undefined8 param_1,uint *param_2)

{
  uint uVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  int local_res10 [2];
  
  param_2[0] = 0;
  puVar3 = PTR_DAT_180023330;
  param_2[1] = 0;
  uVar6 = *(uint *)PTR_DAT_180023330;
  *param_2 = uVar6;
  if (((byte)uVar6 & 6) == 6) {
    return param_2;
  }
  iVar4 = FUN_18000a09c();
  local_res10[0] = 0;
  pcVar7 = DAT_180027108;
  if ((DAT_180027108 == (code *)0x0) && (pcVar7 = DAT_180027100, DAT_180027100 == (code *)0x0)) {
    uVar6 = 0;
  }
  else {
    uVar6 = (*pcVar7)(0x3907535,3,local_res10);
  }
  uVar8 = (((uVar6 & 3) << 2 | uVar6 & 0x40) << 2 | uVar6 & 0x80) * 8;
  if ((uVar6 & 0xffffff3f) != 0) {
    uVar5 = 0;
    if ((uVar6 & 0xffffff3f) == 2) {
      uVar5 = 0x40;
    }
    uVar8 = uVar8 | uVar5;
  }
  bVar2 = false;
  if ((uVar8 & 0xc00) == 0xc00) {
    bVar2 = true;
LAB_18000a790:
    if (((uVar8 & 0x40) == 0) || (!bVar2)) {
      uVar6 = 0;
      goto LAB_18000a7a2;
    }
  }
  else if ((uVar8 & 0x40) == 0) goto LAB_18000a790;
  uVar6 = 1;
LAB_18000a7a2:
  uVar8 = uVar8 | uVar6;
  uVar6 = *param_2;
  while( true ) {
    *param_2 = uVar6;
    uVar5 = uVar6;
    if ((local_res10[0] != 0) && ((uVar6 & 2) == 0)) {
      uVar5 = ((uVar6 | 0x40000) ^ uVar8) & 0x180 ^ (uVar6 | 0x40000);
      uVar5 = (uVar5 ^ uVar8) & 0x40 ^ uVar5;
      uVar5 = (uVar5 ^ uVar8) & 1 ^ uVar5;
      uVar5 = (uVar5 ^ uVar8) & 0x800 ^ uVar5 | 2;
      *param_2 = uVar5;
    }
    if ((uVar6 & 4) == 0) {
      uVar5 = uVar5 ^ (uVar8 ^ uVar5) & 0x400 | 4;
      *param_2 = uVar5;
    }
    LOCK();
    uVar1 = *(uint *)puVar3;
    if (uVar6 == uVar1) {
      *(uint *)puVar3 = uVar5;
      uVar5 = uVar6;
    }
    else {
      uVar5 = uVar1;
    }
    UNLOCK();
    if (uVar6 == uVar1) break;
    uVar6 = uVar5;
  }
  if ((uVar6 & 4) == 0) {
    FUN_18001137c((uint *)puVar3,3,iVar4);
  }
  if ((*param_2 & 2) == 0) {
    uVar6 = (uVar8 ^ *param_2) & 0x180 ^ *param_2;
    uVar6 = (uVar8 ^ uVar6) & 0x40 ^ uVar6;
    uVar6 = (uVar6 ^ uVar8) & 1 ^ uVar6;
    *param_2 = (uVar6 ^ uVar8) & 0x800 ^ uVar6;
  }
  return param_2;
}


