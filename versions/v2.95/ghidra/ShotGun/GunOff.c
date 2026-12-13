// ShotGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ShotGun__GunOff (ShotGun_o* __this, const MethodInfo* method);
// RVA 0xd033c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::GunOff(ShotGun *__this,void *method)

{
  Weapon::GunOff((Weapon *)__this,method);
  __this->readyforCock = false;
  return;
}
