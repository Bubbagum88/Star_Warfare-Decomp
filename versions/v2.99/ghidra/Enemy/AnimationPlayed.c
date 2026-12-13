// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Enemy__AnimationPlayed (Enemy_o* __this, System_String_o* name, float percent, const MethodInfo* method);
// RVA 0x2179a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::AnimationPlayed(Enemy *__this,System_String *name,float percent,void *method)

{
  UnityEngine_AnimationState *pUVar1;
  float extraout_r0;
  UnityEngine_AnimationClip *__this_00;
  float extraout_r0_00;
  UnityEngine_Animation *pUVar2;
  
  pUVar2 = __this->animation;
  if (pUVar2 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Animation::get_Item(pUVar2,name,(void *)0x0);
  if (pUVar1 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::get_time(pUVar1,(void *)0x0);
  pUVar2 = __this->animation;
  if (pUVar2 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Animation::get_Item(pUVar2,name,(void *)0x0);
  if (pUVar1 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.AnimationState::get_clip(pUVar1,(void *)0x0);
  if (__this_00 == (UnityEngine_AnimationClip *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationClip::get_length(__this_00,(void *)0x0);
  return extraout_r0_00 * (float)method <= extraout_r0;
}
