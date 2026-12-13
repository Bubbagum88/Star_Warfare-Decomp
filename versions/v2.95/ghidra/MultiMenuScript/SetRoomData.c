// MultiMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MultiMenuScript__SetRoomData (MultiMenuScript_o* __this, Room_o* room, const MethodInfo* method);
// RVA 0x228be8

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::SetRoomData(MultiMenuScript *__this,Room *room,void *method)

{
  System_DateTime d1;
  UITouchInner touch;
  undefined1 auVar1 [16];
  bool bVar2;
  short roomID;
  IAPUI *__this_00;
  UserState *pUVar3;
  int *piVar4;
  int *piVar5;
  void *pvVar6;
  UIControl *pUVar7;
  undefined4 uVar8;
  GameApp *pGVar9;
  GameMode *pGVar10;
  Res2DManager *pRVar11;
  undefined4 extraout_r0;
  System_String *pSVar12;
  GetRoomDataRequest *extraout_r0_00;
  UIStateManager *pUVar13;
  UIManager *pUVar14;
  int iVar15;
  NetworkManager *pNVar16;
  UIPanelX *__this_01;
  UnityEngine_Object *x;
  int iVar17;
  UnityEngine_GUIStyle *pUVar18;
  int iVar19;
  Lobby *pLVar20;
  NetworkManager *__this_02;
  undefined1 uVar21;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  undefined4 uVar22;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  uint uVar23;
  uint extraout_r2_02;
  int extraout_r2_03;
  NetworkManager *extraout_r2_04;
  undefined1 *method_01;
  GetRoomDataRequest *__this_03;
  UINumeric *pUVar24;
  char *pcVar25;
  StartGameRequest *__this_04;
  undefined *puVar26;
  undefined4 unaff_r5;
  UIImage *__this_05;
  int iVar27;
  undefined4 *unaff_r6;
  UnitUI *pUVar28;
  UnitUI *unaff_r8;
  undefined4 *puVar29;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  uint in_fpscr;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect UVar30;
  UnityEngine_Color color;
  undefined1 extraout_var_02 [12];
  double dVar31;
  undefined8 uVar32;
  System_TimeSpan __this_06;
  System_TimeSpan __this_07;
  ulonglong uVar33;
  undefined4 uStackY_f4;
  undefined4 *puStackY_f0;
  UIPanelX *pUStackY_ec;
  NetworkManager *pNStackY_e8;
  undefined *puStackY_e4;
  undefined1 *puStackY_e0;
  UnityEngine_GUIStyle *pUStackY_dc;
  int *piStack_d4;
  int *piStack_d0;
  UnitUI *pUStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  UIPanelX *pUStack_c0;
  undefined4 *puStack_bc;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  UnitUI *pUStack_a4;
  GetRoomDataRequest *pGStack_a0;
  StartGameRequest *pSStack_9c;
  undefined4 *puStack_98;
  UIImage *pUStack_94;
  undefined1 *puStack_90;
  void *in_stack_ffffff88;
  undefined1 auStack_72 [10];
  void *pvStack_68;
  void *pvStack_64;
  ReadyGameMasterUI *pRStack_60;
  char *pcStack_5c;
  float fStack_58;
  undefined4 *puStack_54;
  float in_stack_ffffffb0;
  StartGameRequest *in_stack_ffffffb4;
  char *pcStack_48;
  undefined4 uStack_44;
  void *pvStack_34;
  char *pcStack_30;
  MultiMenuScript *pMStack_28;
  Room *pRStack_24;
  undefined4 uStack_18;
  
  if (cRam0141e864 == '\x01') {
    iVar19 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar19 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar19;
    cRam0141e864 = '\x01';
  }
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar20 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar20 != (Lobby *)0x0) {
    Lobby::SetCurrentRoom(pLVar20,room,(void *)0x0);
    iVar19 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
    if (iVar19 != 0xc) {
      return;
    }
    if (__this->readyGameUI != (ReadyGameMasterUI *)0x0) {
      ReadyGameMasterUI::ResetUIPlayer(__this->readyGameUI,method_00);
      if (__this->readyGameUI != (ReadyGameMasterUI *)0x0) {
        if (__this->readyGameUI->netLoadingUI != (NetLoadingUI *)0x0) {
          func_0x00e97d5c(auStack_72 + 0x62,0xd);
          (*(code *)*unaff_r6)(unaff_r5);
          return;
        }
        pvVar6 = (void *)func_0x00e899f0();
        __this_04 = (StartGameRequest *)&cRam0141e55c;
        uStack_18 = auStack_72 + 0x6a;
        if (cRam0141e55c == '\x01') {
          iVar19 = *(int *)PTR_DAT_0127cbe4;
        }
        else {
          iVar19 = func_0x00e8e7f8(0xdc);
          *(int *)PTR_DAT_0127cbe4 = iVar19;
          cRam0141e55c = '\x01';
        }
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pLVar20 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar20 != (Lobby *)0x0) {
          bVar2 = Lobby::get_IsMasterPlayer(pLVar20,(void *)0x0);
          pUVar7 = *(UIControl **)((int)pvVar6 + 0x24);
          if (pUVar7 != (UIControl *)0x0) {
            if (bVar2) {
              UIControl::set_Visible(pUVar7,true,(void *)0x0);
              iVar19 = *(int *)((int)pvVar6 + 0x24);
              if (iVar19 != 0) {
                uVar21 = 1;
code_r0x000ee728:
                *(undefined1 *)(iVar19 + 0x21) = uVar21;
                return;
              }
            }
            else {
              UIControl::set_Visible(pUVar7,false,(void *)0x0);
              iVar19 = *(int *)((int)pvVar6 + 0x24);
              if (iVar19 != 0) {
                uVar21 = 0;
                goto code_r0x000ee728;
              }
            }
          }
        }
        uVar32 = func_0x00e899f0();
        pRStack_60 = (ReadyGameMasterUI *)uVar32;
        pRStack_24 = (Room *)(ReadyGameMasterUI::Update + 1);
        pcStack_30 = &cRam0141e55c;
        __this_03 = (GetRoomDataRequest *)&cRam0141e560;
        pvStack_34 = pvVar6;
        pMStack_28 = (MultiMenuScript *)&uStack_18;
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
          uVar32 = CONCAT44(PTR_DAT_0127db40,pRStack_60);
          *(undefined4 *)PTR_DAT_0127db40 = uVar8;
          cRam0141e560 = '\x01';
        }
        pRStack_60 = (ReadyGameMasterUI *)uVar32;
        uStack_44 = (NetworkManager *)0x0;
        pcStack_48 = (char *)0x0;
        if (pRStack_60->state == 2) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 != (GameApp *)0x0) &&
             (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
            bVar2 = GameMode::IsCoopMode(pGVar10,(void *)0x0);
            if (!bVar2) {
              if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              __this_03 = (GetRoomDataRequest *)0x0;
              System.DateTime::get_Now((System_DateTime *)&puStack_54,(void *)0x0,(void *)0x0);
              unaff_r8 = (UnitUI *)(auStack_72 + -0x16);
              unaff_r6 = (undefined4 *)(pRStack_60->m_time).kind;
              d1.ticks._ticks._4_4_ = in_stack_ffffffb0;
              d1.ticks._ticks._0_4_ = puStack_54;
              d1.kind = (int)in_stack_ffffffb4;
              System.DateTime::op_Subtraction
                        ((System_TimeSpan *)&pcStack_5c,(void *)0x0,d1,pRStack_60->m_time,
                         (void *)0x0);
              uStack_44 = (NetworkManager *)fStack_58;
              pcStack_48 = pcStack_5c;
              pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar11 != (Res2DManager *)0x0) {
                __this_03 = pRVar11->vUI;
              }
              __this_04 = in_stack_ffffffb4;
              if (pRVar11 == (Res2DManager *)0x0 || __this_03 == (GetRoomDataRequest *)0x0)
              goto LAB_002039ae;
              pvVar6 = extraout_r2;
              if (*(uint *)((int)&__this_03[1].klass + 2) < 0x12) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar6 = extraout_r2_00;
              }
              unaff_r8 = __this_03[8].monitor;
              if (unaff_r8 != (UnitUI *)0x0) {
                __this_06._ticks._4_4_ = 0;
                __this_06._ticks._0_4_ = &pcStack_48;
                System.TimeSpan::get_TotalSeconds(__this_06,pvVar6);
                puVar26 = PTR_DAT_0127eeb4;
                iVar19 = *(int *)PTR_DAT_0127eeb4;
                if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar19 = *(int *)puVar26;
                }
                unaff_r6 = (undefined4 *)
                           UnityEngine.Mathf::Min
                                     ((void *)0x0,
                                      (int)(longlong)
                                           (double)CONCAT44(__this_06._ticks._4_4_,extraout_r0),
                                      *(int *)(*(int *)(iVar19 + 0x50) + 0x18),(void *)0x0);
                pUVar24 = pRStack_60->m_waitingTimeNum;
                iVar19 = *(int *)(*(int *)(*(int *)puVar26 + 0x50) + 0x18);
                if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                __this_04 = (StartGameRequest *)0x0;
                pSVar12 = System.Convert::ToString((void *)0x0,iVar19 - (int)unaff_r6,(void *)0x0);
                __this_03 = (GetRoomDataRequest *)0x0;
                if (pUVar24 == (UINumeric *)0x0) goto LAB_002039ae;
                UINumeric::SetNumeric(pUVar24,unaff_r8,1,pSVar12,(void *)0x0);
                pvVar6 = extraout_r2_01;
              }
              __this_07._ticks._4_4_ = 0;
              __this_07._ticks._0_4_ = &pcStack_48;
              System.TimeSpan::get_TotalSeconds(__this_07,pvVar6);
              unaff_r6 = (undefined4 *)PTR_DAT_0127eeb4;
              iVar19 = *(int *)PTR_DAT_0127eeb4;
              pvVar6 = (void *)(uint)*(byte *)(iVar19 + 0xad);
              if (((*(byte *)(iVar19 + 0xad) & 1) != 0) &&
                 (pvVar6 = *(void **)(iVar19 + 0x60), pvVar6 == (void *)0x0)) {
                func_0x00e97f1c();
                iVar19 = *unaff_r6;
                pvVar6 = extraout_r1_02;
              }
              dVar31 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x18),
                                                   (byte)(in_fpscr >> 0x16) & 3);
              __this_03 = extraout_r0_00;
              __this_04 = __this_07._ticks._4_4_;
              if (dVar31 <= (double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_00)) {
                ReadyGameMasterUI::StartGame(pRStack_60,pvVar6);
              }
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pvVar6 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
            if (pvVar6 != (void *)0x0) {
              unaff_r11 = (undefined4 *)((int)pvVar6 + 0x2c);
              unaff_r8 = (UnitUI *)0x0;
              do {
                if ((int)*(UnitUI **)((int)pvVar6 + 0xc) <= (int)unaff_r8) {
                  return;
                }
                if (*(UnitUI **)((int)pvVar6 + 0xc) <= unaff_r8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (pRStack_60->stateMgr == (UIStateManager *)0x0) break;
                pvStack_64 = (void *)unaff_r11[-7];
                pvStack_68 = (void *)unaff_r11[-6];
                uVar8 = unaff_r11[-5];
                unaff_r10 = *(undefined4 *)*(undefined1 (*) [16])(unaff_r11 + -4);
                unaff_r6 = (undefined4 *)unaff_r11[-1];
                __this_04 = (StartGameRequest *)unaff_r11[-2];
                __this_03 = (GetRoomDataRequest *)unaff_r11[-3];
                auVar1 = *(undefined1 (*) [16])(unaff_r11 + -4);
                uVar22 = *unaff_r11;
                bVar2 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,
                                   (UnityEngine_Object *)pRStack_60->stateMgr->m_UIManager,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar2) {
                  pUVar13 = pRStack_60->stateMgr;
                  pUVar14 = (UIManager *)0x0;
                  if (pUVar13 != (UIStateManager *)0x0) {
                    pUVar14 = pUVar13->m_UIManager;
                  }
                  if (pUVar13 == (UIStateManager *)0x0 || pUVar14 == (UIManager *)0x0) break;
                  touch.phase = uVar22;
                  touch._12_16_ = auVar1;
                  touch.position.x = (float)pvStack_68;
                  touch.fingerId = (int)pvStack_64;
                  touch.position.y = (float)uVar8;
                  UIManager::HandleInput(pUVar14,touch,(void *)0x0);
                }
                unaff_r11 = unaff_r11 + 8;
                unaff_r8 = (UnitUI *)((int)&unaff_r8->klass + 1);
              } while( true );
            }
          }
        }
        else {
          if (pRStack_60->state != 0) {
            return;
          }
          bVar2 = ReadyGameMasterUI::Create(pRStack_60,(void *)((ulonglong)uVar32 >> 0x20));
          puVar26 = PTR_DAT_0127cbe4;
          if (!bVar2) {
            return;
          }
          pRStack_60->state = 2;
          if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar26 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pLVar20 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar20 != (Lobby *)0x0) {
            roomID = Lobby::GetCurrentRoomID(pLVar20,(void *)0x0);
            __this_04 = (StartGameRequest *)(int)roomID;
            __this_03 = (GetRoomDataRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
            GetRoomDataRequest::_ctor(__this_03,roomID,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar9 != (GameApp *)0x0) &&
               (pNVar16 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
               pNVar16 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar16,__this_03,(void *)0x0);
              return;
            }
          }
        }
LAB_002039ae:
        iVar19 = func_0x00e899f0();
        puStack_90 = (undefined1 *)0x2039b3;
        pUStack_a4 = unaff_r8;
        pGStack_a0 = __this_03;
        pSStack_9c = __this_04;
        puStack_98 = unaff_r6;
        pUStack_94 = (UIImage *)&pMStack_28;
        if (cRam0141e564 == '\0') {
          uVar8 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
          uVar8 = func_0x00e8e7f8(0x2ff);
          *(undefined4 *)PTR_DAT_0127eee0 = uVar8;
          uVar8 = func_0x00e8e7f8(0x3c0);
          *(undefined4 *)PTR_DAT_0127eea4 = uVar8;
          cRam0141e564 = '\x01';
        }
        puVar26 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar9 == (GameApp *)0x0) ||
           (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 == (GameMode *)0x0))
        goto LAB_00203b4c;
        bVar2 = GameMode::IsCoopMode(pGVar10,(void *)0x0);
        if (bVar2) {
          __this_04 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
          StartGameRequest::_ctor(__this_04,(void *)0x0);
          iVar15 = *(int *)puVar26;
          if ((*(byte *)(iVar15 + 0xad) & 1) != 0) {
LAB_00203b14:
            if (*(int *)(iVar15 + 0x60) == 0) {
              func_0x00e97f1c();
            }
          }
LAB_00203b1e:
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 == (GameApp *)0x0) ||
             (pNVar16 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
             pNVar16 == (NetworkManager *)0x0)) {
LAB_00203b4c:
            iVar15 = func_0x00e899f0();
            uStack_a8 = 0x203b51;
            auStack_b8._0_4_ = puVar26;
            pcVar25 = &cRam0141e568;
            puStack_c4 = (undefined4 *)iVar19;
            pUStack_c0 = (UIPanelX *)unaff_r10;
            puStack_bc = unaff_r11;
            auStack_b8._4_4_ = __this_04;
            auStack_b8._8_4_ = unaff_r6;
            auStack_b8._12_4_ = &pUStack_94;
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
              pcVar25 = pRVar11->vUI;
            }
            if (pRVar11 != (Res2DManager *)0x0 && pcVar25 != (char *)0x0) {
              if (*(uint *)(pcVar25 + 0xc) < 7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pUVar7 = (UIControl *)0x0;
              if (*(int *)(pcVar25 + 0x28) != 0) {
                pUVar7 = *(UIControl **)(iVar15 + 0x28);
              }
              if (*(int *)(pcVar25 + 0x28) == 0 || pUVar7 == (UIControl *)0x0) {
                return;
              }
              bVar2 = UIControl::get_Visible(pUVar7,(void *)0x0);
              if (!bVar2) {
                return;
              }
              if (*(int *)(iVar15 + 0x28) != 0) {
                if (*(int *)(*(int *)(iVar15 + 0x28) + 0x50) == 0) {
                  return;
                }
                x = (UnityEngine_Object *)
                    func_0x001ce94c(*(undefined4 *)(iVar15 + 8),*(undefined4 *)PTR_DAT_0127ee58);
                bVar2 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
                if (!bVar2) {
                  return;
                }
                iVar19 = *(int *)(iVar15 + 0x28);
                if (iVar19 != 0) {
                  iVar27 = 0;
                  piStack_d0 = (int *)PTR_DAT_0127c380;
                  piStack_d4 = (int *)PTR_DAT_0127c248;
                  do {
                    if (*(int *)(iVar19 + 0x50) == 0) break;
                    func_0x00e97d5c(&pUStack_cc,0x14);
                    iVar19 = (*(code *)*puStack_c8)(pUStack_cc);
                    if (iVar19 <= iVar27) {
                      return;
                    }
                    iVar17 = *(int *)(iVar15 + 0x28);
                    iVar19 = extraout_r2_03;
                    if (iVar17 != 0) {
                      iVar19 = *(int *)(iVar17 + 0x50);
                    }
                    if (iVar17 == 0 || iVar19 == 0) break;
                    func_0x00e97d5c(&pUStack_cc,0x1f);
                    iVar19 = (*(code *)*puStack_c8)(pUStack_cc,iVar27);
                    UVar30.m_YMin = (float)extraout_var._0_4_;
                    UVar30.m_Width = (float)extraout_var._4_4_;
                    UVar30.m_Height = (float)extraout_var._8_4_;
                    UVar30.m_XMin = extraout_s0;
                    if (iVar19 == 0) break;
                    pSVar12 = *(System_String **)(iVar19 + 0x44);
                    if (((*(byte *)(*piStack_d0 + 0xad) & 1) != 0) &&
                       (*(int *)(*piStack_d0 + 0x60) == 0)) {
                      UVar30.m_XMin = (float)func_0x00e97f1c();
                      UVar30.m_YMin = (float)extraout_var_00._0_4_;
                      UVar30.m_Width = (float)extraout_var_00._4_4_;
                      UVar30.m_Height = (float)extraout_var_00._8_4_;
                    }
                    if (pSVar12 == (System_String *)0x0) break;
                    bVar2 = System.String::Equals
                                      (pSVar12,(System_String *)
                                               **(undefined4 **)(*piStack_d0 + 0x50),(void *)0x0);
                    if (!bVar2) {
                      pUVar18 = (UnityEngine_GUIStyle *)0x0;
                      if (x != (UnityEngine_Object *)0x0) {
                        pUVar18 = (UnityEngine_GUIStyle *)
                                  x[6].m_UnityRuntimeReferenceData.instanceID;
                      }
                      if (x == (UnityEngine_Object *)0x0 || pUVar18 == (UnityEngine_GUIStyle *)0x0)
                      break;
                      UnityEngine.GUIStyle::set_alignment(pUVar18,3,(void *)0x0);
                      puVar29 = *(undefined4 **)(iVar19 + 0x44);
                      pSVar12 = *(System_String **)(iVar19 + 0x48);
                      pUVar18 = *(UnityEngine_GUIStyle **)(iVar19 + 0x4c);
                      method_01 = *(undefined1 **)(iVar19 + 0x50);
                      uVar8 = *(undefined4 *)(iVar19 + 0x54);
                      puVar26 = (undefined *)x[6].m_UnityRuntimeReferenceData.instanceID;
                      if (((*(byte *)(*piStack_d4 + 0xad) & 1) != 0) &&
                         (*(int *)(*piStack_d4 + 0x60) == 0)) {
                        puStackY_e4 = puVar26;
                        puStackY_e0 = method_01;
                        pUStackY_dc = pUVar18;
                        UVar30.m_XMin = (float)func_0x00e97f1c();
                        UVar30.m_YMin = (float)extraout_var_01._0_4_;
                        UVar30.m_Width = (float)extraout_var_01._4_4_;
                        UVar30.m_Height = (float)extraout_var_01._8_4_;
                        pUVar18 = pUStackY_dc;
                        method_01 = puStackY_e0;
                        puVar26 = puStackY_e4;
                      }
                      pNStackY_e8 = (NetworkManager *)0x0;
                      uStackY_f4 = uVar8;
                      puStackY_f0 = puVar29;
                      pUStackY_ec = (UIPanelX *)puVar26;
                      UnityEngine.GUI::Label((void *)0x0,UVar30,pSVar12,pUVar18,method_01);
                    }
                    iVar19 = *(int *)(iVar15 + 0x28);
                    iVar27 = iVar27 + 1;
                  } while (iVar19 != 0);
                }
              }
            }
            func_0x00e899f0();
            return;
          }
          NetworkManager::SendRequest(pNVar16,__this_04,(void *)0x0);
          __this_01 = *(UIPanelX **)(iVar19 + 0x2c);
          if (__this_01 == (UIPanelX *)0x0) goto LAB_00203b4c;
        }
        else {
          if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar26 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 == (GameApp *)0x0) ||
             (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 == (GameMode *)0x0))
          goto LAB_00203b4c;
          bVar2 = GameMode::IsTeamMode(pGVar10,(void *)0x0);
          unaff_r6 = (undefined4 *)(uint)bVar2;
          __this_04 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
          PlayerJoinTeamStartGameRequest::_ctor
                    ((PlayerJoinTeamStartGameRequest *)__this_04,(void *)0x0);
          iVar15 = *(int *)puVar26;
          uVar23 = 0xffff;
          uVar33 = (ulonglong)CONCAT24(*(ushort *)(iVar15 + 0xac),iVar15) & 0x100ffffffff;
          if (unaff_r6 != (undefined4 *)0x1) {
LAB_00203b10:
            iVar15 = (int)uVar33;
            if (((uint)(uVar33 >> 0x20) & uVar23) != 0) goto LAB_00203b14;
            goto LAB_00203b1e;
          }
          if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 == (GameApp *)0x0) ||
             (pNVar16 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
             pNVar16 == (NetworkManager *)0x0)) goto LAB_00203b4c;
          NetworkManager::SendRequest(pNVar16,__this_04,(void *)0x0);
          __this_01 = *(UIPanelX **)(iVar19 + 0x2c);
          if (__this_01 == (UIPanelX *)0x0) {
            uVar33 = func_0x00e899f0();
            uVar23 = extraout_r2_02;
            goto LAB_00203b10;
          }
        }
        pUVar28 = pUStack_a4;
        if (cRam0141e4a8 == '\x01') {
          iVar19 = *(int *)PTR_DAT_0127c1ec;
        }
        else {
          iVar19 = func_0x00e8e7f8(10);
          *(int *)PTR_DAT_0127c1ec = iVar19;
          cRam0141e4a8 = '\x01';
        }
        __this_01[1].m_ClipRect.m_XMin = 2.10195e-44;
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now((System_DateTime *)(auStack_b8 + 0xc),(void *)0x0,(void *)0x0);
        *(UnitUI **)&__this_01[1].m_Visible = pUStack_a4;
        __this_01[1].m_Rect.m_Width = (float)auStack_b8._12_4_;
        __this_01[1].m_Rect.m_Height = (float)uStack_a8;
        pvVar6 = __this_01[1].klass;
        pUVar14 = (UIManager *)0x0;
        if (pvVar6 != (void *)0x0) {
          pUVar14 = *(UIManager **)((int)pvVar6 + 0x24);
        }
        if (pvVar6 != (void *)0x0 && pUVar14 != (UIManager *)0x0) {
          UIManager::SetEnable(pUVar14,false,(void *)0x0);
          UIControl::set_Visible((UIControl *)__this_01,true,(void *)0x0);
          UIControl::set_Enable((UIControl *)__this_01,true,(void *)0x0);
          UIPanelX::Show(__this_01,(void *)0x0);
          return;
        }
        __this_00 = (IAPUI *)func_0x00e899f0();
        auStack_b8._8_4_ = 0x1e527f;
        auStack_b8._0_4_ = &cRam0141e4a8;
        puStack_bc = (undefined4 *)0xf;
        pNVar16 = (NetworkManager *)&cRam0141e3a0;
        pUStack_cc = pUVar28;
        puStack_c8 = (undefined4 *)unaff_r10;
        puStack_c4 = unaff_r11;
        pUStack_c0 = __this_01;
        auStack_b8._4_4_ = &pUStack_94;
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
        puVar26 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar9 != (GameApp *)0x0) {
          pNVar16 = GameApp::GetNetworkManagerIAP(pGVar9,(void *)0x0);
          if (pNVar16 != (NetworkManager *)0x0) {
            NetworkManager::ProcessReceivedPackets(pNVar16,(void *)0x0);
          }
          __this_01 = (UIPanelX *)PTR_DAT_0127e7d4;
          iVar19 = *(int *)PTR_DAT_0127e7d4;
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar19 = *(int *)__this_01;
          }
          pvVar6 = (void *)(uint)*(byte *)(*(int *)(iVar19 + 0x50) + 0x1c);
          if ((pvVar6 != (void *)0x0) && (pNVar16 != (NetworkManager *)0x0)) {
            IAPUI::UpdatePrice(__this_00,pvVar6);
          }
          UIPanelX::Update((UIPanelX *)__this_00,(void *)0x0);
          pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar11 != (Res2DManager *)0x0) {
            pNVar16 = pRVar11->vUI;
          }
          if (pRVar11 != (Res2DManager *)0x0 && pNVar16 != (NetworkManager *)0x0) {
            if (pNVar16->strIP < (void *)0x12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar19 = *(int *)puVar26;
            pUVar28 = *(UnitUI **)((int)&pNVar16[1].port + 1);
            if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar9 != (GameApp *)0x0) &&
               (pUVar3 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar3 != (UserState *)0x0)) {
              piVar4 = (int *)UserState::GetMithril(pUVar3,(void *)0x0);
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar9 != (GameApp *)0x0) &&
                 (pUVar3 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar3 != (UserState *)0x0)) {
                piVar5 = (int *)UserState::GetCash(pUVar3,(void *)0x0);
                pUVar24 = __this_00->cashNum;
                pvVar6 = extraout_r1;
                if (pUVar24 != (UINumeric *)0x0) {
                  piStack_d0 = piVar5;
                  pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_d0);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar12 = System.String::Format
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar6,
                                       (void *)0x0);
                  pSVar12 = System.String::Concat
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar12,
                                       (void *)0x0);
                  UINumeric::SetNumeric(pUVar24,pUVar28,1,pSVar12,(void *)0x0);
                  pvVar6 = extraout_r1_00;
                }
                pUVar24 = __this_00->mithrilNum;
                if (pUVar24 != (UINumeric *)0x0) {
                  piStack_d4 = piVar4;
                  pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_d4);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar12 = System.String::Format
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar6,
                                       (void *)0x0);
                  pSVar12 = System.String::Concat
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar12,
                                       (void *)0x0);
                  UINumeric::SetNumeric(pUVar24,pUVar28,1,pSVar12,(void *)0x0);
                  pvVar6 = extraout_r1_01;
                }
                IAPUI::GetPurchaseStatus(__this_00,pvVar6);
                return;
              }
            }
          }
        }
        iVar19 = func_0x00e899f0();
        pUStackY_dc = (UnityEngine_GUIStyle *)0x1e554b;
        puStackY_e4 = puVar26;
        pUStackY_ec = __this_01;
        pNStackY_e8 = pNVar16;
        puStackY_e0 = auStack_b8 + 4;
        if (cRam0141e3a4 == '\0') {
          uVar8 = func_0x00e8e7f8(0x312);
          *(undefined4 *)PTR_DAT_0127e7d4 = uVar8;
          uVar8 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
          cRam0141e3a4 = '\x01';
        }
        puVar26 = PTR_DAT_0127e7d4;
        iVar15 = *(int *)PTR_DAT_0127e7d4;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar26;
        }
        if (*(int *)(*(int *)(iVar15 + 0x50) + 0x18) == 9) {
          return;
        }
        iVar15 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
        if (iVar15 == 0) {
          return;
        }
        if (iVar15 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar9 == (GameApp *)0x0) goto LAB_001e569c;
          pUVar3 = GameApp::GetUserState(pGVar9,(void *)0x0);
          if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar26 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pUVar3 == (UserState *)0x0) goto LAB_001e569c;
          UserState::DeliverIAPItem
                    (pUVar3,*(int *)(*(int *)(*(int *)puVar26 + 0x50) + 0x18),(void *)0x0);
          *(undefined4 *)(*(int *)(*(int *)puVar26 + 0x50) + 0x18) = 9;
          if (*(int *)(iVar19 + 0x78) == 0) goto LAB_001e569c;
          func_0x00e97d5c(&uStackY_f4,0xd);
          (*(code *)*puStackY_f0)(uStackY_f4);
          if (*(int *)(iVar19 + 0x3c) == 0) goto LAB_001e569c;
          pUVar14 = *(UIManager **)(*(int *)(iVar19 + 0x3c) + 0x24);
          if (pUVar14 != (UIManager *)0x0) goto LAB_001e5690;
          func_0x00e899f0();
        }
        iVar15 = *(int *)puVar26;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar26;
        }
        *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x18) = 9;
        if (*(int *)(iVar19 + 0x78) != 0) {
          func_0x00e97d5c(&uStackY_f4,0xd);
          (*(code *)*puStackY_f0)(uStackY_f4);
          iVar19 = *(int *)(iVar19 + 0x3c);
          pUVar14 = (UIManager *)0x0;
          if (iVar19 != 0) {
            pUVar14 = *(UIManager **)(iVar19 + 0x24);
          }
          if (iVar19 != 0 && pUVar14 != (UIManager *)0x0) {
LAB_001e5690:
            UIManager::SetEnable(pUVar14,false,(void *)0x0);
            return;
          }
        }
LAB_001e569c:
        uVar32 = func_0x00e899f0();
        pvVar6 = (void *)uVar32;
        System.Object::_ctor(pvVar6,(void *)0x0);
        *(int *)((int)pvVar6 + 8) = (int)((ulonglong)uVar32 >> 0x20);
        *(undefined1 *)((int)pvVar6 + 0x10) = 0;
        return;
      }
    }
  }
  uVar32 = func_0x00e899f0();
  iVar19 = (int)uVar32;
  uStack_18 = (undefined1 *)0x22cc77;
  pcVar25 = &cRam0141e868;
  pMStack_28 = __this;
  pRStack_24 = room;
  if (cRam0141e868 == '\0') {
    uVar8 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar8;
    cRam0141e868 = '\x01';
  }
  puVar26 = PTR_DAT_0127e7f0;
  iVar15 = *(int *)(iVar19 + 100);
  if ((int)((ulonglong)uVar32 >> 0x20) != iVar15) {
    return;
  }
  pNVar16 = extraout_r2_04;
  if (iVar15 != 0) {
    pcVar25 = (char *)(uint)*(byte *)(iVar15 + 0x4c);
    iVar15 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar26;
    }
    pNVar16 = (NetworkManager *)PTR_DAT_0127cb14;
    if (pcVar25 != (char *)(uint)*(byte *)(*(int *)(iVar15 + 0x50) + 8) ||
        extraout_r2_04 != (NetworkManager *)0x9) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 != (GameApp *)0x0) {
      __this_02 = GameApp::GetNetworkManager(pGVar9,(void *)0x0);
      *(NetworkManager **)(iVar19 + 0x34) = __this_02;
      if (__this_02 != (NetworkManager *)0x0) {
        NetworkManager::CloseConnection(__this_02,(void *)0x0);
        if (*(NetworkManager **)(iVar19 + 0x34) == (NetworkManager *)0x0) goto LAB_0022cdee;
        NetworkManager::set_IsDisplayErrorBox(*(NetworkManager **)(iVar19 + 0x34),false,(void *)0x0)
        ;
      }
      if (((*(byte *)(*(int *)pNVar16 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar16 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar9 != (GameApp *)0x0) {
        pNVar16 = GameApp::GetNetworkManagerIAP(pGVar9,(void *)0x0);
        if (pNVar16 != (NetworkManager *)0x0) {
          NetworkManager::CloseConnection(pNVar16,(void *)0x0);
          NetworkManager::set_IsDisplayErrorBox(pNVar16,false,(void *)0x0);
        }
        if (*(int *)(iVar19 + 100) != 0) {
          func_0x00e97d5c(&pvStack_34,0xd);
          (**(code **)pcStack_30)(pvStack_34);
          func_0x00e97d5c(&pvStack_34,7,iVar19);
          (**(code **)pcStack_30)(pvStack_34);
          UnityEngine.Application::LoadLevel
                    ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_0022cdee:
  iVar19 = func_0x00e899f0();
  __this_05 = (UIImage *)&cRam0141e86c;
  pcStack_48 = pcVar25;
  uStack_44 = pNVar16;
  if (cRam0141e86c == '\0') {
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    cRam0141e86c = '\x01';
  }
  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar11 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar11,0xe,true,(void *)0x0);
    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar11 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar11,4,true,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar11,5,true,(void *)0x0);
        pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar11 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar11,6,true,(void *)0x0);
          pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar11 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar11,7,true,(void *)0x0);
            pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar11 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar11,8,true,(void *)0x0);
              pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar11 != (Res2DManager *)0x0) {
                Res2DManager::FreeUI(pRVar11,0x11,true,(void *)0x0);
                pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                if (pRVar11 != (Res2DManager *)0x0) {
                  Res2DManager::FreeUI(pRVar11,0x15,true,(void *)0x0);
                  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar11 != (Res2DManager *)0x0) {
                    Res2DManager::FreeUI(pRVar11,0x1b,true,(void *)0x0);
                    if (*(UIManager **)(iVar19 + 0x24) != (UIManager *)0x0) {
                      UIManager::Destory(*(UIManager **)(iVar19 + 0x24),(void *)0x0);
                      if (*(UIManager **)(iVar19 + 0x24) != (UIManager *)0x0) {
                        UIManager::RemoveAll(*(UIManager **)(iVar19 + 0x24),(void *)0x0);
                        bVar2 = UnityEngine.Object::op_Inequality
                                          ((void *)0x0,*(UnityEngine_Object **)(iVar19 + 0x28),
                                           (UnityEngine_Object *)0x0,(void *)0x0);
                        if (bVar2) {
                          if (*(UIManager **)(iVar19 + 0x28) == (UIManager *)0x0) goto LAB_0022d04e;
                          UIManager::Destory(*(UIManager **)(iVar19 + 0x28),(void *)0x0);
                          if (*(UIManager **)(iVar19 + 0x28) == (UIManager *)0x0) goto LAB_0022d04e;
                          UIManager::RemoveAll(*(UIManager **)(iVar19 + 0x28),(void *)0x0);
                        }
                        pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                        if (pRVar11 != (Res2DManager *)0x0) {
                          __this_05 = pRVar11->vUI;
                        }
                        if (pRVar11 != (Res2DManager *)0x0 && __this_05 != (UIImage *)0x0) {
                          if ((uint)__this_05->m_Id < 0x17) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          pUVar28 = (UnitUI *)__this_05[1].m_ClipRect.m_Width;
                          __this_05 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                          UIImage::_ctor(__this_05,(void *)0x0);
                          if (__this_05 != (UIImage *)0x0) {
                            UIImage::AddObject(__this_05,pUVar28,0,0,(void *)0x0);
                            UVar30 = UIImage::GetObjectRect((UIImage *)&pvStack_68,__this_05);
                            UIImage::set_Rect(__this_05,UVar30,pvStack_68);
                            color = UnityEngine.Color::get_black(auStack_72 + -6,(void *)0x0);
                            UIImage::SetColor(__this_05,color,in_stack_ffffff88);
                            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                              color.r = (float)func_0x00e97f1c();
                              color.g = (float)extraout_var_02._0_4_;
                              color.b = (float)extraout_var_02._4_4_;
                              color.a = (float)extraout_var_02._8_4_;
                            }
                            pvVar6 = (void *)0x0;
                            UnityEngine.Vector2::_ctor
                                      (color._0_8_,color.b,color.a,auStack_72 + -0xe);
                            UIImage::SetSize(__this_05,color._0_8_,pvVar6);
                            if (*(int *)(iVar19 + 0x24) != 0) {
                              func_0x00e97d5c(&fStack_58,6);
                              (*(code *)*puStack_54)(fStack_58,__this_05);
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
      }
    }
  }
LAB_0022d04e:
  iVar15 = func_0x00e899f0();
  puStack_98 = (undefined4 *)iVar19;
  pUStack_94 = __this_05;
  puStack_90 = auStack_72 + 0x36;
  if (cRam0141ea00 == '\0') {
    uVar8 = func_0x00e8e7f8(0x415,0);
    *(undefined4 *)PTR_DAT_0127f29c = uVar8;
    uVar8 = func_0x00e8e7f8(0x414);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x417);
    *(undefined4 *)PTR_DAT_0127f480 = uVar8;
    uVar8 = func_0x00e8e7f8(0x418);
    *(undefined4 *)PTR_DAT_0127f484 = uVar8;
    uVar8 = func_0x00e8e864(0x80000218);
    *(undefined4 *)PTR_DAT_0127f428 = uVar8;
    uVar8 = func_0x00e8e864(0x80000219);
    *(undefined4 *)PTR_DAT_0127f42c = uVar8;
    cRam0141ea00 = '\x01';
  }
  puVar26 = PTR_DAT_0127f29c;
  iVar19 = *(int *)PTR_DAT_0127f29c;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *(int *)puVar26;
  }
  puVar26 = PTR_DAT_0127f2a0;
  *(undefined4 *)(iVar15 + 0x18) = **(undefined4 **)(iVar19 + 0x50);
  iVar19 = *(int *)puVar26;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *(int *)puVar26;
  }
  puVar26 = PTR_DAT_0127f480;
  *(undefined4 *)(iVar15 + 0x24) = **(undefined4 **)(iVar19 + 0x50);
  pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)puVar26);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar6,*(void **)PTR_DAT_0127f428);
  *(void **)(iVar15 + 0x28) = pvVar6;
  pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar6,*(void **)PTR_DAT_0127f42c);
  *(void **)(iVar15 + 0x2c) = pvVar6;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar15);
  return;
}
