// FUN_18000a22c @ 18000a22c

void FUN_18000a22c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined8 unaff_retaddr;
  undefined8 in_stack_ffffffffffffffd8;
  
  FUN_1800082a4(param_1,0xc37,"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
                param_4,in_stack_ffffffffffffffd8,unaff_retaddr);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


