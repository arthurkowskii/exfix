// FUN_18001aa78 @ 18001aa78

OBJECT * FUN_18001aa78(OBJECT *param_1)

{
  OBJECT::OBJECT(param_1);
  *(undefined8 *)(param_1 + 8) = DAT_180027028;
  *(undefined ***)param_1 = &PTR_FUN_18001f1d0;
  CLUSTER_CHAIN::CLUSTER_CHAIN((CLUSTER_CHAIN *)(param_1 + 0x28));
  *(undefined8 *)(param_1 + 8) = DAT_180027020;
  return param_1;
}


