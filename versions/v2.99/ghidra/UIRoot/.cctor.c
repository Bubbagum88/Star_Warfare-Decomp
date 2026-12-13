// UIRoot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIRoot___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x4236dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::_cctor(void *__this,void *method)

{
  void *__this_00;
  
  if (cRam00e72e0f == '\0') {
    func_0x00b9583c(0x2df7);
    method = (void *)0x1;
    cRam00e72e0f = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65cfc,method);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e69770);
  **(undefined4 **)(_DAT_00e65634 + 0x50) = __this_00;
  return;
}
