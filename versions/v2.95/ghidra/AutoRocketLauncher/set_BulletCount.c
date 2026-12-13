// AutoRocketLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AutoRocketLauncher__set_BulletCount (AutoRocketLauncher_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xada9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::set_BulletCount(AutoRocketLauncher *__this,int value,void *method)

{
  int iVar1;
  
  if (cRam0141c958 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d120;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x48f);
    *(int *)PTR_DAT_0127d120 = iVar1;
    cRam0141c958 = '\x01';
  }
  **(int **)(iVar1 + 0x50) = value;
  return;
}
