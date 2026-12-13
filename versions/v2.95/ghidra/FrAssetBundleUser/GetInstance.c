// FrAssetBundleUser - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// FrAssetBundleUser_o* FrAssetBundleUser__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x7d968

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrAssetBundleUser * FrAssetBundleUser::GetInstance(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141c614 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb10;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x135);
    *(int *)PTR_DAT_0127cb10 = iVar1;
    cRam0141c614 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127cb10;
  }
  return (FrAssetBundleUser *)**(undefined4 **)(iVar1 + 0x50);
}
