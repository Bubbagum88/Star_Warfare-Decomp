// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t MiniJSON__getLastErrorIndex (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x29f334

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MiniJSON::getLastErrorIndex(void *__this,void *method)

{
  if (cRam00e727e6 == '\0') {
    func_0x00b9583c(0x1b3f);
    cRam00e727e6 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65724 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65724 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return **(int **)(_DAT_00e65724 + 0x50);
}
