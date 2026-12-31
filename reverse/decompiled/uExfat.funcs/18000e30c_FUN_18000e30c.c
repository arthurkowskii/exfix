// FUN_18000e30c @ 18000e30c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_18000e30c(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = DAT_1800271e8;
  _DAT_1800271ec = param_1;
  LOCK();
  DAT_1800271e8 = DAT_1800271e8 + 1;
  UNLOCK();
  return iVar1 + 1;
}


