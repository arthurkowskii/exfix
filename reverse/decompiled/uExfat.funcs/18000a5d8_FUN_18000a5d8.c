// FUN_18000a5d8 @ 18000a5d8

/* WARNING: Removing unreachable block (ram,0x00018000a63c) */
/* WARNING: Removing unreachable block (ram,0x00018000a642) */

uint * FUN_18000a5d8(undefined8 param_1,uint *param_2)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_res18 [2];
  
  param_2[0] = 0;
  puVar2 = PTR_DAT_180023318;
  param_2[1] = 0;
  uVar5 = *(uint *)PTR_DAT_180023318;
  *param_2 = uVar5;
  if (((byte)uVar5 & 6) != 6) {
    iVar3 = FUN_18000a09c();
    FUN_18000a9f4(param_1,local_res18);
    uVar5 = *param_2;
    while( true ) {
      *param_2 = uVar5;
      uVar4 = uVar5;
      if ((uVar5 & 4) == 0) {
        uVar4 = uVar5 & 0xfffffbff | local_res18[0] & 0x400 | 4;
        *param_2 = uVar4;
      }
      LOCK();
      uVar1 = *(uint *)puVar2;
      if (uVar5 == uVar1) {
        *(uint *)puVar2 = uVar4;
        uVar4 = uVar5;
      }
      else {
        uVar4 = uVar1;
      }
      UNLOCK();
      if (uVar5 == uVar1) break;
      uVar5 = uVar4;
    }
    if ((uVar5 & 4) == 0) {
      FUN_18001137c((uint *)puVar2,0,iVar3);
    }
    if ((*param_2 & 2) == 0) {
      *param_2 = *param_2 & 0xfffff63e | local_res18[0] & 0x9c1;
    }
  }
  return param_2;
}


