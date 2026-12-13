// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float NGUITools__get_soundVolume (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2e534c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUITools::get_soundVolume(void *__this,void *method)

{
  undefined4 extraout_r0;
  int iVar1;
  float in_s0;
  
  if (cRam00e7295e == '\0') {
    in_s0 = (float)func_0x00b9583c(0x1d39);
    cRam00e7295e = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    in_s0 = (float)func_0x00ba83b8();
  }
  iVar1 = *(int *)(_DAT_00e64fd4 + 0x50);
  if (*(char *)(iVar1 + 4) == '\0') {
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      in_s0 = (float)func_0x00ba83b8();
      iVar1 = *(int *)(_DAT_00e64fd4 + 0x50);
    }
    *(undefined1 *)(iVar1 + 4) = 1;
    in_s0 = UnityEngine.PlayerPrefs::GetFloat((void *)0x0,_DAT_00e717e8,in_s0,(void *)0x3f800000);
    *(undefined4 *)(*(int *)(_DAT_00e64fd4 + 0x50) + 8) = extraout_r0;
  }
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    in_s0 = (float)func_0x00ba83b8();
  }
  return in_s0;
}
