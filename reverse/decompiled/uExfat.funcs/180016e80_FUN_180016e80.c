// FUN_180016e80 @ 180016e80

undefined8 FUN_180016e80(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  LPVOID lpMem;
  DWORD dwErrCode;
  ulonglong uVar3;
  LPVOID _Dst;
  ulonglong extraout_RAX;
  HANDLE hHeap;
  ulonglong extraout_RAX_00;
  SIZE_T _DstSize;
  
  uVar3 = param_1[2] - *param_1;
  if (uVar3 < param_2) {
    dwErrCode = GetLastError();
    _DstSize = (param_2 & 0xffffffffffffffc0) + 0x40;
    _Dst = FUN_18000be10(0,_DstSize);
    if (_Dst == (LPVOID)0x0) {
      SetLastError(dwErrCode);
      return extraout_RAX & 0xffffffffffffff00;
    }
    lVar1 = param_1[1];
    lVar2 = *param_1;
    memcpy_s(_Dst,_DstSize,(void *)*param_1,lVar1 - lVar2);
    lpMem = (LPVOID)param_1[3];
    param_1[3] = (longlong)_Dst;
    if (lpMem != (LPVOID)0x0) {
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,lpMem);
    }
    *param_1 = (longlong)_Dst;
    param_1[1] = (lVar1 - lVar2) + (longlong)_Dst;
    param_1[2] = (longlong)_Dst + _DstSize;
    SetLastError(dwErrCode);
    uVar3 = extraout_RAX_00;
  }
  return CONCAT71((int7)(uVar3 >> 8),1);
}


