// NetStatisticsUIBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_IEnumerator_o* NetStatisticsUIBase__PostFacebook (NetStatisticsUIBase_o* __this, System_String_o* pathToImage, const MethodInfo* method);
// RVA 0x43cde4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NetStatisticsUIBase::PostFacebook
                 (NetStatisticsUIBase *__this,System_String *pathToImage,void *method)

{
  void *__this_00;
  
  if (cRam00e72e7b == '\0') {
    func_0x00b9583c(0x1c7a);
    cRam00e72e7b = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65780);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(System_String **)((int)__this_00 + 8) = pathToImage;
  return __this_00;
}
