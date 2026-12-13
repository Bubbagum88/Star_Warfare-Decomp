// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis__loadParameters (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x26399c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::loadParameters(CoopMantis *__this,void *method)

{
  Mantis::loadParameters((Mantis *)__this,(void *)0x0);
  __this->mCoopDiveDistance = 20.0;
  __this->mMaxDoubleSingleTime = 24.0;
  __this->mMaxCoopIdleTime = 0.1;
  __this->mMaxDefentTime = 30.0;
  __this->mMaxCoopFlyTime = 5.0;
  __this->mMaxCoopAttackTimes = 3;
  __this->mMaxCoopDiveTimes = 1;
  __this->mCoopHookSpeed = 16.0;
  return;
}
