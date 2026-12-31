// FUN_18000368c @ 18000368c

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_18000368c(longlong *param_1,MESSAGE *param_2,uint param_3)

{
  uint uVar1;
  longlong *plVar2;
  undefined1 local_res8 [8];
  
  uVar1 = (**(code **)(*param_1 + 0x18))();
  if (param_3 < uVar1) {
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x8ae,0,3);
    MESSAGE::Display(param_2,"%u",(ulonglong)uVar1);
  }
  else if (param_3 < 0x2000001) {
    plVar2 = (longlong *)(**(code **)(*param_1 + 0x28))(param_1,local_res8);
    if (9 < (longlong)((ulonglong)uVar1 * *plVar2) / (longlong)(ulonglong)param_3) {
      return 1;
    }
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x83a,0,3);
    MESSAGE::Display(param_2,"");
  }
  else {
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x8a0,0,3);
    MESSAGE::Display(param_2,"%s",&DAT_18001fcf4);
  }
  return 0;
}


