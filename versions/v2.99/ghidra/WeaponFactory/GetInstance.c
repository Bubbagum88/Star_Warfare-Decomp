// WeaponFactory - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// WeaponFactory_o* WeaponFactory__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2b9560

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WeaponFactory * WeaponFactory::GetInstance(void *__this,void *method)

{
  void *__this_00;
  
  if (cRam00e72913 == '\0') {
    func_0x00b9583c(0x316f);
    cRam00e72913 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65db8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65db8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (**(int **)(_DAT_00e65db8 + 0x50) == 0) {
    __this_00 = (void *)func_0x00bcd2dc();
    System.Object::_ctor(__this_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e65db8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65db8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    **(undefined4 **)(_DAT_00e65db8 + 0x50) = __this_00;
  }
  if (((*(byte *)(_DAT_00e65db8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65db8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return (WeaponFactory *)**(undefined4 **)(_DAT_00e65db8 + 0x50);
}
