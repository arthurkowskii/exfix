// FUN_180001008 @ 180001008

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180001008(undefined8 param_1,byte *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 *param_5,undefined8 *param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                  undefined8 param_17)

{
  longlong lVar1;
  undefined1 auStackY_138 [32];
  _EVENT_DATA_DESCRIPTOR local_108 [2];
  undefined8 local_e8;
  undefined8 local_e0;
  undefined *local_d8;
  int local_d0;
  undefined4 local_cc;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  ulonglong local_18;
  
  local_18 = DAT_1800261c0 ^ (ulonglong)auStackY_138;
  local_28 = param_17;
  local_38 = param_16;
  local_48 = param_15;
  local_58 = param_14;
  local_68 = param_13;
  local_78 = param_12;
  local_88 = param_11;
  local_98 = param_10;
  local_a8 = param_9;
  local_b8 = param_8;
  local_c8 = param_7;
  local_20 = 4;
  local_30 = 4;
  local_40 = 8;
  local_d8 = (undefined *)*param_6;
  local_50 = 4;
  local_60 = 4;
  local_70 = 4;
  local_80 = 4;
  local_90 = 4;
  local_a0 = 4;
  local_b0 = 4;
  local_c0 = 4;
  if (local_d8 == (undefined *)0x0) {
    local_d8 = &DAT_18001fd0c;
    local_d0 = 2;
  }
  else {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (*(short *)(local_d8 + lVar1 * 2) != 0);
    local_d0 = (int)lVar1 * 2 + 2;
  }
  local_cc = 0;
  local_e0 = 0x10;
  local_e8 = *param_5;
  FUN_180001184(0x180026000,param_2,(LPCGUID)0x0,(LPCGUID)0x0,0xf,local_108);
  return;
}


