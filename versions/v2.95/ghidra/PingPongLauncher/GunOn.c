// PingPongLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PingPongLauncher__GunOn (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0xbfda0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PingPongLauncher::GunOn(PingPongLauncher *__this,void *method)

{
  undefined4 uVar1;
  float speed;
  
  if (cRam0141ca8c == '\0') {
    uVar1 = func_0x00e8f1d0(0x5fd);
    *(undefined4 *)PTR_DAT_0127d448 = uVar1;
    cRam0141ca8c = '\x01';
  }
  Weapon::GunOn((Weapon *)__this,(void *)0x0);
  Weapon::SetWeaponShootSpeed((Weapon *)__this,speed,(void *)0x3fb33333);
  __this-><ExplodeSoundName>k__BackingField = *(void **)PTR_DAT_0127d448;
  return;
}
