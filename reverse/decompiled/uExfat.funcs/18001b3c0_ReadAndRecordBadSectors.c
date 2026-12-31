// ReadAndRecordBadSectors @ 18001b3c0

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* public: unsigned char __cdecl CLUSTER_CHAIN::ReadAndRecordBadSectors(class EXFATSECRUNBITMAP *
   __ptr64) __ptr64 */

uchar __thiscall
CLUSTER_CHAIN::ReadAndRecordBadSectors(CLUSTER_CHAIN *this,EXFATSECRUNBITMAP *param_1)

{
  uint *puVar1;
  uint uVar2;
  longlong *plVar3;
  longlong lVar4;
  uchar uVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  CONT_MEM local_78 [32];
  SECRUN local_58 [48];
  
                    /* 0x1b3c0  30
                       ?ReadAndRecordBadSectors@CLUSTER_CHAIN@@QEAAEPEAVEXFATSECRUNBITMAP@@@Z */
  SECRUN::SECRUN(local_58);
  CONT_MEM::CONT_MEM(local_78);
  uVar9 = 0;
  if (*(longlong *)(this + 0x10) != 0) {
    FUN_18001ad68((longlong)param_1,0,*(int *)(this + 0x3c));
    iVar7 = (**(code **)(**(longlong **)(*(longlong *)(this + 0x20) + 0x30) + 0x18))();
    uVar5 = CONT_MEM::Initialize(local_78,*(void **)(this + 0x40),iVar7 * *(int *)(this + 0x3c));
    if (uVar5 != '\0') {
      uVar8 = 0;
      if (*(short *)(this + 0x18) != 0) {
        do {
          uVar11 = 0;
          plVar3 = *(longlong **)(*(longlong *)(this + 0x10) + (ulonglong)uVar8 * 8);
          uVar2 = *(uint *)(plVar3 + 5);
          cVar6 = (**(code **)(*plVar3 + 0x18))(plVar3);
          if (cVar6 == '\0') {
            lVar4 = plVar3[4];
            iVar7 = (**(code **)(**(longlong **)(*(longlong *)(this + 0x20) + 0x30) + 0x18))();
            uVar5 = CONT_MEM::Initialize(local_78,(void *)plVar3[2],iVar7 * uVar2);
            if (uVar5 == '\0') goto LAB_18001b57a;
            if (uVar2 != 0) {
              do {
                uVar5 = SECRUN::Initialize(local_58,local_78,plVar3[3],uVar11 + lVar4,1);
                if (uVar5 == '\0') goto LAB_18001b57a;
                uVar5 = SECRUN::Read(local_58);
                if (uVar5 == '\0') {
                  puVar1 = (uint *)(*(longlong *)(param_1 + 0x10) +
                                   (ulonglong)
                                   (uVar9 >> ((byte)*(undefined4 *)(param_1 + 0x1c) & 0x3f)) * 4);
                  *puVar1 = *puVar1 | 1 << ((byte)*(undefined4 *)(param_1 + 0x20) & (byte)uVar9 &
                                           0x1f);
                }
                uVar9 = uVar9 + 1;
                uVar10 = (int)uVar11 + 1;
                uVar11 = (ulonglong)uVar10;
              } while (uVar10 < uVar2);
            }
          }
          else {
            uVar9 = uVar9 + uVar2;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(ushort *)(this + 0x18));
      }
      OBJECT::~OBJECT((OBJECT *)local_78);
      SECRUN::~SECRUN(local_58);
      return '\x01';
    }
  }
LAB_18001b57a:
  OBJECT::~OBJECT((OBJECT *)local_78);
  SECRUN::~SECRUN(local_58);
  return '\0';
}


