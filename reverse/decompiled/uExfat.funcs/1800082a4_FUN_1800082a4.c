// FUN_1800082a4 @ 1800082a4

void FUN_1800082a4(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  code *pcVar1;
  uint *puVar2;
  undefined8 in_stack_ffffffffffffffa8;
  undefined8 local_28;
  uint local_20;
  uint local_18 [6];
  
  puVar2 = FUN_18000a5b0(local_18,0x8000ffff);
  local_28 = *(undefined8 *)puVar2;
  local_20 = puVar2[2];
  FUN_18000808c(param_1,param_2,param_3,param_3,in_stack_ffffffffffffffa8,param_6,
                (undefined4 *)&local_28);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


