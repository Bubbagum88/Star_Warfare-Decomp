// CameraAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_IEnumerator_o* CameraAnimationScript__Start (CameraAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x254528

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * CameraAnimationScript::Start(CameraAnimationScript *__this,void *method)

{
  void *__this_00;
  
  if (cRam00e726d0 == '\0') {
    func_0x00b9583c(0x75e);
    method = (void *)0x1;
    cRam00e726d0 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65104,method);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(CameraAnimationScript **)((int)__this_00 + 0x1c) = __this;
  return __this_00;
}
