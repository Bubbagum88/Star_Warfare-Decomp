// ItemFactory - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// ItemFactory_o* ItemFactory__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1fa6ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ItemFactory * ItemFactory::GetInstance(void *__this,void *method)

{
  void *__this_00;
  ItemFactory *pIVar1;
  
  if (cRam00e72545 == '\0') {
    func_0x00b9583c(0x1728);
    cRam00e72545 = '\x01';
  }
  pIVar1 = (ItemFactory *)**(undefined4 **)(_DAT_00e6560c + 0x50);
  if (pIVar1 == (ItemFactory *)0x0) {
    __this_00 = (void *)func_0x00bcd2dc();
    System.Object::_ctor(__this_00,(void *)0x0);
    **(undefined4 **)(_DAT_00e6560c + 0x50) = __this_00;
    pIVar1 = (ItemFactory *)**(undefined4 **)(_DAT_00e6560c + 0x50);
  }
  return pIVar1;
}
