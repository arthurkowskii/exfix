// Initialize @ 1800068b0

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* public: unsigned char __cdecl EXFAT_SA::Initialize(class LOG_IO_DP_DRIVE * __ptr64,class MESSAGE
   * __ptr64) __ptr64 */

uchar __thiscall EXFAT_SA::Initialize(EXFAT_SA *this,LOG_IO_DP_DRIVE *param_1,MESSAGE *param_2)

{
  undefined8 *puVar1;
  uchar uVar2;
  int iVar3;
  
                    /* 0x68b0  22  ?Initialize@EXFAT_SA@@QEAAEPEAVLOG_IO_DP_DRIVE@@PEAVMESSAGE@@@Z
                        */
  puVar1 = *(undefined8 **)(this + 0x80);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    *(undefined8 *)(this + 0x80) = 0;
  }
  uVar2 = SUPERAREA::Initialize((SUPERAREA *)this,(MEM *)(this + 0x48),param_1,0x18,param_2);
  if (uVar2 != '\0') {
    iVar3 = (**(code **)(**(longlong **)(this + 0x30) + 0x18))();
    memset(*(void **)(this + 0x10),0,(ulonglong)(uint)(iVar3 * 0x18));
    *(undefined4 *)(this + 0x248) = 0;
    *(undefined4 *)(this + 0x24c) = 0;
    *(undefined4 *)(this + 600) = 0;
    *(undefined4 *)(this + 0x250) = 0;
    *(undefined4 *)(this + 0x254) = 0;
    *(undefined4 *)(this + 0x25c) = 0;
    *(undefined4 *)(this + 0x158) = 0;
    *(undefined4 *)(this + 0x15c) = 0;
    *(undefined8 *)(this + 0x70) = *(undefined8 *)(this + 0x10);
  }
  return uVar2 != '\0';
}


