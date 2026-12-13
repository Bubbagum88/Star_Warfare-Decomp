// SnowGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float SnowGun__GetDamageAfterBoothByArmor (SnowGun_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x1dad30

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SnowGun::GetDamageAfterBoothByArmor(SnowGun *__this,PlayerSkill *skill,void *method)

{
  void *in_r3;
  float unaff_r5;
  UnityEngine_GameObject *unaff_r7;
  
  __this->klass = method;
  __this->monitor = in_r3;
  *(int *)&__this->attacked = (int)skill << 2;
  __this->lastAttackTime = unaff_r5;
  __this->hitParticles = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
