// FUN_180016a58 @ 180016a58

ulonglong FUN_180016a58(short *param_1,longlong *param_2,void *param_3)

{
  errno_t eVar1;
  void *in_RAX;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  rsize_t _DstSize;
  void *_Dst;
  short *_Src;
  rsize_t _MaxCount;
  ulonglong _MaxCount_00;
  void *pvVar2;
  short local_res8 [4];
  
  _Dst = (void *)*param_2;
  if ((char)param_1[1] == '\x01') {
    pvVar2 = (void *)((longlong)_Dst + 2);
    if (param_3 < pvVar2) goto LAB_180016b1c;
    local_res8[0] = param_1[2];
    _Src = local_res8;
    _MaxCount = 2;
    _DstSize = 2;
LAB_180016ac3:
    eVar1 = memcpy_s(_Dst,_DstSize,_Src,_MaxCount);
    in_RAX = (void *)CONCAT44(extraout_var,eVar1);
    _Dst = pvVar2;
  }
  else if ((char)param_1[1] == '\x02') {
    pvVar2 = (void *)((longlong)_Dst + 4);
    if (param_3 < pvVar2) goto LAB_180016b1c;
    _DstSize = 4;
    _Src = param_1 + 2;
    _MaxCount = 4;
    goto LAB_180016ac3;
  }
  if (*param_1 == 0) {
    if (param_3 < (void *)((longlong)_Dst + 2U)) goto LAB_180016b1c;
    memcpy_s(_Dst,(longlong)param_3 - (longlong)_Dst,param_1 + 4,2);
    _Dst = (void *)((longlong)_Dst + 2U);
  }
  _MaxCount_00 = (ulonglong)(ushort)param_1[4];
  in_RAX = (void *)(_MaxCount_00 + (longlong)_Dst);
  if (in_RAX <= param_3) {
    eVar1 = memcpy_s(_Dst,(longlong)param_3 - (longlong)_Dst,*(void **)(param_1 + 0xc),_MaxCount_00)
    ;
    *param_2 = (ulonglong)(ushort)param_1[4] + (longlong)_Dst;
    return CONCAT71((int7)(CONCAT44(extraout_var_00,eVar1) >> 8),1);
  }
LAB_180016b1c:
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}


