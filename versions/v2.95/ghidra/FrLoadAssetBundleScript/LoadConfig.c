// FrLoadAssetBundleScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_IEnumerator_o* FrLoadAssetBundleScript__LoadConfig (FrLoadAssetBundleScript_o* __this, System_String_o* path, FrAssetBundleConfig_o* abConfig, const MethodInfo* method);
// RVA 0x14d86c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * FrLoadAssetBundleScript::LoadConfig
                 (FrLoadAssetBundleScript *__this,System_String *path,FrAssetBundleConfig *abConfig,
                 void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141d71c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127df78;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x24f);
    *(undefined4 *)PTR_DAT_0127df78 = uVar1;
    cRam0141d71c = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(uVar1);
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)func_0x00e899f0();
    *(undefined4 *)((int)pvVar2 + 0x30) = 0xffffffff;
    return pvVar2;
  }
  *(System_String **)((int)pvVar2 + 8) = path;
  *(FrAssetBundleConfig **)((int)pvVar2 + 0x24) = abConfig;
  *(System_String **)((int)pvVar2 + 0x38) = path;
  *(FrAssetBundleConfig **)((int)pvVar2 + 0x3c) = abConfig;
  *(FrLoadAssetBundleScript **)((int)pvVar2 + 0x40) = __this;
  return pvVar2;
}
