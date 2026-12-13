// MithrilRewardsScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_IEnumerator_o* MithrilRewardsScript__GetIAPValidation (MithrilRewardsScript_o* __this, System_String_o* base64, const MethodInfo* method);
// RVA 0x2a2284

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * MithrilRewardsScript::GetIAPValidation
                 (MithrilRewardsScript *__this,System_String *base64,void *method)

{
  void *__this_00;
  
  if (cRam00e72805 == '\0') {
    func_0x00b9583c(0x1b80);
    cRam00e72805 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e6572c);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(System_String **)((int)__this_00 + 0x14) = base64;
  return __this_00;
}
