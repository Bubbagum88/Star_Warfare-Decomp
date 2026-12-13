// GiftBombPhysicsScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool GiftBombPhysicsScript__AnimationPlayed (GiftBombPhysicsScript_o* __this, System_String_o* name, float percent, const MethodInfo* method);
// RVA 0x166dc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GiftBombPhysicsScript::AnimationPlayed
               (GiftBombPhysicsScript *__this,System_String *name,float percent,void *method)

{
  UnityEngine_AnimationState *pUVar1;
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_AnimationClip *__this_00;
  float extraout_r0_01;
  UnityEngine_Animation *pUVar2;
  uint in_fpscr;
  float fVar3;
  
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
  fVar3 = (float)VectorSignedToFloat((int)(extraout_r0_00 * 0.5) << 1,(byte)(in_fpscr >> 0x16) & 3);
  return extraout_r0_01 * (float)method <= extraout_r0 - fVar3;
}
