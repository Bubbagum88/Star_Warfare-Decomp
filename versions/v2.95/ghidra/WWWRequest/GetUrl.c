// WWWRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* WWWRequest__GetUrl (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0x1a5e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * WWWRequest::GetUrl(WWWRequest *__this,void *method)

{
  int iVar1;
  
  if (cRam0141de4c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar1 = func_0x00e8e7f8(1);
    cRam0141de4c = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar1;
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c380;
  }
  return (System_String *)**(undefined4 **)(iVar1 + 0x50);
}
