// FrLoadAssetBundleScript.<LoadGlobalConfig>c__Iterator1 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrLoadAssetBundleScript__LoadGlobalConfig_c__Iterator1__Reset (FrLoadAssetBundleScript__LoadGlobalConfig_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x14a9e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript.<LoadGlobalConfig>c__Iterator1::Reset(void *__this,void *method)

{
  System_NotSupportedException *__this_00;
  undefined4 *puVar1;
  undefined4 uStack_24;
  System_NotSupportedException *pSStack_20;
  
  if (cRam00e62fe2 == '\0') {
    func_0x00b9583c(0x2b49);
    method = (void *)0x1;
    cRam00e62fe2 = '\x01';
  }
  __this_00 = (System_NotSupportedException *)func_0x00bcd2dc(_DAT_00e63650,method);
  System.NotSupportedException::_ctor(__this_00,(void *)0x0);
  puVar1 = (undefined4 *)func_0x00bbf534(__this_00,_DAT_00e68cd8);
  pSStack_20 = __this_00;
  func_0x00111f0c(&uStack_24,0);
  *puVar1 = uStack_24;
  return;
}
