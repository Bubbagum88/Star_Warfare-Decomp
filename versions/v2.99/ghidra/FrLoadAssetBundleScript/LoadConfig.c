// FrLoadAssetBundleScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_IEnumerator_o* FrLoadAssetBundleScript__LoadConfig (FrLoadAssetBundleScript_o* __this, System_String_o* path, FrAssetBundleConfig_o* abConfig, const MethodInfo* method);
// RVA 0x148200

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * FrLoadAssetBundleScript::LoadConfig
                 (FrLoadAssetBundleScript *__this,System_String *path,FrAssetBundleConfig *abConfig,
                 void *method)

{
  void *__this_00;
  
  if (cRam00e62fd9 == '\0') {
    func_0x00b9583c(0x1268);
    cRam00e62fd9 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e653d8);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
    pSRam00000008 = path;
    func_0x00bbf674();
    pFRam00000024 = abConfig;
    func_0x00bbf674();
  }
  else {
    *(System_String **)((int)__this_00 + 8) = path;
    *(FrAssetBundleConfig **)((int)__this_00 + 0x24) = abConfig;
  }
  *(FrLoadAssetBundleScript **)((int)__this_00 + 0x30) = __this;
  return __this_00;
}
