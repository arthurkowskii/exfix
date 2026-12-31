// FUN_18001c32c @ 18001c32c

byte FUN_18001c32c(longlong param_1,ushort *param_2,uint param_3)

{
  char cVar1;
  ushort uVar2;
  byte bVar3;
  ulonglong uVar4;
  
  bVar3 = 1;
  if (param_3 != 0) {
    uVar4 = (ulonglong)param_3;
    do {
      if (*param_2 < 0x80) {
        if ((*param_2 < 0x20) ||
           ((((ushort)(*param_2 - 0x22) < 0x3b &&
             ((0x400000035002101U >> ((ulonglong)(ushort)(*param_2 - 0x22) & 0x3f) & 1) != 0)) ||
            (cVar1 = '\x01', *param_2 == 0x7c)))) {
          cVar1 = '\0';
        }
      }
      else {
        cVar1 = '\x01';
      }
      bVar3 = bVar3 & -cVar1;
      if (*(char *)(param_1 + 0x70) == '\0') {
        uVar2 = 0;
      }
      else {
        uVar2 = *(ushort *)(*(longlong *)(param_1 + 0x68) + (ulonglong)*param_2 * 2);
      }
      *param_2 = uVar2;
      param_2 = param_2 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return bVar3;
}


