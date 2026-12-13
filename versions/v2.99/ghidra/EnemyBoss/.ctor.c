// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyBoss___ctor (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x226c64

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::_ctor(EnemyBoss *__this,void *method)

{
  undefined4 uVar1;
  float extraout_r0;
  Timer *pTVar2;
  void *pvVar3;
  uint in_fpscr;
  float fVar4;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (cRam00e725f6 == '\0') {
    func_0x00b9583c(0xfa1);
    cRam00e725f6 = '\x01';
  }
  __this->enableGravity = true;
  __this->maxDeltaCount = 10;
  __this->canShot = true;
  __this->hasShadow = true;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->walkAudioTimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->touchtimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->firetimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->criticalTimer = pTVar2;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->walkAudioName = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  uVar1 = _DAT_00e63cb8;
  func_0x00b89484(_DAT_00e63cb8);
  pvVar3 = (void *)func_0x00bd28a4(uVar1,2);
  __this->maxCatchingTime = pvVar3;
  __this->currentHitTime = 1;
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (cRam00e725ca == '\0') {
    func_0x00b9583c(0xf76);
    cRam00e725ca = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastReCheckPathTime = extraout_r0;
  __this->lastAttackTime = -100.0;
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->runAnimationName = *(void **)(*(int *)(_DAT_00e65040 + 0x50) + 0x5c);
  __this->onhitRate = 100.0;
  __this->lastTargetCode = -1;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->catchPlayerTargetChangeTimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->shoutAudioTimer = pTVar2;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(&fStack_24,(void *)0x0);
  (__this->smoothPos).x = fStack_24;
  (__this->smoothPos).y = fStack_20;
  (__this->smoothPos).z = fStack_1c;
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar4 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x4c),
                                     (byte)(in_fpscr >> 0x16) & 3);
  __this->floorHeight = fVar4;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->recordTimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->gotHitAnimationCDTimer = pTVar2;
  UnityEngine.Vector3::get_zero(&fStack_30,(void *)0x0);
  (__this->localScale).x = fStack_30;
  (__this->localScale).y = fStack_2c;
  (__this->localScale).z = fStack_28;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->lastBloodEffectTimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->mSlowDownTimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->mAimTimer = pTVar2;
  System.Object::_ctor(__this,(void *)0x0);
  return;
}
