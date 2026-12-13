// FrLoadAssetBundleScript.<LoadRes>c__Iterator7 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FrLoadAssetBundleScript__LoadRes_c__Iterator7__Reset (FrLoadAssetBundleScript__LoadRes_c__Iterator7_o* __this, const MethodInfo* method);
// RVA 0x14cf50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript.<LoadRes>c__Iterator7::Reset(void *__this,void *method)

{
  undefined4 uVar1;
  System_NotSupportedException *__this_00;
  
  if (cRam0141d6fc == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    method = (void *)0x1;
    cRam0141d6fc = '\x01';
  }
  __this_00 = (System_NotSupportedException *)func_0x00e919f4(uVar1,method);
  System.NotSupportedException::_ctor(__this_00,(void *)0x0);
  func_0x0014db34(__this_00);
  return;
}
