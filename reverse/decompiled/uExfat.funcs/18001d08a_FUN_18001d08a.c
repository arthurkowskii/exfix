// FUN_18001d08a @ 18001d08a

undefined4 FUN_18001d08a(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined8 **)(param_2 + 0x140) = param_1;
  uVar1 = *(undefined4 *)*param_1;
  *(undefined4 *)(param_2 + 0xc0) = uVar1;
  *(undefined8 **)(param_2 + 0x100) = param_1;
  *(undefined4 *)(param_2 + 0x98) = uVar1;
  if (*(int *)(param_2 + 0x98) == -0x1f928c9d) {
    iVar2 = _XcptFilter(*(ulong *)(param_2 + 0x98),*(_EXCEPTION_POINTERS **)(param_2 + 0x100));
    *(int *)(param_2 + 0xa0) = iVar2;
  }
  else {
    *(undefined4 *)(param_2 + 0xa0) = 0;
  }
  return *(undefined4 *)(param_2 + 0xa0);
}


