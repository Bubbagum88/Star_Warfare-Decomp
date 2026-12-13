// WeaponTheArrow - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WeaponTheArrow__Attack (WeaponTheArrow_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xe1060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponTheArrow::Attack(WeaponTheArrow *__this,float deltaTime,void *method)

{
  float extraout_r0;
  void *method_00;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,method_00);
  __this->attacked = false;
  return;
}
