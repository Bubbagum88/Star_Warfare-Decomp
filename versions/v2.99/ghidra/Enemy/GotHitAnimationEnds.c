// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Enemy__GotHitAnimationEnds (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21d3b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::GotHitAnimationEnds(Enemy *__this,void *method)

{
  float extraout_r0;
  UnityEngine_AnimationState *__this_00;
  UnityEngine_AnimationClip *__this_01;
  float extraout_r0_00;
  UnityEngine_Animation *__this_02;
  System_String *name;
  float fVar1;
  
  if (cRam00e725d2 == '\0') {
    func_0x00b9583c(0xf91);
    cRam00e725d2 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_02 = __this->animation;
  fVar1 = __this->gotHitTime;
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  name = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x6c);
  if (__this_02 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.Animation::get_Item(__this_02,name,(void *)0x0);
  if (__this_00 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UnityEngine.AnimationState::get_clip(__this_00,(void *)0x0);
  if (__this_01 == (UnityEngine_AnimationClip *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationClip::get_length(__this_01,(void *)0x0);
  return extraout_r0_00 <= extraout_r0 - fVar1;
}
