// HttpRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* HttpRequest__Request (Il2CppObject* __this, System_String_o* url, System_String_o* msg, int32_t tryTimes, const MethodInfo* method);
// RVA 0x19b598

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
HttpRequest::Request(void *__this,System_String *url,System_String *msg,int tryTimes,void *method)

{
  undefined4 uVar1;
  System_Uri *__this_00;
  void *__this_01;
  System_String *pSVar2;
  void *in_stack_ffffffe4;
  
  if (cRam0141dcf8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e8b8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2e9);
    *(undefined4 *)PTR_DAT_0127e8b8 = uVar1;
    cRam0141dcf8 = '\x01';
  }
  __this_00 = (System_Uri *)func_0x00e919f4(uVar1);
  System.Uri::_ctor(__this_00,url,(void *)0x0);
  pSVar2 = Request(__this_01,__this_00,msg,tryTimes,in_stack_ffffffe4);
  return pSVar2;
}
