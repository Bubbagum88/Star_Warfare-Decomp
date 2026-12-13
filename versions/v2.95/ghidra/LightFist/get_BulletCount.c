// LightFist - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t LightFist__get_BulletCount (LightFist_o* __this, const MethodInfo* method);
// RVA 0xbcd30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int LightFist::get_BulletCount(LightFist *__this,void *method)

{
  int iVar1;
  
  if (cRam0141ca50 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d298;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x49e);
    *(int *)PTR_DAT_0127d298 = iVar1;
    cRam0141ca50 = '\x01';
  }
  return **(int **)(iVar1 + 0x50);
}
