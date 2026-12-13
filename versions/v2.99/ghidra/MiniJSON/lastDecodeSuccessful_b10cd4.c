// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool MiniJSON__lastDecodeSuccessful (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xb10cd4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MiniJSON::lastDecodeSuccessful(void *__this,void *method)

{
  if (cRam00e760d5 == '\0') {
    func_0x00b9583c(0x1b4b);
    cRam00e760d5 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64f9c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64f9c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return **(int **)(_DAT_00e64f9c + 0x50) == -1;
}
