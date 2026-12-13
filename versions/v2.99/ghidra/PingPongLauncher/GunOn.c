// PingPongLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PingPongLauncher__GunOn (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0x2f6070

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PingPongLauncher::GunOn(PingPongLauncher *__this,void *method)

{
  float speed;
  
  if (cRam00e729b6 == '\0') {
    func_0x00b9583c(0x1ea1);
    cRam00e729b6 = '\x01';
  }
  Weapon::GunOn((Weapon *)__this,(void *)0x0);
  Weapon::SetWeaponShootSpeed((Weapon *)__this,speed,(void *)0x3fb33333);
  __this-><ExplodeSoundName>k__BackingField = _DAT_00e70a4c;
  return;
}
