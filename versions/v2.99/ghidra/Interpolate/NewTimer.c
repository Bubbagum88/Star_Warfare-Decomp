// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_IEnumerable_float__o* Interpolate__NewTimer (Il2CppObject* __this, float duration, const MethodInfo* method);
// RVA 0x1f3168

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewTimer(void *__this,float duration,void *method)

{
  void *__this_00;
  
  if (cRam00e72508 == '\0') {
    duration = (float)func_0x00b9583c(0x16ad);
    cRam00e72508 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(duration,_DAT_00e655b8);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
    pvRam0000000c = method;
    func_0x00bbf674();
  }
  else {
    *(void **)((int)__this_00 + 0xc) = method;
  }
  *(undefined4 *)((int)__this_00 + 0x18) = 0xfffffffe;
  return __this_00;
}
