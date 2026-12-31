// WriteAndSkipBadSectors @ 18001b650

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* public: unsigned char __cdecl CLUSTER_CHAIN::WriteAndSkipBadSectors(void) __ptr64 */

uchar __thiscall CLUSTER_CHAIN::WriteAndSkipBadSectors(CLUSTER_CHAIN *this)

{
  uint uVar1;
  longlong *plVar2;
  longlong lVar3;
  uchar uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uchar uVar8;
  uint uVar9;
  ulonglong uVar10;
  CONT_MEM local_78 [32];
  SECRUN local_58 [48];
  
                    /* 0x1b650  36  ?WriteAndSkipBadSectors@CLUSTER_CHAIN@@QEAAEXZ */
  SECRUN::SECRUN(local_58);
  CONT_MEM::CONT_MEM(local_78);
  uVar8 = '\0';
  if (*(longlong *)(this + 0x10) != 0) {
    iVar6 = (**(code **)(**(longlong **)(*(longlong *)(this + 0x20) + 0x30) + 0x18))();
    uVar4 = CONT_MEM::Initialize(local_78,*(void **)(this + 0x40),iVar6 * *(int *)(this + 0x3c));
    if (uVar4 != '\0') {
      uVar7 = 0;
      if (*(short *)(this + 0x18) != 0) {
        do {
          plVar2 = *(longlong **)(*(longlong *)(this + 0x10) + (ulonglong)uVar7 * 8);
          uVar1 = *(uint *)(plVar2 + 5);
          cVar5 = (**(code **)(*plVar2 + 0x28))(plVar2);
          if (cVar5 == '\0') {
            lVar3 = plVar2[4];
            iVar6 = (**(code **)(**(longlong **)(*(longlong *)(this + 0x20) + 0x30) + 0x18))();
            uVar4 = CONT_MEM::Initialize(local_78,(void *)plVar2[2],iVar6 * uVar1);
            if (uVar4 == '\0') goto LAB_18001b7e4;
            uVar10 = 0;
            if (uVar1 != 0) {
              do {
                uVar4 = SECRUN::Initialize(local_58,local_78,plVar2[3],uVar10 + lVar3,1);
                if (uVar4 == '\0') goto LAB_18001b7e4;
                uVar4 = SECRUN::Write(local_58);
                if (uVar4 != '\0') {
                  uVar8 = '\x01';
                }
                uVar9 = (int)uVar10 + 1;
                uVar10 = (ulonglong)uVar9;
              } while (uVar9 < uVar1);
            }
          }
          else {
            uVar8 = '\x01';
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(ushort *)(this + 0x18));
      }
      OBJECT::~OBJECT((OBJECT *)local_78);
      SECRUN::~SECRUN(local_58);
      return uVar8;
    }
  }
LAB_18001b7e4:
  OBJECT::~OBJECT((OBJECT *)local_78);
  SECRUN::~SECRUN(local_58);
  return '\0';
}


