// SnowGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool SnowGun__CoolDown (SnowGun_o* __this, const MethodInfo* method);
// RVA 0x1dae6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SnowGun::CoolDown(SnowGun *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (extraout_r0 - __this->lastAttackTime <= __this->attackFrenquency) {
    bVar1 = false;
  }
  else {
    bVar1 = Weapon::CanAttackForAttackTimeShared((Weapon *)__this,(void *)0x0);
  }
  return bVar1;
}
