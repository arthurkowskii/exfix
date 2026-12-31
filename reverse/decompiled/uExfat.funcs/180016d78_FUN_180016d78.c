// FUN_180016d78 @ 180016d78

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_180016d78(MESSAGE *param_1,char *param_2)

{
  if (*param_2 != '\0') {
    (**(code **)(*(longlong *)param_1 + 0x20))(param_1,0x3fc,0,1);
    MESSAGE::Display(param_1,"");
    *param_2 = '\0';
  }
  return;
}


