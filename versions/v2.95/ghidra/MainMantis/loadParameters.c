// MainMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MainMantis__loadParameters (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x1232e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::loadParameters(MainMantis *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float value;
  float value_00;
  
  if (cRam0141d200 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d200 = '\x01';
  }
  CoopMantis::loadParameters((CoopMantis *)__this,(void *)0x0);
  __this->hp = 180000;
  puVar1 = PTR_DAT_0127c980;
  __this->hpPercentagePerHit = 0.2;
  __this->hitTimesForAssist = 1;
  __this->hitTimesForRage = 2;
  __this->hitTimesForCoop = 3;
  __this->hitTimesForCure = 4;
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
  CoopMantis::set_InitAniamtion
            ((CoopMantis *)__this,*(System_String **)(*(int *)(iVar3 + 0x50) + 0xec),(void *)0x0);
  CoopMantis::set_InitIdleTime((CoopMantis *)__this,value,(void *)0x0);
  CoopMantis::set_SeePlayerIdleTime((CoopMantis *)__this,value_00,(void *)0x0);
  __this->mCoopProbability1 = 0x2c;
  __this->mCoopProbability2 = 0x10;
  __this->mCoopProbability3 = 0x32;
  return;
}
