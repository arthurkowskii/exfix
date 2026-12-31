// FUN_180018248 @ 180018248

ulonglong FUN_180018248(longlong param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  ulonglong uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char local_res10 [8];
  
  uVar1 = *(uint *)(param_1 + 0x78);
  uVar2 = (ulonglong)uVar1;
  local_res10[0] = '\0';
  if (param_2 <= uVar1) {
    uVar5 = 0;
    uVar1 = (uVar1 - param_2) + 1;
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) {
      uVar1 = param_2;
      do {
        pcVar3 = (char *)FUN_18000ab34(param_1,uVar5,(longlong)local_res10);
        if ((local_res10[0] == '\0') || (-1 < *pcVar3)) {
          uVar4 = (1 - param_2) + uVar1;
          while( true ) {
            if (uVar1 <= uVar4) {
              *param_3 = uVar5;
              return CONCAT71((int7)((ulonglong)pcVar3 >> 8),1);
            }
            pcVar3 = (char *)FUN_18000ab34(param_1,uVar4,(longlong)local_res10);
            if ((*pcVar3 < '\0') && (local_res10[0] != '\0')) break;
            uVar4 = uVar4 + 1;
          }
        }
        uVar5 = uVar5 + 1;
        uVar1 = uVar1 + 1;
        uVar4 = (*(int *)(param_1 + 0x78) - param_2) + 1;
        uVar2 = (ulonglong)uVar4;
      } while (uVar5 < uVar4);
    }
  }
  return uVar2 & 0xffffffffffffff00;
}


