// FUN_18001af80 @ 18001af80

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_18001af80(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  uint uVar4;
  
  plVar1 = (longlong *)(param_1 + 0x10);
  uVar4 = 0;
  if (*(short *)(param_1 + 0x18) != 0) {
    do {
      uVar3 = (ulonglong)uVar4;
      puVar2 = *(undefined8 **)(*plVar1 + uVar3 * 8);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
      uVar4 = uVar4 + 1;
      *(undefined8 *)(*plVar1 + uVar3 * 8) = 0;
    } while (uVar4 < *(ushort *)(param_1 + 0x18));
  }
  if (*plVar1 != 0) {
    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0);
    *plVar1 = 0;
  }
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}


