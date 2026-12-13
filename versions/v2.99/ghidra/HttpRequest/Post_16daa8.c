// HttpRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* HttpRequest__Post (Il2CppObject* __this, System_String_o* url, System_String_o* msg, const MethodInfo* method);
// RVA 0x16daa8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * HttpRequest::Post(void *__this,System_String *url,System_String *msg,void *method)

{
  undefined4 *puVar1;
  int unaff_r4;
  undefined4 unaff_r6;
  
  puVar1 = (undefined4 *)(unaff_r4 >> 1);
  *puVar1 = msg;
  puVar1[1] = unaff_r6;
  software_bkpt(0xb8);
  software_bkpt(0x34);
  return (System_String *)(puVar1 + 2);
}
