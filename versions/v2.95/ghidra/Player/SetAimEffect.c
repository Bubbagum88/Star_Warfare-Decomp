// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__SetAimEffect (Player_o* __this, const MethodInfo* method);
// RVA 0x7a0b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::SetAimEffect(Player *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  
  if (__this->mAimTimer != (Timer *)0x0) {
    Timer::Do(__this->mAimTimer,(void *)0x0);
    if (__this->mAim != false) {
      return;
    }
    __this->mAim = true;
    __this->isAiming = true;
    __this-><SlowEffect>k__BackingField = 0.7;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mTrackEffectObj,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      return;
    }
    pUVar2 = __this->mTrackEffectObj;
    if (pUVar2 != (UnityEngine_GameObject *)0x0) {
      if (pcRam01423e94 == (code *)0x0) {
        pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423e94)(pUVar2,1);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
