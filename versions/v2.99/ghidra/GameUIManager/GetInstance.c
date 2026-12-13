// GameUIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// GameUIManager_o* GameUIManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x156d34

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GameUIManager * GameUIManager::GetInstance(void *__this,void *method)

{
  if (cRam00e63011 == '\0') {
    func_0x00b9583c(0x12ef);
    cRam00e63011 = '\x01';
  }
  if (((*(byte *)(_DAT_00e650cc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650cc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return (GameUIManager *)**(undefined4 **)(_DAT_00e650cc + 0x50);
}
