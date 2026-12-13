// AdvancedShotGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdvancedShotGun__set_BulletCount (AdvancedShotGun_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xa5f34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::set_BulletCount(AdvancedShotGun *__this,int value,void *method)

{
  int iVar1;
  
  if (cRam0141c8d0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d118;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x48d);
    *(int *)PTR_DAT_0127d118 = iVar1;
    cRam0141c8d0 = '\x01';
  }
  **(int **)(iVar1 + 0x50) = value;
  return;
}
