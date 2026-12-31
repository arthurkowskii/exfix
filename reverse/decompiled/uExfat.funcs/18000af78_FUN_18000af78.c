// FUN_18000af78 @ 18000af78

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_18000af78(LPCWSTR param_1,int *param_2,char *param_3,ulonglong param_4)

{
  BOOL BVar1;
  DWORD DVar2;
  char *pcVar3;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  ulonglong uVar4;
  char *pcVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  undefined1 auStack_168 [32];
  HMODULE local_148 [2];
  CHAR local_138;
  char acStack_137 [271];
  char *local_28;
  
  pcVar3 = (char *)(DAT_1800261c0 ^ (ulonglong)auStack_168);
  local_148[0] = (HMODULE)0x0;
  local_28 = pcVar3;
  if (param_1 == (LPCWSTR)0x0) {
LAB_18000afde:
    if (param_2 != (int *)0x0) {
      iVar7 = 0;
      if (param_1 != (LPCWSTR)0x0) {
        iVar7 = (int)param_1 - (int)local_148[0];
      }
      *param_2 = iVar7;
    }
    if (param_3 != (char *)0x0) {
      DVar2 = GetModuleFileNameA(local_148[0],&local_138,0x104);
      pcVar3 = (char *)CONCAT44(extraout_var_00,DVar2);
      if (DVar2 == 0) goto LAB_18000b011;
      lVar6 = -1;
      do {
        lVar8 = lVar6;
        lVar6 = lVar8 + 1;
      } while (acStack_137[lVar8] != '\0');
      for (pcVar5 = acStack_137 + lVar8;
          (pcVar3 = &local_138, pcVar3 < pcVar5 && (pcVar5[-1] != '\\')); pcVar5 = pcVar5 + -1) {
      }
      if (param_4 != 0) {
        if (param_4 < 0x80000000) {
          lVar8 = 0x7ffffffe - param_4;
          lVar6 = (longlong)pcVar5 - (longlong)param_3;
          do {
            pcVar3 = (char *)(lVar8 + param_4);
            if ((pcVar3 == (char *)0x0) || (param_3[lVar6] == '\0')) break;
            *param_3 = param_3[lVar6];
            param_3 = param_3 + 1;
            param_4 = param_4 - 1;
          } while (param_4 != 0);
          pcVar5 = param_3 + -1;
          if (param_4 != 0) {
            pcVar5 = param_3;
          }
          *pcVar5 = '\0';
        }
        else {
          *param_3 = '\0';
        }
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)pcVar3 >> 8),1);
  }
  else {
    BVar1 = GetModuleHandleExW(6,param_1,local_148);
    pcVar3 = (char *)CONCAT44(extraout_var,BVar1);
    if (BVar1 != 0) goto LAB_18000afde;
    if (param_2 != (int *)0x0) {
      *param_2 = 0;
    }
LAB_18000b011:
    uVar4 = (ulonglong)pcVar3 & 0xffffffffffffff00;
  }
  return uVar4;
}


