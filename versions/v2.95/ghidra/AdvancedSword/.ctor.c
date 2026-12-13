// AdvancedSword - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdvancedSword___ctor (AdvancedSword_o* __this, const MethodInfo* method);
// RVA 0xa8b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedSword::_ctor(AdvancedSword *__this,void *method)

{
  undefined4 uVar1;
  Timer *pTVar2;
  
  __this->blurFlySpeed = 30.0;
  __this->windRnd = 100;
  if (cRam0141cbc8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda,0);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141cbc8 = '\x01';
  }
  pTVar2 = (Timer *)func_0x00e919f4(uVar1);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->swordTimer = pTVar2;
  __this->attackPhase = -1;
  if (cRam0141cc3c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141cc3c = '\x01';
  }
  __this->gunID = 1;
  __this->enegyConsume = 5;
  pTVar2 = (Timer *)func_0x00e919f4(uVar1);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->playSoundTimer = pTVar2;
  __this->waitForAttackAnimationStop = true;
  return;
}
