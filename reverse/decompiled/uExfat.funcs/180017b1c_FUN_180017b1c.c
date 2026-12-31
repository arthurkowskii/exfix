// FUN_180017b1c @ 180017b1c

ulonglong FUN_180017b1c(longlong param_1,uint param_2,longlong param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 extraout_RAX;
  ulonglong uVar4;
  ulonglong extraout_RAX_00;
  uint uVar5;
  uint uVar6;
  undefined **local_88 [2];
  char *local_78;
  longlong local_70;
  undefined8 local_68;
  uint local_60;
  undefined **local_58 [2];
  char *local_48;
  longlong local_40;
  undefined8 local_38;
  uint local_30;
  
  EXFAT_DIRENT::EXFAT_DIRENT((EXFAT_DIRENT *)local_58);
  EXFAT_DIRENT::EXFAT_DIRENT((EXFAT_DIRENT *)local_88);
  uVar5 = 0;
  if (param_2 < *(uint *)(param_1 + 0x78)) {
    if ((*(longlong **)(param_1 + 0x38) == (longlong *)0x0) ||
       (lVar3 = **(longlong **)(param_1 + 0x38), lVar3 == 0)) {
      lVar3 = 0;
    }
    else {
      lVar3 = *(longlong *)(lVar3 + 0x10);
    }
    local_48 = (char *)((ulonglong)(param_2 << 5) + lVar3);
  }
  else {
    local_48 = (char *)0x0;
  }
  local_38 = *(undefined8 *)(param_1 + 0x20);
  local_40 = param_1;
  local_30 = param_2;
  if ((local_48 == (char *)0x0) || (*local_48 != -0x40)) {
LAB_180017cb3:
    local_78 = (char *)0x0;
    local_88[0] = &PTR_FUN_18001f1b8;
    OBJECT::~OBJECT((OBJECT *)local_88);
    local_48 = (char *)0x0;
    local_58[0] = &PTR_FUN_18001f1b8;
    OBJECT::~OBJECT((OBJECT *)local_58);
    uVar4 = extraout_RAX_00 & 0xffffffffffffff00;
  }
  else {
    bVar1 = local_48[3];
    if (bVar1 != 0) {
      do {
        param_2 = param_2 + 1;
        local_78 = (char *)0x0;
        if (param_4 <= uVar5) break;
        if (param_2 < *(uint *)(param_1 + 0x78)) {
          if ((*(longlong **)(param_1 + 0x38) != (longlong *)0x0) &&
             (lVar3 = **(longlong **)(param_1 + 0x38), lVar3 != 0)) {
            local_78 = *(char **)(lVar3 + 0x10);
          }
          local_78 = local_78 + param_2 * 0x20;
        }
        local_68 = *(undefined8 *)(param_1 + 0x20);
        local_70 = param_1;
        local_60 = param_2;
        if ((local_78 == (char *)0x0) || (*local_78 != -0x3f)) goto LAB_180017cb3;
        uVar2 = bVar1 - uVar5;
        uVar6 = 0xf;
        if (uVar2 < 0xf) {
          uVar6 = uVar2;
        }
        if (param_4 - uVar5 < uVar6) {
          uVar6 = param_4 - uVar5;
        }
        memcpy((void *)(param_3 + (ulonglong)uVar5 * 2),local_78 + 2,(ulonglong)uVar6 * 2);
        if (uVar6 == 0) goto LAB_180017cb3;
        uVar5 = uVar5 + uVar6;
      } while (uVar5 < bVar1);
    }
    local_78 = (char *)0x0;
    local_88[0] = &PTR_FUN_18001f1b8;
    uVar6 = param_4 - 1;
    if (uVar5 <= param_4 - 1) {
      uVar6 = uVar5;
    }
    *(undefined2 *)(param_3 + (ulonglong)uVar6 * 2) = 0;
    OBJECT::~OBJECT((OBJECT *)local_88);
    local_48 = (char *)0x0;
    local_58[0] = &PTR_FUN_18001f1b8;
    OBJECT::~OBJECT((OBJECT *)local_58);
    uVar4 = CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
  }
  return uVar4;
}


