// VersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void VersusHUDBattle___ctor (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22940c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::_ctor(VersusHUDBattle *__this,void *method)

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



// void VersusHUDBattle__OnCreate (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2294f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::OnCreate(VersusHUDBattle *__this,void *method)

{
  bool isTeamMode;
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  UserState *pUVar5;
  GameWorld *__this_00;
  LocalPlayer *pLVar6;
  UserStateUI *pUVar7;
  GameMode *__this_01;
  GameUI *pGVar8;
  HUDBattle *pHVar9;
  UnityEngine_GameObject *pUVar10;
  Lobby *__this_02;
  
  if (cRam0141e904 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3ee);
    *(undefined4 *)PTR_DAT_0127edc0 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    cRam0141e904 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 != (GameApp *)0x0) {
    pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0);
    __this->mUserState = pUVar5;
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar4 != (GameApp *)0x0) &&
       (__this_00 = GameApp::GetGameWorld(pGVar4,(void *)0x0), __this_00 != (GameWorld *)0x0)) {
      pLVar6 = GameWorld::GetPlayer(__this_00,(void *)0x0);
      __this->mPlayer = (Player *)pLVar6;
      pUVar7 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 != (GameApp *)0x0) &&
         ((__this_01 = GameApp::GetGameMode(pGVar4,(void *)0x0), __this_01 != (GameMode *)0x0 &&
          (isTeamMode = GameMode::IsTeamMode(__this_01,(void *)0x0), pUVar7 != (UserStateUI *)0x0)))
         ) {
        UserStateUI::SetTeamMode(pUVar7,isTeamMode,(void *)0x0);
        pUVar7 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (__this->mPlayer != (Player *)0x0) {
          bVar1 = Player::GetSeatID(__this->mPlayer,(void *)0x0);
          if (pUVar7 != (UserStateUI *)0x0) {
            UserStateUI::SetPlayerSeatID(pUVar7,(uint)bVar1,(void *)0x0);
            pUVar7 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if (pUVar7 != (UserStateUI *)0x0) {
              UserStateUI::SetWaitVSRebirth(pUVar7,__this,(void *)0x0);
              pGVar8 = GameSubUI::GetGameUI((GameSubUI *)__this,(void *)0x0);
              pHVar9 = (HUDBattle *)func_0x001ce94c(pGVar8,*(undefined4 *)PTR_DAT_0127edc0);
              __this->mHudBattle = pHVar9;
              pUVar10 = (UnityEngine_GameObject *)0x0;
              if (pHVar9 != (HUDBattle *)0x0) {
                pUVar10 = pHVar9->stateKillInfoManager;
              }
              if (pHVar9 != (HUDBattle *)0x0 && pUVar10 != (UnityEngine_GameObject *)0x0) {
                UnityEngine.GameObject::SetActive(pUVar10,true,(void *)0x0);
                pHVar9 = __this->mHudBattle;
                pUVar10 = (UnityEngine_GameObject *)0x0;
                if (pHVar9 != (HUDBattle *)0x0) {
                  pUVar10 = pHVar9->statePlayerSeatIcon;
                }
                if (pHVar9 != (HUDBattle *)0x0 && pUVar10 != (UnityEngine_GameObject *)0x0) {
                  UnityEngine.GameObject::SetActive(pUVar10,true,(void *)0x0);
                  pHVar9 = __this->mHudBattle;
                  pUVar10 = (UnityEngine_GameObject *)0x0;
                  if (pHVar9 != (HUDBattle *)0x0) {
                    pUVar10 = pHVar9->buttonExitRoom;
                  }
                  if (pHVar9 != (HUDBattle *)0x0 && pUVar10 != (UnityEngine_GameObject *)0x0) {
                    UnityEngine.GameObject::SetActive(pUVar10,true,(void *)0x0);
                    pUVar7 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                    if (__this_02 != (Lobby *)0x0) {
                      sVar2 = Lobby::get_WinValue(__this_02,(void *)0x0);
                      if (pUVar7 != (UserStateUI *)0x0) {
                        pUVar7->mTotalScore = (int)sVar2;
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
    }
  }
  func_0x00e899f0();
  return;
}



// void VersusHUDBattle__OnUpdate (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2296f4

/* WARNING: Removing unreachable block (ram,0x0022dc68) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::OnUpdate(VersusHUDBattle *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  HUDBattle *pHVar3;
  UnityEngine_GameObject *pUVar4;
  UserStateUI *pUVar5;
  GameApp *pGVar6;
  GameWorld *pGVar7;
  UnityEngine_GUILayoutEntry *__this_00;
  RemotePlayer *pRVar8;
  int iVar9;
  undefined4 *puVar10;
  Player *pPVar11;
  UnityEngine_GameObject *pUVar12;
  RemotePlayer *pRVar13;
  VSBattleInformation *pVVar14;
  void *method_00;
  void *method_01;
  void *method_02;
  undefined4 uVar15;
  UnityEngine_GUILayoutEntry *extraout_r1;
  RemotePlayer *method_03;
  RemotePlayer *unaff_r8;
  UnityEngine_Transform *unaff_r10;
  UnityEngine_Transform *pUVar16;
  char cVar17;
  char cVar18;
  undefined1 uVar19;
  undefined8 uVar20;
  undefined1 auStack_140 [4];
  RemotePlayer *pRStack_13c;
  undefined *puStack_138;
  UnityEngine_GUILayoutEntry *pUStack_134;
  undefined4 *puStack_130;
  undefined4 *puStack_12c;
  undefined4 uStack_128;
  void *pvStack_124;
  UnityEngine_GameObject *pUStack_120;
  UnityEngine_Transform *pUStack_11c;
  undefined4 uStack_118;
  void *pvStack_114;
  UnityEngine_GameObject *pUStack_110;
  UnityEngine_Transform *pUStack_10c;
  void *pvStack_108;
  void *pvStack_104;
  UnityEngine_GameObject *pUStack_100;
  UnityEngine_Transform *pUStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  UnityEngine_GameObject *pUStack_f0;
  UnityEngine_Transform *pUStack_ec;
  undefined4 uStack_e8;
  void *pvStack_e4;
  UnityEngine_GameObject *pUStack_e0;
  UnityEngine_Transform *pUStack_dc;
  UnityEngine_GameObject UStack_d8;
  UnityEngine_CharacterController *pUStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  Weapon *pWStack_bc;
  void *pvStack_b8;
  Timer *pTStack_b4;
  UserState *pUStack_b0;
  UnityEngine_Transform *pUStack_ac;
  RemotePlayer *pRStack_a8;
  undefined1 auStack_a4 [4];
  UnityEngine_GameObject *pUStack_a0;
  Weapon *pWStack_9c;
  void *pvStack_98;
  undefined *puStack_8c;
  UnityEngine_Transform *pUStack_88;
  UnityEngine_Transform *pUStack_84;
  UnityEngine_Transform *pUStack_80;
  undefined1 *puStack_7c;
  UnityEngine_GameObject *pUStack_18;
  void *pvStack_14;
  
  GameSubUI::OnUpdate((GameSubUI *)__this,(void *)0x0);
  UpdateRebirthCountdownValue(__this,method_00);
  UpdateAim(__this,method_01);
  if (__this->mHudBattle != (HUDBattle *)0x0) {
    bVar1 = HUDBattle::InWaitRebirthState(__this->mHudBattle,method_02);
    pHVar3 = __this->mHudBattle;
    pUVar4 = (UnityEngine_GameObject *)0x0;
    if (pHVar3 != (HUDBattle *)0x0) {
      pUVar4 = pHVar3->stateItem;
    }
    if (pHVar3 != (HUDBattle *)0x0 && pUVar4 != (UnityEngine_GameObject *)0x0) {
      bVar2 = UnityEngine.GameObject::get_activeSelf(pUVar4,(void *)0x0);
      if (bVar1) {
        if (!bVar2) {
          return;
        }
        pHVar3 = __this->mHudBattle;
        pUVar4 = (UnityEngine_GameObject *)0x0;
        if (pHVar3 != (HUDBattle *)0x0) {
          pUVar4 = pHVar3->stateItem;
        }
        if (pHVar3 != (HUDBattle *)0x0 && pUVar4 != (UnityEngine_GameObject *)0x0) {
          uVar15 = 0;
LAB_0022d75a:
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(pUVar4,uVar15);
          return;
        }
      }
      else {
        if (bVar2) {
          return;
        }
        pHVar3 = __this->mHudBattle;
        pUVar4 = (UnityEngine_GameObject *)0x0;
        if (pHVar3 != (HUDBattle *)0x0) {
          pUVar4 = pHVar3->stateItem;
        }
        if (pHVar3 != (HUDBattle *)0x0 && pUVar4 != (UnityEngine_GameObject *)0x0) {
          uVar15 = 1;
          goto LAB_0022d75a;
        }
      }
    }
  }
  func_0x00e899f0();
  cVar18 = cRam0141e8c4;
  pvStack_14 = (void *)0x22d76b;
  pUStack_84 = (UnityEngine_Transform *)&pUStack_18;
  puStack_7c = auStack_140;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  pUStack_88 = (UnityEngine_Transform *)&UNK_0125b468;
  pUStack_80 = (UnityEngine_Transform *)&UNK_0022dbb3;
  pUStack_18 = (UnityEngine_GameObject *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_a4);
  if (cVar18 == '\0') {
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar15 = func_0x00e8e7f8(0x3fd);
    *(undefined4 *)PTR_DAT_0127ee44 = uVar15;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar15 = func_0x00e8e7f8(0x3fe);
    *(undefined4 *)PTR_DAT_0127ed78 = uVar15;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar15 = func_0x00e8e864(0x800001f8);
    *(undefined4 *)PTR_DAT_0127ee1c = uVar15;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar15 = func_0x00e8e864(0x800001f9);
    *(undefined4 *)PTR_DAT_0127edfc = uVar15;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar15 = func_0x00e8e864(0x800001fa);
    *(undefined4 *)PTR_DAT_0127ed58 = uVar15;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar15 = func_0x00e8e864(0x800001fb);
    *(undefined4 *)PTR_DAT_0127ed38 = uVar15;
    cRam0141e8c4 = '\x01';
  }
  pvStack_e4 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_e0 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_dc = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pRVar8 = (RemotePlayer *)&UStack_d8;
  method_03 = (RemotePlayer *)0xffffffff;
  UStack_d8.klass = (void *)0x0;
  uStack_e8 = 0;
  pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
  UStack_d8.monitor = pvStack_e4;
  UStack_d8.m_UnityRuntimeReferenceData.instanceID = (int)pUStack_e0;
  UStack_d8.m_UnityRuntimeReferenceData.cachedPtr = pUStack_dc;
  pUStack_b0 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee44);
  pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pUStack_b0,*(void **)PTR_DAT_0127ee1c);
  pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  pUVar16 = unaff_r10;
  if (pUVar5 == (UserStateUI *)0x0) {
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e899f0();
    pUVar4 = &UStack_d8;
    cVar17 = SBORROW4((int)pvStack_98,1);
    cVar18 = (int)pvStack_98 + -1 < 0;
    uVar19 = pvStack_98 == (void *)0x1;
    if (!(bool)uVar19) goto LAB_0022dd72;
    puVar10 = (undefined4 *)___cxa_begin_catch(pWStack_9c);
    unaff_r8 = (RemotePlayer *)*puVar10;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    ___cxa_end_catch();
    method_03 = (RemotePlayer *)0x0;
  }
  else {
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    method_03 = UserStateUI::GetRemotePlayerList(pUVar5,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar4 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    cVar18 = (int)pGVar6 < 0;
    cVar17 = '\0';
    uVar19 = 1;
    if (pGVar6 == (GameApp *)0x0) goto LAB_0022dd60;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
    cVar18 = (int)pGVar7 < 0;
    cVar17 = '\0';
    uVar19 = 1;
    if (pGVar7 == (GameWorld *)0x0) goto LAB_0022dd56;
    pUVar4 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_ac = GameWorld::GetRemotePlayers(pGVar7,(void *)0x0);
    cVar18 = (int)method_03 < 0;
    cVar17 = '\0';
    uVar19 = 1;
    if (method_03 == (RemotePlayer *)0x0) goto LAB_0022dd60;
    puStack_138 = PTR_DAT_0127edfc;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_f8,method_03);
    UStack_d8.klass = pvStack_f8;
    UStack_d8.monitor = pvStack_f4;
    UStack_d8.m_UnityRuntimeReferenceData.instanceID = (int)pUStack_f0;
    UStack_d8.m_UnityRuntimeReferenceData.cachedPtr = pUStack_ec;
    puStack_12c = (undefined4 *)PTR_DAT_0127ed38;
    puStack_130 = (undefined4 *)PTR_DAT_0127ed58;
    while( true ) {
      pUStack_a0 = (UnityEngine_GameObject *)0x12;
      bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&UStack_d8,(void *)*puStack_12c);
      if (!bVar1) break;
      pUStack_a0 = (UnityEngine_GameObject *)0x13;
      __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&UStack_d8,(void *)*puStack_130);
      if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_a0 = (UnityEngine_GameObject *)0x1;
        func_0x00e899f0();
        __this_00 = extraout_r1;
      }
      pUStack_a0 = (UnityEngine_GameObject *)0x2;
      pUStack_134 = __this_00;
      pRVar8 = UserStateUI.RemotePlayerUI::get_RemotePlayer
                         ((UserStateUI_RemotePlayerUI *)__this_00,(void *)0x0);
      if (pRVar8 == (RemotePlayer *)0x0) {
        pUStack_a0 = (UnityEngine_GameObject *)0x3;
        pRVar8 = (RemotePlayer *)func_0x00e899f0();
      }
      pUStack_a0 = (UnityEngine_GameObject *)0x4;
      pUVar4 = Player::GetGameObject((Player *)pRVar8,(void *)0x0);
      pUStack_a0 = (UnityEngine_GameObject *)0x5;
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) goto LAB_0022da4e;
      pUStack_a0 = (UnityEngine_GameObject *)0x6;
      pRVar8 = UserStateUI.RemotePlayerUI::get_RemotePlayer
                         ((UserStateUI_RemotePlayerUI *)pUStack_134,(void *)0x0);
      if (pRVar8 == (RemotePlayer *)0x0) {
        pUStack_a0 = (UnityEngine_GameObject *)0x7;
        pRVar8 = (RemotePlayer *)func_0x00e899f0();
      }
      pUStack_a0 = (UnityEngine_GameObject *)0x8;
      pUVar4 = Player::GetGameObject((Player *)pRVar8,(void *)0x0);
      if (pUVar4 == (UnityEngine_GameObject *)0x0) {
        pUStack_a0 = (UnityEngine_GameObject *)0x9;
        pUVar4 = (UnityEngine_GameObject *)func_0x00e899f0();
      }
      pUStack_a0 = (UnityEngine_GameObject *)0xa;
      bVar1 = UnityEngine.GameObject::get_active(pUVar4,(void *)0x0);
      if (!bVar1) goto LAB_0022da4e;
      pUStack_a0 = (UnityEngine_GameObject *)0xb;
      pRStack_13c = UserStateUI.RemotePlayerUI::get_RemotePlayer
                              ((UserStateUI_RemotePlayerUI *)pUStack_134,(void *)0x0);
      if (pUStack_ac == (UnityEngine_Transform *)0x0) {
        pUStack_a0 = (UnityEngine_GameObject *)0xc;
        func_0x00e899f0();
      }
      pUStack_a0 = (UnityEngine_GameObject *)0xd;
      func_0x00e97d5c(&pUStack_c8,0x18,pUStack_ac);
      pUStack_a0 = (UnityEngine_GameObject *)0xe;
      iVar9 = (*(code *)*puStack_c4)(pUStack_c8,pRStack_13c);
      if (iVar9 == 0) {
LAB_0022da4e:
        if (pUStack_b0 == (UserState *)0x0) {
          pUStack_a0 = (UnityEngine_GameObject *)0xf;
          func_0x00e899f0();
        }
        pUStack_a0 = (UnityEngine_GameObject *)0x10;
        func_0x00e97d5c(&uStack_c0,0x16,pUStack_b0);
        pUStack_a0 = (UnityEngine_GameObject *)0x11;
        (*pWStack_bc->klass)(uStack_c0,pUStack_134);
      }
    }
    unaff_r8 = (RemotePlayer *)0x0;
    method_03 = (RemotePlayer *)0x97;
  }
  pRVar8 = (RemotePlayer *)&UStack_d8;
  pUVar4 = (UnityEngine_GameObject *)0xffffffff;
  pvStack_108 = UStack_d8.klass;
  pvStack_104 = UStack_d8.monitor;
  pUStack_100 = (UnityEngine_GameObject *)UStack_d8.m_UnityRuntimeReferenceData.instanceID;
  pUStack_fc = UStack_d8.m_UnityRuntimeReferenceData.cachedPtr;
  pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
  iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
  cVar18 = iVar9 < 0;
  cVar17 = '\0';
  uVar19 = 1;
  if (iVar9 == 0) goto LAB_0022dd60;
  pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e97d9c(&pvStack_b8,0,*(undefined4 *)PTR_DAT_0127c314);
  pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
  (*pTStack_b4->klass)(pvStack_b8);
  pRVar8 = (RemotePlayer *)0x0;
  if (method_03 != (RemotePlayer *)0x97) {
    cVar18 = (int)unaff_r8 < 0;
    uVar19 = unaff_r8 == (RemotePlayer *)0x0;
    cVar17 = '\0';
    pRVar8 = method_03;
    if (!(bool)uVar19) goto LAB_0022dd66;
  }
  cVar18 = (int)pUStack_b0 < 0;
  cVar17 = '\0';
  uVar19 = 1;
  pRStack_a8 = pRVar8;
  if (pUStack_b0 == (UserState *)0x0) goto LAB_0022dd56;
  pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
  pRStack_13c = unaff_r8;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_118,pUStack_b0);
  uStack_e8 = uStack_118;
  pvStack_e4 = pvStack_114;
  pUStack_e0 = pUStack_110;
  pUStack_dc = pUStack_10c;
  while( true ) {
    pUStack_a0 = (UnityEngine_GameObject *)0x17;
    bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_e8,(void *)*puStack_12c);
    pRVar8 = pRStack_13c;
    if (!bVar1) break;
    pUStack_a0 = (UnityEngine_GameObject *)0x18;
    pUStack_134 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_e8,(void *)*puStack_130);
    pUStack_a0 = (UnityEngine_GameObject *)0x14;
    pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar5 == (UserStateUI *)0x0) {
      pUStack_a0 = (UnityEngine_GameObject *)0x15;
      pUVar5 = (UserStateUI *)func_0x00e899f0();
    }
    pUStack_a0 = (UnityEngine_GameObject *)0x16;
    UserStateUI::RemoveRemotePlayer(pUVar5,(UserStateUI_RemotePlayerUI *)pUStack_134,(void *)0x0);
  }
  method_03 = (RemotePlayer *)0xd7;
  pUVar4 = (UnityEngine_GameObject *)0xffffffff;
  uStack_128 = uStack_e8;
  pvStack_124 = pvStack_e4;
  pUStack_120 = pUStack_e0;
  pUStack_11c = pUStack_dc;
  pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
  iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
  cVar18 = iVar9 < 0;
  cVar17 = '\0';
  uVar19 = 1;
  if (iVar9 == 0) goto LAB_0022dd60;
  pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e97d9c(&pvStack_b8,0,*(undefined4 *)PTR_DAT_0127c314);
  pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
  (*pTStack_b4->klass)(pvStack_b8);
  cVar18 = (int)pUStack_ac < 0;
  cVar17 = '\0';
  uVar19 = 1;
  if (pUStack_ac == (UnityEngine_Transform *)0x0) goto LAB_0022dd56;
  method_03 = (RemotePlayer *)0x0;
  pUVar4 = (UnityEngine_GameObject *)0xffffffff;
  pRVar13 = (RemotePlayer *)&pvStack_b8;
  do {
    pUStack_a0 = pUVar4;
    func_0x00e97d5c(pRVar13,0x14,pUStack_ac);
    pUStack_a0 = pUVar4;
    iVar9 = (*pTStack_b4->klass)(pvStack_b8);
    if (iVar9 <= (int)method_03) {
      __Unwind_SjLj_Unregister(auStack_a4);
      return;
    }
    pUStack_a0 = pUVar4;
    func_0x00e97d5c(pRVar13,0x1f,pUStack_ac);
    pUStack_a0 = pUVar4;
    pPVar11 = (Player *)(*pTStack_b4->klass)(pvStack_b8,method_03);
    cVar18 = (int)pPVar11 < 0;
    cVar17 = '\0';
    uVar19 = 1;
    unaff_r8 = pRVar13;
    pUVar16 = unaff_r10;
    if (pPVar11 == (Player *)0x0) goto LAB_0022dd56;
    pUStack_a0 = pUVar4;
    pUVar12 = Player::GetGameObject(pPVar11,(void *)0x0);
    pUStack_a0 = pUVar4;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    cVar17 = '\0';
    if (bVar1) {
      uVar19 = 0;
      cVar18 = '\0';
      pUStack_a0 = pUVar4;
      func_0x00e97d5c(pRVar13,0x1f,pUStack_ac);
      pUStack_a0 = pUVar4;
      pPVar11 = (Player *)(*pTStack_b4->klass)(pvStack_b8,method_03);
      if (pPVar11 == (Player *)0x0) goto LAB_0022dd56;
      uVar19 = 1;
      cVar18 = '\0';
      pUStack_a0 = pUVar4;
      pUVar12 = Player::GetGameObject(pPVar11,(void *)0x0);
      if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0022dd56;
      pUStack_a0 = pUVar4;
      bVar1 = UnityEngine.GameObject::get_active(pUVar12,(void *)0x0);
      pUVar16 = pUStack_ac;
      cVar17 = SBORROW4((uint)bVar1,1);
      if (bVar1 == 1) {
        pUStack_a0 = pUVar4;
        pRVar8 = (RemotePlayer *)UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        while( true ) {
          uVar19 = 0;
          cVar18 = '\0';
          pUStack_a0 = pUVar4;
          func_0x00e97d5c(pRVar13,0x1f,pUVar16);
          pUStack_a0 = pUVar4;
          pRVar13 = (RemotePlayer *)(*pTStack_b4->klass)(pvStack_b8,method_03);
          if (pRVar8 != (RemotePlayer *)0x0) break;
LAB_0022dd56:
          pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e899f0();
LAB_0022dd60:
          pUStack_a0 = pUVar4;
          func_0x00e899f0();
LAB_0022dd66:
          pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x001c50f0(unaff_r8);
LAB_0022dd72:
          pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
          __Unwind_SjLj_Resume();
          pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
          uVar20 = func_0x001c50f0(pRVar8);
          pRVar13 = (RemotePlayer *)uVar20;
          if ((bool)uVar19 || cVar18 != cVar17) {
            if (cRam0141e908 == '\x01') {
              iVar9 = *(int *)PTR_DAT_0127cb14;
            }
            else {
              iVar9 = func_0x00e8e7f8(0xcd,(int)((ulonglong)uVar20 >> 0x20),(int)pRVar13 << 4);
              *(int *)PTR_DAT_0127cb14 = iVar9;
              cRam0141e908 = '\x01';
            }
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar6 != (GameApp *)0x0) &&
               (pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar7 != (GameWorld *)0x0)) {
              pVVar14 = GameWorld::get_BattleInfo(pGVar7,(void *)0x0);
              if (pVVar14 == (VSBattleInformation *)0x0) {
                return;
              }
              pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
              if (pUVar5 != (UserStateUI *)0x0) {
                pUVar5->mVSBattleInformation = pVVar14;
                return;
              }
            }
            func_0x00e899f0();
            return;
          }
        }
        pUStack_a0 = pUVar4;
        UserStateUI::AddRemotePlayerIfNotExist((UserStateUI *)pRVar8,pRVar13,(void *)0x0);
        pRVar13 = unaff_r8;
        unaff_r10 = pUVar16;
      }
    }
    method_03 = (RemotePlayer *)((int)&method_03->klass + 1);
  } while( true );
}



// void VersusHUDBattle__UpdateBattleInformation (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::UpdateBattleInformation(VersusHUDBattle *__this,void *method)

{
  int iVar1;
  GameApp *__this_00;
  GameWorld *__this_01;
  VSBattleInformation *pVVar2;
  UserStateUI *pUVar3;
  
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



// void VersusHUDBattle__OnDestroy (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229e3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::OnDestroy(VersusHUDBattle *__this,void *method)

{
  GameSubUI::OnDestroy((GameSubUI *)__this,(void *)0x0);
  __this->mPlayer = (Player *)0x0;
  __this->mUserState = (UserState *)0x0;
  __this->mHudBattle = (HUDBattle *)0x0;
  return;
}



// void VersusHUDBattle__DoAutoBalance (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229ebc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::DoAutoBalance(VersusHUDBattle *__this,void *method)

{
  return;
}



// void VersusHUDBattle__UpdateRebirthCountdownValue (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d6e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::UpdateRebirthCountdownValue(VersusHUDBattle *__this,void *method)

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
  bool bVar5;
  System_String *pSVar6;
  RemotePlayer *__this_03;
  undefined4 uVar7;
  undefined4 extraout_r0;
  Weapon *extraout_r0_00;
  UnityEngine_Camera *__this_04;
  UnityEngine_Camera *__this_05;
  int iVar8;
  void *pvVar9;
  UnityEngine_Collider *__this_06;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_Collider *pUVar11;
  GameApp *pGVar12;
  GameWorld *pGVar13;
  UserStateUI *pUVar14;
  LocalPlayer *__this_07;
  int iVar15;
  int *piVar16;
  GameSubUI *__this_08;
  GameUI *pGVar17;
  void **ppvVar18;
  System_String *str2;
  void *__this_09;
  UserState *__this_10;
  OperatingInfo *pOVar19;
  HUDBattle *pHVar20;
  undefined4 extraout_r1;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 uVar21;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar22;
  StateWaitVSRebirth *pSVar23;
  RemotePlayer *userID;
  void **ppvVar24;
  UnityEngine_CharacterController *pUVar25;
  UnityEngine_Collider *unaff_r8;
  RemotePlayer *unaff_r10;
  void ***pppvVar26;
  void **ppvVar27;
  int *piVar28;
  UnityEngine_ReferenceData *pUVar29;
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
  undefined8 uVar30;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  ulonglong uVar31;
  UnityEngine_Vector3 a;
  void **ppvStackY_128;
  UnityEngine_CharacterController UStackY_124;
  float fVar32;
  float fVar33;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar34;
  RemotePlayer *method_05;
  undefined4 uStack_f0;
  undefined8 uStack_ec;
  undefined1 auStack_e4 [12];
  UnityEngine_Transform UStack_d8;
  undefined4 uStack_c8;
  void *pvStack_c4;
  undefined8 uStack_c0;
  float fStack_b8;
  undefined1 auStack_b4 [24];
  void *pvStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [4];
  void *pvStack_8c;
  undefined1 auStack_88 [8];
  UnityEngine_RaycastHit UStack_80;
  float fStack_54;
  void *pvStack_50;
  float fStack_4c;
  UnityEngine_Collider *pUStack_48;
  float fStack_44;
  float fStack_40;
  undefined8 uStack_3c;
  float fStack_34;
  UnityEngine_Transform *pUStack_10;
  
  pUStack_10 = (UnityEngine_Transform *)0x0;
  pHVar20 = __this->mHudBattle;
  if (pHVar20 != (HUDBattle *)0x0) {
    __this = (VersusHUDBattle *)__this->mPlayer;
  }
  if (pHVar20 != (HUDBattle *)0x0 && (Player *)__this != (Player *)0x0) {
    pSVar23 = pHVar20->StateWaitVSRebirth;
    pUStack_10 = (UnityEngine_Transform *)
                 Player::GetVSRebirthRemainingTime((Player *)__this,(void *)0x0);
    pSVar6 = System.Int32::ToString((int)&pUStack_10,(void *)0x0);
    if (pSVar23 != (StateWaitVSRebirth *)0x0) {
      StateWaitVSRebirth::SetCountdownValue(pSVar23,pSVar6,(void *)0x0);
      return;
    }
  }
  __this_03 = (RemotePlayer *)func_0x00e899f0();
  userID = (RemotePlayer *)0x141e90c;
  if (cRam0141e90c == '\0') {
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    cRam0141e90c = '\x01';
  }
  UStack_80.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_80.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_80.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_54 = 0.0;
  uStack_3c._0_4_ = 0.0;
  uStack_3c._4_4_ = 0.0;
  fStack_40 = 0.0;
  fStack_34 = 0.0;
  fStack_44 = 0.0;
  UStack_80.m_Normal.y = 0.0;
  UStack_80.m_Point.x = 0.0;
  UStack_80.m_Normal.z = UStack_80.m_Point.y;
  UStack_80.m_FaceID = (int)UStack_80.m_Point.z;
  UStack_80.m_Distance = UStack_80.m_Normal.x;
  UStack_80.m_UV.x = UStack_80.m_Point.y;
  UStack_80.m_UV.y = UStack_80.m_Point.z;
  UStack_80.m_Collider = (UnityEngine_Collider *)UStack_80.m_Normal.x;
  pvStack_50 = (void *)UStack_80.m_Point.y;
  fStack_4c = UStack_80.m_Point.z;
  pUStack_48 = (UnityEngine_Collider *)UStack_80.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar30 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_s3,__this_03->weapon),
                          2,0x20);
  if ((float)uVar30 <= 0.2) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_03->weapon = extraout_r0_00;
  __this_04 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_04 != (UnityEngine_Camera *)0x0) {
    method_05 = __this_03;
    unaff_r10 = (RemotePlayer *)
                UnityEngine.Component::get_transform((UnityEngine_Component *)__this_04,(void *)0x0)
    ;
    __this_05 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((__this_05 != (UnityEngine_Camera *)0x0) &&
       (__this_03 = (RemotePlayer *)
                    UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)__this_05,*(void **)PTR_DAT_0127ca88),
       __this_03 != (RemotePlayer *)0x0)) {
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)auStack_88,__this_03);
      userID = (RemotePlayer *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      UVar2 = ThirdPersonStandardCameraScript::get_ReticlePosition
                        ((ThirdPersonStandardCameraScript *)auStack_90,__this_03);
      uVar30 = FixedToFP(CONCAT44(userID,userID),0,0,0,0x20);
      uStack_98 = 0;
      pvStack_9c = (void *)0x0;
      uVar30 = FloatVectorSub(uVar30,CONCAT44(UVar2.y,pvStack_8c),2,0x20);
      uStack_94 = 0;
      UVar3.z = extraout_s2;
      UVar3.x = (float)(int)uVar30;
      UVar3.y = (float)(int)((ulonglong)uVar30 >> 0x20);
      UnityEngine.Vector3::_ctor(UVar3,x,y,z,&pvStack_9c);
      position.y = (float)extraout_s1;
      position.x = (float)extraout_s0;
      position.z = extraout_s2_00;
      UnityEngine.Camera::ScreenToWorldPoint
                ((UnityEngine_Camera *)(auStack_b4 + 0xc),position,__this_04);
      unaff_r8 = (UnityEngine_Collider *)0x0;
      if (unaff_r10 != (RemotePlayer *)0x0) {
        UVar3 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_b4,unaff_r10);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3_00;
        b.z = extraout_s5;
        UVar3 = UnityEngine.Vector3::op_Subtraction(&uStack_c0,UVar3,b,(void *)0x0);
        fStack_34 = fStack_b8;
        uStack_3c._0_4_ = (float)uStack_c0;
        uStack_3c._4_4_ = uStack_c0._4_4_;
        UnityEngine.Vector3::get_normalized(UVar3,&UStack_d8.m_UnityRuntimeReferenceData.cachedPtr);
        UVar3 = UnityEngine.Transform::get_position(&UStack_d8,unaff_r10);
        a.z = extraout_s3_01;
        a.x = UVar3.y;
        a.y = UVar3.z;
        UVar3 = UnityEngine.Vector3::op_Multiply(auStack_e4,UVar3.x,a,(void *)0x0);
        b_00.y = (float)extraout_s4_00;
        b_00.x = (float)a.z;
        b_00.z = extraout_s5_00;
        UVar3 = UnityEngine.Vector3::op_Addition(&uStack_f0,UVar3,b_00,(void *)0x0);
        __this_00.m_Direction.z = (float)uStack_c8;
        __this_00.m_Direction.y = (float)UStack_d8.m_UnityRuntimeReferenceData.cachedPtr;
        __this_00.m_Origin.y = (float)uStack_f0;
        __this_00.m_Origin.x = (float)&fStack_54;
        __this_00.m_Origin.z = (float)(undefined4)uStack_ec;
        __this_00.m_Direction.x = (float)uStack_ec._4_4_;
        direction.y = (float)b_00.y;
        direction.x = (float)extraout_s3_02;
        direction.z = b_00.z;
        UnityEngine.Ray::_ctor(__this_00,UVar3,direction,pvStack_c4);
        fVar33 = fStack_40;
        fVar32 = fStack_44;
        unaff_r8 = pUStack_48;
        puVar4 = PTR_DAT_0127cc1c;
        iVar8 = *(int *)PTR_DAT_0127cc1c;
        ray.m_Origin.y = (float)pvStack_50;
        ray.m_Origin.x = fStack_54;
        ray.m_Origin.z = fStack_4c;
        distance = extraout_s0_00;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          distance = (float)func_0x00e97f1c();
          iVar8 = *(int *)puVar4;
        }
        iVar8 = *(int *)(iVar8 + 0x50);
        uVar7 = 0x447a0000;
        hitInfo = &UStack_80;
        __this_03 = (RemotePlayer *)0x1;
        userID = (RemotePlayer *)
                 (1 << (*(uint *)(iVar8 + 8) & 0x1f) |
                 1 << (*(uint *)(iVar8 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar8 + 4) & 0x1f));
        unaff_r10 = (RemotePlayer *)0x0;
        uVar34 = 0;
        pvVar9 = (void *)(1 << (*(uint *)(iVar8 + 0x40) & 0x1f) |
                         1 << (*(uint *)(iVar8 + 0x24) & 0x1f) | (uint)userID);
        ray.m_Direction.y = fVar32;
        ray.m_Direction.x = (float)unaff_r8;
        ray.m_Direction.z = fVar33;
        pUVar11 = unaff_r8;
        bVar5 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,distance,0x447a0000,pvVar9);
        if (!bVar5) {
LAB_00231ab6:
          unaff_r10 = (RemotePlayer *)0x0;
          userID = (RemotePlayer *)0x0;
          goto LAB_00231aee;
        }
        __this_01.m_Normal.z = fVar32;
        __this_01.m_Normal.y = (float)pUVar11;
        __this_01.m_FaceID = (int)fVar33;
        __this_01.m_Distance = (float)hitInfo;
        __this_01.m_UV.x = (float)uVar7;
        __this_01.m_UV.y = (float)pvVar9;
        __this_01.m_Collider = (UnityEngine_Collider *)uVar34;
        __this_01.m_Point.y = 0.0;
        __this_01.m_Point.x = (float)&UStack_80;
        __this_01.m_Normal.x = (float)extraout_r3;
        __this_01.m_Point.z = (float)extraout_r2;
        __this_06 = UnityEngine.RaycastHit::get_collider(__this_01,method_05);
        if ((__this_06 != (UnityEngine_Collider *)0x0) &&
           (pUVar10 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this_06,(void *)0x0),
           unaff_r8 = (UnityEngine_Collider *)puVar4, pUVar10 != (UnityEngine_GameObject *)0x0)) {
          userID = (RemotePlayer *)UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
          iVar8 = *(int *)puVar4;
          uVar21 = extraout_r2_00;
          uVar22 = extraout_r3_00;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar4;
            uVar21 = extraout_r2_01;
            uVar22 = extraout_r3_01;
          }
          __this_03 = *(RemotePlayer **)(*(int *)(iVar8 + 0x50) + 0x24);
          __this_02.m_Normal.z = fVar32;
          __this_02.m_Normal.y = (float)pUVar11;
          __this_02.m_FaceID = (int)fVar33;
          __this_02.m_Distance = (float)hitInfo;
          __this_02.m_UV.x = (float)uVar7;
          __this_02.m_UV.y = (float)pvVar9;
          __this_02.m_Collider = (UnityEngine_Collider *)uVar34;
          __this_02.m_Point.y = 0.0;
          __this_02.m_Point.x = (float)&UStack_80;
          __this_02.m_Normal.x = (float)uVar22;
          __this_02.m_Point.z = (float)uVar21;
          pUVar11 = UnityEngine.RaycastHit::get_collider(__this_02,method_05);
          if ((pUVar11 != (UnityEngine_Collider *)0x0) &&
             (pUVar10 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar11,(void *)0x0),
             pUVar10 != (UnityEngine_GameObject *)0x0)) {
            if (userID == __this_03) {
              pSVar6 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar10,(void *)0x0);
              userID = (RemotePlayer *)System.Int32::Parse((void *)0x0,pSVar6,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar12 == (GameApp *)0x0) ||
                 (pGVar13 = GameApp::GetGameWorld(pGVar12,(void *)0x0), pGVar13 == (GameWorld *)0x0)
                 ) goto LAB_00231b4c;
              __this_03 = GameWorld::GetRemotePlayerByUserID(pGVar13,(int)userID,(void *)0x0);
              if ((__this_03 == (RemotePlayer *)0x0) ||
                 (bVar5 = Player::InPlayingState((Player *)__this_03,(void *)0x0), !bVar5))
              goto LAB_00231ab6;
              bVar5 = Player::IsSameTeam((Player *)__this_03,(Player *)method_05->cc,(void *)0x0);
              if (bVar5 != 0) {
                __this_03 = (RemotePlayer *)0x0;
              }
              userID = (RemotePlayer *)(bVar5 ^ 1);
              unaff_r10 = __this_03;
            }
            else {
              unaff_r10 = (RemotePlayer *)0x0;
              iVar8 = UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
              iVar15 = *(int *)puVar4;
              if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar15 = *(int *)puVar4;
              }
              userID = (RemotePlayer *)0x0;
              if (iVar8 == *(int *)(*(int *)(iVar15 + 0x50) + 0x40)) {
                userID = (RemotePlayer *)0x1;
              }
            }
LAB_00231aee:
            pUVar14 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if (pUVar14 != (UserStateUI *)0x0) {
              UserStateUI::SetAim(pUVar14,SUB41(userID,0),(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (((pGVar12 != (GameApp *)0x0) &&
                  (pGVar13 = GameApp::GetGameWorld(pGVar12,(void *)0x0), pGVar13 != (GameWorld *)0x0
                  )) && (__this_07 = GameWorld::GetPlayer(pGVar13,(void *)0x0),
                        __this_07 != (LocalPlayer *)0x0)) {
                LocalPlayer::SetAimPlayer(__this_07,unaff_r10,(void *)0x0);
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
  pUVar25 = userID->cc;
  piVar28 = &userID->userID;
  ppvVar18 = &userID->playerTransform[-5].monitor;
  UStackY_124.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x231b51;
  pUVar29 = &UStackY_124.m_UnityRuntimeReferenceData;
  iVar15 = *(int *)((int)userID->klass + 0x18);
  iVar8 = 0;
  if (iVar15 != 0) {
    iVar8 = *(int *)(iVar15 + 0xa0);
  }
  UStackY_124.m_UnityRuntimeReferenceData.instanceID = (int)pUVar25;
  if (iVar15 == 0 || iVar8 == 0) {
    iVar8 = func_0x00e899f0(iVar8,extraout_r1,userID->monitor,
                            ((UnityEngine_ReferenceData *)&userID->playerObj)->instanceID);
    UStackY_124.monitor = WaitVSRebirthEnd + 1;
    iVar8 = *(int *)(iVar8 + 0x18);
    piVar16 = (int *)0x0;
    if (iVar8 != 0) {
      piVar16 = *(int **)(iVar8 + 0xa0);
    }
    UStackY_124.klass = pUVar29;
    if (iVar8 == 0 || piVar16 == (int *)0x0) {
      iVar8 = func_0x00e899f0();
      ppvStackY_128 = (void **)(OnVSRebirth + 1);
      iVar15 = *(int *)(iVar8 + 0x18);
      iVar8 = 0;
      if (iVar15 != 0) {
        iVar8 = *(int *)(iVar15 + 0xa0);
      }
      if (iVar15 == 0 || iVar8 == 0) {
        __this_08 = (GameSubUI *)func_0x00e899f0();
        GameSubUI::OnHide(__this_08,(void *)0x0);
        pGVar17 = __this_08[1].GameUI;
        pSVar23 = (StateWaitVSRebirth *)0x0;
        if (pGVar17 != (GameUI *)0x0) {
          pSVar23 = *(StateWaitVSRebirth **)
                     ((int)&pGVar17[3].m_UnityRuntimeReferenceData.instanceID + 2);
        }
        if (pGVar17 != (GameUI *)0x0 && pSVar23 != (StateWaitVSRebirth *)0x0) {
          StateWaitVSRebirth::Hide(pSVar23,(void *)0x0);
          pUVar14 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar14 != (UserStateUI *)0x0) {
            uVar31 = ZEXT48(pUVar14);
            goto UserStateUI_SetUsedRiviveTimes;
          }
        }
        uVar7 = func_0x00e899f0();
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(uVar7);
        return;
      }
      ppvStackY_128 = (void **)(OnVSRebirth + 1);
      if (*(char *)(iVar8 + 0x40) == '\0') {
        return;
      }
      *(undefined1 *)(iVar8 + 0x40) = 0;
      if (*(UserState **)(iVar8 + 0x3c) != (UserState *)0x0) {
        iVar15 = UserState::GetMithril(*(UserState **)(iVar8 + 0x3c),(void *)0x0);
        if (iVar15 < 1) {
          return;
        }
        if (*(UserState **)(iVar8 + 0x3c) != (UserState *)0x0) {
          UserState::BuyWithMithril(*(UserState **)(iVar8 + 0x3c),1,(void *)0x0);
          pUVar14 = UserStateUI::GetInstance(__this_09,method_03);
          __this_10 = (UserState *)UserStateUI::GetInstance(pUVar14,method_04);
          if (__this_10 != (UserState *)0x0) {
            if (pUVar14 != (UserStateUI *)0x0) {
              pUVar14->mUsedRiviveTimes = *(int *)&__this_10->bTwitter + 1;
              __this_10 = *(UserState **)(iVar8 + 0x3c);
            }
            if ((pUVar14 != (UserStateUI *)0x0 && __this_10 != (UserState *)0x0) &&
               (pOVar19 = UserState::get_OperInfo(__this_10,(void *)0x0),
               pOVar19 != (OperatingInfo *)0x0)) {
              pOVar19->MithrilRebirthTime = pOVar19->MithrilRebirthTime + 1;
              return;
            }
          }
        }
      }
      uVar31 = func_0x00e899f0();
UserStateUI_SetUsedRiviveTimes:
      *(int *)((int)uVar31 + 0x88) = (int)(uVar31 >> 0x20);
      return;
    }
    UStackY_124.monitor = WaitVSRebirthEnd + 1;
    pUVar25 = &UStackY_124;
    pppvVar26 = &ppvStackY_128;
    *(undefined1 *)((int)piVar16 + 0x41) = 0;
    ppvStackY_128 = (void **)piVar28;
    if (((UserState *)piVar16[5] != (UserState *)0x0) &&
       (pUVar10 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)piVar16[5],(void *)0x0),
       pUVar10 != (UnityEngine_GameObject *)0x0)) {
      UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
      if (((UnityEngine_Component *)piVar16[6] != (UnityEngine_Component *)0x0) &&
         (pUVar10 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)piVar16[6],(void *)0x0),
         pUVar10 != (UnityEngine_GameObject *)0x0)) {
        UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
        if (((UnityEngine_Component *)piVar16[7] != (UnityEngine_Component *)0x0) &&
           (pUVar10 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)piVar16[7],(void *)0x0),
           pUVar10 != (UnityEngine_GameObject *)0x0)) {
          UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
          if (((UnityEngine_Component *)piVar16[8] != (UnityEngine_Component *)0x0) &&
             (pUVar10 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)piVar16[8],(void *)0x0),
             pUVar10 != (UnityEngine_GameObject *)0x0)) {
            UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
            if (((UnityEngine_Component *)piVar16[9] != (UnityEngine_Component *)0x0) &&
               (pUVar10 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)piVar16[9],(void *)0x0),
               pUVar10 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
              if (((UnityEngine_Component *)piVar16[10] != (UnityEngine_Component *)0x0) &&
                 (pUVar10 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)piVar16[10],(void *)0x0),
                 pUVar10 != (UnityEngine_GameObject *)0x0)) {
                UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
                if (((UnityEngine_Component *)piVar16[0xb] != (UnityEngine_Component *)0x0) &&
                   (pUVar10 = UnityEngine.Component::get_gameObject
                                        ((UnityEngine_Component *)piVar16[0xb],(void *)0x0),
                   pUVar10 != (UnityEngine_GameObject *)0x0)) {
                  UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
                  if (((Timer *)piVar16[0xc] != (Timer *)0x0) &&
                     (pUVar10 = UnityEngine.Component::get_gameObject
                                          ((UnityEngine_Component *)piVar16[0xc],(void *)0x0),
                     pUVar10 != (UnityEngine_GameObject *)0x0)) {
                    UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
                    if (((UnityEngine_GameObject *)piVar16[0xd] != (UnityEngine_GameObject *)0x0) &&
                       (pUVar10 = UnityEngine.GameObject::get_gameObject
                                            ((UnityEngine_GameObject *)piVar16[0xd],(void *)0x0),
                       pUVar10 != (UnityEngine_GameObject *)0x0)) {
                      ppvStackY_128 = ppvVar18;
                      if (pcRam01423e94 == (code *)0x0) {
                        pcRam01423e94 =
                             (code *)func_0x00e8c184(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*pcRam01423e94)(pUVar10,0);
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
    ppvVar27 = (void **)(StateWaitVSRebirth::Show + 1);
    iVar8 = func_0x00e899f0();
  }
  else {
    ppvVar27 = (void **)0x231b51;
    pppvVar26 = (void ***)(auStack_e4 + -0x30);
    piVar16 = piVar28;
  }
  pppvVar26[-1] = ppvVar27;
  pppvVar26[-2] = &pUVar25->klass;
  pppvVar26[-3] = &__this_03->klass;
  pppvVar26[-4] = (void **)piVar16;
  if ((*(UnityEngine_Component **)(iVar8 + 0x14) != (UnityEngine_Component *)0x0) &&
     (pUVar10 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(iVar8 + 0x14),(void *)0x0),
     pUVar10 != (UnityEngine_GameObject *)0x0)) {
    UnityEngine.GameObject::SetActive(pUVar10,true,(void *)0x0);
    if (*(UnityEngine_Component **)(iVar8 + 0x18) != (UnityEngine_Component *)0x0) {
      cVar1 = *(char *)(iVar8 + 0x41);
      pUVar10 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(iVar8 + 0x18),(void *)0x0);
      if (pUVar10 != (UnityEngine_GameObject *)0x0) {
        if (cVar1 == '\0') {
          UnityEngine.GameObject::SetActive(pUVar10,true,(void *)0x0);
          if ((*(UnityEngine_Component **)(iVar8 + 0x1c) != (UnityEngine_Component *)0x0) &&
             (pUVar10 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(iVar8 + 0x1c),(void *)0x0),
             pUVar10 != (UnityEngine_GameObject *)0x0)) {
            bVar5 = false;
            goto LAB_002382e2;
          }
        }
        else {
          UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
          if ((*(UnityEngine_Component **)(iVar8 + 0x1c) != (UnityEngine_Component *)0x0) &&
             (pUVar10 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(iVar8 + 0x1c),(void *)0x0),
             pUVar10 != (UnityEngine_GameObject *)0x0)) {
            bVar5 = true;
LAB_002382e2:
            UnityEngine.GameObject::SetActive(pUVar10,bVar5,(void *)0x0);
            if ((*(UnityEngine_Component **)(iVar8 + 0x2c) != (UnityEngine_Component *)0x0) &&
               (pUVar10 = UnityEngine.Component::get_gameObject
                                    (*(UnityEngine_Component **)(iVar8 + 0x2c),(void *)0x0),
               pUVar10 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar10,true,(void *)0x0);
              if (*(UserState **)(iVar8 + 0x3c) != (UserState *)0x0) {
                pvVar9 = (void *)UserState::GetMithril(*(UserState **)(iVar8 + 0x3c),(void *)0x0);
                if ((int)pvVar9 < 1) {
                  if ((*(UnityEngine_Component **)(iVar8 + 0x20) != (UnityEngine_Component *)0x0) &&
                     (pUVar10 = UnityEngine.Component::get_gameObject
                                          (*(UnityEngine_Component **)(iVar8 + 0x20),(void *)0x0),
                     pUVar10 != (UnityEngine_GameObject *)0x0)) {
                    UnityEngine.GameObject::SetActive(pUVar10,true,(void *)0x0);
                    if ((*(UnityEngine_Component **)(iVar8 + 0x24) != (UnityEngine_Component *)0x0)
                       && (pUVar10 = UnityEngine.Component::get_gameObject
                                               (*(UnityEngine_Component **)(iVar8 + 0x24),
                                                (void *)0x0),
                          pUVar10 != (UnityEngine_GameObject *)0x0)) {
                      UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
                      if ((*(UnityEngine_Component **)(iVar8 + 0x28) != (UnityEngine_Component *)0x0
                          ) && (pUVar10 = UnityEngine.Component::get_gameObject
                                                    (*(UnityEngine_Component **)(iVar8 + 0x28),
                                                     (void *)0x0),
                               pUVar10 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
                        if ((*(UnityEngine_GameObject **)(iVar8 + 0x34) !=
                             (UnityEngine_GameObject *)0x0) &&
                           (pUVar10 = UnityEngine.GameObject::get_gameObject
                                                (*(UnityEngine_GameObject **)(iVar8 + 0x34),
                                                 (void *)0x0),
                           pUVar10 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
                          if ((*(UnityEngine_Component **)(iVar8 + 0x30) !=
                               (UnityEngine_Component *)0x0) &&
                             (pUVar10 = UnityEngine.Component::get_gameObject
                                                  (*(UnityEngine_Component **)(iVar8 + 0x30),
                                                   (void *)0x0),
                             pUVar10 != (UnityEngine_GameObject *)0x0)) goto LAB_0023846e;
                        }
                      }
                    }
                  }
                }
                else {
                  pUVar14 = UserStateUI::GetInstance(pvVar9,method_00);
                  if (pUVar14 != (UserStateUI *)0x0) {
                    if (pUVar14->mUsedRiviveTimes < *(int *)(iVar8 + 0x38)) {
                      if ((*(UnityEngine_Component **)(iVar8 + 0x24) != (UnityEngine_Component *)0x0
                          ) && (pUVar10 = UnityEngine.Component::get_gameObject
                                                    (*(UnityEngine_Component **)(iVar8 + 0x24),
                                                     (void *)0x0),
                               pUVar10 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar10,true,(void *)0x0);
                        if ((*(UnityEngine_Component **)(iVar8 + 0x28) !=
                             (UnityEngine_Component *)0x0) &&
                           (pUVar10 = UnityEngine.Component::get_gameObject
                                                (*(UnityEngine_Component **)(iVar8 + 0x28),
                                                 (void *)0x0),
                           pUVar10 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
                          if ((*(UnityEngine_GameObject **)(iVar8 + 0x34) !=
                               (UnityEngine_GameObject *)0x0) &&
                             (pUVar10 = UnityEngine.GameObject::get_gameObject
                                                  (*(UnityEngine_GameObject **)(iVar8 + 0x34),
                                                   (void *)0x0),
                             pUVar10 != (UnityEngine_GameObject *)0x0)) {
                            UnityEngine.GameObject::SetActive(pUVar10,true,(void *)0x0);
                            if ((*(UnityEngine_Component **)(iVar8 + 0x30) !=
                                 (UnityEngine_Component *)0x0) &&
                               (pUVar10 = UnityEngine.Component::get_gameObject
                                                    (*(UnityEngine_Component **)(iVar8 + 0x30),
                                                     (void *)0x0),
                               pUVar10 != (UnityEngine_GameObject *)0x0)) {
                              bVar5 = true;
LAB_0023845a:
                              UnityEngine.GameObject::SetActive(pUVar10,bVar5,(void *)0x0);
                              if (*(UnityEngine_Component **)(iVar8 + 0x20) !=
                                  (UnityEngine_Component *)0x0) {
                                pUVar10 = UnityEngine.Component::get_gameObject
                                                    (*(UnityEngine_Component **)(iVar8 + 0x20),
                                                     (void *)0x0);
                                if (pUVar10 != (UnityEngine_GameObject *)0x0) {
LAB_0023846e:
                                  UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
                                  ppvVar27 = pppvVar26[-4];
                                  ppvVar24 = pppvVar26[-3];
                                  pppvVar26[-1] = pppvVar26[-1];
                                  pppvVar26[-2] = pppvVar26[-2];
                                  pppvVar26[-3] = ppvVar18;
                                  pppvVar26[-4] = ppvVar24;
                                  pppvVar26[-5] = ppvVar27;
                                  pppvVar26[-6] = &unaff_r10->klass;
                                  pppvVar26[-7] = &unaff_r8->klass;
                                  if (cRam0141e990 == '\0') {
                                    uVar7 = func_0x00e8e7f8(1);
                                    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
                                    uVar7 = func_0x00e8f1d0(0x8f);
                                    cRam0141e990 = '\x01';
                                    *(undefined4 *)PTR_DAT_0127c93c = uVar7;
                                  }
                                  pppvVar26[-8] = (void **)0x0;
                                  if (*(UserState **)(iVar8 + 0x3c) != (UserState *)0x0) {
                                    pvVar9 = (void *)UserState::GetMithril
                                                               (*(UserState **)(iVar8 + 0x3c),
                                                                (void *)0x0);
                                    if ((int)pvVar9 < 1) {
                                      return;
                                    }
                                    pUVar14 = UserStateUI::GetInstance(pvVar9,method_01);
                                    if (pUVar14 != (UserStateUI *)0x0) {
                                      piVar28 = (int *)(iVar8 + 0x38);
                                      if (*piVar28 <= pUVar14->mUsedRiviveTimes) {
                                        return;
                                      }
                                      if (*(UserState **)(iVar8 + 0x3c) != (UserState *)0x0) {
                                        pvVar9 = (void *)UserState::GetMithril
                                                                   (*(UserState **)(iVar8 + 0x3c),
                                                                    (void *)0x0);
                                        iVar15 = *piVar28;
                                        pUVar14 = UserStateUI::GetInstance(pvVar9,method_02);
                                        if (pUVar14 != (UserStateUI *)0x0) {
                                          ppvVar18 = (void **)UnityEngine.Mathf::Min
                                                                        ((void *)0x0,(int)pvVar9,
                                                                         iVar15 - pUVar14->
                                                  mUsedRiviveTimes,(void *)0x0);
                                          pppvVar26[-8] = ppvVar18;
                                          pSVar6 = System.Int32::ToString
                                                             ((int)(pppvVar26 + -8),(void *)0x0);
                                          str2 = System.Int32::ToString((int)piVar28,(void *)0x0);
                                          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          pppvVar26[-9] = (void **)0x0;
                                          pSVar6 = System.String::Concat
                                                             ((void *)0x0,pSVar6,
                                                              *(System_String **)PTR_DAT_0127c93c,
                                                              str2,pppvVar26[-9]);
                                          if (*(UILabel **)(iVar8 + 0x30) != (UILabel *)0x0) {
                                            UILabel::set_text(*(UILabel **)(iVar8 + 0x30),pSVar6,
                                                              (void *)0x0);
                                            return;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  iVar8 = func_0x00e899f0();
                                  *(undefined1 *)(iVar8 + 0x41) = 1;
                                  return;
                                }
                                goto LAB_00238484;
                              }
                            }
                          }
                        }
                      }
                    }
                    else if ((*(UnityEngine_Component **)(iVar8 + 0x28) !=
                              (UnityEngine_Component *)0x0) &&
                            (pUVar10 = UnityEngine.Component::get_gameObject
                                                 (*(UnityEngine_Component **)(iVar8 + 0x28),
                                                  (void *)0x0),
                            pUVar10 != (UnityEngine_GameObject *)0x0)) {
                      UnityEngine.GameObject::SetActive(pUVar10,true,(void *)0x0);
                      if ((*(UnityEngine_Component **)(iVar8 + 0x24) != (UnityEngine_Component *)0x0
                          ) && (pUVar10 = UnityEngine.Component::get_gameObject
                                                    (*(UnityEngine_Component **)(iVar8 + 0x24),
                                                     (void *)0x0),
                               pUVar10 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
                        if ((*(UnityEngine_GameObject **)(iVar8 + 0x34) !=
                             (UnityEngine_GameObject *)0x0) &&
                           (pUVar10 = UnityEngine.GameObject::get_gameObject
                                                (*(UnityEngine_GameObject **)(iVar8 + 0x34),
                                                 (void *)0x0),
                           pUVar10 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
                          if ((*(UnityEngine_Component **)(iVar8 + 0x30) !=
                               (UnityEngine_Component *)0x0) &&
                             (pUVar10 = UnityEngine.Component::get_gameObject
                                                  (*(UnityEngine_Component **)(iVar8 + 0x30),
                                                   (void *)0x0),
                             pUVar10 != (UnityEngine_GameObject *)0x0)) {
                            bVar5 = false;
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



// void VersusHUDBattle__UpdateAim (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d724

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::UpdateAim(VersusHUDBattle *__this,void *method)

{
  int *__this_00;
  char cVar1;
  UnityEngine_Ray __this_01;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_Vector3 position;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 UVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 extraout_r0;
  float extraout_r0_00;
  UnityEngine_Camera *__this_04;
  UnityEngine_Camera *__this_05;
  int iVar7;
  Timer *method_00;
  UnityEngine_Collider *pUVar8;
  UnityEngine_GameObject *pUVar9;
  System_String *pSVar10;
  GameApp *pGVar11;
  GameWorld *pGVar12;
  UserStateUI *pUVar13;
  LocalPlayer *__this_06;
  int iVar14;
  GameSubUI *__this_07;
  GameUI *pGVar15;
  StateWaitVSRebirth *__this_08;
  System_String *str2;
  void *__this_09;
  OperatingInfo *pOVar16;
  undefined4 extraout_r1;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar17;
  RemotePlayer *userID;
  UserState **ppUVar18;
  UserState **ppUVar19;
  void **ppvVar20;
  Player *pPVar21;
  Timer *unaff_r8;
  RemotePlayer *unaff_r10;
  UserState ***pppUVar22;
  UserState **ppUVar23;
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
  undefined8 uVar24;
  ulonglong uVar25;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UserState **ppUStackY_118;
  Player **ppPStackY_114;
  code *pcStackY_110;
  Player *pPStackY_10c;
  UnityEngine_Transform *pUStackY_108;
  Timer *pTVar26;
  Timer *pTVar27;
  float fVar28;
  Weapon *hitInfo;
  void *pvVar29;
  UserState *pUVar30;
  VersusHUDBattle *method_06;
  int aiStack_e0 [3];
  undefined1 auStack_d4 [12];
  UnityEngine_Transform UStack_c8;
  void *pvStack_b8;
  IK1JointAnalytic *pIStack_b4;
  undefined8 uStack_b0;
  Timer *pTStack_a8;
  undefined1 auStack_a4 [24];
  void *pvStack_8c;
  int iStack_88;
  Timer *pTStack_84;
  undefined1 auStack_80 [4];
  void *pvStack_7c;
  undefined1 auStack_78 [8];
  float fStack_70;
  Timer *pTStack_6c;
  Timer *pTStack_68;
  Timer *pTStack_64;
  float fStack_60;
  Timer *pTStack_5c;
  Timer *pTStack_58;
  Timer *pTStack_54;
  Timer *pTStack_50;
  Timer *pTStack_4c;
  Timer *pTStack_48;
  Timer *pTStack_44;
  Timer *pTStack_40;
  Timer *pTStack_3c;
  Timer *pTStack_38;
  Timer *pTStack_34;
  float fStack_30;
  undefined8 uStack_2c;
  Timer *pTStack_24;
  
  userID = (RemotePlayer *)0x141e90c;
  if (cRam0141e90c == '\0') {
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar6;
    cRam0141e90c = '\x01';
  }
  pTStack_6c = *(Timer **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pTStack_68 = *(Timer **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pTStack_64 = *(Timer **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pTStack_44 = (Timer *)0x0;
  uStack_2c._0_4_ = 0.0;
  uStack_2c._4_4_ = 0.0;
  fStack_30 = 0.0;
  pTStack_24 = (Timer *)0x0;
  pTStack_34 = (Timer *)0x0;
  fStack_60 = 0.0;
  fStack_70 = 0.0;
  pTStack_5c = pTStack_6c;
  pTStack_58 = pTStack_68;
  pTStack_54 = pTStack_64;
  pTStack_50 = pTStack_6c;
  pTStack_4c = pTStack_68;
  pTStack_48 = pTStack_64;
  pTStack_40 = pTStack_6c;
  pTStack_3c = pTStack_68;
  pTStack_38 = pTStack_64;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar24 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                          CONCAT44(extraout_s3,__this->mLastUpdateAimTime),2,0x20);
  if ((float)uVar24 <= 0.2) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mLastUpdateAimTime = extraout_r0_00;
  __this_04 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_04 != (UnityEngine_Camera *)0x0) {
    method_06 = __this;
    unaff_r10 = (RemotePlayer *)
                UnityEngine.Component::get_transform((UnityEngine_Component *)__this_04,(void *)0x0)
    ;
    __this_05 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((__this_05 != (UnityEngine_Camera *)0x0) &&
       (__this = (VersusHUDBattle *)
                 UnityEngine.Component::GetComponent<GUILayer>
                           ((UnityEngine_Component *)__this_05,*(void **)PTR_DAT_0127ca88),
       (RemotePlayer *)__this != (RemotePlayer *)0x0)) {
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)auStack_78,__this);
      userID = (RemotePlayer *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      UVar2 = ThirdPersonStandardCameraScript::get_ReticlePosition
                        ((ThirdPersonStandardCameraScript *)auStack_80,__this);
      uVar24 = FixedToFP(CONCAT44(userID,userID),0,0,0,0x20);
      iStack_88 = 0;
      pvStack_8c = (void *)0x0;
      uVar24 = FloatVectorSub(uVar24,CONCAT44(UVar2.y,pvStack_7c),2,0x20);
      pTStack_84 = (Timer *)0x0;
      UVar3.z = extraout_s2;
      UVar3.x = (float)(int)uVar24;
      UVar3.y = (float)(int)((ulonglong)uVar24 >> 0x20);
      UnityEngine.Vector3::_ctor(UVar3,x,y,z,&pvStack_8c);
      position.y = (float)extraout_s1;
      position.x = (float)extraout_s0;
      position.z = extraout_s2_00;
      UnityEngine.Camera::ScreenToWorldPoint
                ((UnityEngine_Camera *)(auStack_a4 + 0xc),position,__this_04);
      unaff_r8 = (Timer *)0x0;
      if (unaff_r10 != (RemotePlayer *)0x0) {
        UVar3 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a4,unaff_r10);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3_00;
        b.z = extraout_s5;
        UVar3 = UnityEngine.Vector3::op_Subtraction(&uStack_b0,UVar3,b,(void *)0x0);
        pTStack_24 = pTStack_a8;
        uStack_2c._0_4_ = (float)uStack_b0;
        uStack_2c._4_4_ = uStack_b0._4_4_;
        UnityEngine.Vector3::get_normalized(UVar3,&UStack_c8.m_UnityRuntimeReferenceData.cachedPtr);
        UVar3 = UnityEngine.Transform::get_position(&UStack_c8,unaff_r10);
        a.z = extraout_s3_01;
        a.x = UVar3.y;
        a.y = UVar3.z;
        UVar3 = UnityEngine.Vector3::op_Multiply(auStack_d4,UVar3.x,a,(void *)0x0);
        b_00.y = (float)extraout_s4_00;
        b_00.x = (float)a.z;
        b_00.z = extraout_s5_00;
        UVar3 = UnityEngine.Vector3::op_Addition(aiStack_e0,UVar3,b_00,(void *)0x0);
        __this_01.m_Direction.z = (float)pvStack_b8;
        __this_01.m_Direction.y = (float)UStack_c8.m_UnityRuntimeReferenceData.cachedPtr;
        __this_01.m_Origin.y = (float)aiStack_e0[0];
        __this_01.m_Origin.x = (float)&pTStack_44;
        __this_01.m_Origin.z = (float)aiStack_e0[1];
        __this_01.m_Direction.x = (float)aiStack_e0[2];
        direction.y = (float)b_00.y;
        direction.x = (float)extraout_s3_02;
        direction.z = b_00.z;
        UnityEngine.Ray::_ctor(__this_01,UVar3,direction,pIStack_b4);
        fVar28 = fStack_30;
        pTVar27 = pTStack_34;
        unaff_r8 = pTStack_38;
        puVar4 = PTR_DAT_0127cc1c;
        iVar7 = *(int *)PTR_DAT_0127cc1c;
        ray.m_Origin.y = (float)pTStack_40;
        ray.m_Origin.x = (float)pTStack_44;
        ray.m_Origin.z = (float)pTStack_3c;
        distance = extraout_s0_00;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          distance = (float)func_0x00e97f1c();
          iVar7 = *(int *)puVar4;
        }
        iVar7 = *(int *)(iVar7 + 0x50);
        pvVar29 = (void *)0x447a0000;
        hitInfo = (Weapon *)&fStack_70;
        __this = (VersusHUDBattle *)0x1;
        userID = (RemotePlayer *)
                 (1 << (*(uint *)(iVar7 + 8) & 0x1f) |
                 1 << (*(uint *)(iVar7 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar7 + 4) & 0x1f));
        unaff_r10 = (RemotePlayer *)0x0;
        pUVar30 = (UserState *)0x0;
        method_00 = (Timer *)(1 << (*(uint *)(iVar7 + 0x40) & 0x1f) |
                             1 << (*(uint *)(iVar7 + 0x24) & 0x1f) | (uint)userID);
        ray.m_Direction.y = (float)pTVar27;
        ray.m_Direction.x = (float)unaff_r8;
        ray.m_Direction.z = fVar28;
        pTVar26 = unaff_r8;
        bVar5 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray,(UnityEngine_RaycastHit *)hitInfo,distance,0x447a0000,
                           method_00);
        if (!bVar5) {
LAB_00231ab6:
          unaff_r10 = (RemotePlayer *)0x0;
          userID = (RemotePlayer *)0x0;
          goto LAB_00231aee;
        }
        __this_02.m_Normal.z = (float)pTVar27;
        __this_02.m_Normal.y = (float)pTVar26;
        __this_02.m_FaceID = (int)fVar28;
        __this_02.m_Distance = (float)hitInfo;
        __this_02.m_UV.x = (float)pvVar29;
        __this_02.m_UV.y = (float)method_00;
        __this_02.m_Collider = (UnityEngine_Collider *)pUVar30;
        __this_02.m_Point.y = 0.0;
        __this_02.m_Point.x = (float)&fStack_70;
        __this_02.m_Normal.x = (float)extraout_r3;
        __this_02.m_Point.z = (float)extraout_r2;
        pUVar8 = UnityEngine.RaycastHit::get_collider(__this_02,method_06);
        if ((pUVar8 != (UnityEngine_Collider *)0x0) &&
           (pUVar9 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar8,(void *)0x0),
           unaff_r8 = (Timer *)puVar4, pUVar9 != (UnityEngine_GameObject *)0x0)) {
          userID = (RemotePlayer *)UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
          iVar7 = *(int *)puVar4;
          uVar6 = extraout_r2_00;
          uVar17 = extraout_r3_00;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar4;
            uVar6 = extraout_r2_01;
            uVar17 = extraout_r3_01;
          }
          __this = *(VersusHUDBattle **)(*(int *)(iVar7 + 0x50) + 0x24);
          __this_03.m_Normal.z = (float)pTVar27;
          __this_03.m_Normal.y = (float)pTVar26;
          __this_03.m_FaceID = (int)fVar28;
          __this_03.m_Distance = (float)hitInfo;
          __this_03.m_UV.x = (float)pvVar29;
          __this_03.m_UV.y = (float)method_00;
          __this_03.m_Collider = (UnityEngine_Collider *)pUVar30;
          __this_03.m_Point.y = 0.0;
          __this_03.m_Point.x = (float)&fStack_70;
          __this_03.m_Normal.x = (float)uVar17;
          __this_03.m_Point.z = (float)uVar6;
          pUVar8 = UnityEngine.RaycastHit::get_collider(__this_03,method_06);
          if ((pUVar8 != (UnityEngine_Collider *)0x0) &&
             (pUVar9 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUVar8,(void *)0x0),
             pUVar9 != (UnityEngine_GameObject *)0x0)) {
            if (userID == (RemotePlayer *)__this) {
              pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
              userID = (RemotePlayer *)System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 == (GameApp *)0x0) ||
                 (pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar12 == (GameWorld *)0x0)
                 ) goto LAB_00231b4c;
              __this = (VersusHUDBattle *)
                       GameWorld::GetRemotePlayerByUserID(pGVar12,(int)userID,(void *)0x0);
              if (((RemotePlayer *)__this == (RemotePlayer *)0x0) ||
                 (bVar5 = Player::InPlayingState((Player *)__this,(void *)0x0), !bVar5))
              goto LAB_00231ab6;
              bVar5 = Player::IsSameTeam((Player *)__this,method_06->mPlayer,(void *)0x0);
              if (bVar5 != 0) {
                __this = (VersusHUDBattle *)0x0;
              }
              userID = (RemotePlayer *)(bVar5 ^ 1);
              unaff_r10 = (RemotePlayer *)__this;
            }
            else {
              unaff_r10 = (RemotePlayer *)0x0;
              iVar7 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
              iVar14 = *(int *)puVar4;
              if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar14 = *(int *)puVar4;
              }
              userID = (RemotePlayer *)0x0;
              if (iVar7 == *(int *)(*(int *)(iVar14 + 0x50) + 0x40)) {
                userID = (RemotePlayer *)0x1;
              }
            }
LAB_00231aee:
            pUVar13 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if (pUVar13 != (UserStateUI *)0x0) {
              UserStateUI::SetAim(pUVar13,SUB41(userID,0),(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (((pGVar11 != (GameApp *)0x0) &&
                  (pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar12 != (GameWorld *)0x0
                  )) && (__this_06 = GameWorld::GetPlayer(pGVar12,(void *)0x0),
                        __this_06 != (LocalPlayer *)0x0)) {
                LocalPlayer::SetAimPlayer(__this_06,unaff_r10,(void *)0x0);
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
  pPVar21 = (Player *)userID->cc;
  ppUVar18 = (UserState **)&userID->userID;
  ppvVar20 = &userID->playerTransform[-5].monitor;
  pUStackY_108 = (UnityEngine_Transform *)0x231b51;
  iVar14 = *(int *)((int)userID->klass + 0x18);
  iVar7 = 0;
  if (iVar14 != 0) {
    iVar7 = *(int *)(iVar14 + 0xa0);
  }
  pPStackY_10c = pPVar21;
  if (iVar14 == 0 || iVar7 == 0) {
    iVar7 = func_0x00e899f0(iVar7,extraout_r1,userID->monitor,(GameUI *)userID->playerObj);
    pcStackY_110 = WaitVSRebirthEnd + 1;
    iVar7 = *(int *)(iVar7 + 0x18);
    ppUVar19 = (UserState **)0x0;
    if (iVar7 != 0) {
      ppUVar19 = *(UserState ***)(iVar7 + 0xa0);
    }
    ppPStackY_114 = &pPStackY_10c;
    if (iVar7 == 0 || ppUVar19 == (UserState **)0x0) {
      iVar7 = func_0x00e899f0();
      ppUStackY_118 = (UserState **)(OnVSRebirth + 1);
      iVar14 = *(int *)(iVar7 + 0x18);
      iVar7 = 0;
      if (iVar14 != 0) {
        iVar7 = *(int *)(iVar14 + 0xa0);
      }
      if (iVar14 == 0 || iVar7 == 0) {
        __this_07 = (GameSubUI *)func_0x00e899f0();
        GameSubUI::OnHide(__this_07,(void *)0x0);
        pGVar15 = __this_07[1].GameUI;
        __this_08 = (StateWaitVSRebirth *)0x0;
        if (pGVar15 != (GameUI *)0x0) {
          __this_08 = *(StateWaitVSRebirth **)
                       ((int)&pGVar15[3].m_UnityRuntimeReferenceData.instanceID + 2);
        }
        if (pGVar15 != (GameUI *)0x0 && __this_08 != (StateWaitVSRebirth *)0x0) {
          StateWaitVSRebirth::Hide(__this_08,(void *)0x0);
          pUVar13 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar13 != (UserStateUI *)0x0) {
            uVar25 = ZEXT48(pUVar13);
            goto UserStateUI_SetUsedRiviveTimes;
          }
        }
        uVar6 = func_0x00e899f0();
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(uVar6);
        return;
      }
      ppUStackY_118 = (UserState **)(OnVSRebirth + 1);
      if (*(char *)(iVar7 + 0x40) == '\0') {
        return;
      }
      *(undefined1 *)(iVar7 + 0x40) = 0;
      if (*(UserState **)(iVar7 + 0x3c) != (UserState *)0x0) {
        iVar14 = UserState::GetMithril(*(UserState **)(iVar7 + 0x3c),(void *)0x0);
        if (iVar14 < 1) {
          return;
        }
        if (*(UserState **)(iVar7 + 0x3c) != (UserState *)0x0) {
          UserState::BuyWithMithril(*(UserState **)(iVar7 + 0x3c),1,(void *)0x0);
          pUVar13 = UserStateUI::GetInstance(__this_09,method_04);
          pUVar30 = (UserState *)UserStateUI::GetInstance(pUVar13,method_05);
          if (pUVar30 != (UserState *)0x0) {
            if (pUVar13 != (UserStateUI *)0x0) {
              pUVar13->mUsedRiviveTimes = *(int *)&pUVar30->bTwitter + 1;
              pUVar30 = *(UserState **)(iVar7 + 0x3c);
            }
            if ((pUVar13 != (UserStateUI *)0x0 && pUVar30 != (UserState *)0x0) &&
               (pOVar16 = UserState::get_OperInfo(pUVar30,(void *)0x0),
               pOVar16 != (OperatingInfo *)0x0)) {
              pOVar16->MithrilRebirthTime = pOVar16->MithrilRebirthTime + 1;
              return;
            }
          }
        }
      }
      uVar25 = func_0x00e899f0();
UserStateUI_SetUsedRiviveTimes:
      *(int *)((int)uVar25 + 0x88) = (int)(uVar25 >> 0x20);
      return;
    }
    pcStackY_110 = WaitVSRebirthEnd + 1;
    pPVar21 = (Player *)&ppPStackY_114;
    pppUVar22 = &ppUStackY_118;
    *(undefined1 *)((int)ppUVar19 + 0x41) = 0;
    ppUStackY_118 = ppUVar18;
    if (((UnityEngine_Component *)ppUVar19[5] != (UnityEngine_Component *)0x0) &&
       (pUVar9 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)ppUVar19[5],(void *)0x0),
       pUVar9 != (UnityEngine_GameObject *)0x0)) {
      UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
      if (((UnityEngine_Component *)ppUVar19[6] != (UnityEngine_Component *)0x0) &&
         (pUVar9 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)ppUVar19[6],(void *)0x0),
         pUVar9 != (UnityEngine_GameObject *)0x0)) {
        UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
        if (((UnityEngine_Component *)ppUVar19[7] != (UnityEngine_Component *)0x0) &&
           (pUVar9 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)ppUVar19[7],(void *)0x0),
           pUVar9 != (UnityEngine_GameObject *)0x0)) {
          UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
          if (((UnityEngine_Component *)ppUVar19[8] != (UnityEngine_Component *)0x0) &&
             (pUVar9 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)ppUVar19[8],(void *)0x0),
             pUVar9 != (UnityEngine_GameObject *)0x0)) {
            UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
            if (((UnityEngine_Component *)ppUVar19[9] != (UnityEngine_Component *)0x0) &&
               (pUVar9 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)ppUVar19[9],(void *)0x0),
               pUVar9 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
              if (((UnityEngine_Component *)ppUVar19[10] != (UnityEngine_Component *)0x0) &&
                 (pUVar9 = UnityEngine.Component::get_gameObject
                                     ((UnityEngine_Component *)ppUVar19[10],(void *)0x0),
                 pUVar9 != (UnityEngine_GameObject *)0x0)) {
                UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
                if (((UnityEngine_Component *)ppUVar19[0xb] != (UnityEngine_Component *)0x0) &&
                   (pUVar9 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)ppUVar19[0xb],(void *)0x0),
                   pUVar9 != (UnityEngine_GameObject *)0x0)) {
                  UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
                  if (((UnityEngine_Component *)ppUVar19[0xc] != (UnityEngine_Component *)0x0) &&
                     (pUVar9 = UnityEngine.Component::get_gameObject
                                         ((UnityEngine_Component *)ppUVar19[0xc],(void *)0x0),
                     pUVar9 != (UnityEngine_GameObject *)0x0)) {
                    UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
                    if (((UnityEngine_GameObject *)ppUVar19[0xd] != (UnityEngine_GameObject *)0x0)
                       && (pUVar9 = UnityEngine.GameObject::get_gameObject
                                              ((UnityEngine_GameObject *)ppUVar19[0xd],(void *)0x0),
                          pUVar9 != (UnityEngine_GameObject *)0x0)) {
                      ppUStackY_118 = ppvVar20;
                      if (pcRam01423e94 == (code *)0x0) {
                        pcRam01423e94 =
                             (code *)func_0x00e8c184(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*pcRam01423e94)(pUVar9,0);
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
    ppUVar23 = (UserState **)(StateWaitVSRebirth::Show + 1);
    iVar7 = func_0x00e899f0();
  }
  else {
    ppUVar23 = (UserState **)0x231b51;
    pppUVar22 = (UserState ***)(aiStack_e0 + -9);
    ppUVar19 = ppUVar18;
  }
  pppUVar22[-1] = ppUVar23;
  pppUVar22[-2] = &pPVar21->klass;
  pppUVar22[-3] = &__this->klass;
  pppUVar22[-4] = ppUVar19;
  if ((*(UnityEngine_Component **)(iVar7 + 0x14) != (UnityEngine_Component *)0x0) &&
     (pUVar9 = UnityEngine.Component::get_gameObject
                         (*(UnityEngine_Component **)(iVar7 + 0x14),(void *)0x0),
     pUVar9 != (UnityEngine_GameObject *)0x0)) {
    UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
    if (*(UnityEngine_Component **)(iVar7 + 0x18) != (UnityEngine_Component *)0x0) {
      cVar1 = *(char *)(iVar7 + 0x41);
      pUVar9 = UnityEngine.Component::get_gameObject
                         (*(UnityEngine_Component **)(iVar7 + 0x18),(void *)0x0);
      if (pUVar9 != (UnityEngine_GameObject *)0x0) {
        if (cVar1 == '\0') {
          UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
          if ((*(UnityEngine_Component **)(iVar7 + 0x1c) != (UnityEngine_Component *)0x0) &&
             (pUVar9 = UnityEngine.Component::get_gameObject
                                 (*(UnityEngine_Component **)(iVar7 + 0x1c),(void *)0x0),
             pUVar9 != (UnityEngine_GameObject *)0x0)) {
            bVar5 = false;
            goto LAB_002382e2;
          }
        }
        else {
          UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
          if ((*(UnityEngine_Component **)(iVar7 + 0x1c) != (UnityEngine_Component *)0x0) &&
             (pUVar9 = UnityEngine.Component::get_gameObject
                                 (*(UnityEngine_Component **)(iVar7 + 0x1c),(void *)0x0),
             pUVar9 != (UnityEngine_GameObject *)0x0)) {
            bVar5 = true;
LAB_002382e2:
            UnityEngine.GameObject::SetActive(pUVar9,bVar5,(void *)0x0);
            if ((*(UnityEngine_Component **)(iVar7 + 0x2c) != (UnityEngine_Component *)0x0) &&
               (pUVar9 = UnityEngine.Component::get_gameObject
                                   (*(UnityEngine_Component **)(iVar7 + 0x2c),(void *)0x0),
               pUVar9 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
              if (*(UserState **)(iVar7 + 0x3c) != (UserState *)0x0) {
                pvVar29 = (void *)UserState::GetMithril(*(UserState **)(iVar7 + 0x3c),(void *)0x0);
                if ((int)pvVar29 < 1) {
                  if ((*(UnityEngine_Component **)(iVar7 + 0x20) != (UnityEngine_Component *)0x0) &&
                     (pUVar9 = UnityEngine.Component::get_gameObject
                                         (*(UnityEngine_Component **)(iVar7 + 0x20),(void *)0x0),
                     pUVar9 != (UnityEngine_GameObject *)0x0)) {
                    UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
                    if ((*(UnityEngine_Component **)(iVar7 + 0x24) != (UnityEngine_Component *)0x0)
                       && (pUVar9 = UnityEngine.Component::get_gameObject
                                              (*(UnityEngine_Component **)(iVar7 + 0x24),(void *)0x0
                                              ), pUVar9 != (UnityEngine_GameObject *)0x0)) {
                      UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
                      if ((*(UnityEngine_Component **)(iVar7 + 0x28) != (UnityEngine_Component *)0x0
                          ) && (pUVar9 = UnityEngine.Component::get_gameObject
                                                   (*(UnityEngine_Component **)(iVar7 + 0x28),
                                                    (void *)0x0),
                               pUVar9 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
                        if ((*(UnityEngine_GameObject **)(iVar7 + 0x34) !=
                             (UnityEngine_GameObject *)0x0) &&
                           (pUVar9 = UnityEngine.GameObject::get_gameObject
                                               (*(UnityEngine_GameObject **)(iVar7 + 0x34),
                                                (void *)0x0),
                           pUVar9 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
                          if ((*(UnityEngine_Component **)(iVar7 + 0x30) !=
                               (UnityEngine_Component *)0x0) &&
                             (pUVar9 = UnityEngine.Component::get_gameObject
                                                 (*(UnityEngine_Component **)(iVar7 + 0x30),
                                                  (void *)0x0),
                             pUVar9 != (UnityEngine_GameObject *)0x0)) goto LAB_0023846e;
                        }
                      }
                    }
                  }
                }
                else {
                  pUVar13 = UserStateUI::GetInstance(pvVar29,method_01);
                  if (pUVar13 != (UserStateUI *)0x0) {
                    if (pUVar13->mUsedRiviveTimes < *(int *)(iVar7 + 0x38)) {
                      if ((*(UnityEngine_Component **)(iVar7 + 0x24) != (UnityEngine_Component *)0x0
                          ) && (pUVar9 = UnityEngine.Component::get_gameObject
                                                   (*(UnityEngine_Component **)(iVar7 + 0x24),
                                                    (void *)0x0),
                               pUVar9 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
                        if ((*(UnityEngine_Component **)(iVar7 + 0x28) !=
                             (UnityEngine_Component *)0x0) &&
                           (pUVar9 = UnityEngine.Component::get_gameObject
                                               (*(UnityEngine_Component **)(iVar7 + 0x28),
                                                (void *)0x0),
                           pUVar9 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
                          if ((*(UnityEngine_GameObject **)(iVar7 + 0x34) !=
                               (UnityEngine_GameObject *)0x0) &&
                             (pUVar9 = UnityEngine.GameObject::get_gameObject
                                                 (*(UnityEngine_GameObject **)(iVar7 + 0x34),
                                                  (void *)0x0),
                             pUVar9 != (UnityEngine_GameObject *)0x0)) {
                            UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
                            if ((*(UnityEngine_Component **)(iVar7 + 0x30) !=
                                 (UnityEngine_Component *)0x0) &&
                               (pUVar9 = UnityEngine.Component::get_gameObject
                                                   (*(UnityEngine_Component **)(iVar7 + 0x30),
                                                    (void *)0x0),
                               pUVar9 != (UnityEngine_GameObject *)0x0)) {
                              bVar5 = true;
LAB_0023845a:
                              UnityEngine.GameObject::SetActive(pUVar9,bVar5,(void *)0x0);
                              if (*(UnityEngine_Component **)(iVar7 + 0x20) !=
                                  (UnityEngine_Component *)0x0) {
                                pUVar9 = UnityEngine.Component::get_gameObject
                                                   (*(UnityEngine_Component **)(iVar7 + 0x20),
                                                    (void *)0x0);
                                if (pUVar9 != (UnityEngine_GameObject *)0x0) {
LAB_0023846e:
                                  UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
                                  ppUVar18 = pppUVar22[-4];
                                  ppUVar19 = pppUVar22[-3];
                                  pppUVar22[-1] = pppUVar22[-1];
                                  pppUVar22[-2] = pppUVar22[-2];
                                  pppUVar22[-3] = ppvVar20;
                                  pppUVar22[-4] = ppUVar19;
                                  pppUVar22[-5] = ppUVar18;
                                  pppUVar22[-6] = &unaff_r10->klass;
                                  pppUVar22[-7] = &unaff_r8->klass;
                                  if (cRam0141e990 == '\0') {
                                    uVar6 = func_0x00e8e7f8(1);
                                    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                                    uVar6 = func_0x00e8f1d0(0x8f);
                                    cRam0141e990 = '\x01';
                                    *(undefined4 *)PTR_DAT_0127c93c = uVar6;
                                  }
                                  pppUVar22[-8] = (UserState **)0x0;
                                  if (*(UserState **)(iVar7 + 0x3c) != (UserState *)0x0) {
                                    pvVar29 = (void *)UserState::GetMithril
                                                                (*(UserState **)(iVar7 + 0x3c),
                                                                 (void *)0x0);
                                    if ((int)pvVar29 < 1) {
                                      return;
                                    }
                                    pUVar13 = UserStateUI::GetInstance(pvVar29,method_02);
                                    if (pUVar13 != (UserStateUI *)0x0) {
                                      __this_00 = (int *)(iVar7 + 0x38);
                                      if (*__this_00 <= pUVar13->mUsedRiviveTimes) {
                                        return;
                                      }
                                      if (*(UserState **)(iVar7 + 0x3c) != (UserState *)0x0) {
                                        pvVar29 = (void *)UserState::GetMithril
                                                                    (*(UserState **)(iVar7 + 0x3c),
                                                                     (void *)0x0);
                                        iVar14 = *__this_00;
                                        pUVar13 = UserStateUI::GetInstance(pvVar29,method_03);
                                        if (pUVar13 != (UserStateUI *)0x0) {
                                          ppUVar18 = (UserState **)
                                                     UnityEngine.Mathf::Min
                                                               ((void *)0x0,(int)pvVar29,
                                                                iVar14 - pUVar13->mUsedRiviveTimes,
                                                                (void *)0x0);
                                          pppUVar22[-8] = ppUVar18;
                                          pSVar10 = System.Int32::ToString
                                                              ((int)(pppUVar22 + -8),(void *)0x0);
                                          str2 = System.Int32::ToString((int)__this_00,(void *)0x0);
                                          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          pppUVar22[-9] = (UserState **)0x0;
                                          pSVar10 = System.String::Concat
                                                              ((void *)0x0,pSVar10,
                                                               *(System_String **)PTR_DAT_0127c93c,
                                                               str2,pppUVar22[-9]);
                                          if (*(UILabel **)(iVar7 + 0x30) != (UILabel *)0x0) {
                                            UILabel::set_text(*(UILabel **)(iVar7 + 0x30),pSVar10,
                                                              (void *)0x0);
                                            return;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  iVar7 = func_0x00e899f0();
                                  *(undefined1 *)(iVar7 + 0x41) = 1;
                                  return;
                                }
                                goto LAB_00238484;
                              }
                            }
                          }
                        }
                      }
                    }
                    else if ((*(UnityEngine_Component **)(iVar7 + 0x28) !=
                              (UnityEngine_Component *)0x0) &&
                            (pUVar9 = UnityEngine.Component::get_gameObject
                                                (*(UnityEngine_Component **)(iVar7 + 0x28),
                                                 (void *)0x0),
                            pUVar9 != (UnityEngine_GameObject *)0x0)) {
                      UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
                      if ((*(UnityEngine_Component **)(iVar7 + 0x24) != (UnityEngine_Component *)0x0
                          ) && (pUVar9 = UnityEngine.Component::get_gameObject
                                                   (*(UnityEngine_Component **)(iVar7 + 0x24),
                                                    (void *)0x0),
                               pUVar9 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
                        if ((*(UnityEngine_GameObject **)(iVar7 + 0x34) !=
                             (UnityEngine_GameObject *)0x0) &&
                           (pUVar9 = UnityEngine.GameObject::get_gameObject
                                               (*(UnityEngine_GameObject **)(iVar7 + 0x34),
                                                (void *)0x0),
                           pUVar9 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
                          if ((*(UnityEngine_Component **)(iVar7 + 0x30) !=
                               (UnityEngine_Component *)0x0) &&
                             (pUVar9 = UnityEngine.Component::get_gameObject
                                                 (*(UnityEngine_Component **)(iVar7 + 0x30),
                                                  (void *)0x0),
                             pUVar9 != (UnityEngine_GameObject *)0x0)) {
                            bVar5 = false;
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



// void VersusHUDBattle__WaitVSRebirthStart (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22db54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::WaitVSRebirthStart(VersusHUDBattle *__this,void *method)

{
  int *__this_00;
  HUDBattle *pHVar1;
  StateWaitVSRebirth *pSVar2;
  int iVar3;
  GameSubUI *__this_01;
  GameUI *pGVar4;
  UnityEngine_GameObject *pUVar5;
  void *pvVar6;
  UserStateUI *pUVar7;
  System_String *pSVar8;
  System_String *str2;
  void *__this_02;
  UserState *__this_03;
  OperatingInfo *pOVar9;
  bool bVar10;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar11;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_lr;
  int iVar12;
  ulonglong uVar13;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar12 = (int)register0x00000054 + -8;
  pHVar1 = __this->mHudBattle;
  pSVar2 = (StateWaitVSRebirth *)0x0;
  if (pHVar1 != (HUDBattle *)0x0) {
    pSVar2 = pHVar1->StateWaitVSRebirth;
  }
  if (pHVar1 == (HUDBattle *)0x0 || pSVar2 == (StateWaitVSRebirth *)0x0) {
    iVar3 = func_0x00e899f0();
    uStack_c = 0x231b75;
    iVar3 = *(int *)(iVar3 + 0x18);
    unaff_r4 = 0;
    if (iVar3 != 0) {
      unaff_r4 = *(int *)(iVar3 + 0xa0);
    }
    uStack_10 = iVar12;
    if (iVar3 == 0 || unaff_r4 == 0) {
      iVar12 = func_0x00e899f0();
      iVar3 = *(int *)(iVar12 + 0x18);
      iVar12 = 0;
      if (iVar3 != 0) {
        iVar12 = *(int *)(iVar3 + 0xa0);
      }
      if (!(iVar3 == 0 || iVar12 == 0)) {
        if (*(char *)(iVar12 + 0x40) == '\0') {
          return;
        }
        *(undefined1 *)(iVar12 + 0x40) = 0;
        if (*(UserState **)(iVar12 + 0x3c) != (UserState *)0x0) {
          iVar3 = UserState::GetMithril(*(UserState **)(iVar12 + 0x3c),(void *)0x0);
          if (iVar3 < 1) {
            return;
          }
          if (*(UserState **)(iVar12 + 0x3c) != (UserState *)0x0) {
            UserState::BuyWithMithril(*(UserState **)(iVar12 + 0x3c),1,(void *)0x0);
            pUVar7 = UserStateUI::GetInstance(__this_02,method_03);
            __this_03 = (UserState *)UserStateUI::GetInstance(pUVar7,method_04);
            if (__this_03 != (UserState *)0x0) {
              if (pUVar7 != (UserStateUI *)0x0) {
                pUVar7->mUsedRiviveTimes = *(int *)&__this_03->bTwitter + 1;
                __this_03 = *(UserState **)(iVar12 + 0x3c);
              }
              if ((pUVar7 != (UserStateUI *)0x0 && __this_03 != (UserState *)0x0) &&
                 (pOVar9 = UserState::get_OperInfo(__this_03,(void *)0x0),
                 pOVar9 != (OperatingInfo *)0x0)) {
                pOVar9->MithrilRebirthTime = pOVar9->MithrilRebirthTime + 1;
                return;
              }
            }
          }
        }
        uVar13 = func_0x00e899f0();
UserStateUI_SetUsedRiviveTimes:
        *(int *)((int)uVar13 + 0x88) = (int)(uVar13 >> 0x20);
        return;
      }
      __this_01 = (GameSubUI *)func_0x00e899f0();
      GameSubUI::OnHide(__this_01,(void *)0x0);
      pGVar4 = __this_01[1].GameUI;
      pSVar2 = (StateWaitVSRebirth *)0x0;
      if (pGVar4 != (GameUI *)0x0) {
        pSVar2 = *(StateWaitVSRebirth **)
                  ((int)&pGVar4[3].m_UnityRuntimeReferenceData.instanceID + 2);
      }
      if (pGVar4 != (GameUI *)0x0 && pSVar2 != (StateWaitVSRebirth *)0x0) {
        StateWaitVSRebirth::Hide(pSVar2,(void *)0x0);
        pUVar7 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar7 != (UserStateUI *)0x0) {
          uVar13 = ZEXT48(pUVar7);
          goto UserStateUI_SetUsedRiviveTimes;
        }
      }
      uVar11 = func_0x00e899f0();
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(uVar11);
      return;
    }
    uStack_c = 0x231b75;
    unaff_r7 = &uStack_10;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
    *(undefined1 *)(unaff_r4 + 0x41) = 0;
    if ((*(UnityEngine_Component **)(unaff_r4 + 0x14) != (UnityEngine_Component *)0x0) &&
       (pUVar5 = UnityEngine.Component::get_gameObject
                           (*(UnityEngine_Component **)(unaff_r4 + 0x14),(void *)0x0),
       pUVar5 != (UnityEngine_GameObject *)0x0)) {
      UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
      if ((*(UnityEngine_Component **)(unaff_r4 + 0x18) != (UnityEngine_Component *)0x0) &&
         (pUVar5 = UnityEngine.Component::get_gameObject
                             (*(UnityEngine_Component **)(unaff_r4 + 0x18),(void *)0x0),
         pUVar5 != (UnityEngine_GameObject *)0x0)) {
        UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
        if ((*(UnityEngine_Component **)(unaff_r4 + 0x1c) != (UnityEngine_Component *)0x0) &&
           (pUVar5 = UnityEngine.Component::get_gameObject
                               (*(UnityEngine_Component **)(unaff_r4 + 0x1c),(void *)0x0),
           pUVar5 != (UnityEngine_GameObject *)0x0)) {
          UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
          if ((*(UnityEngine_Component **)(unaff_r4 + 0x20) != (UnityEngine_Component *)0x0) &&
             (pUVar5 = UnityEngine.Component::get_gameObject
                                 (*(UnityEngine_Component **)(unaff_r4 + 0x20),(void *)0x0),
             pUVar5 != (UnityEngine_GameObject *)0x0)) {
            UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
            if ((*(UnityEngine_Component **)(unaff_r4 + 0x24) != (UnityEngine_Component *)0x0) &&
               (pUVar5 = UnityEngine.Component::get_gameObject
                                   (*(UnityEngine_Component **)(unaff_r4 + 0x24),(void *)0x0),
               pUVar5 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
              if ((*(UnityEngine_Component **)(unaff_r4 + 0x28) != (UnityEngine_Component *)0x0) &&
                 (pUVar5 = UnityEngine.Component::get_gameObject
                                     (*(UnityEngine_Component **)(unaff_r4 + 0x28),(void *)0x0),
                 pUVar5 != (UnityEngine_GameObject *)0x0)) {
                UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                if ((*(UnityEngine_Component **)(unaff_r4 + 0x2c) != (UnityEngine_Component *)0x0)
                   && (pUVar5 = UnityEngine.Component::get_gameObject
                                          (*(UnityEngine_Component **)(unaff_r4 + 0x2c),(void *)0x0)
                      , pUVar5 != (UnityEngine_GameObject *)0x0)) {
                  UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                  if ((*(UnityEngine_Component **)(unaff_r4 + 0x30) != (UnityEngine_Component *)0x0)
                     && (pUVar5 = UnityEngine.Component::get_gameObject
                                            (*(UnityEngine_Component **)(unaff_r4 + 0x30),
                                             (void *)0x0), pUVar5 != (UnityEngine_GameObject *)0x0))
                  {
                    UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                    if ((*(UnityEngine_GameObject **)(unaff_r4 + 0x34) !=
                         (UnityEngine_GameObject *)0x0) &&
                       (pUVar5 = UnityEngine.GameObject::get_gameObject
                                           (*(UnityEngine_GameObject **)(unaff_r4 + 0x34),
                                            (void *)0x0), pUVar5 != (UnityEngine_GameObject *)0x0))
                    {
                      if (pcRam01423e94 == (code *)0x0) {
                        pcRam01423e94 =
                             (code *)func_0x00e8c184(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*pcRam01423e94)(pUVar5,0);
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
    unaff_lr = 0x238269;
    pSVar2 = (StateWaitVSRebirth *)func_0x00e899f0();
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
  if ((pSVar2->mBackgroundImage != (UISprite *)0x0) &&
     (pUVar5 = UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)pSVar2->mBackgroundImage,(void *)0x0),
     pUVar5 != (UnityEngine_GameObject *)0x0)) {
    UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
    if (pSVar2->mRespawnImage != (UISprite *)0x0) {
      bVar10 = pSVar2->mIsAutoBalanced;
      pUVar5 = UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)pSVar2->mRespawnImage,(void *)0x0);
      if (pUVar5 != (UnityEngine_GameObject *)0x0) {
        if (bVar10 == false) {
          UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
          if ((pSVar2->mAutoBalanceImage != (UISprite *)0x0) &&
             (pUVar5 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pSVar2->mAutoBalanceImage,(void *)0x0),
             pUVar5 != (UnityEngine_GameObject *)0x0)) {
            bVar10 = false;
            goto LAB_002382e2;
          }
        }
        else {
          UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
          if ((pSVar2->mAutoBalanceImage != (UISprite *)0x0) &&
             (pUVar5 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pSVar2->mAutoBalanceImage,(void *)0x0),
             pUVar5 != (UnityEngine_GameObject *)0x0)) {
            bVar10 = true;
LAB_002382e2:
            UnityEngine.GameObject::SetActive(pUVar5,bVar10,(void *)0x0);
            if ((pSVar2->mCountdownNumeric != (UILabel *)0x0) &&
               (pUVar5 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)pSVar2->mCountdownNumeric,(void *)0x0),
               pUVar5 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
              if (pSVar2->mUserState != (UserState *)0x0) {
                pvVar6 = (void *)UserState::GetMithril(pSVar2->mUserState,(void *)0x0);
                if ((int)pvVar6 < 1) {
                  if ((pSVar2->mNoMithrilImage != (UISprite *)0x0) &&
                     (pUVar5 = UnityEngine.Component::get_gameObject
                                         ((UnityEngine_Component *)pSVar2->mNoMithrilImage,
                                          (void *)0x0), pUVar5 != (UnityEngine_GameObject *)0x0)) {
                    UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
                    if ((pSVar2->mSpendMithrilImage != (UISprite *)0x0) &&
                       (pUVar5 = UnityEngine.Component::get_gameObject
                                           ((UnityEngine_Component *)pSVar2->mSpendMithrilImage,
                                            (void *)0x0), pUVar5 != (UnityEngine_GameObject *)0x0))
                    {
                      UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                      if ((pSVar2->mUseUpImage != (UISprite *)0x0) &&
                         (pUVar5 = UnityEngine.Component::get_gameObject
                                             ((UnityEngine_Component *)pSVar2->mUseUpImage,
                                              (void *)0x0), pUVar5 != (UnityEngine_GameObject *)0x0)
                         ) {
                        UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                        if ((pSVar2->mReviveButton != (UnityEngine_GameObject *)0x0) &&
                           (pUVar5 = UnityEngine.GameObject::get_gameObject
                                               (pSVar2->mReviveButton,(void *)0x0),
                           pUVar5 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                          if ((pSVar2->mRemainingTimesNumeric != (UILabel *)0x0) &&
                             (pUVar5 = UnityEngine.Component::get_gameObject
                                                 ((UnityEngine_Component *)
                                                  pSVar2->mRemainingTimesNumeric,(void *)0x0),
                             pUVar5 != (UnityEngine_GameObject *)0x0)) goto LAB_0023846e;
                        }
                      }
                    }
                  }
                }
                else {
                  pUVar7 = UserStateUI::GetInstance(pvVar6,method_00);
                  if (pUVar7 != (UserStateUI *)0x0) {
                    if (pUVar7->mUsedRiviveTimes < pSVar2->mMaxRiviveTimes) {
                      if ((pSVar2->mSpendMithrilImage != (UISprite *)0x0) &&
                         (pUVar5 = UnityEngine.Component::get_gameObject
                                             ((UnityEngine_Component *)pSVar2->mSpendMithrilImage,
                                              (void *)0x0), pUVar5 != (UnityEngine_GameObject *)0x0)
                         ) {
                        UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
                        if ((pSVar2->mUseUpImage != (UISprite *)0x0) &&
                           (pUVar5 = UnityEngine.Component::get_gameObject
                                               ((UnityEngine_Component *)pSVar2->mUseUpImage,
                                                (void *)0x0),
                           pUVar5 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                          if ((pSVar2->mReviveButton != (UnityEngine_GameObject *)0x0) &&
                             (pUVar5 = UnityEngine.GameObject::get_gameObject
                                                 (pSVar2->mReviveButton,(void *)0x0),
                             pUVar5 != (UnityEngine_GameObject *)0x0)) {
                            UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
                            if ((pSVar2->mRemainingTimesNumeric != (UILabel *)0x0) &&
                               (pUVar5 = UnityEngine.Component::get_gameObject
                                                   ((UnityEngine_Component *)
                                                    pSVar2->mRemainingTimesNumeric,(void *)0x0),
                               pUVar5 != (UnityEngine_GameObject *)0x0)) {
                              bVar10 = true;
                              goto LAB_0023845a;
                            }
                          }
                        }
                      }
                    }
                    else if ((pSVar2->mUseUpImage != (UISprite *)0x0) &&
                            (pUVar5 = UnityEngine.Component::get_gameObject
                                                ((UnityEngine_Component *)pSVar2->mUseUpImage,
                                                 (void *)0x0),
                            pUVar5 != (UnityEngine_GameObject *)0x0)) {
                      UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
                      if ((pSVar2->mSpendMithrilImage != (UISprite *)0x0) &&
                         (pUVar5 = UnityEngine.Component::get_gameObject
                                             ((UnityEngine_Component *)pSVar2->mSpendMithrilImage,
                                              (void *)0x0), pUVar5 != (UnityEngine_GameObject *)0x0)
                         ) {
                        UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                        if ((pSVar2->mReviveButton != (UnityEngine_GameObject *)0x0) &&
                           (pUVar5 = UnityEngine.GameObject::get_gameObject
                                               (pSVar2->mReviveButton,(void *)0x0),
                           pUVar5 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                          if ((pSVar2->mRemainingTimesNumeric != (UILabel *)0x0) &&
                             (pUVar5 = UnityEngine.Component::get_gameObject
                                                 ((UnityEngine_Component *)
                                                  pSVar2->mRemainingTimesNumeric,(void *)0x0),
                             pUVar5 != (UnityEngine_GameObject *)0x0)) {
                            bVar10 = false;
LAB_0023845a:
                            UnityEngine.GameObject::SetActive(pUVar5,bVar10,(void *)0x0);
                            if (pSVar2->mNoMithrilImage != (UISprite *)0x0) {
                              pUVar5 = UnityEngine.Component::get_gameObject
                                                 ((UnityEngine_Component *)pSVar2->mNoMithrilImage,
                                                  (void *)0x0);
                              if (pUVar5 != (UnityEngine_GameObject *)0x0) {
LAB_0023846e:
                                UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                                iVar12 = *(int *)((int)register0x00000054 + -0x10);
                                uVar11 = *(undefined4 *)((int)register0x00000054 + -0xc);
                                *(undefined4 *)((int)register0x00000054 + -4) =
                                     *(undefined4 *)((int)register0x00000054 + -4);
                                *(undefined4 *)((int)register0x00000054 + -8) =
                                     *(undefined4 *)((int)register0x00000054 + -8);
                                *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
                                *(undefined4 *)((int)register0x00000054 + -0x10) = uVar11;
                                *(int *)((int)register0x00000054 + -0x14) = iVar12;
                                *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
                                *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
                                if (cRam0141e990 == '\0') {
                                  uVar11 = func_0x00e8e7f8(1);
                                  *(undefined4 *)PTR_DAT_0127c380 = uVar11;
                                  uVar11 = func_0x00e8f1d0(0x8f);
                                  cRam0141e990 = '\x01';
                                  *(undefined4 *)PTR_DAT_0127c93c = uVar11;
                                }
                                *(undefined4 *)((int)register0x00000054 + -0x20) = 0;
                                if (pSVar2->mUserState != (UserState *)0x0) {
                                  pvVar6 = (void *)UserState::GetMithril
                                                             (pSVar2->mUserState,(void *)0x0);
                                  if ((int)pvVar6 < 1) {
                                    return;
                                  }
                                  pUVar7 = UserStateUI::GetInstance(pvVar6,method_01);
                                  if (pUVar7 != (UserStateUI *)0x0) {
                                    __this_00 = &pSVar2->mMaxRiviveTimes;
                                    if (*__this_00 <= pUVar7->mUsedRiviveTimes) {
                                      return;
                                    }
                                    if (pSVar2->mUserState != (UserState *)0x0) {
                                      pvVar6 = (void *)UserState::GetMithril
                                                                 (pSVar2->mUserState,(void *)0x0);
                                      iVar12 = *__this_00;
                                      pUVar7 = UserStateUI::GetInstance(pvVar6,method_02);
                                      if (pUVar7 != (UserStateUI *)0x0) {
                                        iVar12 = UnityEngine.Mathf::Min
                                                           ((void *)0x0,(int)pvVar6,
                                                            iVar12 - pUVar7->mUsedRiviveTimes,
                                                            (void *)0x0);
                                        *(int *)((int)register0x00000054 + -0x20) = iVar12;
                                        pSVar8 = System.Int32::ToString
                                                           ((int)((int)register0x00000054 + -0x20),
                                                            (void *)0x0);
                                        str2 = System.Int32::ToString((int)__this_00,(void *)0x0);
                                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0)
                                           && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
                                        pSVar8 = System.String::Concat
                                                           ((void *)0x0,pSVar8,
                                                            *(System_String **)PTR_DAT_0127c93c,str2
                                                            ,*(void **)((int)register0x00000054 +
                                                                       -0x24));
                                        if (pSVar2->mRemainingTimesNumeric != (UILabel *)0x0) {
                                          UILabel::set_text(pSVar2->mRemainingTimesNumeric,pSVar8,
                                                            (void *)0x0);
                                          return;
                                        }
                                      }
                                    }
                                  }
                                }
                                iVar12 = func_0x00e899f0();
                                *(undefined1 *)(iVar12 + 0x41) = 1;
                                return;
                              }
                              goto LAB_00238484;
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
  }
  func_0x00e899f0();
LAB_00238484:
  func_0x00e899f0();
  return;
}



// void VersusHUDBattle__WaitVSRebirthEnd (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22db74

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::WaitVSRebirthEnd(VersusHUDBattle *__this,void *method)

{
  int *__this_00;
  char cVar1;
  HUDBattle *pHVar2;
  StateWaitVSRebirth *pSVar3;
  GameSubUI *__this_01;
  GameUI *pGVar4;
  UnityEngine_GameObject *pUVar5;
  int iVar6;
  void *pvVar7;
  UserStateUI *pUVar8;
  undefined4 uVar9;
  System_String *pSVar10;
  System_String *str2;
  void *__this_02;
  UserState *__this_03;
  OperatingInfo *pOVar11;
  bool bVar12;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  int iVar13;
  ulonglong uVar14;
  undefined1 auStack_2c [4];
  
  pHVar2 = __this->mHudBattle;
  pSVar3 = (StateWaitVSRebirth *)0x0;
  if (pHVar2 != (HUDBattle *)0x0) {
    pSVar3 = pHVar2->StateWaitVSRebirth;
  }
  if (pHVar2 == (HUDBattle *)0x0 || pSVar3 == (StateWaitVSRebirth *)0x0) {
    iVar6 = func_0x00e899f0();
    iVar13 = *(int *)(iVar6 + 0x18);
    iVar6 = 0;
    if (iVar13 != 0) {
      iVar6 = *(int *)(iVar13 + 0xa0);
    }
    if (iVar13 == 0 || iVar6 == 0) {
      __this_01 = (GameSubUI *)func_0x00e899f0();
      GameSubUI::OnHide(__this_01,(void *)0x0);
      pGVar4 = __this_01[1].GameUI;
      pSVar3 = (StateWaitVSRebirth *)0x0;
      if (pGVar4 != (GameUI *)0x0) {
        pSVar3 = *(StateWaitVSRebirth **)
                  ((int)&pGVar4[3].m_UnityRuntimeReferenceData.instanceID + 2);
      }
      if (pGVar4 != (GameUI *)0x0 && pSVar3 != (StateWaitVSRebirth *)0x0) {
        StateWaitVSRebirth::Hide(pSVar3,(void *)0x0);
        pUVar8 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar8 != (UserStateUI *)0x0) {
          uVar14 = ZEXT48(pUVar8);
          goto UserStateUI_SetUsedRiviveTimes;
        }
      }
      uVar9 = func_0x00e899f0();
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(uVar9);
      return;
    }
    if (*(char *)(iVar6 + 0x40) == '\0') {
      return;
    }
    *(undefined1 *)(iVar6 + 0x40) = 0;
    if (*(UserState **)(iVar6 + 0x3c) != (UserState *)0x0) {
      iVar13 = UserState::GetMithril(*(UserState **)(iVar6 + 0x3c),(void *)0x0);
      if (iVar13 < 1) {
        return;
      }
      if (*(UserState **)(iVar6 + 0x3c) != (UserState *)0x0) {
        UserState::BuyWithMithril(*(UserState **)(iVar6 + 0x3c),1,(void *)0x0);
        pUVar8 = UserStateUI::GetInstance(__this_02,method_03);
        __this_03 = (UserState *)UserStateUI::GetInstance(pUVar8,method_04);
        if (__this_03 != (UserState *)0x0) {
          if (pUVar8 != (UserStateUI *)0x0) {
            pUVar8->mUsedRiviveTimes = *(int *)&__this_03->bTwitter + 1;
            __this_03 = *(UserState **)(iVar6 + 0x3c);
          }
          if ((pUVar8 != (UserStateUI *)0x0 && __this_03 != (UserState *)0x0) &&
             (pOVar11 = UserState::get_OperInfo(__this_03,(void *)0x0),
             pOVar11 != (OperatingInfo *)0x0)) {
            pOVar11->MithrilRebirthTime = pOVar11->MithrilRebirthTime + 1;
            return;
          }
        }
      }
    }
    uVar14 = func_0x00e899f0();
UserStateUI_SetUsedRiviveTimes:
    *(int *)((int)uVar14 + 0x88) = (int)(uVar14 >> 0x20);
    return;
  }
  pSVar3->mIsAutoBalanced = false;
  if ((pSVar3->mBackgroundImage != (UISprite *)0x0) &&
     (pUVar5 = UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)pSVar3->mBackgroundImage,(void *)0x0),
     pUVar5 != (UnityEngine_GameObject *)0x0)) {
    UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
    if ((pSVar3->mRespawnImage != (UISprite *)0x0) &&
       (pUVar5 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)pSVar3->mRespawnImage,(void *)0x0),
       pUVar5 != (UnityEngine_GameObject *)0x0)) {
      UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
      if ((pSVar3->mAutoBalanceImage != (UISprite *)0x0) &&
         (pUVar5 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pSVar3->mAutoBalanceImage,(void *)0x0),
         pUVar5 != (UnityEngine_GameObject *)0x0)) {
        UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
        if ((pSVar3->mNoMithrilImage != (UISprite *)0x0) &&
           (pUVar5 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pSVar3->mNoMithrilImage,(void *)0x0),
           pUVar5 != (UnityEngine_GameObject *)0x0)) {
          UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
          if ((pSVar3->mSpendMithrilImage != (UISprite *)0x0) &&
             (pUVar5 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pSVar3->mSpendMithrilImage,(void *)0x0),
             pUVar5 != (UnityEngine_GameObject *)0x0)) {
            UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
            if ((pSVar3->mUseUpImage != (UISprite *)0x0) &&
               (pUVar5 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)pSVar3->mUseUpImage,(void *)0x0),
               pUVar5 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
              if ((pSVar3->mCountdownNumeric != (UILabel *)0x0) &&
                 (pUVar5 = UnityEngine.Component::get_gameObject
                                     ((UnityEngine_Component *)pSVar3->mCountdownNumeric,(void *)0x0
                                     ), pUVar5 != (UnityEngine_GameObject *)0x0)) {
                UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                if ((pSVar3->mRemainingTimesNumeric != (UILabel *)0x0) &&
                   (pUVar5 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pSVar3->mRemainingTimesNumeric,
                                        (void *)0x0), pUVar5 != (UnityEngine_GameObject *)0x0)) {
                  UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                  if ((pSVar3->mReviveButton != (UnityEngine_GameObject *)0x0) &&
                     (pUVar5 = UnityEngine.GameObject::get_gameObject
                                         (pSVar3->mReviveButton,(void *)0x0),
                     pUVar5 != (UnityEngine_GameObject *)0x0)) {
                    if (pcRam01423e94 == (code *)0x0) {
                      pcRam01423e94 =
                           (code *)func_0x00e8c184(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*pcRam01423e94)(pUVar5,0);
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
  iVar6 = func_0x00e899f0();
  if ((*(UnityEngine_Component **)(iVar6 + 0x14) != (UnityEngine_Component *)0x0) &&
     (pUVar5 = UnityEngine.Component::get_gameObject
                         (*(UnityEngine_Component **)(iVar6 + 0x14),(void *)0x0),
     pUVar5 != (UnityEngine_GameObject *)0x0)) {
    UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
    if (*(UnityEngine_Component **)(iVar6 + 0x18) != (UnityEngine_Component *)0x0) {
      cVar1 = *(char *)(iVar6 + 0x41);
      pUVar5 = UnityEngine.Component::get_gameObject
                         (*(UnityEngine_Component **)(iVar6 + 0x18),(void *)0x0);
      if (pUVar5 != (UnityEngine_GameObject *)0x0) {
        if (cVar1 == '\0') {
          UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
          if ((*(UnityEngine_Component **)(iVar6 + 0x1c) != (UnityEngine_Component *)0x0) &&
             (pUVar5 = UnityEngine.Component::get_gameObject
                                 (*(UnityEngine_Component **)(iVar6 + 0x1c),(void *)0x0),
             pUVar5 != (UnityEngine_GameObject *)0x0)) {
            bVar12 = false;
            goto LAB_002382e2;
          }
        }
        else {
          UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
          if ((*(UnityEngine_Component **)(iVar6 + 0x1c) != (UnityEngine_Component *)0x0) &&
             (pUVar5 = UnityEngine.Component::get_gameObject
                                 (*(UnityEngine_Component **)(iVar6 + 0x1c),(void *)0x0),
             pUVar5 != (UnityEngine_GameObject *)0x0)) {
            bVar12 = true;
LAB_002382e2:
            UnityEngine.GameObject::SetActive(pUVar5,bVar12,(void *)0x0);
            if ((*(UnityEngine_Component **)(iVar6 + 0x2c) != (UnityEngine_Component *)0x0) &&
               (pUVar5 = UnityEngine.Component::get_gameObject
                                   (*(UnityEngine_Component **)(iVar6 + 0x2c),(void *)0x0),
               pUVar5 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
              if (*(UserState **)(iVar6 + 0x3c) != (UserState *)0x0) {
                pvVar7 = (void *)UserState::GetMithril(*(UserState **)(iVar6 + 0x3c),(void *)0x0);
                if ((int)pvVar7 < 1) {
                  if ((*(UnityEngine_Component **)(iVar6 + 0x20) != (UnityEngine_Component *)0x0) &&
                     (pUVar5 = UnityEngine.Component::get_gameObject
                                         (*(UnityEngine_Component **)(iVar6 + 0x20),(void *)0x0),
                     pUVar5 != (UnityEngine_GameObject *)0x0)) {
                    UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
                    if ((*(UnityEngine_Component **)(iVar6 + 0x24) != (UnityEngine_Component *)0x0)
                       && (pUVar5 = UnityEngine.Component::get_gameObject
                                              (*(UnityEngine_Component **)(iVar6 + 0x24),(void *)0x0
                                              ), pUVar5 != (UnityEngine_GameObject *)0x0)) {
                      UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                      if ((*(UnityEngine_Component **)(iVar6 + 0x28) != (UnityEngine_Component *)0x0
                          ) && (pUVar5 = UnityEngine.Component::get_gameObject
                                                   (*(UnityEngine_Component **)(iVar6 + 0x28),
                                                    (void *)0x0),
                               pUVar5 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                        if ((*(UnityEngine_GameObject **)(iVar6 + 0x34) !=
                             (UnityEngine_GameObject *)0x0) &&
                           (pUVar5 = UnityEngine.GameObject::get_gameObject
                                               (*(UnityEngine_GameObject **)(iVar6 + 0x34),
                                                (void *)0x0),
                           pUVar5 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                          if ((*(UnityEngine_Component **)(iVar6 + 0x30) !=
                               (UnityEngine_Component *)0x0) &&
                             (pUVar5 = UnityEngine.Component::get_gameObject
                                                 (*(UnityEngine_Component **)(iVar6 + 0x30),
                                                  (void *)0x0),
                             pUVar5 != (UnityEngine_GameObject *)0x0)) goto LAB_0023846e;
                        }
                      }
                    }
                  }
                }
                else {
                  pUVar8 = UserStateUI::GetInstance(pvVar7,method_00);
                  if (pUVar8 != (UserStateUI *)0x0) {
                    if (pUVar8->mUsedRiviveTimes < *(int *)(iVar6 + 0x38)) {
                      if ((*(UnityEngine_Component **)(iVar6 + 0x24) != (UnityEngine_Component *)0x0
                          ) && (pUVar5 = UnityEngine.Component::get_gameObject
                                                   (*(UnityEngine_Component **)(iVar6 + 0x24),
                                                    (void *)0x0),
                               pUVar5 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
                        if ((*(UnityEngine_Component **)(iVar6 + 0x28) !=
                             (UnityEngine_Component *)0x0) &&
                           (pUVar5 = UnityEngine.Component::get_gameObject
                                               (*(UnityEngine_Component **)(iVar6 + 0x28),
                                                (void *)0x0),
                           pUVar5 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                          if ((*(UnityEngine_GameObject **)(iVar6 + 0x34) !=
                               (UnityEngine_GameObject *)0x0) &&
                             (pUVar5 = UnityEngine.GameObject::get_gameObject
                                                 (*(UnityEngine_GameObject **)(iVar6 + 0x34),
                                                  (void *)0x0),
                             pUVar5 != (UnityEngine_GameObject *)0x0)) {
                            UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
                            if ((*(UnityEngine_Component **)(iVar6 + 0x30) !=
                                 (UnityEngine_Component *)0x0) &&
                               (pUVar5 = UnityEngine.Component::get_gameObject
                                                   (*(UnityEngine_Component **)(iVar6 + 0x30),
                                                    (void *)0x0),
                               pUVar5 != (UnityEngine_GameObject *)0x0)) {
                              bVar12 = true;
LAB_0023845a:
                              UnityEngine.GameObject::SetActive(pUVar5,bVar12,(void *)0x0);
                              if (*(UnityEngine_Component **)(iVar6 + 0x20) !=
                                  (UnityEngine_Component *)0x0) {
                                pUVar5 = UnityEngine.Component::get_gameObject
                                                   (*(UnityEngine_Component **)(iVar6 + 0x20),
                                                    (void *)0x0);
                                if (pUVar5 != (UnityEngine_GameObject *)0x0) {
LAB_0023846e:
                                  UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                                  if (cRam0141e990 == '\0') {
                                    uVar9 = func_0x00e8e7f8(1);
                                    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
                                    uVar9 = func_0x00e8f1d0(0x8f);
                                    cRam0141e990 = '\x01';
                                    *(undefined4 *)PTR_DAT_0127c93c = uVar9;
                                  }
                                  if (*(UserState **)(iVar6 + 0x3c) != (UserState *)0x0) {
                                    pvVar7 = (void *)UserState::GetMithril
                                                               (*(UserState **)(iVar6 + 0x3c),
                                                                (void *)0x0);
                                    if ((int)pvVar7 < 1) {
                                      return;
                                    }
                                    pUVar8 = UserStateUI::GetInstance(pvVar7,method_01);
                                    if (pUVar8 != (UserStateUI *)0x0) {
                                      __this_00 = (int *)(iVar6 + 0x38);
                                      if (*__this_00 <= pUVar8->mUsedRiviveTimes) {
                                        return;
                                      }
                                      if (*(UserState **)(iVar6 + 0x3c) != (UserState *)0x0) {
                                        pvVar7 = (void *)UserState::GetMithril
                                                                   (*(UserState **)(iVar6 + 0x3c),
                                                                    (void *)0x0);
                                        iVar13 = *__this_00;
                                        pUVar8 = UserStateUI::GetInstance(pvVar7,method_02);
                                        if (pUVar8 != (UserStateUI *)0x0) {
                                          UnityEngine.Mathf::Min
                                                    ((void *)0x0,(int)pvVar7,
                                                     iVar13 - pUVar8->mUsedRiviveTimes,(void *)0x0);
                                          pSVar10 = System.Int32::ToString
                                                              ((int)auStack_2c,(void *)0x0);
                                          str2 = System.Int32::ToString((int)__this_00,(void *)0x0);
                                          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          pSVar10 = System.String::Concat
                                                              ((void *)0x0,pSVar10,
                                                               *(System_String **)PTR_DAT_0127c93c,
                                                               str2,(void *)0x0);
                                          if (*(UILabel **)(iVar6 + 0x30) != (UILabel *)0x0) {
                                            UILabel::set_text(*(UILabel **)(iVar6 + 0x30),pSVar10,
                                                              (void *)0x0);
                                            return;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  iVar6 = func_0x00e899f0();
                                  *(undefined1 *)(iVar6 + 0x41) = 1;
                                  return;
                                }
                                goto LAB_00238484;
                              }
                            }
                          }
                        }
                      }
                    }
                    else if ((*(UnityEngine_Component **)(iVar6 + 0x28) !=
                              (UnityEngine_Component *)0x0) &&
                            (pUVar5 = UnityEngine.Component::get_gameObject
                                                (*(UnityEngine_Component **)(iVar6 + 0x28),
                                                 (void *)0x0),
                            pUVar5 != (UnityEngine_GameObject *)0x0)) {
                      UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
                      if ((*(UnityEngine_Component **)(iVar6 + 0x24) != (UnityEngine_Component *)0x0
                          ) && (pUVar5 = UnityEngine.Component::get_gameObject
                                                   (*(UnityEngine_Component **)(iVar6 + 0x24),
                                                    (void *)0x0),
                               pUVar5 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                        if ((*(UnityEngine_GameObject **)(iVar6 + 0x34) !=
                             (UnityEngine_GameObject *)0x0) &&
                           (pUVar5 = UnityEngine.GameObject::get_gameObject
                                               (*(UnityEngine_GameObject **)(iVar6 + 0x34),
                                                (void *)0x0),
                           pUVar5 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
                          if ((*(UnityEngine_Component **)(iVar6 + 0x30) !=
                               (UnityEngine_Component *)0x0) &&
                             (pUVar5 = UnityEngine.Component::get_gameObject
                                                 (*(UnityEngine_Component **)(iVar6 + 0x30),
                                                  (void *)0x0),
                             pUVar5 != (UnityEngine_GameObject *)0x0)) {
                            bVar12 = false;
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



// void VersusHUDBattle__OnVSRebirth (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22db94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::OnVSRebirth(VersusHUDBattle *__this,void *method)

{
  HUDBattle *pHVar1;
  StateWaitVSRebirth *pSVar2;
  GameSubUI *__this_00;
  GameUI *pGVar3;
  undefined4 uVar4;
  int iVar5;
  void *__this_01;
  UserStateUI *pUVar6;
  UserState *__this_02;
  OperatingInfo *pOVar7;
  void *method_00;
  void *method_01;
  ulonglong uVar8;
  
  pHVar1 = __this->mHudBattle;
  pSVar2 = (StateWaitVSRebirth *)0x0;
  if (pHVar1 != (HUDBattle *)0x0) {
    pSVar2 = pHVar1->StateWaitVSRebirth;
  }
  if (pHVar1 != (HUDBattle *)0x0 && pSVar2 != (StateWaitVSRebirth *)0x0) {
    if (pSVar2->mUseMithril == false) {
      return;
    }
    pSVar2->mUseMithril = false;
    if (pSVar2->mUserState != (UserState *)0x0) {
      iVar5 = UserState::GetMithril(pSVar2->mUserState,(void *)0x0);
      if (iVar5 < 1) {
        return;
      }
      if (pSVar2->mUserState != (UserState *)0x0) {
        UserState::BuyWithMithril(pSVar2->mUserState,1,(void *)0x0);
        pUVar6 = UserStateUI::GetInstance(__this_01,method_00);
        __this_02 = (UserState *)UserStateUI::GetInstance(pUVar6,method_01);
        if (__this_02 != (UserState *)0x0) {
          if (pUVar6 != (UserStateUI *)0x0) {
            pUVar6->mUsedRiviveTimes = *(int *)&__this_02->bTwitter + 1;
            __this_02 = pSVar2->mUserState;
          }
          if ((pUVar6 != (UserStateUI *)0x0 && __this_02 != (UserState *)0x0) &&
             (pOVar7 = UserState::get_OperInfo(__this_02,(void *)0x0),
             pOVar7 != (OperatingInfo *)0x0)) {
            pOVar7->MithrilRebirthTime = pOVar7->MithrilRebirthTime + 1;
            return;
          }
        }
      }
    }
    uVar8 = func_0x00e899f0();
UserStateUI_SetUsedRiviveTimes:
    *(int *)((int)uVar8 + 0x88) = (int)(uVar8 >> 0x20);
    return;
  }
  __this_00 = (GameSubUI *)func_0x00e899f0();
  GameSubUI::OnHide(__this_00,(void *)0x0);
  pGVar3 = __this_00[1].GameUI;
  pSVar2 = (StateWaitVSRebirth *)0x0;
  if (pGVar3 != (GameUI *)0x0) {
    pSVar2 = *(StateWaitVSRebirth **)((int)&pGVar3[3].m_UnityRuntimeReferenceData.instanceID + 2);
  }
  if (pGVar3 != (GameUI *)0x0 && pSVar2 != (StateWaitVSRebirth *)0x0) {
    StateWaitVSRebirth::Hide(pSVar2,(void *)0x0);
    pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar6 != (UserStateUI *)0x0) {
      uVar8 = ZEXT48(pUVar6);
      goto UserStateUI_SetUsedRiviveTimes;
    }
  }
  uVar4 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar4);
  return;
}



// void VersusHUDBattle__OnHide (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22dbb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::OnHide(VersusHUDBattle *__this,void *method)

{
  HUDBattle *pHVar1;
  StateWaitVSRebirth *__this_00;
  UserStateUI *pUVar2;
  undefined4 uVar3;
  
  GameSubUI::OnHide((GameSubUI *)__this,(void *)0x0);
  pHVar1 = __this->mHudBattle;
  __this_00 = (StateWaitVSRebirth *)0x0;
  if (pHVar1 != (HUDBattle *)0x0) {
    __this_00 = pHVar1->StateWaitVSRebirth;
  }
  if (pHVar1 != (HUDBattle *)0x0 && __this_00 != (StateWaitVSRebirth *)0x0) {
    StateWaitVSRebirth::Hide(__this_00,(void *)0x0);
    pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar2 != (UserStateUI *)0x0) {
      pUVar2->mUsedRiviveTimes = 0;
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar3);
  return;
}



