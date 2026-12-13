// FrLoadAssetBundleScript.<LoadConfig>c__Iterator2 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrLoadAssetBundleScript__LoadConfig_c__Iterator2__Reset (FrLoadAssetBundleScript__LoadConfig_c__Iterator2_o* __this, const MethodInfo* method);
// RVA 0x14a108

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript.<LoadConfig>c__Iterator2::Reset(void *__this,void *method)

{
  System_NotSupportedException *__this_00;
  undefined4 *puVar1;
  undefined4 uStack_24;
  System_NotSupportedException *pSStack_20;
  
  if (cRam00e62fe0 == '\0') {
    func_0x00b9583c(0x2b47);
    method = (void *)0x1;
    cRam00e62fe0 = '\x01';
  }
  __this_00 = (System_NotSupportedException *)func_0x00bcd2dc(_DAT_00e63650,method);
  System.NotSupportedException::_ctor(__this_00,(void *)0x0);
  puVar1 = (undefined4 *)func_0x00bbf534(__this_00,_DAT_00e68cd0);
  pSStack_20 = __this_00;
  func_0x00111f0c(&uStack_24,0);
  *puVar1 = uStack_24;
  return;
}
