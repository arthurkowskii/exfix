// FUN_18000b5d0 @ 18000b5d0

bool FUN_18000b5d0(uint *param_1,uint param_2,byte param_3,undefined8 param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  uint *puVar4;
  bool bVar5;
  uint local_res20 [2];
  
  puVar4 = &DAT_180027098;
  if ((int)param_4 != 0) {
    puVar4 = &DAT_180027090;
  }
  if ((*puVar4 & 2) == 0) {
    local_res20[0] = 1;
    iVar2 = FUN_18000a09c();
    uVar3 = FUN_180017284(param_1,param_2,(uint)param_3,param_4,local_res20,param_5);
    bVar5 = (int)uVar3 != 0;
    LOCK();
    uVar1 = *puVar4;
    *puVar4 = (local_res20[0] != 0) + 6;
    UNLOCK();
    if ((local_res20[0] == 0) && ((uVar1 & 4) == 0)) {
      FUN_18001137c(puVar4,0,iVar2);
    }
  }
  else if ((*puVar4 & 1) == 0) {
    bVar5 = false;
  }
  else {
    uVar3 = FUN_180017284(param_1,param_2,(uint)param_3,param_4,(uint *)0x0,param_5);
    bVar5 = (int)uVar3 != 0;
  }
  return bVar5;
}


