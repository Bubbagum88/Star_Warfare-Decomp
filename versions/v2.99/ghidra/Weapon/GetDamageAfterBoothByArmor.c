// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Weapon__GetDamageAfterBoothByArmor (Weapon_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x2d3b08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetDamageAfterBoothByArmor(Weapon *__this,PlayerSkill *skill,void *method)

{
  float fVar1;
  float extraout_r0;
  
  fVar1 = (float)(**(code **)((int)__this->klass + 0x124))
                           (__this,*(undefined4 *)((int)__this->klass + 0x128));
  if (skill == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(skill,1,(void *)0x0);
  return fVar1 * (extraout_r0 + 1.0);
}
