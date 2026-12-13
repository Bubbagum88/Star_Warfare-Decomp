// FlyGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyGrenadeLauncher___ctor (FlyGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x23c7a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeLauncher::_ctor(FlyGrenadeLauncher *__this,void *method)

{
  Weapon::_ctor((Weapon *)__this,(void *)0x0);
  __this->maxCapacity = 9999;
  __this-><IsSelectedForBattle>k__BackingField = false;
  return;
}
