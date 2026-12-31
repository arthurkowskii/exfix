// FUN_18000b288 @ 18000b288

undefined8 FUN_18000b288(HANDLE param_1,int *param_2)

{
  DWORD DVar1;
  BOOL BVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 unaff_retaddr;
  long local_res18 [2];
  long local_res20 [2];
  
  DVar1 = WaitForSingleObject(param_1,0);
  if (DVar1 == 0xffffffff) {
    uVar4 = 0x99;
    goto LAB_18000b2b0;
  }
  if ((DVar1 == 0) || (DVar1 == 0x102)) {
    local_res18[0] = 0;
    if (DVar1 == 0) {
      BVar2 = ReleaseSemaphore(param_1,1,local_res18);
      if (BVar2 == 0) {
        uVar4 = 0xa2;
LAB_18000b2b0:
        uVar3 = FUN_180010c74(unaff_retaddr,uVar4);
        return uVar3;
      }
      local_res18[0] = local_res18[0] + 1;
      BVar2 = ReleaseSemaphore(param_1,1,(LPLONG)0x0);
      if ((BVar2 == 0) && (DVar1 = GetLastError(), DVar1 == 0x12a)) {
LAB_18000b3ca:
        *param_2 = local_res18[0];
        return 0;
      }
      uVar5 = 0xa7;
    }
    else {
      local_res20[0] = 0;
      BVar2 = ReleaseSemaphore(param_1,1,local_res20);
      if (BVar2 == 0) {
        uVar4 = 0xb1;
        goto LAB_18000b2b0;
      }
      if (local_res20[0] == 0) {
        BVar2 = ReleaseSemaphore(param_1,1,(LPLONG)0x0);
        if ((BVar2 == 0) && (DVar1 = GetLastError(), DVar1 == 0x12a)) {
          DVar1 = WaitForSingleObject(param_1,0);
          if (DVar1 == 0xffffffff) {
            uVar4 = 0xb8;
            goto LAB_18000b2b0;
          }
          if (DVar1 == 0) goto LAB_18000b3ca;
          uVar5 = 0xb9;
        }
        else {
          uVar5 = 0xb5;
        }
      }
      else {
        uVar5 = 0xb2;
      }
    }
  }
  else {
    uVar5 = 0x9a;
  }
  FUN_180010c94(unaff_retaddr,uVar5);
  return 0x8000ffff;
}


