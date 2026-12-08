// StateDoubleBossHp - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StateDoubleBossHp___ctor (StateDoubleBossHp_o* __this, const MethodInfo* method);
// RVA 0x22e42c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateDoubleBossHp::_ctor(StateDoubleBossHp *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void StateDoubleBossHp__Update (StateDoubleBossHp_o* __this, const MethodInfo* method);
// RVA 0x22e434

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateDoubleBossHp::Update(StateDoubleBossHp *__this,void *method)

{
  float extraout_r0;
  UserStateUI *pUVar1;
  void *method_00;
  void *method_01;
  undefined4 uVar2;
  UISprite *pUVar3;
  float fVar4;
  
  pUVar3 = __this->leftBossHp;
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((pUVar1 != (UserStateUI *)0x0) &&
     (fVar4 = UserStateUI::GetBossHpPercent(pUVar1,(void *)0x0), pUVar3 != (UISprite *)0x0)) {
    UISprite::set_fillAmount(pUVar3,fVar4,method_00);
    pUVar3 = __this->rightBossHp;
    pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((pUVar1 != (UserStateUI *)0x0) &&
       (fVar4 = UserStateUI::Get2ndBossHpPercent(pUVar1,(void *)0x0), pUVar3 != (UISprite *)0x0)) {
      UnityEngine.Mathf::Clamp01((void *)0x0,fVar4,method_01);
      if (pUVar3->mFillAmount != extraout_r0) {
        pUVar3->mFillAmount = extraout_r0;
        pUVar3->mChanged = true;
      }
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar2);
  return;
}



