// FUN_18000e48c @ 18000e48c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_18000e48c(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = DAT_1800271d8;
  _DAT_1800271dc = param_1;
  LOCK();
  DAT_1800271d8 = DAT_1800271d8 + 1;
  UNLOCK();
  return iVar1 + 1;
}


