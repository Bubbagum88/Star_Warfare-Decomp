// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__SlowDownEffect (Player_o* __this, const MethodInfo* method);
// RVA 0x30d02c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::SlowDownEffect(Player *__this,void *method)

{
  bool bVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  Timer *__this_00;
  UnityEngine_Object *x;
  
  uVar2 = (uint)bRam00e729ff;
  if (uVar2 == 0) {
    func_0x00b9583c(0x1f2a);
    uVar2 = 0xb55993;
    method = (void *)0x1;
    bRam00e729ff = 1;
  }
  __this_00 = __this->mSlowDownTimer;
  if (__this_00 == (Timer *)0x0) {
    func_0x00bbf674(uVar2,method);
  }
  Timer::Do(__this_00,(void *)0x0);
  if (__this->mIsSlowDown != false) {
    return;
  }
  __this->mIsSlowDown = true;
  __this-><SlowEffect>k__BackingField = 0.7;
  x = (UnityEngine_Object *)__this->mSlowDownEffectObj;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar5 = __this->mSlowDownEffectObj;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74e14 == (code *)0x0) {
    pcVar3 = (code *)func_0x00bebd04(&UNK_00c46804);
    if (pcVar3 == (code *)0x0) {
      uVar4 = func_0x00bc07f0(&UNK_00c46804);
      func_0x00bbf534(uVar4,0);
    }
    pcRam00e74e14 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00923e2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74e14)(pUVar5,1);
  return;
}
