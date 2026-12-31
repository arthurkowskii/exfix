// FUN_180001eb0 @ 180001eb0

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

_onexit_t FUN_180001eb0(_onexit_t param_1)

{
  _onexit_t p_Var1;
  longlong local_res10;
  undefined8 local_res18 [2];
  
  local_res18[0] = 0;
  local_res10 = DAT_1800272c8;
  if (DAT_1800272c8 == -1) {
    p_Var1 = _onexit(param_1);
  }
  else {
    _lock(8);
    local_res10 = DAT_1800272c8;
    local_res18[0] = DAT_1800272c0;
    p_Var1 = (_onexit_t)__dllonexit(param_1,&local_res10,local_res18);
    DAT_1800272c8 = local_res10;
    DAT_1800272c0 = local_res18[0];
    _unlock(8);
  }
  return p_Var1;
}


