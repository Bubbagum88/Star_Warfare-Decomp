// WWWRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_IEnumerator_o* WWWRequest__Send (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0xb32180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * WWWRequest::Send(WWWRequest *__this,void *method)

{
  void *__this_00;
  
  if (cRam00e761e4 == '\0') {
    func_0x00b9583c(0x3228);
    method = (void *)0x1;
    cRam00e761e4 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65e5c,method);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(WWWRequest **)((int)__this_00 + 0x30) = __this;
  return __this_00;
}
