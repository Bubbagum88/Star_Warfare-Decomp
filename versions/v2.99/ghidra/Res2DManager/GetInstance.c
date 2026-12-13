// Res2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Res2DManager_o* Res2DManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3943b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Res2DManager * Res2DManager::GetInstance(void *__this,void *method)

{
  void *__this_00;
  Res2DManager *pRVar1;
  
  if (cRam00e72bb5 == '\0') {
    func_0x00b9583c(0x2296);
    cRam00e72bb5 = '\x01';
  }
  pRVar1 = (Res2DManager *)**(undefined4 **)(_DAT_00e65920 + 0x50);
  if (pRVar1 == (Res2DManager *)0x0) {
    __this_00 = (void *)func_0x00bcd2dc();
    System.Object::_ctor(__this_00,(void *)0x0);
    **(undefined4 **)(_DAT_00e65920 + 0x50) = __this_00;
    pRVar1 = (Res2DManager *)**(undefined4 **)(_DAT_00e65920 + 0x50);
  }
  return pRVar1;
}
