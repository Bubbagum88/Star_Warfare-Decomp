// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy__PlayAnimation (Enemy_o* __this, System_String_o* name, int32_t mode, float speed, const MethodInfo* method);
// RVA 0x118b28

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::PlayAnimation(Enemy *__this,System_String *name,int mode,float speed,void *method)

{
  bool bVar1;
  UnityEngine_AnimationState *pUVar2;
  UnityEngine_Animation *pUVar3;
  float value;
  
  if (__this->animation != (UnityEngine_Animation *)0x0) {
    bVar1 = UnityEngine.Animation::IsPlaying(__this->animation,name,(void *)0x0);
    if (bVar1 && mode == 8) {
      return;
    }
    if ((__this->animation != (UnityEngine_Animation *)0x0) &&
       (pUVar2 = UnityEngine.Animation::get_Item(__this->animation,name,(void *)0x0),
       pUVar2 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(pUVar2,mode,(void *)0x0);
      if ((__this->animation != (UnityEngine_Animation *)0x0) &&
         (pUVar2 = UnityEngine.Animation::get_Item(__this->animation,name,(void *)0x0),
         pUVar2 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_speed(pUVar2,value,method);
        pUVar3 = __this->animation;
        if (pUVar3 != (UnityEngine_Animation *)0x0) {
          if (pcRam01423df8 == (code *)0x0) {
            pcRam01423df8 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                         ,name,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f0332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df8)(pUVar3,name,0x3e99999a,0);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
