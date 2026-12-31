// FUN_180009e20 @ 180009e20

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_180009e20(uint param_1)

{
  uchar uVar1;
  uint uVar2;
  undefined1 auStack_58 [48];
  longlong local_28;
  undefined2 local_20;
  undefined4 local_1e;
  ulonglong local_18;
  
  local_18 = DAT_1800261c0 ^ (ulonglong)auStack_58;
  NtQuerySystemTime(&local_28);
  if ((param_1 != DAT_180026984) || (5999999 < local_28 - _DAT_180027060)) {
    uVar2 = 100;
    if (param_1 < 0x65) {
      uVar2 = param_1;
    }
    if (((((DAT_180027068 < 6) && (DAT_180027054 == '\0')) ||
         (DAT_180027068 = 0, DAT_180027054 == '\0')) || (uVar2 != DAT_180026984)) &&
       (_DAT_180027060 = local_28, DAT_180026984 = uVar2, DAT_180027058 != (longlong *)0x0)) {
      local_1e = 0x202020;
      local_20 = 0x2020;
      if (DAT_180027068 != 0) {
        if (DAT_180027068 != 1) {
          if (DAT_180027068 != 2) {
            if (DAT_180027068 != 3) {
              if (DAT_180027068 != 4) {
                local_1e = 0x2e0000;
              }
              local_1e = CONCAT22(local_1e._2_2_,0x2e00);
            }
            local_1e = CONCAT31(local_1e._1_3_,0x2e);
          }
          local_20 = 0x2e00;
        }
        local_20 = CONCAT11(local_20._1_1_,0x2e);
      }
      if (DAT_180027054 == '\0') {
        DAT_180027068 = DAT_180027068 + 1;
      }
      (**(code **)(*DAT_180027058 + 0x20))(DAT_180027058,0x7d4,0,3);
      uVar1 = MESSAGE::Display((MESSAGE *)DAT_180027058,"%d%s",(ulonglong)uVar2,&local_20);
      if (uVar1 == '\0') {
        return 0;
      }
      if (DAT_180027054 != '\0') {
        (**(code **)(*DAT_180027058 + 0x20))(DAT_180027058,0x419,0,3);
        MESSAGE::Display((MESSAGE *)DAT_180027058,"");
      }
    }
  }
  return 1;
}


