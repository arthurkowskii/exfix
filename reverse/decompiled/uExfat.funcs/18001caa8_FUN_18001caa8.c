// FUN_18001caa8 @ 18001caa8

ulonglong FUN_18001caa8(longlong param_1,uint param_2,uint param_3,int param_4,char param_5,
                       char param_6,char param_7,uint param_8)

{
  void *_Src;
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  uint *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  
  uVar1 = param_8;
  uVar9 = 0;
  uVar5 = (ulonglong)(param_4 - 1U);
  if (param_4 - 1U < 2) {
    if (param_4 == 1) {
      uVar7 = *(byte *)((ulonglong)param_3 + param_1) + 0x100;
    }
    else {
      uVar7 = (uint)CONCAT11(*(undefined1 *)((ulonglong)(param_3 + 1) + param_1),
                             *(undefined1 *)((ulonglong)param_3 + param_1));
    }
    puVar4 = (uint *)0x0;
    uVar6 = (ulonglong)uVar7;
    if (param_8 != 0) {
      puVar4 = &param_8;
      do {
        puVar4 = puVar4 + 2;
        _Src = *(void **)puVar4;
        *(char *)((ulonglong)(uVar9 * param_4 + param_3) + param_1) = (char)uVar6;
        uVar7 = (uint)uVar6;
        if (param_4 == 2) {
          *(char *)((ulonglong)(param_3 + 1 + uVar9 * 2) + param_1) = (char)(uVar6 >> 8);
        }
        if (param_5 != '\0') {
          uVar5 = (ulonglong)(uVar7 + 2);
          if (param_2 < uVar7 + 2) goto LAB_18001cc18;
          *(undefined1 *)(uVar6 + param_1) = 0xd;
          *(undefined1 *)((ulonglong)(uVar7 + 1) + param_1) = 10;
          uVar7 = uVar7 + 2;
        }
        uVar6 = 0xffffffffffffffff;
        do {
          uVar6 = uVar6 + 1;
        } while (*(char *)((longlong)_Src + uVar6) != '\0');
        uVar2 = uVar7 + (int)uVar6;
        uVar5 = (ulonglong)uVar2;
        if (param_2 < uVar2) goto LAB_18001cc18;
        memcpy((void *)((ulonglong)uVar7 + param_1),_Src,uVar6 & 0xffffffff);
        lVar3 = -1;
        do {
          lVar3 = lVar3 + 1;
        } while (*(char *)((longlong)_Src + lVar3) != '\0');
        uVar7 = uVar7 + (int)lVar3;
        uVar8 = (ulonglong)uVar7;
        uVar2 = uVar1 - 1;
        uVar5 = (ulonglong)uVar2;
        if ((uVar9 == uVar2) && (param_7 != '\0')) {
          if (param_5 != '\0') {
            uVar5 = (ulonglong)(uVar7 + 2);
            if (param_2 < uVar7 + 2) goto LAB_18001cc18;
            *(undefined1 *)(uVar8 + param_1) = 0xd;
            *(undefined1 *)((ulonglong)(uVar7 + 1) + param_1) = 10;
            uVar8 = (ulonglong)(uVar7 + 2);
          }
          uVar7 = (int)uVar8 + 1;
          if (param_2 < uVar7) goto LAB_18001cc18;
          *(undefined1 *)(uVar8 + param_1) = 0;
          uVar6 = (ulonglong)uVar7;
        }
        else {
          uVar6 = (ulonglong)(uVar7 + 1);
          if (param_2 < uVar7 + 1) goto LAB_18001cc18;
          if (param_6 == '\0') {
            *(undefined1 *)(uVar8 + param_1) = 0;
          }
          else {
            *(undefined1 *)(uVar8 + param_1) = 0xff;
          }
        }
        uVar7 = (uint)uVar6;
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar1);
    }
    uVar5 = CONCAT71((int7)((ulonglong)puVar4 >> 8),uVar7 <= param_3);
  }
  else {
LAB_18001cc18:
    uVar5 = uVar5 & 0xffffffffffffff00;
  }
  return uVar5;
}


