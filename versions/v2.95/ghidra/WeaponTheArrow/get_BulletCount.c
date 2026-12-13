// WeaponTheArrow - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t WeaponTheArrow__get_BulletCount (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0xe0050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int WeaponTheArrow::get_BulletCount(WeaponTheArrow *__this,void *method)

{
  int iVar1;
  
  if (cRam0141cc94 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d598;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x4b5);
    *(int *)PTR_DAT_0127d598 = iVar1;
    cRam0141cc94 = '\x01';
  }
  return **(int **)(iVar1 + 0x50);
}
