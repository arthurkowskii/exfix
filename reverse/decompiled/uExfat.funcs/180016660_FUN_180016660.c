// FUN_180016660 @ 180016660

uint FUN_180016660(uint param_1,uint param_2,undefined4 *param_3)

{
  bool bVar1;
  uint uVar2;
  uint local_28 [10];
  
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_28[4] = 0;
  local_28[5] = 0;
  bVar1 = FUN_18000b5d0(local_28,param_1,(param_2 & 0xffffff7f) - 2 < 2,
                        (ulonglong)(param_2 >> 7 & 1),param_3);
  uVar2 = 0;
  if (bVar1) {
    uVar2 = local_28[0];
  }
  if (local_28[4] != 0) {
    uVar2 = uVar2 | 0x80;
  }
  if (local_28[5] != 0) {
    uVar2 = uVar2 | 0x40;
  }
  return uVar2;
}


