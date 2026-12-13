// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Weapon__CreateTrajectory (Weapon_o* __this, const MethodInfo* method);
// RVA 0xcd8c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::CreateTrajectory(Weapon *__this,void *method)

{
  float extraout_r0;
  
  SetLastAttackTimeShared(__this,method);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  return;
}
