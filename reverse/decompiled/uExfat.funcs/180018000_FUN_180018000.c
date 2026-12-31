// FUN_180018000 @ 180018000

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_180018000(EXFATDIR *param_1,undefined8 param_2,FAT *param_3,longlong param_4)

{
  EXFATDIR *pEVar1;
  uint uVar2;
  longlong lVar3;
  uchar uVar4;
  uint uVar5;
  void *pvVar6;
  undefined4 extraout_var_01;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  longlong lVar7;
  undefined1 uVar8;
  uint uVar9;
  
  uVar2 = *(uint *)(param_1 + 0x44);
  uVar8 = 1;
  pvVar6 = (void *)(**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x20) + 0x30) + 0x18))();
  pEVar1 = param_1 + 0x70;
  lVar7 = 0;
  uVar9 = (1 << (*(byte *)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 0x70) + 0x6d) & 0x1f)) *
          (int)pvVar6;
  if (param_1[0x7d] != (EXFATDIR)0x0) {
    pvVar6 = (void *)FUN_18000491c(*(longlong *)(param_1 + 0x20),(longlong)param_3,*(uint *)pEVar1,
                                   (ulonglong)*(uint *)(param_1 + 0x44) * (ulonglong)uVar9);
    param_1[0x7d] = (EXFATDIR)0x0;
  }
  if (uVar2 <= uVar2 + 1) {
    uVar5 = FUN_18001bcb0((longlong)param_3,param_4,*(uint *)pEVar1,uVar2 + 1);
    pvVar6 = (void *)CONCAT44(extraout_var_01,uVar5);
    if ((uVar5 != uVar2) && (uVar5 != 0)) {
      uVar4 = EXFATDIR::Initialize
                        (param_1,*(HMEM **)(param_1 + 0x10),*(LOG_IO_DP_DRIVE **)(param_1 + 0x18),
                         *(EXFAT_SA **)(param_1 + 0x20),param_3,*(ulong *)pEVar1,0,'\0');
      pvVar6 = (void *)CONCAT71(extraout_var,uVar4);
      if (uVar4 != '\0') {
        uVar4 = FUN_1800071ec((longlong)param_1);
        pvVar6 = (void *)CONCAT71(extraout_var_00,uVar4);
        if (uVar4 != '\0') {
          if ((*(longlong **)(param_1 + 0x38) != (longlong *)0x0) &&
             (lVar3 = **(longlong **)(param_1 + 0x38), lVar3 != 0)) {
            lVar7 = *(longlong *)(lVar3 + 0x10);
          }
          pvVar6 = memset((void *)((ulonglong)(uVar2 * uVar9) + lVar7),0,(ulonglong)uVar9);
          goto LAB_180018102;
        }
      }
    }
  }
  uVar8 = 0;
LAB_180018102:
  return CONCAT71((int7)((ulonglong)pvVar6 >> 8),uVar8);
}


