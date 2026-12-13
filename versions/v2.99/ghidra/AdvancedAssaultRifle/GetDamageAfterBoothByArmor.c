// AdvancedAssaultRifle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float AdvancedAssaultRifle__GetDamageAfterBoothByArmor (AdvancedAssaultRifle_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x3d1d50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AdvancedAssaultRifle::GetDamageAfterBoothByArmor
                (AdvancedAssaultRifle *__this,PlayerSkill *skill,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  
  Weapon::GetDamageAfterBoothByArmor((Weapon *)__this,skill,(void *)0x0);
  if (skill == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(skill,0xd,(void *)0x0);
  return extraout_r0 * (extraout_r0_00 + 1.0);
}
