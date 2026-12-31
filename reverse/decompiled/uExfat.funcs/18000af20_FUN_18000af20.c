// FUN_18000af20 @ 18000af20

uint FUN_18000af20(void)

{
  uint uVar1;
  undefined8 unaff_retaddr;
  
  uVar1 = GetLastError();
  if (uVar1 == 0) {
    FUN_180008244(0,0,0,0,0,unaff_retaddr,0x8007029c);
    uVar1 = 0x29c;
  }
  else if ((int)uVar1 < 1) {
    return uVar1;
  }
  return uVar1 & 0xffff | 0x80070000;
}


