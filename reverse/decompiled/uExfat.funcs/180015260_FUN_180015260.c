// FUN_180015260 @ 180015260

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_180015260(longlong param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulonglong in_RAX;
  longlong *plVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint local_res10 [4];
  undefined4 local_res20 [2];
  undefined4 local_38 [2];
  undefined8 local_30;
  
  iVar1 = (int)param_3;
  if (param_2 < 0x18) {
    iVar2 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
    in_RAX = (ulonglong)(iVar2 * param_2);
    lVar6 = (ulonglong)(iVar2 * param_2) + *(longlong *)(param_1 + 0x10);
    if (lVar6 != 0) {
      uVar5 = 0;
      while( true ) {
        plVar4 = *(longlong **)(param_1 + 0x30);
        uVar3 = (**(code **)(*plVar4 + 0x18))();
        in_RAX = (ulonglong)(uVar3 >> 2);
        if (uVar3 >> 2 <= (uint)uVar5) {
          return CONCAT71((uint7)(uint3)(uVar3 >> 10),1);
        }
        iVar2 = *(int *)(lVar6 + uVar5 * 4);
        if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
           (in_RAX = DAT_180026018 & 0x400000000000, in_RAX == DAT_180026018)) {
          local_30 = 0;
          local_res20[0] = 0x325005c;
          local_38[0] = 0x425;
          local_res10[0] = (uint)(iVar2 == iVar1);
          in_RAX = FUN_1800012ac(plVar4,&DAT_18002217b,param_3,param_4,local_38,local_res20,
                                 local_res10,&local_30);
        }
        if (iVar2 != iVar1) break;
        uVar5 = (ulonglong)((uint)uVar5 + 1);
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}


