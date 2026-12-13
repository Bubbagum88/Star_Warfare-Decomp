// Worm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Worm___ctor (Worm_o* __this, const MethodInfo* method);
// RVA 0xb30bac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::_ctor(Worm *__this,void *method)

{
  undefined4 uVar1;
  float extraout_r0;
  void *pvVar2;
  Timer *pTVar3;
  uint in_fpscr;
  float fVar4;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (cRam00e761d3 == '\0') {
    func_0x00b9583c(0x3200);
    method = (void *)0x1;
    cRam00e761d3 = '\x01';
  }
  uVar1 = _DAT_00e645ec;
  func_0x00b89484(_DAT_00e645ec,method);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,4);
  __this->p = pvVar2;
  uVar1 = _DAT_00e65134;
  func_0x00b89484(_DAT_00e65134);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,3);
  __this->defentScript = pvVar2;
  uVar1 = _DAT_00e65138;
  func_0x00b89484(_DAT_00e65138);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,3);
  __this->defentOnebyOneScript = pvVar2;
  pTVar3 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar3,(void *)0x0);
  __this->showDefentTimer = pTVar3;
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (cRam00e725ca == '\0') {
    func_0x00b9583c(0xf76,0);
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
  pTVar3 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar3,(void *)0x0);
  __this->catchPlayerTargetChangeTimer = pTVar3;
  pTVar3 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar3,(void *)0x0);
  __this->shoutAudioTimer = pTVar3;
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
  pTVar3 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar3,(void *)0x0);
  __this->recordTimer = pTVar3;
  pTVar3 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar3,(void *)0x0);
  __this->gotHitAnimationCDTimer = pTVar3;
  UnityEngine.Vector3::get_zero(&fStack_30,(void *)0x0);
  (__this->localScale).x = fStack_30;
  (__this->localScale).y = fStack_2c;
  (__this->localScale).z = fStack_28;
  pTVar3 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar3,(void *)0x0);
  __this->lastBloodEffectTimer = pTVar3;
  pTVar3 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar3,(void *)0x0);
  __this->mSlowDownTimer = pTVar3;
  pTVar3 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar3,(void *)0x0);
  __this->mAimTimer = pTVar3;
  System.Object::_ctor(__this,(void *)0x0);
  return;
}
