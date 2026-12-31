// FUN_18001cf1f @ 18001cf1f

undefined4 FUN_18001cf1f(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined8 **)(param_2 + 0x120) = param_1;
  uVar1 = *(undefined4 *)*param_1;
  *(undefined4 *)(param_2 + 0xb0) = uVar1;
  *(undefined8 **)(param_2 + 0xe0) = param_1;
  *(undefined4 *)(param_2 + 0x58) = uVar1;
  if (*(int *)(param_2 + 0x58) == -0x1f928c9d) {
    iVar2 = _XcptFilter(*(ulong *)(param_2 + 0x58),*(_EXCEPTION_POINTERS **)(param_2 + 0xe0));
    *(int *)(param_2 + 0x60) = iVar2;
  }
  else {
    *(undefined4 *)(param_2 + 0x60) = 0;
  }
  return *(undefined4 *)(param_2 + 0x60);
}


