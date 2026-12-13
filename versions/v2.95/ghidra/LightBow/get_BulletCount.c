// LightBow - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t LightBow__get_BulletCount (LightBow_o* __this, const MethodInfo* method);
// RVA 0xbbb9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int LightBow::get_BulletCount(LightBow *__this,void *method)

{
  int iVar1;
  
  if (cRam0141ca30 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d294;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x49d);
    *(int *)PTR_DAT_0127d294 = iVar1;
    cRam0141ca30 = '\x01';
  }
  return **(int **)(iVar1 + 0x50);
}
