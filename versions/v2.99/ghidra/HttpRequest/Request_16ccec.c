// HttpRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* HttpRequest__Request (Il2CppObject* __this, System_String_o* url, System_String_o* msg, int32_t tryTimes, const MethodInfo* method);
// RVA 0x16ccec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
HttpRequest::Request(void *__this,System_String *url,System_String *msg,int tryTimes,void *method)

{
  System_Uri *__this_00;
  void *__this_01;
  System_String *pSVar1;
  void *in_stack_ffffffe0;
  
  if (cRam00e63081 == '\0') {
    func_0x00b9583c(0x14ee);
    cRam00e63081 = '\x01';
  }
  __this_00 = (System_Uri *)func_0x00bcd2dc(_DAT_00e640d4);
  System.Uri::_ctor(__this_00,url,(void *)0x0);
  pSVar1 = Request(__this_01,__this_00,msg,tryTimes,in_stack_ffffffe0);
  return pSVar1;
}
