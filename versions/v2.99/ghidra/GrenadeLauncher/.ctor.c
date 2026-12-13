// GrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GrenadeLauncher___ctor (GrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x169228

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeLauncher::_ctor(GrenadeLauncher *__this,void *method)

{
  __this->rocketFlySpeed = 20.0;
  Weapon::_ctor((Weapon *)__this,(void *)0x0);
  __this->maxCapacity = 9999;
  __this-><IsSelectedForBattle>k__BackingField = false;
  return;
}
