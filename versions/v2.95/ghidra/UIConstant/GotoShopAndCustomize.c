// UIConstant - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIConstant__GotoShopAndCustomize (Il2CppObject* __this, uint8_t curScene, uint8_t phase, const MethodInfo* method);
// RVA 0x2441f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIConstant::GotoShopAndCustomize(void *__this,byte curScene,byte phase,void *method)

{
  int iVar1;
  
  if (cRam0141edac == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141edac = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  iVar1 = *(int *)(iVar1 + 0x50);
  *(byte *)(iVar1 + 0x2b5) = curScene;
  *(byte *)(iVar1 + 0x2b4) = phase;
  return;
}
