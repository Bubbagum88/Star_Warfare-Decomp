// AssistMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AssistMantis__loadParameters (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x104834

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::loadParameters(AssistMantis *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141cf60 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141cf60 = '\x01';
  }
  Mantis::loadParameters((Mantis *)__this,(void *)0x0);
  __this->mMaxDoubleSingleTime = 24.0;
  puVar1 = PTR_DAT_0127c980;
  __this->mMaxCoopIdleTime = 0.1;
  __this->mMaxCoopFlyTime = 5.0;
  __this->mMaxDefentTime = 30.0;
  __this->mCoopDiveDistance = 20.0;
  __this->mMaxCoopAttackTimes = 3;
  __this->mMaxCoopDiveTimes = 1;
  __this->mCoopHookSpeed = 16.0;
  __this->hp = (int)&UNK_00013880;
  __this->hpPercentagePerHit = 0.15;
  __this->hitTimesForRage = 4;
  __this->touchDamage = 400;
  __this->attackDamage = 2000;
  __this->rushDamage = 0xaf0;
  __this->shotDamage = 0x5a4;
  __this->boomerangDamage = 0x640;
  __this->laserDamage = 0x8ae;
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  __this-><InitAniamtion>k__BackingField = *(void **)(*(int *)(iVar3 + 0x50) + 0x58);
  __this-><InitIdleTime>k__BackingField = 1.2;
  __this-><SeePlayerIdleTime>k__BackingField = 1.2;
  __this->mAssistBoomerangDistance = 32.0;
  __this->mAssistProbability1 = 0x32;
  return;
}
