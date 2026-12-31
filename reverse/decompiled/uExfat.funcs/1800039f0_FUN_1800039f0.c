// FUN_1800039f0 @ 1800039f0

EXFAT_VOL * FUN_1800039f0(EXFAT_VOL *param_1,ulonglong param_2)

{
  EXFAT_VOL *pEVar1;
  EXFAT_VOL *this;
  longlong lVar2;
  
  if ((param_2 & 2) == 0) {
    EXFAT_VOL::~EXFAT_VOL(param_1);
    if (((param_2 & 1) != 0) && (param_1 != (EXFAT_VOL *)0x0)) {
      RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_1);
    }
  }
  else {
    pEVar1 = param_1 + -8;
    lVar2 = *(longlong *)pEVar1;
    this = param_1 + lVar2 * 0x500;
    for (; lVar2 != 0; lVar2 = lVar2 + -1) {
      this = this + -0x500;
      EXFAT_VOL::~EXFAT_VOL(this);
    }
    if (((param_2 & 1) != 0) && (pEVar1 != (EXFAT_VOL *)0x0)) {
      RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,pEVar1);
    }
    param_1 = pEVar1;
  }
  return param_1;
}


