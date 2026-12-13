// NetStatisticsUIBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_IEnumerator_o* NetStatisticsUIBase__PostTwitter (NetStatisticsUIBase_o* __this, System_String_o* pathToImage, System_String_o* str, const MethodInfo* method);
// RVA 0x43cd44

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NetStatisticsUIBase::PostTwitter
                 (NetStatisticsUIBase *__this,System_String *pathToImage,System_String *str,
                 void *method)

{
  void *__this_00;
  
  if (cRam00e72e7a == '\0') {
    func_0x00b9583c(0x1c7b);
    cRam00e72e7a = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e6577c);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
    pSRam00000008 = pathToImage;
    func_0x00bbf674();
  }
  else {
    *(System_String **)((int)__this_00 + 8) = pathToImage;
  }
  *(System_String **)((int)__this_00 + 0x10) = str;
  return __this_00;
}
