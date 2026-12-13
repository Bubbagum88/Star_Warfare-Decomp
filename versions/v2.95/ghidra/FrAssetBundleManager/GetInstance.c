// FrAssetBundleManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// FrAssetBundleManager_o* FrAssetBundleManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x149f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrAssetBundleManager * FrAssetBundleManager::GetInstance(void *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (cRam0141d6e8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127de94;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x238);
    *(int *)PTR_DAT_0127de94 = iVar2;
    cRam0141d6e8 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127de94;
  }
  if (**(int **)(iVar2 + 0x50) == 0) {
    uVar3 = func_0x00e919f4();
    _ctor((FrAssetBundleManager *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
    puVar1 = PTR_DAT_0127de94;
    iVar2 = *(int *)PTR_DAT_0127de94;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar1;
    }
    **(undefined4 **)(iVar2 + 0x50) = (FrAssetBundleManager *)uVar3;
    iVar2 = *(int *)puVar1;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127de94;
  }
  return (FrAssetBundleManager *)**(undefined4 **)(iVar2 + 0x50);
}
