// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__PlayAnimation (Enemy_o* __this, System_String_o* name, int32_t mode, const MethodInfo* method);
// RVA 0x21ac70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::PlayAnimation(Enemy *__this,System_String *name,int mode,void *method)

{
  bool bVar1;
  UnityEngine_AnimationState *__this_00;
  UnityEngine_Animation *pUVar2;
  float extraout_s0;
  float fadeLength;
  
  pUVar2 = __this->animation;
  if (pUVar2 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.Animation::IsPlaying(pUVar2,name,(void *)0x0);
  if ((mode == 8) && (bVar1)) {
    return;
  }
  pUVar2 = __this->animation;
  if (pUVar2 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.Animation::get_Item(pUVar2,name,(void *)0x0);
  if (__this_00 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_wrapMode(__this_00,mode,(void *)0x0);
  pUVar2 = __this->animation;
  fadeLength = extraout_s0;
  if (pUVar2 == (UnityEngine_Animation *)0x0) {
    fadeLength = (float)func_0x00bbf674();
  }
  UnityEngine.Animation::CrossFade(pUVar2,name,fadeLength,0x3e99999a,(void *)0x0);
  return;
}
