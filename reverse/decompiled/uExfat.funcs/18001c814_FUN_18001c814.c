// FUN_18001c814 @ 18001c814

void FUN_18001c814(longlong param_1)

{
  ushort uVar1;
  longlong *plVar2;
  
  if (*(longlong *)(param_1 + 0x10) != 0) {
    uVar1 = 0;
    if (*(short *)(param_1 + 0x18) != 0) {
      plVar2 = (longlong *)(*(longlong *)(param_1 + 0x10) + 8);
      do {
        if (*plVar2 != 0) {
          RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0);
          *plVar2 = 0;
        }
        plVar2 = plVar2 + 2;
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(ushort *)(param_1 + 0x18));
    }
    if (*(longlong *)(param_1 + 0x10) != 0) {
      RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0);
      *(undefined8 *)(param_1 + 0x10) = 0;
    }
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  return;
}


