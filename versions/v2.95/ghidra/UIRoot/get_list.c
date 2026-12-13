// UIRoot - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_Generic_List_UIRoot__o* UIRoot__get_list (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x544d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIRoot::get_list(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141c314 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c834;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x4a);
    *(int *)PTR_DAT_0127c834 = iVar1;
    cRam0141c314 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c834;
  }
  return (void *)**(undefined4 **)(iVar1 + 0x50);
}
