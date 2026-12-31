// FUN_18000df28 @ 18000df28

ulonglong FUN_18000df28(ushort *param_1,ulonglong *param_2,void *param_3)

{
  ushort *_Dst;
  ushort uVar1;
  errno_t eVar2;
  undefined4 extraout_var;
  void *pvVar3;
  void *_Src;
  ushort local_res8 [4];
  
  _Src = (void *)*param_2;
  if ((char)param_1[1] == '\x01') {
    pvVar3 = (void *)((longlong)_Src + 2);
    if (param_3 < pvVar3) goto LAB_18000dffc;
    *(void **)(param_1 + 8) = _Src;
    local_res8[0] = 0;
    memcpy_s(local_res8,2,_Src,2);
    *(uint *)(param_1 + 2) = (uint)local_res8[0];
LAB_18000dfbc:
    _Src = pvVar3;
  }
  else if ((char)param_1[1] == '\x02') {
    pvVar3 = (void *)((longlong)_Src + 4);
    if (param_3 < pvVar3) goto LAB_18000dffc;
    *(void **)(param_1 + 8) = _Src;
    memcpy_s(param_1 + 2,4,_Src,4);
    goto LAB_18000dfbc;
  }
  uVar1 = *param_1;
  register0x00000020 = (BADSPACEBASE *)(ulonglong)uVar1;
  _Dst = param_1 + 4;
  *_Dst = uVar1;
  pvVar3 = _Src;
  if (uVar1 == 0) {
    pvVar3 = (void *)((longlong)_Src + 2);
    if (param_3 < pvVar3) goto LAB_18000dffc;
    eVar2 = memcpy_s(_Dst,2,_Src,2);
    register0x00000020 = (BADSPACEBASE *)CONCAT44(extraout_var,eVar2);
  }
  if ((void *)((ulonglong)*_Dst + (longlong)pvVar3) <= param_3) {
    *(void **)(param_1 + 0xc) = pvVar3;
    *param_2 = (ulonglong)*_Dst + (longlong)pvVar3;
    return CONCAT71((int7)((ulonglong)register0x00000020 >> 8),1);
  }
LAB_18000dffc:
  return (ulonglong)register0x00000020 & 0xffffffffffffff00;
}


