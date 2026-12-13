// ShotGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ShotGun__set_BulletCount (ShotGun_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xcd6a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::set_BulletCount(ShotGun *__this,int value,void *method)

{
  int iVar1;
  
  if (cRam0141cb58 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d57c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x4a3);
    *(int *)PTR_DAT_0127d57c = iVar1;
    cRam0141cb58 = '\x01';
  }
  **(int **)(iVar1 + 0x50) = value;
  return;
}
