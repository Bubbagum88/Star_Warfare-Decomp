// ShotGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t ShotGun__get_BulletCount (ShotGun_o* __this, const MethodInfo* method);
// RVA 0xcd65c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ShotGun::get_BulletCount(ShotGun *__this,void *method)

{
  int iVar1;
  
  if (cRam0141cb54 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d57c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x4a3);
    *(int *)PTR_DAT_0127d57c = iVar1;
    cRam0141cb54 = '\x01';
  }
  return **(int **)(iVar1 + 0x50);
}
