// FrAssetBundleManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FrAssetBundleManager___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x14b6d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleManager::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141d6e4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x238);
    *(undefined4 *)PTR_DAT_0127de94 = uVar2;
    uVar2 = func_0x00e8f1d0(0x285);
    *(undefined4 *)PTR_DAT_0127dfe8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x286);
    *(undefined4 *)PTR_DAT_0127dfec = uVar2;
    cRam0141d6e4 = '\x01';
  }
  puVar1 = PTR_DAT_0127de94;
  *(undefined4 *)(*(int *)(*(int *)PTR_DAT_0127de94 + 0x50) + 4) = *(undefined4 *)PTR_DAT_0127dfe8;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8) = *(undefined4 *)PTR_DAT_0127dfec;
  return;
}
