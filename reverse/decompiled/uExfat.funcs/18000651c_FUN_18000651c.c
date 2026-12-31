// FUN_18000651c @ 18000651c

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_18000651c(MESSAGE *param_1,undefined8 *param_2)

{
  void *_Dst;
  undefined8 uVar1;
  
  _Dst = (void *)RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,0x30000
                                );
  if (_Dst == (void *)0x0) {
    (**(code **)(*(longlong *)param_1 + 0x20))(param_1,0x801,0,3);
    MESSAGE::Display(param_1,"");
    uVar1 = 0;
  }
  else {
    memset(_Dst,0,0x30000);
    memcpy(_Dst,&DAT_18001fda0,0x16cc);
    uVar1 = 0x16cc;
    *param_2 = _Dst;
  }
  return uVar1;
}


