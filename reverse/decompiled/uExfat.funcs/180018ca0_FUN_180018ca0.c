// FUN_180018ca0 @ 180018ca0

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_180018ca0(longlong param_1,int param_2,MESSAGE *param_3,longlong param_4,longlong param_5,
             uint param_6,longlong param_7,longlong param_8,longlong param_9)

{
  wchar_t wVar1;
  code *pcVar2;
  ushort uVar3;
  wchar_t *pwVar4;
  uint7 extraout_var;
  undefined8 uVar5;
  uint7 extraout_var_00;
  uint7 extraout_var_01;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  uint uVar9;
  undefined1 uVar10;
  wchar_t *pwVar11;
  ulonglong uVar12;
  uint uVar13;
  undefined1 auStackY_2d8 [32];
  uint local_298;
  int local_294;
  uint local_290 [2];
  longlong local_288;
  longlong local_280;
  longlong local_278;
  longlong local_270;
  undefined8 local_268;
  longlong local_260;
  wchar_t local_258 [264];
  ulonglong local_48;
  
  local_48 = DAT_1800261c0 ^ (ulonglong)auStackY_2d8;
  uVar10 = 0;
  local_260 = param_7;
  local_278 = param_8;
  local_270 = param_9;
  local_280 = param_5;
  local_298 = 0;
  local_290[0] = 0;
  local_268 = 0;
  local_294 = param_2;
  local_288 = param_4;
  memset(local_258,0,0x208);
  pwVar11 = local_258;
  lVar8 = 0x100;
  do {
    if ((lVar8 == -0x7ffffefe) ||
       (wVar1 = *(wchar_t *)((param_5 - (longlong)local_258) + (longlong)pwVar11), wVar1 == L'\0'))
    break;
    *pwVar11 = wVar1;
    pwVar11 = pwVar11 + 1;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  pwVar4 = pwVar11 + -1;
  if (lVar8 != 0) {
    pwVar4 = pwVar11;
  }
  *pwVar4 = L'\0';
  if ((lVar8 != 0) && (param_6 < 0x100)) {
    iVar6 = (param_6 / 0xf) * 0xf;
    if (param_6 < 0xf9) {
      if (param_6 % 0xf == 0) {
        uVar7 = iVar6 - 6;
        if (param_6 < 0xf) {
          uVar7 = 0;
        }
      }
      else {
        uVar7 = param_6;
        if (8 < param_6 % 0xf - 1) {
          uVar7 = iVar6 + 9;
        }
      }
    }
    else {
      uVar7 = param_6 - 6;
    }
    uVar9 = 1;
    uVar13 = uVar7 % 0xf;
LAB_180018dea:
    local_258[uVar7] = L'-';
    if (0x207 < (ulonglong)(uVar7 + 1) * 2) {
LAB_180019082:
      FUN_180001d84();
      pcVar2 = (code *)swi(3);
      uVar5 = (*pcVar2)();
      return uVar5;
    }
    local_258[uVar7 + 1] = L'\0';
    if (0x207 < (ulonglong)(uVar7 + 2) * 2) goto LAB_180019082;
    local_258[uVar7 + 2] = L'\0';
    if (0x207 < (ulonglong)(uVar7 + 3) * 2) goto LAB_180019082;
    local_258[uVar7 + 3] = L'\0';
    if (0x207 < (ulonglong)(uVar7 + 4) * 2) goto LAB_180019082;
    local_258[uVar7 + 4] = L'\0';
    if (0x207 < (ulonglong)(uVar7 + 5) * 2) goto LAB_180019082;
    local_258[uVar7 + 5] = L'\0';
    _itow_s(uVar9,local_258 + (uVar7 + 1),(ulonglong)(0x103 - uVar7),10);
    pwVar4 = (wchar_t *)
             FUN_18001812c(*(longlong *)(param_1 + 0x18),(longlong)local_258,&local_298,local_278);
    if ((char)pwVar4 != '\0') {
      uVar9 = uVar9 + 1;
      if (99999 < uVar9) goto code_r0x000180018ea9;
      goto LAB_180018dea;
    }
    if (local_294 != 1) goto LAB_180018f28;
    *(undefined2 *)(local_270 + 2 + (ulonglong)uVar13 * 2) = 0x2d;
    _itow_s(uVar9,(wchar_t *)(local_270 + ((ulonglong)(uVar13 + 1) + 1) * 2),
            (ulonglong)(0xe - uVar13),10);
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (local_258[lVar8] != L'\0');
    *(char *)(*(longlong *)(param_1 + 0x10) + 3) = (char)lVar8;
    lVar8 = *(longlong *)(param_1 + 0x10);
    uVar3 = FUN_180017ab0((byte *)local_258,(uint)*(byte *)(lVar8 + 3) * 2,'\0');
    *(ushort *)(lVar8 + 4) = uVar3;
    uVar9 = 0;
    uVar7 = (uint)*(byte *)(*(longlong *)(param_1 + 0x10) + 3);
    if (uVar7 != 0) {
      pwVar11 = local_258;
      uVar12 = (ulonglong)(uVar7 * 2);
      do {
        wVar1 = *pwVar11;
        pwVar11 = (wchar_t *)((longlong)pwVar11 + 1);
        uVar9 = uVar9 << 2 ^ (uint)(byte)wVar1;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    uVar5 = FUN_18001c99c(local_260,uVar9,*(undefined4 *)(param_1 + 0x28),&local_268,local_290);
    if ((char)uVar5 != '\0') {
      *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x7c) = 1;
      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x13b2,0,3);
      MESSAGE::Display(param_3,"%ws%ws%ws",local_280,*(undefined8 *)(local_288 + 0x10));
      pwVar4 = (wchar_t *)((ulonglong)extraout_var_01 << 8);
LAB_180018f28:
      uVar10 = 1;
      goto LAB_180018ef3;
    }
    MESSAGE::MakeFileToken("onecore\\base\\fs\\utils\\uexfat\\src\\exfatdirent.cxx");
    MESSAGE::DisplayMsg(param_3,0x43c,1,3,"%I64x%x");
    pwVar4 = (wchar_t *)((ulonglong)extraout_var_00 << 8);
  }
LAB_180018ef3:
  return CONCAT71((int7)((ulonglong)pwVar4 >> 8),uVar10);
code_r0x000180018ea9:
  (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x13b1,0,3);
  MESSAGE::Display(param_3,"%ws%ws%ws",local_280,*(undefined8 *)(local_288 + 0x10));
  pwVar4 = (wchar_t *)((ulonglong)extraout_var << 8);
  goto LAB_180018ef3;
}


