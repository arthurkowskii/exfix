// FUN_18001cf73 @ 18001cf73

undefined4 FUN_18001cf73(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined8 **)(param_2 + 0x128) = param_1;
  uVar1 = *(undefined4 *)*param_1;
  *(undefined4 *)(param_2 + 0xb4) = uVar1;
  *(undefined8 **)(param_2 + 0xe8) = param_1;
  *(undefined4 *)(param_2 + 0x68) = uVar1;
  if (*(int *)(param_2 + 0x68) == -0x1f928c9d) {
    iVar2 = _XcptFilter(*(ulong *)(param_2 + 0x68),*(_EXCEPTION_POINTERS **)(param_2 + 0xe8));
    *(int *)(param_2 + 0x70) = iVar2;
  }
  else {
    *(undefined4 *)(param_2 + 0x70) = 0;
  }
  return *(undefined4 *)(param_2 + 0x70);
}


