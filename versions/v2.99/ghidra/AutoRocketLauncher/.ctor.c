// AutoRocketLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AutoRocketLauncher___ctor (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x3fef28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::_ctor(AutoRocketLauncher *__this,void *method)

{
  __this->rocketFlySpeed = 16.0;
  Weapon::_ctor((Weapon *)__this,(void *)0x0);
  __this->maxCapacity = 9999;
  __this-><IsSelectedForBattle>k__BackingField = false;
  return;
}
