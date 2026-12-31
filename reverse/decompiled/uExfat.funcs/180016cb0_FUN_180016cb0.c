// FUN_180016cb0 @ 180016cb0

ulonglong FUN_180016cb0(longlong param_1)

{
  uint *puVar1;
  undefined4 extraout_var;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  bool bVar7;
  undefined4 local_res8;
  undefined2 local_resc;
  byte local_18 [8];
  uint local_10 [2];
  
  lVar5 = param_1;
  FUN_18000a6c8(param_1,(uint *)local_18);
  uVar4 = *(uint *)PTR_DAT_180023330;
  if ((uVar4 & 4) == 0) {
    puVar1 = FUN_18000a6c8(lVar5,local_10);
    uVar4 = (uint)*(undefined8 *)puVar1;
  }
  uVar3 = 0;
  local_res8 = 0;
  local_resc = 1;
  FUN_180010958((uint *)(param_1 + 8),0x3907535,uVar4 >> 10 & 1,uVar4 >> 0xb & 1,
                (longlong)&local_res8,(uint)(local_18[0] & 1),0);
  uVar6 = rdtsc();
  uVar2 = CONCAT44(extraout_var,(int)uVar6);
  uVar6 = uVar6 & 0xffffffff00000000 | uVar2;
  do {
    if (uVar6 <= uVar3) break;
    LOCK();
    uVar2 = *(ulonglong *)PTR_DAT_180023340;
    bVar7 = uVar3 == uVar2;
    if (bVar7) {
      *(ulonglong *)PTR_DAT_180023340 = uVar6;
    }
    else {
      uVar3 = uVar2;
    }
    UNLOCK();
    uVar2 = uVar3;
  } while (!bVar7);
  return CONCAT71((int7)(uVar2 >> 8),local_18[0]) & 0xffffffffffffff01;
}


