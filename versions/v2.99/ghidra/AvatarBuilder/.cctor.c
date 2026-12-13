// AvatarBuilder - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AvatarBuilder___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x24a738

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarBuilder::_cctor(void *__this,void *method)

{
  void *__this_00;
  
  if (cRam00e72691 == '\0') {
    func_0x00b9583c(0x612);
    method = (void *)0x1;
    cRam00e72691 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e650b4,method);
  System.Object::_ctor(__this_00,(void *)0x0);
  **(undefined4 **)(_DAT_00e650b4 + 0x50) = __this_00;
  return;
}
