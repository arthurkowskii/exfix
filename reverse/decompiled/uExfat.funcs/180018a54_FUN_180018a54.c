// FUN_180018a54 @ 180018a54

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180018a54(longlong param_1,longlong param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined8 extraout_RAX;
  undefined1 uVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined1 auStack_4b8 [32];
  undefined **local_498 [2];
  undefined8 local_488;
  wchar_t local_468 [264];
  wchar_t local_258 [264];
  ulonglong local_48;
  
  local_48 = DAT_1800261c0 ^ (ulonglong)auStack_4b8;
  EXFAT_DIRENT::EXFAT_DIRENT((EXFAT_DIRENT *)local_498);
  memset(local_468,0,0x208);
  memset(local_258,0,0x208);
  uVar4 = FUN_180017b1c(*(longlong *)(param_1 + 0x18),*(uint *)(param_1 + 0x28),(longlong)local_468,
                        0x104);
  if (((char)uVar4 != '\0') && (uVar7 = 0, param_3 != 0)) {
    uVar6 = 1;
    do {
      uVar1 = *param_4;
      lVar9 = *(longlong *)(param_1 + 0x18);
      if (uVar1 < *(uint *)(lVar9 + 0x78)) {
        if ((*(longlong **)(lVar9 + 0x38) == (longlong *)0x0) ||
           (lVar8 = **(longlong **)(lVar9 + 0x38), lVar8 == 0)) {
          lVar8 = 0;
        }
        else {
          lVar8 = *(longlong *)(lVar8 + 0x10);
        }
        pcVar5 = (char *)((ulonglong)(uVar1 << 5) + lVar8);
      }
      else {
        pcVar5 = (char *)0x0;
      }
      if (*pcVar5 == -0x40) {
        uVar4 = FUN_180017b1c(lVar9,uVar1,(longlong)local_258,0x104);
        if ((char)uVar4 != '\0') {
          lVar9 = -1;
          do {
            lVar9 = lVar9 + 1;
          } while (local_258[lVar9] != L'\0');
          bVar2 = FUN_18001c32c(param_2,(ushort *)local_258,(uint)lVar9);
          if (bVar2 != 0) {
            lVar9 = -1;
            do {
              lVar9 = lVar9 + 1;
            } while (local_468[lVar9] != L'\0');
            bVar2 = FUN_18001c32c(param_2,(ushort *)local_468,(uint)lVar9);
            if (bVar2 != 0) {
              iVar3 = wcsncmp(local_258,local_468,0x104);
              if (iVar3 == 0) goto LAB_180018bc4;
            }
          }
        }
      }
      uVar7 = uVar7 + 1;
      param_4 = param_4 + 1;
    } while (uVar7 < param_3);
  }
  uVar6 = 0;
LAB_180018bc4:
  local_488 = 0;
  local_498[0] = &PTR_FUN_18001f1b8;
  OBJECT::~OBJECT((OBJECT *)local_498);
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),uVar6);
}


