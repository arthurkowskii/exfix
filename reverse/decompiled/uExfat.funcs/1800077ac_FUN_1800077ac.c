// FUN_1800077ac @ 1800077ac

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8
FUN_1800077ac(EXFAT_SA *param_1,uint *param_2,uint param_3,undefined8 param_4,undefined1 *param_5,
             uchar param_6,MESSAGE *param_7)

{
  byte bVar1;
  bool bVar2;
  uchar uVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 extraout_RAX;
  code *pcVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  EXFATDIR local_f8 [32];
  longlong local_d8;
  CLUSTER_CHAIN local_d0 [84];
  undefined1 local_7c;
  longlong local_70;
  HMEM local_68 [48];
  
  HMEM::HMEM(local_68);
  EXFATDIR::EXFATDIR(local_f8);
  uVar9 = 0;
  *param_5 = 0;
  bVar2 = false;
  uVar3 = EXFATDIR::Initialize
                    (local_f8,local_68,*(LOG_IO_DP_DRIVE **)(param_1 + 0x30),param_1,
                     *(FAT **)(param_1 + 0x80),*param_2,(ulonglong)param_3,param_6);
  uVar8 = uVar9;
  if ((uVar3 != '\0') && (uVar3 = FUN_1800071ec((longlong)local_f8), uVar3 != '\0')) {
    uVar8 = 1;
    uVar13 = 0;
    if (param_3 != 0) {
      lVar11 = local_70;
      do {
        iVar4 = 1 << (*(byte *)(*(longlong *)(local_d8 + 0x70) + 0x6d) & 0x1f);
        uVar10 = iVar4 * uVar13;
        uVar12 = iVar4 + uVar10;
        if (uVar10 < uVar12) {
          do {
            if ((*(uint *)(*(longlong *)(lVar11 + 0x10) +
                          (ulonglong)(uVar10 >> ((byte)*(undefined4 *)(lVar11 + 0x1c) & 0x3f)) * 4)
                 >> (*(uint *)(lVar11 + 0x20) & uVar10 & 0x1f) & 1) != 0) {
              if (param_6 != '\0') {
                bVar1 = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d);
                iVar4 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
                uVar6 = FUN_18000491c((longlong)param_1,*(longlong *)(param_1 + 0x80),*param_2,
                                      (ulonglong)(iVar4 * (1 << (bVar1 & 0x1f)) * param_3));
                if ((char)uVar6 == '\0') {
                  (**(code **)(*(longlong *)param_7 + 0x20))(param_7,0x7531,0,3);
                  MESSAGE::Display(param_7,"");
                  uVar8 = uVar9;
                  goto LAB_1800079c3;
                }
                param_6 = '\0';
              }
              bVar2 = true;
              uVar5 = FAT::AllocChain(*(FAT **)(param_1 + 0x80),(EXFATBITMAP *)(param_1 + 0xb8),1,
                                      (ulong *)0x0);
              if ((uVar5 == 0) ||
                 (uVar6 = FUN_18001860c((longlong)local_f8,*(FAT **)(param_1 + 0x80),param_2,uVar13,
                                        uVar5), (char)uVar6 == '\0')) {
                pcVar7 = *(code **)(*(longlong *)param_7 + 0x20);
                goto LAB_180007a49;
              }
              lVar11 = local_70;
              break;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar12);
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < param_3);
      if (bVar2) {
        uVar3 = CLUSTER_CHAIN::WriteAndSkipBadSectors(local_d0);
        if (uVar3 != '\0') {
          local_7c = 0;
        }
        pcVar7 = *(code **)(*(longlong *)param_7 + 0x20);
        if (uVar3 == '\0') {
LAB_180007a49:
          (*pcVar7)(param_7,0x434,0,3);
          MESSAGE::Display(param_7,"%W%d",param_4,(ulonglong)uVar13);
          uVar8 = uVar9;
        }
        else {
          (*pcVar7)(param_7,0x433,0);
          MESSAGE::Display(param_7,"%W%d",param_4,(ulonglong)uVar13);
          *param_5 = 1;
          uVar8 = 1;
        }
      }
    }
  }
LAB_1800079c3:
  EXFATDIR::~EXFATDIR(local_f8);
  HMEM::~HMEM(local_68);
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),uVar8);
}


