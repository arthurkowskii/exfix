// FUN_18001860c @ 18001860c

undefined8 FUN_18001860c(longlong param_1,FAT *param_2,uint *param_3,uint param_4,uint param_5)

{
  FAT *pFVar1;
  undefined4 uVar2;
  uchar uVar3;
  ulonglong uVar4;
  undefined7 extraout_var;
  ulonglong uVar5;
  int iVar6;
  ulonglong uVar7;
  
  uVar5 = (ulonglong)param_4;
  iVar6 = 1 << (*(byte *)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 0x70) + 0x6d) & 0x1f);
  FUN_18001ad68(*(longlong *)(param_1 + 0x88),iVar6 * param_4,iVar6);
  uVar4 = (ulonglong)*param_3;
  pFVar1 = param_2 + 0x30;
  uVar7 = 0;
  if (param_4 != 0) {
    do {
      uVar7 = uVar4;
      uVar4 = (ulonglong)*(uint *)(*(longlong *)pFVar1 + uVar7 * 4);
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  uVar2 = *(undefined4 *)(*(longlong *)pFVar1 + uVar4 * 4);
  if ((int)uVar7 == 0) {
    *param_3 = param_5;
  }
  else {
    *(uint *)(*(longlong *)pFVar1 + uVar7 * 4) = param_5;
    *(undefined4 *)(param_2 + 0x44) = 0xffffffff;
    param_2[0x48] = (FAT)0x1;
  }
  *(undefined4 *)(*(longlong *)pFVar1 + (ulonglong)param_5 * 4) = uVar2;
  param_2[0x48] = (FAT)0x1;
  *(undefined4 *)(*(longlong *)pFVar1 + uVar4 * 4) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_2 + 0x44) = 0xffffffff;
  param_2[0x48] = (FAT)0x1;
  uVar3 = CLUSTER_CHAIN::Initialize
                    ((CLUSTER_CHAIN *)(param_1 + 0x28),*(MEM **)(param_1 + 0x10),
                     *(LOG_IO_DP_DRIVE **)(param_1 + 0x18),*(EXFAT_SA **)(param_1 + 0x20),param_2,
                     *param_3,0,'\0');
  return CONCAT71(extraout_var,uVar3 != '\0');
}


