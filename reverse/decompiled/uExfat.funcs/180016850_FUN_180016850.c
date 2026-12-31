// FUN_180016850 @ 180016850

void FUN_180016850(ulonglong param_1)

{
  LPCRITICAL_SECTION p_Var1;
  
  if ((param_1 >> 0x1f & 1) == 0) {
    if (DAT_180026048 == '\0') {
      return;
    }
    p_Var1 = (LPCRITICAL_SECTION)&DAT_180026090;
  }
  else {
    if (DAT_180026048 == '\0') {
      return;
    }
    param_1 = param_1 & 0xffffffff7fffffff;
    p_Var1 = (LPCRITICAL_SECTION)&DAT_1800260e0;
  }
  FUN_180011b18(p_Var1,(PSRWLOCK)&DAT_180026068,param_1);
  return;
}


