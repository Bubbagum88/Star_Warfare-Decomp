// WWWRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* WWWRequest__GetUrl (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0xb329f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * WWWRequest::GetUrl(WWWRequest *__this,void *method)

{
  if (cRam00e761e7 == '\0') {
    func_0x00b9583c(0x3226);
    cRam00e761e7 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
}
