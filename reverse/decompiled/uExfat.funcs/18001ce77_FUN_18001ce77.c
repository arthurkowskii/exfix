// FUN_18001ce77 @ 18001ce77

undefined4 FUN_18001ce77(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined8 **)(param_2 + 0x110) = param_1;
  uVar1 = *(undefined4 *)*param_1;
  *(undefined4 *)(param_2 + 0xa8) = uVar1;
  *(undefined8 **)(param_2 + 0xd0) = param_1;
  *(undefined4 *)(param_2 + 0x38) = uVar1;
  if (*(int *)(param_2 + 0x38) == -0x1f928c9d) {
    iVar2 = _XcptFilter(*(ulong *)(param_2 + 0x38),*(_EXCEPTION_POINTERS **)(param_2 + 0xd0));
    *(int *)(param_2 + 0x40) = iVar2;
  }
  else {
    *(undefined4 *)(param_2 + 0x40) = 0;
  }
  return *(undefined4 *)(param_2 + 0x40);
}


