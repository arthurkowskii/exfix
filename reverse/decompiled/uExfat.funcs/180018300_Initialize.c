// Initialize @ 180018300

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* public: unsigned char __cdecl EXFATDIR::Initialize(class HMEM * __ptr64,class LOG_IO_DP_DRIVE *
   __ptr64,class EXFAT_SA * __ptr64,class FAT const * __ptr64,unsigned long,unsigned
   __int64,unsigned char) __ptr64 */

uchar __thiscall
EXFATDIR::Initialize
          (EXFATDIR *this,HMEM *param_1,LOG_IO_DP_DRIVE *param_2,EXFAT_SA *param_3,FAT *param_4,
          ulong param_5,__uint64 param_6,uchar param_7)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  uchar uVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  HMEM *pHVar11;
  OBJECT *this_00;
  ulong uVar12;
  uint uVar13;
  ulonglong uVar14;
  uchar uVar15;
  
                    /* 0x18300  20
                       ?Initialize@EXFATDIR@@QEAAEPEAVHMEM@@PEAVLOG_IO_DP_DRIVE@@PEAVEXFAT_SA@@PEBVFAT@@K_KE@Z
                        */
  puVar4 = *(undefined8 **)(this + 0x80);
  puVar5 = *(undefined8 **)(this + 0x88);
  uVar3 = *(uint *)(this + 0x74);
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  uVar15 = '\0';
  FUN_18001af80((longlong)(this + 0x28));
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined2 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  FUN_180017f98((longlong)this);
  *(ulong *)(this + 0x70) = param_5;
  this[0x7d] = (EXFATDIR)param_7;
  *(HMEM **)(this + 0x10) = param_1;
  *(LOG_IO_DP_DRIVE **)(this + 0x18) = param_2;
  *(EXFAT_SA **)(this + 0x20) = param_3;
  HMEM::Initialize(param_1);
  bVar2 = *(byte *)(*(longlong *)(param_3 + 0x70) + 0x6d);
  iVar9 = (**(code **)(*(longlong *)param_2 + 0x18))(param_2);
  uVar13 = iVar9 * (1 << (bVar2 & 0x1f));
  uVar12 = 0;
  if (param_7 != '\0') {
    uVar12 = (ulong)(((uVar13 - 1) + param_6) / (ulonglong)uVar13);
  }
  uVar7 = CLUSTER_CHAIN::Initialize
                    ((CLUSTER_CHAIN *)(this + 0x28),(MEM *)param_1,param_2,param_3,param_4,param_5,
                     uVar12,param_7);
  if (uVar7 != '\0') {
    *(uint *)(this + 0x78) = uVar13 * *(int *)(this + 0x44) >> 5;
    uVar10 = (**(code **)(*(longlong *)param_2 + 0x18))(param_2);
    *(uint *)(this + 0x74) = (uVar13 * *(int *)(this + 0x44)) / uVar10;
    if (*(int *)(this + 0x78) != 0) {
      pHVar11 = (HMEM *)RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,
                                        0x28);
      if (pHVar11 == (HMEM *)0x0) {
        *(undefined8 *)(this + 0x80) = 0;
      }
      else {
        pHVar11 = (HMEM *)HMEM::HMEM(pHVar11);
        *(HMEM **)(this + 0x80) = pHVar11;
        if ((pHVar11 != (HMEM *)0x0) && (uVar7 = HMEM::Initialize(pHVar11), uVar7 != '\0')) {
          this_00 = (OBJECT *)
                    RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,0x28
                                   );
          if (this_00 == (OBJECT *)0x0) {
            *(undefined8 *)(this + 0x88) = 0;
          }
          else {
            OBJECT::OBJECT(this_00);
            *(undefined8 *)(this_00 + 8) = DAT_180027028;
            *(undefined ***)this_00 = &PTR_FUN_18001f188;
            *(OBJECT **)(this + 0x88) = this_00;
            bVar8 = FUN_18001ac04((longlong)this_00,*(HMEM **)(this + 0x80),*(int *)(this + 0x74));
            if (bVar8) {
              if ((puVar5 != (undefined8 *)0x0) && (uVar13 = 0, uVar3 != 0)) {
                uVar14 = 0;
                do {
                  if ((*(uint *)(puVar5[2] +
                                (uVar14 >> ((byte)*(undefined4 *)((longlong)puVar5 + 0x1c) & 0x3f))
                                * 4) >> (uVar13 & *(uint *)(puVar5 + 4) & 0x1f) & 1) != 0) {
                    lVar6 = *(longlong *)(this + 0x88);
                    puVar1 = (uint *)(*(longlong *)(lVar6 + 0x10) +
                                     (uVar14 >> ((byte)*(undefined4 *)(lVar6 + 0x1c) & 0x3f)) * 4);
                    *puVar1 = *puVar1 | 1 << ((byte)*(undefined4 *)(lVar6 + 0x20) & (byte)uVar13 &
                                             0x1f);
                  }
                  uVar13 = uVar13 + 1;
                  uVar14 = uVar14 + 1;
                } while (uVar13 < uVar3);
              }
              uVar15 = '\x01';
              goto LAB_1800185b7;
            }
          }
        }
      }
    }
  }
  FUN_180017f98((longlong)this);
LAB_1800185b7:
  if (puVar5 != (undefined8 *)0x0) {
    (**(code **)*puVar5)(puVar5,1);
  }
  if (puVar4 != (undefined8 *)0x0) {
    (**(code **)*puVar4)(puVar4,1);
  }
  return uVar15;
}


