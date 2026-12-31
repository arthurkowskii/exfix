// FUN_180016dd4 @ 180016dd4

undefined8 FUN_180016dd4(longlong *param_1,void *param_2,ulonglong param_3)

{
  void *_Dst;
  ulonglong uVar1;
  errno_t eVar2;
  undefined8 uVar3;
  undefined4 extraout_var;
  ulonglong uVar4;
  
  if ((ulonglong)(param_1[2] - *param_1) <= (param_1[1] - *param_1) + param_3) {
    uVar1 = (param_1[2] - *param_1) * 2;
    uVar4 = param_3;
    if (param_3 < uVar1) {
      uVar4 = uVar1;
    }
    uVar3 = FUN_180016e80(param_1,uVar4);
    if ((char)uVar3 == '\0') {
      return uVar3;
    }
  }
  _Dst = (void *)param_1[1];
  eVar2 = memcpy_s(_Dst,-(ulonglong)(_Dst < (void *)param_1[2]) & param_1[2] - (longlong)_Dst,
                   param_2,param_3);
  param_1[1] = param_1[1] + param_3;
  return CONCAT71((int7)(CONCAT44(extraout_var,eVar2) >> 8),1);
}


