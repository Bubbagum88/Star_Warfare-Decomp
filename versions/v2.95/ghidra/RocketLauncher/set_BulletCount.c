// RocketLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RocketLauncher__set_BulletCount (RocketLauncher_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xcc76c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketLauncher::set_BulletCount(RocketLauncher *__this,int value,void *method)

{
  int iVar1;
  
  if (cRam0141cb34 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d380;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x4a2);
    *(int *)PTR_DAT_0127d380 = iVar1;
    cRam0141cb34 = '\x01';
  }
  **(int **)(iVar1 + 0x50) = value;
  return;
}
