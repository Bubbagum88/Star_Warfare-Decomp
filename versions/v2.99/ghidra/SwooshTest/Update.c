// SwooshTest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SwooshTest__Update (SwooshTest_o* __this, const MethodInfo* method);
// RVA 0x17d6b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SwooshTest::Update(SwooshTest *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  bool value;
  UnityEngine_AnimationState *pUVar1;
  MeleeWeaponTrail *__this_00;
  float fVar2;
  
  pUVar1 = __this->_animationState;
  fVar2 = __this->_time;
  if (pUVar1 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::get_normalizedTime(pUVar1,(void *)0x0);
  fVar2 = fVar2 + (extraout_r0 - __this->_prevAnimTime);
  __this->_time = fVar2;
  if (1.0 < fVar2) {
    if (__this->_firstFrame == false) {
      fVar2 = fVar2 + -1.0;
      __this->_time = fVar2;
    }
LAB_0018d724:
    __this->_firstFrame = false;
  }
  else if (__this->_firstFrame != false) goto LAB_0018d724;
  if ((__this->_startN <= __this->_prevTime) || (fVar2 < __this->_startN)) {
    if ((__this->_endN <= __this->_prevTime) || (fVar2 < __this->_endN)) goto LAB_0018d7a4;
    __this_00 = __this->_trail;
    if (__this_00 == (MeleeWeaponTrail *)0x0) {
      func_0x00bbf674();
    }
    value = false;
  }
  else {
    __this_00 = __this->_trail;
    if (__this_00 == (MeleeWeaponTrail *)0x0) {
      func_0x00bbf674();
    }
    value = true;
  }
  MeleeWeaponTrail::set_Emit(__this_00,value,(void *)0x0);
LAB_0018d7a4:
  __this->_prevTime = __this->_time;
  pUVar1 = __this->_animationState;
  if (pUVar1 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::get_normalizedTime(pUVar1,(void *)0x0);
  __this->_prevAnimTime = extraout_r0_00;
  return;
}
