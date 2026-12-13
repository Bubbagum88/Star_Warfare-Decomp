// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine___ctor (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1bf910

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::_ctor(SatanMachine *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  Timer *__this_00;
  EnemyState *__this_01;
  
  if (cRam00e7240a == '\0') {
    func_0x00b9583c(0x237a);
    method = (void *)0x1;
    cRam00e7240a = '\x01';
  }
  uVar1 = _DAT_00e63cb8;
  func_0x00b89484(_DAT_00e63cb8,method);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,2);
  __this->maxIdleTime = pvVar2;
  __this->rageMaxTime = 4;
  __this->attacked = true;
  uVar1 = _DAT_00e63cb8;
  func_0x00b89484(_DAT_00e63cb8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,2);
  __this->maxRunTime = pvVar2;
  __this_00 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->mPlayerHitTimer = __this_00;
  if (((*(byte *)(_DAT_00e6505c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6505c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  EnemyBoss::_ctor((EnemyBoss *)__this,(void *)0x0);
  __this_01 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65aa4);
  EnemyState::_ctor(__this_01,(void *)0x0);
  **(undefined4 **)(_DAT_00e6505c + 0x50) = __this_01;
  __this->hasShadow = false;
  return;
}
