// FUN_18001ac04 @ 18001ac04

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

bool FUN_18001ac04(longlong param_1,HMEM *param_2,int param_3)

{
  void *_Dst;
  
  HMEM::Initialize(param_2);
  _Dst = (void *)(**(code **)(*(longlong *)param_2 + 0x18))(param_2,param_3 + 7U >> 3,0);
  *(void **)(param_1 + 0x10) = _Dst;
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,(ulonglong)(param_3 + 7U >> 3));
    *(int *)(param_1 + 0x18) = param_3;
    *(undefined4 *)(param_1 + 0x20) = 0x1f;
    *(undefined4 *)(param_1 + 0x1c) = 5;
  }
  return _Dst != (void *)0x0;
}


