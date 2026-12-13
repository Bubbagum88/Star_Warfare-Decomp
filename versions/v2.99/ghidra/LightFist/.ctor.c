// LightFist - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LightFist___ctor (LightFist_o* __this, const MethodInfo* method);
// RVA 0x2067e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LightFist::_ctor(LightFist *__this,void *method)

{
  __this->rocketFlySpeed = 22.0;
  Weapon::_ctor((Weapon *)__this,(void *)0x0);
  __this->maxCapacity = 9999;
  __this-><IsSelectedForBattle>k__BackingField = false;
  return;
}
