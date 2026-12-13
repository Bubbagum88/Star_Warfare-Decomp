// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mantis___ctor (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28c1e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::_ctor(Mantis *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  void *pvVar2;
  EnemyState *__this_01;
  
  if (cRam00e7278a == '\0') {
    func_0x00b9583c(0x1a1f);
    method = (void *)0x1;
    cRam00e7278a = '\x01';
  }
  __this_00 = (Timer *)func_0x00bcd2dc(_DAT_00e65008,method);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->mantisflyAudioTimer = __this_00;
  uVar1 = _DAT_00e63cb8;
  func_0x00b89484(_DAT_00e63cb8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,2);
  __this->maxFlyTime = pvVar2;
  uVar1 = _DAT_00e63cb8;
  func_0x00b89484(_DAT_00e63cb8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,2);
  __this->maxGroundTime = pvVar2;
  uVar1 = _DAT_00e63cb8;
  func_0x00b89484(_DAT_00e63cb8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,2);
  __this->maxFlyIdleTime = pvVar2;
  uVar1 = _DAT_00e63cb8;
  func_0x00b89484(_DAT_00e63cb8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,2);
  __this->maxGroundIdleTime = pvVar2;
  uVar1 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,2);
  __this->maxShotTimes = pvVar2;
  uVar1 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,2);
  __this->probability1 = pvVar2;
  uVar1 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,2);
  __this->probability2 = pvVar2;
  uVar1 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,2);
  __this->probability3 = pvVar2;
  uVar1 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,2);
  __this->probability4 = pvVar2;
  uVar1 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,2);
  __this->probability5 = pvVar2;
  if (((*(byte *)(_DAT_00e6505c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6505c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  EnemyBoss::_ctor((EnemyBoss *)__this,(void *)0x0);
  __this_01 = (EnemyState *)func_0x00bcd2dc(_DAT_00e656c8);
  EnemyState::_ctor(__this_01,(void *)0x0);
  **(undefined4 **)(_DAT_00e6505c + 0x50) = __this_01;
  return;
}
