// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__SetAimEffect (Player_o* __this, const MethodInfo* method);
// RVA 0x30d124

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::SetAimEffect(Player *__this,void *method)

{
  bool bVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  Timer *__this_00;
  UnityEngine_Object *x;
  
  uVar2 = (uint)bRam00e72a00;
  if (uVar2 == 0) {
    func_0x00b9583c(0x1f26);
    uVar2 = 0xb5589c;
    method = (void *)0x1;
    bRam00e72a00 = 1;
  }
  __this_00 = __this->mAimTimer;
  if (__this_00 == (Timer *)0x0) {
    func_0x00bbf674(uVar2,method);
  }
  Timer::Do(__this_00,(void *)0x0);
  if (__this->mAim != false) {
    return;
  }
  __this->mAim = true;
  __this->isAiming = true;
  __this-><SlowEffect>k__BackingField = 0.7;
  x = (UnityEngine_Object *)__this->mTrackEffectObj;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar5 = __this->mTrackEffectObj;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74e08 == (code *)0x0) {
    pcVar3 = (code *)func_0x00bebd04(&UNK_00c46779);
    if (pcVar3 == (code *)0x0) {
      uVar4 = func_0x00bc07f0(&UNK_00c46779);
      func_0x00bbf534(uVar4,0);
    }
    pcRam00e74e08 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00923cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74e08)(pUVar5,1);
  return;
}
