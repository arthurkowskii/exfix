// FUN_1800168a8 @ 1800168a8

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1800168a8(longlong param_1,longlong param_2)

{
  code *pcVar1;
  undefined2 *puVar2;
  
  if (param_2 != 0) {
    puVar2 = (undefined2 *)(param_1 + 4);
    do {
      pcVar1 = DAT_1800270f8;
      if ((DAT_1800270f8 != (code *)0x0) || (pcVar1 = DAT_1800270f0, DAT_1800270f0 != (code *)0x0))
      {
        (*pcVar1)(*(undefined4 *)(puVar2 + -2),*puVar2,puVar2[1],0);
      }
      puVar2 = puVar2 + 4;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


