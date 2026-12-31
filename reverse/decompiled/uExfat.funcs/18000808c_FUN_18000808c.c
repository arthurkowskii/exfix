// FUN_18000808c @ 18000808c

void FUN_18000808c(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined4 *param_7)

{
  code *pcVar1;
  undefined8 in_stack_ffffffffffffffc8;
  
  FUN_180008300(param_1,param_2,param_3,param_4,in_stack_ffffffffffffffc8,param_6,param_7);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


