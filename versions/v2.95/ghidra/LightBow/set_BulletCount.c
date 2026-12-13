// LightBow - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LightBow__set_BulletCount (LightBow_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xbbbe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LightBow::set_BulletCount(LightBow *__this,int value,void *method)

{
  int iVar1;
  
  if (cRam0141ca34 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d294;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x49d);
    *(int *)PTR_DAT_0127d294 = iVar1;
    cRam0141ca34 = '\x01';
  }
  **(int **)(iVar1 + 0x50) = value;
  return;
}
