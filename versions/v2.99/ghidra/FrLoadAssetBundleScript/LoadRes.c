// FrLoadAssetBundleScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_IEnumerator_o* FrLoadAssetBundleScript__LoadRes (FrLoadAssetBundleScript_o* __this, const MethodInfo* method);
// RVA 0x148170

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * FrLoadAssetBundleScript::LoadRes(FrLoadAssetBundleScript *__this,void *method)

{
  void *__this_00;
  
  if (cRam00e62fd7 == '\0') {
    func_0x00b9583c(0x126f);
    method = (void *)0x1;
    cRam00e62fd7 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e653d0,method);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(FrLoadAssetBundleScript **)((int)__this_00 + 0x94) = __this;
  return __this_00;
}
