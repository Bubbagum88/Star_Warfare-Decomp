// AutoRocketLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t AutoRocketLauncher__get_BulletCount (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xada58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AutoRocketLauncher::get_BulletCount(AutoRocketLauncher *__this,void *method)

{
  int iVar1;
  
  if (cRam0141c954 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d120;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x48f);
    *(int *)PTR_DAT_0127d120 = iVar1;
    cRam0141c954 = '\x01';
  }
  return **(int **)(iVar1 + 0x50);
}
