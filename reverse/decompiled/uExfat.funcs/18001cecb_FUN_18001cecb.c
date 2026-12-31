// FUN_18001cecb @ 18001cecb

undefined4 FUN_18001cecb(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined8 **)(param_2 + 0x118) = param_1;
  uVar1 = *(undefined4 *)*param_1;
  *(undefined4 *)(param_2 + 0xac) = uVar1;
  *(undefined8 **)(param_2 + 0xd8) = param_1;
  *(undefined4 *)(param_2 + 0x48) = uVar1;
  if (*(int *)(param_2 + 0x48) == -0x1f928c9d) {
    iVar2 = _XcptFilter(*(ulong *)(param_2 + 0x48),*(_EXCEPTION_POINTERS **)(param_2 + 0xd8));
    *(int *)(param_2 + 0x50) = iVar2;
  }
  else {
    *(undefined4 *)(param_2 + 0x50) = 0;
  }
  return *(undefined4 *)(param_2 + 0x50);
}


