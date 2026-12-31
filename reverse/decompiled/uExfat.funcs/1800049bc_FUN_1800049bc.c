// FUN_1800049bc @ 1800049bc

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8
FUN_1800049bc(EXFAT_SA *param_1,longlong param_2,longlong param_3,uint param_4,uint param_5,
             longlong param_6,ulong *param_7,char param_8,undefined1 *param_9,MESSAGE *param_10)

{
  uint uVar1;
  uint *puVar2;
  byte bVar3;
  uchar uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  __uint64 _Var8;
  ulonglong uVar9;
  undefined8 extraout_RAX;
  uint uVar10;
  longlong lVar11;
  undefined4 uVar12;
  HMEM local_b8 [48];
  CLUSTER_CHAIN local_88 [80];
  
  HMEM::HMEM(local_b8);
  CLUSTER_CHAIN::CLUSTER_CHAIN(local_88);
  *param_9 = 0;
  *param_7 = 0;
  uVar4 = HMEM::Initialize(local_b8);
  if (uVar4 == '\0') {
    _Var8 = MESSAGE::MakeFileToken("onecore\\base\\fs\\utils\\uexfat\\src\\exfatsa.cxx");
    uVar12 = 0xc44;
LAB_180004a4b:
    MESSAGE::DisplayMsg(param_10,0x43c,1,3,"%I64x%x",_Var8,uVar12);
  }
  else {
    bVar3 = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d);
    iVar6 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
    uVar9 = (ulonglong)(uint)(iVar6 * (1 << (bVar3 & 0x1f)));
    uVar9 = (longlong)(param_6 + -1 + uVar9) / (longlong)uVar9;
    if (param_8 == '\0') {
      uVar7 = param_5;
      do {
        if ((int)uVar9 == 0) goto LAB_180004ae9;
        if (uVar7 == param_4) goto LAB_180004af1;
        uVar9 = (ulonglong)((int)uVar9 - 1);
        uVar7 = *(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x80) + 0x30) + (ulonglong)uVar7 * 4
                         );
      } while (uVar7 != *(uint *)(*(longlong *)(param_1 + 0x80) + 0x3c));
      goto LAB_180004d56;
    }
LAB_180004ae9:
    if ((int)uVar9 == 0) goto LAB_180004d56;
LAB_180004af1:
    uVar7 = FAT::AllocChain(*(FAT **)(param_1 + 0x80),(EXFATBITMAP *)(param_1 + 0xb8),(ulong)uVar9,
                            (ulong *)0x0);
    *param_7 = uVar7;
    if (uVar7 == 0) goto LAB_180004d56;
    if ((ulong)uVar9 != 0) {
      if (param_8 == '\0') {
        param_5 = param_4;
      }
      do {
        uVar10 = (int)uVar9 - 1;
        uVar9 = (ulonglong)uVar10;
        uVar4 = CLUSTER_CHAIN::Initialize
                          (local_88,(MEM *)local_b8,*(LOG_IO_DP_DRIVE **)(param_1 + 0x30),param_1,
                           *(FAT **)(param_1 + 0x80),param_5,1,'\0');
        if (uVar4 == '\0') {
          _Var8 = MESSAGE::MakeFileToken("onecore\\base\\fs\\utils\\uexfat\\src\\exfatsa.cxx");
          uVar12 = 0xc79;
          goto LAB_180004a4b;
        }
        uVar4 = CLUSTER_CHAIN::Read(local_88);
        if (uVar4 == '\0') goto LAB_180004cec;
        uVar4 = CLUSTER_CHAIN::Initialize
                          (local_88,(MEM *)local_b8,*(LOG_IO_DP_DRIVE **)(param_1 + 0x30),param_1,
                           *(FAT **)(param_1 + 0x80),uVar7,1,'\0');
        if (uVar4 == '\0') {
          _Var8 = MESSAGE::MakeFileToken("onecore\\base\\fs\\utils\\uexfat\\src\\exfatsa.cxx");
          uVar12 = 0xc85;
          goto LAB_180004a4b;
        }
        uVar4 = CLUSTER_CHAIN::Write(local_88);
        if (uVar4 == '\0') goto LAB_180004cec;
        if (uVar10 == 0) {
          lVar11 = *(longlong *)(param_1 + 0x80);
        }
        else if (((param_8 == '\0') &&
                 (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x80) + 0x30) +
                          (ulonglong)param_5 * 4) == *(int *)(*(longlong *)(param_1 + 0x80) + 0x3c))
                 ) || (lVar11 = *(longlong *)(param_1 + 0x80),
                      *(int *)(*(longlong *)(lVar11 + 0x30) + (ulonglong)uVar7 * 4) ==
                      *(int *)(lVar11 + 0x3c))) goto LAB_180004cec;
        if ((1 < param_5) &&
           (uVar1 = param_5 - 2,
           (*(uint *)(*(longlong *)(param_2 + 0x10) +
                     (ulonglong)(uVar1 >> ((byte)*(undefined4 *)(param_2 + 0x1c) & 0x3f)) * 4) >>
            (*(uint *)(param_2 + 0x20) & uVar1 & 0x1f) & 1) == 0)) {
          puVar2 = (uint *)(*(longlong *)(param_3 + 0x10) +
                           (ulonglong)(uVar1 >> ((byte)*(undefined4 *)(param_3 + 0x1c) & 0x3f)) * 4)
          ;
          *puVar2 = *puVar2 | 1 << ((byte)*(undefined4 *)(param_3 + 0x20) & (byte)uVar1 & 0x1f);
          *(undefined1 *)(param_3 + 0x74) = 1;
          lVar11 = *(longlong *)(param_1 + 0x80);
        }
        if (param_8 == '\0') {
          param_5 = *(uint *)(*(longlong *)(lVar11 + 0x30) + (ulonglong)param_5 * 4);
        }
        else {
          param_5 = param_5 + 1;
        }
        uVar7 = *(uint *)(*(longlong *)(lVar11 + 0x30) + (ulonglong)uVar7 * 4);
      } while (uVar10 != 0);
    }
    if ((*(int *)(param_1 + 0x128) == 0) ||
       (cVar5 = (**(code **)(*(longlong *)(param_1 + 0xe0) + 0x20))(), cVar5 != '\0')) {
      param_1[300] = (EXFAT_SA)0x0;
      goto LAB_180004d56;
    }
    (**(code **)(*(longlong *)param_10 + 0x20))(param_10,0x7531,0,3);
    MESSAGE::Display(param_10,"");
  }
LAB_180004cec:
  if (*param_7 != 0) {
    FAT::FreeChain(*(FAT **)(param_1 + 0x80),(EXFATBITMAP *)(param_1 + 0xb8),*param_7);
    *param_7 = 0;
  }
LAB_180004d56:
  CLUSTER_CHAIN::~CLUSTER_CHAIN(local_88);
  HMEM::~HMEM(local_b8);
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
}


