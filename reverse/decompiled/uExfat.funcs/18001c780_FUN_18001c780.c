// FUN_18001c780 @ 18001c780

void FUN_18001c780(OBJECT *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_18001f258;
  FUN_18001c814((longlong)param_1);
                    /* WARNING: Could not recover jumptable at 0x00018001c7a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OBJECT::~OBJECT(param_1);
  return;
}


