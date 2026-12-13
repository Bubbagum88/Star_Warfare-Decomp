// LocalPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LocalPlayer__PlayAnimation (LocalPlayer_o* __this, System_String_o* name, int32_t mode, const MethodInfo* method);
// RVA 0x6f36c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::PlayAnimation(LocalPlayer *__this,System_String *name,int mode,void *method)

{
  bool bVar1;
  UnityEngine_Animation *pUVar2;
  UnityEngine_AnimationState *__this_00;
  float percent;
  
  if ((__this->playerObj != (UnityEngine_GameObject *)0x0) &&
     (pUVar2 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0),
     pUVar2 != (UnityEngine_Animation *)0x0)) {
    bVar1 = UnityEngine.Animation::IsPlaying(pUVar2,name,(void *)0x0);
    if ((bVar1 && mode == 8) &&
       (bVar1 = Player::AnimationPlayed((Player *)__this,name,percent,(void *)0x3f800000), !bVar1))
    {
      return;
    }
    if (((__this->playerObj != (UnityEngine_GameObject *)0x0) &&
        (pUVar2 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0),
        pUVar2 != (UnityEngine_Animation *)0x0)) &&
       (__this_00 = UnityEngine.Animation::get_Item(pUVar2,name,(void *)0x0),
       __this_00 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(__this_00,mode,(void *)0x0);
      if ((__this->playerObj != (UnityEngine_GameObject *)0x0) &&
         (pUVar2 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0),
         pUVar2 != (UnityEngine_Animation *)0x0)) {
        if (pcRam01423df8 == (code *)0x0) {
          pcRam01423df8 =
               (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                       ,name,0x3e4ccccd,0);
        }
                    /* WARNING: Could not recover jumptable at 0x004f02ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam01423df8)(pUVar2,name,0x3e4ccccd,0);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}
