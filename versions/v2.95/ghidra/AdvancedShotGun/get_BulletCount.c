// AdvancedShotGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t AdvancedShotGun__get_BulletCount (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa5ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AdvancedShotGun::get_BulletCount(AdvancedShotGun *__this,void *method)

{
  int iVar1;
  
  if (cRam0141c8cc == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d118;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x48d);
    *(int *)PTR_DAT_0127d118 = iVar1;
    cRam0141c8cc = '\x01';
  }
  return **(int **)(iVar1 + 0x50);
}
