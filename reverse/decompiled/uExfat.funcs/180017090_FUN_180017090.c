// FUN_180017090 @ 180017090

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_180017090(longlong *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  INT_PTR IVar6;
  ulonglong uVar7;
  int *piVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  int *piVar13;
  uint uVar14;
  ulonglong uVar15;
  undefined4 uStackX_24;
  undefined1 uStack0000000000000028;
  undefined1 uStack000000000000002c;
  undefined1 uStack0000000000000038;
  undefined8 uStack_20;
  
  uStack_20 = 0x1800170b5;
  lVar5 = FUN_18001cdd0();
  lVar5 = -lVar5;
  iVar4 = 0;
  uVar7 = 0;
  iVar11 = 0;
  if (0xb < (ulonglong)(param_1[1] - *param_1)) {
    iVar10 = 0;
    do {
      uVar9 = 0;
      uVar12 = 0x1000;
      *(undefined8 *)((longlong)&uStack_20 + lVar5) = 0x1800170ff;
      memset(&uStack0000000000000038 + lVar5,0,0x1000);
      *(undefined4 *)(&uStack000000000000002c + lVar5) = 0;
      *(undefined1 **)((longlong)register0x00000020 + lVar5 + 0x10) =
           &uStack0000000000000028 + lVar5;
      *(undefined4 *)(&uStack0000000000000028 + lVar5) = 0x1000;
      *(undefined1 **)((longlong)register0x00000020 + lVar5 + 8) = &uStack0000000000000038 + lVar5;
      *(undefined8 *)((longlong)&uStack_20 + lVar5) = 0x180017131;
      IVar6 = FUN_18001777c(&DAT_180021920,uVar9,uVar12,&uStack000000000000002c + lVar5,
                            *(undefined8 *)((longlong)register0x00000020 + lVar5 + 8),
                            *(undefined8 *)((longlong)register0x00000020 + lVar5 + 0x10));
      iVar4 = (int)IVar6;
      if (iVar4 == 0) {
        uVar7 = (ulonglong)*(uint *)(&uStack0000000000000028 + lVar5);
        if (uVar7 != (uVar7 / 0xc) * 0xc) {
          uVar7 = 0;
          *(undefined4 *)(&uStack0000000000000028 + lVar5) = 0;
        }
        piVar13 = (int *)*param_1;
        uVar15 = uVar7 / 0xc;
        piVar1 = piVar13 + ((ulonglong)(param_1[1] - (longlong)piVar13) / 0xc) * 3;
        while( true ) {
          if (piVar13 == piVar1) break;
          piVar2 = (int *)(&uStack0000000000000038 + lVar5 + uVar15 * 0xc);
          piVar8 = (int *)(&uStack0000000000000038 + lVar5);
          if ((int *)(&uStack0000000000000038 + lVar5) != piVar2) {
            do {
              if ((*piVar8 == *piVar13) && ((short)piVar8[1] == (short)piVar13[1])) {
                piVar8[2] = piVar8[2] + piVar13[2];
                uVar7 = (ulonglong)*(uint *)(&uStack0000000000000028 + lVar5);
                goto LAB_1800171f2;
              }
              piVar8 = piVar8 + 3;
            } while (piVar8 != piVar2);
          }
          if (uVar7 + 0xc < 0x1001) {
            uVar14 = (uint)uVar7 + 0xc;
            uVar7 = (ulonglong)uVar14;
            *(undefined8 *)piVar2 = *(undefined8 *)piVar13;
            uVar15 = (ulonglong)((int)uVar15 + 1);
            piVar2[2] = piVar13[2];
            *(uint *)(&uStack0000000000000028 + lVar5) = uVar14;
          }
LAB_1800171f2:
          piVar13 = piVar13 + 3;
        }
        uVar3 = *(undefined4 *)(&uStack000000000000002c + lVar5);
        *(undefined4 *)((longlong)register0x00000020 + lVar5 + 0x18) = 1;
        *(undefined4 *)((longlong)register0x00000020 + lVar5 + 0x10) = uVar3;
        *(undefined8 *)((longlong)&uStack_20 + lVar5) = 0x18001721f;
        uVar7 = FUN_180017824(&DAT_180021920,&uStack0000000000000038 + lVar5,(uint)uVar7,uVar7,
                              *(undefined8 *)((longlong)register0x00000020 + lVar5 + 8),
                              *(undefined4 *)((longlong)register0x00000020 + lVar5 + 0x10),
                              *(undefined4 *)((longlong)register0x00000020 + lVar5 + 0x18));
        uVar7 = uVar7 & 0xffffffff;
      }
      iVar10 = iVar10 + 1;
      iVar11 = (int)uVar7;
    } while (((iVar11 == -0x3fffffff) && (iVar10 < 100)) && (iVar4 == 0));
  }
  if (iVar4 == 0) {
    iVar4 = iVar11;
  }
  *(undefined8 *)((longlong)&uStack_20 + lVar5) = 0x18001724e;
  return iVar4;
}


