// HttpRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* HttpRequest__Post (Il2CppObject* __this, System_String_o* url, System_String_o* msg, const MethodInfo* method);
// RVA 0x16daa8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * HttpRequest::Post(void *__this,System_String *url,System_String *msg,void *method)

{
  System_String *pSVar1;
  void *in_stack_fffffff0;
  
  pSVar1 = Request(__this,url,msg,2,in_stack_fffffff0);
  return pSVar1;
}
