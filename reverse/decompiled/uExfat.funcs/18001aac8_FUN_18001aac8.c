// FUN_18001aac8 @ 18001aac8

void FUN_18001aac8(OBJECT *param_1)

{
  param_1[0x74] = (OBJECT)0x0;
  *(undefined ***)param_1 = &PTR_FUN_18001f1d0;
  CLUSTER_CHAIN::~CLUSTER_CHAIN((CLUSTER_CHAIN *)(param_1 + 0x28));
  *(undefined ***)param_1 = &PTR_FUN_18001f188;
                    /* WARNING: Could not recover jumptable at 0x00018001aafa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OBJECT::~OBJECT(param_1);
  return;
}


