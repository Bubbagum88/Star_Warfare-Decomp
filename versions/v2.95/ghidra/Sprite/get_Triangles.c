// Sprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Int32_array* Sprite__get_Triangles (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xf1b80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Sprite::get_Triangles(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141cd9c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d838;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x164);
    *(int *)PTR_DAT_0127d838 = iVar1;
    cRam0141cd9c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127d838;
  }
  return (void *)**(undefined4 **)(iVar1 + 0x50);
}
