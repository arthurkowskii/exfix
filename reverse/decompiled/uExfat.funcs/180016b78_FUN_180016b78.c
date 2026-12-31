// FUN_180016b78 @ 180016b78

void FUN_180016b78(undefined8 param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined8 unaff_retaddr;
  undefined8 in_stack_ffffffffffffffe8;
  
  FUN_1800080b8(param_1,param_2,param_3,param_4,in_stack_ffffffffffffffe8,unaff_retaddr);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


