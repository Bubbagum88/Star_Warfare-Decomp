// StateBossHp - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StateBossHp___ctor (StateBossHp_o* __this, const MethodInfo* method);
// RVA 0x22e09c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateBossHp::_ctor(StateBossHp *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void StateBossHp__Update (StateBossHp_o* __this, const MethodInfo* method);
// RVA 0x22e0a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateBossHp::Update(StateBossHp *__this,void *method)

{
  float extraout_r0;
  UserStateUI *__this_00;
  void *method_00;
  int iVar1;
  UISprite *pUVar2;
  float value;
  
  pUVar2 = __this->bossHp;
  __this_00 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 == (UserStateUI *)0x0) ||
     (value = UserStateUI::GetBossHpPercent(__this_00,(void *)0x0), pUVar2 == (UISprite *)0x0)) {
    iVar1 = func_0x00e899f0();
    *(undefined4 *)(iVar1 + 0x1c) = 0x40000000;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar1);
    return;
  }
  UnityEngine.Mathf::Clamp01((void *)0x0,value,method_00);
  if (pUVar2->mFillAmount != extraout_r0) {
    pUVar2->mFillAmount = extraout_r0;
    pUVar2->mChanged = true;
  }
  return;
}



