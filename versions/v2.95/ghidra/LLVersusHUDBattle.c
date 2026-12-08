// LLVersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void LLVersusHUDBattle___ctor (LLVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b734

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LLVersusHUDBattle::_ctor(LLVersusHUDBattle *__this,void *method)

{
  int iVar1;
  
  if (cRam0141e9e8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar1;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  __this->mGameUIListener = (void *)**(undefined4 **)(iVar1 + 0x50);
  return;
}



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



// void LLVersusHUDBattle__OnUpdate (LLVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22ca74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LLVersusHUDBattle::OnUpdate(LLVersusHUDBattle *__this,void *method)

{
  int iVar1;
  GameApp *__this_00;
  GameWorld *__this_01;
  VSBattleInformation *pVVar2;
  UserStateUI *pUVar3;
  LLVersusHUDBattle *__this_02;
  undefined4 extraout_r1;
  void *method_00;
  void *method_01;
  undefined8 uVar4;
  
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)__this,method);
  uVar4 = CONCAT44(extraout_r1,__this->mHudBattle);
  if (__this->mHudBattle == (HUDBattle *)0x0) {
    uVar4 = func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer((HUDBattle *)uVar4,(void *)((ulonglong)uVar4 >> 0x20));
  UpdateWinTime(__this_02,method_00);
  UpdatePlayerScore(__this,method_01);
  if (cRam0141e908 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e908 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 != (GameApp *)0x0) &&
     (__this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0), __this_01 != (GameWorld *)0x0)) {
    pVVar2 = GameWorld::get_BattleInfo(__this_01,(void *)0x0);
    if (pVVar2 == (VSBattleInformation *)0x0) {
      return;
    }
    pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar3 != (UserStateUI *)0x0) {
      pUVar3->mVSBattleInformation = pVVar2;
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void LLVersusHUDBattle__UpdateWinTime (LLVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22caa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LLVersusHUDBattle::UpdateWinTime(LLVersusHUDBattle *__this,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  byte bVar3;
  bool bVar4;
  short sVar5;
  void *pvVar6;
  UnityEngine_Transform *__this_03;
  UIDraggablePanel *__this_04;
  int iVar7;
  GameApp *pGVar8;
  GameWorld *pGVar9;
  VSClock *pVVar10;
  UserStateUI *pUVar11;
  PlayerVSStatistics *__this_05;
  undefined4 uVar12;
  GameUI *pGVar13;
  UserState *__this_06;
  UnityEngine_GameObject *pUVar14;
  int iVar15;
  Res2DManager *pRVar16;
  Player *pPVar17;
  HUDBattle *pHVar18;
  Lobby *pLVar19;
  VersusHUDBattle *__this_07;
  UIGrid *__this_08;
  VersusHUDBattle *__this_09;
  int iVar20;
  GameSubUI *__this_10;
  UserStateUI_TimeInfoUI *pUVar21;
  void *method_00;
  void *method_01;
  undefined *puVar22;
  undefined4 extraout_r1;
  void *method_02;
  undefined4 extraout_r1_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_03;
  undefined4 extraout_r2_05;
  undefined4 extraout_r3;
  float fVar23;
  Enemy *__this_11;
  UserStateUI *pUVar24;
  UserStateUI *pUVar25;
  UserStateUI *unaff_r6;
  UserStateUI *unaff_r7;
  UserStateUI *pUVar26;
  UserStateUI *unaff_r8;
  UserStateUI *unaff_r10;
  UserStateUI *unaff_r11;
  UserStateUI **ppUVar27;
  UserStateUI **ppUVar28;
  UserStateUI *unaff_lr;
  UserStateUI *pUVar29;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float fillAmount;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar30;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float fVar31;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float z;
  float z_00;
  void *pvVar32;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined8 in_d18;
  undefined8 uVar33;
  UserStateUI *pUStack_40;
  Enemy *pEStack_3c;
  UserStateUI *pUStack_38;
  UserStateUI *pUStack_34;
  UserStateUI *pUStack_30;
  float fStack_2c;
  int **ppiStack_24;
  code *pcStack_20;
  float fStack_1c;
  int *piStack_14;
  float fStack_10;
  
  fVar23 = 3.561556e-38;
  if (cRam0141e8d8 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141e8d8 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar8 != (GameApp *)0x0) &&
      (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) &&
     (pVVar10 = GameWorld::get_FlagClock(pGVar9,(void *)0x0), pVVar10 != (VSClock *)0x0)) {
    fVar23 = (float)VSClock::GetCurrentTimeSeconds(pVVar10,(void *)0x0);
    pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar11 != (UserStateUI *)0x0) {
      iVar7 = 0x28 - (int)fVar23;
      goto UserStateUI_UpdateTimerInfo;
    }
  }
  fStack_2c = (float)func_0x00e899f0();
  fStack_10 = 3.218265e-39;
  ppiStack_24 = &piStack_14;
  fStack_1c = fVar23;
  piStack_14 = (int *)((int)register0x00000054 + -8);
  pUStack_30 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (((*(Player **)((int)fStack_2c + 0x10) != (Player *)0x0) &&
      (__this_05 = Player::get_VSStatistics(*(Player **)((int)fStack_2c + 0x10),(void *)0x0),
      __this_05 != (PlayerVSStatistics *)0x0)) &&
     (iVar7 = PlayerVSStatistics::get_Score(__this_05,(void *)0x0), pUStack_30 != (UserStateUI *)0x0
     )) {
    pUStack_30->mPlayerScore = iVar7;
    return;
  }
  uVar33 = func_0x00e899f0();
  puVar22 = (undefined *)((ulonglong)uVar33 >> 0x20);
  pUStack_40 = (UserStateUI *)uVar33;
  pcStack_20 = NormalCoopHUDBattle::OnCreate + 1;
  pUStack_38 = (UserStateUI *)&ppiStack_24;
  if (cRam0141e8dc == '\0') {
    uVar12 = func_0x00e8e7f8(0x3ee);
    *(undefined4 *)PTR_DAT_0127edc0 = uVar12;
    uVar12 = func_0x00e8e7f8(0xd6);
    puVar22 = PTR_DAT_0127cb44;
    *(undefined4 *)PTR_DAT_0127cb44 = uVar12;
    cRam0141e8dc = '\x01';
  }
  CoopHUDBattle::OnCreate((CoopHUDBattle *)pUStack_40,puVar22);
  pGVar13 = GameSubUI::GetGameUI((GameSubUI *)pUStack_40,(void *)0x0);
  iVar7 = func_0x001ce94c(pGVar13,*(undefined4 *)PTR_DAT_0127edc0);
  pUStack_40->mMaxAmmo = iVar7;
  __this_06 = (UserState *)(pUStack_40->mShootJoyStickPos).y;
  if (__this_06 != (UserState *)0x0) {
    bVar3 = UserState::GetNetStage(__this_06,(void *)0x0);
    puVar22 = PTR_DAT_0127cb44;
    iVar7 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar22;
    }
    if (bVar3 == *(byte *)(*(int *)(iVar7 + 0x50) + 0x76)) {
      *(undefined1 *)&pUStack_40->mWeaponIndex = 1;
    }
    return;
  }
  uVar33 = func_0x00e899f0();
  puVar22 = (undefined *)((ulonglong)uVar33 >> 0x20);
  pUVar24 = (UserStateUI *)uVar33;
  pUStack_34 = (UserStateUI *)(NormalCoopHUDBattle::OnUpdate + 1);
  pEStack_3c = (Enemy *)0x141e8dc;
  ppUVar27 = &pUStack_40;
  pUVar11 = (UserStateUI *)&pUStack_38;
  __this_11 = (Enemy *)0x141e8e0;
  if (cRam0141e8e0 == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    puVar22 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141e8e0 = '\x01';
  }
  CoopHUDBattle::OnUpdate((CoopHUDBattle *)pUVar24,puVar22);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 == (GameApp *)0x0) ||
     (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 == (GameWorld *)0x0))
  goto LAB_00230e22;
  bVar4 = GameWorld::get_InBossBattle(pGVar9,(void *)0x0);
  if (bVar4) {
    iVar7 = pUVar24->mMaxAmmo;
    pUVar14 = (UnityEngine_GameObject *)0x0;
    if (iVar7 != 0) {
      pUVar14 = *(UnityEngine_GameObject **)(iVar7 + 0x44);
    }
    if (iVar7 == 0 || pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
    __this_11 = (Enemy *)(uint)(byte)pUVar24->mWeaponIndex;
    bVar4 = UnityEngine.GameObject::get_activeSelf(pUVar14,(void *)0x0);
    if (__this_11 != (Enemy *)0x0) {
      if (bVar4) {
        iVar7 = pUVar24->mMaxAmmo;
        pUVar14 = (UnityEngine_GameObject *)0x0;
        if (iVar7 != 0) {
          pUVar14 = *(UnityEngine_GameObject **)(iVar7 + 0x44);
        }
        if (iVar7 == 0 || pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
        UnityEngine.GameObject::SetActive(pUVar14,false,(void *)0x0);
      }
      iVar7 = pUVar24->mMaxAmmo;
      pUVar14 = (UnityEngine_GameObject *)0x0;
      if (iVar7 != 0) {
        pUVar14 = *(UnityEngine_GameObject **)(iVar7 + 0x4c);
      }
      if (iVar7 == 0 || pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
      bVar4 = UnityEngine.GameObject::get_activeSelf(pUVar14,(void *)0x0);
      if (bVar4) {
        iVar7 = pUVar24->mMaxAmmo;
        pUVar14 = (UnityEngine_GameObject *)0x0;
        if (iVar7 != 0) {
          pUVar14 = *(UnityEngine_GameObject **)(iVar7 + 0x4c);
        }
        if (iVar7 == 0 || pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
        UnityEngine.GameObject::SetActive(pUVar14,false,(void *)0x0);
      }
      iVar7 = pUVar24->mMaxAmmo;
      pUVar14 = (UnityEngine_GameObject *)0x0;
      if (iVar7 != 0) {
        pUVar14 = *(UnityEngine_GameObject **)(iVar7 + 0x50);
      }
      if (iVar7 == 0 || pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
      bVar4 = UnityEngine.GameObject::get_activeSelf(pUVar14,(void *)0x0);
      if (!bVar4) {
        iVar7 = pUVar24->mMaxAmmo;
        pUVar14 = (UnityEngine_GameObject *)0x0;
        if (iVar7 != 0) {
          pUVar14 = *(UnityEngine_GameObject **)(iVar7 + 0x50);
        }
        if (iVar7 == 0 || pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
        UnityEngine.GameObject::SetActive(pUVar14,true,(void *)0x0);
      }
      ppUVar27 = &pUStack_30;
      pUVar24 = pUStack_40;
      __this_11 = pEStack_3c;
      pUVar11 = pUStack_38;
      pUVar25 = pUStack_34;
      goto NormalCoopHUDBattle_UpdateDoubleBossHp;
    }
    if (bVar4) {
      iVar7 = pUVar24->mMaxAmmo;
      pUVar14 = (UnityEngine_GameObject *)0x0;
      if (iVar7 != 0) {
        pUVar14 = *(UnityEngine_GameObject **)(iVar7 + 0x44);
      }
      if (iVar7 == 0 || pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(pUVar14,false,(void *)0x0);
    }
    iVar7 = pUVar24->mMaxAmmo;
    pUVar14 = (UnityEngine_GameObject *)0x0;
    if (iVar7 != 0) {
      pUVar14 = *(UnityEngine_GameObject **)(iVar7 + 0x4c);
    }
    if (iVar7 == 0 || pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
    bVar4 = UnityEngine.GameObject::get_activeSelf(pUVar14,(void *)0x0);
    if (!bVar4) {
      iVar7 = pUVar24->mMaxAmmo;
      pUVar14 = (UnityEngine_GameObject *)0x0;
      if (iVar7 != 0) {
        pUVar14 = *(UnityEngine_GameObject **)(iVar7 + 0x4c);
      }
      if (iVar7 == 0 || pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(pUVar14,true,(void *)0x0);
    }
    iVar7 = pUVar24->mMaxAmmo;
    pUVar14 = (UnityEngine_GameObject *)0x0;
    if (iVar7 != 0) {
      pUVar14 = *(UnityEngine_GameObject **)(iVar7 + 0x50);
    }
    if (iVar7 == 0 || pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
    bVar4 = UnityEngine.GameObject::get_activeSelf(pUVar14,(void *)0x0);
    if (bVar4) {
      iVar7 = pUVar24->mMaxAmmo;
      pUVar14 = (UnityEngine_GameObject *)0x0;
      if (iVar7 != 0) {
        pUVar14 = *(UnityEngine_GameObject **)(iVar7 + 0x50);
      }
      if (iVar7 == 0 || pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(pUVar14,false,(void *)0x0);
    }
    ppUVar28 = &pUStack_30;
    pUVar11 = pUStack_40;
    __this_11 = pEStack_3c;
    pUVar24 = pUStack_38;
    pUVar25 = pUStack_34;
NormalCoopHUDBattle_UpdateBossHp:
    ppUVar28[-1] = pUVar25;
    ppUVar28[-2] = pUVar24;
    ppUVar28[-3] = unaff_r6;
    ppUVar28[-4] = (UserStateUI *)__this_11;
    ppUVar27 = ppUVar28 + -5;
    *ppUVar27 = pUVar11;
    pUVar11 = (UserStateUI *)0x141e8e8;
    if (cRam0141e8e8 == '\x01') {
      iVar7 = *(int *)PTR_DAT_0127cb14;
    }
    else {
      iVar7 = func_0x00e8e7f8(0xcd);
      *(int *)PTR_DAT_0127cb14 = iVar7;
      cRam0141e8e8 = '\x01';
    }
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 != (GameApp *)0x0) &&
       (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) {
      __this_11 = GameWorld::GetBoss(pGVar9,0,(void *)0x0);
      pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (__this_11 != (Enemy *)0x0) {
        unaff_r6 = (UserStateUI *)Enemy::get_HP(__this_11,(void *)0x0);
        iVar7 = Enemy::get_MaxHP(__this_11,(void *)0x0);
        if (pUVar11 != (UserStateUI *)0x0) {
          in_d16 = CONCAT44(iVar7,iVar7);
          in_d18 = CONCAT44(unaff_r6,unaff_r6);
        }
        uVar33 = FixedToFP(in_d16,0,0,0,0x20);
        uVar2 = FixedToFP(in_d18,0,0,0,0x20);
        if (pUVar11 != (UserStateUI *)0x0) {
          pUVar11->mBossHpPercent = (float)uVar2 / (float)uVar33;
          return;
        }
      }
    }
    func_0x00e899f0();
    pUVar24 = (UserStateUI *)(ppUVar28 + -2);
    pUVar25 = (UserStateUI *)0x231003;
  }
  else {
    iVar7 = pUVar24->mMaxAmmo;
    pUVar14 = (UnityEngine_GameObject *)0x0;
    if (iVar7 != 0) {
      pUVar14 = *(UnityEngine_GameObject **)(iVar7 + 0x44);
    }
    if (iVar7 == 0 || pUVar14 == (UnityEngine_GameObject *)0x0) {
LAB_00230e22:
      pUVar25 = (UserStateUI *)0x230e27;
      func_0x00e899f0();
NormalCoopHUDBattle_UpdateDoubleBossHp:
      ppUVar27[-1] = pUVar25;
      ppUVar27[-2] = pUVar11;
      ppUVar27[-3] = unaff_r6;
      ppUVar27[-4] = (UserStateUI *)__this_11;
      ppUVar28 = ppUVar27 + -5;
      *ppUVar28 = pUVar24;
      pUVar11 = (UserStateUI *)0x141e8ec;
      if (cRam0141e8ec == '\x01') {
        iVar7 = *(int *)PTR_DAT_0127cb14;
      }
      else {
        iVar7 = func_0x00e8e7f8(0xcd);
        *(int *)PTR_DAT_0127cb14 = iVar7;
        cRam0141e8ec = '\x01';
      }
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 != (GameApp *)0x0) &&
         (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) {
        __this_11 = GameWorld::GetBoss(pGVar9,0,(void *)0x0);
        pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (__this_11 != (Enemy *)0x0) {
          unaff_r6 = (UserStateUI *)Enemy::get_HP(__this_11,(void *)0x0);
          iVar7 = Enemy::get_MaxHP(__this_11,(void *)0x0);
          if (pUVar11 != (UserStateUI *)0x0) {
            in_d16 = CONCAT44(iVar7,iVar7);
            in_d18 = CONCAT44(unaff_r6,unaff_r6);
            uVar33 = FixedToFP(in_d16,0,0,0,0x20);
            uVar2 = FixedToFP(in_d18,0,0,0,0x20);
            fVar23 = (float)uVar2 / (float)uVar33;
            UserStateUI::UpdateBossHpPercent(pUVar11,fVar23,(void *)fVar23);
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar8 != (GameApp *)0x0) &&
               (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) {
              __this_11 = GameWorld::GetBoss(pGVar9,1,(void *)0x0);
              pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
              if (__this_11 != (Enemy *)0x0) {
                unaff_r6 = (UserStateUI *)Enemy::get_HP(__this_11,(void *)0x0);
                iVar7 = Enemy::get_MaxHP(__this_11,(void *)0x0);
                if (pUVar11 != (UserStateUI *)0x0) {
                  in_d16 = CONCAT44(iVar7,iVar7);
                  in_d18 = CONCAT44(unaff_r6,unaff_r6);
                }
                uVar33 = FixedToFP(in_d16,0,0,0,0x20);
                uVar2 = FixedToFP(in_d18,0,0,0,0x20);
                if (pUVar11 != (UserStateUI *)0x0) {
                  pUVar11->m2ndBossHpPercent = (float)uVar2 / (float)uVar33;
                  return;
                }
              }
            }
          }
        }
      }
      func_0x00e899f0();
      pUVar24 = (UserStateUI *)(ppUVar27 + -2);
      pUVar25 = (UserStateUI *)0x230f47;
      goto NormalCoopHUDBattle_UpdateBossHp;
    }
    bVar4 = UnityEngine.GameObject::get_activeSelf(pUVar14,(void *)0x0);
    if (!bVar4) {
      iVar7 = pUVar24->mMaxAmmo;
      pUVar14 = (UnityEngine_GameObject *)0x0;
      if (iVar7 != 0) {
        pUVar14 = *(UnityEngine_GameObject **)(iVar7 + 0x44);
      }
      if (iVar7 == 0 || pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(pUVar14,true,(void *)0x0);
    }
    iVar7 = pUVar24->mMaxAmmo;
    pUVar14 = (UnityEngine_GameObject *)0x0;
    if (iVar7 != 0) {
      pUVar14 = *(UnityEngine_GameObject **)(iVar7 + 0x4c);
    }
    if (iVar7 == 0 || pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
    bVar4 = UnityEngine.GameObject::get_activeSelf(pUVar14,(void *)0x0);
    if (bVar4) {
      iVar7 = pUVar24->mMaxAmmo;
      pUVar14 = (UnityEngine_GameObject *)0x0;
      if (iVar7 != 0) {
        pUVar14 = *(UnityEngine_GameObject **)(iVar7 + 0x4c);
      }
      if (iVar7 == 0 || pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(pUVar14,false,(void *)0x0);
    }
    iVar7 = pUVar24->mMaxAmmo;
    pUVar14 = (UnityEngine_GameObject *)0x0;
    if (iVar7 != 0) {
      pUVar14 = *(UnityEngine_GameObject **)(iVar7 + 0x50);
    }
    if (iVar7 == 0 || pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
    bVar4 = UnityEngine.GameObject::get_activeSelf(pUVar14,(void *)0x0);
    if (bVar4) {
      iVar7 = pUVar24->mMaxAmmo;
      pUVar14 = (UnityEngine_GameObject *)0x0;
      if (iVar7 != 0) {
        pUVar14 = *(UnityEngine_GameObject **)(iVar7 + 0x50);
      }
      if (iVar7 == 0 || pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(pUVar14,false,(void *)0x0);
    }
    ppUVar27 = &pUStack_30;
    pUVar11 = pUStack_40;
    __this_11 = pEStack_3c;
    pUVar24 = pUStack_38;
    pUVar25 = pUStack_34;
  }
  ppUVar27[-1] = pUVar25;
  ppUVar27[-2] = pUVar24;
  ppUVar27[-3] = (UserStateUI *)__this_11;
  ppUVar27[-4] = pUVar11;
  pUVar11 = (UserStateUI *)0x141e8e4;
  if (cRam0141e8e4 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141e8e4 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 != (GameApp *)0x0) &&
     (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) {
    __this_11 = (Enemy *)GameWorld::get_TotalEnemyCount(pGVar9,(void *)0x0);
    pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((int)__this_11 < 1) {
      if (pUVar11 != (UserStateUI *)0x0) {
        fVar23 = 0.0;
LAB_002310f8:
        pUVar11->mWaveProcess = fVar23;
        return;
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 != (GameApp *)0x0) &&
         (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) {
        __this_11 = (Enemy *)GameWorld::get_EnemyID(pGVar9,(void *)0x0);
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 != (GameApp *)0x0) &&
           ((pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0 &&
            (iVar7 = GameWorld::get_TotalEnemyCount(pGVar9,(void *)0x0),
            pUVar11 != (UserStateUI *)0x0)))) {
          uVar33 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
          uVar2 = FixedToFP(CONCAT44(__this_11,__this_11),0,0,0,0x20);
          fVar23 = (float)uVar2 / (float)uVar33;
          goto LAB_002310f8;
        }
      }
    }
  }
  uVar33 = func_0x00e899f0();
  puVar22 = (undefined *)((ulonglong)uVar33 >> 0x20);
  pUVar24 = (UserStateUI *)uVar33;
  ppUVar27[-5] = (UserStateUI *)0x231107;
  ppUVar27[-6] = (UserStateUI *)(ppUVar27 + -2);
  ppUVar27[-7] = (UserStateUI *)__this_11;
  ppUVar27[-8] = pUVar11;
  pUVar11 = (UserStateUI *)0x141e8f0;
  if (cRam0141e8f0 == '\0') {
    uVar12 = func_0x00e8e7f8(0x3ee);
    puVar22 = PTR_DAT_0127edc0;
    *(undefined4 *)PTR_DAT_0127edc0 = uVar12;
    cRam0141e8f0 = '\x01';
  }
  CoopHUDBattle::OnCreate((CoopHUDBattle *)pUVar24,puVar22);
  pGVar13 = GameSubUI::GetGameUI((GameSubUI *)pUVar24,(void *)0x0);
  iVar15 = func_0x001ce94c(pGVar13,*(undefined4 *)PTR_DAT_0127edc0);
  iVar7 = 0;
  if (iVar15 != 0) {
    iVar7 = *(int *)(iVar15 + 0x48);
  }
  if (iVar15 != 0 && iVar7 != 0) {
    pUVar11 = ppUVar27[-8];
    pUVar24 = ppUVar27[-7];
    ppUVar27[-5] = ppUVar27[-5];
    ppUVar27[-6] = ppUVar27[-6];
    ppUVar27[-7] = unaff_r6;
    ppUVar27[-8] = pUVar24;
    ppUVar27[-9] = pUVar11;
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e94)(iVar7,1);
    return;
  }
  uVar33 = func_0x00e899f0();
  pUVar25 = (UserStateUI *)uVar33;
  ppUVar27[-9] = (UserStateUI *)(SurvivalCoopHUDBattle::OnUpdate + 1);
  ppUVar27[-10] = (UserStateUI *)(ppUVar27 + -6);
  ppUVar27[-0xb] = pUVar24;
  CoopHUDBattle::OnUpdate((CoopHUDBattle *)pUVar25,(void *)((ulonglong)uVar33 >> 0x20));
  pUVar24 = ppUVar27[-0xb];
  ppUVar27[-9] = ppUVar27[-9];
  ppUVar27[-10] = ppUVar27[-10];
  ppUVar27[-0xb] = (UserStateUI *)0x141e8f0;
  ppUVar27[-0xc] = pUVar24;
  pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar16 != (Res2DManager *)0x0) {
    pUVar11 = pRVar16->vUI;
  }
  if (pRVar16 != (Res2DManager *)0x0 && pUVar11 != (UserStateUI *)0x0) {
    if ((uint)(pUVar11->mMoveJoyStickPos).y < 0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pUVar11->mRemotePlayerList == (void *)0x0) {
      return;
    }
    pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    pPVar17 = (Player *)(pUVar25->mShootJoyStickPos).x;
    if ((pPVar17 != (Player *)0x0) &&
       (iVar7 = Player::get_Kills(pPVar17,(void *)0x0), pUVar11 != (UserStateUI *)0x0)) {
      pUVar11->mSurvivalKills = iVar7;
      return;
    }
  }
  uVar33 = func_0x00e899f0();
  puVar22 = (undefined *)((ulonglong)uVar33 >> 0x20);
  pUVar24 = (UserStateUI *)uVar33;
  ppUVar27[-0xd] = (UserStateUI *)(TDMVersusHUDBattle::OnCreate + 1);
  ppUVar27[-0xe] = (UserStateUI *)(ppUVar27 + -10);
  ppUVar27[-0xf] = pUVar11;
  ppUVar27[-0x10] = pUVar25;
  pUVar25 = (UserStateUI *)0x141e8f4;
  if (cRam0141e8f4 == '\0') {
    uVar12 = func_0x00e8e7f8(0xdc);
    puVar22 = PTR_DAT_0127cbe4;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    cRam0141e8f4 = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)pUVar24,puVar22);
  pHVar18 = (HUDBattle *)pUVar24->mWaveProcess;
  pUVar14 = (UnityEngine_GameObject *)0x0;
  if (pHVar18 != (HUDBattle *)0x0) {
    pUVar14 = pHVar18->statePopulation;
  }
  if (pHVar18 == (HUDBattle *)0x0 || pUVar14 == (UnityEngine_GameObject *)0x0) {
LAB_002312e4:
    func_0x00e899f0();
  }
  else {
    UnityEngine.GameObject::SetActive(pUVar14,true,(void *)0x0);
    pHVar18 = (HUDBattle *)pUVar24->mWaveProcess;
    pUVar14 = (UnityEngine_GameObject *)0x0;
    if (pHVar18 != (HUDBattle *)0x0) {
      pUVar14 = pHVar18->stateTeamScore;
    }
    if (pHVar18 == (HUDBattle *)0x0 || pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_002312e4;
    UnityEngine.GameObject::SetActive(pUVar14,true,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar19 == (Lobby *)0x0) goto LAB_002312e4;
    pUVar25 = (UserStateUI *)0x0;
    bVar3 = Lobby::get_WinCondition(pLVar19,(void *)0x0);
    if (bVar3 != 0) {
      *(undefined1 *)&pUVar24->mMaxHp = 0;
      pHVar18 = (HUDBattle *)pUVar24->mWaveProcess;
      pUVar14 = (UnityEngine_GameObject *)0x0;
      if (pHVar18 != (HUDBattle *)0x0) {
        pUVar14 = pHVar18->stateWinScore;
      }
      if (pHVar18 != (HUDBattle *)0x0 && pUVar14 != (UnityEngine_GameObject *)0x0) {
LAB_002312a6:
        UnityEngine.GameObject::SetActive(pUVar14,true,(void *)0x0);
        pUVar25 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        pPVar17 = (Player *)(pUVar24->mShootJoyStickPos).x;
        if ((pPVar17 != (Player *)0x0) &&
           (iVar7 = Player::get_Team(pPVar17,(void *)0x0), pUVar25 != (UserStateUI *)0x0)) {
          UserStateUI::SetTeam(pUVar25,iVar7,(void *)0x0);
          pHVar18 = (HUDBattle *)pUVar24->mWaveProcess;
          pUVar11 = (UserStateUI *)0x0;
          if (pHVar18 != (HUDBattle *)0x0) {
            pUVar11 = (UserStateUI *)pHVar18->stContainer;
          }
          if (pHVar18 != (HUDBattle *)0x0 && pUVar11 != (UserStateUI *)0x0) {
            pUVar25 = ppUVar27[-0x10];
            pUVar26 = ppUVar27[-0xf];
            pUVar24 = ppUVar27[-0xe];
            pUVar29 = ppUVar27[-0xd];
            ppUVar27 = ppUVar27 + -0xc;
            do {
              ppUVar27[-1] = pUVar29;
              ppUVar27[-2] = pUVar24;
              ppUVar27[-3] = unaff_r6;
              ppUVar27[-4] = pUVar26;
              ppUVar27[-5] = pUVar25;
              pUVar24 = (UserStateUI *)(ppUVar27 + -2);
              ppUVar27[-6] = unaff_r11;
              ppUVar27[-7] = unaff_r10;
              ppUVar27[-8] = unaff_r8;
              ppUVar27[-0x1e] = pUVar11;
              pUVar25 = (UserStateUI *)0x141beec;
              if (cRam0141beec == '\0') {
                uVar12 = func_0x00e8e7f8(0x4e,0);
                *(undefined4 *)PTR_DAT_0127c78c = uVar12;
                uVar12 = func_0x00e8e7f8(0x37);
                *(undefined4 *)PTR_DAT_0127c7d4 = uVar12;
                uVar12 = func_0x00e8e7f8(0x4f);
                *(undefined4 *)PTR_DAT_0127c654 = uVar12;
                uVar12 = func_0x00e8e864(0x80000075);
                *(undefined4 *)PTR_DAT_0127c76c = uVar12;
                uVar12 = func_0x00e8e864(0x76);
                *(undefined4 *)PTR_DAT_0127c81c = uVar12;
                uVar12 = func_0x00e8e864(0x80000077);
                *(undefined4 *)PTR_DAT_0127c64c = uVar12;
                uVar12 = func_0x00e8e864(0x80000078);
                *(undefined4 *)PTR_DAT_0127c764 = uVar12;
                uVar12 = func_0x00e8e864(0x80000064);
                *(undefined4 *)PTR_DAT_0127c7c4 = uVar12;
                cRam0141beec = '\x01';
              }
              if (*(bool *)((int)&pUVar11->mMaxHp + 3) == false) {
                *(bool *)&pUVar11->mMaxHp = true;
                return;
              }
              unaff_r10 = (UserStateUI *)
                          UnityEngine.Component::get_transform
                                    ((UnityEngine_Component *)pUVar11,(void *)0x0);
              bVar4 = *(bool *)((int)&pUVar11->mMaxHp + 1);
              ppUVar27[-0x20] = unaff_r10;
              unaff_r8 = pUVar11;
              if (bVar4 == false) {
                if (unaff_r10 != (UserStateUI *)0x0) {
                  pUVar26 = (UserStateUI *)0x0;
                  ppUVar27[-0x22] = (UserStateUI *)(ppUVar27 + -0x1b);
                  ppUVar27[-0x21] = (UserStateUI *)(ppUVar27 + -0x1a);
                  ppUVar27[-0x23] = (UserStateUI *)(ppUVar27 + -0x17);
                  ppUVar27[-0x24] = (UserStateUI *)(ppUVar27 + -0x18);
                  ppUVar27[-0x1f] = (UserStateUI *)PTR_DAT_0127c7d4;
                  ppUVar27[-0x1d] = (UserStateUI *)0x0;
                  for (unaff_r11 = (UserStateUI *)0x0;
                      iVar7 = UnityEngine.Transform::get_childCount
                                        ((UnityEngine_Transform *)unaff_r10,(void *)0x0),
                      (int)unaff_r11 < iVar7;
                      unaff_r11 = (UserStateUI *)((int)&unaff_r11->klass + 1)) {
                    __this_03 = UnityEngine.Transform::GetChild
                                          ((UnityEngine_Transform *)unaff_r10,(int)unaff_r11,
                                           (void *)0x0);
                    pUVar25 = (UserStateUI *)0x0;
                    unaff_r8 = pUVar11;
                    if (__this_03 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
                    unaff_r6 = (UserStateUI *)
                               UnityEngine.Component::get_gameObject
                                         ((UnityEngine_Component *)__this_03,(void *)0x0);
                    pvVar6 = ppUVar27[-0x1f]->klass;
                    pvVar32 = extraout_r2_03;
                    if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                       (*(int *)((int)pvVar6 + 0x60) == 0)) {
                      pvVar6 = (void *)func_0x00e97f1c();
                      pvVar32 = extraout_r2_04;
                    }
                    bVar4 = NGUITools::GetActive(pvVar6,(UnityEngine_GameObject *)unaff_r6,pvVar32);
                    if ((bVar4) || (*(bool *)((int)&pUVar11->mMaxHp + 2) == false)) {
                      UVar1 = UnityEngine.Transform::get_localPosition
                                        ((UnityEngine_Transform *)(ppUVar27 + -0x16),__this_03);
                      fVar23 = pUVar11->mWaveProcess;
                      fVar31 = (float)pUVar11->mHp;
                      if ((pUVar11->mShootJoyStickPos).x == 0.0) {
                        pUVar25 = ppUVar27[-0x1d];
                        unaff_r6 = (UserStateUI *)(ppUVar27 + -0x19);
                        uVar33 = FixedToFP(CONCAT44(pUVar26,pUVar26),0,0,0,0x20);
                        ppUVar27[-0x18] = (UserStateUI *)0x0;
                        ppUVar27[-0x19] = (UserStateUI *)0x0;
                        ppUVar27[-0x17] = (UserStateUI *)0x0;
                        ppUVar27[-0x25] = (UserStateUI *)0x0;
                        uVar2 = FloatVectorMult(uVar33,CONCAT44(extraout_s3_00,fVar31),2,0x20);
                        uVar33 = FixedToFP(CONCAT44(pUVar25,pUVar25),0,0,0,0x20);
                        uVar33 = FloatVectorMult(uVar33,CONCAT44(UVar1.y,fVar23),2,0x20);
                        UVar1.z = (float)uVar2;
                        UVar1.x = (float)(int)uVar33;
                        UVar1.y = (float)(int)((ulonglong)uVar33 >> 0x20);
                        UnityEngine.Vector3::_ctor
                                  (UVar1,(float)((ulonglong)uVar2 >> 0x20),(float)ppUVar27[-0x14],
                                   z_00,unaff_r6);
                        uVar12 = extraout_s0_02;
                        uVar30 = extraout_s1_02;
                        fVar23 = extraout_s2_02;
                      }
                      else {
                        pUVar25 = ppUVar27[-0x1d];
                        unaff_r6 = (UserStateUI *)(ppUVar27 + -0x1c);
                        ppUVar27[-0x1b] = (UserStateUI *)0x0;
                        uVar33 = FixedToFP(CONCAT44(pUVar25,pUVar25),0,0,0,0x20);
                        ppUVar27[-0x1c] = (UserStateUI *)0x0;
                        ppUVar27[-0x1a] = (UserStateUI *)0x0;
                        ppUVar27[-0x25] = (UserStateUI *)0x0;
                        uVar2 = FloatVectorMult(uVar33,CONCAT44(extraout_s3_00,fVar31),2,0x20);
                        uVar33 = FixedToFP(CONCAT44(pUVar26,pUVar26),0,0,0,0x20);
                        uVar33 = FloatVectorMult(uVar33,CONCAT44(UVar1.y,fVar23),2,0x20);
                        __this_00.z = (float)uVar2;
                        __this_00.x = (float)(int)uVar33;
                        __this_00.y = (float)(int)((ulonglong)uVar33 >> 0x20);
                        UnityEngine.Vector3::_ctor
                                  (__this_00,(float)((ulonglong)uVar2 >> 0x20),
                                   (float)ppUVar27[-0x14],z_00,unaff_r6);
                        uVar12 = extraout_s0_01;
                        uVar30 = extraout_s1_01;
                        fVar23 = extraout_s2_01;
                      }
                      pvVar32 = unaff_r6->klass;
                      ppUVar27[-0x25] = (UserStateUI *)0x0;
                      value.y = (float)uVar30;
                      value.x = (float)uVar12;
                      value.z = fVar23;
                      UnityEngine.Transform::set_localPosition(__this_03,value,pvVar32);
                      pUVar11 = ppUVar27[-0x1e];
                      pUVar25 = (UserStateUI *)((int)&pUVar25->klass + 1);
                      fVar23 = (pUVar11->mShootJoyStickPos).y;
                      if (!((int)fVar23 < 1 || (int)pUVar25 < (int)fVar23)) {
                        pUVar26 = (UserStateUI *)((int)&pUVar26->klass + 1);
                        pUVar25 = (UserStateUI *)0x0;
                      }
                      unaff_r10 = ppUVar27[-0x20];
                      ppUVar27[-0x1d] = pUVar25;
                    }
                  }
LAB_0003700a:
                  pUVar14 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)pUVar11,(void *)0x0);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  __this_04 = (UIDraggablePanel *)
                              NGUITools::FindInParents<UIInput>
                                        ((void *)0x0,pUVar14,*(void **)PTR_DAT_0127c7c4);
                  bVar4 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,(UnityEngine_Object *)__this_04,
                                     (UnityEngine_Object *)0x0,(void *)0x0);
                  if (!bVar4) {
                    return;
                  }
                  pUVar25 = (UserStateUI *)0x0;
                  unaff_r8 = pUVar11;
                  if (__this_04 != (UIDraggablePanel *)0x0) {
                    UIDraggablePanel::UpdateScrollbars(__this_04,true,method_03);
                    return;
                  }
                }
              }
              else {
                unaff_r11 = (UserStateUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
                System.Collections.Generic.List<Cookie>::_ctor(unaff_r11,*(void **)PTR_DAT_0127c76c)
                ;
                if (unaff_r10 != (UserStateUI *)0x0) {
                  ppUVar27[-0x1d] = (UserStateUI *)PTR_DAT_0127c7d4;
                  for (pUVar25 = (UserStateUI *)0x0;
                      iVar7 = UnityEngine.Transform::get_childCount
                                        ((UnityEngine_Transform *)unaff_r10,(void *)0x0),
                      (int)pUVar25 < iVar7; pUVar25 = (UserStateUI *)((int)&pUVar25->klass + 1)) {
                    pUVar26 = (UserStateUI *)
                              UnityEngine.Transform::GetChild
                                        ((UnityEngine_Transform *)unaff_r10,(int)pUVar25,(void *)0x0
                                        );
                    bVar4 = UnityEngine.Object::op_Implicit
                                      ((void *)0x0,(UnityEngine_Object *)pUVar26,(void *)0x0);
                    if (bVar4) {
                      if (*(bool *)((int)&pUVar11->mMaxHp + 2) != false) {
                        if (pUVar26 == (UserStateUI *)0x0) goto LAB_00037070;
                        unaff_r6 = (UserStateUI *)
                                   UnityEngine.Component::get_gameObject
                                             ((UnityEngine_Component *)pUVar26,(void *)0x0);
                        pvVar6 = ppUVar27[-0x1d]->klass;
                        pvVar32 = extraout_r2;
                        if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                           (*(int *)((int)pvVar6 + 0x60) == 0)) {
                          pvVar6 = (void *)func_0x00e97f1c();
                          pvVar32 = extraout_r2_00;
                        }
                        bVar4 = NGUITools::GetActive
                                          (pvVar6,(UnityEngine_GameObject *)unaff_r6,pvVar32);
                        if (!bVar4) goto LAB_00036c3c;
                      }
                      if (unaff_r11 == (UserStateUI *)0x0) goto LAB_00037070;
                      func_0x00e97d5c(ppUVar27 + -10,0x16,unaff_r11);
                      (*ppUVar27[-9]->klass)(ppUVar27[-10],pUVar26);
                    }
LAB_00036c3c:
                  }
                  pUVar26 = *(UserStateUI **)PTR_DAT_0127c81c;
                  pUVar25 = (UserStateUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
                  System.Comparison<Graphic>::_ctor
                            (pUVar25,(void *)0x0,pUVar26,*(void **)PTR_DAT_0127c64c);
                  if (unaff_r11 != (UserStateUI *)0x0) {
                    System.Collections.Generic.List<Graphic>::Sort
                              (unaff_r11,pUVar25,*(void **)PTR_DAT_0127c764);
                    ppUVar27[-0x1f] = unaff_r11;
                    func_0x00e97d5c(ppUVar27 + -10,0x14,unaff_r11);
                    pUVar29 = (UserStateUI *)(*ppUVar27[-9]->klass)(ppUVar27[-10]);
                    ppUVar27[-0x20] = pUVar29;
                    if (0 < (int)pUVar29) {
                      pUVar26 = (UserStateUI *)0x0;
                      ppUVar27[-0x22] = (UserStateUI *)(ppUVar27 + -0x12);
                      ppUVar27[-0x21] = (UserStateUI *)(ppUVar27 + -0x11);
                      ppUVar27[-0x23] = (UserStateUI *)(ppUVar27 + -0xe);
                      ppUVar27[-0x24] = (UserStateUI *)(ppUVar27 + -0xf);
                      unaff_r11 = (UserStateUI *)0x0;
                      unaff_r6 = (UserStateUI *)0x0;
                      do {
                        func_0x00e97d5c(ppUVar27 + -10,0x1f,ppUVar27[-0x1f]);
                        unaff_r10 = (UserStateUI *)(*ppUVar27[-9]->klass)(ppUVar27[-10],unaff_r6);
                        unaff_r8 = pUVar11;
                        if (unaff_r10 == (UserStateUI *)0x0) goto LAB_00037070;
                        pUVar25 = (UserStateUI *)
                                  UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)unaff_r10,(void *)0x0);
                        pvVar6 = ppUVar27[-0x1d]->klass;
                        pvVar32 = extraout_r2_01;
                        if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                           (*(int *)((int)pvVar6 + 0x60) == 0)) {
                          pvVar6 = (void *)func_0x00e97f1c();
                          pvVar32 = extraout_r2_02;
                        }
                        bVar4 = NGUITools::GetActive
                                          (pvVar6,(UnityEngine_GameObject *)pUVar25,pvVar32);
                        if ((bVar4) || (*(bool *)((int)&pUVar11->mMaxHp + 2) == false)) {
                          UVar1 = UnityEngine.Transform::get_localPosition
                                            ((UnityEngine_Transform *)(ppUVar27 + -0xd),unaff_r10);
                          fVar23 = pUVar11->mWaveProcess;
                          fVar31 = (float)pUVar11->mHp;
                          if ((pUVar11->mShootJoyStickPos).x == 0.0) {
                            pUVar25 = (UserStateUI *)(ppUVar27 + -0x10);
                            uVar33 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                            ppUVar27[-0xf] = (UserStateUI *)0x0;
                            ppUVar27[-0x10] = (UserStateUI *)0x0;
                            ppUVar27[-0xe] = (UserStateUI *)0x0;
                            ppUVar27[-0x25] = (UserStateUI *)0x0;
                            uVar2 = FloatVectorMult(uVar33,CONCAT44(extraout_s3,fVar31),2,0x20);
                            uVar33 = FixedToFP(CONCAT44(pUVar26,pUVar26),0,0,0,0x20);
                            uVar33 = FloatVectorMult(uVar33,CONCAT44(UVar1.y,fVar23),2,0x20);
                            __this_01.z = (float)uVar2;
                            __this_01.x = (float)(int)uVar33;
                            __this_01.y = (float)(int)((ulonglong)uVar33 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_01,(float)((ulonglong)uVar2 >> 0x20),
                                       (float)ppUVar27[-0xb],z,pUVar25);
                            uVar12 = extraout_s0_00;
                            uVar30 = extraout_s1_00;
                            fVar23 = extraout_s2_00;
                          }
                          else {
                            pUVar25 = (UserStateUI *)(ppUVar27 + -0x13);
                            uVar33 = FixedToFP(CONCAT44(pUVar26,pUVar26),0,0,0,0x20);
                            ppUVar27[-0x12] = (UserStateUI *)0x0;
                            ppUVar27[-0x13] = (UserStateUI *)0x0;
                            ppUVar27[-0x11] = (UserStateUI *)0x0;
                            ppUVar27[-0x25] = (UserStateUI *)0x0;
                            uVar2 = FloatVectorMult(uVar33,CONCAT44(extraout_s3,fVar31),2,0x20);
                            uVar33 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                            uVar33 = FloatVectorMult(uVar33,CONCAT44(UVar1.y,fVar23),2,0x20);
                            __this_02.z = (float)uVar2;
                            __this_02.x = (float)(int)uVar33;
                            __this_02.y = (float)(int)((ulonglong)uVar33 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_02,(float)((ulonglong)uVar2 >> 0x20),
                                       (float)ppUVar27[-0xb],z,pUVar25);
                            uVar12 = extraout_s0;
                            uVar30 = extraout_s1;
                            fVar23 = extraout_s2;
                          }
                          pvVar32 = pUVar25->klass;
                          ppUVar27[-0x25] = (UserStateUI *)0x0;
                          value_00.y = (float)uVar30;
                          value_00.x = (float)uVar12;
                          value_00.z = fVar23;
                          UnityEngine.Transform::set_localPosition
                                    ((UnityEngine_Transform *)unaff_r10,value_00,pvVar32);
                          pUVar11 = ppUVar27[-0x1e];
                          pUVar26 = (UserStateUI *)((int)&pUVar26->klass + 1);
                          fVar23 = (pUVar11->mShootJoyStickPos).y;
                          if (!((int)pUVar26 < (int)fVar23 || (int)fVar23 < 1)) {
                            unaff_r11 = (UserStateUI *)((int)&unaff_r11->klass + 1);
                            pUVar26 = (UserStateUI *)0x0;
                          }
                        }
                        unaff_r6 = (UserStateUI *)((int)&unaff_r6->klass + 1);
                      } while ((int)unaff_r6 < (int)ppUVar27[-0x20]);
                    }
                    goto LAB_0003700a;
                  }
                }
              }
LAB_00037070:
              pUVar29 = (UserStateUI *)(UIGrid::Update + 1);
              pUVar11 = (UserStateUI *)func_0x00e899f0();
              if (*(bool *)&pUVar11->mMaxHp == false) {
                return;
              }
              *(bool *)&pUVar11->mMaxHp = false;
              ppUVar27 = ppUVar27 + -0x25;
            } while( true );
          }
        }
      }
      goto LAB_002312e4;
    }
    *(undefined1 *)&pUVar24->mMaxHp = 1;
    pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar11 == (UserStateUI *)0x0) goto LAB_002312e4;
    UserStateUI::SetTimerType(pUVar11,1,(void *)0x0);
    if ((HUDBattle *)pUVar24->mWaveProcess == (HUDBattle *)0x0) goto LAB_002312e4;
    pUVar14 = ((HUDBattle *)pUVar24->mWaveProcess)->stateWinTime;
    if (pUVar14 != (UnityEngine_GameObject *)0x0) goto LAB_002312a6;
  }
  uVar33 = func_0x00e899f0();
  pUVar11 = (UserStateUI *)uVar33;
  ppUVar27[-0x11] = (UserStateUI *)(TDMVersusHUDBattle::OnUpdate + 1);
  pUVar26 = (UserStateUI *)(ppUVar27 + -0x12);
  pUVar26->klass = (UserStateUI *)(ppUVar27 + -0xe);
  register0x00000054 = (BADSPACEBASE *)(ppUVar27 + -0x13);
  *(UserStateUI **)register0x00000054 = pUVar24;
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)pUVar11,(void *)((ulonglong)uVar33 >> 0x20));
  if ((HUDBattle *)pUVar11->mWaveProcess == (HUDBattle *)0x0) {
    pUVar24 = (UserStateUI *)(TDMVersusHUDBattle::UpdateWinTime + 1);
    func_0x00e899f0();
  }
  else {
    HUDBattle::HandleRemotePlayer((HUDBattle *)pUVar11->mWaveProcess,method_00);
    VersusHUDBattle::UpdateBattleInformation(__this_07,method_01);
    if ((char)pUVar11->mMaxHp == '\0') {
      return;
    }
    pUVar11 = *(UserStateUI **)register0x00000054;
    pUVar26 = pUVar26->klass;
    pUVar24 = ppUVar27[-0x11];
    register0x00000054 = (BADSPACEBASE *)(ppUVar27 + -0x10);
  }
  *(UserStateUI **)((int)register0x00000054 + -4) = pUVar24;
  *(UserStateUI **)((int)register0x00000054 + -8) = pUVar26;
  *(UserStateUI **)((int)register0x00000054 + -0xc) = pUVar25;
  *(UserStateUI **)((int)register0x00000054 + -0x10) = pUVar11;
  pUVar24 = (UserStateUI *)0x141e8f8;
  if (cRam0141e8f8 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar7;
    cRam0141e8f8 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar19 != (Lobby *)0x0) {
    sVar5 = Lobby::get_WinValue(pLVar19,(void *)0x0);
    pUVar24 = (UserStateUI *)(int)sVar5;
    pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if ((pLVar19 != (Lobby *)0x0) &&
       (pVVar10 = Lobby::GetVSClock(pLVar19,(void *)0x0), pVVar10 != (VSClock *)0x0)) {
      pUVar25 = (UserStateUI *)VSClock::GetCurrentTimeSeconds(pVVar10,(void *)0x0);
      pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar11 != (UserStateUI *)0x0) {
        iVar7 = (int)pUVar24 * 0x3c - (int)pUVar25;
        unaff_r7 = *(UserStateUI **)((int)register0x00000054 + -8);
        unaff_lr = *(UserStateUI **)((int)register0x00000054 + -4);
UserStateUI_UpdateTimerInfo:
        *(UserStateUI **)((int)register0x00000054 + -4) = unaff_lr;
        *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
        pUVar21 = pUVar11->mTimeInfoUI;
        if (pUVar21 != (UserStateUI_TimeInfoUI *)0x0) {
          pUVar21-><Team>k__BackingField = -1;
          pUVar21-><Time1>k__BackingField = iVar7;
          pUVar21-><IconFillAmount>k__BackingField = 0.0;
          return;
        }
        iVar7 = func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0xc) = 0x23e74f;
        *(undefined4 **)((int)register0x00000054 + -0x10) =
             (undefined4 *)((int)register0x00000054 + -8);
        iVar7 = *(int *)(iVar7 + 0x74);
        if (iVar7 == 0) {
          func_0x00e899f0(extraout_s0_03,extraout_s1_03);
          return;
        }
        *(undefined4 *)(iVar7 + 0x14) = extraout_r1_00;
        *(undefined4 *)(iVar7 + 0xc) = extraout_r2_05;
        *(undefined4 *)(iVar7 + 0x18) = extraout_r3;
        return;
      }
    }
  }
  pUVar11 = (UserStateUI *)func_0x00e899f0();
  *(UserStateUI **)((int)register0x00000054 + -0x14) =
       (UserStateUI *)(TDMVersusHUDBattle::DoAutoBalance + 1);
  *(UserStateUI **)((int)register0x00000054 + -0x18) = (UserStateUI *)((int)register0x00000054 + -8)
  ;
  *(UserStateUI **)((int)register0x00000054 + -0x1c) = pUVar25;
  *(UserStateUI **)((int)register0x00000054 + -0x20) = pUVar24;
  pUVar24 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  pPVar17 = (Player *)(pUVar11->mShootJoyStickPos).x;
  if ((pPVar17 != (Player *)0x0) &&
     (iVar7 = Player::get_Team(pPVar17,(void *)0x0), pUVar24 != (UserStateUI *)0x0)) {
    UserStateUI::SetTeam(pUVar24,iVar7,(void *)0x0);
    pUVar24 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    pPVar17 = (Player *)(pUVar11->mShootJoyStickPos).x;
    if (pPVar17 != (Player *)0x0) {
      bVar3 = Player::GetSeatID(pPVar17,(void *)0x0);
      if (pUVar24 != (UserStateUI *)0x0) {
        UserStateUI::SetPlayerSeatID(pUVar24,(uint)bVar3,(void *)0x0);
        fVar23 = pUVar11->mWaveProcess;
        iVar7 = 0;
        if (fVar23 != 0.0) {
          iVar7 = *(int *)((int)fVar23 + 0xa0);
        }
        if (fVar23 != 0.0 && iVar7 != 0) {
          *(undefined1 *)(iVar7 + 0x41) = 1;
          return;
        }
      }
    }
  }
  uVar33 = func_0x00e899f0();
  puVar22 = (undefined *)((ulonglong)uVar33 >> 0x20);
  pUVar25 = (UserStateUI *)uVar33;
  *(UserStateUI **)((int)register0x00000054 + -0x24) = (UserStateUI *)0x23141f;
  *(UserStateUI **)((int)register0x00000054 + -0x28) =
       (UserStateUI *)((int)register0x00000054 + -0x18);
  *(UserStateUI **)((int)register0x00000054 + -0x2c) = pUVar24;
  *(UserStateUI **)((int)register0x00000054 + -0x30) = pUVar11;
  pUVar11 = (UserStateUI *)0x141e8fc;
  if (cRam0141e8fc == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    puVar22 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)pUVar25,puVar22);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 != (GameApp *)0x0) {
    pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
    pUVar25->mMaxHp = (int)pGVar9;
    pHVar18 = (HUDBattle *)pUVar25->mWaveProcess;
    pUVar14 = (UnityEngine_GameObject *)0x0;
    if (pHVar18 != (HUDBattle *)0x0) {
      pUVar14 = pHVar18->statePopulation;
    }
    if (pHVar18 != (HUDBattle *)0x0 && pUVar14 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar14,true,(void *)0x0);
      pHVar18 = (HUDBattle *)pUVar25->mWaveProcess;
      pUVar14 = (UnityEngine_GameObject *)0x0;
      if (pHVar18 != (HUDBattle *)0x0) {
        pUVar14 = pHVar18->stateTeamScore;
      }
      if (pHVar18 != (HUDBattle *)0x0 && pUVar14 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(pUVar14,true,(void *)0x0);
        pHVar18 = (HUDBattle *)pUVar25->mWaveProcess;
        pUVar14 = (UnityEngine_GameObject *)0x0;
        if (pHVar18 != (HUDBattle *)0x0) {
          pUVar14 = pHVar18->stateWinScore;
        }
        if (pHVar18 != (HUDBattle *)0x0 && pUVar14 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(pUVar14,true,(void *)0x0);
          pUVar24 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar24 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar24,3,true,(void *)0x0);
            pHVar18 = (HUDBattle *)pUVar25->mWaveProcess;
            pUVar14 = (UnityEngine_GameObject *)0x0;
            if (pHVar18 != (HUDBattle *)0x0) {
              pUVar14 = pHVar18->stateWinTime;
            }
            if (pHVar18 != (HUDBattle *)0x0 && pUVar14 != (UnityEngine_GameObject *)0x0) {
              UnityEngine.GameObject::SetActive(pUVar14,true,(void *)0x0);
              pHVar18 = (HUDBattle *)pUVar25->mWaveProcess;
              __this_08 = (UIGrid *)0x0;
              if (pHVar18 != (HUDBattle *)0x0) {
                __this_08 = pHVar18->stContainer;
              }
              if (pHVar18 != (HUDBattle *)0x0 && __this_08 != (UIGrid *)0x0) {
                UIGrid::Reposition(__this_08,(void *)0x0);
                pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                pPVar17 = (Player *)(pUVar25->mShootJoyStickPos).x;
                if ((pPVar17 != (Player *)0x0) &&
                   (iVar7 = Player::get_Team(pPVar17,(void *)0x0), pUVar11 != (UserStateUI *)0x0)) {
                  pUVar11->mTeam = iVar7;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar33 = func_0x00e899f0();
  pUVar24 = (UserStateUI *)uVar33;
  *(UserStateUI **)((int)register0x00000054 + -0x34) =
       (UserStateUI *)(VIPVersusHUDBattle::OnUpdate + 1);
  *(UserStateUI **)((int)register0x00000054 + -0x38) =
       (UserStateUI *)((int)register0x00000054 + -0x28);
  *(UserStateUI **)((int)register0x00000054 + -0x3c) = pUVar25;
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)pUVar24,(void *)((ulonglong)uVar33 >> 0x20));
  uVar33 = CONCAT44(extraout_r1,(HUDBattle *)pUVar24->mWaveProcess);
  if ((HUDBattle *)pUVar24->mWaveProcess == (HUDBattle *)0x0) {
    uVar33 = func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer((HUDBattle *)uVar33,(void *)((ulonglong)uVar33 >> 0x20));
  VersusHUDBattle::UpdateBattleInformation(__this_09,method_02);
  pUVar25 = *(UserStateUI **)((int)register0x00000054 + -0x3c);
  *(UserStateUI **)((int)register0x00000054 + -0x34) =
       *(UserStateUI **)((int)register0x00000054 + -0x34);
  *(UserStateUI **)((int)register0x00000054 + -0x38) =
       *(UserStateUI **)((int)register0x00000054 + -0x38);
  *(UserStateUI **)((int)register0x00000054 + -0x3c) = unaff_r6;
  *(UserStateUI **)((int)register0x00000054 + -0x40) = pUVar11;
  *(UserStateUI **)((int)register0x00000054 + -0x44) = pUVar25;
  *(UserStateUI **)((int)register0x00000054 + -0x48) = unaff_r8;
  *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d8;
  pUVar11 = (UserStateUI *)0x141e900;
  if (cRam0141e900 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar8 != (GameApp *)0x0) &&
      (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) &&
     (pVVar10 = GameWorld::get_VIPClock(pGVar9,(void *)0x0), pVVar10 != (VSClock *)0x0)) {
    iVar7 = VSClock::GetCurrentTimeSeconds(pVVar10,(void *)0x0);
    pGVar9 = (GameWorld *)pUVar24->mMaxHp;
    pUVar24 = (UserStateUI *)0x0;
    if (pGVar9 != (GameWorld *)0x0) {
      iVar15 = GameWorld::get_VIPInPlayerID(pGVar9,(void *)0x0);
      pPVar17 = GameWorld::GetPlayerByUserID(pGVar9,iVar15,(void *)0x0);
      if (pPVar17 == (Player *)0x0) {
        pvVar32 = (void *)0x0;
        pUVar24 = (UserStateUI *)0xffffffff;
        pUVar11 = (UserStateUI *)0xffffffff;
      }
      else {
        pUVar24 = (UserStateUI *)Player::get_Team(pPVar17,(void *)0x0);
        iVar15 = Player::get_Hp(pPVar17,(void *)0x0);
        iVar20 = Player::get_MaxHp(pPVar17,(void *)0x0);
        pUVar11 = (UserStateUI *)(0x32 - iVar7);
        uVar33 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
        uVar2 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
        pvVar32 = (void *)((float)uVar33 / (float)uVar2);
      }
      pUVar25 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar25 != (UserStateUI *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
        UserStateUI::UpdateTimerInfo(pUVar25,(int)pUVar24,(int)pUVar11,fillAmount,pvVar32);
        return;
      }
    }
  }
  __this_10 = (GameSubUI *)func_0x00e899f0();
  *(UserStateUI **)((int)register0x00000054 + -0x58) = (UserStateUI *)0x231663;
  *(UserStateUI **)((int)register0x00000054 + -0x5c) =
       (UserStateUI *)((int)register0x00000054 + -0x38);
  *(UserStateUI **)((int)register0x00000054 + -0x60) = pUVar11;
  *(UserStateUI **)((int)register0x00000054 + -100) = pUVar24;
  GameSubUI::OnDestroy(__this_10,(void *)0x0);
  __this_10[1].klass = (void *)0x0;
  __this_10[1].monitor = (void *)0x0;
  __this_10[1].GameUI = (GameUI *)0x0;
  __this_10[2].klass = (void *)0x0;
  return;
}



// void LLVersusHUDBattle__UpdatePlayerScore (LLVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22cb38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LLVersusHUDBattle::UpdatePlayerScore(LLVersusHUDBattle *__this,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  byte bVar3;
  bool bVar4;
  short sVar5;
  void *pvVar6;
  UnityEngine_Transform *__this_03;
  UIDraggablePanel *__this_04;
  PlayerVSStatistics *__this_05;
  int iVar7;
  undefined4 uVar8;
  GameUI *pGVar9;
  UserState *__this_06;
  GameApp *pGVar10;
  GameWorld *pGVar11;
  UnityEngine_GameObject *pUVar12;
  int iVar13;
  Res2DManager *pRVar14;
  Player *pPVar15;
  HUDBattle *pHVar16;
  Lobby *pLVar17;
  VersusHUDBattle *__this_07;
  VSClock *pVVar18;
  UIGrid *__this_08;
  VersusHUDBattle *__this_09;
  int iVar19;
  GameSubUI *__this_10;
  UserStateUI_TimeInfoUI *pUVar20;
  void *method_00;
  void *method_01;
  undefined *puVar21;
  undefined4 extraout_r1;
  void *method_02;
  undefined4 extraout_r1_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_03;
  undefined4 extraout_r2_05;
  undefined4 extraout_r3;
  UserStateUI *pUVar22;
  UserStateUI *pUVar23;
  Enemy *__this_11;
  UserStateUI *pUVar24;
  UserStateUI *unaff_r6;
  UserStateUI *pUVar25;
  UserStateUI *unaff_r8;
  UserStateUI *unaff_r10;
  UserStateUI *unaff_r11;
  UserStateUI **ppUVar26;
  UserStateUI **ppUVar27;
  UserStateUI *pUVar28;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float fVar29;
  float fillAmount;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar30;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float fVar31;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float z;
  float z_00;
  void *pvVar32;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined8 in_d18;
  undefined8 uVar33;
  UserStateUI *pUStack_34;
  Enemy *pEStack_30;
  UserStateUI *pUStack_2c;
  UserStateUI *pUStack_28;
  UserStateUI *pUStack_24;
  LLVersusHUDBattle *pLStack_20;
  void *pvStack_18;
  undefined4 uStack_14;
  
  pvStack_18 = (void *)((int)register0x00000054 + -8);
  pUStack_24 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (((__this->mPlayer != (Player *)0x0) &&
      (__this_05 = Player::get_VSStatistics(__this->mPlayer,(void *)0x0),
      __this_05 != (PlayerVSStatistics *)0x0)) &&
     (iVar7 = PlayerVSStatistics::get_Score(__this_05,(void *)0x0), pUStack_24 != (UserStateUI *)0x0
     )) {
    pUStack_24->mPlayerScore = iVar7;
    return;
  }
  uVar33 = func_0x00e899f0();
  puVar21 = (undefined *)((ulonglong)uVar33 >> 0x20);
  pUStack_34 = (UserStateUI *)uVar33;
  uStack_14 = NormalCoopHUDBattle::OnCreate + 1;
  pUStack_2c = (UserStateUI *)&pvStack_18;
  pLStack_20 = __this;
  if (cRam0141e8dc == '\0') {
    uVar8 = func_0x00e8e7f8(0x3ee);
    *(undefined4 *)PTR_DAT_0127edc0 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd6);
    puVar21 = PTR_DAT_0127cb44;
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    cRam0141e8dc = '\x01';
  }
  CoopHUDBattle::OnCreate((CoopHUDBattle *)pUStack_34,puVar21);
  pGVar9 = GameSubUI::GetGameUI((GameSubUI *)pUStack_34,(void *)0x0);
  iVar7 = func_0x001ce94c(pGVar9,*(undefined4 *)PTR_DAT_0127edc0);
  pUStack_34->mMaxAmmo = iVar7;
  __this_06 = (UserState *)(pUStack_34->mShootJoyStickPos).y;
  if (__this_06 != (UserState *)0x0) {
    bVar3 = UserState::GetNetStage(__this_06,(void *)0x0);
    puVar21 = PTR_DAT_0127cb44;
    iVar7 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar21;
    }
    if (bVar3 == *(byte *)(*(int *)(iVar7 + 0x50) + 0x76)) {
      *(undefined1 *)&pUStack_34->mWeaponIndex = 1;
    }
    return;
  }
  uVar33 = func_0x00e899f0();
  puVar21 = (undefined *)((ulonglong)uVar33 >> 0x20);
  pUVar24 = (UserStateUI *)uVar33;
  pUStack_28 = (UserStateUI *)(NormalCoopHUDBattle::OnUpdate + 1);
  pEStack_30 = (Enemy *)0x141e8dc;
  ppUVar26 = &pUStack_34;
  pUVar22 = (UserStateUI *)&pUStack_2c;
  __this_11 = (Enemy *)0x141e8e0;
  if (cRam0141e8e0 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    puVar21 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    cRam0141e8e0 = '\x01';
  }
  CoopHUDBattle::OnUpdate((CoopHUDBattle *)pUVar24,puVar21);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar10 == (GameApp *)0x0) ||
     (pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0), pGVar11 == (GameWorld *)0x0))
  goto LAB_00230e22;
  bVar4 = GameWorld::get_InBossBattle(pGVar11,(void *)0x0);
  if (bVar4) {
    iVar7 = pUVar24->mMaxAmmo;
    pUVar12 = (UnityEngine_GameObject *)0x0;
    if (iVar7 != 0) {
      pUVar12 = *(UnityEngine_GameObject **)(iVar7 + 0x44);
    }
    if (iVar7 == 0 || pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
    __this_11 = (Enemy *)(uint)(byte)pUVar24->mWeaponIndex;
    bVar4 = UnityEngine.GameObject::get_activeSelf(pUVar12,(void *)0x0);
    if (__this_11 != (Enemy *)0x0) {
      if (bVar4) {
        iVar7 = pUVar24->mMaxAmmo;
        pUVar12 = (UnityEngine_GameObject *)0x0;
        if (iVar7 != 0) {
          pUVar12 = *(UnityEngine_GameObject **)(iVar7 + 0x44);
        }
        if (iVar7 == 0 || pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
        UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
      }
      iVar7 = pUVar24->mMaxAmmo;
      pUVar12 = (UnityEngine_GameObject *)0x0;
      if (iVar7 != 0) {
        pUVar12 = *(UnityEngine_GameObject **)(iVar7 + 0x4c);
      }
      if (iVar7 == 0 || pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
      bVar4 = UnityEngine.GameObject::get_activeSelf(pUVar12,(void *)0x0);
      if (bVar4) {
        iVar7 = pUVar24->mMaxAmmo;
        pUVar12 = (UnityEngine_GameObject *)0x0;
        if (iVar7 != 0) {
          pUVar12 = *(UnityEngine_GameObject **)(iVar7 + 0x4c);
        }
        if (iVar7 == 0 || pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
        UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
      }
      iVar7 = pUVar24->mMaxAmmo;
      pUVar12 = (UnityEngine_GameObject *)0x0;
      if (iVar7 != 0) {
        pUVar12 = *(UnityEngine_GameObject **)(iVar7 + 0x50);
      }
      if (iVar7 == 0 || pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
      bVar4 = UnityEngine.GameObject::get_activeSelf(pUVar12,(void *)0x0);
      if (!bVar4) {
        iVar7 = pUVar24->mMaxAmmo;
        pUVar12 = (UnityEngine_GameObject *)0x0;
        if (iVar7 != 0) {
          pUVar12 = *(UnityEngine_GameObject **)(iVar7 + 0x50);
        }
        if (iVar7 == 0 || pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
        UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
      }
      ppUVar26 = &pUStack_24;
      pUVar24 = pUStack_34;
      __this_11 = pEStack_30;
      pUVar22 = pUStack_2c;
      pUVar23 = pUStack_28;
      goto NormalCoopHUDBattle_UpdateDoubleBossHp;
    }
    if (bVar4) {
      iVar7 = pUVar24->mMaxAmmo;
      pUVar12 = (UnityEngine_GameObject *)0x0;
      if (iVar7 != 0) {
        pUVar12 = *(UnityEngine_GameObject **)(iVar7 + 0x44);
      }
      if (iVar7 == 0 || pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
    }
    iVar7 = pUVar24->mMaxAmmo;
    pUVar12 = (UnityEngine_GameObject *)0x0;
    if (iVar7 != 0) {
      pUVar12 = *(UnityEngine_GameObject **)(iVar7 + 0x4c);
    }
    if (iVar7 == 0 || pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
    bVar4 = UnityEngine.GameObject::get_activeSelf(pUVar12,(void *)0x0);
    if (!bVar4) {
      iVar7 = pUVar24->mMaxAmmo;
      pUVar12 = (UnityEngine_GameObject *)0x0;
      if (iVar7 != 0) {
        pUVar12 = *(UnityEngine_GameObject **)(iVar7 + 0x4c);
      }
      if (iVar7 == 0 || pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
    }
    iVar7 = pUVar24->mMaxAmmo;
    pUVar12 = (UnityEngine_GameObject *)0x0;
    if (iVar7 != 0) {
      pUVar12 = *(UnityEngine_GameObject **)(iVar7 + 0x50);
    }
    if (iVar7 == 0 || pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
    bVar4 = UnityEngine.GameObject::get_activeSelf(pUVar12,(void *)0x0);
    if (bVar4) {
      iVar7 = pUVar24->mMaxAmmo;
      pUVar12 = (UnityEngine_GameObject *)0x0;
      if (iVar7 != 0) {
        pUVar12 = *(UnityEngine_GameObject **)(iVar7 + 0x50);
      }
      if (iVar7 == 0 || pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
    }
    ppUVar27 = &pUStack_24;
    pUVar22 = pUStack_34;
    __this_11 = pEStack_30;
    pUVar24 = pUStack_2c;
    pUVar23 = pUStack_28;
NormalCoopHUDBattle_UpdateBossHp:
    ppUVar27[-1] = pUVar23;
    ppUVar27[-2] = pUVar24;
    ppUVar27[-3] = unaff_r6;
    ppUVar27[-4] = (UserStateUI *)__this_11;
    ppUVar26 = ppUVar27 + -5;
    *ppUVar26 = pUVar22;
    pUVar22 = (UserStateUI *)0x141e8e8;
    if (cRam0141e8e8 == '\x01') {
      iVar7 = *(int *)PTR_DAT_0127cb14;
    }
    else {
      iVar7 = func_0x00e8e7f8(0xcd);
      *(int *)PTR_DAT_0127cb14 = iVar7;
      cRam0141e8e8 = '\x01';
    }
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 != (GameApp *)0x0) &&
       (pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0), pGVar11 != (GameWorld *)0x0)) {
      __this_11 = GameWorld::GetBoss(pGVar11,0,(void *)0x0);
      pUVar22 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (__this_11 != (Enemy *)0x0) {
        unaff_r6 = (UserStateUI *)Enemy::get_HP(__this_11,(void *)0x0);
        iVar7 = Enemy::get_MaxHP(__this_11,(void *)0x0);
        if (pUVar22 != (UserStateUI *)0x0) {
          in_d16 = CONCAT44(iVar7,iVar7);
          in_d18 = CONCAT44(unaff_r6,unaff_r6);
        }
        uVar33 = FixedToFP(in_d16,0,0,0,0x20);
        uVar2 = FixedToFP(in_d18,0,0,0,0x20);
        if (pUVar22 != (UserStateUI *)0x0) {
          pUVar22->mBossHpPercent = (float)uVar2 / (float)uVar33;
          return;
        }
      }
    }
    func_0x00e899f0();
    pUVar24 = (UserStateUI *)(ppUVar27 + -2);
    pUVar23 = (UserStateUI *)0x231003;
  }
  else {
    iVar7 = pUVar24->mMaxAmmo;
    pUVar12 = (UnityEngine_GameObject *)0x0;
    if (iVar7 != 0) {
      pUVar12 = *(UnityEngine_GameObject **)(iVar7 + 0x44);
    }
    if (iVar7 == 0 || pUVar12 == (UnityEngine_GameObject *)0x0) {
LAB_00230e22:
      pUVar23 = (UserStateUI *)0x230e27;
      func_0x00e899f0();
NormalCoopHUDBattle_UpdateDoubleBossHp:
      ppUVar26[-1] = pUVar23;
      ppUVar26[-2] = pUVar22;
      ppUVar26[-3] = unaff_r6;
      ppUVar26[-4] = (UserStateUI *)__this_11;
      ppUVar27 = ppUVar26 + -5;
      *ppUVar27 = pUVar24;
      pUVar22 = (UserStateUI *)0x141e8ec;
      if (cRam0141e8ec == '\x01') {
        iVar7 = *(int *)PTR_DAT_0127cb14;
      }
      else {
        iVar7 = func_0x00e8e7f8(0xcd);
        *(int *)PTR_DAT_0127cb14 = iVar7;
        cRam0141e8ec = '\x01';
      }
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 != (GameApp *)0x0) &&
         (pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0), pGVar11 != (GameWorld *)0x0)) {
        __this_11 = GameWorld::GetBoss(pGVar11,0,(void *)0x0);
        pUVar22 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (__this_11 != (Enemy *)0x0) {
          unaff_r6 = (UserStateUI *)Enemy::get_HP(__this_11,(void *)0x0);
          iVar7 = Enemy::get_MaxHP(__this_11,(void *)0x0);
          if (pUVar22 != (UserStateUI *)0x0) {
            in_d16 = CONCAT44(iVar7,iVar7);
            in_d18 = CONCAT44(unaff_r6,unaff_r6);
            uVar33 = FixedToFP(in_d16,0,0,0,0x20);
            uVar2 = FixedToFP(in_d18,0,0,0,0x20);
            fVar29 = (float)uVar2 / (float)uVar33;
            UserStateUI::UpdateBossHpPercent(pUVar22,fVar29,(void *)fVar29);
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar10 != (GameApp *)0x0) &&
               (pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0), pGVar11 != (GameWorld *)0x0))
            {
              __this_11 = GameWorld::GetBoss(pGVar11,1,(void *)0x0);
              pUVar22 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
              if (__this_11 != (Enemy *)0x0) {
                unaff_r6 = (UserStateUI *)Enemy::get_HP(__this_11,(void *)0x0);
                iVar7 = Enemy::get_MaxHP(__this_11,(void *)0x0);
                if (pUVar22 != (UserStateUI *)0x0) {
                  in_d16 = CONCAT44(iVar7,iVar7);
                  in_d18 = CONCAT44(unaff_r6,unaff_r6);
                }
                uVar33 = FixedToFP(in_d16,0,0,0,0x20);
                uVar2 = FixedToFP(in_d18,0,0,0,0x20);
                if (pUVar22 != (UserStateUI *)0x0) {
                  pUVar22->m2ndBossHpPercent = (float)uVar2 / (float)uVar33;
                  return;
                }
              }
            }
          }
        }
      }
      func_0x00e899f0();
      pUVar24 = (UserStateUI *)(ppUVar26 + -2);
      pUVar23 = (UserStateUI *)0x230f47;
      goto NormalCoopHUDBattle_UpdateBossHp;
    }
    bVar4 = UnityEngine.GameObject::get_activeSelf(pUVar12,(void *)0x0);
    if (!bVar4) {
      iVar7 = pUVar24->mMaxAmmo;
      pUVar12 = (UnityEngine_GameObject *)0x0;
      if (iVar7 != 0) {
        pUVar12 = *(UnityEngine_GameObject **)(iVar7 + 0x44);
      }
      if (iVar7 == 0 || pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
    }
    iVar7 = pUVar24->mMaxAmmo;
    pUVar12 = (UnityEngine_GameObject *)0x0;
    if (iVar7 != 0) {
      pUVar12 = *(UnityEngine_GameObject **)(iVar7 + 0x4c);
    }
    if (iVar7 == 0 || pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
    bVar4 = UnityEngine.GameObject::get_activeSelf(pUVar12,(void *)0x0);
    if (bVar4) {
      iVar7 = pUVar24->mMaxAmmo;
      pUVar12 = (UnityEngine_GameObject *)0x0;
      if (iVar7 != 0) {
        pUVar12 = *(UnityEngine_GameObject **)(iVar7 + 0x4c);
      }
      if (iVar7 == 0 || pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
    }
    iVar7 = pUVar24->mMaxAmmo;
    pUVar12 = (UnityEngine_GameObject *)0x0;
    if (iVar7 != 0) {
      pUVar12 = *(UnityEngine_GameObject **)(iVar7 + 0x50);
    }
    if (iVar7 == 0 || pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
    bVar4 = UnityEngine.GameObject::get_activeSelf(pUVar12,(void *)0x0);
    if (bVar4) {
      iVar7 = pUVar24->mMaxAmmo;
      pUVar12 = (UnityEngine_GameObject *)0x0;
      if (iVar7 != 0) {
        pUVar12 = *(UnityEngine_GameObject **)(iVar7 + 0x50);
      }
      if (iVar7 == 0 || pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(pUVar12,false,(void *)0x0);
    }
    ppUVar26 = &pUStack_24;
    pUVar22 = pUStack_34;
    __this_11 = pEStack_30;
    pUVar24 = pUStack_2c;
    pUVar23 = pUStack_28;
  }
  ppUVar26[-1] = pUVar23;
  ppUVar26[-2] = pUVar24;
  ppUVar26[-3] = (UserStateUI *)__this_11;
  ppUVar26[-4] = pUVar22;
  pUVar22 = (UserStateUI *)0x141e8e4;
  if (cRam0141e8e4 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141e8e4 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar10 != (GameApp *)0x0) &&
     (pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0), pGVar11 != (GameWorld *)0x0)) {
    __this_11 = (Enemy *)GameWorld::get_TotalEnemyCount(pGVar11,(void *)0x0);
    pUVar22 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((int)__this_11 < 1) {
      if (pUVar22 != (UserStateUI *)0x0) {
        fVar29 = 0.0;
LAB_002310f8:
        pUVar22->mWaveProcess = fVar29;
        return;
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 != (GameApp *)0x0) &&
         (pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0), pGVar11 != (GameWorld *)0x0)) {
        __this_11 = (Enemy *)GameWorld::get_EnemyID(pGVar11,(void *)0x0);
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar10 != (GameApp *)0x0) &&
           ((pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0), pGVar11 != (GameWorld *)0x0 &&
            (iVar7 = GameWorld::get_TotalEnemyCount(pGVar11,(void *)0x0),
            pUVar22 != (UserStateUI *)0x0)))) {
          uVar33 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
          uVar2 = FixedToFP(CONCAT44(__this_11,__this_11),0,0,0,0x20);
          fVar29 = (float)uVar2 / (float)uVar33;
          goto LAB_002310f8;
        }
      }
    }
  }
  uVar33 = func_0x00e899f0();
  puVar21 = (undefined *)((ulonglong)uVar33 >> 0x20);
  pUVar24 = (UserStateUI *)uVar33;
  ppUVar26[-5] = (UserStateUI *)0x231107;
  ppUVar26[-6] = (UserStateUI *)(ppUVar26 + -2);
  ppUVar26[-7] = (UserStateUI *)__this_11;
  ppUVar26[-8] = pUVar22;
  pUVar22 = (UserStateUI *)0x141e8f0;
  if (cRam0141e8f0 == '\0') {
    uVar8 = func_0x00e8e7f8(0x3ee);
    puVar21 = PTR_DAT_0127edc0;
    *(undefined4 *)PTR_DAT_0127edc0 = uVar8;
    cRam0141e8f0 = '\x01';
  }
  CoopHUDBattle::OnCreate((CoopHUDBattle *)pUVar24,puVar21);
  pGVar9 = GameSubUI::GetGameUI((GameSubUI *)pUVar24,(void *)0x0);
  iVar13 = func_0x001ce94c(pGVar9,*(undefined4 *)PTR_DAT_0127edc0);
  iVar7 = 0;
  if (iVar13 != 0) {
    iVar7 = *(int *)(iVar13 + 0x48);
  }
  if (iVar13 != 0 && iVar7 != 0) {
    pUVar22 = ppUVar26[-8];
    pUVar24 = ppUVar26[-7];
    ppUVar26[-5] = ppUVar26[-5];
    ppUVar26[-6] = ppUVar26[-6];
    ppUVar26[-7] = unaff_r6;
    ppUVar26[-8] = pUVar24;
    ppUVar26[-9] = pUVar22;
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e94)(iVar7,1);
    return;
  }
  uVar33 = func_0x00e899f0();
  pUVar23 = (UserStateUI *)uVar33;
  ppUVar26[-9] = (UserStateUI *)(SurvivalCoopHUDBattle::OnUpdate + 1);
  ppUVar26[-10] = (UserStateUI *)(ppUVar26 + -6);
  ppUVar26[-0xb] = pUVar24;
  CoopHUDBattle::OnUpdate((CoopHUDBattle *)pUVar23,(void *)((ulonglong)uVar33 >> 0x20));
  pUVar24 = ppUVar26[-0xb];
  ppUVar26[-9] = ppUVar26[-9];
  ppUVar26[-10] = ppUVar26[-10];
  ppUVar26[-0xb] = (UserStateUI *)0x141e8f0;
  ppUVar26[-0xc] = pUVar24;
  pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar14 != (Res2DManager *)0x0) {
    pUVar22 = pRVar14->vUI;
  }
  if (pRVar14 != (Res2DManager *)0x0 && pUVar22 != (UserStateUI *)0x0) {
    if ((uint)(pUVar22->mMoveJoyStickPos).y < 0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pUVar22->mRemotePlayerList == (void *)0x0) {
      return;
    }
    pUVar22 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    pPVar15 = (Player *)(pUVar23->mShootJoyStickPos).x;
    if ((pPVar15 != (Player *)0x0) &&
       (iVar7 = Player::get_Kills(pPVar15,(void *)0x0), pUVar22 != (UserStateUI *)0x0)) {
      pUVar22->mSurvivalKills = iVar7;
      return;
    }
  }
  uVar33 = func_0x00e899f0();
  puVar21 = (undefined *)((ulonglong)uVar33 >> 0x20);
  pUVar24 = (UserStateUI *)uVar33;
  ppUVar26[-0xd] = (UserStateUI *)(TDMVersusHUDBattle::OnCreate + 1);
  ppUVar26[-0xe] = (UserStateUI *)(ppUVar26 + -10);
  ppUVar26[-0xf] = pUVar22;
  ppUVar26[-0x10] = pUVar23;
  pUVar22 = (UserStateUI *)0x141e8f4;
  if (cRam0141e8f4 == '\0') {
    uVar8 = func_0x00e8e7f8(0xdc);
    puVar21 = PTR_DAT_0127cbe4;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    cRam0141e8f4 = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)pUVar24,puVar21);
  pHVar16 = (HUDBattle *)pUVar24->mWaveProcess;
  pUVar12 = (UnityEngine_GameObject *)0x0;
  if (pHVar16 != (HUDBattle *)0x0) {
    pUVar12 = pHVar16->statePopulation;
  }
  if (pHVar16 != (HUDBattle *)0x0 && pUVar12 != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
    pHVar16 = (HUDBattle *)pUVar24->mWaveProcess;
    pUVar12 = (UnityEngine_GameObject *)0x0;
    if (pHVar16 != (HUDBattle *)0x0) {
      pUVar12 = pHVar16->stateTeamScore;
    }
    if (pHVar16 != (HUDBattle *)0x0 && pUVar12 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar17 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar17 != (Lobby *)0x0) {
        pUVar22 = (UserStateUI *)0x0;
        bVar3 = Lobby::get_WinCondition(pLVar17,(void *)0x0);
        if (bVar3 == 0) {
          *(undefined1 *)&pUVar24->mMaxHp = 1;
          pUVar23 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar23 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar23,1,(void *)0x0);
            if ((HUDBattle *)pUVar24->mWaveProcess != (HUDBattle *)0x0) {
              pUVar12 = ((HUDBattle *)pUVar24->mWaveProcess)->stateWinTime;
              if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_002312e8;
              goto LAB_002312a6;
            }
          }
        }
        else {
          *(undefined1 *)&pUVar24->mMaxHp = 0;
          pHVar16 = (HUDBattle *)pUVar24->mWaveProcess;
          pUVar12 = (UnityEngine_GameObject *)0x0;
          if (pHVar16 != (HUDBattle *)0x0) {
            pUVar12 = pHVar16->stateWinScore;
          }
          if (pHVar16 != (HUDBattle *)0x0 && pUVar12 != (UnityEngine_GameObject *)0x0) {
LAB_002312a6:
            UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
            pUVar22 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            pPVar15 = (Player *)(pUVar24->mShootJoyStickPos).x;
            if ((pPVar15 != (Player *)0x0) &&
               (iVar7 = Player::get_Team(pPVar15,(void *)0x0), pUVar22 != (UserStateUI *)0x0)) {
              UserStateUI::SetTeam(pUVar22,iVar7,(void *)0x0);
              pHVar16 = (HUDBattle *)pUVar24->mWaveProcess;
              pUVar23 = (UserStateUI *)0x0;
              if (pHVar16 != (HUDBattle *)0x0) {
                pUVar23 = (UserStateUI *)pHVar16->stContainer;
              }
              if (pHVar16 != (HUDBattle *)0x0 && pUVar23 != (UserStateUI *)0x0) {
                pUVar24 = ppUVar26[-0x10];
                pUVar25 = ppUVar26[-0xf];
                pUVar22 = ppUVar26[-0xe];
                pUVar28 = ppUVar26[-0xd];
                ppUVar26 = ppUVar26 + -0xc;
                do {
                  ppUVar26[-1] = pUVar28;
                  ppUVar26[-2] = pUVar22;
                  ppUVar26[-3] = unaff_r6;
                  ppUVar26[-4] = pUVar25;
                  ppUVar26[-5] = pUVar24;
                  pUVar22 = (UserStateUI *)(ppUVar26 + -2);
                  ppUVar26[-6] = unaff_r11;
                  ppUVar26[-7] = unaff_r10;
                  ppUVar26[-8] = unaff_r8;
                  ppUVar26[-0x1e] = pUVar23;
                  pUVar24 = (UserStateUI *)0x141beec;
                  if (cRam0141beec == '\0') {
                    uVar8 = func_0x00e8e7f8(0x4e,0);
                    *(undefined4 *)PTR_DAT_0127c78c = uVar8;
                    uVar8 = func_0x00e8e7f8(0x37);
                    *(undefined4 *)PTR_DAT_0127c7d4 = uVar8;
                    uVar8 = func_0x00e8e7f8(0x4f);
                    *(undefined4 *)PTR_DAT_0127c654 = uVar8;
                    uVar8 = func_0x00e8e864(0x80000075);
                    *(undefined4 *)PTR_DAT_0127c76c = uVar8;
                    uVar8 = func_0x00e8e864(0x76);
                    *(undefined4 *)PTR_DAT_0127c81c = uVar8;
                    uVar8 = func_0x00e8e864(0x80000077);
                    *(undefined4 *)PTR_DAT_0127c64c = uVar8;
                    uVar8 = func_0x00e8e864(0x80000078);
                    *(undefined4 *)PTR_DAT_0127c764 = uVar8;
                    uVar8 = func_0x00e8e864(0x80000064);
                    *(undefined4 *)PTR_DAT_0127c7c4 = uVar8;
                    cRam0141beec = '\x01';
                  }
                  if (*(bool *)((int)&pUVar23->mMaxHp + 3) == false) {
                    *(bool *)&pUVar23->mMaxHp = true;
                    return;
                  }
                  unaff_r10 = (UserStateUI *)
                              UnityEngine.Component::get_transform
                                        ((UnityEngine_Component *)pUVar23,(void *)0x0);
                  bVar4 = *(bool *)((int)&pUVar23->mMaxHp + 1);
                  ppUVar26[-0x20] = unaff_r10;
                  unaff_r8 = pUVar23;
                  if (bVar4 == false) {
                    if (unaff_r10 != (UserStateUI *)0x0) {
                      pUVar25 = (UserStateUI *)0x0;
                      ppUVar26[-0x22] = (UserStateUI *)(ppUVar26 + -0x1b);
                      ppUVar26[-0x21] = (UserStateUI *)(ppUVar26 + -0x1a);
                      ppUVar26[-0x23] = (UserStateUI *)(ppUVar26 + -0x17);
                      ppUVar26[-0x24] = (UserStateUI *)(ppUVar26 + -0x18);
                      ppUVar26[-0x1f] = (UserStateUI *)PTR_DAT_0127c7d4;
                      ppUVar26[-0x1d] = (UserStateUI *)0x0;
                      for (unaff_r11 = (UserStateUI *)0x0;
                          iVar7 = UnityEngine.Transform::get_childCount
                                            ((UnityEngine_Transform *)unaff_r10,(void *)0x0),
                          (int)unaff_r11 < iVar7;
                          unaff_r11 = (UserStateUI *)((int)&unaff_r11->klass + 1)) {
                        __this_03 = UnityEngine.Transform::GetChild
                                              ((UnityEngine_Transform *)unaff_r10,(int)unaff_r11,
                                               (void *)0x0);
                        pUVar24 = (UserStateUI *)0x0;
                        unaff_r8 = pUVar23;
                        if (__this_03 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
                        unaff_r6 = (UserStateUI *)
                                   UnityEngine.Component::get_gameObject
                                             ((UnityEngine_Component *)__this_03,(void *)0x0);
                        pvVar6 = ppUVar26[-0x1f]->klass;
                        pvVar32 = extraout_r2_03;
                        if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                           (*(int *)((int)pvVar6 + 0x60) == 0)) {
                          pvVar6 = (void *)func_0x00e97f1c();
                          pvVar32 = extraout_r2_04;
                        }
                        bVar4 = NGUITools::GetActive
                                          (pvVar6,(UnityEngine_GameObject *)unaff_r6,pvVar32);
                        if ((bVar4) || (*(bool *)((int)&pUVar23->mMaxHp + 2) == false)) {
                          UVar1 = UnityEngine.Transform::get_localPosition
                                            ((UnityEngine_Transform *)(ppUVar26 + -0x16),__this_03);
                          fVar29 = pUVar23->mWaveProcess;
                          fVar31 = (float)pUVar23->mHp;
                          if ((pUVar23->mShootJoyStickPos).x == 0.0) {
                            pUVar24 = ppUVar26[-0x1d];
                            unaff_r6 = (UserStateUI *)(ppUVar26 + -0x19);
                            uVar33 = FixedToFP(CONCAT44(pUVar25,pUVar25),0,0,0,0x20);
                            ppUVar26[-0x18] = (UserStateUI *)0x0;
                            ppUVar26[-0x19] = (UserStateUI *)0x0;
                            ppUVar26[-0x17] = (UserStateUI *)0x0;
                            ppUVar26[-0x25] = (UserStateUI *)0x0;
                            uVar2 = FloatVectorMult(uVar33,CONCAT44(extraout_s3_00,fVar31),2,0x20);
                            uVar33 = FixedToFP(CONCAT44(pUVar24,pUVar24),0,0,0,0x20);
                            uVar33 = FloatVectorMult(uVar33,CONCAT44(UVar1.y,fVar29),2,0x20);
                            UVar1.z = (float)uVar2;
                            UVar1.x = (float)(int)uVar33;
                            UVar1.y = (float)(int)((ulonglong)uVar33 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (UVar1,(float)((ulonglong)uVar2 >> 0x20),
                                       (float)ppUVar26[-0x14],z_00,unaff_r6);
                            uVar8 = extraout_s0_02;
                            uVar30 = extraout_s1_02;
                            fVar29 = extraout_s2_02;
                          }
                          else {
                            pUVar24 = ppUVar26[-0x1d];
                            unaff_r6 = (UserStateUI *)(ppUVar26 + -0x1c);
                            ppUVar26[-0x1b] = (UserStateUI *)0x0;
                            uVar33 = FixedToFP(CONCAT44(pUVar24,pUVar24),0,0,0,0x20);
                            ppUVar26[-0x1c] = (UserStateUI *)0x0;
                            ppUVar26[-0x1a] = (UserStateUI *)0x0;
                            ppUVar26[-0x25] = (UserStateUI *)0x0;
                            uVar2 = FloatVectorMult(uVar33,CONCAT44(extraout_s3_00,fVar31),2,0x20);
                            uVar33 = FixedToFP(CONCAT44(pUVar25,pUVar25),0,0,0,0x20);
                            uVar33 = FloatVectorMult(uVar33,CONCAT44(UVar1.y,fVar29),2,0x20);
                            __this_00.z = (float)uVar2;
                            __this_00.x = (float)(int)uVar33;
                            __this_00.y = (float)(int)((ulonglong)uVar33 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_00,(float)((ulonglong)uVar2 >> 0x20),
                                       (float)ppUVar26[-0x14],z_00,unaff_r6);
                            uVar8 = extraout_s0_01;
                            uVar30 = extraout_s1_01;
                            fVar29 = extraout_s2_01;
                          }
                          pvVar32 = unaff_r6->klass;
                          ppUVar26[-0x25] = (UserStateUI *)0x0;
                          value.y = (float)uVar30;
                          value.x = (float)uVar8;
                          value.z = fVar29;
                          UnityEngine.Transform::set_localPosition(__this_03,value,pvVar32);
                          pUVar23 = ppUVar26[-0x1e];
                          pUVar24 = (UserStateUI *)((int)&pUVar24->klass + 1);
                          fVar29 = (pUVar23->mShootJoyStickPos).y;
                          if (!((int)fVar29 < 1 || (int)pUVar24 < (int)fVar29)) {
                            pUVar25 = (UserStateUI *)((int)&pUVar25->klass + 1);
                            pUVar24 = (UserStateUI *)0x0;
                          }
                          unaff_r10 = ppUVar26[-0x20];
                          ppUVar26[-0x1d] = pUVar24;
                        }
                      }
LAB_0003700a:
                      pUVar12 = UnityEngine.Component::get_gameObject
                                          ((UnityEngine_Component *)pUVar23,(void *)0x0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      __this_04 = (UIDraggablePanel *)
                                  NGUITools::FindInParents<UIInput>
                                            ((void *)0x0,pUVar12,*(void **)PTR_DAT_0127c7c4);
                      bVar4 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,(UnityEngine_Object *)__this_04,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (!bVar4) {
                        return;
                      }
                      pUVar24 = (UserStateUI *)0x0;
                      unaff_r8 = pUVar23;
                      if (__this_04 != (UIDraggablePanel *)0x0) {
                        UIDraggablePanel::UpdateScrollbars(__this_04,true,method_03);
                        return;
                      }
                    }
                  }
                  else {
                    unaff_r11 = (UserStateUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
                    System.Collections.Generic.List<Cookie>::_ctor
                              (unaff_r11,*(void **)PTR_DAT_0127c76c);
                    if (unaff_r10 != (UserStateUI *)0x0) {
                      ppUVar26[-0x1d] = (UserStateUI *)PTR_DAT_0127c7d4;
                      for (pUVar24 = (UserStateUI *)0x0;
                          iVar7 = UnityEngine.Transform::get_childCount
                                            ((UnityEngine_Transform *)unaff_r10,(void *)0x0),
                          (int)pUVar24 < iVar7; pUVar24 = (UserStateUI *)((int)&pUVar24->klass + 1))
                      {
                        pUVar25 = (UserStateUI *)
                                  UnityEngine.Transform::GetChild
                                            ((UnityEngine_Transform *)unaff_r10,(int)pUVar24,
                                             (void *)0x0);
                        bVar4 = UnityEngine.Object::op_Implicit
                                          ((void *)0x0,(UnityEngine_Object *)pUVar25,(void *)0x0);
                        if (bVar4) {
                          if (*(bool *)((int)&pUVar23->mMaxHp + 2) != false) {
                            if (pUVar25 == (UserStateUI *)0x0) goto LAB_00037070;
                            unaff_r6 = (UserStateUI *)
                                       UnityEngine.Component::get_gameObject
                                                 ((UnityEngine_Component *)pUVar25,(void *)0x0);
                            pvVar6 = ppUVar26[-0x1d]->klass;
                            pvVar32 = extraout_r2;
                            if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                               (*(int *)((int)pvVar6 + 0x60) == 0)) {
                              pvVar6 = (void *)func_0x00e97f1c();
                              pvVar32 = extraout_r2_00;
                            }
                            bVar4 = NGUITools::GetActive
                                              (pvVar6,(UnityEngine_GameObject *)unaff_r6,pvVar32);
                            if (!bVar4) goto LAB_00036c3c;
                          }
                          if (unaff_r11 == (UserStateUI *)0x0) goto LAB_00037070;
                          func_0x00e97d5c(ppUVar26 + -10,0x16,unaff_r11);
                          (*ppUVar26[-9]->klass)(ppUVar26[-10],pUVar25);
                        }
LAB_00036c3c:
                      }
                      pUVar25 = *(UserStateUI **)PTR_DAT_0127c81c;
                      pUVar24 = (UserStateUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
                      System.Comparison<Graphic>::_ctor
                                (pUVar24,(void *)0x0,pUVar25,*(void **)PTR_DAT_0127c64c);
                      if (unaff_r11 != (UserStateUI *)0x0) {
                        System.Collections.Generic.List<Graphic>::Sort
                                  (unaff_r11,pUVar24,*(void **)PTR_DAT_0127c764);
                        ppUVar26[-0x1f] = unaff_r11;
                        func_0x00e97d5c(ppUVar26 + -10,0x14,unaff_r11);
                        pUVar28 = (UserStateUI *)(*ppUVar26[-9]->klass)(ppUVar26[-10]);
                        ppUVar26[-0x20] = pUVar28;
                        if (0 < (int)pUVar28) {
                          pUVar25 = (UserStateUI *)0x0;
                          ppUVar26[-0x22] = (UserStateUI *)(ppUVar26 + -0x12);
                          ppUVar26[-0x21] = (UserStateUI *)(ppUVar26 + -0x11);
                          ppUVar26[-0x23] = (UserStateUI *)(ppUVar26 + -0xe);
                          ppUVar26[-0x24] = (UserStateUI *)(ppUVar26 + -0xf);
                          unaff_r11 = (UserStateUI *)0x0;
                          unaff_r6 = (UserStateUI *)0x0;
                          do {
                            func_0x00e97d5c(ppUVar26 + -10,0x1f,ppUVar26[-0x1f]);
                            unaff_r10 = (UserStateUI *)
                                        (*ppUVar26[-9]->klass)(ppUVar26[-10],unaff_r6);
                            unaff_r8 = pUVar23;
                            if (unaff_r10 == (UserStateUI *)0x0) goto LAB_00037070;
                            pUVar24 = (UserStateUI *)
                                      UnityEngine.Component::get_gameObject
                                                ((UnityEngine_Component *)unaff_r10,(void *)0x0);
                            pvVar6 = ppUVar26[-0x1d]->klass;
                            pvVar32 = extraout_r2_01;
                            if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                               (*(int *)((int)pvVar6 + 0x60) == 0)) {
                              pvVar6 = (void *)func_0x00e97f1c();
                              pvVar32 = extraout_r2_02;
                            }
                            bVar4 = NGUITools::GetActive
                                              (pvVar6,(UnityEngine_GameObject *)pUVar24,pvVar32);
                            if ((bVar4) || (*(bool *)((int)&pUVar23->mMaxHp + 2) == false)) {
                              UVar1 = UnityEngine.Transform::get_localPosition
                                                ((UnityEngine_Transform *)(ppUVar26 + -0xd),
                                                 unaff_r10);
                              fVar29 = pUVar23->mWaveProcess;
                              fVar31 = (float)pUVar23->mHp;
                              if ((pUVar23->mShootJoyStickPos).x == 0.0) {
                                pUVar24 = (UserStateUI *)(ppUVar26 + -0x10);
                                uVar33 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                ppUVar26[-0xf] = (UserStateUI *)0x0;
                                ppUVar26[-0x10] = (UserStateUI *)0x0;
                                ppUVar26[-0xe] = (UserStateUI *)0x0;
                                ppUVar26[-0x25] = (UserStateUI *)0x0;
                                uVar2 = FloatVectorMult(uVar33,CONCAT44(extraout_s3,fVar31),2,0x20);
                                uVar33 = FixedToFP(CONCAT44(pUVar25,pUVar25),0,0,0,0x20);
                                uVar33 = FloatVectorMult(uVar33,CONCAT44(UVar1.y,fVar29),2,0x20);
                                __this_01.z = (float)uVar2;
                                __this_01.x = (float)(int)uVar33;
                                __this_01.y = (float)(int)((ulonglong)uVar33 >> 0x20);
                                UnityEngine.Vector3::_ctor
                                          (__this_01,(float)((ulonglong)uVar2 >> 0x20),
                                           (float)ppUVar26[-0xb],z,pUVar24);
                                uVar8 = extraout_s0_00;
                                uVar30 = extraout_s1_00;
                                fVar29 = extraout_s2_00;
                              }
                              else {
                                pUVar24 = (UserStateUI *)(ppUVar26 + -0x13);
                                uVar33 = FixedToFP(CONCAT44(pUVar25,pUVar25),0,0,0,0x20);
                                ppUVar26[-0x12] = (UserStateUI *)0x0;
                                ppUVar26[-0x13] = (UserStateUI *)0x0;
                                ppUVar26[-0x11] = (UserStateUI *)0x0;
                                ppUVar26[-0x25] = (UserStateUI *)0x0;
                                uVar2 = FloatVectorMult(uVar33,CONCAT44(extraout_s3,fVar31),2,0x20);
                                uVar33 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                uVar33 = FloatVectorMult(uVar33,CONCAT44(UVar1.y,fVar29),2,0x20);
                                __this_02.z = (float)uVar2;
                                __this_02.x = (float)(int)uVar33;
                                __this_02.y = (float)(int)((ulonglong)uVar33 >> 0x20);
                                UnityEngine.Vector3::_ctor
                                          (__this_02,(float)((ulonglong)uVar2 >> 0x20),
                                           (float)ppUVar26[-0xb],z,pUVar24);
                                uVar8 = extraout_s0;
                                uVar30 = extraout_s1;
                                fVar29 = extraout_s2;
                              }
                              pvVar32 = pUVar24->klass;
                              ppUVar26[-0x25] = (UserStateUI *)0x0;
                              value_00.y = (float)uVar30;
                              value_00.x = (float)uVar8;
                              value_00.z = fVar29;
                              UnityEngine.Transform::set_localPosition
                                        ((UnityEngine_Transform *)unaff_r10,value_00,pvVar32);
                              pUVar23 = ppUVar26[-0x1e];
                              pUVar25 = (UserStateUI *)((int)&pUVar25->klass + 1);
                              fVar29 = (pUVar23->mShootJoyStickPos).y;
                              if (!((int)pUVar25 < (int)fVar29 || (int)fVar29 < 1)) {
                                unaff_r11 = (UserStateUI *)((int)&unaff_r11->klass + 1);
                                pUVar25 = (UserStateUI *)0x0;
                              }
                            }
                            unaff_r6 = (UserStateUI *)((int)&unaff_r6->klass + 1);
                          } while ((int)unaff_r6 < (int)ppUVar26[-0x20]);
                        }
                        goto LAB_0003700a;
                      }
                    }
                  }
LAB_00037070:
                  pUVar28 = (UserStateUI *)(UIGrid::Update + 1);
                  pUVar23 = (UserStateUI *)func_0x00e899f0();
                  if (*(bool *)&pUVar23->mMaxHp == false) {
                    return;
                  }
                  *(bool *)&pUVar23->mMaxHp = false;
                  ppUVar26 = ppUVar26 + -0x25;
                } while( true );
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_002312e8:
  uVar33 = func_0x00e899f0();
  pUVar23 = (UserStateUI *)uVar33;
  ppUVar26[-0x11] = (UserStateUI *)(TDMVersusHUDBattle::OnUpdate + 1);
  pUVar25 = (UserStateUI *)(ppUVar26 + -0x12);
  pUVar25->klass = (UserStateUI *)(ppUVar26 + -0xe);
  ppUVar27 = ppUVar26 + -0x13;
  *ppUVar27 = pUVar24;
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)pUVar23,(void *)((ulonglong)uVar33 >> 0x20));
  if ((HUDBattle *)pUVar23->mWaveProcess == (HUDBattle *)0x0) {
    pUVar24 = (UserStateUI *)(TDMVersusHUDBattle::UpdateWinTime + 1);
    func_0x00e899f0();
  }
  else {
    HUDBattle::HandleRemotePlayer((HUDBattle *)pUVar23->mWaveProcess,method_00);
    VersusHUDBattle::UpdateBattleInformation(__this_07,method_01);
    if ((char)pUVar23->mMaxHp == '\0') {
      return;
    }
    pUVar23 = *ppUVar27;
    pUVar25 = pUVar25->klass;
    pUVar24 = ppUVar26[-0x11];
    ppUVar27 = ppUVar26 + -0x10;
  }
  ppUVar27[-1] = pUVar24;
  ppUVar27[-2] = pUVar25;
  ppUVar27[-3] = pUVar22;
  ppUVar27[-4] = pUVar23;
  pUVar24 = (UserStateUI *)0x141e8f8;
  if (cRam0141e8f8 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar7;
    cRam0141e8f8 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar17 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar17 != (Lobby *)0x0) {
    sVar5 = Lobby::get_WinValue(pLVar17,(void *)0x0);
    pUVar24 = (UserStateUI *)(int)sVar5;
    pLVar17 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if ((pLVar17 != (Lobby *)0x0) &&
       (pVVar18 = Lobby::GetVSClock(pLVar17,(void *)0x0), pVVar18 != (VSClock *)0x0)) {
      pUVar22 = (UserStateUI *)VSClock::GetCurrentTimeSeconds(pVVar18,(void *)0x0);
      pUVar23 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar23 != (UserStateUI *)0x0) {
        ppUVar27[-1] = ppUVar27[-1];
        ((UserStateUI *)(ppUVar27 + -2))->klass = ppUVar27[-2];
        pUVar20 = pUVar23->mTimeInfoUI;
        if (pUVar20 != (UserStateUI_TimeInfoUI *)0x0) {
          pUVar20-><Team>k__BackingField = -1;
          pUVar20-><Time1>k__BackingField = (int)pUVar24 * 0x3c - (int)pUVar22;
          pUVar20-><IconFillAmount>k__BackingField = 0.0;
          return;
        }
        iVar7 = func_0x00e899f0();
        ppUVar27[-3] = (UserStateUI *)0x23e74f;
        ppUVar27[-4] = (UserStateUI *)(ppUVar27 + -2);
        iVar7 = *(int *)(iVar7 + 0x74);
        if (iVar7 == 0) {
          func_0x00e899f0(extraout_s0_03,extraout_s1_03);
          return;
        }
        *(undefined4 *)(iVar7 + 0x14) = extraout_r1_00;
        *(undefined4 *)(iVar7 + 0xc) = extraout_r2_05;
        *(undefined4 *)(iVar7 + 0x18) = extraout_r3;
        return;
      }
    }
  }
  pUVar23 = (UserStateUI *)func_0x00e899f0();
  ppUVar27[-5] = (UserStateUI *)(TDMVersusHUDBattle::DoAutoBalance + 1);
  ppUVar27[-6] = (UserStateUI *)(ppUVar27 + -2);
  ppUVar27[-7] = pUVar22;
  ppUVar27[-8] = pUVar24;
  pUVar22 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  pPVar15 = (Player *)(pUVar23->mShootJoyStickPos).x;
  if ((pPVar15 != (Player *)0x0) &&
     (iVar7 = Player::get_Team(pPVar15,(void *)0x0), pUVar22 != (UserStateUI *)0x0)) {
    UserStateUI::SetTeam(pUVar22,iVar7,(void *)0x0);
    pUVar22 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    pPVar15 = (Player *)(pUVar23->mShootJoyStickPos).x;
    if (pPVar15 != (Player *)0x0) {
      bVar3 = Player::GetSeatID(pPVar15,(void *)0x0);
      if (pUVar22 != (UserStateUI *)0x0) {
        UserStateUI::SetPlayerSeatID(pUVar22,(uint)bVar3,(void *)0x0);
        fVar29 = pUVar23->mWaveProcess;
        iVar7 = 0;
        if (fVar29 != 0.0) {
          iVar7 = *(int *)((int)fVar29 + 0xa0);
        }
        if (fVar29 != 0.0 && iVar7 != 0) {
          *(undefined1 *)(iVar7 + 0x41) = 1;
          return;
        }
      }
    }
  }
  uVar33 = func_0x00e899f0();
  puVar21 = (undefined *)((ulonglong)uVar33 >> 0x20);
  pUVar24 = (UserStateUI *)uVar33;
  ppUVar27[-9] = (UserStateUI *)0x23141f;
  ppUVar27[-10] = (UserStateUI *)(ppUVar27 + -6);
  ppUVar27[-0xb] = pUVar22;
  ppUVar27[-0xc] = pUVar23;
  pUVar22 = (UserStateUI *)0x141e8fc;
  if (cRam0141e8fc == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    puVar21 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)pUVar24,puVar21);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar10 != (GameApp *)0x0) {
    pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
    pUVar24->mMaxHp = (int)pGVar11;
    pHVar16 = (HUDBattle *)pUVar24->mWaveProcess;
    pUVar12 = (UnityEngine_GameObject *)0x0;
    if (pHVar16 != (HUDBattle *)0x0) {
      pUVar12 = pHVar16->statePopulation;
    }
    if (pHVar16 != (HUDBattle *)0x0 && pUVar12 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
      pHVar16 = (HUDBattle *)pUVar24->mWaveProcess;
      pUVar12 = (UnityEngine_GameObject *)0x0;
      if (pHVar16 != (HUDBattle *)0x0) {
        pUVar12 = pHVar16->stateTeamScore;
      }
      if (pHVar16 != (HUDBattle *)0x0 && pUVar12 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
        pHVar16 = (HUDBattle *)pUVar24->mWaveProcess;
        pUVar12 = (UnityEngine_GameObject *)0x0;
        if (pHVar16 != (HUDBattle *)0x0) {
          pUVar12 = pHVar16->stateWinScore;
        }
        if (pHVar16 != (HUDBattle *)0x0 && pUVar12 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
          pUVar23 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar23 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar23,3,true,(void *)0x0);
            pHVar16 = (HUDBattle *)pUVar24->mWaveProcess;
            pUVar12 = (UnityEngine_GameObject *)0x0;
            if (pHVar16 != (HUDBattle *)0x0) {
              pUVar12 = pHVar16->stateWinTime;
            }
            if (pHVar16 != (HUDBattle *)0x0 && pUVar12 != (UnityEngine_GameObject *)0x0) {
              UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
              pHVar16 = (HUDBattle *)pUVar24->mWaveProcess;
              __this_08 = (UIGrid *)0x0;
              if (pHVar16 != (HUDBattle *)0x0) {
                __this_08 = pHVar16->stContainer;
              }
              if (pHVar16 != (HUDBattle *)0x0 && __this_08 != (UIGrid *)0x0) {
                UIGrid::Reposition(__this_08,(void *)0x0);
                pUVar22 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                pPVar15 = (Player *)(pUVar24->mShootJoyStickPos).x;
                if ((pPVar15 != (Player *)0x0) &&
                   (iVar7 = Player::get_Team(pPVar15,(void *)0x0), pUVar22 != (UserStateUI *)0x0)) {
                  pUVar22->mTeam = iVar7;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar33 = func_0x00e899f0();
  pUVar23 = (UserStateUI *)uVar33;
  ppUVar27[-0xd] = (UserStateUI *)(VIPVersusHUDBattle::OnUpdate + 1);
  ppUVar27[-0xe] = (UserStateUI *)(ppUVar27 + -10);
  ppUVar27[-0xf] = pUVar24;
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)pUVar23,(void *)((ulonglong)uVar33 >> 0x20));
  uVar33 = CONCAT44(extraout_r1,(HUDBattle *)pUVar23->mWaveProcess);
  if ((HUDBattle *)pUVar23->mWaveProcess == (HUDBattle *)0x0) {
    uVar33 = func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer((HUDBattle *)uVar33,(void *)((ulonglong)uVar33 >> 0x20));
  VersusHUDBattle::UpdateBattleInformation(__this_09,method_02);
  pUVar24 = ppUVar27[-0xf];
  ppUVar27[-0xd] = ppUVar27[-0xd];
  ppUVar27[-0xe] = ppUVar27[-0xe];
  ppUVar27[-0xf] = unaff_r6;
  ppUVar27[-0x10] = pUVar22;
  ppUVar27[-0x11] = pUVar24;
  ppUVar27[-0x12] = unaff_r8;
  *(undefined8 *)(ppUVar27 + -0x14) = unaff_d8;
  pUVar22 = (UserStateUI *)0x141e900;
  if (cRam0141e900 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar10 != (GameApp *)0x0) &&
      (pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0), pGVar11 != (GameWorld *)0x0)) &&
     (pVVar18 = GameWorld::get_VIPClock(pGVar11,(void *)0x0), pVVar18 != (VSClock *)0x0)) {
    iVar7 = VSClock::GetCurrentTimeSeconds(pVVar18,(void *)0x0);
    pGVar11 = (GameWorld *)pUVar23->mMaxHp;
    pUVar23 = (UserStateUI *)0x0;
    if (pGVar11 != (GameWorld *)0x0) {
      iVar13 = GameWorld::get_VIPInPlayerID(pGVar11,(void *)0x0);
      pPVar15 = GameWorld::GetPlayerByUserID(pGVar11,iVar13,(void *)0x0);
      if (pPVar15 == (Player *)0x0) {
        pvVar32 = (void *)0x0;
        pUVar23 = (UserStateUI *)0xffffffff;
        pUVar22 = (UserStateUI *)0xffffffff;
      }
      else {
        pUVar23 = (UserStateUI *)Player::get_Team(pPVar15,(void *)0x0);
        iVar13 = Player::get_Hp(pPVar15,(void *)0x0);
        iVar19 = Player::get_MaxHp(pPVar15,(void *)0x0);
        pUVar22 = (UserStateUI *)(0x32 - iVar7);
        uVar33 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
        uVar2 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
        pvVar32 = (void *)((float)uVar33 / (float)uVar2);
      }
      pUVar24 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar24 != (UserStateUI *)0x0) {
        ppUVar27[-0x15] = (UserStateUI *)0x0;
        UserStateUI::UpdateTimerInfo(pUVar24,(int)pUVar23,(int)pUVar22,fillAmount,pvVar32);
        return;
      }
    }
  }
  __this_10 = (GameSubUI *)func_0x00e899f0();
  ppUVar27[-0x16] = (UserStateUI *)0x231663;
  ppUVar27[-0x17] = (UserStateUI *)(ppUVar27 + -0xe);
  ppUVar27[-0x18] = pUVar22;
  ppUVar27[-0x19] = pUVar23;
  GameSubUI::OnDestroy(__this_10,(void *)0x0);
  __this_10[1].klass = (void *)0x0;
  __this_10[1].monitor = (void *)0x0;
  __this_10[1].GameUI = (GameUI *)0x0;
  __this_10[2].klass = (void *)0x0;
  return;
}



