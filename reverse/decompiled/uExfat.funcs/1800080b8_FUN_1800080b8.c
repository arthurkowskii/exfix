// FUN_1800080b8 @ 1800080b8

void FUN_1800080b8(undefined8 param_1,uint param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  code *pcVar1;
  uint uVar2;
  uint *puVar3;
  undefined8 in_stack_ffffffffffffffa8;
  undefined8 local_28;
  uint local_20;
  uint local_18 [4];
  
  uVar2 = FUN_18000aeb4(param_1,param_2,
                        "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",param_4,
                        in_stack_ffffffffffffffa8,param_6);
  if (0 < (int)uVar2) {
    uVar2 = uVar2 & 0xffff | 0x80070000;
  }
  puVar3 = FUN_18000a5b0(local_18,uVar2);
  local_28 = *(undefined8 *)puVar3;
  local_20 = puVar3[2];
  FUN_18000808c(param_1,param_2,"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
                param_4,in_stack_ffffffffffffffa8,param_6,(undefined4 *)&local_28);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


