// AssistMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AssistMantis__loadParameters (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x3f1c38

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::loadParameters(AssistMantis *__this,void *method)

{
  float value;
  float value_00;
  
  if (cRam00e72d04 == '\0') {
    func_0x00b9583c(0x599);
    cRam00e72d04 = '\x01';
  }
  CoopMantis::loadParameters((CoopMantis *)__this,(void *)0x0);
  __this->hp = 80000;
  __this->hpPercentagePerHit = 0.15;
  __this->hitTimesForRage = 4;
  __this->touchDamage = 400;
  __this->attackDamage = 2000;
  __this->rushDamage = 0xaf0;
  __this->shotDamage = 0x5a4;
  __this->boomerangDamage = 0x640;
  __this->laserDamage = 0x8ae;
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  CoopMantis::set_InitAniamtion
            ((CoopMantis *)__this,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x58),
             (void *)0x0);
  CoopMantis::set_InitIdleTime((CoopMantis *)__this,value,(void *)0x3f99999a);
  CoopMantis::set_SeePlayerIdleTime((CoopMantis *)__this,value_00,(void *)0x3f99999a);
  __this->mAssistBoomerangDistance = 32.0;
  __this->mAssistProbability1 = 0x32;
  return;
}
