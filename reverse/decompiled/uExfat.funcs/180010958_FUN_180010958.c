// FUN_180010958 @ 180010958

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_180010958(uint *param_1,undefined4 param_2,int param_3,int param_4,longlong param_5,
                  int param_6,int param_7)

{
  undefined8 uVar1;
  uint uVar2;
  byte bVar3;
  undefined8 in_stack_ffffffffffffffd0;
  undefined1 in_stack_ffffffffffffffd8;
  undefined7 in_stack_ffffffffffffffd9;
  
  if (param_7 != 0) {
    if (param_7 == 1) {
      uVar2 = ~-(uint)(param_6 != 0) & 4;
    }
    else if (param_7 == 2) {
      uVar2 = (-(uint)(param_6 != 0) & 0xfffffffc) + 5;
    }
    else if (param_7 == 3) {
      uVar2 = (-(uint)(param_6 != 0) & 0xfffffffc) + 6;
    }
    else if (param_7 == 4) {
      uVar2 = (-(uint)(param_6 != 0) & 0xfffffffc) + 7;
    }
    else if (param_7 == 5) {
      uVar2 = (-(uint)(param_6 != 0) & 0xfffffffe) + 10;
    }
    else if (param_7 == 6) {
      uVar2 = (-(uint)(param_6 != 0) & 0xfffffffe) + 0xb;
    }
    else {
      bVar3 = (char)param_7 + 0x9c;
      if (bVar3 < 0x32) {
        uVar2 = (-(uint)(param_6 != 0) & 0xffffffce) + 0x96 + (uint)bVar3;
      }
      else {
        uVar2 = 0xff;
      }
    }
    uVar1 = FUN_180010aa4(param_1,param_2,param_3,param_4,uVar2,in_stack_ffffffffffffffd0,
                          CONCAT71(in_stack_ffffffffffffffd9,in_stack_ffffffffffffffd8),
                          *(undefined1 *)(param_5 + 4));
    if (((int)uVar1 != 0) && (DAT_180027148 != (code *)0x0)) {
      (*DAT_180027148)(param_2,param_5,0,param_6,&param_7,0,0,1);
    }
  }
  return;
}


