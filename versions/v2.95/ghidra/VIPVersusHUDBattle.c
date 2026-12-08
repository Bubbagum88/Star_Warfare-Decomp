// VIPVersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void VIPVersusHUDBattle___ctor (VIPVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b73c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusHUDBattle::_ctor(VIPVersusHUDBattle *__this,void *method)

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



// void VIPVersusHUDBattle__OnCreate (VIPVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusHUDBattle::OnCreate(VIPVersusHUDBattle *__this,void *method)

{
  undefined4 uVar1;
  GameApp *pGVar2;
  GameWorld *pGVar3;
  HUDBattle *pHVar4;
  UnityEngine_GameObject *pUVar5;
  UserStateUI *pUVar6;
  UIGrid *__this_00;
  int iVar7;
  VersusHUDBattle *__this_01;
  VersusHUDBattle *__this_02;
  VSClock *__this_03;
  int iVar8;
  Player *__this_04;
  int iVar9;
  int iVar10;
  GameSubUI *__this_05;
  undefined4 extraout_r1;
  void *method_00;
  float fillAmount;
  undefined8 uVar11;
  void *method_01;
  undefined8 uVar12;
  
  if (cRam0141e8fc == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    method = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)__this,method);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 != (GameApp *)0x0) {
    pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
    __this->mGameWorld = pGVar3;
    pHVar4 = __this->mHudBattle;
    pUVar5 = (UnityEngine_GameObject *)0x0;
    if (pHVar4 != (HUDBattle *)0x0) {
      pUVar5 = pHVar4->statePopulation;
    }
    if (pHVar4 != (HUDBattle *)0x0 && pUVar5 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
      pHVar4 = __this->mHudBattle;
      pUVar5 = (UnityEngine_GameObject *)0x0;
      if (pHVar4 != (HUDBattle *)0x0) {
        pUVar5 = pHVar4->stateTeamScore;
      }
      if (pHVar4 != (HUDBattle *)0x0 && pUVar5 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
        pHVar4 = __this->mHudBattle;
        pUVar5 = (UnityEngine_GameObject *)0x0;
        if (pHVar4 != (HUDBattle *)0x0) {
          pUVar5 = pHVar4->stateWinScore;
        }
        if (pHVar4 != (HUDBattle *)0x0 && pUVar5 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
          pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar6 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar6,3,true,(void *)0x0);
            pHVar4 = __this->mHudBattle;
            pUVar5 = (UnityEngine_GameObject *)0x0;
            if (pHVar4 != (HUDBattle *)0x0) {
              pUVar5 = pHVar4->stateWinTime;
            }
            if (pHVar4 != (HUDBattle *)0x0 && pUVar5 != (UnityEngine_GameObject *)0x0) {
              UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
              pHVar4 = __this->mHudBattle;
              __this_00 = (UIGrid *)0x0;
              if (pHVar4 != (HUDBattle *)0x0) {
                __this_00 = pHVar4->stContainer;
              }
              if (pHVar4 != (HUDBattle *)0x0 && __this_00 != (UIGrid *)0x0) {
                UIGrid::Reposition(__this_00,(void *)0x0);
                pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if ((__this->mPlayer != (Player *)0x0) &&
                   (iVar7 = Player::get_Team(__this->mPlayer,(void *)0x0),
                   pUVar6 != (UserStateUI *)0x0)) {
                  pUVar6->mTeam = iVar7;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  __this_01 = (VersusHUDBattle *)uVar12;
  VersusHUDBattle::OnUpdate(__this_01,(void *)((ulonglong)uVar12 >> 0x20));
  uVar12 = CONCAT44(extraout_r1,__this_01->mHudBattle);
  if (__this_01->mHudBattle == (HUDBattle *)0x0) {
    uVar12 = func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer((HUDBattle *)uVar12,(void *)((ulonglong)uVar12 >> 0x20));
  VersusHUDBattle::UpdateBattleInformation(__this_02,method_00);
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
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar2 != (GameApp *)0x0) &&
      (pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0), pGVar3 != (GameWorld *)0x0)) &&
     (__this_03 = GameWorld::get_VIPClock(pGVar3,(void *)0x0), __this_03 != (VSClock *)0x0)) {
    iVar7 = VSClock::GetCurrentTimeSeconds(__this_03,(void *)0x0);
    pGVar3 = __this_01[1].klass;
    if (pGVar3 != (GameWorld *)0x0) {
      iVar8 = GameWorld::get_VIPInPlayerID(pGVar3,(void *)0x0);
      __this_04 = GameWorld::GetPlayerByUserID(pGVar3,iVar8,(void *)0x0);
      if (__this_04 == (Player *)0x0) {
        method_01 = (void *)0x0;
        iVar8 = -1;
        iVar7 = -1;
      }
      else {
        iVar8 = Player::get_Team(__this_04,(void *)0x0);
        iVar9 = Player::get_Hp(__this_04,(void *)0x0);
        iVar10 = Player::get_MaxHp(__this_04,(void *)0x0);
        iVar7 = 0x32 - iVar7;
        uVar12 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
        uVar11 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        method_01 = (void *)((float)uVar12 / (float)uVar11);
      }
      pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar6 != (UserStateUI *)0x0) {
        UserStateUI::UpdateTimerInfo(pUVar6,iVar8,iVar7,fillAmount,method_01);
        return;
      }
    }
  }
  __this_05 = (GameSubUI *)func_0x00e899f0();
  GameSubUI::OnDestroy(__this_05,(void *)0x0);
  __this_05[1].klass = (void *)0x0;
  __this_05[1].monitor = (void *)0x0;
  __this_05[1].GameUI = (GameUI *)0x0;
  __this_05[2].klass = (void *)0x0;
  return;
}



// void VIPVersusHUDBattle__OnUpdate (VIPVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d52c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusHUDBattle::OnUpdate(VIPVersusHUDBattle *__this,void *method)

{
  VersusHUDBattle *__this_00;
  int iVar1;
  GameApp *__this_01;
  GameWorld *pGVar2;
  VSClock *__this_02;
  int iVar3;
  Player *__this_03;
  int iVar4;
  int iVar5;
  UserStateUI *__this_04;
  GameSubUI *__this_05;
  undefined4 extraout_r1;
  void *method_00;
  float fillAmount;
  undefined8 uVar6;
  void *method_01;
  undefined8 uVar7;
  
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)__this,method);
  uVar7 = CONCAT44(extraout_r1,__this->mHudBattle);
  if (__this->mHudBattle == (HUDBattle *)0x0) {
    uVar7 = func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer((HUDBattle *)uVar7,(void *)((ulonglong)uVar7 >> 0x20));
  VersusHUDBattle::UpdateBattleInformation(__this_00,method_00);
  if (cRam0141e900 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_01 != (GameApp *)0x0) &&
      (pGVar2 = GameApp::GetGameWorld(__this_01,(void *)0x0), pGVar2 != (GameWorld *)0x0)) &&
     (__this_02 = GameWorld::get_VIPClock(pGVar2,(void *)0x0), __this_02 != (VSClock *)0x0)) {
    iVar1 = VSClock::GetCurrentTimeSeconds(__this_02,(void *)0x0);
    pGVar2 = __this->mGameWorld;
    if (pGVar2 != (GameWorld *)0x0) {
      iVar3 = GameWorld::get_VIPInPlayerID(pGVar2,(void *)0x0);
      __this_03 = GameWorld::GetPlayerByUserID(pGVar2,iVar3,(void *)0x0);
      if (__this_03 == (Player *)0x0) {
        method_01 = (void *)0x0;
        iVar3 = -1;
        iVar1 = -1;
      }
      else {
        iVar3 = Player::get_Team(__this_03,(void *)0x0);
        iVar4 = Player::get_Hp(__this_03,(void *)0x0);
        iVar5 = Player::get_MaxHp(__this_03,(void *)0x0);
        iVar1 = 0x32 - iVar1;
        uVar7 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        uVar6 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        method_01 = (void *)((float)uVar7 / (float)uVar6);
      }
      __this_04 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (__this_04 != (UserStateUI *)0x0) {
        UserStateUI::UpdateTimerInfo(__this_04,iVar3,iVar1,fillAmount,method_01);
        return;
      }
    }
  }
  __this_05 = (GameSubUI *)func_0x00e899f0();
  GameSubUI::OnDestroy(__this_05,(void *)0x0);
  __this_05[1].klass = (void *)0x0;
  __this_05[1].monitor = (void *)0x0;
  __this_05[1].GameUI = (GameUI *)0x0;
  __this_05[2].klass = (void *)0x0;
  return;
}



// void VIPVersusHUDBattle__UpdateWinTime (VIPVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d554

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusHUDBattle::UpdateWinTime(VIPVersusHUDBattle *__this,void *method)

{
  int iVar1;
  GameApp *__this_00;
  GameWorld *pGVar2;
  VSClock *__this_01;
  int iVar3;
  Player *__this_02;
  int iVar4;
  int iVar5;
  UserStateUI *__this_03;
  GameSubUI *__this_04;
  float fillAmount;
  undefined8 uVar6;
  undefined8 uVar7;
  void *method_00;
  
  if (cRam0141e900 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_00 != (GameApp *)0x0) &&
      (pGVar2 = GameApp::GetGameWorld(__this_00,(void *)0x0), pGVar2 != (GameWorld *)0x0)) &&
     (__this_01 = GameWorld::get_VIPClock(pGVar2,(void *)0x0), __this_01 != (VSClock *)0x0)) {
    iVar1 = VSClock::GetCurrentTimeSeconds(__this_01,(void *)0x0);
    pGVar2 = __this->mGameWorld;
    if (pGVar2 != (GameWorld *)0x0) {
      iVar3 = GameWorld::get_VIPInPlayerID(pGVar2,(void *)0x0);
      __this_02 = GameWorld::GetPlayerByUserID(pGVar2,iVar3,(void *)0x0);
      if (__this_02 == (Player *)0x0) {
        method_00 = (void *)0x0;
        iVar3 = -1;
        iVar1 = -1;
      }
      else {
        iVar3 = Player::get_Team(__this_02,(void *)0x0);
        iVar4 = Player::get_Hp(__this_02,(void *)0x0);
        iVar5 = Player::get_MaxHp(__this_02,(void *)0x0);
        iVar1 = 0x32 - iVar1;
        uVar6 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        uVar7 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        method_00 = (void *)((float)uVar6 / (float)uVar7);
      }
      __this_03 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (__this_03 != (UserStateUI *)0x0) {
        UserStateUI::UpdateTimerInfo(__this_03,iVar3,iVar1,fillAmount,method_00);
        return;
      }
    }
  }
  __this_04 = (GameSubUI *)func_0x00e899f0();
  GameSubUI::OnDestroy(__this_04,(void *)0x0);
  __this_04[1].klass = (void *)0x0;
  __this_04[1].monitor = (void *)0x0;
  __this_04[1].GameUI = (GameUI *)0x0;
  __this_04[2].klass = (void *)0x0;
  return;
}



// void VIPVersusHUDBattle__OnDestroy (VIPVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d664

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusHUDBattle::OnDestroy(VIPVersusHUDBattle *__this,void *method)

{
  GameSubUI::OnDestroy((GameSubUI *)__this,(void *)0x0);
  __this->mPlayer = (Player *)0x0;
  __this->mUserState = (UserState *)0x0;
  __this->mHudBattle = (HUDBattle *)0x0;
  __this->mGameWorld = (GameWorld *)0x0;
  return;
}



// void VIPVersusHUDBattle__DoAutoBalance (VIPVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusHUDBattle::DoAutoBalance(VIPVersusHUDBattle *__this,void *method)

{
  char cVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_Vector3 position;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 UVar3;
  undefined *puVar4;
  byte bVar5;
  bool bVar6;
  UserStateUI *pUVar7;
  int iVar8;
  HUDBattle *pHVar9;
  StateWaitVSRebirth *pSVar10;
  Player *__this_03;
  System_String *pSVar11;
  RemotePlayer *__this_04;
  undefined4 uVar12;
  undefined4 extraout_r0;
  Weapon *extraout_r0_00;
  UnityEngine_Camera *__this_05;
  UnityEngine_Camera *__this_06;
  void *pvVar13;
  UnityEngine_Collider *__this_07;
  UnityEngine_GameObject *pUVar14;
  UnityEngine_Collider *pUVar15;
  GameApp *pGVar16;
  GameWorld *pGVar17;
  LocalPlayer *__this_08;
  int iVar18;
  int *piVar19;
  GameSubUI *__this_09;
  GameUI *pGVar20;
  void **ppvVar21;
  System_String *str2;
  void *__this_10;
  UserState *__this_11;
  OperatingInfo *pOVar22;
  undefined4 extraout_r1;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 uVar23;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar24;
  RemotePlayer *userID;
  void **ppvVar25;
  UnityEngine_CharacterController *pUVar26;
  UnityEngine_Collider *unaff_r8;
  RemotePlayer *unaff_r10;
  void ***pppvVar27;
  void **ppvVar28;
  int *piVar29;
  UnityEngine_ReferenceData *pUVar30;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float distance;
  undefined4 extraout_s1;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  float x;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  undefined8 uVar31;
  ulonglong uVar32;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 a;
  void **ppvStackY_138;
  UnityEngine_CharacterController UStackY_134;
  float fVar33;
  float fVar34;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar35;
  RemotePlayer *method_05;
  undefined4 uStack_100;
  undefined8 uStack_fc;
  undefined1 auStack_f4 [12];
  UnityEngine_Transform UStack_e8;
  undefined4 uStack_d8;
  void *pvStack_d4;
  undefined8 uStack_d0;
  float fStack_c8;
  undefined1 auStack_c4 [24];
  void *pvStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [4];
  void *pvStack_9c;
  undefined1 auStack_98 [8];
  UnityEngine_RaycastHit UStack_90;
  float fStack_64;
  void *pvStack_60;
  float fStack_5c;
  UnityEngine_Collider *pUStack_58;
  float fStack_54;
  float fStack_50;
  undefined8 uStack_4c;
  float fStack_44;
  UnityEngine_Transform *pUStack_20;
  VIPVersusHUDBattle *pVStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  pUVar7 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((__this->mPlayer != (Player *)0x0) &&
     (iVar8 = Player::get_Team(__this->mPlayer,(void *)0x0), pUVar7 != (UserStateUI *)0x0)) {
    UserStateUI::SetTeam(pUVar7,iVar8,(void *)0x0);
    pUVar7 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (__this->mPlayer != (Player *)0x0) {
      bVar5 = Player::GetSeatID(__this->mPlayer,(void *)0x0);
      if (pUVar7 != (UserStateUI *)0x0) {
        UserStateUI::SetPlayerSeatID(pUVar7,(uint)bVar5,(void *)0x0);
        pHVar9 = __this->mHudBattle;
        pSVar10 = (StateWaitVSRebirth *)0x0;
        if (pHVar9 != (HUDBattle *)0x0) {
          pSVar10 = pHVar9->StateWaitVSRebirth;
        }
        if (pHVar9 != (HUDBattle *)0x0 && pSVar10 != (StateWaitVSRebirth *)0x0)
        goto StateWaitVSRebirth_DoAutoBalance;
      }
    }
  }
  __this_03 = (Player *)func_0x00e899f0();
  uStack_14 = 3.222453e-39;
  pUStack_20 = (UnityEngine_Transform *)0x0;
  iVar8 = *(int *)&__this_03->seatID;
  if (iVar8 != 0) {
    __this_03 = (Player *)__this_03->cc;
  }
  pVStack_1c = __this;
  fStack_18 = (float)((int)register0x00000054 + -8);
  if (iVar8 != 0 && __this_03 != (Player *)0x0) {
    pSVar10 = *(StateWaitVSRebirth **)(iVar8 + 0xa0);
    pUStack_20 = (UnityEngine_Transform *)Player::GetVSRebirthRemainingTime(__this_03,(void *)0x0);
    pSVar11 = System.Int32::ToString((int)&pUStack_20,(void *)0x0);
    if (pSVar10 != (StateWaitVSRebirth *)0x0) {
      StateWaitVSRebirth::SetCountdownValue(pSVar10,pSVar11,(void *)0x0);
      return;
    }
  }
  __this_04 = (RemotePlayer *)func_0x00e899f0();
  userID = (RemotePlayer *)0x141e90c;
  if (cRam0141e90c == '\0') {
    uVar12 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar12;
    cRam0141e90c = '\x01';
  }
  UStack_90.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_90.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_90.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_64 = 0.0;
  uStack_4c._0_4_ = 0.0;
  uStack_4c._4_4_ = 0.0;
  fStack_50 = 0.0;
  fStack_44 = 0.0;
  fStack_54 = 0.0;
  UStack_90.m_Normal.y = 0.0;
  UStack_90.m_Point.x = 0.0;
  UStack_90.m_Normal.z = UStack_90.m_Point.y;
  UStack_90.m_FaceID = (int)UStack_90.m_Point.z;
  UStack_90.m_Distance = UStack_90.m_Normal.x;
  UStack_90.m_UV.x = UStack_90.m_Point.y;
  UStack_90.m_UV.y = UStack_90.m_Point.z;
  UStack_90.m_Collider = (UnityEngine_Collider *)UStack_90.m_Normal.x;
  pvStack_60 = (void *)UStack_90.m_Point.y;
  fStack_5c = UStack_90.m_Point.z;
  pUStack_58 = (UnityEngine_Collider *)UStack_90.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar31 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_s3,__this_04->weapon),
                          2,0x20);
  if ((float)uVar31 <= 0.2) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_04->weapon = extraout_r0_00;
  __this_05 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_05 != (UnityEngine_Camera *)0x0) {
    method_05 = __this_04;
    unaff_r10 = (RemotePlayer *)
                UnityEngine.Component::get_transform((UnityEngine_Component *)__this_05,(void *)0x0)
    ;
    __this_06 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((__this_06 != (UnityEngine_Camera *)0x0) &&
       (__this_04 = (RemotePlayer *)
                    UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)__this_06,*(void **)PTR_DAT_0127ca88),
       __this_04 != (RemotePlayer *)0x0)) {
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)auStack_98,__this_04);
      userID = (RemotePlayer *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      UVar2 = ThirdPersonStandardCameraScript::get_ReticlePosition
                        ((ThirdPersonStandardCameraScript *)auStack_a0,__this_04);
      uVar31 = FixedToFP(CONCAT44(userID,userID),0,0,0,0x20);
      uStack_a8 = 0;
      pvStack_ac = (void *)0x0;
      uVar31 = FloatVectorSub(uVar31,CONCAT44(UVar2.y,pvStack_9c),2,0x20);
      uStack_a4 = 0;
      UVar3.z = extraout_s2;
      UVar3.x = (float)(int)uVar31;
      UVar3.y = (float)(int)((ulonglong)uVar31 >> 0x20);
      UnityEngine.Vector3::_ctor(UVar3,x,y,z,&pvStack_ac);
      position.y = (float)extraout_s1;
      position.x = (float)extraout_s0;
      position.z = extraout_s2_00;
      UnityEngine.Camera::ScreenToWorldPoint
                ((UnityEngine_Camera *)(auStack_c4 + 0xc),position,__this_05);
      unaff_r8 = (UnityEngine_Collider *)0x0;
      if (unaff_r10 != (RemotePlayer *)0x0) {
        UVar3 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_c4,unaff_r10);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3_00;
        b.z = extraout_s5;
        UVar3 = UnityEngine.Vector3::op_Subtraction(&uStack_d0,UVar3,b,(void *)0x0);
        fStack_44 = fStack_c8;
        uStack_4c._0_4_ = (float)uStack_d0;
        uStack_4c._4_4_ = uStack_d0._4_4_;
        UnityEngine.Vector3::get_normalized(UVar3,&UStack_e8.m_UnityRuntimeReferenceData.cachedPtr);
        UVar3 = UnityEngine.Transform::get_position(&UStack_e8,unaff_r10);
        a.z = extraout_s3_01;
        a.x = UVar3.y;
        a.y = UVar3.z;
        UVar3 = UnityEngine.Vector3::op_Multiply(auStack_f4,UVar3.x,a,(void *)0x0);
        b_00.y = (float)extraout_s4_00;
        b_00.x = (float)a.z;
        b_00.z = extraout_s5_00;
        UVar3 = UnityEngine.Vector3::op_Addition(&uStack_100,UVar3,b_00,(void *)0x0);
        __this_00.m_Direction.z = (float)uStack_d8;
        __this_00.m_Direction.y = (float)UStack_e8.m_UnityRuntimeReferenceData.cachedPtr;
        __this_00.m_Origin.y = (float)uStack_100;
        __this_00.m_Origin.x = (float)&fStack_64;
        __this_00.m_Origin.z = (float)(undefined4)uStack_fc;
        __this_00.m_Direction.x = (float)uStack_fc._4_4_;
        direction.y = (float)b_00.y;
        direction.x = (float)extraout_s3_02;
        direction.z = b_00.z;
        UnityEngine.Ray::_ctor(__this_00,UVar3,direction,pvStack_d4);
        fVar34 = fStack_50;
        fVar33 = fStack_54;
        unaff_r8 = pUStack_58;
        puVar4 = PTR_DAT_0127cc1c;
        iVar8 = *(int *)PTR_DAT_0127cc1c;
        ray.m_Origin.y = (float)pvStack_60;
        ray.m_Origin.x = fStack_64;
        ray.m_Origin.z = fStack_5c;
        distance = extraout_s0_00;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          distance = (float)func_0x00e97f1c();
          iVar8 = *(int *)puVar4;
        }
        iVar8 = *(int *)(iVar8 + 0x50);
        uVar12 = 0x447a0000;
        hitInfo = &UStack_90;
        __this_04 = (RemotePlayer *)0x1;
        userID = (RemotePlayer *)
                 (1 << (*(uint *)(iVar8 + 8) & 0x1f) |
                 1 << (*(uint *)(iVar8 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar8 + 4) & 0x1f));
        unaff_r10 = (RemotePlayer *)0x0;
        uVar35 = 0;
        pvVar13 = (void *)(1 << (*(uint *)(iVar8 + 0x40) & 0x1f) |
                          1 << (*(uint *)(iVar8 + 0x24) & 0x1f) | (uint)userID);
        ray.m_Direction.y = fVar33;
        ray.m_Direction.x = (float)unaff_r8;
        ray.m_Direction.z = fVar34;
        pUVar15 = unaff_r8;
        bVar6 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,distance,0x447a0000,pvVar13);
        if (!bVar6) {
LAB_00231ab6:
          unaff_r10 = (RemotePlayer *)0x0;
          userID = (RemotePlayer *)0x0;
          goto LAB_00231aee;
        }
        __this_01.m_Normal.z = fVar33;
        __this_01.m_Normal.y = (float)pUVar15;
        __this_01.m_FaceID = (int)fVar34;
        __this_01.m_Distance = (float)hitInfo;
        __this_01.m_UV.x = (float)uVar12;
        __this_01.m_UV.y = (float)pvVar13;
        __this_01.m_Collider = (UnityEngine_Collider *)uVar35;
        __this_01.m_Point.y = 0.0;
        __this_01.m_Point.x = (float)&UStack_90;
        __this_01.m_Normal.x = (float)extraout_r3;
        __this_01.m_Point.z = (float)extraout_r2;
        __this_07 = UnityEngine.RaycastHit::get_collider(__this_01,method_05);
        if ((__this_07 != (UnityEngine_Collider *)0x0) &&
           (pUVar14 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this_07,(void *)0x0),
           unaff_r8 = (UnityEngine_Collider *)puVar4, pUVar14 != (UnityEngine_GameObject *)0x0)) {
          userID = (RemotePlayer *)UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
          iVar8 = *(int *)puVar4;
          uVar23 = extraout_r2_00;
          uVar24 = extraout_r3_00;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar4;
            uVar23 = extraout_r2_01;
            uVar24 = extraout_r3_01;
          }
          __this_04 = *(RemotePlayer **)(*(int *)(iVar8 + 0x50) + 0x24);
          __this_02.m_Normal.z = fVar33;
          __this_02.m_Normal.y = (float)pUVar15;
          __this_02.m_FaceID = (int)fVar34;
          __this_02.m_Distance = (float)hitInfo;
          __this_02.m_UV.x = (float)uVar12;
          __this_02.m_UV.y = (float)pvVar13;
          __this_02.m_Collider = (UnityEngine_Collider *)uVar35;
          __this_02.m_Point.y = 0.0;
          __this_02.m_Point.x = (float)&UStack_90;
          __this_02.m_Normal.x = (float)uVar24;
          __this_02.m_Point.z = (float)uVar23;
          pUVar15 = UnityEngine.RaycastHit::get_collider(__this_02,method_05);
          if ((pUVar15 != (UnityEngine_Collider *)0x0) &&
             (pUVar14 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar15,(void *)0x0),
             pUVar14 != (UnityEngine_GameObject *)0x0)) {
            if (userID == __this_04) {
              pSVar11 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
              userID = (RemotePlayer *)System.Int32::Parse((void *)0x0,pSVar11,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar16 == (GameApp *)0x0) ||
                 (pGVar17 = GameApp::GetGameWorld(pGVar16,(void *)0x0), pGVar17 == (GameWorld *)0x0)
                 ) goto LAB_00231b4c;
              __this_04 = GameWorld::GetRemotePlayerByUserID(pGVar17,(int)userID,(void *)0x0);
              if ((__this_04 == (RemotePlayer *)0x0) ||
                 (bVar6 = Player::InPlayingState((Player *)__this_04,(void *)0x0), !bVar6))
              goto LAB_00231ab6;
              bVar6 = Player::IsSameTeam((Player *)__this_04,(Player *)method_05->cc,(void *)0x0);
              if (bVar6 != 0) {
                __this_04 = (RemotePlayer *)0x0;
              }
              userID = (RemotePlayer *)(bVar6 ^ 1);
              unaff_r10 = __this_04;
            }
            else {
              unaff_r10 = (RemotePlayer *)0x0;
              iVar8 = UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
              iVar18 = *(int *)puVar4;
              if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar18 = *(int *)puVar4;
              }
              userID = (RemotePlayer *)0x0;
              if (iVar8 == *(int *)(*(int *)(iVar18 + 0x50) + 0x40)) {
                userID = (RemotePlayer *)0x1;
              }
            }
LAB_00231aee:
            pUVar7 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if (pUVar7 != (UserStateUI *)0x0) {
              UserStateUI::SetAim(pUVar7,SUB41(userID,0),(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (((pGVar16 != (GameApp *)0x0) &&
                  (pGVar17 = GameApp::GetGameWorld(pGVar16,(void *)0x0), pGVar17 != (GameWorld *)0x0
                  )) && (__this_08 = GameWorld::GetPlayer(pGVar17,(void *)0x0),
                        __this_08 != (LocalPlayer *)0x0)) {
                LocalPlayer::SetAimPlayer(__this_08,unaff_r10,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00231b4c:
  func_0x00e899f0();
  pUVar26 = userID->cc;
  piVar29 = &userID->userID;
  ppvVar21 = &userID->playerTransform[-5].monitor;
  UStackY_134.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x231b51;
  pUVar30 = &UStackY_134.m_UnityRuntimeReferenceData;
  iVar18 = *(int *)((int)userID->klass + 0x18);
  iVar8 = 0;
  if (iVar18 != 0) {
    iVar8 = *(int *)(iVar18 + 0xa0);
  }
  UStackY_134.m_UnityRuntimeReferenceData.instanceID = (int)pUVar26;
  if (iVar18 == 0 || iVar8 == 0) {
    iVar8 = func_0x00e899f0(iVar8,extraout_r1,userID->monitor,
                            ((UnityEngine_ReferenceData *)&userID->playerObj)->instanceID);
    UStackY_134.monitor = VersusHUDBattle::WaitVSRebirthEnd + 1;
    iVar8 = *(int *)(iVar8 + 0x18);
    piVar19 = (int *)0x0;
    if (iVar8 != 0) {
      piVar19 = *(int **)(iVar8 + 0xa0);
    }
    UStackY_134.klass = pUVar30;
    if (iVar8 == 0 || piVar19 == (int *)0x0) {
      iVar8 = func_0x00e899f0();
      ppvStackY_138 = (void **)(VersusHUDBattle::OnVSRebirth + 1);
      iVar18 = *(int *)(iVar8 + 0x18);
      iVar8 = 0;
      if (iVar18 != 0) {
        iVar8 = *(int *)(iVar18 + 0xa0);
      }
      if (iVar18 == 0 || iVar8 == 0) {
        __this_09 = (GameSubUI *)func_0x00e899f0();
        GameSubUI::OnHide(__this_09,(void *)0x0);
        pGVar20 = __this_09[1].GameUI;
        pSVar10 = (StateWaitVSRebirth *)0x0;
        if (pGVar20 != (GameUI *)0x0) {
          pSVar10 = *(StateWaitVSRebirth **)
                     ((int)&pGVar20[3].m_UnityRuntimeReferenceData.instanceID + 2);
        }
        if (pGVar20 != (GameUI *)0x0 && pSVar10 != (StateWaitVSRebirth *)0x0) {
          StateWaitVSRebirth::Hide(pSVar10,(void *)0x0);
          pUVar7 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar7 != (UserStateUI *)0x0) {
            uVar32 = ZEXT48(pUVar7);
            goto UserStateUI_SetUsedRiviveTimes;
          }
        }
        uVar12 = func_0x00e899f0();
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(uVar12);
        return;
      }
      ppvStackY_138 = (void **)(VersusHUDBattle::OnVSRebirth + 1);
      if (*(char *)(iVar8 + 0x40) == '\0') {
        return;
      }
      *(undefined1 *)(iVar8 + 0x40) = 0;
      if (*(UserState **)(iVar8 + 0x3c) != (UserState *)0x0) {
        iVar18 = UserState::GetMithril(*(UserState **)(iVar8 + 0x3c),(void *)0x0);
        if (iVar18 < 1) {
          return;
        }
        if (*(UserState **)(iVar8 + 0x3c) != (UserState *)0x0) {
          UserState::BuyWithMithril(*(UserState **)(iVar8 + 0x3c),1,(void *)0x0);
          pUVar7 = UserStateUI::GetInstance(__this_10,method_03);
          __this_11 = (UserState *)UserStateUI::GetInstance(pUVar7,method_04);
          if (__this_11 != (UserState *)0x0) {
            if (pUVar7 != (UserStateUI *)0x0) {
              pUVar7->mUsedRiviveTimes = *(int *)&__this_11->bTwitter + 1;
              __this_11 = *(UserState **)(iVar8 + 0x3c);
            }
            if ((pUVar7 != (UserStateUI *)0x0 && __this_11 != (UserState *)0x0) &&
               (pOVar22 = UserState::get_OperInfo(__this_11,(void *)0x0),
               pOVar22 != (OperatingInfo *)0x0)) {
              pOVar22->MithrilRebirthTime = pOVar22->MithrilRebirthTime + 1;
              return;
            }
          }
        }
      }
      uVar32 = func_0x00e899f0();
UserStateUI_SetUsedRiviveTimes:
      *(int *)((int)uVar32 + 0x88) = (int)(uVar32 >> 0x20);
      return;
    }
    UStackY_134.monitor = VersusHUDBattle::WaitVSRebirthEnd + 1;
    pUVar26 = &UStackY_134;
    pppvVar27 = &ppvStackY_138;
    *(undefined1 *)((int)piVar19 + 0x41) = 0;
    ppvStackY_138 = (void **)piVar29;
    if (((UserState *)piVar19[5] != (UserState *)0x0) &&
       (pUVar14 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)piVar19[5],(void *)0x0),
       pUVar14 != (UnityEngine_GameObject *)0x0)) {
      UnityEngine.GameObject::SetActive(pUVar14,false,(void *)0x0);
      if (((UnityEngine_Component *)piVar19[6] != (UnityEngine_Component *)0x0) &&
         (pUVar14 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)piVar19[6],(void *)0x0),
         pUVar14 != (UnityEngine_GameObject *)0x0)) {
        UnityEngine.GameObject::SetActive(pUVar14,false,(void *)0x0);
        if (((UnityEngine_Component *)piVar19[7] != (UnityEngine_Component *)0x0) &&
           (pUVar14 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)piVar19[7],(void *)0x0),
           pUVar14 != (UnityEngine_GameObject *)0x0)) {
          UnityEngine.GameObject::SetActive(pUVar14,false,(void *)0x0);
          if (((UnityEngine_Component *)piVar19[8] != (UnityEngine_Component *)0x0) &&
             (pUVar14 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)piVar19[8],(void *)0x0),
             pUVar14 != (UnityEngine_GameObject *)0x0)) {
            UnityEngine.GameObject::SetActive(pUVar14,false,(void *)0x0);
            if (((UnityEngine_Component *)piVar19[9] != (UnityEngine_Component *)0x0) &&
               (pUVar14 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)piVar19[9],(void *)0x0),
               pUVar14 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar14,false,(void *)0x0);
              if (((UnityEngine_Component *)piVar19[10] != (UnityEngine_Component *)0x0) &&
                 (pUVar14 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)piVar19[10],(void *)0x0),
                 pUVar14 != (UnityEngine_GameObject *)0x0)) {
                UnityEngine.GameObject::SetActive(pUVar14,false,(void *)0x0);
                if (((UnityEngine_Component *)piVar19[0xb] != (UnityEngine_Component *)0x0) &&
                   (pUVar14 = UnityEngine.Component::get_gameObject
                                        ((UnityEngine_Component *)piVar19[0xb],(void *)0x0),
                   pUVar14 != (UnityEngine_GameObject *)0x0)) {
                  UnityEngine.GameObject::SetActive(pUVar14,false,(void *)0x0);
                  if (((Timer *)piVar19[0xc] != (Timer *)0x0) &&
                     (pUVar14 = UnityEngine.Component::get_gameObject
                                          ((UnityEngine_Component *)piVar19[0xc],(void *)0x0),
                     pUVar14 != (UnityEngine_GameObject *)0x0)) {
                    UnityEngine.GameObject::SetActive(pUVar14,false,(void *)0x0);
                    if (((UnityEngine_GameObject *)piVar19[0xd] != (UnityEngine_GameObject *)0x0) &&
                       (pUVar14 = UnityEngine.GameObject::get_gameObject
                                            ((UnityEngine_GameObject *)piVar19[0xd],(void *)0x0),
                       pUVar14 != (UnityEngine_GameObject *)0x0)) {
                      ppvStackY_138 = ppvVar21;
                      if (pcRam01423e94 == (code *)0x0) {
                        pcRam01423e94 =
                             (code *)func_0x00e8c184(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*pcRam01423e94)(pUVar14,0);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    ppvVar28 = (void **)(StateWaitVSRebirth::Show + 1);
    iVar8 = func_0x00e899f0();
  }
  else {
    ppvVar28 = (void **)0x231b51;
    pppvVar27 = (void ***)(auStack_f4 + -0x30);
    piVar19 = piVar29;
  }
  pppvVar27[-1] = ppvVar28;
  pppvVar27[-2] = &pUVar26->klass;
  pppvVar27[-3] = &__this_04->klass;
  pppvVar27[-4] = (void **)piVar19;
  if ((*(UnityEngine_Component **)(iVar8 + 0x14) != (UnityEngine_Component *)0x0) &&
     (pUVar14 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(iVar8 + 0x14),(void *)0x0),
     pUVar14 != (UnityEngine_GameObject *)0x0)) {
    UnityEngine.GameObject::SetActive(pUVar14,true,(void *)0x0);
    if (*(UnityEngine_Component **)(iVar8 + 0x18) != (UnityEngine_Component *)0x0) {
      cVar1 = *(char *)(iVar8 + 0x41);
      pUVar14 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(iVar8 + 0x18),(void *)0x0);
      if (pUVar14 != (UnityEngine_GameObject *)0x0) {
        if (cVar1 == '\0') {
          UnityEngine.GameObject::SetActive(pUVar14,true,(void *)0x0);
          if ((*(UnityEngine_Component **)(iVar8 + 0x1c) != (UnityEngine_Component *)0x0) &&
             (pUVar14 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(iVar8 + 0x1c),(void *)0x0),
             pUVar14 != (UnityEngine_GameObject *)0x0)) {
            bVar6 = false;
            goto LAB_002382e2;
          }
        }
        else {
          UnityEngine.GameObject::SetActive(pUVar14,false,(void *)0x0);
          if ((*(UnityEngine_Component **)(iVar8 + 0x1c) != (UnityEngine_Component *)0x0) &&
             (pUVar14 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(iVar8 + 0x1c),(void *)0x0),
             pUVar14 != (UnityEngine_GameObject *)0x0)) {
            bVar6 = true;
LAB_002382e2:
            UnityEngine.GameObject::SetActive(pUVar14,bVar6,(void *)0x0);
            if ((*(UnityEngine_Component **)(iVar8 + 0x2c) != (UnityEngine_Component *)0x0) &&
               (pUVar14 = UnityEngine.Component::get_gameObject
                                    (*(UnityEngine_Component **)(iVar8 + 0x2c),(void *)0x0),
               pUVar14 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar14,true,(void *)0x0);
              if (*(UserState **)(iVar8 + 0x3c) != (UserState *)0x0) {
                pvVar13 = (void *)UserState::GetMithril(*(UserState **)(iVar8 + 0x3c),(void *)0x0);
                if ((int)pvVar13 < 1) {
                  if ((*(UnityEngine_Component **)(iVar8 + 0x20) != (UnityEngine_Component *)0x0) &&
                     (pUVar14 = UnityEngine.Component::get_gameObject
                                          (*(UnityEngine_Component **)(iVar8 + 0x20),(void *)0x0),
                     pUVar14 != (UnityEngine_GameObject *)0x0)) {
                    UnityEngine.GameObject::SetActive(pUVar14,true,(void *)0x0);
                    if ((*(UnityEngine_Component **)(iVar8 + 0x24) != (UnityEngine_Component *)0x0)
                       && (pUVar14 = UnityEngine.Component::get_gameObject
                                               (*(UnityEngine_Component **)(iVar8 + 0x24),
                                                (void *)0x0),
                          pUVar14 != (UnityEngine_GameObject *)0x0)) {
                      UnityEngine.GameObject::SetActive(pUVar14,false,(void *)0x0);
                      if ((*(UnityEngine_Component **)(iVar8 + 0x28) != (UnityEngine_Component *)0x0
                          ) && (pUVar14 = UnityEngine.Component::get_gameObject
                                                    (*(UnityEngine_Component **)(iVar8 + 0x28),
                                                     (void *)0x0),
                               pUVar14 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar14,false,(void *)0x0);
                        if ((*(UnityEngine_GameObject **)(iVar8 + 0x34) !=
                             (UnityEngine_GameObject *)0x0) &&
                           (pUVar14 = UnityEngine.GameObject::get_gameObject
                                                (*(UnityEngine_GameObject **)(iVar8 + 0x34),
                                                 (void *)0x0),
                           pUVar14 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar14,false,(void *)0x0);
                          if ((*(UnityEngine_Component **)(iVar8 + 0x30) !=
                               (UnityEngine_Component *)0x0) &&
                             (pUVar14 = UnityEngine.Component::get_gameObject
                                                  (*(UnityEngine_Component **)(iVar8 + 0x30),
                                                   (void *)0x0),
                             pUVar14 != (UnityEngine_GameObject *)0x0)) {
LAB_0023846e:
                            UnityEngine.GameObject::SetActive(pUVar14,false,(void *)0x0);
                            ppvVar28 = pppvVar27[-4];
                            ppvVar25 = pppvVar27[-3];
                            pppvVar27[-1] = pppvVar27[-1];
                            pppvVar27[-2] = pppvVar27[-2];
                            pppvVar27[-3] = ppvVar21;
                            pppvVar27[-4] = ppvVar25;
                            pppvVar27[-5] = ppvVar28;
                            pppvVar27[-6] = &unaff_r10->klass;
                            pppvVar27[-7] = &unaff_r8->klass;
                            if (cRam0141e990 == '\0') {
                              uVar12 = func_0x00e8e7f8(1);
                              *(undefined4 *)PTR_DAT_0127c380 = uVar12;
                              uVar12 = func_0x00e8f1d0(0x8f);
                              cRam0141e990 = '\x01';
                              *(undefined4 *)PTR_DAT_0127c93c = uVar12;
                            }
                            pppvVar27[-8] = (void **)0x0;
                            if (*(UserState **)(iVar8 + 0x3c) != (UserState *)0x0) {
                              pvVar13 = (void *)UserState::GetMithril
                                                          (*(UserState **)(iVar8 + 0x3c),(void *)0x0
                                                          );
                              if ((int)pvVar13 < 1) {
                                return;
                              }
                              pUVar7 = UserStateUI::GetInstance(pvVar13,method_01);
                              if (pUVar7 != (UserStateUI *)0x0) {
                                piVar29 = (int *)(iVar8 + 0x38);
                                if (*piVar29 <= pUVar7->mUsedRiviveTimes) {
                                  return;
                                }
                                if (*(UserState **)(iVar8 + 0x3c) != (UserState *)0x0) {
                                  pvVar13 = (void *)UserState::GetMithril
                                                              (*(UserState **)(iVar8 + 0x3c),
                                                               (void *)0x0);
                                  iVar18 = *piVar29;
                                  pUVar7 = UserStateUI::GetInstance(pvVar13,method_02);
                                  if (pUVar7 != (UserStateUI *)0x0) {
                                    ppvVar21 = (void **)UnityEngine.Mathf::Min
                                                                  ((void *)0x0,(int)pvVar13,
                                                                   iVar18 - pUVar7->mUsedRiviveTimes
                                                                   ,(void *)0x0);
                                    pppvVar27[-8] = ppvVar21;
                                    pSVar11 = System.Int32::ToString
                                                        ((int)(pppvVar27 + -8),(void *)0x0);
                                    str2 = System.Int32::ToString((int)piVar29,(void *)0x0);
                                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pppvVar27[-9] = (void **)0x0;
                                    pSVar11 = System.String::Concat
                                                        ((void *)0x0,pSVar11,
                                                         *(System_String **)PTR_DAT_0127c93c,str2,
                                                         pppvVar27[-9]);
                                    if (*(UILabel **)(iVar8 + 0x30) != (UILabel *)0x0) {
                                      UILabel::set_text(*(UILabel **)(iVar8 + 0x30),pSVar11,
                                                        (void *)0x0);
                                      return;
                                    }
                                  }
                                }
                              }
                            }
                            pSVar10 = (StateWaitVSRebirth *)func_0x00e899f0();
StateWaitVSRebirth_DoAutoBalance:
                            pSVar10->mIsAutoBalanced = true;
                            return;
                          }
                        }
                      }
                    }
                  }
                }
                else {
                  pUVar7 = UserStateUI::GetInstance(pvVar13,method_00);
                  if (pUVar7 != (UserStateUI *)0x0) {
                    if (pUVar7->mUsedRiviveTimes < *(int *)(iVar8 + 0x38)) {
                      if ((*(UnityEngine_Component **)(iVar8 + 0x24) != (UnityEngine_Component *)0x0
                          ) && (pUVar14 = UnityEngine.Component::get_gameObject
                                                    (*(UnityEngine_Component **)(iVar8 + 0x24),
                                                     (void *)0x0),
                               pUVar14 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar14,true,(void *)0x0);
                        if ((*(UnityEngine_Component **)(iVar8 + 0x28) !=
                             (UnityEngine_Component *)0x0) &&
                           (pUVar14 = UnityEngine.Component::get_gameObject
                                                (*(UnityEngine_Component **)(iVar8 + 0x28),
                                                 (void *)0x0),
                           pUVar14 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar14,false,(void *)0x0);
                          if ((*(UnityEngine_GameObject **)(iVar8 + 0x34) !=
                               (UnityEngine_GameObject *)0x0) &&
                             (pUVar14 = UnityEngine.GameObject::get_gameObject
                                                  (*(UnityEngine_GameObject **)(iVar8 + 0x34),
                                                   (void *)0x0),
                             pUVar14 != (UnityEngine_GameObject *)0x0)) {
                            UnityEngine.GameObject::SetActive(pUVar14,true,(void *)0x0);
                            if ((*(UnityEngine_Component **)(iVar8 + 0x30) !=
                                 (UnityEngine_Component *)0x0) &&
                               (pUVar14 = UnityEngine.Component::get_gameObject
                                                    (*(UnityEngine_Component **)(iVar8 + 0x30),
                                                     (void *)0x0),
                               pUVar14 != (UnityEngine_GameObject *)0x0)) {
                              bVar6 = true;
LAB_0023845a:
                              UnityEngine.GameObject::SetActive(pUVar14,bVar6,(void *)0x0);
                              if (*(UnityEngine_Component **)(iVar8 + 0x20) !=
                                  (UnityEngine_Component *)0x0) {
                                pUVar14 = UnityEngine.Component::get_gameObject
                                                    (*(UnityEngine_Component **)(iVar8 + 0x20),
                                                     (void *)0x0);
                                if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_00238484;
                                goto LAB_0023846e;
                              }
                            }
                          }
                        }
                      }
                    }
                    else if ((*(UnityEngine_Component **)(iVar8 + 0x28) !=
                              (UnityEngine_Component *)0x0) &&
                            (pUVar14 = UnityEngine.Component::get_gameObject
                                                 (*(UnityEngine_Component **)(iVar8 + 0x28),
                                                  (void *)0x0),
                            pUVar14 != (UnityEngine_GameObject *)0x0)) {
                      UnityEngine.GameObject::SetActive(pUVar14,true,(void *)0x0);
                      if ((*(UnityEngine_Component **)(iVar8 + 0x24) != (UnityEngine_Component *)0x0
                          ) && (pUVar14 = UnityEngine.Component::get_gameObject
                                                    (*(UnityEngine_Component **)(iVar8 + 0x24),
                                                     (void *)0x0),
                               pUVar14 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar14,false,(void *)0x0);
                        if ((*(UnityEngine_GameObject **)(iVar8 + 0x34) !=
                             (UnityEngine_GameObject *)0x0) &&
                           (pUVar14 = UnityEngine.GameObject::get_gameObject
                                                (*(UnityEngine_GameObject **)(iVar8 + 0x34),
                                                 (void *)0x0),
                           pUVar14 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar14,false,(void *)0x0);
                          if ((*(UnityEngine_Component **)(iVar8 + 0x30) !=
                               (UnityEngine_Component *)0x0) &&
                             (pUVar14 = UnityEngine.Component::get_gameObject
                                                  (*(UnityEngine_Component **)(iVar8 + 0x30),
                                                   (void *)0x0),
                             pUVar14 != (UnityEngine_GameObject *)0x0)) {
                            bVar6 = false;
                            goto LAB_0023845a;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_00238484:
  func_0x00e899f0();
  return;
}



