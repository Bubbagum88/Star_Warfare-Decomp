// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__SlowDownEffect (Player_o* __this, const MethodInfo* method);
// RVA 0x7a058

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::SlowDownEffect(Player *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  
  if (__this->mSlowDownTimer != (Timer *)0x0) {
    Timer::Do(__this->mSlowDownTimer,(void *)0x0);
    if (__this->mIsSlowDown != false) {
      return;
    }
    __this->mIsSlowDown = true;
    __this-><SlowEffect>k__BackingField = 0.7;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mSlowDownEffectObj,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      return;
    }
    pUVar2 = __this->mSlowDownEffectObj;
    if (pUVar2 != (UnityEngine_GameObject *)0x0) {
      if (pcRam01423ea0 == (code *)0x0) {
        pcRam01423ea0 =
             (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423ea0)(pUVar2,1);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
