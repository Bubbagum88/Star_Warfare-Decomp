// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LocalPlayer__PlayAnimation (LocalPlayer_o* __this, System_String_o* name, int32_t mode, const MethodInfo* method);
// RVA 0x2121f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::PlayAnimation(LocalPlayer *__this,System_String *name,int mode,void *method)

{
  bool bVar1;
  WWWBehaviorScript *pWVar2;
  UnityEngine_AnimationState *__this_00;
  UnityEngine_GameObject *pUVar3;
  float percent;
  float extraout_s0;
  float fadeLength;
  
  if (cRam00e729df == '\0') {
    func_0x00b9583c(0x1f1c,name,mode,0);
    cRam00e729df = '\x01';
  }
  pUVar3 = __this->playerObj;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e68910);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.Animation::IsPlaying((UnityEngine_Animation *)pWVar2,name,(void *)0x0);
  if ((mode == 8 && bVar1) &&
     (bVar1 = Player::AnimationPlayed((Player *)__this,name,percent,(void *)0x3f800000), !bVar1)) {
    return;
  }
  pUVar3 = __this->playerObj;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e68910);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,name,(void *)0x0);
  if (__this_00 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_wrapMode(__this_00,mode,(void *)0x0);
  pUVar3 = __this->playerObj;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e68910);
  fadeLength = extraout_s0;
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    fadeLength = (float)func_0x00bbf674();
  }
  UnityEngine.Animation::CrossFade
            ((UnityEngine_Animation *)pWVar2,name,fadeLength,0x3e4ccccd,(void *)0x0);
  return;
}
