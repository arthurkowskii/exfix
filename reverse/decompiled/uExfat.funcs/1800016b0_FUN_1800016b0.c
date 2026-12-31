// FUN_1800016b0 @ 1800016b0

bool FUN_1800016b0(void)

{
  bool bVar1;
  
  DAT_1800272c0 = malloc(0x100);
  bVar1 = DAT_1800272c0 != (undefined8 *)0x0;
  DAT_1800272c8 = DAT_1800272c0;
  if (bVar1) {
    *DAT_1800272c0 = 0;
  }
  return !bVar1;
}


