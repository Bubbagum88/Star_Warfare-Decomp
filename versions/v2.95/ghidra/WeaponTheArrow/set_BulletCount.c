// WeaponTheArrow - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WeaponTheArrow__set_BulletCount (WeaponTheArrow_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xe0094

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponTheArrow::set_BulletCount(WeaponTheArrow *__this,int value,void *method)

{
  int iVar1;
  
  if (cRam0141cc98 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d598;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x4b5);
    *(int *)PTR_DAT_0127d598 = iVar1;
    cRam0141cc98 = '\x01';
  }
  **(int **)(iVar1 + 0x50) = value;
  return;
}
