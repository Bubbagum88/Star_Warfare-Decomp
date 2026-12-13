// WWWRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* WWWRequest__ToBase64String (WWWRequest_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0xb32580

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * WWWRequest::ToBase64String(WWWRequest *__this,System_String *text,void *method)

{
  System_Text_Encoding *pSVar1;
  void *inArray;
  System_String *pSVar2;
  
  if (cRam00e761e5 == '\0') {
    func_0x00b9583c(0x3229);
    cRam00e761e5 = '\x01';
  }
  if (((*(byte *)(_DAT_00e63670 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63670 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar1 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
  if (pSVar1 == (System_Text_Encoding *)0x0) {
    func_0x00bbf674();
  }
  inArray = (void *)(**(code **)((int)pSVar1->klass + 0x104))
                              (pSVar1,text,*(undefined4 *)((int)pSVar1->klass + 0x108));
  if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = System.Convert::ToBase64String((void *)0x0,inArray,(void *)0x0);
  return pSVar2;
}
