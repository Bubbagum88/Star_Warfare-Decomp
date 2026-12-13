// LLVersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LLVersusHUDBattle__OnCreate (LLVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22c988

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LLVersusHUDBattle::OnCreate(LLVersusHUDBattle *__this,void *method)

{
  short sVar1;
  int iVar2;
  GameApp *__this_00;
  GameWorld *__this_01;
  VSBattleInformation *pVVar3;
  undefined4 uVar4;
  HUDBattle *pHVar5;
  UnityEngine_GameObject *pUVar6;
  UserStateUI *pUVar7;
  UIGrid *__this_02;
  Lobby *__this_03;
  VersusHUDBattle *__this_04;
  LLVersusHUDBattle *__this_05;
  undefined4 extraout_r1;
  void *method_00;
  void *method_01;
  undefined8 uVar8;
  
  if (cRam0141e8d4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc);
    method = PTR_DAT_0127cbe4;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    cRam0141e8d4 = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)__this,method);
  pHVar5 = __this->mHudBattle;
  pUVar6 = (UnityEngine_GameObject *)0x0;
  if (pHVar5 != (HUDBattle *)0x0) {
    pUVar6 = pHVar5->statePersonalPopulation;
  }
  if (pHVar5 != (HUDBattle *)0x0 && pUVar6 != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActive(pUVar6,true,(void *)0x0);
    pHVar5 = __this->mHudBattle;
    pUVar6 = (UnityEngine_GameObject *)0x0;
    if (pHVar5 != (HUDBattle *)0x0) {
      pUVar6 = pHVar5->stateLL;
    }
    if (pHVar5 != (HUDBattle *)0x0 && pUVar6 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar6,true,(void *)0x0);
      pUVar7 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar7 != (UserStateUI *)0x0) {
        UserStateUI::SetTimerType(pUVar7,2,(void *)0x0);
        pHVar5 = __this->mHudBattle;
        pUVar6 = (UnityEngine_GameObject *)0x0;
        if (pHVar5 != (HUDBattle *)0x0) {
          pUVar6 = pHVar5->stateWinTime;
        }
        if (pHVar5 != (HUDBattle *)0x0 && pUVar6 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(pUVar6,true,(void *)0x0);
          pHVar5 = __this->mHudBattle;
          __this_02 = (UIGrid *)0x0;
          if (pHVar5 != (HUDBattle *)0x0) {
            __this_02 = pHVar5->stContainer;
          }
          if (pHVar5 != (HUDBattle *)0x0 && __this_02 != (UIGrid *)0x0) {
            UIGrid::Reposition(__this_02,(void *)0x0);
            pUVar7 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (__this_03 != (Lobby *)0x0) {
              sVar1 = Lobby::get_WinValue(__this_03,(void *)0x0);
              if (pUVar7 != (UserStateUI *)0x0) {
                pUVar7->mTotalScore = (int)sVar1;
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  __this_04 = (VersusHUDBattle *)uVar8;
  VersusHUDBattle::OnUpdate(__this_04,(void *)((ulonglong)uVar8 >> 0x20));
  uVar8 = CONCAT44(extraout_r1,__this_04->mHudBattle);
  if (__this_04->mHudBattle == (HUDBattle *)0x0) {
    uVar8 = func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer((HUDBattle *)uVar8,(void *)((ulonglong)uVar8 >> 0x20));
  UpdateWinTime(__this_05,method_00);
  UpdatePlayerScore((LLVersusHUDBattle *)__this_04,method_01);
  if (cRam0141e908 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141e908 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 != (GameApp *)0x0) &&
     (__this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0), __this_01 != (GameWorld *)0x0)) {
    pVVar3 = GameWorld::get_BattleInfo(__this_01,(void *)0x0);
    if (pVVar3 == (VSBattleInformation *)0x0) {
      return;
    }
    pUVar7 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar7 != (UserStateUI *)0x0) {
      pUVar7->mVSBattleInformation = pVVar3;
      return;
    }
  }
  func_0x00e899f0();
  return;
}
