// FUN_18000a5b0 @ 18000a5b0

uint * FUN_18000a5b0(uint *param_1,uint param_2)

{
  uint uVar1;
  
  *param_1 = param_2;
  uVar1 = FUN_18000b400(param_2);
  param_1[2] = 0;
  param_1[1] = uVar1;
  return param_1;
}


