// VerifyAndFixPhase2 @ 180019e00

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: unsigned char __cdecl EXFAT_DIRENT::VerifyAndFixPhase2(class EXFATBITMAP * __ptr64,class
   EXFATBITMAP * __ptr64,class WSTRING * __ptr64,unsigned char,unsigned char,unsigned char,enum
   FIX_LEVEL,unsigned char * __ptr64,class MESSAGE * __ptr64) __ptr64 */

uchar __thiscall
EXFAT_DIRENT::VerifyAndFixPhase2
          (EXFAT_DIRENT *this,EXFATBITMAP *param_1,EXFATBITMAP *param_2,WSTRING *param_3,
          uchar param_4,uchar param_5,uchar param_6,FIX_LEVEL param_7,uchar *param_8,
          MESSAGE *param_9)

{
  uint uVar1;
  ushort *puVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  uchar uVar6;
  char cVar7;
  ushort uVar8;
  int iVar9;
  undefined8 uVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  byte bVar15;
  byte bVar16;
  EXFATBITMAP *pEVar17;
  bool bVar18;
  undefined1 auStackY_1b8 [32];
  bool local_168;
  char local_167;
  char local_166;
  char local_165 [5];
  uchar *local_160;
  EXFATBITMAP *local_158;
  uint local_150;
  uint local_14c;
  WSTRING *local_148;
  EXFATBITMAP *local_140;
  undefined **local_138 [2];
  char *local_128;
  undefined8 local_120;
  undefined8 local_118;
  int local_110;
  DSTRING local_108 [16];
  wchar_t *local_f8;
  uint local_f0;
  DSTRING local_d8 [48];
  DSTRING local_a8 [48];
  undefined1 local_78;
  undefined8 local_77;
  undefined8 uStack_6f;
  undefined8 local_67;
  undefined4 local_5f;
  undefined2 local_5b;
  undefined1 local_59;
  ulonglong local_58;
  
                    /* 0x19e00  34
                       ?VerifyAndFixPhase2@EXFAT_DIRENT@@QEAAEPEAVEXFATBITMAP@@0PEAVWSTRING@@EEEW4FIX_LEVEL@@PEAEPEAVMESSAGE@@@Z
                        */
  local_58 = DAT_1800261c0 ^ (ulonglong)auStackY_1b8;
  local_160 = param_8;
  local_168 = true;
  local_158 = param_2;
  local_148 = param_3;
  local_140 = param_1;
  EXFAT_DIRENT((EXFAT_DIRENT *)local_138);
  local_67 = 0;
  local_5f = 0;
  local_77 = 0;
  uStack_6f = 0;
  local_5b = 0;
  local_59 = 0;
  local_167 = '\0';
  local_150 = 0;
  local_165[0] = '\0';
  local_166 = '\0';
  DSTRING::DSTRING(local_a8);
  DSTRING::DSTRING(local_108);
  DSTRING::DSTRING(local_d8);
  pbVar5 = *(byte **)(this + 0x10);
  bVar3 = *pbVar5;
  if (-1 < (char)bVar3) {
LAB_18001a5fa:
    DSTRING::~DSTRING(local_d8);
    DSTRING::~DSTRING(local_108);
    DSTRING::~DSTRING(local_a8);
    local_128 = (char *)0x0;
    local_138[0] = &PTR_FUN_18001f1b8;
    OBJECT::~OBJECT((OBJECT *)local_138);
    return '\x01';
  }
  local_78 = 0xa1;
  iVar9 = memcmp(pbVar5,&local_78,0x20);
  if (iVar9 == 0) goto LAB_18001a5fa;
  bVar15 = bVar3 & 0x40;
  if (bVar15 == 0) {
    bVar16 = pbVar5[4];
  }
  else {
    bVar16 = pbVar5[1];
  }
  if (bVar3 == 0x80) goto LAB_18001a44a;
  if ((bVar3 == 0x81) || (bVar3 == 0x82)) {
    if (param_4 != '\0') {
      bVar3 = *(byte *)(*(longlong *)(*(longlong *)(this + 0x20) + 0x70) + 0x6d);
      iVar9 = (**(code **)(**(longlong **)(*(longlong *)(this + 0x20) + 0x30) + 0x18))();
      pEVar17 = local_158;
      uVar13 = *(uint *)(*(longlong *)(this + 0x10) + 0x14);
      uVar10 = FUN_180004600(*(longlong *)(this + 0x20),(longlong)param_1,(longlong)local_158,uVar13
                             ,(int)((*(longlong *)(*(longlong *)(this + 0x10) + 0x18) + -1) /
                                   (longlong)(ulonglong)(uint)(iVar9 * (1 << (bVar3 & 0x1f)))) +
                              uVar13,'\0',&local_167,&local_150);
      if ((char)uVar10 == '\0') goto LAB_18001a3b2;
      if (local_167 != '\0') {
        (**(code **)(*(longlong *)param_9 + 0x20))(param_9,0x7924,0,3);
        MESSAGE::Display(param_9,"");
        goto LAB_18001a3b2;
      }
      goto LAB_18001a454;
    }
    pEVar17 = local_158;
  }
  else {
    if (((((bVar3 == 0x83) || (bVar3 == 0x84)) || (bVar3 == 0x85)) ||
        ((bVar3 == 0xa0 || (bVar3 == 0xa1)))) || ((bVar3 == 0xc1 || ((bVar16 & 1) == 0)))) {
LAB_18001a44a:
      pEVar17 = local_158;
LAB_18001a454:
    }
    else {
      bVar4 = *(byte *)(*(longlong *)(*(longlong *)(this + 0x20) + 0x70) + 0x6d);
      iVar9 = (**(code **)(**(longlong **)(*(longlong *)(this + 0x20) + 0x30) + 0x18))();
      local_14c = iVar9 * (1 << (bVar4 & 0x1f));
      iVar9 = *(int *)(*(longlong *)(this + 0x10) + 0x14);
      if (iVar9 == 0) goto LAB_18001a44a;
      bVar16 = bVar16 & 2;
      uVar13 = iVar9 + (int)((*(longlong *)(*(longlong *)(this + 0x10) + 0x18) + -1) /
                            (longlong)(ulonglong)local_14c);
      uVar6 = WSTRING::Initialize((WSTRING *)local_108);
      if ((uVar6 == '\0') || (uVar6 = DSTRING::Resize(local_108,0x104), uVar6 == '\0'))
      goto LAB_18001a3b2;
      if (bVar3 == 0xc0) {
        uVar10 = FUN_180017b1c(*(longlong *)(this + 0x18),*(uint *)(this + 0x28),(longlong)local_f8,
                               0x104);
        if ((char)uVar10 == '\0') goto LAB_18001a3b2;
        lVar11 = -1;
        do {
          lVar11 = lVar11 + 1;
        } while (local_f8[lVar11] != L'\0');
        local_f0 = (uint)lVar11;
        bVar18 = local_f0 == 0;
LAB_18001a077:
        if (bVar18) goto LAB_18001a3b2;
      }
      else {
        uVar10 = FUN_180011300(local_f8,(ulonglong)local_f0,L"(index %u)",
                               (ulonglong)*(uint *)(this + 0x28));
        if ((int)uVar10 != 0) {
LAB_18001a05a:
          uVar6 = WSTRING::Initialize((WSTRING *)local_108,(ushort *)L"(cannot format index)",
                                      0xffffffff);
          bVar18 = uVar6 == '\0';
          goto LAB_18001a077;
        }
        lVar11 = -1;
        do {
          lVar11 = lVar11 + 1;
        } while (local_f8[lVar11] != L'\0');
        local_f0 = (uint)lVar11;
        if (local_f0 == 0) goto LAB_18001a05a;
      }
      uVar12 = *(uint *)(local_148 + 0x18);
      if (uVar12 != 0) {
        uVar1 = uVar12 - 1;
        if ((uVar1 < uVar12) &&
           (*(short *)(*(longlong *)(local_148 + 0x10) + (ulonglong)uVar1 * 2) == 0x5c)) {
          uVar12 = uVar1;
        }
      }
      uVar6 = WSTRING::Initialize((WSTRING *)local_a8,(ushort *)&DAT_18001fca0,0xffffffff);
      if ((((uVar6 == '\0') ||
           (uVar6 = WSTRING::Initialize((WSTRING *)local_d8,local_148,0,uVar12), uVar6 == '\0')) ||
          (uVar6 = WSTRING::Strcat((WSTRING *)local_d8,(WSTRING *)local_a8), uVar6 == '\0')) ||
         (uVar6 = WSTRING::Strcat((WSTRING *)local_d8,(WSTRING *)local_108), uVar6 == '\0')) {
LAB_18001a3b2:
        DSTRING::~DSTRING(local_d8);
        DSTRING::~DSTRING(local_108);
        DSTRING::~DSTRING(local_a8);
        local_138[0] = &PTR_FUN_18001f1b8;
        local_128 = (char *)0x0;
        OBJECT::~OBJECT((OBJECT *)local_138);
        return '\0';
      }
      if (param_4 != '\0') {
        uVar10 = FUN_180004600(*(longlong *)(this + 0x20),(longlong)local_140,(longlong)local_158,
                               *(uint *)(*(longlong *)(this + 0x10) + 0x14),uVar13,bVar16,&local_167
                               ,&local_150);
        if ((char)uVar10 == '\0') goto LAB_18001a3b2;
        if (local_167 != '\0') {
          (**(code **)(*(longlong *)param_9 + 0x20))(param_9,0x40c,0,3);
          uVar1 = local_150;
          uVar12 = local_150;
          if (local_150 == 0) {
            uVar12 = *(uint *)(*(longlong *)(this + 0x10) + 0x14);
          }
          MESSAGE::Display(param_9,"%W%d",local_d8,(ulonglong)uVar12);
          if (param_7 == 0) {
            *local_160 = '\x01';
          }
          else {
            cVar7 = FUN_180005ee0(*(EXFAT_SA **)(this + 0x20),(longlong)this,(longlong)local_140,
                                  (longlong)local_158,uVar1,bVar16,local_165,param_9);
            local_168 = cVar7 != '\0';
            if ((bVar16 != 0) && (local_165[0] == '\0')) {
              if (bVar15 == 0) {
                puVar2 = (ushort *)(*(longlong *)(this + 0x10) + 4);
                *puVar2 = *puVar2 & 0xfffd;
              }
              else {
                pbVar5 = (byte *)(*(longlong *)(this + 0x10) + 1);
                *pbVar5 = *pbVar5 & 0xfd;
              }
              bVar16 = 0;
            }
            *local_160 = '\x01';
            *(undefined1 *)(*(longlong *)(this + 0x18) + 0x7c) = 1;
          }
        }
      }
      if (param_5 != '\0') {
        if (param_6 == '\0') {
          uVar10 = FUN_1800072e4(*(EXFAT_SA **)(this + 0x20),
                                 (uint *)(*(longlong *)(this + 0x10) + 0x14),uVar13,local_d8,
                                 param_7 != 0,bVar16,&local_166,param_9);
          cVar7 = (char)uVar10;
        }
        else {
          uVar10 = FUN_1800077ac(*(EXFAT_SA **)(this + 0x20),
                                 (uint *)(*(longlong *)(this + 0x10) + 0x14),
                                 (*(int *)(*(longlong *)(this + 0x10) + 0x18) + -1 + local_14c) /
                                 local_14c,local_d8,&local_166,bVar16,param_9);
          cVar7 = (char)uVar10;
        }
        local_168 = (bool)(-(cVar7 != '\0') & local_168);
        if (local_166 != '\0') {
          *local_160 = '\x01';
          if (bVar16 != 0) {
            if (bVar15 == 0) {
              puVar2 = (ushort *)(*(longlong *)(this + 0x10) + 4);
              *puVar2 = *puVar2 & 0xfffd;
            }
            else {
              pbVar5 = (byte *)(*(longlong *)(this + 0x10) + 1);
              *pbVar5 = *pbVar5 & 0xfd;
            }
          }
          *(undefined1 *)(*(longlong *)(this + 0x18) + 0x7c) = 1;
        }
        pEVar17 = local_158;
        goto LAB_18001a454;
      }
      pEVar17 = local_158;
    }
  }
  pcVar14 = *(char **)(this + 0x10);
  cVar7 = *pcVar14;
  if ((cVar7 == -0x7b) || ((byte)(cVar7 + 0x60U) < 0x20)) {
    if (pcVar14[1] != '\0') {
      uVar13 = 0;
      while( true ) {
        uVar12 = 0;
        pcVar14 = *(char **)(this + 0x10);
        cVar7 = *pcVar14;
        if ((cVar7 == -0x7b) || ((byte)(cVar7 + 0x60U) < 0x20)) {
          uVar12 = (uint)(byte)pcVar14[1];
        }
        if (uVar12 <= uVar13) break;
        local_110 = *(int *)(this + 0x28) + 1 + uVar13;
        local_128 = pcVar14 + (ulonglong)(uVar13 + 1) * 0x20;
        local_120 = *(undefined8 *)(this + 0x18);
        local_118 = *(undefined8 *)(this + 0x20);
        uVar6 = VerifyAndFixPhase2((EXFAT_DIRENT *)local_138,local_140,pEVar17,local_148,param_4,
                                   param_5,param_6,param_7,local_160,param_9);
        local_168 = (bool)(local_168 & -(uVar6 != '\0'));
        uVar13 = uVar13 + 1;
      }
    }
    if (cVar7 != -0x7b) goto LAB_18001a56a;
  }
  else {
LAB_18001a56a:
    if (0x1f < (byte)(cVar7 + 0x60U)) goto LAB_18001a5a3;
  }
  if ((*(char *)(*(longlong *)(this + 0x18) + 0x7c) != '\0') && (param_7 != 0)) {
    uVar8 = FUN_180018860((longlong)this);
    *(ushort *)(pcVar14 + 2) = uVar8;
    lVar11 = *(longlong *)(this + 0x18);
    uVar6 = CLUSTER_CHAIN::WriteAndSkipBadSectors((CLUSTER_CHAIN *)(lVar11 + 0x28));
    if (uVar6 != '\0') {
      *(undefined1 *)(lVar11 + 0x7c) = 0;
    }
  }
LAB_18001a5a3:
  DSTRING::~DSTRING(local_d8);
  DSTRING::~DSTRING(local_108);
  DSTRING::~DSTRING(local_a8);
  local_138[0] = &PTR_FUN_18001f1b8;
  local_128 = (char *)0x0;
  OBJECT::~OBJECT((OBJECT *)local_138);
  return local_168;
}


