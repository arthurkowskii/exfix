// FUN_18000ba40 @ 18000ba40

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_18000ba40(undefined1 *param_1)

{
  FARPROC pFVar1;
  undefined8 local_res8;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  undefined1 local_28;
  undefined1 local_27;
  undefined2 local_26;
  undefined4 local_24;
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  undefined8 local_18;
  undefined8 local_10;
  
  local_38 = *(undefined4 *)(param_1 + 8);
  local_30 = *(undefined8 *)(param_1 + 0x18);
  local_28 = *param_1;
  local_26 = DAT_180027168;
  local_20 = *(undefined2 *)(param_1 + 0x40);
  local_18 = *(undefined8 *)(param_1 + 0x38);
  local_10 = *(undefined8 *)(param_1 + 0x80);
  local_34 = 0;
  local_27 = 0;
  local_24 = 0;
  local_1e = 0;
  local_1c = 0;
  local_res8 = 0;
  if (DAT_180027150 == (FARPROC)0x0) {
    pFVar1 = (FARPROC)0x0;
    if (DAT_180027170 == (HMODULE)0x0) {
      DAT_180027170 = GetModuleHandleW(L"kernelbase.dll");
      if (DAT_180027170 != (HMODULE)0x0) goto LAB_18000bae3;
    }
    else {
LAB_18000bae3:
      pFVar1 = GetProcAddress(DAT_180027170,"WilFailureNotifyWatchers");
    }
    DAT_180027150 = pFVar1;
    if (pFVar1 == (FARPROC)0x0) goto LAB_18000bb1a;
  }
  (*DAT_180027150)(0,&local_38,&local_res8);
LAB_18000bb1a:
  *(undefined4 *)(param_1 + 0x10) = (undefined4)local_res8;
  if (local_res8._4_1_ == '\x01') {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 1;
  }
  else if (local_res8._4_1_ == '\x02') {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 2;
  }
  else if (local_res8._4_1_ == '\x03') {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 4;
  }
  return;
}


