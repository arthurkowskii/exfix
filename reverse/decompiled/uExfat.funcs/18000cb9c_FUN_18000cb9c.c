// FUN_18000cb9c @ 18000cb9c

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

ulonglong FUN_18000cb9c(undefined8 *param_1,undefined4 param_2,WSTRING *param_3,undefined8 param_4,
                       undefined1 param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  uchar uVar3;
  undefined8 *puVar4;
  DSTRING *this;
  ulonglong uVar5;
  
  puVar4 = (undefined8 *)
           RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,0x28);
  uVar5 = 0;
  if (puVar4 != (undefined8 *)0x0) {
    this = (DSTRING *)RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30));
    if (this == (DSTRING *)0x0) {
      this = (DSTRING *)0x0;
    }
    else {
      DSTRING::DSTRING(this);
      *(undefined ***)this = &PTR_FUN_18001f150;
    }
    puVar4[1] = this;
    if (this != (DSTRING *)0x0) {
      uVar3 = WSTRING::Initialize((WSTRING *)this,param_3,0,0xffffffff);
      if (uVar3 != '\0') {
        *(undefined1 *)(puVar4 + 4) = param_5;
        uVar2 = *param_1;
        *puVar4 = uVar2;
        *(undefined4 *)(puVar4 + 2) = param_2;
        puVar4[3] = param_4;
        *param_1 = puVar4;
        return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
      }
      puVar1 = (undefined8 *)puVar4[1];
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
      puVar4[1] = 0;
    }
    uVar5 = RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,puVar4);
  }
  return uVar5 & 0xffffffffffffff00;
}


