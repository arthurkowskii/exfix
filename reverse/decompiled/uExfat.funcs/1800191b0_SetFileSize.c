// SetFileSize @ 1800191b0

/* public: unsigned char __cdecl EXFAT_DIRENT::SetFileSize(__int64) __ptr64 */

uchar __thiscall EXFAT_DIRENT::SetFileSize(EXFAT_DIRENT *this,__int64 param_1)

{
  char *pcVar1;
  
                    /* 0x191b0  32  ?SetFileSize@EXFAT_DIRENT@@QEAAE_J@Z */
  pcVar1 = *(char **)(this + 0x10);
  *(__int64 *)(pcVar1 + 0x18) = param_1;
  if (*pcVar1 == -0x40) {
    *(__int64 *)(*(longlong *)(this + 0x10) + 8) = param_1;
  }
  *(undefined1 *)(*(longlong *)(this + 0x18) + 0x7c) = 1;
  return '\x01';
}


