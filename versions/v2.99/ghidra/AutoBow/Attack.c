// AutoBow - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AutoBow__Attack (AutoBow_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3fe9fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoBow::Attack(AutoBow *__this,float deltaTime,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
  __this->attacked = false;
  return;
}
