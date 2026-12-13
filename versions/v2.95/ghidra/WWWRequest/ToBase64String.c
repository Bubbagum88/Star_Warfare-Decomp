// WWWRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* WWWRequest__ToBase64String (WWWRequest_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x1a4d14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * WWWRequest::ToBase64String(WWWRequest *__this,System_String *text,void *method)

{
  undefined4 uVar1;
  System_Text_Encoding *pSVar2;
  void *inArray;
  System_String *pSVar3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141de44 == '\0') {
    uVar1 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar1;
    cRam0141de44 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar2 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
  if (pSVar2 == (System_Text_Encoding *)0x0) {
    func_0x00e899f0();
    return (System_String *)0x1;
  }
  func_0x00e97d5c(&uStack_18,10);
  inArray = (void *)(*(code *)*puStack_14)(uStack_18,text);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar3 = System.Convert::ToBase64String((void *)0x0,inArray,(void *)0x0);
  return pSVar3;
}
