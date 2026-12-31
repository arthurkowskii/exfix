// FUN_18000a9f4 @ 18000a9f4

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

uint * FUN_18000a9f4(undefined8 param_1,uint *param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar2 = 0;
  pcVar4 = DAT_180027108;
  if ((DAT_180027108 != (code *)0x0) || (pcVar4 = DAT_180027100, DAT_180027100 != (code *)0x0)) {
    uVar2 = (*pcVar4)(0x332f8d2);
  }
  param_2[0] = 0;
  param_2[1] = 0;
  uVar6 = (((uVar2 & 3) << 2 | uVar2 & 0x40) << 2 | uVar2 & 0x80) << 3;
  *param_2 = uVar6;
  if ((uVar2 & 0xffffff3f) == 0) {
    uVar3 = 0x40;
  }
  else {
    uVar3 = 0;
    if ((uVar2 & 0xffffff3f) == 2) {
      uVar3 = 0x40;
    }
  }
  uVar6 = uVar6 | uVar3;
  *param_2 = uVar6;
  uVar7 = 1;
  if (((uVar2 & 0x40) << 2 | uVar2 & 0x80) == 0x180) {
    bVar1 = true;
LAB_18000aaa0:
    uVar5 = FUN_180016cb0(0x1800272a0);
    uVar6 = *param_2;
    if ((bVar1) && ((char)uVar5 == '\0')) {
      uVar6 = uVar6 & 0xfffffbff;
    }
    if (((uVar6 & 0x40) != 0) && ((char)uVar5 != '\0')) goto LAB_18000aac8;
  }
  else {
    bVar1 = false;
    if (uVar3 != 0) goto LAB_18000aaa0;
  }
  uVar7 = 0;
LAB_18000aac8:
  *param_2 = uVar6 & 0xfffffffe | uVar7;
  return param_2;
}


