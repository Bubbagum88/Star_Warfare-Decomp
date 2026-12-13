// UpdateManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_IEnumerator_o* UpdateManager__CoroutineFunction (UpdateManager_o* __this, const MethodInfo* method);
// RVA 0x2b3628

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UpdateManager::CoroutineFunction(UpdateManager *__this,void *method)

{
  void *__this_00;
  
  if (cRam00e7285a == '\0') {
    func_0x00b9583c(0x2fb8);
    method = (void *)0x1;
    cRam00e7285a = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65d8c,method);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(UpdateManager **)((int)__this_00 + 8) = __this;
  return __this_00;
}
