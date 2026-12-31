// FUN_1800188a8 @ 1800188a8

undefined8 FUN_1800188a8(longlong param_1,undefined1 *param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined8 extraout_RAX;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  undefined **local_38 [2];
  undefined8 local_28;
  
  EXFAT_DIRENT::EXFAT_DIRENT((EXFAT_DIRENT *)local_38);
  pcVar1 = *(char **)(param_1 + 0x10);
  cVar3 = *pcVar1;
  if (cVar3 == -0x7b) {
LAB_1800188e7:
    cVar3 = pcVar1[1];
  }
  else {
    if (0x1f < (byte)(cVar3 + 0x60U)) goto LAB_180018957;
    if ((byte)(cVar3 + 0x60U) < 0x20) goto LAB_1800188e7;
    cVar3 = '\0';
  }
  pbVar5 = (byte *)(pcVar1 + 0x20);
  uVar7 = 0;
  pbVar6 = pbVar5;
  while( true ) {
    pcVar1 = *(char **)(param_1 + 0x10);
    if ((*pcVar1 == -0x7b) || ((byte)(*pcVar1 + 0x60U) < 0x20)) {
      uVar4 = (uint)(byte)pcVar1[1];
    }
    else {
      uVar4 = 0;
    }
    if (uVar4 <= uVar7) break;
    if (((char)*pbVar6 < '\0') && ((*pbVar6 & 0x40) != 0)) {
      if (pbVar5 != pbVar6) {
        uVar2 = *(undefined8 *)(pbVar6 + 8);
        *(undefined8 *)pbVar5 = *(undefined8 *)pbVar6;
        *(undefined8 *)(pbVar5 + 8) = uVar2;
        uVar2 = *(undefined8 *)(pbVar6 + 0x18);
        *(undefined8 *)(pbVar5 + 0x10) = *(undefined8 *)(pbVar6 + 0x10);
        *(undefined8 *)(pbVar5 + 0x18) = uVar2;
      }
      pbVar5 = pbVar5 + 0x20;
    }
    else {
      cVar3 = cVar3 + -1;
      *param_2 = 1;
    }
    uVar7 = uVar7 + 1;
    pbVar6 = pbVar6 + 0x20;
  }
  pcVar1[1] = cVar3;
  *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x7c) = 1;
LAB_180018957:
  local_28 = 0;
  local_38[0] = &PTR_FUN_18001f1b8;
  OBJECT::~OBJECT((OBJECT *)local_38);
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
}


