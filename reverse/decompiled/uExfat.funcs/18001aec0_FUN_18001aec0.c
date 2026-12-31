// FUN_18001aec0 @ 18001aec0

CLUSTER_CHAIN * FUN_18001aec0(CLUSTER_CHAIN *param_1,ulonglong param_2)

{
  CLUSTER_CHAIN *pCVar1;
  CLUSTER_CHAIN *this;
  longlong lVar2;
  
  if ((param_2 & 2) == 0) {
    CLUSTER_CHAIN::~CLUSTER_CHAIN(param_1);
    if (((param_2 & 1) != 0) && (param_1 != (CLUSTER_CHAIN *)0x0)) {
      RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_1);
    }
  }
  else {
    pCVar1 = param_1 + -8;
    lVar2 = *(longlong *)pCVar1;
    this = param_1 + lVar2 * 0x48;
    for (; lVar2 != 0; lVar2 = lVar2 + -1) {
      this = this + -0x48;
      CLUSTER_CHAIN::~CLUSTER_CHAIN(this);
    }
    if (((param_2 & 1) != 0) && (pCVar1 != (CLUSTER_CHAIN *)0x0)) {
      RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,pCVar1);
    }
    param_1 = pCVar1;
  }
  return param_1;
}


