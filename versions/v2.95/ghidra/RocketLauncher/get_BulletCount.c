// RocketLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t RocketLauncher__get_BulletCount (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xcc728

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RocketLauncher::get_BulletCount(RocketLauncher *__this,void *method)

{
  int iVar1;
  
  if (cRam0141cb30 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d380;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x4a2);
    *(int *)PTR_DAT_0127d380 = iVar1;
    cRam0141cb30 = '\x01';
  }
  return **(int **)(iVar1 + 0x50);
}
