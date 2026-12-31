// FUN_18001b830 @ 18001b830

void FUN_18001b830(SECRUN *param_1)

{
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  *(undefined ***)param_1 = &PTR_FUN_18001f210;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  param_1[0x48] = (SECRUN)0x0;
                    /* WARNING: Could not recover jumptable at 0x00018001b84e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SECRUN::~SECRUN(param_1);
  return;
}


