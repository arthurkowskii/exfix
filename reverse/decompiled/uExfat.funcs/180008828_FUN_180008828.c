// FUN_180008828 @ 180008828

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180008828(undefined8 param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong alStackX_8 [4];
  undefined1 uStack00000000000000e0;
  undefined8 uStack_48;
  
  uStack_48 = 0x18000883f;
  lVar5 = FUN_18001cdd0();
  lVar5 = -lVar5;
  *(ulonglong *)((longlong)register0x00000020 + lVar5 + 0x14e0) =
       DAT_1800261c0 ^ (longlong)alStackX_8 + lVar5 + -0x48;
  uVar1 = *(undefined8 *)((longlong)register0x00000020 + lVar5 + 0x1560);
  uVar2 = *(undefined8 *)((longlong)register0x00000020 + lVar5 + 0x1568);
  uVar3 = *(undefined8 *)((longlong)register0x00000020 + lVar5 + 0x1570);
  uVar4 = *(undefined8 *)((longlong)register0x00000020 + lVar5 + 0x1578);
  *(undefined8 *)((longlong)alStackX_8 + lVar5 + -0x50) = 0x180008895;
  memset((void *)((longlong)alStackX_8 + lVar5 + 0x38),0,0x98);
  *(longlong *)((longlong)alStackX_8 + lVar5 + 0x28) = (longlong)alStackX_8 + lVar5 + 0x38;
  *(undefined8 *)((longlong)alStackX_8 + lVar5 + 0x20) = 0x400;
  *(undefined1 **)((longlong)alStackX_8 + lVar5 + 0x18) = &uStack00000000000000e0 + lVar5;
  *(undefined8 *)((longlong)alStackX_8 + lVar5 + 0x10) = 0x800;
  *(longlong *)((longlong)alStackX_8 + lVar5 + 8) = (longlong)register0x00000020 + lVar5 + 0x4e0;
  *(undefined1 *)((longlong)alStackX_8 + lVar5) = 0;
  *(undefined8 *)((longlong)alStackX_8 + lVar5 + -8) = uVar4;
  *(undefined8 *)((longlong)alStackX_8 + lVar5 + -0x10) = uVar3;
  *(undefined4 *)((longlong)alStackX_8 + lVar5 + -0x18) = 2;
  *(undefined8 *)((longlong)alStackX_8 + lVar5 + -0x20) = uVar2;
  *(undefined8 *)((longlong)alStackX_8 + lVar5 + -0x28) = uVar1;
  *(undefined8 *)((longlong)alStackX_8 + lVar5 + -0x50) = 0x180008900;
  FUN_18000b6ac(param_1,(ulonglong)param_2,param_3,param_4,
                *(undefined8 *)((longlong)alStackX_8 + lVar5 + -0x28),
                *(undefined8 *)((longlong)alStackX_8 + lVar5 + -0x20),
                *(int *)((longlong)alStackX_8 + lVar5 + -0x18),
                *(int **)((longlong)alStackX_8 + lVar5 + -0x10),
                *(short **)((longlong)alStackX_8 + lVar5 + -8),
                *(undefined8 *)((longlong)alStackX_8 + lVar5),
                *(wchar_t **)((longlong)alStackX_8 + lVar5 + 8),
                *(undefined8 *)((longlong)alStackX_8 + lVar5 + 0x10),
                *(undefined1 **)((longlong)alStackX_8 + lVar5 + 0x18),
                *(undefined8 *)((longlong)alStackX_8 + lVar5 + 0x20),
                *(int **)((longlong)alStackX_8 + lVar5 + 0x28));
  if ((*(byte *)((longlong)alStackX_8 + lVar5 + 0x3c) & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    *(undefined **)((longlong)alStackX_8 + lVar5 + -0x50) = &UNK_18000893c;
    FUN_18001697c((longlong)alStackX_8 + lVar5 + 0x38);
  }
  *(undefined8 *)((longlong)alStackX_8 + lVar5 + -0x50) = 0x18000891a;
  return;
}


