// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy___ctor (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21a778

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::_ctor(Enemy *__this,void *method)

{
  float extraout_r0;
  Timer *pTVar1;
  uint in_fpscr;
  float fVar2;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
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
  pTVar1 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar1,(void *)0x0);
  __this->catchPlayerTargetChangeTimer = pTVar1;
  pTVar1 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar1,(void *)0x0);
  __this->shoutAudioTimer = pTVar1;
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
  fVar2 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x4c),
                                     (byte)(in_fpscr >> 0x16) & 3);
  __this->floorHeight = fVar2;
  pTVar1 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar1,(void *)0x0);
  __this->recordTimer = pTVar1;
  pTVar1 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar1,(void *)0x0);
  __this->gotHitAnimationCDTimer = pTVar1;
  UnityEngine.Vector3::get_zero(&fStack_30,(void *)0x0);
  (__this->localScale).x = fStack_30;
  (__this->localScale).y = fStack_2c;
  (__this->localScale).z = fStack_28;
  pTVar1 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar1,(void *)0x0);
  __this->lastBloodEffectTimer = pTVar1;
  pTVar1 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar1,(void *)0x0);
  __this->mSlowDownTimer = pTVar1;
  pTVar1 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar1,(void *)0x0);
  __this->mAimTimer = pTVar1;
  System.Object::_ctor(__this,(void *)0x0);
  return;
}
