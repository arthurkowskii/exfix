// FUN_18001812c @ 18001812c

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_18001812c(longlong param_1,longlong param_2,uint *param_3,longlong param_4)

{
  ulonglong uVar1;
  char *pcVar2;
  undefined8 uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_278 [32];
  char local_258 [16];
  ushort local_248 [264];
  ulonglong local_38;
  
  uVar1 = DAT_1800261c0 ^ (ulonglong)auStack_278;
  local_258[0] = '\0';
  uVar5 = 0;
  local_38 = uVar1;
  if (*(int *)(param_1 + 0x78) != 1) {
    do {
      pcVar2 = (char *)FUN_18000ab34(param_1,uVar5,(longlong)local_258);
      if ((((local_258[0] != '\0') && (pcVar2 != (char *)0x0)) && (*pcVar2 == -0x7b)) &&
         (uVar3 = FUN_180017b1c(param_1,uVar5 + 1,(longlong)local_248,0x104), (char)uVar3 != '\0'))
      {
        uVar6 = 0;
        if (local_248[0] != 0) {
          lVar4 = 0;
          do {
            if ((*(ushort *)(lVar4 + param_2) == 0) ||
               ((*(char *)(param_4 + 0x70) != '\0' &&
                (*(short *)(*(longlong *)(param_4 + 0x68) +
                           (ulonglong)*(ushort *)((longlong)local_248 + lVar4) * 2) !=
                 *(short *)(*(longlong *)(param_4 + 0x68) +
                           (ulonglong)*(ushort *)(lVar4 + param_2) * 2))))) break;
            uVar6 = uVar6 + 1;
            lVar4 = (ulonglong)uVar6 * 2;
          } while (local_248[uVar6] != 0);
        }
        if ((local_248[uVar6] == 0) && (*(short *)(param_2 + (ulonglong)uVar6 * 2) == 0)) {
          *param_3 = uVar5;
          return CONCAT71((uint7)(uint3)(uVar6 >> 8),1);
        }
      }
      uVar5 = uVar5 + 1;
      uVar6 = *(int *)(param_1 + 0x78) - 1;
      uVar1 = (ulonglong)uVar6;
    } while (uVar5 < uVar6);
  }
  return uVar1 & 0xffffffffffffff00;
}


