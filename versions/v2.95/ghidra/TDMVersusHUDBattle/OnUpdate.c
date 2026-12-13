// TDMVersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TDMVersusHUDBattle__OnUpdate (TDMVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d2ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMVersusHUDBattle::OnUpdate(TDMVersusHUDBattle *__this,void *method)

{
  byte bVar1;
  short sVar2;
  VersusHUDBattle *__this_00;
  int iVar3;
  Lobby *pLVar4;
  VSClock *pVVar5;
  UserStateUI *pUVar6;
  int iVar7;
  VersusHUDBattle *__this_01;
  undefined4 uVar8;
  GameApp *pGVar9;
  GameWorld *pGVar10;
  HUDBattle *pHVar11;
  UnityEngine_GameObject *pUVar12;
  UserStateUI *__this_02;
  UIGrid *__this_03;
  VersusHUDBattle *__this_04;
  Player *__this_05;
  VersusHUDBattle *__this_06;
  int iVar13;
  GameSubUI *__this_07;
  UserStateUI_TimeInfoUI *pUVar14;
  void *method_00;
  void *method_01;
  undefined *method_02;
  undefined4 extraout_r1;
  void *method_03;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  TDMVersusHUDBattle *unaff_r4;
  int iVar15;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar16;
  undefined4 unaff_r8;
  undefined1 *puVar17;
  undefined4 unaff_lr;
  float fillAmount;
  undefined4 extraout_s0;
  undefined8 uVar18;
  void *method_04;
  undefined8 unaff_d8;
  undefined8 uVar19;
  undefined1 auStack_8c [128];
  
  puVar16 = auStack_8c + 0x84;
  puVar17 = auStack_8c + 0x80;
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)__this,method);
  if (__this->mHudBattle == (HUDBattle *)0x0) {
    unaff_lr = 0x231319;
    func_0x00e899f0();
  }
  else {
    HUDBattle::HandleRemotePlayer(__this->mHudBattle,method_00);
    VersusHUDBattle::UpdateBattleInformation(__this_00,method_01);
    if (__this->mShowClock == false) {
      return;
    }
    __this = unaff_r4;
    puVar16 = unaff_r7;
    puVar17 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar17 + -4) = unaff_lr;
  *(undefined1 **)(puVar17 + -8) = puVar16;
  *(int *)(puVar17 + -0xc) = unaff_r5;
  *(TDMVersusHUDBattle **)(puVar17 + -0x10) = __this;
  iVar15 = 0x141e8f8;
  if (cRam0141e8f8 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar3;
    cRam0141e8f8 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar4 != (Lobby *)0x0) {
    sVar2 = Lobby::get_WinValue(pLVar4,(void *)0x0);
    iVar15 = (int)sVar2;
    pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if ((pLVar4 != (Lobby *)0x0) &&
       (pVVar5 = Lobby::GetVSClock(pLVar4,(void *)0x0), pVVar5 != (VSClock *)0x0)) {
      unaff_r5 = VSClock::GetCurrentTimeSeconds(pVVar5,(void *)0x0);
      pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar6 != (UserStateUI *)0x0) {
        *(undefined4 *)(puVar17 + -4) = *(undefined4 *)(puVar17 + -4);
        *(undefined4 *)(puVar17 + -8) = *(undefined4 *)(puVar17 + -8);
        pUVar14 = pUVar6->mTimeInfoUI;
        if (pUVar14 != (UserStateUI_TimeInfoUI *)0x0) {
          pUVar14-><Team>k__BackingField = -1;
          pUVar14-><Time1>k__BackingField = iVar15 * 0x3c - unaff_r5;
          pUVar14-><IconFillAmount>k__BackingField = 0.0;
          return;
        }
        iVar15 = func_0x00e899f0();
        *(undefined4 *)(puVar17 + -0xc) = 0x23e74f;
        *(undefined1 **)(puVar17 + -0x10) = puVar17 + -8;
        iVar15 = *(int *)(iVar15 + 0x74);
        if (iVar15 == 0) {
          func_0x00e899f0(extraout_s0);
          return;
        }
        *(undefined4 *)(iVar15 + 0x14) = extraout_r1_00;
        *(undefined4 *)(iVar15 + 0xc) = extraout_r2;
        *(undefined4 *)(iVar15 + 0x18) = extraout_r3;
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(puVar17 + -0x14) = 0x2313bd;
  *(undefined1 **)(puVar17 + -0x18) = puVar17 + -8;
  *(int *)(puVar17 + -0x1c) = unaff_r5;
  *(int *)(puVar17 + -0x20) = iVar15;
  pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((*(Player **)(iVar3 + 0x10) != (Player *)0x0) &&
     (iVar15 = Player::get_Team(*(Player **)(iVar3 + 0x10),(void *)0x0),
     pUVar6 != (UserStateUI *)0x0)) {
    UserStateUI::SetTeam(pUVar6,iVar15,(void *)0x0);
    pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (*(Player **)(iVar3 + 0x10) != (Player *)0x0) {
      bVar1 = Player::GetSeatID(*(Player **)(iVar3 + 0x10),(void *)0x0);
      if (pUVar6 != (UserStateUI *)0x0) {
        UserStateUI::SetPlayerSeatID(pUVar6,(uint)bVar1,(void *)0x0);
        iVar7 = *(int *)(iVar3 + 0x18);
        iVar15 = 0;
        if (iVar7 != 0) {
          iVar15 = *(int *)(iVar7 + 0xa0);
        }
        if (iVar7 != 0 && iVar15 != 0) {
          *(undefined1 *)(iVar15 + 0x41) = 1;
          return;
        }
      }
    }
  }
  uVar19 = func_0x00e899f0();
  method_02 = (undefined *)((ulonglong)uVar19 >> 0x20);
  __this_01 = (VersusHUDBattle *)uVar19;
  *(undefined4 *)(puVar17 + -0x24) = 0x23141f;
  *(undefined1 **)(puVar17 + -0x28) = puVar17 + -0x18;
  *(UserStateUI **)(puVar17 + -0x2c) = pUVar6;
  *(int *)(puVar17 + -0x30) = iVar3;
  pUVar6 = (UserStateUI *)0x141e8fc;
  if (cRam0141e8fc == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    method_02 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate(__this_01,method_02);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 != (GameApp *)0x0) {
    pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
    __this_01[1].klass = pGVar10;
    pHVar11 = __this_01->mHudBattle;
    pUVar12 = (UnityEngine_GameObject *)0x0;
    if (pHVar11 != (HUDBattle *)0x0) {
      pUVar12 = pHVar11->statePopulation;
    }
    if (pHVar11 != (HUDBattle *)0x0 && pUVar12 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
      pHVar11 = __this_01->mHudBattle;
      pUVar12 = (UnityEngine_GameObject *)0x0;
      if (pHVar11 != (HUDBattle *)0x0) {
        pUVar12 = pHVar11->stateTeamScore;
      }
      if (pHVar11 != (HUDBattle *)0x0 && pUVar12 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
        pHVar11 = __this_01->mHudBattle;
        pUVar12 = (UnityEngine_GameObject *)0x0;
        if (pHVar11 != (HUDBattle *)0x0) {
          pUVar12 = pHVar11->stateWinScore;
        }
        if (pHVar11 != (HUDBattle *)0x0 && pUVar12 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
          __this_02 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (__this_02 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(__this_02,3,true,(void *)0x0);
            pHVar11 = __this_01->mHudBattle;
            pUVar12 = (UnityEngine_GameObject *)0x0;
            if (pHVar11 != (HUDBattle *)0x0) {
              pUVar12 = pHVar11->stateWinTime;
            }
            if (pHVar11 != (HUDBattle *)0x0 && pUVar12 != (UnityEngine_GameObject *)0x0) {
              UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
              pHVar11 = __this_01->mHudBattle;
              __this_03 = (UIGrid *)0x0;
              if (pHVar11 != (HUDBattle *)0x0) {
                __this_03 = pHVar11->stContainer;
              }
              if (pHVar11 != (HUDBattle *)0x0 && __this_03 != (UIGrid *)0x0) {
                UIGrid::Reposition(__this_03,(void *)0x0);
                pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if ((__this_01->mPlayer != (Player *)0x0) &&
                   (iVar15 = Player::get_Team(__this_01->mPlayer,(void *)0x0),
                   pUVar6 != (UserStateUI *)0x0)) {
                  pUVar6->mTeam = iVar15;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar19 = func_0x00e899f0();
  __this_06 = (VersusHUDBattle *)uVar19;
  *(undefined4 *)(puVar17 + -0x34) = 0x23152d;
  *(undefined1 **)(puVar17 + -0x38) = puVar17 + -0x28;
  *(VersusHUDBattle **)(puVar17 + -0x3c) = __this_01;
  VersusHUDBattle::OnUpdate(__this_06,(void *)((ulonglong)uVar19 >> 0x20));
  uVar19 = CONCAT44(extraout_r1,__this_06->mHudBattle);
  if (__this_06->mHudBattle == (HUDBattle *)0x0) {
    uVar19 = func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer((HUDBattle *)uVar19,(void *)((ulonglong)uVar19 >> 0x20));
  VersusHUDBattle::UpdateBattleInformation(__this_04,method_03);
  uVar8 = *(undefined4 *)(puVar17 + -0x3c);
  *(undefined4 *)(puVar17 + -0x34) = *(undefined4 *)(puVar17 + -0x34);
  *(int *)(puVar17 + -0x38) = *(int *)(puVar17 + -0x38);
  *(undefined4 *)(puVar17 + -0x3c) = unaff_r6;
  *(UserStateUI **)(puVar17 + -0x40) = pUVar6;
  *(undefined4 *)(puVar17 + -0x44) = uVar8;
  *(undefined4 *)(puVar17 + -0x48) = unaff_r8;
  *(undefined8 *)(puVar17 + -0x50) = unaff_d8;
  iVar15 = 0x141e900;
  if (cRam0141e900 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar9 != (GameApp *)0x0) &&
      (pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0), pGVar10 != (GameWorld *)0x0)) &&
     (pVVar5 = GameWorld::get_VIPClock(pGVar10,(void *)0x0), pVVar5 != (VSClock *)0x0)) {
    iVar3 = VSClock::GetCurrentTimeSeconds(pVVar5,(void *)0x0);
    pGVar10 = __this_06[1].klass;
    __this_06 = (VersusHUDBattle *)0x0;
    if (pGVar10 != (GameWorld *)0x0) {
      iVar15 = GameWorld::get_VIPInPlayerID(pGVar10,(void *)0x0);
      __this_05 = GameWorld::GetPlayerByUserID(pGVar10,iVar15,(void *)0x0);
      if (__this_05 == (Player *)0x0) {
        method_04 = (void *)0x0;
        __this_06 = (VersusHUDBattle *)0xffffffff;
        iVar15 = -1;
      }
      else {
        __this_06 = (VersusHUDBattle *)Player::get_Team(__this_05,(void *)0x0);
        iVar7 = Player::get_Hp(__this_05,(void *)0x0);
        iVar13 = Player::get_MaxHp(__this_05,(void *)0x0);
        iVar15 = 0x32 - iVar3;
        uVar19 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
        uVar18 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
        method_04 = (void *)((float)uVar19 / (float)uVar18);
      }
      pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar6 != (UserStateUI *)0x0) {
        *(undefined4 *)(puVar17 + -0x54) = 0;
        UserStateUI::UpdateTimerInfo(pUVar6,(int)__this_06,iVar15,fillAmount,method_04);
        return;
      }
    }
  }
  __this_07 = (GameSubUI *)func_0x00e899f0();
  *(undefined4 *)(puVar17 + -0x58) = 0x231663;
  *(undefined1 **)(puVar17 + -0x5c) = puVar17 + -0x38;
  *(int *)(puVar17 + -0x60) = iVar15;
  *(VersusHUDBattle **)(puVar17 + -100) = __this_06;
  GameSubUI::OnDestroy(__this_07,(void *)0x0);
  __this_07[1].klass = (void *)0x0;
  __this_07[1].monitor = (void *)0x0;
  __this_07[1].GameUI = (GameUI *)0x0;
  __this_07[2].klass = (void *)0x0;
  return;
}
