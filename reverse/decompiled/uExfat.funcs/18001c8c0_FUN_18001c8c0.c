// FUN_18001c8c0 @ 18001c8c0

bool FUN_18001c8c0(longlong param_1,uint param_2)

{
  void *_Dst;
  uint uVar1;
  
  FUN_18001c814(param_1);
  uVar1 = 0x400;
  if (param_2 < 0x401) {
    *(undefined2 *)(param_1 + 0x1c) = 10;
  }
  else {
    uVar1 = 0x800;
    if (param_2 < 0x801) {
      *(undefined2 *)(param_1 + 0x1c) = 0xb;
    }
    else {
      uVar1 = 0x1000;
      if (param_2 < 0x1001) {
        *(undefined2 *)(param_1 + 0x1c) = 0xc;
      }
      else {
        uVar1 = 0x2000;
        if (param_2 < 0x2001) {
          *(undefined2 *)(param_1 + 0x1c) = 0xd;
        }
        else {
          uVar1 = 0x4000;
          if (param_2 < 0x4001) {
            *(undefined2 *)(param_1 + 0x1c) = 0xe;
          }
          else {
            *(undefined2 *)(param_1 + 0x1c) = 0xf;
            uVar1 = 0x8000;
          }
        }
      }
    }
  }
  *(undefined2 *)(param_1 + 0x1e) = 10;
  *(short *)(param_1 + 0x1a) = (short)uVar1 + -1;
  *(short *)(param_1 + 0x18) = (short)uVar1;
  _Dst = (void *)RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,
                                 (ulonglong)uVar1 << 4);
  *(void **)(param_1 + 0x10) = _Dst;
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,(ulonglong)*(ushort *)(param_1 + 0x18) << 4);
  }
  return _Dst != (void *)0x0;
}


