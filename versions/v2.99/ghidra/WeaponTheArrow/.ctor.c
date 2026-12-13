// WeaponTheArrow - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WeaponTheArrow___ctor (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0x2d6c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponTheArrow::_ctor(WeaponTheArrow *__this,void *method)

{
  __this->rocketFlySpeed = 22.0;
  Weapon::_ctor((Weapon *)__this,method);
  __this->maxCapacity = 9999;
  __this-><IsSelectedForBattle>k__BackingField = false;
  return;
}
