// CoopHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopHUDBattle__OnUpdate (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x252c14

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopHUDBattle::OnUpdate(CoopHUDBattle *__this,void *method)

{
  bool bVar1;
  PlayerState *pPVar2;
  UserStateUI *pUVar3;
  UnityEngine_GameObject *pUVar4;
  Timer *__this_00;
  float extraout_r0;
  code *pcVar5;
  undefined4 uVar6;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  HUDBattle *pHVar7;
  Player *pPVar8;
  
  GameSubUI::OnUpdate((GameSubUI *)__this,(void *)0x0);
  UpdateEnergy(__this,method_00);
  UpdateCombo(__this,method_01);
  UpdateAim(__this,method_02);
  UpdateRemotePlayer(__this,method_03);
  if (cRam00e7271b == '\0') {
    func_0x00b9583c(0xa82);
    cRam00e7271b = '\x01';
  }
  pPVar8 = __this->mPlayer;
  if (pPVar8 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pPVar2 = Player::get_State(pPVar8,(void *)0x0);
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pPVar2 == *(PlayerState **)(*(int *)(_DAT_00e65018 + 0x50) + 0x24)) {
    if (__this->mIsRebirthInit == false) {
      __this->mIsRebirthInit = true;
      __this->mIsLastStateRebirth = true;
      pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar3 == (UserStateUI *)0x0) {
        func_0x00bbf674();
      }
      UserStateUI::PopItemList(pUVar3,true,(void *)0x0);
      pHVar7 = __this->mHudBattle;
      if (pHVar7 == (HUDBattle *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = HUDBattle::get_StateRebirth(pHVar7,(void *)0x0);
      if (pUVar4 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar4,true,(void *)0x0);
    }
    pPVar8 = __this->mPlayer;
    if (pPVar8 == (Player *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = Player::GetRebirthTimer(pPVar8,(void *)0x0);
    if (__this_00 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Timer::Ready(__this_00,(void *)0x0);
    if (!bVar1) {
      if (__this_00 == (Timer *)0x0) {
        func_0x00bbf674();
      }
      Timer::GetTimeSpan(__this_00,(void *)0x0);
      pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar3 == (UserStateUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar3->mRebirthTime = (int)(6.0 - extraout_r0);
      return;
    }
  }
  else if (__this->mIsLastStateRebirth != false) {
    pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar3 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    UserStateUI::PopItemList(pUVar3,false,(void *)0x0);
    __this->mIsRebirthInit = false;
    __this->mIsLastStateRebirth = false;
    pHVar7 = __this->mHudBattle;
    if (pHVar7 == (HUDBattle *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = HUDBattle::get_StateRebirth(pHVar7,(void *)0x0);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    if (pcRam00e74e08 == (code *)0x0) {
      pcVar5 = (code *)func_0x00bebd04(&UNK_00c46779);
      if (pcVar5 == (code *)0x0) {
        uVar6 = func_0x00bc07f0(&UNK_00c46779);
        func_0x00bbf534(uVar6,0);
      }
      pcRam00e74e08 = pcVar5;
    }
                    /* WARNING: Could not recover jumptable at 0x00923cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00e74e08)(pUVar4,0);
    return;
  }
  return;
}
