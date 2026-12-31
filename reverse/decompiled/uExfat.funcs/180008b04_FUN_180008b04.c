// FUN_180008b04 @ 180008b04

void FUN_180008b04(OBJECT *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_18001f138;
  FUN_180009dd4((longlong)param_1);
                    /* WARNING: Could not recover jumptable at 0x000180008b24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OBJECT::~OBJECT(param_1);
  return;
}


