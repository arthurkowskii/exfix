// SetStartingCluster @ 1800191e0

/* public: unsigned char __cdecl EXFAT_DIRENT::SetStartingCluster(unsigned long) __ptr64 */

uchar __thiscall EXFAT_DIRENT::SetStartingCluster(EXFAT_DIRENT *this,ulong param_1)

{
                    /* 0x191e0  33  ?SetStartingCluster@EXFAT_DIRENT@@QEAAEK@Z */
  *(ulong *)(*(longlong *)(this + 0x10) + 0x14) = param_1;
  *(undefined1 *)(*(longlong *)(this + 0x18) + 0x7c) = 1;
  return '\x01';
}


