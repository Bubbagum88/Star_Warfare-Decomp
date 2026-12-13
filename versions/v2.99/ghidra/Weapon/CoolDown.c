// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Weapon__CoolDown (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d413c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::CoolDown(Weapon *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  void *method_00;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (extraout_r0 - __this->lastAttackTime <= __this->attackFrenquency) {
    bVar1 = false;
  }
  else {
    bVar1 = CanAttackForAttackTimeShared(__this,method_00);
  }
  return bVar1;
}
