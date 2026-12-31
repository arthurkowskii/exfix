// FUN_18001c150 @ 18001c150

undefined1 FUN_18001c150(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  longlong lVar2;
  
  FUN_18001c0d4(param_1);
  lVar2 = RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,0x20000);
  uVar1 = (undefined1)lVar2;
  *(longlong *)(param_1 + 0x68) = lVar2;
  if (lVar2 != 0) {
    *(undefined8 *)(param_1 + 0x78) = param_2;
    uVar1 = 1;
    *(undefined8 *)(param_1 + 0x80) = param_3;
    *(undefined8 *)(param_1 + 0x88) = param_4;
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined1 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0x58) = 0;
    *(undefined8 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(undefined1 *)(param_1 + 0x70) = 0;
  }
  return uVar1;
}


