// FUN_1800072e4 @ 1800072e4

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8
FUN_1800072e4(EXFAT_SA *param_1,uint *param_2,int param_3,undefined8 param_4,char param_5,
             char param_6,char *param_7,MESSAGE *param_8)

{
  uint *puVar1;
  byte bVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uchar uVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  __uint64 _Var12;
  longlong lVar13;
  undefined8 uVar14;
  undefined8 extraout_RAX;
  ulonglong uVar15;
  uint uVar16;
  undefined1 uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  ulonglong uVar22;
  uint local_res18;
  HMEM local_c8 [16];
  uint local_b8;
  void *local_a8;
  CLUSTER_CHAIN local_98 [88];
  
  uVar19 = param_3 + 1;
  HMEM::HMEM(local_c8);
  CLUSTER_CHAIN::CLUSTER_CHAIN(local_98);
  uVar17 = 0;
  uVar21 = *param_2;
  uVar22 = (ulonglong)uVar21;
  bVar2 = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d);
  iVar9 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  uVar20 = iVar9 * (1 << (bVar2 & 0x1f));
  uVar7 = HMEM::Initialize(local_c8);
  if (uVar7 == '\0') {
    _Var12 = MESSAGE::MakeFileToken("onecore\\base\\fs\\utils\\uexfat\\src\\exfatsa.cxx");
    MESSAGE::DisplayMsg(param_8,0x43c,1,3,"%I64x%x",_Var12,0xe4c);
  }
  else {
    if (param_6 == '\0') {
LAB_1800074f7:
      local_res18 = 0;
      do {
        uVar21 = (uint)uVar22;
        if (uVar21 == 0) break;
        uVar7 = CLUSTER_CHAIN::Initialize
                          (local_98,(MEM *)local_c8,*(LOG_IO_DP_DRIVE **)(param_1 + 0x30),param_1,
                           *(FAT **)(param_1 + 0x80),uVar21,1,'\0');
        if (uVar7 == '\0') goto LAB_180007771;
        uVar7 = CLUSTER_CHAIN::Read(local_98);
        if (uVar7 == '\0') {
          if (param_5 != '\0') {
            uVar3 = *(undefined4 *)(*(longlong *)(*(FAT **)(param_1 + 0x80) + 0x30) + uVar22 * 4);
            uVar11 = FAT::AllocChain(*(FAT **)(param_1 + 0x80),(EXFATBITMAP *)(param_1 + 0xb8),1,
                                     (ulong *)0x0);
            if ((uVar11 != 0) &&
               (uVar7 = CLUSTER_CHAIN::Initialize
                                  (local_98,(MEM *)local_c8,*(LOG_IO_DP_DRIVE **)(param_1 + 0x30),
                                   param_1,*(FAT **)(param_1 + 0x80),uVar11,1,'\0'), uVar7 != '\0'))
            {
              memset(local_a8,0,(ulonglong)local_b8);
              uVar7 = CLUSTER_CHAIN::Write(local_98);
              if (uVar7 != '\0') {
                if (1 < uVar21) {
                  puVar1 = (uint *)(*(longlong *)(param_1 + 200) +
                                   (ulonglong)
                                   (uVar21 - 2 >> ((byte)*(undefined4 *)(param_1 + 0xd4) & 0x3f)) *
                                   4);
                  *puVar1 = *puVar1 | 1 << ((byte)*(undefined4 *)(param_1 + 0xd8) &
                                            (byte)(uVar21 - 2) & 0x1f);
                  param_1[300] = (EXFAT_SA)0x1;
                }
                lVar13 = *(longlong *)(param_1 + 0x80);
                *(undefined4 *)(*(longlong *)(lVar13 + 0x30) + uVar22 * 4) =
                     *(undefined4 *)(lVar13 + 0x40);
                *(undefined4 *)(lVar13 + 0x44) = 0xffffffff;
                *(undefined1 *)(lVar13 + 0x48) = 1;
                if (local_res18 == 0) {
                  *param_2 = uVar11;
                }
                else {
                  lVar13 = *(longlong *)(param_1 + 0x80);
                  *(ulong *)(*(longlong *)(lVar13 + 0x30) + (ulonglong)local_res18 * 4) = uVar11;
                  *(undefined4 *)(lVar13 + 0x44) = 0xffffffff;
                  *(undefined1 *)(lVar13 + 0x48) = 1;
                }
                lVar13 = *(longlong *)(param_1 + 0x80);
                *(undefined4 *)(*(longlong *)(lVar13 + 0x30) + (ulonglong)uVar11 * 4) = uVar3;
                *(undefined4 *)(lVar13 + 0x44) = 0xffffffff;
                *(undefined1 *)(lVar13 + 0x48) = 1;
                (**(code **)(*(longlong *)param_8 + 0x20))(param_8,0x433,0,3);
                MESSAGE::Display(param_8,"%W%d",param_4,uVar22);
                *param_7 = '\x01';
                uVar22 = (ulonglong)uVar11;
                goto LAB_1800076cf;
              }
            }
            (**(code **)(*(longlong *)param_8 + 0x20))(param_8,0x434,0,3);
            MESSAGE::Display(param_8,"%W%d",param_4,uVar22);
            goto LAB_180007771;
          }
          *param_7 = '\x01';
          goto LAB_18000776e;
        }
LAB_1800076cf:
        local_res18 = (uint)uVar22;
        uVar21 = *(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x80) + 0x30) + uVar22 * 4);
        uVar22 = (ulonglong)uVar21;
      } while (uVar21 != *(uint *)(*(longlong *)(param_1 + 0x80) + 0x3c));
      if ((param_5 != '\0') && (*param_7 != '\0')) {
        if ((*(int *)(param_1 + 0x128) != 0) &&
           (cVar8 = (**(code **)(*(longlong *)(param_1 + 0xe0) + 0x20))(), cVar8 == '\0')) {
LAB_1800074b9:
          (**(code **)(*(longlong *)param_8 + 0x20))(param_8,0x7531,0,3);
          MESSAGE::Display(param_8,"");
          goto LAB_180007771;
        }
        param_1[300] = (EXFAT_SA)0x0;
      }
    }
    else {
      uVar15 = 0x20000 / (ulonglong)uVar20;
      uVar5 = uVar22;
      uVar6 = 1;
      uVar18 = uVar21;
      if (1 < (uint)uVar15) {
        uVar6 = uVar15;
      }
      while (uVar18 < uVar19) {
        uVar16 = (uint)uVar5;
        uVar10 = uVar19 - uVar16;
        if ((uint)uVar6 < uVar19 - uVar16) {
          uVar10 = (uint)uVar6;
        }
        uVar7 = CLUSTER_CHAIN::Initialize
                          (local_98,(MEM *)local_c8,*(LOG_IO_DP_DRIVE **)(param_1 + 0x30),param_1,
                           *(FAT **)(param_1 + 0x80),uVar16,uVar10,'\x01');
        if (uVar7 == '\0') goto LAB_180007771;
        uVar7 = CLUSTER_CHAIN::Read(local_98);
        if (uVar7 == '\0') {
          if (param_5 != '\0') {
            uVar14 = FUN_18000491c((longlong)param_1,*(longlong *)(param_1 + 0x80),uVar21,
                                   (uVar19 - uVar22) * (ulonglong)uVar20);
            if ((char)uVar14 == '\0') goto LAB_1800074b9;
            goto LAB_1800074f7;
          }
          *param_7 = '\x01';
          break;
        }
        uVar18 = uVar10 + uVar16;
        if (uVar16 < uVar18) {
          uVar15 = (ulonglong)uVar10;
          lVar13 = uVar5 << 2;
          do {
            lVar4 = *(longlong *)(param_1 + 0x80);
            if (*(int *)(*(longlong *)(lVar4 + 0x30) + lVar13) == -9) {
              *(undefined4 *)(*(longlong *)(lVar4 + 0x30) + lVar13) = 0;
              *(undefined4 *)(lVar4 + 0x44) = 0xffffffff;
              *(undefined1 *)(lVar4 + 0x48) = 1;
            }
            lVar13 = lVar13 + 4;
            uVar15 = uVar15 - 1;
          } while (uVar15 != 0);
        }
        uVar5 = (ulonglong)uVar18;
        uVar6 = (ulonglong)uVar10;
      }
    }
LAB_18000776e:
    uVar17 = 1;
  }
LAB_180007771:
  CLUSTER_CHAIN::~CLUSTER_CHAIN(local_98);
  HMEM::~HMEM(local_c8);
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),uVar17);
}


