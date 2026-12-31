// FUN_18000e4ac @ 18000e4ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_18000e4ac(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = DAT_1800271e0;
  _DAT_1800271e4 = param_1;
  LOCK();
  DAT_1800271e0 = DAT_1800271e0 + 1;
  UNLOCK();
  return iVar1 + 1;
}


