// FUN_18000bed0 @ 18000bed0

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_18000bed0(EXFAT_SA *param_1,int param_2,MESSAGE *param_3,longlong param_4,char param_5,
             undefined1 *param_6)

{
  EXFAT_SA *pEVar1;
  EXFAT_SA EVar2;
  ulong uVar3;
  FAT *pFVar4;
  LOG_IO_DP_DRIVE *pLVar5;
  bool bVar6;
  uchar uVar7;
  byte bVar8;
  bool bVar9;
  char cVar10;
  int iVar11;
  uint *puVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  uint uVar16;
  EXFAT_SA *pEVar17;
  MESSAGE *pMVar18;
  EXFAT_SA *pEVar19;
  uint uVar20;
  LOG_IO_DP_DRIVE *pLVar21;
  EXFAT_SA *pEVar22;
  undefined8 uVar23;
  undefined1 uVar24;
  uint uVar25;
  ulonglong uVar26;
  uint local_res8 [2];
  int local_res10;
  longlong local_res20;
  uint *puVar27;
  uint *puVar28;
  undefined8 *puVar29;
  uint local_94 [2];
  char local_8c;
  char local_8b;
  undefined8 local_88;
  undefined8 local_80;
  uint local_78 [2];
  DSTRING local_70 [56];
  
  local_8c = '\0';
  bVar6 = false;
  local_res8[0] = local_res8[0] & 0xffffff00;
  local_8b = '\0';
  local_res10 = param_2;
  local_res20 = param_4;
  DSTRING::DSTRING(local_70);
  uVar26 = 1;
  uVar24 = 1;
  bVar8 = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d);
  iVar11 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  pEVar17 = (EXFAT_SA *)(ulonglong)*(uint *)(param_4 + 0x78);
  local_78[0] = 0;
  uVar20 = iVar11 * (1 << (bVar8 & 0x1f));
  if (*(uint *)(param_4 + 0x78) == 0) {
LAB_18000c778:
    uVar23 = 3;
    uVar15 = 0;
    (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x6a63);
    pMVar18 = param_3;
    MESSAGE::Display(param_3,"");
    if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
       ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
      local_80 = 0;
      local_res20 = CONCAT44(local_res20._4_4_,1);
      local_res8[0] = 0x3190030;
      local_88 = CONCAT44(local_88._4_4_,0x419);
      FUN_1800012ac(pMVar18,&DAT_18002217b,uVar15,uVar23,&local_88,local_res8,&local_res20,&local_80
                   );
    }
    pEVar17 = param_1 + 0x168;
    *param_6 = 1;
    uVar14 = *(ulonglong *)(param_1 + 0x30);
    pEVar22 = param_1;
    cVar10 = FUN_18001c150((longlong)pEVar17,param_1 + 0x218,uVar14,param_1);
    if (cVar10 == '\0') {
      uVar23 = 3;
      uVar15 = 0;
      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x7531);
      MESSAGE::Display(param_3,"");
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        local_res8[0] = 0x3190061;
LAB_18000c8be:
        local_88 = CONCAT44(local_88._4_4_,0x419);
        local_res20 = CONCAT44(local_res20._4_4_,1);
        local_80 = 0;
        FUN_1800012ac(param_3,&DAT_18002217b,uVar15,uVar23,&local_88,local_res8,&local_res20,
                      &local_80);
      }
    }
    else {
      uVar15 = FUN_18001c1ec((longlong)pEVar17,param_3);
      if ((char)uVar15 != '\0') {
        param_1[0x245] = (EXFAT_SA)0x1;
        goto LAB_18000c9bc;
      }
      uVar23 = 3;
      uVar15 = 0;
      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x7531);
      MESSAGE::Display(param_3,"");
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        local_res8[0] = 0x3190062;
        goto LAB_18000c8be;
      }
    }
LAB_18000c92c:
    uVar24 = 0;
  }
  else {
    do {
      uVar25 = local_78[0];
      uVar14 = (ulonglong)uVar20;
      pEVar22 = (EXFAT_SA *)0x400000000000;
      if (local_78[0] < (uint)pEVar17) {
        if ((*(longlong **)(param_4 + 0x38) == (longlong *)0x0) ||
           (lVar13 = **(longlong **)(param_4 + 0x38), lVar13 == 0)) {
          pEVar17 = (EXFAT_SA *)0x0;
        }
        else {
          pEVar17 = *(EXFAT_SA **)(lVar13 + 0x10);
        }
        pEVar19 = pEVar17 + (local_78[0] << 5);
      }
      else {
        pEVar19 = (EXFAT_SA *)0x0;
      }
      EVar2 = *pEVar19;
      pMVar18 = param_3;
      if (EVar2 == (EXFAT_SA)0x82) {
        if (bVar6) {
          if (local_res10 == 1) {
            *pEVar19 = (EXFAT_SA)0x2;
            *(undefined1 *)(param_4 + 0x7c) = 1;
            if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
               ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
              local_88 = 0;
              local_78[0] = 1;
              local_94[1] = 0x31b002d;
              local_94[0] = 0x41b;
              FUN_1800012ac(pEVar17,&DAT_18002217b,uVar14,0x400000000000,local_94,local_94 + 1,
                            local_78,&local_88);
            }
          }
          uVar15 = 0;
          (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x6a63,0,3);
          MESSAGE::Display(param_3,"");
          *param_6 = 1;
          if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
             ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
            local_88 = 0;
            puVar29 = &local_88;
            puVar28 = local_94;
            local_94[0] = 1;
            puVar27 = local_94 + 1;
            puVar12 = local_78;
            local_94[1] = 0x3190028;
            local_78[0] = 0x419;
LAB_18000c0d6:
            FUN_1800012ac(pMVar18,&DAT_18002217b,uVar15,0x400000000000,puVar12,puVar27,puVar28,
                          puVar29);
          }
        }
        else {
          local_94[0] = *(uint *)(pEVar19 + 4);
          pEVar1 = param_1 + 0x168;
          pFVar4 = *(FAT **)(param_1 + 0x80);
          pLVar5 = *(LOG_IO_DP_DRIVE **)(param_1 + 0x30);
          uVar25 = (*(int *)(pEVar19 + 0x18) + -1 + uVar20) / uVar20;
          local_88 = *(undefined8 *)(pEVar19 + 0x18);
          uVar3 = *(ulong *)(pEVar19 + 0x14);
          FUN_18001c0d4((longlong)pEVar1);
          pLVar21 = (LOG_IO_DP_DRIVE *)0x20000;
          pEVar17 = *(EXFAT_SA **)((longlong)ProcessEnvironmentBlock + 0x30);
          lVar13 = RtlAllocateHeap(pEVar17,0);
          *(longlong *)(param_1 + 0x1d0) = lVar13;
          if (lVar13 == 0) {
LAB_18000c24b:
            if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
               ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
              local_80 = 0;
              local_94[0] = 1;
              local_94[1] = 0x3190029;
              local_88 = CONCAT44(local_88._4_4_,0x419);
              FUN_1800012ac(pEVar17,&DAT_18002217b,pLVar21,pEVar22,&local_88,local_94 + 1,local_94,
                            &local_80);
            }
            (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x6a63,0,3);
            MESSAGE::Display(param_3,"");
            *param_6 = 1;
            cVar10 = FUN_18001c150((longlong)pEVar1,param_1 + 0x218,*(undefined8 *)(param_1 + 0x30),
                                   param_1);
            if (cVar10 != '\0') {
              uVar14 = FUN_18001c1ec((longlong)pEVar1,param_3);
              uVar26 = uVar14 & 0xff;
              if ((char)uVar14 != '\0') {
                param_1[0x245] = (EXFAT_SA)0x1;
                goto LAB_18000c338;
              }
            }
            (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x7531,0,3);
            MESSAGE::Display(param_3,"");
            goto LAB_18000c92c;
          }
          pLVar21 = pLVar5;
          pEVar22 = param_1;
          uVar7 = CLUSTER_CHAIN::Initialize
                            ((CLUSTER_CHAIN *)(param_1 + 0x178),(MEM *)(param_1 + 0x218),pLVar5,
                             param_1,pFVar4,uVar3,uVar25,'\0');
          if (uVar7 == '\0') {
            pEVar17 = pEVar1;
            FUN_18001c0d4((longlong)pEVar1);
            goto LAB_18000c24b;
          }
          *(MEM **)(param_1 + 0x1e0) = (MEM *)(param_1 + 0x218);
          *(LOG_IO_DP_DRIVE **)(param_1 + 0x1e8) = pLVar5;
          *(EXFAT_SA **)(param_1 + 0x1f0) = param_1;
          *(ulong *)(param_1 + 0x1f8) = uVar3;
          *(uint *)(param_1 + 0x1fc) = uVar25;
          param_1[0x200] = (EXFAT_SA)0x0;
          if ((*(longlong **)(param_1 + 0x188) == (longlong *)0x0) ||
             (lVar13 = **(longlong **)(param_1 + 0x188), lVar13 == 0)) {
            uVar15 = 0;
          }
          else {
            uVar15 = *(undefined8 *)(lVar13 + 0x10);
          }
          *(undefined8 *)(param_1 + 0x1c8) = local_88;
          *(undefined8 *)(param_1 + 0x1c0) = uVar15;
          pEVar17 = param_1 + 0x178;
          *(uint *)(param_1 + 0x1dc) = local_94[0];
          param_1[0x1d8] = (EXFAT_SA)0x0;
          cVar10 = (**(code **)(*(longlong *)pEVar17 + 0x18))();
          if (cVar10 == '\0') goto LAB_18000c24b;
          pLVar21 = (LOG_IO_DP_DRIVE *)0x0;
          uVar25 = 0;
          if (0 < *(longlong *)(param_1 + 0x1c8)) {
            pEVar22 = *(EXFAT_SA **)(param_1 + 0x1c0);
            do {
              pLVar5 = pLVar21 + (longlong)pEVar22;
              pLVar21 = (LOG_IO_DP_DRIVE *)(ulonglong)((int)pLVar21 + 1);
              uVar16 = (uint)(byte)*pLVar5 + (uVar25 >> 1);
              pEVar17 = (EXFAT_SA *)(ulonglong)uVar16;
              uVar25 = uVar25 * -0x80000000 + uVar16;
            } while ((longlong)pLVar21 < *(longlong *)(param_1 + 0x1c8));
          }
          if (uVar25 == *(uint *)(param_1 + 0x1dc)) {
            pEVar17 = pEVar1;
            FUN_18001c290((longlong)pEVar1);
            param_1[0x1d8] = (EXFAT_SA)0x1;
          }
          uVar26 = (ulonglong)(byte)param_1[0x1d8];
          if (param_1[0x1d8] == (EXFAT_SA)0x0) goto LAB_18000c24b;
LAB_18000c338:
          bVar6 = true;
          param_4 = local_res20;
          uVar25 = local_78[0];
        }
      }
      else if (EVar2 == (EXFAT_SA)0x81) {
        if (((local_8c == '\0') || (((byte)pEVar19[1] & 1) != 0)) &&
           (((char)local_res8[0] == '\0' || (((byte)pEVar19[1] & 1) == 0)))) {
          lVar13 = *(longlong *)(param_1 + 0x70);
          if ((*(char *)(lVar13 + 0x6e) == '\x02') || (((byte)pEVar19[1] & 1) == 0)) {
            bVar8 = (byte)pEVar19[1] & 1;
            if (bVar8 == 0) {
              local_8c = '\x01';
            }
            else {
              local_res8[0] = CONCAT31(local_res8[0]._1_3_,1);
            }
            if ((*(byte *)(lVar13 + 0x6a) & 1) == 0) {
              if (bVar8 == 0) goto LAB_18000c59f;
            }
            else if (bVar8 != 0) {
LAB_18000c59f:
              pEVar17 = param_1;
              bVar9 = FUN_180011bb8((longlong)param_1,(longlong)pEVar19);
              if (bVar9) {
                *(uint *)(param_1 + 0x15c) = uVar25;
                *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(pEVar19 + 0x14);
                param_1[0x164] = (EXFAT_SA)0x0;
                local_8b = '\x01';
                *(uint *)(param_1 + 0x160) = (*(int *)(pEVar19 + 0x18) + -1 + uVar20) / uVar20;
              }
              else {
                if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                   ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                  local_80 = 0;
                  local_88 = CONCAT44(local_88._4_4_,1);
                  local_94[0] = 0x31a002f;
                  local_94[1] = 0x41a;
                  FUN_1800012ac(pEVar17,&DAT_18002217b,uVar14,pEVar22,local_94 + 1,local_94,
                                &local_88,&local_80);
                }
                (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x791d,0,3);
                MESSAGE::Display(param_3,"");
                *pEVar19 = (EXFAT_SA)((byte)*pEVar19 & 0x7f);
                *(undefined1 *)(param_4 + 0x7c) = 1;
                param_1[0x164] = (EXFAT_SA)0x0;
                iVar11 = *(int *)(*(longlong *)(param_1 + 0x70) + 0x5c);
                *(undefined4 *)(param_1 + 0x158) = 0;
                *(undefined4 *)(param_1 + 0x15c) = 0;
                *(uint *)(param_1 + 0x160) = ((uVar20 - 1) + (iVar11 + 7U >> 3)) / uVar20;
                *param_6 = 1;
              }
            }
          }
          else {
            if ((5 < DAT_180026000) &&
               (((_DAT_180026010 & 0x400000000000) != 0 &&
                ((DAT_180026018 & 0x400000000000) == DAT_180026018)))) {
              local_80 = 0;
              local_88 = CONCAT44(local_88._4_4_,1);
              local_94[0] = 0x31a002e;
              local_94[1] = 0x41a;
              FUN_1800012ac(lVar13,&DAT_18002217b,uVar14,0x400000000000,local_94 + 1,local_94,
                            &local_88,&local_80);
            }
            (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x791d,0,3);
            MESSAGE::Display(param_3,"");
            *pEVar19 = (EXFAT_SA)((byte)*pEVar19 & 0x7f);
            *(undefined1 *)(param_4 + 0x7c) = 1;
            *param_6 = 1;
          }
        }
        else {
          if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
             ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
            local_80 = 0;
            local_88 = CONCAT44(local_88._4_4_,1);
            local_94[0] = 0x31a002a;
            local_94[1] = 0x41a;
            FUN_1800012ac(pEVar17,&DAT_18002217b,uVar14,0x400000000000,local_94 + 1,local_94,
                          &local_88,&local_80);
          }
          uVar15 = 0;
          (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x791d,0,3);
          MESSAGE::Display(param_3,"");
          *param_6 = 1;
          if (local_res10 == 1) {
            *pEVar19 = (EXFAT_SA)((byte)*pEVar19 & 0x7f);
            *(undefined1 *)(param_4 + 0x7c) = 1;
            if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
               ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
              local_80 = 0;
              puVar29 = &local_80;
              puVar28 = (uint *)&local_88;
              local_88 = CONCAT44(local_88._4_4_,1);
              puVar27 = local_94;
              puVar12 = local_94 + 1;
              local_94[0] = 0x31b002b;
              local_94[1] = 0x41b;
              goto LAB_18000c0d6;
            }
          }
        }
      }
      else if (((EVar2 == (EXFAT_SA)0x83) && ((byte)((char)pEVar19[1] - 1U) < 0xf)) &&
              (WSTRING::Initialize((WSTRING *)local_70,(ushort *)(pEVar19 + 2),
                                   (uint)(byte)pEVar19[1]), param_5 == '\0')) {
        (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x6648,0,3);
        MESSAGE::Display(param_3,"%W",local_70);
      }
      uVar14 = (ulonglong)uVar20;
      uVar24 = (undefined1)uVar26;
      pEVar22 = (EXFAT_SA *)0x400000000000;
      pEVar17 = (EXFAT_SA *)(ulonglong)*(uint *)(param_4 + 0x78);
      local_78[0] = uVar25 + 1;
    } while (local_78[0] < *(uint *)(param_4 + 0x78));
    if (!bVar6) goto LAB_18000c778;
LAB_18000c9bc:
    if (local_8b == '\0') {
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        local_80 = 0;
        local_res20 = CONCAT44(local_res20._4_4_,1);
        local_res8[0] = 0x31a0031;
        local_88 = CONCAT44(local_88._4_4_,0x41a);
        FUN_1800012ac(pEVar17,&DAT_18002217b,uVar14,pEVar22,&local_88,local_res8,&local_res20,
                      &local_80);
      }
      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x791d,0,3);
      MESSAGE::Display(param_3,"");
      *param_6 = 1;
      param_1[0x164] = (EXFAT_SA)0x0;
      iVar11 = *(int *)(*(longlong *)(param_1 + 0x70) + 0x5c);
      *(undefined4 *)(param_1 + 0x158) = 0;
      *(undefined4 *)(param_1 + 0x15c) = 0;
      *(uint *)(param_1 + 0x160) = ((uVar20 - 1) + (iVar11 + 7U >> 3)) / uVar20;
    }
  }
  DSTRING::~DSTRING(local_70);
  return uVar24;
}


