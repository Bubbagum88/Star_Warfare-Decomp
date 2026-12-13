// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Weapon__CanAttackForAttackTimeShared (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d4194

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::CanAttackForAttackTimeShared(Weapon *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  Player *__this_00;
  
  if (__this->player == (Player *)0x0) {
    return true;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_00 = __this->player;
  if (__this_00 == (Player *)0x0) {
    func_0x00bbf674();
  }
  Player::get_LastAttackTimeShared(__this_00,(void *)0x0);
  return __this->attackFrenquency < extraout_r0 - extraout_r0_00;
}
