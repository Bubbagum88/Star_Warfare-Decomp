// FrAssetBundleConfig - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FrAssetBundleConfig___ctor (FrAssetBundleConfig_o* __this, const MethodInfo* method);
// RVA 0x14a208

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleConfig::_ctor(FrAssetBundleConfig *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  undefined8 uVar2;
  
  if (cRam0141d6d0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x240);
    *(undefined4 *)PTR_DAT_0127deb8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x241);
    *(undefined4 *)PTR_DAT_0127de34 = uVar1;
    uVar1 = func_0x00e8e864(0x80000156);
    method = PTR_DAT_0127de24;
    *(undefined4 *)PTR_DAT_0127de24 = uVar1;
    cRam0141d6d0 = '\x01';
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127deb8,method);
  GlobalDependency::_ctor((GlobalDependency *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  __this->m_globalDependency = (GlobalDependency *)uVar2;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de34);
  System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
            (__this_00,*(void **)PTR_DAT_0127de24);
  __this->m_prefabDependencys = __this_00;
  return;
}
