// LightBow - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LightBow__Attack (LightBow_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xbcc58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LightBow::Attack(LightBow *__this,float deltaTime,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
  __this->attacked = false;
  return;
}
