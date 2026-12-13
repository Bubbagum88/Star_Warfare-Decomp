// CoopHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopHUDBattle__UpdateRebirthTimer (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x262734

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopHUDBattle::UpdateRebirthTimer(CoopHUDBattle *__this,void *method)

{
  bool bVar1;
  undefined *puVar2;
  PlayerState *pPVar3;
  UserStateUI *pUVar4;
  UnityEngine_GameObject *pUVar5;
  Timer *__this_00;
  float extraout_r0;
  code *pcVar6;
  undefined4 uVar7;
  HUDBattle *pHVar8;
  Player *pPVar9;
  
  puVar2 = (undefined *)(uint)bRam00e7271b;
  if (puVar2 == (undefined *)0x0) {
    func_0x00b9583c(0xa82);
    puVar2 = &UNK_00bfffa3;
    method = (void *)0x1;
    bRam00e7271b = 1;
  }
  pPVar9 = __this->mPlayer;
  if (pPVar9 == (Player *)0x0) {
    func_0x00bbf674(puVar2,method);
  }
  pPVar3 = Player::get_State(pPVar9,(void *)0x0);
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pPVar3 == *(PlayerState **)(*(int *)(_DAT_00e65018 + 0x50) + 0x24)) {
    if (__this->mIsRebirthInit == false) {
      __this->mIsRebirthInit = true;
      __this->mIsLastStateRebirth = true;
      pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar4 == (UserStateUI *)0x0) {
        func_0x00bbf674();
      }
      UserStateUI::PopItemList(pUVar4,true,(void *)0x0);
      pHVar8 = __this->mHudBattle;
      if (pHVar8 == (HUDBattle *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = HUDBattle::get_StateRebirth(pHVar8,(void *)0x0);
      if (pUVar5 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
    }
    pPVar9 = __this->mPlayer;
    if (pPVar9 == (Player *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = Player::GetRebirthTimer(pPVar9,(void *)0x0);
    if (__this_00 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Timer::Ready(__this_00,(void *)0x0);
    if (!bVar1) {
      if (__this_00 == (Timer *)0x0) {
        func_0x00bbf674();
      }
      Timer::GetTimeSpan(__this_00,(void *)0x0);
      pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar4 == (UserStateUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar4->mRebirthTime = (int)(6.0 - extraout_r0);
      return;
    }
  }
  else if (__this->mIsLastStateRebirth != false) {
    pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar4 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    UserStateUI::PopItemList(pUVar4,false,(void *)0x0);
    __this->mIsRebirthInit = false;
    __this->mIsLastStateRebirth = false;
    pHVar8 = __this->mHudBattle;
    if (pHVar8 == (HUDBattle *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = HUDBattle::get_StateRebirth(pHVar8,(void *)0x0);
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    if (pcRam00e74e08 == (code *)0x0) {
      pcVar6 = (code *)func_0x00bebd04(&UNK_00c46779);
      if (pcVar6 == (code *)0x0) {
        uVar7 = func_0x00bc07f0(&UNK_00c46779);
        func_0x00bbf534(uVar7,0);
      }
      pcRam00e74e08 = pcVar6;
    }
                    /* WARNING: Could not recover jumptable at 0x00923cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00e74e08)(pUVar5,0);
    return;
  }
  return;
}
