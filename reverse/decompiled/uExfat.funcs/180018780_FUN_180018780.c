// FUN_180018780 @ 180018780

OBJECT * FUN_180018780(OBJECT *param_1,ulonglong param_2)

{
  OBJECT *pOVar1;
  OBJECT *this;
  longlong lVar2;
  
  if ((param_2 & 2) == 0) {
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined ***)param_1 = &PTR_FUN_18001f1b8;
    OBJECT::~OBJECT(param_1);
    if ((param_2 & 1) != 0) {
      RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_1);
    }
  }
  else {
    pOVar1 = param_1 + -8;
    lVar2 = *(longlong *)pOVar1;
    this = param_1 + lVar2 * 0x30;
    for (; lVar2 != 0; lVar2 = lVar2 + -1) {
      this = this + -0x30;
      EXFAT_DIRENT::~EXFAT_DIRENT((EXFAT_DIRENT *)this);
    }
    if (((param_2 & 1) != 0) && (pOVar1 != (OBJECT *)0x0)) {
      RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,pOVar1);
    }
    param_1 = pOVar1;
  }
  return param_1;
}


