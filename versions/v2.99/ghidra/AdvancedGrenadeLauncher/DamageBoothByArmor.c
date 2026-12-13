// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedGrenadeLauncher__DamageBoothByArmor (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x3d46bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::DamageBoothByArmor(AdvancedGrenadeLauncher *__this,void *method)

{
  PlayerSkill *__this_00;
  float extraout_r0;
  Player *__this_01;
  float fVar1;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,(void *)0x0);
  __this_01 = __this->player;
  fVar1 = __this->damage;
  if (__this_01 == (Player *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = Player::GetSkills(__this_01,(void *)0x0);
  if (__this_00 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(__this_00,0x10,(void *)0x0);
  __this->damage = fVar1 * (extraout_r0 + 1.0);
  return;
}
