// FUN_180006990 @ 180006990

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180006990(undefined2 *param_1,longlong param_2)

{
  int iVar1;
  WCHAR *pWVar2;
  uint uVar3;
  WCHAR *pWVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined2 *puVar7;
  longlong lVar8;
  undefined1 auStack_138 [32];
  WCHAR local_118 [16];
  WCHAR local_f8 [97];
  WCHAR local_36 [7];
  ulonglong local_28;
  
  local_28 = DAT_1800261c0 ^ (ulonglong)auStack_138;
  iVar1 = GetLocaleInfoW(0x400,0xf,local_118,10);
  if (iVar1 == 0) {
    local_118[0] = L'\0';
  }
  lVar8 = -1;
  uVar6 = 0xffffffffffffffff;
  do {
    uVar6 = uVar6 + 1;
  } while (*(char *)(param_2 + uVar6) != '\0');
  uVar3 = 0;
  local_36[2] = 0;
  pWVar2 = local_36 + 1;
  while( true ) {
    if ((int)uVar6 == 0) break;
    while( true ) {
      pWVar4 = pWVar2;
      pWVar2 = pWVar4;
      if (pWVar4 < local_f8) goto LAB_180006a0f;
      uVar5 = (int)uVar6 - 1;
      uVar6 = (ulonglong)uVar5;
      uVar3 = uVar3 + 1;
      *pWVar4 = (short)*(char *)(uVar6 + param_2);
      pWVar2 = pWVar4 + -1;
      if ((local_118[0] == L'\0') || (uVar3 != (uVar3 / 3) * 3)) break;
      if (uVar5 == 0) goto LAB_180006a0f;
      if (local_f8 <= pWVar2) {
        *pWVar2 = local_118[0];
        pWVar2 = pWVar4 + -2;
      }
    }
  }
LAB_180006a0f:
  pWVar2 = pWVar2 + 1;
  do {
    lVar8 = lVar8 + 1;
  } while (pWVar2[lVar8] != L'\0');
  if ((uint)lVar8 < 0xd) {
    uVar3 = 0xd - (uint)lVar8;
    if (uVar3 != 0) {
      puVar7 = param_1;
      for (uVar6 = (ulonglong)uVar3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar7 = 0x20;
        puVar7 = puVar7 + 1;
      }
    }
  }
  else {
    uVar3 = 0;
  }
  uVar6 = (ulonglong)(0xe - uVar3);
  pWVar4 = param_1 + uVar3;
  if (0xe - uVar3 != 0) {
    if (uVar6 < 0x80000000) {
      lVar8 = 0x7ffffffe - uVar6;
      do {
        if ((lVar8 + uVar6 == 0) || (*pWVar2 == L'\0')) break;
        *pWVar4 = *pWVar2;
        pWVar2 = pWVar2 + 1;
        pWVar4 = pWVar4 + 1;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
      pWVar2 = pWVar4 + -1;
      if (uVar6 != 0) {
        pWVar2 = pWVar4;
      }
      *pWVar2 = L'\0';
    }
    else {
      *pWVar4 = L'\0';
    }
  }
  return;
}


