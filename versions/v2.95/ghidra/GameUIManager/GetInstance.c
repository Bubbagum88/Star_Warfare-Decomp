// GameUIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// GameUIManager_o* GameUIManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x237250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GameUIManager * GameUIManager::GetInstance(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141ea18 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127edac;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x372);
    *(int *)PTR_DAT_0127edac = iVar1;
    cRam0141ea18 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127edac;
  }
  return (GameUIManager *)**(undefined4 **)(iVar1 + 0x50);
}
