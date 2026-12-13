// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Weapon__CreateTrajectory (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d40e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::CreateTrajectory(Weapon *__this,void *method)

{
  float extraout_r0;
  
  SetLastAttackTimeShared(__this,method);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  return;
}
