// UIConstant - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIConstant__GotoShopAndCustomize (Il2CppObject* __this, uint8_t curScene, uint8_t phase, const MethodInfo* method);
// RVA 0x49d080

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIConstant::GotoShopAndCustomize(void *__this,byte curScene,byte phase,void *method)

{
  if (cRam00e72f04 == '\0') {
    func_0x00b9583c(0x2c2d);
    cRam00e72f04 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  *(byte *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x2b5) = curScene;
  *(byte *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x2b4) = phase;
  return;
}
