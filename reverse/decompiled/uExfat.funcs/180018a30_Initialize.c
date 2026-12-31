// Initialize @ 180018a30

/* public: unsigned char __cdecl EXFAT_DIRENT::Initialize(class EXFAT_SA * __ptr64,void *
   __ptr64,class EXFATDIR * __ptr64,unsigned long) __ptr64 */

uchar __thiscall
EXFAT_DIRENT::Initialize
          (EXFAT_DIRENT *this,EXFAT_SA *param_1,void *param_2,EXFATDIR *param_3,ulong param_4)

{
                    /* 0x18a30  21
                       ?Initialize@EXFAT_DIRENT@@QEAAEPEAVEXFAT_SA@@PEAXPEAVEXFATDIR@@K@Z */
  *(ulong *)(this + 0x28) = param_4;
  *(void **)(this + 0x10) = param_2;
  *(EXFATDIR **)(this + 0x18) = param_3;
  *(EXFAT_SA **)(this + 0x20) = param_1;
  return param_2 != (void *)0x0;
}


