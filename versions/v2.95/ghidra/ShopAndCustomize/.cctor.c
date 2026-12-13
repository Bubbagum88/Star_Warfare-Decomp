// ShopAndCustomize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ShopAndCustomize___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x25f8d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::_cctor(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141eca8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127eed0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x2b4);
    *(int *)PTR_DAT_0127eed0 = iVar1;
    cRam0141eca8 = '\x01';
  }
  *(undefined1 *)(*(int *)(iVar1 + 0x50) + 1) = 1;
  return;
}
