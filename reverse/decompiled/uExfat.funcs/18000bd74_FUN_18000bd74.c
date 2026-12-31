// FUN_18000bd74 @ 18000bd74

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

ulonglong FUN_18000bd74(longlong *param_1,undefined4 *param_2,undefined8 *param_3,
                       undefined8 *param_4,undefined1 *param_5)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong in_RAX;
  ulonglong uVar4;
  undefined8 uVar5;
  
  plVar1 = (longlong *)*param_1;
  if (plVar1 == (longlong *)0x0) {
    uVar4 = in_RAX & 0xffffffffffffff00;
  }
  else {
    *param_1 = *plVar1;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = (int)plVar1[2];
    }
    if (param_3 != (undefined8 *)0x0) {
      lVar2 = plVar1[1];
      plVar1[1] = 0;
      *param_3 = lVar2;
    }
    if (param_4 != (undefined8 *)0x0) {
      *param_4 = plVar1[3];
    }
    if (param_5 != (undefined1 *)0x0) {
      *param_5 = (char)plVar1[4];
    }
    puVar3 = (undefined8 *)plVar1[1];
    if (puVar3 != (undefined8 *)0x0) {
      (**(code **)*puVar3)(puVar3,1);
      plVar1[1] = 0;
    }
    uVar5 = RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,plVar1);
    uVar4 = CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
  }
  return uVar4;
}


