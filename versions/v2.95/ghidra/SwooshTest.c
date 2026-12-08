// SwooshTest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SwooshTest___ctor (SwooshTest_o* __this, const MethodInfo* method);
// RVA 0x1951f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SwooshTest::_ctor(SwooshTest *__this,void *method)

{
  __this->_firstFrame = true;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void SwooshTest__Start (SwooshTest_o* __this, const MethodInfo* method);
// RVA 0x1951fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SwooshTest::Start(SwooshTest *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_Animation *__this_00;
  System_String *name;
  UnityEngine_AnimationState *pUVar1;
  int iVar2;
  undefined4 extraout_r0_01;
  MeleeWeaponTrail *__this_01;
  undefined4 extraout_r0_02;
  bool value;
  undefined4 extraout_s1;
  undefined8 uVar3;
  undefined4 extraout_s1_00;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 unaff_d8;
  
  if (__this->_animation != (UnityEngine_AnimationClip *)0x0) {
    UnityEngine.AnimationClip::get_frameRate(__this->_animation,(void *)0x0);
    if (__this->_animation != (UnityEngine_AnimationClip *)0x0) {
      unaff_d8 = CONCAT44(extraout_r0,extraout_r0);
      UnityEngine.AnimationClip::get_length(__this->_animation,(void *)0x0);
      uVar4 = FloatVectorMult(unaff_d8,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
      uVar3 = FixedToFP(CONCAT44(extraout_s1,__this->_start),0,0,0,0x20);
      __this->_startN = (float)uVar3 / (float)uVar4;
      uVar3 = FixedToFP(CONCAT44((int)((ulonglong)uVar3 >> 0x20),__this->_end),0,0,0,0x20);
      __this->_endN = (float)uVar3 / (float)uVar4;
      __this_00 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
      if (((UnityEngine_Object *)__this->_animation != (UnityEngine_Object *)0x0) &&
         (name = UnityEngine.Object::get_name((UnityEngine_Object *)__this->_animation,(void *)0x0),
         __this_00 != (UnityEngine_Animation *)0x0)) {
        pUVar1 = UnityEngine.Animation::get_Item(__this_00,name,(void *)0x0);
        __this->_animationState = pUVar1;
        if (__this->_trail != (MeleeWeaponTrail *)0x0) {
          __this->_trail->_emit = false;
          return;
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  if (*(UnityEngine_AnimationState **)(iVar2 + 0x14) == (UnityEngine_AnimationState *)0x0)
  goto LAB_0019934e;
  uVar5 = *(undefined4 *)(iVar2 + 0x28);
  UnityEngine.AnimationState::get_normalizedTime
            (*(UnityEngine_AnimationState **)(iVar2 + 0x14),(void *)0x0);
  uVar3 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                         CONCAT44(extraout_s1_00,*(undefined4 *)(iVar2 + 0x30)),2,0x20);
  uVar3 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5),uVar3,2);
  *(float *)(iVar2 + 0x28) = (float)uVar3;
  if ((float)uVar3 <= 1.0) {
    if (*(char *)(iVar2 + 0x38) != '\0') goto LAB_001992ec;
  }
  else {
    uVar3 = FloatVectorAdd(uVar3,0xbf800000bf800000,2);
    *(int *)(iVar2 + 0x28) = (int)uVar3;
LAB_001992ec:
    *(undefined1 *)(iVar2 + 0x38) = 0;
  }
  if ((*(float *)(iVar2 + 0x20) <= *(float *)(iVar2 + 0x2c)) ||
     ((float)uVar3 < *(float *)(iVar2 + 0x20))) {
    if ((*(float *)(iVar2 + 0x2c) < *(float *)(iVar2 + 0x24)) &&
       (*(float *)(iVar2 + 0x24) <= (float)uVar3)) {
      __this_01 = *(MeleeWeaponTrail **)(iVar2 + 0x34);
      if (__this_01 == (MeleeWeaponTrail *)0x0) goto LAB_0019934e;
      value = false;
      goto LAB_00199332;
    }
  }
  else {
    __this_01 = *(MeleeWeaponTrail **)(iVar2 + 0x34);
    if (__this_01 == (MeleeWeaponTrail *)0x0) goto LAB_0019934e;
    value = true;
LAB_00199332:
    MeleeWeaponTrail::set_Emit(__this_01,value,(void *)0x0);
  }
  *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(iVar2 + 0x28);
  if (*(UnityEngine_AnimationState **)(iVar2 + 0x14) != (UnityEngine_AnimationState *)0x0) {
    UnityEngine.AnimationState::get_normalizedTime
              (*(UnityEngine_AnimationState **)(iVar2 + 0x14),(void *)0x0);
    *(undefined4 *)(iVar2 + 0x30) = extraout_r0_02;
    return;
  }
LAB_0019934e:
  func_0x00e899f0();
  return;
}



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



