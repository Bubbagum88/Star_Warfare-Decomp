// AdvancedShotGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdvancedShotGun__GunOff (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa89ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::GunOff(AdvancedShotGun *__this,void *method)

{
  Weapon::GunOff((Weapon *)__this,(void *)0x0);
  __this->readyforCock = false;
  return;
}
