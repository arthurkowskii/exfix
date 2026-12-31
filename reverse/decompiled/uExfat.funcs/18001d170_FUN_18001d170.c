// FUN_18001d170 @ 18001d170

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_18001d170(void)

{
  char cVar1;
  
  if (DAT_180027218 != '\0') {
LAB_18001d1a2:
    FUN_18000cae8(&DAT_1800269e8);
    return;
  }
  if (DAT_180027220 != (code *)0x0) {
    cVar1 = (*DAT_180027220)();
    if (cVar1 != '\0') goto LAB_18001d1a2;
  }
  FUN_180008b38(&DAT_1800269e8);
  return;
}


