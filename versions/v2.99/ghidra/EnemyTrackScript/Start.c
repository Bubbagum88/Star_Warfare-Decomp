// EnemyTrackScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_IEnumerator_o* EnemyTrackScript__Start (EnemyTrackScript_o* __this, const MethodInfo* method);
// RVA 0x235510

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * EnemyTrackScript::Start(EnemyTrackScript *__this,void *method)

{
  void *__this_00;
  
  if (cRam00e72621 == '\0') {
    func_0x00b9583c(0xfca);
    method = (void *)0x1;
    cRam00e72621 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65380,method);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(EnemyTrackScript **)((int)__this_00 + 0x20) = __this;
  return __this_00;
}
