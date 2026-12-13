// FrAssetBundleUser - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FrAssetBundleUser__Destroy (FrAssetBundleUser_o* __this, const MethodInfo* method);
// RVA 0x7d900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleUser::Destroy(FrAssetBundleUser *__this,void *method)

{
  int iVar1;
  
  if (cRam0141c610 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb10;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x135);
    *(int *)PTR_DAT_0127cb10 = iVar1;
    cRam0141c610 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127cb10;
  }
  **(undefined4 **)(iVar1 + 0x50) = 0;
  return;
}
