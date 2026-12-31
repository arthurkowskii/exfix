// FUN_18000e138 @ 18000e138

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18000e138(longlong param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  longlong lVar11;
  bool bVar12;
  undefined1 auStack_88 [56];
  undefined4 local_50;
  short local_4c [2];
  undefined4 local_48 [10];
  ulonglong local_20;
  
  local_20 = DAT_1800261c0 ^ (ulonglong)auStack_88;
  puVar3 = *(undefined4 **)(param_1 + 0x28);
  puVar9 = *(undefined4 **)(param_1 + 0x20);
  if (0xf < (ulonglong)((longlong)puVar3 - (longlong)puVar9)) {
    for (; puVar9 != puVar3; puVar9 = puVar9 + 4) {
      puVar4 = *(uint **)(puVar9 + 2);
      uVar2 = *puVar9;
      uVar5 = *puVar4;
      do {
        LOCK();
        uVar8 = *puVar4;
        bVar12 = uVar5 == uVar8;
        if (bVar12) {
          *puVar4 = uVar5 & 0xffc0401e;
        }
        else {
          uVar5 = uVar8;
        }
        UNLOCK();
      } while (!bVar12);
      uVar7 = uVar5 >> 1 & 0xf;
      uVar8 = 0;
      if (uVar7 != 0) {
        uVar8 = puVar4[1];
        do {
          LOCK();
          uVar1 = puVar4[1];
          bVar12 = uVar8 == uVar1;
          if (bVar12) {
            puVar4[1] = uVar8 | uVar7;
          }
          else {
            uVar8 = uVar1;
          }
          UNLOCK();
        } while (!bVar12);
        uVar8 = uVar7 & ~uVar8;
      }
      puVar10 = &local_50;
      if ((uVar8 & 1) != 0) {
        puVar10 = local_48;
        local_4c[0] = 2;
        local_4c[1] = 1;
        local_50 = uVar2;
      }
      if ((uVar8 & 2) != 0) {
        *puVar10 = uVar2;
        puVar10[1] = 0x10006;
        puVar10 = puVar10 + 2;
      }
      if ((uVar8 & 4) != 0) {
        *puVar10 = uVar2;
        puVar10[1] = 0x10003;
        puVar10 = puVar10 + 2;
      }
      if (7 < uVar8) {
        *puVar10 = uVar2;
        puVar10[1] = 0x10007;
        puVar10 = puVar10 + 2;
      }
      if ((uVar5 >> 5 & 0x1ff) != 0) {
        *puVar10 = uVar2;
        *(ushort *)((longlong)puVar10 + 6) = (ushort)(uVar5 >> 5) & 0x1ff;
        *(ushort *)(puVar10 + 1) = ((ushort)(uVar5 >> 0xe) & 1) << 2;
        puVar10 = puVar10 + 2;
      }
      if ((uVar5 >> 0xf & 0x7f) != 0) {
        *puVar10 = uVar2;
        *(ushort *)((longlong)puVar10 + 6) = (ushort)(uVar5 >> 0xf) & 0x7f;
        *(ushort *)(puVar10 + 1) = ((ushort)(uVar5 >> 0x16) & 1) * 4 + 1;
        puVar10 = puVar10 + 2;
      }
      lVar11 = (longlong)puVar10 - (longlong)&local_50 >> 3;
      if (0 < lVar11) {
        FUN_1800168a8((longlong)&local_50,lVar11);
      }
    }
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x20);
    pcVar6 = DAT_1800270f8;
    if ((DAT_1800270f8 != (code *)0x0) || (pcVar6 = DAT_1800270f0, DAT_1800270f0 != (code *)0x0)) {
      (*pcVar6)(0,0xfe,0,0);
    }
  }
  return;
}


