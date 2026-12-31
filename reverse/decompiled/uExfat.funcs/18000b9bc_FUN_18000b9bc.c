// FUN_18000b9bc @ 18000b9bc

wchar_t * FUN_18000b9bc(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 local_res20;
  
  uVar3 = (longlong)param_2 - (longlong)param_1 >> 1;
  if (uVar3 != 0) {
    if (uVar3 < 0x80000000) {
      uVar3 = uVar3 - 1;
      local_res20 = param_4;
      iVar1 = _vsnwprintf(param_1,uVar3,param_3,(va_list)&local_res20);
      if (((iVar1 < 0) || (uVar3 < (ulonglong)(longlong)iVar1)) || ((longlong)iVar1 == uVar3)) {
        param_1[uVar3] = L'\0';
      }
    }
    else {
      *param_1 = L'\0';
    }
  }
  if (param_2 != param_1) {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (param_1[lVar2] != L'\0');
    param_1 = param_1 + lVar2;
  }
  return param_1;
}


