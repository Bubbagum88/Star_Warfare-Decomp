// PlayIdleAnimations - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayIdleAnimations__Update (PlayIdleAnimations_o* __this, const MethodInfo* method);
// RVA 0x31b288

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayIdleAnimations::Update(PlayIdleAnimations *__this,void *method)

{
  float extraout_r0;
  int iVar1;
  UnityEngine_AnimationClip *__this_00;
  float extraout_r0_00;
  float extraout_r0_01;
  int iVar2;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  System_String *animation;
  UnityEngine_Animation *__this_01;
  void *pvVar3;
  float min;
  float extraout_s0;
  float extraout_s1;
  float extraout_s1_00;
  float max;
  float fVar4;
  float fVar5;
  
  if (cRam00e72a55 == '\0') {
    func_0x00b9583c(0x1f91);
    cRam00e72a55 = '\x01';
  }
  fVar4 = __this->mNextBreak;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (fVar4 < extraout_r0) {
    pvVar3 = __this->mBreaks;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar3,_DAT_00e69210);
    pvVar3 = __this->mBreaks;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (iVar1 == 1) {
      __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar3,0,_DAT_00e69214);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      if (__this_00 == (UnityEngine_AnimationClip *)0x0) {
        func_0x00bbf674();
      }
      min = UnityEngine.AnimationClip::get_length(__this_00,(void *)0x0);
      pvVar3 = (void *)0x40a00000;
      fVar4 = extraout_r0_01;
      max = extraout_s1;
      fVar5 = extraout_r0_00;
    }
    else {
      iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar3,_DAT_00e69210);
      iVar1 = UnityEngine.Random::Range((void *)0x0,0,iVar1 + -1,(void *)0x0);
      if (__this->mLastIndex == iVar1) {
        pvVar3 = __this->mBreaks;
        iVar1 = iVar1 + 1;
        if (pvVar3 == (void *)0x0) {
          func_0x00bbf674();
        }
        iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar3,_DAT_00e69210);
        if (iVar2 <= iVar1) {
          iVar1 = 0;
        }
      }
      __this->mLastIndex = iVar1;
      pvVar3 = __this->mBreaks;
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar3,iVar1,_DAT_00e69214);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      if (__this_00 == (UnityEngine_AnimationClip *)0x0) {
        func_0x00bbf674();
      }
      min = UnityEngine.AnimationClip::get_length(__this_00,(void *)0x0);
      pvVar3 = (void *)0x40000000;
      fVar4 = extraout_r0_03;
      max = extraout_s1_00;
      fVar5 = extraout_r0_02;
    }
    UnityEngine.Random::Range((void *)0x0,min,max,pvVar3);
    __this->mNextBreak = fVar5 + fVar4 + extraout_r0_04;
    __this_01 = __this->mAnim;
    if (__this_00 == (UnityEngine_AnimationClip *)0x0) {
      func_0x00bbf674();
    }
    animation = UnityEngine.Object::get_name((UnityEngine_Object *)__this_00,(void *)0x0);
    fVar4 = extraout_s0;
    if (__this_01 == (UnityEngine_Animation *)0x0) {
      fVar4 = (float)func_0x00bbf674();
    }
    UnityEngine.Animation::CrossFade(__this_01,animation,fVar4,0x3e99999a,(void *)0x0);
    return;
  }
  return;
}
