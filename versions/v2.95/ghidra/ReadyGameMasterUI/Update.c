// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool ReadyGameMasterUI__Update (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x1ff5d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ReadyGameMasterUI::Update(ReadyGameMasterUI *__this,void *method)

{
  System_DateTime d1;
  UITouchInner touch;
  UnityEngine_Rect position;
  undefined1 auVar1 [16];
  undefined1 auVar2 [12];
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  undefined1 extraout_r0_01;
  bool bVar3;
  short roomID;
  IAPUI *__this_00;
  UserState *pUVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int extraout_r0_02;
  undefined4 uVar8;
  GameApp *pGVar9;
  GameMode *pGVar10;
  Res2DManager *pRVar11;
  undefined4 extraout_r0_03;
  int iVar12;
  System_String *pSVar13;
  GetRoomDataRequest *extraout_r0_04;
  UIStateManager *pUVar14;
  UIManager *pUVar15;
  Lobby *__this_01;
  int iVar16;
  NetworkManager *pNVar17;
  UIPanelX *__this_02;
  UIControl *__this_03;
  UnityEngine_Object *x;
  int iVar18;
  UnityEngine_GUIStyle *pUVar19;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *pvVar20;
  void *extraout_r1_02;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  uint uVar21;
  uint extraout_r2_02;
  int extraout_r2_03;
  undefined1 *method_00;
  GetRoomDataRequest *__this_04;
  UINumeric *pUVar22;
  StartGameRequest *unaff_r5;
  undefined *puVar23;
  undefined *unaff_r6;
  UnitUI *unaff_r8;
  UnitUI *pUVar24;
  undefined4 *puVar25;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  undefined4 uVar26;
  uint in_fpscr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar27;
  undefined4 extraout_s2;
  undefined8 extraout_d1;
  undefined4 extraout_s3;
  double dVar28;
  undefined8 uVar29;
  System_TimeSpan __this_05;
  System_TimeSpan __this_06;
  ulonglong uVar30;
  undefined4 uStackY_d4;
  undefined4 *puStackY_d0;
  UIPanelX *pUStackY_cc;
  NetworkManager *pNStackY_c8;
  undefined *puStackY_c4;
  undefined1 *puStackY_c0;
  UnityEngine_GUIStyle *pUStackY_bc;
  int *piStack_b4;
  int *piStack_b0;
  UnitUI *pUStack_ac;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  UIPanelX *pUStack_a0;
  undefined4 *puStack_9c;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  UnitUI *pUStack_84;
  GetRoomDataRequest *pGStack_80;
  StartGameRequest *pSStack_7c;
  undefined *puStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  System_TimeSpan SStack_3c;
  System_DateTime SStack_34;
  undefined4 uStack_28;
  int iStack_24;
  
  __this_04 = (GetRoomDataRequest *)0x141e560;
  if (cRam0141e560 == '\0') {
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2f5);
    *(undefined4 *)PTR_DAT_0127edb8 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar8;
    uVar8 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar8;
    uVar8 = func_0x00e8e7f8(0x182);
    method = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar8;
    cRam0141e560 = '\x01';
  }
  iStack_24 = 0;
  uStack_28 = 0;
  if (__this->state == 2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar9 != (GameApp *)0x0) &&
       (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
      bVar3 = GameMode::IsCoopMode(pGVar10,(void *)0x0);
      if (!bVar3) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_04 = (GetRoomDataRequest *)0x0;
        System.DateTime::get_Now(&SStack_34,(void *)0x0,(void *)0x0);
        unaff_r8 = (UnitUI *)(auStack_98 + 0x30);
        unaff_r6 = (undefined *)(__this->m_time).kind;
        d1.kind = SStack_34.kind;
        d1.ticks._ticks = SStack_34.ticks._ticks;
        System.DateTime::op_Subtraction(&SStack_3c,(void *)0x0,d1,__this->m_time,(void *)0x0);
        iStack_24 = SStack_3c._ticks._4_4_;
        uStack_28 = (undefined4)SStack_3c._ticks;
        pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar11 != (Res2DManager *)0x0) {
          __this_04 = pRVar11->vUI;
        }
        unaff_r5 = (StartGameRequest *)SStack_34.kind;
        if (pRVar11 == (Res2DManager *)0x0 || __this_04 == (GetRoomDataRequest *)0x0)
        goto LAB_002039ae;
        pvVar20 = extraout_r2;
        if (*(uint *)((int)&__this_04[1].klass + 2) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar20 = extraout_r2_00;
        }
        unaff_r8 = __this_04[8].monitor;
        if (unaff_r8 != (UnitUI *)0x0) {
          __this_05._ticks._4_4_ = 0;
          __this_05._ticks._0_4_ = &uStack_28;
          dVar28 = System.TimeSpan::get_TotalSeconds(__this_05,pvVar20);
          puVar23 = PTR_DAT_0127eeb4;
          iVar12 = *(int *)PTR_DAT_0127eeb4;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c(SUB84(dVar28,0),(int)((ulonglong)dVar28 >> 0x20));
            iVar12 = *(int *)puVar23;
          }
          unaff_r6 = (undefined *)
                     UnityEngine.Mathf::Min
                               ((void *)0x0,
                                (int)(longlong)
                                     (double)CONCAT44(__this_05._ticks._4_4_,extraout_r0_03),
                                *(int *)(*(int *)(iVar12 + 0x50) + 0x18),(void *)0x0);
          pUVar22 = __this->m_waitingTimeNum;
          iVar12 = *(int *)(*(int *)(*(int *)puVar23 + 0x50) + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          unaff_r5 = (StartGameRequest *)0x0;
          pSVar13 = System.Convert::ToString((void *)0x0,iVar12 - (int)unaff_r6,(void *)0x0);
          __this_04 = (GetRoomDataRequest *)0x0;
          if (pUVar22 == (UINumeric *)0x0) goto LAB_002039ae;
          UINumeric::SetNumeric(pUVar22,unaff_r8,1,pSVar13,(void *)0x0);
          pvVar20 = extraout_r2_01;
        }
        __this_06._ticks._4_4_ = 0;
        __this_06._ticks._0_4_ = &uStack_28;
        dVar28 = System.TimeSpan::get_TotalSeconds(__this_06,pvVar20);
        unaff_r6 = PTR_DAT_0127eeb4;
        iVar12 = *(int *)PTR_DAT_0127eeb4;
        pvVar20 = (void *)(uint)*(byte *)(iVar12 + 0xad);
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
           (pvVar20 = *(void **)(iVar12 + 0x60), pvVar20 == (void *)0x0)) {
          func_0x00e97f1c(SUB84(dVar28,0),(int)((ulonglong)dVar28 >> 0x20));
          iVar12 = *(int *)unaff_r6;
          pvVar20 = extraout_r1_02;
        }
        dVar28 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar12 + 0x50) + 0x18),
                                             (byte)(in_fpscr >> 0x16) & 3);
        __this_04 = extraout_r0_04;
        unaff_r5 = __this_06._ticks._4_4_;
        if (dVar28 <= (double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_04)) {
          StartGame(__this,pvVar20);
        }
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvVar20 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      if (pvVar20 != (void *)0x0) {
        unaff_r11 = (undefined4 *)((int)pvVar20 + 0x2c);
        unaff_r8 = (UnitUI *)0x0;
        do {
          if ((int)*(UnitUI **)((int)pvVar20 + 0xc) <= (int)unaff_r8) {
            return false;
          }
          if (*(UnitUI **)((int)pvVar20 + 0xc) <= unaff_r8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->stateMgr == (UIStateManager *)0x0) break;
          auVar2 = *(undefined1 (*) [12])(unaff_r11 + -7);
          unaff_r10 = *(undefined4 *)*(undefined1 (*) [16])(unaff_r11 + -4);
          unaff_r6 = (undefined *)unaff_r11[-1];
          unaff_r5 = (StartGameRequest *)unaff_r11[-2];
          __this_04 = (GetRoomDataRequest *)unaff_r11[-3];
          auVar1 = *(undefined1 (*) [16])(unaff_r11 + -4);
          uVar8 = *unaff_r11;
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this->stateMgr->m_UIManager,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar3) {
            pUVar14 = __this->stateMgr;
            pUVar15 = (UIManager *)0x0;
            if (pUVar14 != (UIStateManager *)0x0) {
              pUVar15 = pUVar14->m_UIManager;
            }
            if (pUVar14 == (UIStateManager *)0x0 || pUVar15 == (UIManager *)0x0) break;
            touch.phase = uVar8;
            touch._12_16_ = auVar1;
            touch._0_12_ = auVar2;
            UIManager::HandleInput(pUVar15,touch,(void *)0x0);
          }
          unaff_r11 = unaff_r11 + 8;
          unaff_r8 = (UnitUI *)((int)&unaff_r8->klass + 1);
        } while( true );
      }
    }
  }
  else {
    if (__this->state != 0) {
      return false;
    }
    bVar3 = Create(__this,method);
    puVar23 = PTR_DAT_0127cbe4;
    if (!bVar3) {
      return false;
    }
    __this->state = 2;
    if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 != (Lobby *)0x0) {
      roomID = Lobby::GetCurrentRoomID(__this_01,(void *)0x0);
      unaff_r5 = (StartGameRequest *)(int)roomID;
      __this_04 = (GetRoomDataRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
      GetRoomDataRequest::_ctor(__this_04,roomID,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar9 != (GameApp *)0x0) &&
         (pNVar17 = GameApp::GetNetworkManager(pGVar9,(void *)0x0), pNVar17 != (NetworkManager *)0x0
         )) {
        NetworkManager::SendRequest(pNVar17,__this_04,(void *)0x0);
        return false;
      }
    }
  }
LAB_002039ae:
  iVar12 = func_0x00e899f0();
  uStack_70 = 0x2039b3;
  pUStack_84 = unaff_r8;
  pGStack_80 = __this_04;
  pSStack_7c = unaff_r5;
  puStack_78 = unaff_r6;
  piStack_74 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e564 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x3c0);
    *(undefined4 *)PTR_DAT_0127eea4 = uVar8;
    cRam0141e564 = '\x01';
  }
  puVar23 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 != (GameApp *)0x0) &&
     (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
    bVar3 = GameMode::IsCoopMode(pGVar10,(void *)0x0);
    if (bVar3) {
      unaff_r5 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
      StartGameRequest::_ctor(unaff_r5,(void *)0x0);
      iVar16 = *(int *)puVar23;
      if ((*(byte *)(iVar16 + 0xad) & 1) != 0) {
LAB_00203b14:
        if (*(int *)(iVar16 + 0x60) == 0) {
          func_0x00e97f1c();
        }
      }
LAB_00203b1e:
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar9 != (GameApp *)0x0) &&
         (pNVar17 = GameApp::GetNetworkManager(pGVar9,(void *)0x0), pNVar17 != (NetworkManager *)0x0
         )) {
        NetworkManager::SendRequest(pNVar17,unaff_r5,(void *)0x0);
        __this_02 = *(UIPanelX **)(iVar12 + 0x2c);
        if (__this_02 != (UIPanelX *)0x0) goto NetLoadingUI_Show;
      }
    }
    else {
      if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar23 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar9 != (GameApp *)0x0) &&
         (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
        bVar3 = GameMode::IsTeamMode(pGVar10,(void *)0x0);
        unaff_r6 = (undefined *)(uint)bVar3;
        unaff_r5 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
        PlayerJoinTeamStartGameRequest::_ctor
                  ((PlayerJoinTeamStartGameRequest *)unaff_r5,(void *)0x0);
        iVar16 = *(int *)puVar23;
        uVar21 = 0xffff;
        uVar30 = (ulonglong)CONCAT24(*(ushort *)(iVar16 + 0xac),iVar16) & 0x100ffffffff;
        if (unaff_r6 != (undefined *)0x1) {
LAB_00203b10:
          iVar16 = (int)uVar30;
          if (((uint)(uVar30 >> 0x20) & uVar21) != 0) goto LAB_00203b14;
          goto LAB_00203b1e;
        }
        if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar9 == (GameApp *)0x0) ||
           (pNVar17 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
           pNVar17 == (NetworkManager *)0x0)) goto LAB_00203b4c;
        NetworkManager::SendRequest(pNVar17,unaff_r5,(void *)0x0);
        __this_02 = *(UIPanelX **)(iVar12 + 0x2c);
        if (__this_02 == (UIPanelX *)0x0) {
          uVar30 = func_0x00e899f0();
          uVar21 = extraout_r2_02;
          goto LAB_00203b10;
        }
NetLoadingUI_Show:
        pUVar24 = pUStack_84;
        if (cRam0141e4a8 == '\x01') {
          iVar12 = *(int *)PTR_DAT_0127c1ec;
        }
        else {
          iVar12 = func_0x00e8e7f8(10);
          *(int *)PTR_DAT_0127c1ec = iVar12;
          cRam0141e4a8 = '\x01';
        }
        __this_02[1].m_ClipRect.m_XMin = 2.10195e-44;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now((System_DateTime *)(auStack_98 + 0xc),(void *)0x0,(void *)0x0);
        *(UnitUI **)&__this_02[1].m_Visible = pUStack_84;
        __this_02[1].m_Rect.m_Width = (float)auStack_98._12_4_;
        __this_02[1].m_Rect.m_Height = (float)uStack_88;
        pvVar20 = __this_02[1].klass;
        pUVar15 = (UIManager *)0x0;
        if (pvVar20 != (void *)0x0) {
          pUVar15 = *(UIManager **)((int)pvVar20 + 0x24);
        }
        if (pvVar20 != (void *)0x0 && pUVar15 != (UIManager *)0x0) {
          UIManager::SetEnable(pUVar15,false,(void *)0x0);
          UIControl::set_Visible((UIControl *)__this_02,true,(void *)0x0);
          UIControl::set_Enable((UIControl *)__this_02,true,(void *)0x0);
          UIPanelX::Show(__this_02,(void *)0x0);
          return (bool)extraout_r0;
        }
        __this_00 = (IAPUI *)func_0x00e899f0();
        auStack_98._8_4_ = 0x1e527f;
        auStack_98._0_4_ = 0x141e4a8;
        puStack_9c = (undefined4 *)0xf;
        pNVar17 = (NetworkManager *)0x141e3a0;
        pUStack_ac = pUVar24;
        puStack_a8 = (undefined4 *)unaff_r10;
        puStack_a4 = unaff_r11;
        pUStack_a0 = __this_02;
        auStack_98._4_4_ = &piStack_74;
        if (cRam0141e3a0 == '\0') {
          uVar8 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
          uVar8 = func_0x00e8e7f8(0x312);
          *(undefined4 *)PTR_DAT_0127e7d4 = uVar8;
          uVar8 = func_0x00e8e7f8(0xd);
          *(undefined4 *)PTR_DAT_0127c318 = uVar8;
          uVar8 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar8;
          uVar8 = func_0x00e8f1d0(0x4b3);
          *(undefined4 *)PTR_DAT_0127f0a8 = uVar8;
          uVar8 = func_0x00e8f1d0(0x4b4);
          *(undefined4 *)PTR_DAT_0127f0ac = uVar8;
          uVar8 = func_0x00e8f1d0(0x4c5);
          cRam0141e3a0 = '\x01';
          *(undefined4 *)PTR_DAT_0127f0f0 = uVar8;
        }
        puVar23 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar9 != (GameApp *)0x0) {
          pNVar17 = GameApp::GetNetworkManagerIAP(pGVar9,(void *)0x0);
          if (pNVar17 != (NetworkManager *)0x0) {
            NetworkManager::ProcessReceivedPackets(pNVar17,(void *)0x0);
          }
          __this_02 = (UIPanelX *)PTR_DAT_0127e7d4;
          iVar12 = *(int *)PTR_DAT_0127e7d4;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)__this_02;
          }
          pvVar20 = (void *)(uint)*(byte *)(*(int *)(iVar12 + 0x50) + 0x1c);
          if ((pvVar20 != (void *)0x0) && (pNVar17 != (NetworkManager *)0x0)) {
            IAPUI::UpdatePrice(__this_00,pvVar20);
          }
          UIPanelX::Update((UIPanelX *)__this_00,(void *)0x0);
          pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar11 != (Res2DManager *)0x0) {
            pNVar17 = pRVar11->vUI;
          }
          if (pRVar11 != (Res2DManager *)0x0 && pNVar17 != (NetworkManager *)0x0) {
            if (pNVar17->strIP < (void *)0x12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar12 = *(int *)puVar23;
            pUVar24 = *(UnitUI **)((int)&pNVar17[1].port + 1);
            if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar9 != (GameApp *)0x0) &&
               (pUVar4 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar4 != (UserState *)0x0)) {
              piVar5 = (int *)UserState::GetMithril(pUVar4,(void *)0x0);
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar9 != (GameApp *)0x0) &&
                 (pUVar4 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar4 != (UserState *)0x0)) {
                piVar6 = (int *)UserState::GetCash(pUVar4,(void *)0x0);
                pUVar22 = __this_00->cashNum;
                pvVar20 = extraout_r1;
                if (pUVar22 != (UINumeric *)0x0) {
                  piStack_b0 = piVar6;
                  pvVar20 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_b0);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar13 = System.String::Format
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar20,
                                       (void *)0x0);
                  pSVar13 = System.String::Concat
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar13,
                                       (void *)0x0);
                  UINumeric::SetNumeric(pUVar22,pUVar24,1,pSVar13,(void *)0x0);
                  pvVar20 = extraout_r1_00;
                }
                pUVar22 = __this_00->mithrilNum;
                if (pUVar22 != (UINumeric *)0x0) {
                  piStack_b4 = piVar5;
                  pvVar20 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_b4);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar13 = System.String::Format
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar20,
                                       (void *)0x0);
                  pSVar13 = System.String::Concat
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar13,
                                       (void *)0x0);
                  UINumeric::SetNumeric(pUVar22,pUVar24,1,pSVar13,(void *)0x0);
                  pvVar20 = extraout_r1_01;
                }
                IAPUI::GetPurchaseStatus(__this_00,pvVar20);
                return (bool)extraout_r0_00;
              }
            }
          }
        }
        iVar12 = func_0x00e899f0();
        pUStackY_bc = (UnityEngine_GUIStyle *)0x1e554b;
        puStackY_c4 = puVar23;
        pUStackY_cc = __this_02;
        pNStackY_c8 = pNVar17;
        puStackY_c0 = auStack_98 + 4;
        if (cRam0141e3a4 == '\0') {
          uVar8 = func_0x00e8e7f8(0x312);
          *(undefined4 *)PTR_DAT_0127e7d4 = uVar8;
          uVar8 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
          cRam0141e3a4 = '\x01';
        }
        puVar23 = PTR_DAT_0127e7d4;
        iVar16 = *(int *)PTR_DAT_0127e7d4;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar16 = *(int *)puVar23;
        }
        iVar16 = *(int *)(*(int *)(iVar16 + 0x50) + 0x18);
        if (iVar16 == 9) goto LAB_001e5698;
        iVar7 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
        iVar16 = 0;
        if (iVar7 == 0) goto LAB_001e5698;
        if (iVar7 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar9 == (GameApp *)0x0) goto LAB_001e569c;
          pUVar4 = GameApp::GetUserState(pGVar9,(void *)0x0);
          if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pUVar4 == (UserState *)0x0) goto LAB_001e569c;
          UserState::DeliverIAPItem
                    (pUVar4,*(int *)(*(int *)(*(int *)puVar23 + 0x50) + 0x18),(void *)0x0);
          *(undefined4 *)(*(int *)(*(int *)puVar23 + 0x50) + 0x18) = 9;
          if (*(int *)(iVar12 + 0x78) == 0) goto LAB_001e569c;
          func_0x00e97d5c(&uStackY_d4,0xd);
          (*(code *)*puStackY_d0)(uStackY_d4);
          if (*(int *)(iVar12 + 0x3c) == 0) goto LAB_001e569c;
          pUVar15 = *(UIManager **)(*(int *)(iVar12 + 0x3c) + 0x24);
          if (pUVar15 == (UIManager *)0x0) {
            func_0x00e899f0();
            goto LAB_001e5654;
          }
        }
        else {
LAB_001e5654:
          iVar16 = *(int *)puVar23;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar23;
          }
          *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x18) = 9;
          if (*(int *)(iVar12 + 0x78) == 0) {
LAB_001e569c:
            uVar29 = func_0x00e899f0();
            pvVar20 = (void *)uVar29;
            System.Object::_ctor(pvVar20,(void *)0x0);
            *(int *)((int)pvVar20 + 8) = (int)((ulonglong)uVar29 >> 0x20);
            *(undefined1 *)((int)pvVar20 + 0x10) = 0;
            return (bool)extraout_r0_01;
          }
          func_0x00e97d5c(&uStackY_d4,0xd);
          (*(code *)*puStackY_d0)(uStackY_d4);
          iVar12 = *(int *)(iVar12 + 0x3c);
          pUVar15 = (UIManager *)0x0;
          if (iVar12 != 0) {
            pUVar15 = *(UIManager **)(iVar12 + 0x24);
          }
          if (iVar12 == 0 || pUVar15 == (UIManager *)0x0) goto LAB_001e569c;
        }
        UIManager::SetEnable(pUVar15,false,(void *)0x0);
        iVar16 = extraout_r0_02;
LAB_001e5698:
        return SUB41(iVar16,0);
      }
    }
  }
LAB_00203b4c:
  iVar16 = func_0x00e899f0();
  uStack_88 = 0x203b51;
  auStack_98._0_4_ = puVar23;
  pvVar20 = (void *)0x141e568;
  puStack_a4 = (undefined4 *)iVar12;
  pUStack_a0 = (UIPanelX *)unaff_r10;
  puStack_9c = unaff_r11;
  auStack_98._4_4_ = unaff_r5;
  auStack_98._8_4_ = unaff_r6;
  auStack_98._12_4_ = &piStack_74;
  if (cRam0141e568 == '\0') {
    uVar8 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x33);
    cRam0141e568 = '\x01';
    *(undefined4 *)PTR_DAT_0127c248 = uVar8;
  }
  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar11 != (Res2DManager *)0x0) {
    pvVar20 = pRVar11->vUI;
  }
  if (pRVar11 != (Res2DManager *)0x0 && pvVar20 != (void *)0x0) {
    if (*(uint *)((int)pvVar20 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    bVar3 = *(int *)((int)pvVar20 + 0x28) == 0;
    __this_03 = (UIControl *)0x0;
    if (!bVar3) {
      __this_03 = *(UIControl **)(iVar16 + 0x28);
    }
    if (bVar3 || __this_03 == (UIControl *)0x0) goto LAB_00203d38;
    bVar3 = UIControl::get_Visible(__this_03,(void *)0x0);
    __this_03 = (UIControl *)(uint)bVar3;
    if (__this_03 != (UIControl *)0x1) goto LAB_00203d38;
    if (*(int *)(iVar16 + 0x28) != 0) {
      __this_03 = (UIControl *)0x0;
      if (*(int *)(*(int *)(iVar16 + 0x28) + 0x50) == 0) goto LAB_00203d38;
      x = (UnityEngine_Object *)
          func_0x001ce94c(*(undefined4 *)(iVar16 + 8),*(undefined4 *)PTR_DAT_0127ee58);
      bVar3 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      __this_03 = (UIControl *)(uint)bVar3;
      if (__this_03 != (UIControl *)0x1) goto LAB_00203d38;
      iVar12 = *(int *)(iVar16 + 0x28);
      if (iVar12 != 0) {
        iVar7 = 0;
        piStack_b0 = (int *)PTR_DAT_0127c380;
        piStack_b4 = (int *)PTR_DAT_0127c248;
        do {
          if (*(int *)(iVar12 + 0x50) == 0) break;
          func_0x00e97d5c(&pUStack_ac,0x14);
          __this_03 = (UIControl *)(*(code *)*puStack_a8)(pUStack_ac);
          if ((int)__this_03 <= iVar7) goto LAB_00203d38;
          iVar18 = *(int *)(iVar16 + 0x28);
          iVar12 = extraout_r2_03;
          if (iVar18 != 0) {
            iVar12 = *(int *)(iVar18 + 0x50);
          }
          if (iVar18 == 0 || iVar12 == 0) break;
          func_0x00e97d5c(&pUStack_ac,0x1f);
          iVar12 = (*(code *)*puStack_a8)(pUStack_ac,iVar7);
          if (iVar12 == 0) break;
          pSVar13 = *(System_String **)(iVar12 + 0x44);
          if (((*(byte *)(*piStack_b0 + 0xad) & 1) != 0) && (*(int *)(*piStack_b0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pSVar13 == (System_String *)0x0) break;
          bVar3 = System.String::Equals
                            (pSVar13,(System_String *)**(undefined4 **)(*piStack_b0 + 0x50),
                             (void *)0x0);
          if (!bVar3) {
            pUVar19 = (UnityEngine_GUIStyle *)0x0;
            if (x != (UnityEngine_Object *)0x0) {
              pUVar19 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
            }
            if (x == (UnityEngine_Object *)0x0 || pUVar19 == (UnityEngine_GUIStyle *)0x0) break;
            UnityEngine.GUIStyle::set_alignment(pUVar19,3,(void *)0x0);
            puVar25 = *(undefined4 **)(iVar12 + 0x44);
            pSVar13 = *(System_String **)(iVar12 + 0x48);
            pUVar19 = *(UnityEngine_GUIStyle **)(iVar12 + 0x4c);
            method_00 = *(undefined1 **)(iVar12 + 0x50);
            uVar26 = *(undefined4 *)(iVar12 + 0x54);
            puVar23 = (undefined *)x[6].m_UnityRuntimeReferenceData.instanceID;
            uVar8 = extraout_s0;
            uVar27 = extraout_s1;
            uVar29 = extraout_d1;
            if (((*(byte *)(*piStack_b4 + 0xad) & 1) != 0) && (*(int *)(*piStack_b4 + 0x60) == 0)) {
              puStackY_c4 = puVar23;
              puStackY_c0 = method_00;
              pUStackY_bc = pUVar19;
              func_0x00e97f1c();
              uVar29 = CONCAT44(extraout_s3,extraout_s2);
              pUVar19 = pUStackY_bc;
              method_00 = puStackY_c0;
              puVar23 = puStackY_c4;
              uVar8 = extraout_s0_00;
              uVar27 = extraout_s1_00;
            }
            pNStackY_c8 = (NetworkManager *)0x0;
            position.m_YMin = (float)uVar27;
            position.m_XMin = (float)uVar8;
            position.m_Width = (float)(int)uVar29;
            position.m_Height = (float)(int)((ulonglong)uVar29 >> 0x20);
            uStackY_d4 = uVar26;
            puStackY_d0 = puVar25;
            pUStackY_cc = (UIPanelX *)puVar23;
            UnityEngine.GUI::Label((void *)0x0,position,pSVar13,pUVar19,method_00);
          }
          iVar12 = *(int *)(iVar16 + 0x28);
          iVar7 = iVar7 + 1;
        } while (iVar12 != 0);
      }
    }
  }
  __this_03 = (UIControl *)func_0x00e899f0();
LAB_00203d38:
  return SUB41(__this_03,0);
}
