// FUN_180018c1c @ 180018c1c

ulonglong FUN_180018c1c(undefined8 param_1,ushort *param_2,byte param_3)

{
  ushort uVar1;
  undefined8 in_RAX;
  ulonglong uVar2;
  
  uVar1 = *param_2;
  uVar2 = CONCAT71((int7)((ulonglong)in_RAX >> 8),(char)uVar1) & 0xffffffffffffff1f;
  if ((((byte)uVar2 < 0x1e) && (uVar2 = (ulonglong)(uVar1 & 0x7e0), (uVar1 & 0x7e0) < 0x761)) &&
     (uVar2 = 0xb800, (uVar1 & 0xf800) < 0xb801)) {
    uVar1 = param_2[1] & 0x1e0;
    uVar2 = (ulonglong)uVar1;
    if (uVar1 < 0x181) {
      return (ulonglong)CONCAT11((char)(uVar1 >> 8),param_3 < 200);
    }
  }
  return uVar2 & 0xffffffffffffff00;
}


