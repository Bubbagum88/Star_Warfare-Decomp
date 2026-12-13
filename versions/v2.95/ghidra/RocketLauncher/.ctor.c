// RocketLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RocketLauncher___ctor (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xcc674

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketLauncher::_ctor(RocketLauncher *__this,void *method)

{
  __this->rocketFlySpeed = 16.0;
  Weapon::_ctor((Weapon *)__this,(void *)0x0);
  __this->maxCapacity = 9999;
  __this-><IsSelectedForBattle>k__BackingField = false;
  return;
}
