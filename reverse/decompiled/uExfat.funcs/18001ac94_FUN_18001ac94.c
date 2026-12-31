// FUN_18001ac94 @ 18001ac94

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined1
FUN_18001ac94(longlong param_1,MEM *param_2,LOG_IO_DP_DRIVE *param_3,EXFAT_SA *param_4,FAT *param_5,
             ulong param_6,uint param_7,ulong param_8,uchar param_9)

{
  byte bVar1;
  longlong lVar2;
  uchar uVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  
  uVar7 = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  *(ulong *)(param_1 + 0x70) = param_6;
  uVar3 = CLUSTER_CHAIN::Initialize
                    ((CLUSTER_CHAIN *)(param_1 + 0x28),param_2,param_3,param_4,param_5,param_6,
                     param_8,param_9);
  if (uVar3 == '\0') {
    *(undefined1 *)(param_1 + 0x74) = 0;
    uVar4 = 0;
  }
  else {
    if ((*(longlong **)(param_1 + 0x38) != (longlong *)0x0) &&
       (lVar2 = **(longlong **)(param_1 + 0x38), lVar2 != 0)) {
      uVar7 = *(undefined8 *)(lVar2 + 0x10);
    }
    *(undefined8 *)(param_1 + 0x10) = uVar7;
    bVar1 = *(byte *)(*(longlong *)(param_4 + 0x70) + 0x6d);
    iVar5 = (**(code **)(**(longlong **)(param_4 + 0x30) + 0x18))();
    uVar6 = iVar5 * *(int *)(param_1 + 0x44) * (1 << (bVar1 & 0x1f)) * 8;
    *(uint *)(param_1 + 0x18) = uVar6;
    if (param_7 < uVar6) {
      *(uint *)(param_1 + 0x18) = param_7;
    }
    *(undefined4 *)(param_1 + 0x20) = 0x1f;
    uVar4 = 1;
    *(undefined4 *)(param_1 + 0x1c) = 5;
  }
  return uVar4;
}


