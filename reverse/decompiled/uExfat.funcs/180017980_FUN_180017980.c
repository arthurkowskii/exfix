// FUN_180017980 @ 180017980

EXFATDIR * FUN_180017980(EXFATDIR *param_1,ulonglong param_2)

{
  EXFATDIR *pEVar1;
  EXFATDIR *this;
  longlong lVar2;
  
  if ((param_2 & 2) == 0) {
    EXFATDIR::~EXFATDIR(param_1);
    if (((param_2 & 1) != 0) && (param_1 != (EXFATDIR *)0x0)) {
      RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_1);
    }
  }
  else {
    pEVar1 = param_1 + -8;
    lVar2 = *(longlong *)pEVar1;
    this = param_1 + lVar2 * 0x90;
    for (; lVar2 != 0; lVar2 = lVar2 + -1) {
      this = this + -0x90;
      EXFATDIR::~EXFATDIR(this);
    }
    if (((param_2 & 1) != 0) && (pEVar1 != (EXFATDIR *)0x0)) {
      RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,pEVar1);
    }
    param_1 = pEVar1;
  }
  return param_1;
}


