// EmptyGameUIlistener - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EmptyGameUIlistener___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x21a6ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmptyGameUIlistener::_cctor(void *__this,void *method)

{
  void *__this_00;
  
  if (cRam00e725c9 == '\0') {
    func_0x00b9583c(0xf34);
    method = (void *)0x1;
    cRam00e725c9 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e652f4,method);
  System.Object::_ctor(__this_00,(void *)0x0);
  **(undefined4 **)(_DAT_00e652f4 + 0x50) = __this_00;
  return;
}
