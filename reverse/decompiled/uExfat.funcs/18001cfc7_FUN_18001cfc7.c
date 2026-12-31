// FUN_18001cfc7 @ 18001cfc7

undefined4 FUN_18001cfc7(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined8 **)(param_2 + 0x130) = param_1;
  uVar1 = *(undefined4 *)*param_1;
  *(undefined4 *)(param_2 + 0xb8) = uVar1;
  *(undefined8 **)(param_2 + 0xf0) = param_1;
  *(undefined4 *)(param_2 + 0x78) = uVar1;
  if (*(int *)(param_2 + 0x78) == -0x1f928c9d) {
    iVar2 = _XcptFilter(*(ulong *)(param_2 + 0x78),*(_EXCEPTION_POINTERS **)(param_2 + 0xf0));
    *(int *)(param_2 + 0x80) = iVar2;
  }
  else {
    *(undefined4 *)(param_2 + 0x80) = 0;
  }
  return *(undefined4 *)(param_2 + 0x80);
}


