// HttpRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* HttpRequest__GetWebRequest (Il2CppObject* __this, System_String_o* url, System_String_o* msg, int32_t trytimes, const MethodInfo* method);
// RVA 0x16ccd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
HttpRequest::GetWebRequest
          (void *__this,System_String *url,System_String *msg,int trytimes,void *method)

{
  System_String *pSVar1;
  void *in_stack_fffffff0;
  
  pSVar1 = Request(__this,url,msg,trytimes,in_stack_fffffff0);
  return pSVar1;
}
