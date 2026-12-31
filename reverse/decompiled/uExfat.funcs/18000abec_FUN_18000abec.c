// FUN_18000abec @ 18000abec

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18000abec(wchar_t *param_1,longlong param_2,int *param_3)

{
  wchar_t *pwVar1;
  int iVar2;
  longlong lVar3;
  code *pcVar4;
  char *pcVar5;
  wchar_t *pwVar6;
  char *pcVar7;
  undefined1 auStackY_278 [32];
  WCHAR local_238 [256];
  ulonglong local_38;
  
  pcVar4 = DAT_180027288;
  local_38 = DAT_1800261c0 ^ (ulonglong)auStackY_278;
  if (param_2 == 0) {
    return 0;
  }
  if (param_1 == (wchar_t *)0x0) {
    return 0;
  }
  *param_1 = L'\0';
  if (((pcVar4 != (code *)0x0) && (DAT_180027268 != '\0')) &&
     ((*pcVar4)(param_3,param_1,param_2), *param_1 != L'\0')) {
    return 0;
  }
  iVar2 = *param_3;
  if (iVar2 == 0) {
    pcVar7 = "Exception";
  }
  else {
    if (iVar2 == 1) {
      pcVar5 = "ReturnHr";
      pcVar7 = "ReturnNt";
    }
    else {
      if (iVar2 != 2) {
        pcVar7 = "";
        if (iVar2 == 3) {
          pcVar7 = "FailFast";
        }
        goto LAB_18000acb7;
      }
      pcVar5 = "LogHr";
      pcVar7 = "LogNt";
    }
    if ((*(byte *)(param_3 + 1) & 8) == 0) {
      pcVar7 = pcVar5;
    }
  }
LAB_18000acb7:
  memset(local_238,0,0x200);
  if ((*(byte *)(param_3 + 1) & 8) == 0) {
    FormatMessageW(0x1200,(LPCVOID)0x0,param_3[2],0x400,local_238,0x100,(va_list *)0x0);
  }
  else if (DAT_180027260 != (code *)0x0) {
    (*DAT_180027260)(param_3[3],local_238,0x100);
  }
  pwVar1 = param_1 + param_2;
  if (*(longlong *)(param_3 + 0xe) == 0) {
    pwVar6 = FUN_18000b9bc(param_1,pwVar1,L"%hs!%p: ",*(undefined8 *)(param_3 + 0x20));
  }
  else {
    pwVar6 = FUN_18000b9bc(param_1,pwVar1,L"%hs(%u)\\%hs!%p: ",*(longlong *)(param_3 + 0xe));
  }
  if (*(longlong *)(param_3 + 0x24) != 0) {
    pwVar6 = FUN_18000b9bc(pwVar6,pwVar1,L"(caller: %p) ",*(longlong *)(param_3 + 0x24));
  }
  GetCurrentThreadId();
  pwVar6 = FUN_18000b9bc(pwVar6,pwVar1,L"%hs(%d) tid(%x) %08X %ws",pcVar7);
  if (((*(longlong *)(param_3 + 6) != 0) || (*(longlong *)(param_3 + 0x12) != 0)) ||
     (*(longlong *)(param_3 + 0xc) != 0)) {
    pwVar6 = FUN_18000b9bc(pwVar6,pwVar1,L"    ",pcVar7);
    if (*(longlong *)(param_3 + 6) != 0) {
      pwVar6 = FUN_18000b9bc(pwVar6,pwVar1,L"Msg:[%ws] ",*(longlong *)(param_3 + 6));
    }
    if (*(longlong *)(param_3 + 0x12) != 0) {
      pwVar6 = FUN_18000b9bc(pwVar6,pwVar1,L"CallContext:[%hs] ",*(longlong *)(param_3 + 0x12));
    }
    lVar3 = *(longlong *)(param_3 + 0xc);
    if (*(longlong *)(param_3 + 10) == 0) {
      if (lVar3 == 0) {
        FUN_18000b9bc(pwVar6,pwVar1,L"\n",0);
      }
      else {
        FUN_18000b9bc(pwVar6,pwVar1,L"[%hs]\n",lVar3);
      }
    }
    else {
      FUN_18000b9bc(pwVar6,pwVar1,L"[%hs(%hs)]\n",lVar3);
    }
  }
  return 0;
}


