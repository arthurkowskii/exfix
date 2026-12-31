// FUN_180006dec @ 180006dec

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180006dec(undefined8 param_1,MESSAGE *param_2,undefined8 param_3,ulonglong param_4,
                  uint param_5,uint param_6,uint param_7)

{
  uchar uVar1;
  __uint64 _Var2;
  __uint64 _Var3;
  undefined1 auStackY_c8 [32];
  ulong local_98;
  ulong local_94;
  __uint64 local_90;
  __uint64 local_88;
  DSTRING local_80 [16];
  undefined2 *local_70;
  char local_50 [16];
  char local_40 [16];
  ulonglong local_30;
  
  local_30 = DAT_1800261c0 ^ (ulonglong)auStackY_c8;
  DSTRING::DSTRING(local_80);
  local_90 = 0;
  local_88 = 0;
  local_98 = 0;
  local_94 = 0;
  uVar1 = WSTRING::Initialize((WSTRING *)local_80,"             ",0xffffffff);
  if (uVar1 == '\0') {
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x801,0,3);
    MESSAGE::Display(param_2,"");
  }
  else {
    _Var3 = (ulonglong)param_6 * (param_4 & 0xffffffff);
    _Var2 = (ulonglong)param_5 * (param_4 & 0xffffffff);
    IFS_SYSTEM::FormatScaleTotalFreeClusters(_Var2,_Var3,&local_98,&local_94,&local_90,&local_88);
    FUN_180007a8c(local_50,0xe,"%10.1f",(double)((float)_Var2 / (float)local_90));
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,local_98,0,3);
    MESSAGE::Display(param_2,"%s",local_50);
    FUN_180007a8c(local_50,0xe,"%10.1f",(double)((float)_Var3 / (float)local_88));
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,local_94,0,3);
    MESSAGE::Display(param_2,"%s",local_50);
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x7f6,0,3);
    FUN_180007a8c(local_40,0xe,"%u",param_4 & 0xffffffff);
    FUN_180006990(local_70,(longlong)local_40);
    MESSAGE::Display(param_2,"%ws",local_70);
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x7f5,0,3);
    FUN_180007a8c(local_40,0xe,"%u",(ulonglong)param_6);
    FUN_180006990(local_70,(longlong)local_40);
    MESSAGE::Display(param_2,"%ws",local_70);
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x419,0,3);
    MESSAGE::Display(param_2,"");
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x89d,0,3);
    MESSAGE::Display(param_2,"%13u",0x20);
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x419,0,3);
    MESSAGE::Display(param_2,"");
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0xbbb,0,3);
    MESSAGE::Display(param_2,"%04X%04X",(ulonglong)(param_7 >> 0x10),(ulonglong)(param_7 & 0xffff));
  }
  DSTRING::~DSTRING(local_80);
  return;
}


