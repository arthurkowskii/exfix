// FUN_18001d024 @ 18001d024

undefined4 FUN_18001d024(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined8 **)(param_2 + 0x138) = param_1;
  uVar1 = *(undefined4 *)*param_1;
  *(undefined4 *)(param_2 + 0xbc) = uVar1;
  *(undefined8 **)(param_2 + 0xf8) = param_1;
  *(undefined4 *)(param_2 + 0x88) = uVar1;
  if (*(int *)(param_2 + 0x88) == -0x1f928c9d) {
    iVar2 = _XcptFilter(*(ulong *)(param_2 + 0x88),*(_EXCEPTION_POINTERS **)(param_2 + 0xf8));
    *(int *)(param_2 + 0x90) = iVar2;
  }
  else {
    *(undefined4 *)(param_2 + 0x90) = 0;
  }
  return *(undefined4 *)(param_2 + 0x90);
}


