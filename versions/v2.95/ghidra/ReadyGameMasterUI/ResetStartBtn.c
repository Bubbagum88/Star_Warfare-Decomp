// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReadyGameMasterUI__ResetStartBtn (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x1ff540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::ResetStartBtn(ReadyGameMasterUI *__this,void *method)

{
  System_DateTime d1;
  UITouchInner touch;
  UnityEngine_Rect position;
  undefined1 auVar1 [16];
  undefined1 auVar2 [12];
  bool bVar3;
  short roomID;
  IAPUI *__this_00;
  UserState *pUVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  Lobby *pLVar8;
  UIClickButton *pUVar9;
  ReadyGameMasterUI *__this_01;
  undefined4 uVar10;
  GameApp *pGVar11;
  GameMode *pGVar12;
  Res2DManager *pRVar13;
  undefined4 extraout_r0;
  System_String *pSVar14;
  GetRoomDataRequest *extraout_r0_00;
  UIStateManager *pUVar15;
  UIManager *pUVar16;
  int iVar17;
  NetworkManager *pNVar18;
  UIPanelX *__this_02;
  UIControl *__this_03;
  UnityEngine_Object *x;
  int iVar19;
  UnityEngine_GUIStyle *pUVar20;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *pvVar21;
  void *extraout_r1_02;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  uint uVar22;
  uint extraout_r2_02;
  int extraout_r2_03;
  undefined1 *method_00;
  GetRoomDataRequest *__this_04;
  UINumeric *pUVar23;
  StartGameRequest *__this_05;
  undefined *puVar24;
  undefined *unaff_r6;
  int iVar25;
  UnitUI *unaff_r8;
  UnitUI *pUVar26;
  undefined4 *puVar27;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  undefined4 uVar28;
  uint in_fpscr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar29;
  undefined4 extraout_s2;
  undefined8 extraout_d1;
  undefined4 extraout_s3;
  double dVar30;
  undefined8 uVar31;
  System_TimeSpan __this_06;
  System_TimeSpan __this_07;
  ulonglong uVar32;
  undefined4 uStackY_e4;
  undefined4 *puStackY_e0;
  UIPanelX *pUStackY_dc;
  NetworkManager *pNStackY_d8;
  undefined *puStackY_d4;
  undefined1 *puStackY_d0;
  UnityEngine_GUIStyle *pUStackY_cc;
  int *piStack_c4;
  int *piStack_c0;
  UnitUI *pUStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  UIPanelX *pUStack_b0;
  undefined4 *puStack_ac;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  UnitUI *pUStack_94;
  GetRoomDataRequest *pGStack_90;
  StartGameRequest *pSStack_8c;
  undefined *puStack_88;
  int **ppiStack_84;
  undefined4 uStack_80;
  System_TimeSpan SStack_4c;
  System_DateTime SStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_18;
  int iStack_14;
  
  __this_05 = (StartGameRequest *)0x141e55c;
  if (cRam0141e55c == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar7;
    cRam0141e55c = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar8 != (Lobby *)0x0) {
    bVar3 = Lobby::get_IsMasterPlayer(pLVar8,(void *)0x0);
    pUVar9 = __this->startBtn;
    if (pUVar9 != (UIClickButton *)0x0) {
      if (bVar3) {
        UIControl::set_Visible((UIControl *)pUVar9,true,(void *)0x0);
        pUVar9 = __this->startBtn;
        if (pUVar9 != (UIClickButton *)0x0) {
          bVar3 = true;
code_r0x000ee728:
          pUVar9->m_Enable = bVar3;
          return;
        }
      }
      else {
        UIControl::set_Visible((UIControl *)pUVar9,false,(void *)0x0);
        pUVar9 = __this->startBtn;
        if (pUVar9 != (UIClickButton *)0x0) {
          bVar3 = false;
          goto code_r0x000ee728;
        }
      }
    }
  }
  uVar31 = func_0x00e899f0();
  puVar24 = (undefined *)((ulonglong)uVar31 >> 0x20);
  __this_01 = (ReadyGameMasterUI *)uVar31;
  iStack_14 = 0x2035d9;
  __this_04 = (GetRoomDataRequest *)0x141e560;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e560 == '\0') {
    uVar10 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x2f5);
    *(undefined4 *)PTR_DAT_0127edb8 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar10;
    uVar10 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar10;
    uVar10 = func_0x00e8e7f8(0x182);
    puVar24 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar10;
    cRam0141e560 = '\x01';
  }
  uStack_34 = 0;
  uStack_38 = 0;
  if (__this_01->state == 2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 != (GameApp *)0x0) &&
       (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
      bVar3 = GameMode::IsCoopMode(pGVar12,(void *)0x0);
      if (!bVar3) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_04 = (GetRoomDataRequest *)0x0;
        System.DateTime::get_Now(&SStack_44,(void *)0x0,(void *)0x0);
        unaff_r8 = (UnitUI *)(auStack_a8 + 0x30);
        unaff_r6 = (undefined *)(__this_01->m_time).kind;
        d1.kind = SStack_44.kind;
        d1.ticks._ticks = SStack_44.ticks._ticks;
        System.DateTime::op_Subtraction(&SStack_4c,(void *)0x0,d1,__this_01->m_time,(void *)0x0);
        uStack_34 = SStack_4c._ticks._4_4_;
        uStack_38 = (undefined4)SStack_4c._ticks;
        pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar13 != (Res2DManager *)0x0) {
          __this_04 = pRVar13->vUI;
        }
        __this_05 = (StartGameRequest *)SStack_44.kind;
        if (pRVar13 == (Res2DManager *)0x0 || __this_04 == (GetRoomDataRequest *)0x0)
        goto LAB_002039ae;
        pvVar21 = extraout_r2;
        if (*(uint *)((int)&__this_04[1].klass + 2) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar21 = extraout_r2_00;
        }
        unaff_r8 = __this_04[8].monitor;
        if (unaff_r8 != (UnitUI *)0x0) {
          __this_06._ticks._4_4_ = 0;
          __this_06._ticks._0_4_ = &uStack_38;
          dVar30 = System.TimeSpan::get_TotalSeconds(__this_06,pvVar21);
          puVar24 = PTR_DAT_0127eeb4;
          iVar7 = *(int *)PTR_DAT_0127eeb4;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c(SUB84(dVar30,0),(int)((ulonglong)dVar30 >> 0x20));
            iVar7 = *(int *)puVar24;
          }
          unaff_r6 = (undefined *)
                     UnityEngine.Mathf::Min
                               ((void *)0x0,
                                (int)(longlong)(double)CONCAT44(__this_06._ticks._4_4_,extraout_r0),
                                *(int *)(*(int *)(iVar7 + 0x50) + 0x18),(void *)0x0);
          pUVar23 = __this_01->m_waitingTimeNum;
          iVar7 = *(int *)(*(int *)(*(int *)puVar24 + 0x50) + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_05 = (StartGameRequest *)0x0;
          pSVar14 = System.Convert::ToString((void *)0x0,iVar7 - (int)unaff_r6,(void *)0x0);
          __this_04 = (GetRoomDataRequest *)0x0;
          if (pUVar23 == (UINumeric *)0x0) goto LAB_002039ae;
          UINumeric::SetNumeric(pUVar23,unaff_r8,1,pSVar14,(void *)0x0);
          pvVar21 = extraout_r2_01;
        }
        __this_07._ticks._4_4_ = 0;
        __this_07._ticks._0_4_ = &uStack_38;
        dVar30 = System.TimeSpan::get_TotalSeconds(__this_07,pvVar21);
        unaff_r6 = PTR_DAT_0127eeb4;
        iVar7 = *(int *)PTR_DAT_0127eeb4;
        pvVar21 = (void *)(uint)*(byte *)(iVar7 + 0xad);
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
           (pvVar21 = *(void **)(iVar7 + 0x60), pvVar21 == (void *)0x0)) {
          func_0x00e97f1c(SUB84(dVar30,0),(int)((ulonglong)dVar30 >> 0x20));
          iVar7 = *(int *)unaff_r6;
          pvVar21 = extraout_r1_02;
        }
        dVar30 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x18),
                                             (byte)(in_fpscr >> 0x16) & 3);
        __this_04 = extraout_r0_00;
        __this_05 = __this_07._ticks._4_4_;
        if (dVar30 <= (double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_00)) {
          StartGame(__this_01,pvVar21);
        }
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvVar21 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      if (pvVar21 != (void *)0x0) {
        unaff_r11 = (undefined4 *)((int)pvVar21 + 0x2c);
        unaff_r8 = (UnitUI *)0x0;
        do {
          if ((int)*(UnitUI **)((int)pvVar21 + 0xc) <= (int)unaff_r8) {
            return;
          }
          if (*(UnitUI **)((int)pvVar21 + 0xc) <= unaff_r8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_01->stateMgr == (UIStateManager *)0x0) break;
          auVar2 = *(undefined1 (*) [12])(unaff_r11 + -7);
          unaff_r10 = *(undefined4 *)*(undefined1 (*) [16])(unaff_r11 + -4);
          unaff_r6 = (undefined *)unaff_r11[-1];
          __this_05 = (StartGameRequest *)unaff_r11[-2];
          __this_04 = (GetRoomDataRequest *)unaff_r11[-3];
          auVar1 = *(undefined1 (*) [16])(unaff_r11 + -4);
          uVar10 = *unaff_r11;
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_01->stateMgr->m_UIManager,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar3) {
            pUVar15 = __this_01->stateMgr;
            pUVar16 = (UIManager *)0x0;
            if (pUVar15 != (UIStateManager *)0x0) {
              pUVar16 = pUVar15->m_UIManager;
            }
            if (pUVar15 == (UIStateManager *)0x0 || pUVar16 == (UIManager *)0x0) break;
            touch.phase = uVar10;
            touch._12_16_ = auVar1;
            touch._0_12_ = auVar2;
            UIManager::HandleInput(pUVar16,touch,(void *)0x0);
          }
          unaff_r11 = unaff_r11 + 8;
          unaff_r8 = (UnitUI *)((int)&unaff_r8->klass + 1);
        } while( true );
      }
    }
  }
  else {
    if (__this_01->state != 0) {
      return;
    }
    bVar3 = Create(__this_01,puVar24);
    puVar24 = PTR_DAT_0127cbe4;
    if (!bVar3) {
      return;
    }
    __this_01->state = 2;
    if (((*(byte *)(*(int *)puVar24 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar8 != (Lobby *)0x0) {
      roomID = Lobby::GetCurrentRoomID(pLVar8,(void *)0x0);
      __this_05 = (StartGameRequest *)(int)roomID;
      __this_04 = (GetRoomDataRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
      GetRoomDataRequest::_ctor(__this_04,roomID,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 != (GameApp *)0x0) &&
         (pNVar18 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
         pNVar18 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(pNVar18,__this_04,(void *)0x0);
        return;
      }
    }
  }
LAB_002039ae:
  iVar7 = func_0x00e899f0();
  uStack_80 = 0x2039b3;
  pUStack_94 = unaff_r8;
  pGStack_90 = __this_04;
  pSStack_8c = __this_05;
  puStack_88 = unaff_r6;
  ppiStack_84 = &piStack_18;
  if (cRam0141e564 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar10;
    uVar10 = func_0x00e8e7f8(0x3c0);
    *(undefined4 *)PTR_DAT_0127eea4 = uVar10;
    cRam0141e564 = '\x01';
  }
  puVar24 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar11 == (GameApp *)0x0) ||
     (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
  goto LAB_00203b4c;
  bVar3 = GameMode::IsCoopMode(pGVar12,(void *)0x0);
  if (bVar3) {
    __this_05 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(__this_05,(void *)0x0);
    iVar17 = *(int *)puVar24;
    if ((*(byte *)(iVar17 + 0xad) & 1) != 0) {
LAB_00203b14:
      if (*(int *)(iVar17 + 0x60) == 0) {
        func_0x00e97f1c();
      }
    }
LAB_00203b1e:
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pNVar18 = GameApp::GetNetworkManager(pGVar11,(void *)0x0), pNVar18 == (NetworkManager *)0x0)
       ) {
LAB_00203b4c:
      iVar17 = func_0x00e899f0();
      uStack_98 = 0x203b51;
      auStack_a8._0_4_ = puVar24;
      pvVar21 = (void *)0x141e568;
      puStack_b4 = (undefined4 *)iVar7;
      pUStack_b0 = (UIPanelX *)unaff_r10;
      puStack_ac = unaff_r11;
      auStack_a8._4_4_ = __this_05;
      auStack_a8._8_4_ = unaff_r6;
      auStack_a8._12_4_ = &ppiStack_84;
      if (cRam0141e568 == '\0') {
        uVar10 = func_0x00e8e7f8(0x30f);
        *(undefined4 *)PTR_DAT_0127ee58 = uVar10;
        uVar10 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar10;
        uVar10 = func_0x00e8e7f8(0x33);
        cRam0141e568 = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar10;
      }
      pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar13 != (Res2DManager *)0x0) {
        pvVar21 = pRVar13->vUI;
      }
      if (pRVar13 != (Res2DManager *)0x0 && pvVar21 != (void *)0x0) {
        if (*(uint *)((int)pvVar21 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        bVar3 = *(int *)((int)pvVar21 + 0x28) == 0;
        __this_03 = (UIControl *)0x0;
        if (!bVar3) {
          __this_03 = *(UIControl **)(iVar17 + 0x28);
        }
        if (bVar3 || __this_03 == (UIControl *)0x0) {
          return;
        }
        bVar3 = UIControl::get_Visible(__this_03,(void *)0x0);
        if (!bVar3) {
          return;
        }
        if (*(int *)(iVar17 + 0x28) != 0) {
          if (*(int *)(*(int *)(iVar17 + 0x28) + 0x50) == 0) {
            return;
          }
          x = (UnityEngine_Object *)
              func_0x001ce94c(*(undefined4 *)(iVar17 + 8),*(undefined4 *)PTR_DAT_0127ee58);
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar3) {
            return;
          }
          iVar7 = *(int *)(iVar17 + 0x28);
          if (iVar7 != 0) {
            iVar25 = 0;
            piStack_c0 = (int *)PTR_DAT_0127c380;
            piStack_c4 = (int *)PTR_DAT_0127c248;
            do {
              if (*(int *)(iVar7 + 0x50) == 0) break;
              func_0x00e97d5c(&pUStack_bc,0x14);
              iVar7 = (*(code *)*puStack_b8)(pUStack_bc);
              if (iVar7 <= iVar25) {
                return;
              }
              iVar19 = *(int *)(iVar17 + 0x28);
              iVar7 = extraout_r2_03;
              if (iVar19 != 0) {
                iVar7 = *(int *)(iVar19 + 0x50);
              }
              if (iVar19 == 0 || iVar7 == 0) break;
              func_0x00e97d5c(&pUStack_bc,0x1f);
              iVar7 = (*(code *)*puStack_b8)(pUStack_bc,iVar25);
              if (iVar7 == 0) break;
              pSVar14 = *(System_String **)(iVar7 + 0x44);
              if (((*(byte *)(*piStack_c0 + 0xad) & 1) != 0) && (*(int *)(*piStack_c0 + 0x60) == 0))
              {
                func_0x00e97f1c();
              }
              if (pSVar14 == (System_String *)0x0) break;
              bVar3 = System.String::Equals
                                (pSVar14,(System_String *)**(undefined4 **)(*piStack_c0 + 0x50),
                                 (void *)0x0);
              if (!bVar3) {
                pUVar20 = (UnityEngine_GUIStyle *)0x0;
                if (x != (UnityEngine_Object *)0x0) {
                  pUVar20 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
                }
                if (x == (UnityEngine_Object *)0x0 || pUVar20 == (UnityEngine_GUIStyle *)0x0) break;
                UnityEngine.GUIStyle::set_alignment(pUVar20,3,(void *)0x0);
                puVar27 = *(undefined4 **)(iVar7 + 0x44);
                pSVar14 = *(System_String **)(iVar7 + 0x48);
                pUVar20 = *(UnityEngine_GUIStyle **)(iVar7 + 0x4c);
                method_00 = *(undefined1 **)(iVar7 + 0x50);
                uVar28 = *(undefined4 *)(iVar7 + 0x54);
                puVar24 = (undefined *)x[6].m_UnityRuntimeReferenceData.instanceID;
                uVar10 = extraout_s0;
                uVar29 = extraout_s1;
                uVar31 = extraout_d1;
                if (((*(byte *)(*piStack_c4 + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_c4 + 0x60) == 0)) {
                  puStackY_d4 = puVar24;
                  puStackY_d0 = method_00;
                  pUStackY_cc = pUVar20;
                  func_0x00e97f1c();
                  uVar31 = CONCAT44(extraout_s3,extraout_s2);
                  pUVar20 = pUStackY_cc;
                  method_00 = puStackY_d0;
                  puVar24 = puStackY_d4;
                  uVar10 = extraout_s0_00;
                  uVar29 = extraout_s1_00;
                }
                pNStackY_d8 = (NetworkManager *)0x0;
                position.m_YMin = (float)uVar29;
                position.m_XMin = (float)uVar10;
                position.m_Width = (float)(int)uVar31;
                position.m_Height = (float)(int)((ulonglong)uVar31 >> 0x20);
                uStackY_e4 = uVar28;
                puStackY_e0 = puVar27;
                pUStackY_dc = (UIPanelX *)puVar24;
                UnityEngine.GUI::Label((void *)0x0,position,pSVar14,pUVar20,method_00);
              }
              iVar7 = *(int *)(iVar17 + 0x28);
              iVar25 = iVar25 + 1;
            } while (iVar7 != 0);
          }
        }
      }
      func_0x00e899f0();
      return;
    }
    NetworkManager::SendRequest(pNVar18,__this_05,(void *)0x0);
    __this_02 = *(UIPanelX **)(iVar7 + 0x2c);
    if (__this_02 == (UIPanelX *)0x0) goto LAB_00203b4c;
  }
  else {
    if (((*(byte *)(*(int *)puVar24 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
    goto LAB_00203b4c;
    bVar3 = GameMode::IsTeamMode(pGVar12,(void *)0x0);
    unaff_r6 = (undefined *)(uint)bVar3;
    __this_05 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
    PlayerJoinTeamStartGameRequest::_ctor((PlayerJoinTeamStartGameRequest *)__this_05,(void *)0x0);
    iVar17 = *(int *)puVar24;
    uVar22 = 0xffff;
    uVar32 = (ulonglong)CONCAT24(*(ushort *)(iVar17 + 0xac),iVar17) & 0x100ffffffff;
    if (unaff_r6 != (undefined *)0x1) {
LAB_00203b10:
      iVar17 = (int)uVar32;
      if (((uint)(uVar32 >> 0x20) & uVar22) != 0) goto LAB_00203b14;
      goto LAB_00203b1e;
    }
    if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pNVar18 = GameApp::GetNetworkManager(pGVar11,(void *)0x0), pNVar18 == (NetworkManager *)0x0)
       ) goto LAB_00203b4c;
    NetworkManager::SendRequest(pNVar18,__this_05,(void *)0x0);
    __this_02 = *(UIPanelX **)(iVar7 + 0x2c);
    if (__this_02 == (UIPanelX *)0x0) {
      uVar32 = func_0x00e899f0();
      uVar22 = extraout_r2_02;
      goto LAB_00203b10;
    }
  }
  pUVar26 = pUStack_94;
  if (cRam0141e4a8 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar7 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar7;
    cRam0141e4a8 = '\x01';
  }
  __this_02[1].m_ClipRect.m_XMin = 2.10195e-44;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(auStack_a8 + 0xc),(void *)0x0,(void *)0x0);
  *(UnitUI **)&__this_02[1].m_Visible = pUStack_94;
  __this_02[1].m_Rect.m_Width = (float)auStack_a8._12_4_;
  __this_02[1].m_Rect.m_Height = (float)uStack_98;
  pvVar21 = __this_02[1].klass;
  pUVar16 = (UIManager *)0x0;
  if (pvVar21 != (void *)0x0) {
    pUVar16 = *(UIManager **)((int)pvVar21 + 0x24);
  }
  if (pvVar21 != (void *)0x0 && pUVar16 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar16,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this_02,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this_02,true,(void *)0x0);
    UIPanelX::Show(__this_02,(void *)0x0);
    return;
  }
  __this_00 = (IAPUI *)func_0x00e899f0();
  auStack_a8._8_4_ = 0x1e527f;
  auStack_a8._0_4_ = 0x141e4a8;
  puStack_ac = (undefined4 *)0xf;
  pNVar18 = (NetworkManager *)0x141e3a0;
  pUStack_bc = pUVar26;
  puStack_b8 = (undefined4 *)unaff_r10;
  puStack_b4 = unaff_r11;
  pUStack_b0 = __this_02;
  auStack_a8._4_4_ = &ppiStack_84;
  if (cRam0141e3a0 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar10;
    uVar10 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar10;
  }
  puVar24 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 != (GameApp *)0x0) {
    pNVar18 = GameApp::GetNetworkManagerIAP(pGVar11,(void *)0x0);
    if (pNVar18 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(pNVar18,(void *)0x0);
    }
    __this_02 = (UIPanelX *)PTR_DAT_0127e7d4;
    iVar7 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)__this_02;
    }
    pvVar21 = (void *)(uint)*(byte *)(*(int *)(iVar7 + 0x50) + 0x1c);
    if ((pvVar21 != (void *)0x0) && (pNVar18 != (NetworkManager *)0x0)) {
      IAPUI::UpdatePrice(__this_00,pvVar21);
    }
    UIPanelX::Update((UIPanelX *)__this_00,(void *)0x0);
    pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar13 != (Res2DManager *)0x0) {
      pNVar18 = pRVar13->vUI;
    }
    if (pRVar13 != (Res2DManager *)0x0 && pNVar18 != (NetworkManager *)0x0) {
      if (pNVar18->strIP < (void *)0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)puVar24;
      pUVar26 = *(UnitUI **)((int)&pNVar18[1].port + 1);
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 != (GameApp *)0x0) &&
         (pUVar4 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar4 != (UserState *)0x0)) {
        piVar5 = (int *)UserState::GetMithril(pUVar4,(void *)0x0);
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (pUVar4 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar4 != (UserState *)0x0)) {
          piVar6 = (int *)UserState::GetCash(pUVar4,(void *)0x0);
          pUVar23 = __this_00->cashNum;
          pvVar21 = extraout_r1;
          if (pUVar23 != (UINumeric *)0x0) {
            piStack_c0 = piVar6;
            pvVar21 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_c0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar14 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar21,(void *)0x0
                                );
            pSVar14 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar14,(void *)0x0
                                );
            UINumeric::SetNumeric(pUVar23,pUVar26,1,pSVar14,(void *)0x0);
            pvVar21 = extraout_r1_00;
          }
          pUVar23 = __this_00->mithrilNum;
          if (pUVar23 != (UINumeric *)0x0) {
            piStack_c4 = piVar5;
            pvVar21 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_c4);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar14 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar21,(void *)0x0
                                );
            pSVar14 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar14,(void *)0x0
                                );
            UINumeric::SetNumeric(pUVar23,pUVar26,1,pSVar14,(void *)0x0);
            pvVar21 = extraout_r1_01;
          }
          IAPUI::GetPurchaseStatus(__this_00,pvVar21);
          return;
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  pUStackY_cc = (UnityEngine_GUIStyle *)0x1e554b;
  puStackY_d4 = puVar24;
  pUStackY_dc = __this_02;
  pNStackY_d8 = pNVar18;
  puStackY_d0 = auStack_a8 + 4;
  if (cRam0141e3a4 == '\0') {
    uVar10 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    cRam0141e3a4 = '\x01';
  }
  puVar24 = PTR_DAT_0127e7d4;
  iVar17 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar24;
  }
  if (*(int *)(*(int *)(iVar17 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar17 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar17 == 0) {
    return;
  }
  if (iVar17 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar11 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar4 = GameApp::GetUserState(pGVar11,(void *)0x0);
    if (((*(byte *)(*(int *)puVar24 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar4 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar4,*(int *)(*(int *)(*(int *)puVar24 + 0x50) + 0x18),(void *)0x0);
    *(undefined4 *)(*(int *)(*(int *)puVar24 + 0x50) + 0x18) = 9;
    if (*(int *)(iVar7 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(&uStackY_e4,0xd);
    (*(code *)*puStackY_e0)(uStackY_e4);
    if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_001e569c;
    pUVar16 = *(UIManager **)(*(int *)(iVar7 + 0x3c) + 0x24);
    if (pUVar16 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar17 = *(int *)puVar24;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar24;
  }
  *(undefined4 *)(*(int *)(iVar17 + 0x50) + 0x18) = 9;
  if (*(int *)(iVar7 + 0x78) != 0) {
    func_0x00e97d5c(&uStackY_e4,0xd);
    (*(code *)*puStackY_e0)(uStackY_e4);
    iVar7 = *(int *)(iVar7 + 0x3c);
    pUVar16 = (UIManager *)0x0;
    if (iVar7 != 0) {
      pUVar16 = *(UIManager **)(iVar7 + 0x24);
    }
    if (iVar7 != 0 && pUVar16 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(pUVar16,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar31 = func_0x00e899f0();
  pvVar21 = (void *)uVar31;
  System.Object::_ctor(pvVar21,(void *)0x0);
  *(int *)((int)pvVar21 + 8) = (int)((ulonglong)uVar31 >> 0x20);
  *(undefined1 *)((int)pvVar21 + 0x10) = 0;
  return;
}
