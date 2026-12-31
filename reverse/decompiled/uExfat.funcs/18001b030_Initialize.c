// Initialize @ 18001b030

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* public: unsigned char __cdecl CLUSTER_CHAIN::Initialize(class MEM * __ptr64,class LOG_IO_DP_DRIVE
   * __ptr64,class EXFAT_SA * __ptr64,class FAT const * __ptr64,unsigned long,unsigned long,unsigned
   char) __ptr64 */

uchar __thiscall
CLUSTER_CHAIN::Initialize
          (CLUSTER_CHAIN *this,MEM *param_1,LOG_IO_DP_DRIVE *param_2,EXFAT_SA *param_3,FAT *param_4,
          ulong param_5,ulong param_6,uchar param_7)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uchar uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  SECRUN *this_00;
  uint uVar9;
  void *pvVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  CONT_MEM local_58 [32];
  
                    /* 0x1b030  19
                       ?Initialize@CLUSTER_CHAIN@@QEAAEPEAVMEM@@PEAVLOG_IO_DP_DRIVE@@PEAVEXFAT_SA@@PEBVFAT@@KKE@Z
                        */
  CONT_MEM::CONT_MEM(local_58);
  pvVar10 = *(void **)(this + 0x40);
  uVar11 = *(ulong *)(this + 0x1c);
  FUN_18001af80((longlong)this);
  if (((((param_1 != (MEM *)0x0) && (param_2 != (LOG_IO_DP_DRIVE *)0x0)) &&
       (param_3 != (EXFAT_SA *)0x0)) && ((param_4 != (FAT *)0x0 && (1 < param_5)))) &&
     (param_5 < *(uint *)(param_4 + 0x38))) {
    if (param_6 == 0) {
      param_6 = FAT::QueryLengthOfChain(param_4,param_5,(ulong *)0x0);
    }
    *(ulong *)(this + 0x1c) = param_6;
    if (uVar11 != param_6) {
      pvVar10 = (void *)0x0;
    }
    if (param_6 != 0) {
      uVar12 = *(uint *)(this + 0x1c);
      iVar5 = 1 << (*(byte *)(*(longlong *)(param_3 + 0x70) + 0x6d) & 0x1f);
      iVar6 = (**(code **)(*(longlong *)param_2 + 0x18))(param_2);
      *(EXFAT_SA **)(this + 0x20) = param_3;
      uVar11 = iVar6 * uVar12 * iVar5;
      lVar8 = RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,
                              (ulonglong)uVar12 << 3);
      *(longlong *)(this + 0x10) = lVar8;
      if (((lVar8 != 0) &&
          ((pvVar10 != (void *)0x0 ||
           (pvVar10 = (void *)(**(code **)(*(longlong *)param_1 + 0x18))
                                        (param_1,uVar11,*(undefined4 *)(param_2 + 0x15c)),
           pvVar10 != (void *)0x0)))) &&
         (uVar4 = CONT_MEM::Initialize(local_58,pvVar10,uVar11), uVar4 != '\0')) {
        *(void **)(this + 0x40) = pvVar10;
        uVar7 = (**(code **)(*(longlong *)param_2 + 0x18))(param_2);
        uVar12 = 0;
        *(uint *)(this + 0x3c) = uVar11 / uVar7;
        uVar7 = param_5;
        while( true ) {
          uVar13 = 1;
          bVar1 = *(byte *)(*(longlong *)(*(longlong *)(this + 0x20) + 0x70) + 0x6d);
          uVar2 = *(uint *)(*(longlong *)(*(longlong *)(this + 0x20) + 0x70) + 0x58);
          if (param_7 == '\0') {
            uVar9 = uVar7;
            uVar3 = uVar12;
            while( true ) {
              uVar3 = uVar3 + 1;
              if (((*(int *)(*(longlong *)(param_4 + 0x30) + (ulonglong)uVar9 * 4) ==
                    *(int *)(param_4 + 0x3c)) ||
                  (uVar9 + 1 != *(uint *)(*(longlong *)(param_4 + 0x30) + (ulonglong)uVar9 * 4))) ||
                 (*(uint *)(this + 0x1c) <= uVar3)) break;
              uVar13 = uVar13 + 1;
              uVar9 = uVar9 + 1;
            }
            uVar12 = uVar12 + uVar13;
          }
          else {
            uVar12 = *(uint *)(this + 0x1c);
            uVar9 = (param_5 - 1) + uVar12;
            uVar13 = uVar12;
          }
          this_00 = (SECRUN *)
                    RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,0x30
                                   );
          if (this_00 == (SECRUN *)0x0) {
            lVar8 = 0;
          }
          else {
            lVar8 = SECRUN::SECRUN(this_00);
          }
          *(longlong *)(*(longlong *)(this + 0x10) + (ulonglong)*(ushort *)(this + 0x18) * 8) =
               lVar8;
          if ((lVar8 == 0) ||
             (uVar4 = SECRUN::Initialize(*(SECRUN **)
                                          (*(longlong *)(this + 0x10) +
                                          (ulonglong)*(ushort *)(this + 0x18) * 8),local_58,param_2,
                                         (ulonglong)(uint)(1 << (bVar1 & 0x1f)) *
                                         (ulonglong)(uVar7 - 2) + (ulonglong)uVar2,uVar13 * iVar5),
             uVar4 == '\0')) break;
          *(short *)(this + 0x18) = *(short *)(this + 0x18) + 1;
          if (uVar12 == *(uint *)(this + 0x1c)) {
            OBJECT::~OBJECT((OBJECT *)local_58);
            return '\x01';
          }
          uVar7 = *(uint *)(*(longlong *)(param_4 + 0x30) + (ulonglong)uVar9 * 4);
          if ((uVar7 < 2) || (*(uint *)(param_4 + 0x38) <= uVar7)) break;
        }
      }
    }
  }
  FUN_18001af80((longlong)this);
  OBJECT::~OBJECT((OBJECT *)local_58);
  return '\0';
}


