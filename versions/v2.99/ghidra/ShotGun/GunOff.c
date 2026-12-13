// ShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ShotGun__GunOff (ShotGun_o* __this, const MethodInfo* method);
// RVA 0x1d578c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::GunOff(ShotGun *__this,void *method)

{
  Weapon::GunOff((Weapon *)__this,(void *)0x0);
  __this->readyforCock = false;
  return;
}
