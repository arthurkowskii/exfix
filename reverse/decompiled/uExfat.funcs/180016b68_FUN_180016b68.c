// FUN_180016b68 @ 180016b68

void FUN_180016b68(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(7);
  return;
}


