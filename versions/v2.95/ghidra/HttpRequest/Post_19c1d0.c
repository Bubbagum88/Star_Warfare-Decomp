// HttpRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* HttpRequest__Post (Il2CppObject* __this, System_String_o* url, System_String_o* msg, const MethodInfo* method);
// RVA 0x19c1d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * HttpRequest::Post(void *__this,System_String *url,System_String *msg,void *method)

{
  System_String *pSVar1;
  void *in_stack_fffffff4;
  
  pSVar1 = Request(__this,url,msg,2,in_stack_fffffff4);
  return pSVar1;
}
