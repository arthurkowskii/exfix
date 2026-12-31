// FUN_1800037c0 @ 1800037c0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1800037c0(HMODULE param_1,int param_2)

{
  undefined2 uVar1;
  code *pcVar2;
  REGHANDLE RegHandle;
  ULONG UVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [24];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  ulonglong local_18;
  
  RegHandle = DAT_180026020;
  puVar4 = auStack_48;
  local_18 = DAT_1800261c0 ^ (ulonglong)auStack_48;
  if (param_2 == 0) {
    if (-1 < (int)DAT_180026210) {
      DAT_180026020 = 0;
      DAT_180026000 = 0;
      EventUnregister(RegHandle);
      DAT_180026210 = 0x80004005;
      EventActivityIdControl(2,(LPGUID)&DAT_180026fe8);
    }
    if (DAT_180026fe4 < 2) {
      puVar5 = auStack_48;
      if (DAT_180026fe4 == 1) {
        DAT_180026fe4 = 0;
        puVar5 = auStack_48;
      }
    }
    else {
      DAT_180026fe4 = DAT_180026fe4 - 1;
      puVar5 = auStack_48;
    }
  }
  else {
    puVar5 = auStack_48;
    if (param_2 == 1) {
      local_28 = *(undefined4 *)(PTR_DAT_180026008 + -0x10);
      uStack_24 = *(undefined4 *)(PTR_DAT_180026008 + -0xc);
      uStack_20 = *(undefined4 *)(PTR_DAT_180026008 + -8);
      uStack_1c = *(undefined4 *)(PTR_DAT_180026008 + -4);
      if (DAT_180026020 != 0) {
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)(5);
        puVar4 = auStack_40;
      }
      _DAT_180026028 = 0;
      uRam0000000180026030 = 0;
      *(undefined8 *)(puVar4 + -8) = 0x180003839;
      UVar3 = EventRegister((LPCGUID)(puVar4 + 0x20),FUN_180001230,&DAT_180026000,&DAT_180026020);
      if (UVar3 == 0) {
        uVar1 = *(undefined2 *)PTR_DAT_180026008;
        *(undefined8 *)(puVar4 + -8) = 0x18000386f;
        EventSetInformation(DAT_180026020,2,PTR_DAT_180026008,uVar1);
      }
      else if (0 < (int)UVar3) {
        UVar3 = UVar3 & 0xffff | 0x80070000;
      }
      *(undefined8 *)(puVar4 + -8) = 0x18000388d;
      DAT_180026210 = UVar3;
      EventActivityIdControl(5,(LPGUID)&DAT_180026fe8);
      puVar5 = puVar4;
      if (DAT_180026fe4 == 0) {
        *(undefined8 *)(puVar4 + -8) = 0x1800038b3;
        DisableThreadLibraryCalls(param_1);
        DAT_180026fe4 = DAT_180026fe4 + 1;
      }
      else {
        DAT_180026fe4 = DAT_180026fe4 + 1;
      }
    }
  }
  *(undefined8 *)(puVar5 + -8) = 0x18000393d;
  return 1;
}


