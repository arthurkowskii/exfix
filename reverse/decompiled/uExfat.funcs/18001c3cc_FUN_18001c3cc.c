// FUN_18001c3cc @ 18001c3cc

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_18001c3cc(longlong param_1,FAT *param_2,EXFATBITMAP *param_3)

{
  CLUSTER_CHAIN *this;
  byte bVar1;
  undefined1 uVar2;
  uchar uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 extraout_RAX;
  undefined8 *puVar10;
  void *_Dst;
  char *pcVar11;
  undefined8 uVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined1 uVar15;
  uint uVar16;
  uint local_res8 [2];
  EXFATDIR local_f8 [40];
  CLUSTER_CHAIN local_d0 [16];
  longlong *local_c0;
  uint local_80;
  undefined1 local_7c;
  HMEM local_68 [48];
  
  uVar15 = 0;
  local_res8[0] = 0;
  uVar16 = 0;
  EXFATDIR::EXFATDIR(local_f8);
  HMEM::HMEM(local_68);
  bVar1 = *(byte *)(*(longlong *)(*(longlong *)(param_1 + 0x88) + 0x70) + 0x6d);
  iVar5 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x88) + 0x30) + 0x18))();
  uVar6 = iVar5 * (1 << (bVar1 & 0x1f));
  HMEM::Initialize(local_68);
  uVar7 = FAT::QueryLengthOfChain
                    (param_2,*(ulong *)(*(longlong *)(*(longlong *)(param_1 + 0x88) + 0x70) + 0x60),
                     (ulong *)0x0);
  uVar14 = (ulonglong)uVar6;
  uVar3 = EXFATDIR::Initialize
                    (local_f8,local_68,*(LOG_IO_DP_DRIVE **)(param_1 + 0x80),
                     *(EXFAT_SA **)(param_1 + 0x88),param_2,
                     *(ulong *)(*(longlong *)(*(EXFAT_SA **)(param_1 + 0x88) + 0x70) + 0x60),
                     (ulonglong)(uVar7 * uVar6),'\0');
  if (uVar3 == '\0') {
LAB_18001c73b:
    uVar2 = 0;
  }
  else {
    uVar3 = FUN_1800071ec((longlong)local_f8);
    uVar2 = 1;
    if (uVar3 != '\0') {
      uVar8 = 0;
      *(undefined8 *)(param_1 + 0x90) = 0;
      if (local_80 != 0) {
        do {
          if (uVar8 < local_80) {
            if ((local_c0 == (longlong *)0x0) || (*local_c0 == 0)) {
              lVar13 = 0;
            }
            else {
              lVar13 = *(longlong *)(*local_c0 + 0x10);
            }
            pcVar11 = (char *)((ulonglong)(uVar8 << 5) + lVar13);
          }
          else {
            pcVar11 = (char *)0x0;
          }
          if (*pcVar11 == -0x7e) {
            uVar7 = *(ulong *)(pcVar11 + 0x14);
            *(ulong *)(param_1 + 0x90) = uVar7;
            local_res8[0] = uVar8;
            uVar7 = FAT::QueryLengthOfChain(param_2,uVar7,(ulong *)0x0);
            *(ulong *)(param_1 + 0x94) = uVar7;
            uVar16 = uVar8;
            break;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < local_80);
      }
      if (*(int *)(param_1 + 0x90) == 0) {
        uVar12 = 1;
        uVar9 = FUN_180018248((longlong)local_f8,1,local_res8);
        if ((char)uVar9 == '\0') {
          uVar9 = FUN_180018000(local_f8,uVar12,param_2,(longlong)param_3);
          if ((char)uVar9 == '\0') goto LAB_18001c741;
          uVar9 = FUN_180018248((longlong)local_f8,1,local_res8);
          if ((char)uVar9 == '\0') goto LAB_18001c73b;
        }
        uVar7 = FAT::AllocChain(param_2,param_3,
                                (ulong)((longlong)(*(longlong *)(param_1 + 0x60) + -1 + uVar14) /
                                       (longlong)uVar14),(ulong *)0x0);
        *(ulong *)(param_1 + 0x90) = uVar7;
        if (uVar7 == 0) goto LAB_18001c73b;
        uVar7 = FAT::QueryLengthOfChain(param_2,uVar7,(ulong *)0x0);
        *(ulong *)(param_1 + 0x94) = uVar7;
        uVar16 = local_res8[0];
      }
      if ((longlong)(ulonglong)(uVar6 * *(int *)(param_1 + 0x94)) < *(longlong *)(param_1 + 0x60)) {
        uVar6 = FUN_18001bcb0((longlong)param_2,(longlong)param_3,*(uint *)(param_1 + 0x90),
                              (uint)((longlong)((uVar14 - 1) + *(longlong *)(param_1 + 0x60)) /
                                    (longlong)uVar14));
        *(uint *)(param_1 + 0x94) = uVar6;
        if (uVar6 == 0) goto LAB_18001c73b;
      }
      if (uVar16 < local_80) {
        if ((local_c0 == (longlong *)0x0) || (*local_c0 == 0)) {
          lVar13 = 0;
        }
        else {
          lVar13 = *(longlong *)(*local_c0 + 0x10);
        }
        puVar10 = (undefined8 *)((ulonglong)(uVar16 << 5) + lVar13);
      }
      else {
        puVar10 = (undefined8 *)0x0;
      }
      *puVar10 = 0;
      puVar10[1] = 0;
      puVar10[2] = 0;
      puVar10[3] = 0;
      *(undefined1 *)puVar10 = 0x82;
      *(undefined4 *)((longlong)puVar10 + 4) = *(undefined4 *)(param_1 + 0x74);
      *(undefined4 *)((longlong)puVar10 + 0x14) = *(undefined4 *)(param_1 + 0x90);
      puVar10[3] = *(undefined8 *)(param_1 + 0x60);
      cVar4 = (**(code **)(*(longlong *)param_2 + 0x28))(param_2);
      if ((cVar4 != '\0') &&
         ((*(int *)(param_3 + 0x70) == 0 ||
          (cVar4 = (**(code **)(*(longlong *)(param_3 + 0x28) + 0x20))(), cVar4 != '\0')))) {
        param_3[0x74] = (EXFATBITMAP)0x0;
        uVar3 = CLUSTER_CHAIN::WriteAndSkipBadSectors(local_d0);
        if (uVar3 != '\0') {
          this = (CLUSTER_CHAIN *)(param_1 + 0x10);
          local_7c = 0;
          uVar3 = CLUSTER_CHAIN::Initialize
                            (this,*(MEM **)(param_1 + 0x78),*(LOG_IO_DP_DRIVE **)(param_1 + 0x80),
                             *(EXFAT_SA **)(param_1 + 0x88),param_2,*(ulong *)(param_1 + 0x90),
                             *(ulong *)(param_1 + 0x94),'\0');
          if (uVar3 != '\0') {
            if ((*(longlong **)(param_1 + 0x20) == (longlong *)0x0) ||
               (lVar13 = **(longlong **)(param_1 + 0x20), lVar13 == 0)) {
              _Dst = (void *)0x0;
            }
            else {
              _Dst = *(void **)(lVar13 + 0x10);
            }
            *(void **)(param_1 + 0x58) = _Dst;
            if (_Dst != (void *)0x0) {
              memcpy(_Dst,*(void **)(param_1 + 0xa8),*(size_t *)(param_1 + 0xa0));
              cVar4 = (**(code **)(*(longlong *)this + 0x20))(this);
              if (cVar4 != '\0') goto LAB_18001c73e;
            }
          }
        }
      }
      goto LAB_18001c73b;
    }
  }
LAB_18001c73e:
  uVar15 = uVar2;
LAB_18001c741:
  HMEM::~HMEM(local_68);
  EXFATDIR::~EXFATDIR(local_f8);
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),uVar15);
}


