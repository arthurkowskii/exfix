// FUN_18001c03c @ 18001c03c

void FUN_18001c03c(OBJECT *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_18001f240;
  FUN_18001c0d4((longlong)param_1);
  CLUSTER_CHAIN::~CLUSTER_CHAIN((CLUSTER_CHAIN *)(param_1 + 0x10));
                    /* WARNING: Could not recover jumptable at 0x00018001c065. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OBJECT::~OBJECT(param_1);
  return;
}


