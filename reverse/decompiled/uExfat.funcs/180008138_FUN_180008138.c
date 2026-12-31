// FUN_180008138 @ 180008138

uint FUN_180008138(undefined8 param_1,uint param_2)

{
  DWORD DVar1;
  undefined8 in_stack_00000030;
  
  DVar1 = GetLastError();
  if (DVar1 == 0) {
    FUN_180008244(param_1,param_2,&DAT_180021648,0,0,in_stack_00000030,0x8007029c);
    DVar1 = 0x29c;
  }
  else if ((int)DVar1 < 1) goto LAB_1800081a4;
  DVar1 = DVar1 & 0xffff | 0x80070000;
LAB_1800081a4:
  FUN_18000b400(DVar1);
  thunk_FUN_180008578(param_1,param_2);
  return DVar1;
}


