// SwooshTest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SwooshTest__Update (SwooshTest_o* __this, const MethodInfo* method);
// RVA 0x195288

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SwooshTest::Update(SwooshTest *__this,void *method)

{
  undefined4 extraout_r0;
  MeleeWeaponTrail *__this_00;
  float extraout_r0_00;
  bool value;
  undefined4 extraout_s1;
  float fVar1;
  undefined8 unaff_d8;
  undefined8 uVar2;
  
  if (__this->_animationState == (UnityEngine_AnimationState *)0x0) goto LAB_0019934e;
  fVar1 = __this->_time;
  UnityEngine.AnimationState::get_normalizedTime(__this->_animationState,(void *)0x0);
  uVar2 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->_prevAnimTime),2,0x20);
  uVar2 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar1),uVar2,2);
  __this->_time = (float)uVar2;
  if ((float)uVar2 <= 1.0) {
    if (__this->_firstFrame != false) goto LAB_001992ec;
  }
  else {
    uVar2 = FloatVectorAdd(uVar2,0xbf800000bf800000,2);
    __this->_time = (float)uVar2;
LAB_001992ec:
    __this->_firstFrame = false;
  }
  if ((__this->_startN <= __this->_prevTime) || ((float)uVar2 < __this->_startN)) {
    if ((__this->_prevTime < __this->_endN) && (__this->_endN <= (float)uVar2)) {
      __this_00 = __this->_trail;
      if (__this_00 == (MeleeWeaponTrail *)0x0) goto LAB_0019934e;
      value = false;
      goto LAB_00199332;
    }
  }
  else {
    __this_00 = __this->_trail;
    if (__this_00 == (MeleeWeaponTrail *)0x0) goto LAB_0019934e;
    value = true;
LAB_00199332:
    MeleeWeaponTrail::set_Emit(__this_00,value,(void *)0x0);
  }
  __this->_prevTime = __this->_time;
  if (__this->_animationState != (UnityEngine_AnimationState *)0x0) {
    UnityEngine.AnimationState::get_normalizedTime(__this->_animationState,(void *)0x0);
    __this->_prevAnimTime = extraout_r0_00;
    return;
  }
LAB_0019934e:
  func_0x00e899f0();
  return;
}
