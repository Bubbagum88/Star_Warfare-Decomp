// HttpRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* HttpRequest__Get (Il2CppObject* __this, System_Uri_o* uri, const MethodInfo* method);
// RVA 0x19b604

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * HttpRequest::Get(void *__this,System_Uri *uri,void *method)

{
  System_String *pSVar1;
  void *in_stack_fffffff4;
  
  pSVar1 = Request(__this,uri,(System_String *)0x0,2,in_stack_fffffff4);
  return pSVar1;
}
