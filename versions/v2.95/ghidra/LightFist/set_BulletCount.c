// LightFist - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LightFist__set_BulletCount (LightFist_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xbcd74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LightFist::set_BulletCount(LightFist *__this,int value,void *method)

{
  int iVar1;
  
  if (cRam0141ca54 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d298;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x49e);
    *(int *)PTR_DAT_0127d298 = iVar1;
    cRam0141ca54 = '\x01';
  }
  **(int **)(iVar1 + 0x50) = value;
  return;
}
