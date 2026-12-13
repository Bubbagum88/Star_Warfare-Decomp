// FrGameObject - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_IEnumerator_o* FrGameObject__WaitForDone (FrGameObject_o* __this, const MethodInfo* method);
// RVA 0x147d58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * FrGameObject::WaitForDone(FrGameObject *__this,void *method)

{
  void *__this_00;
  
  if (cRam00e62fd2 == '\0') {
    func_0x00b9583c(0x1266);
    method = (void *)0x1;
    cRam00e62fd2 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e653cc,method);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(FrGameObject **)((int)__this_00 + 8) = __this;
  return __this_00;
}
