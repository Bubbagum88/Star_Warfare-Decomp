// GameUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_IEnumerator_o* GameUIScript__Start (GameUIScript_o* __this, const MethodInfo* method);
// RVA 0x158518

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameUIScript::Start(GameUIScript *__this,void *method)

{
  void *__this_00;
  
  if (cRam00e6301c == '\0') {
    func_0x00b9583c(0x12f9);
    method = (void *)0x1;
    cRam00e6301c = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65470,method);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(GameUIScript **)((int)__this_00 + 8) = __this;
  return __this_00;
}
