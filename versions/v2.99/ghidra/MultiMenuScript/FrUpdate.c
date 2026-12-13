// MultiMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiMenuScript__FrUpdate (MultiMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x2a5664

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::FrUpdate(MultiMenuScript *__this,int phase,void *method)

{
  byte bVar1;
  System_DateTime d1;
  UITouchInner touch;
  UITouchInner touch_00;
  UITouchInner touch_01;
  System_DateTime d1_00;
  UITouchInner touch_02;
  UITouchInner touch_03;
  UITouchInner touch_04;
  System_DateTime d2;
  System_DateTime d2_00;
  undefined1 auVar2 [12];
  undefined1 auVar3 [16];
  undefined1 auVar4 [20];
  bool bVar5;
  short roomID;
  int *piVar6;
  UserState *pUVar7;
  int iVar8;
  TimeManager *__this_00;
  Lobby *__this_01;
  GetRoomDataRequest *__this_02;
  GameApp *pGVar9;
  NetworkManager *__this_03;
  GameMode *__this_04;
  Res2DManager *pRVar10;
  undefined4 uVar11;
  System_String *pSVar12;
  void *method_00;
  void *method_01;
  undefined *puVar13;
  byte *pbVar14;
  undefined *extraout_r1;
  undefined *extraout_r1_00;
  undefined4 uVar15;
  void *method_02;
  void *extraout_r1_01;
  void *extraout_r1_02;
  undefined4 uVar16;
  undefined4 uVar17;
  void *method_03;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_04;
  MakePackageUI *__this_05;
  OptionsUI *__this_06;
  MultiPlayerUI *__this_07;
  PropsStoreUI *__this_08;
  ExtraUI *__this_09;
  ReadyGameMasterUI *__this_10;
  void *pvVar18;
  UINumeric *__this_11;
  UIStateManager *pUVar19;
  UIManager *pUVar20;
  LoadingUI *pLVar21;
  UISliderTab *__this_12;
  UnitUI *ui;
  CreateRoomUI *__this_13;
  PasswordUI *__this_14;
  RoomSearchUI *pRVar22;
  NavigationMenuUI *__this_15;
  System_String *value;
  int iVar23;
  uint uVar24;
  undefined4 uVar25;
  uint in_fpscr;
  double dVar26;
  double dVar27;
  System_TimeSpan aSStack_68 [2];
  ReadyGameMasterUI *pRVar28;
  int in_stack_ffffffb0;
  int in_stack_ffffffb4;
  undefined4 in_stack_ffffffb8;
  undefined4 in_stack_ffffffbc;
  undefined1 auStack_40 [4];
  System_DateTime SStack_3c;
  undefined8 uVar29;
  
  if (cRam00e72813 == '\0') {
    func_0x00b9583c(0x1c13);
    cRam00e72813 = '\x01';
  }
  if (((*(byte *)(_DAT_00e651fc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e651fc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar8 = IAPUI::get_IapProcessing((void *)0x0,(void *)0x0);
  if ((iVar8 != 9) || (bVar5 = UpdateNetwork(__this,method_01), !bVar5)) {
    __this_00 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (TimeManager *)0x0) {
      func_0x00bbf674();
    }
    TimeManager::Loop(__this_00,(void *)0x0);
    if ((uint)phase < 0xd) {
      puVar13 = &UNK_002b574c;
      switch(*(undefined4 *)(&UNK_00c39fc0 + phase * 4)) {
      case 6:
        iVar8 = 9;
        bVar5 = false;
        break;
      case 7:
        pLVar21 = __this->loadingUI;
        if (pLVar21 == (LoadingUI *)0x0) {
          func_0x00bbf674();
        }
        LoadingUI::Update(pLVar21,(void *)0x0);
        iVar8 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this,(void *)0x0);
        if (iVar8 != 0) {
          return;
        }
        bVar1 = __this->LoadingState;
        if (((*(byte *)(_DAT_00e651b0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e651b0 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pbVar14 = *(byte **)(_DAT_00e651b0 + 0x50);
        if (bVar1 == *pbVar14) {
          pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar10 == (Res2DManager *)0x0) {
            func_0x00bbf674();
          }
          bVar5 = Res2DManager::LoadResPro(pRVar10,(void *)0x0);
          if (!bVar5) {
            return;
          }
          if (((*(byte *)(_DAT_00e651b0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e651b0 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          __this->LoadingState = *(byte *)(*(int *)(_DAT_00e651b0 + 0x50) + 1);
          return;
        }
        bVar1 = __this->LoadingState;
        if (((*(byte *)(_DAT_00e651b0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e651b0 + 0x60) == 0)) {
          func_0x00ba83b8();
          pbVar14 = *(byte **)(_DAT_00e651b0 + 0x50);
        }
        if (bVar1 != pbVar14[1]) {
          return;
        }
        pLVar21 = __this->loadingUI;
        if (pLVar21 == (LoadingUI *)0x0) {
          func_0x00bbf674();
        }
        bVar5 = LoadingUI::FadeOutComplete(pLVar21,(void *)0x0);
        if (!bVar5) {
          return;
        }
        iVar8 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this,(void *)0x0);
        bVar5 = true;
        break;
      default:
        goto LAB_002b59e0;
      case 0xb:
        __this_05 = __this->makePackageUI;
        if (__this_05 == (MakePackageUI *)0x0) {
          func_0x00bbf674();
          puVar13 = extraout_r1;
        }
        if (cRam00e72785 == '\0') {
          func_0x00b9583c(0x1a18);
          puVar13 = (undefined *)0x1;
          cRam00e72785 = '\x01';
        }
        if (__this_05->state == 2) {
          MakePackageUI::UpdateDescription(__this_05,puVar13);
          if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pvVar18 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
          uVar24 = 0;
          piVar6 = (int *)&DAT_00e64378;
          SStack_3c.ticks._ticks._0_4_ = piVar6;
          while( true ) {
            if (pvVar18 == (void *)0x0) {
              func_0x00bbf674(piVar6);
            }
            if ((int)*(uint *)((int)pvVar18 + 0xc) <= (int)uVar24) break;
            if (*(uint *)((int)pvVar18 + 0xc) <= uVar24) {
              uVar11 = func_0x00bc04b4();
              func_0x00bbf534(uVar11,0);
            }
            pUVar19 = __this_05->stateMgr;
            uVar11 = *(undefined4 *)((int)pvVar18 + uVar24 * 0x20 + 0x10);
            uVar17 = *(undefined4 *)((int)pvVar18 + uVar24 * 0x20 + 0x1c);
            uVar16 = *(undefined4 *)((int)pvVar18 + uVar24 * 0x20 + 0x24);
            uVar25 = *(undefined4 *)((int)pvVar18 + uVar24 * 0x20 + 0x28);
            uVar29 = CONCAT44(*(undefined4 *)((int)pvVar18 + uVar24 * 0x20 + 0x14),
                              *(undefined4 *)((int)pvVar18 + uVar24 * 0x20 + 0x18));
            SStack_3c.kind = *(int *)((int)pvVar18 + uVar24 * 0x20 + 0x20);
            SStack_3c.ticks._ticks._4_4_ = *(int *)((int)pvVar18 + uVar24 * 0x20 + 0x2c);
            if (pUVar19 == (UIStateManager *)0x0) {
              func_0x00bbf674();
            }
            pUVar20 = pUVar19->m_UIManager;
            if (((*(byte *)(*(int *)SStack_3c.ticks._ticks + 0xb2) & 1) != 0) &&
               (*(int *)(*(int *)SStack_3c.ticks._ticks + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar5 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pUVar20,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            piVar6 = (int *)(uint)bVar5;
            if (piVar6 == (int *)0x1) {
              pUVar19 = __this_05->stateMgr;
              if (pUVar19 == (UIStateManager *)0x0) {
                func_0x00bbf674();
              }
              pUVar20 = pUVar19->m_UIManager;
              if (pUVar20 == (UIManager *)0x0) {
                func_0x00bbf674();
              }
              touch_04.deltaPosition.y = (float)SStack_3c.kind;
              touch_04.deltaPosition.x = (float)uVar17;
              touch_04.deltaTime = (float)uVar16;
              touch_04.tapCount = uVar25;
              touch_04.phase = SStack_3c.ticks._ticks._4_4_;
              touch_04.position.x = (float)(int)((ulonglong)uVar29 >> 0x20);
              touch_04.fingerId = uVar11;
              touch_04.position.y = (float)(int)uVar29;
              bVar5 = UIManager::HandleInput(pUVar20,touch_04,(void *)0x0);
              piVar6 = (int *)(uint)bVar5;
            }
            uVar24 = uVar24 + 1;
          }
        }
        else if (__this_05->state == 0) {
          __this_05->state = 2;
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar9 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pUVar7 = GameApp::GetUserState(pGVar9,(void *)0x0);
          __this_05->userState = pUVar7;
          MakePackageUI::Create(__this_05,method_00);
        }
        return;
      case 0xc:
        __this_06 = __this->optionsUI;
        if (__this_06 == (OptionsUI *)0x0) {
          func_0x00bbf674();
        }
        bVar5 = cRam00e7299b == '\0';
        if (bVar5) {
          func_0x00b9583c(0x1e19);
          cRam00e7299b = '\x01';
        }
        bVar1 = __this_06->state;
        if (bVar1 == 2) {
          if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pvVar18 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
          uVar24 = 0;
          piVar6 = (int *)&DAT_00e64378;
          SStack_3c.ticks._ticks._0_4_ = piVar6;
          while( true ) {
            if (pvVar18 == (void *)0x0) {
              func_0x00bbf674(piVar6);
            }
            if ((int)*(uint *)((int)pvVar18 + 0xc) <= (int)uVar24) break;
            if (*(uint *)((int)pvVar18 + 0xc) <= uVar24) {
              uVar11 = func_0x00bc04b4();
              func_0x00bbf534(uVar11,0);
            }
            uVar29 = CONCAT44(*(undefined4 *)((int)pvVar18 + uVar24 * 0x20 + 0x10),
                              *(undefined4 *)((int)pvVar18 + uVar24 * 0x20 + 0x14));
            SStack_3c.kind = *(int *)((int)pvVar18 + uVar24 * 0x20 + 0x18);
            auVar3 = *(undefined1 (*) [16])((int)pvVar18 + uVar24 * 0x20 + 0x1c);
            SStack_3c.ticks._ticks._4_4_ = *(int *)((int)pvVar18 + uVar24 * 0x20 + 0x2c);
            pUVar19 = __this_06->stateMgr;
            if (pUVar19 == (UIStateManager *)0x0) {
              func_0x00bbf674();
            }
            pUVar20 = pUVar19->m_UIManager;
            if (((*(byte *)(*(int *)SStack_3c.ticks._ticks + 0xb2) & 1) != 0) &&
               (*(int *)(*(int *)SStack_3c.ticks._ticks + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar5 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pUVar20,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            piVar6 = (int *)(uint)bVar5;
            if (piVar6 == (int *)0x1) {
              pUVar19 = __this_06->stateMgr;
              if (pUVar19 == (UIStateManager *)0x0) {
                func_0x00bbf674();
              }
              pUVar20 = pUVar19->m_UIManager;
              if (pUVar20 == (UIManager *)0x0) {
                func_0x00bbf674();
              }
              touch_03.phase = SStack_3c.ticks._ticks._4_4_;
              touch_03._12_16_ = auVar3;
              touch_03.position.x = (float)(int)uVar29;
              touch_03.fingerId = (int)((ulonglong)uVar29 >> 0x20);
              touch_03.position.y = (float)SStack_3c.kind;
              bVar5 = UIManager::HandleInput(pUVar20,touch_03,(void *)0x0);
              piVar6 = (int *)(uint)bVar5;
            }
            uVar24 = uVar24 + 1;
          }
        }
        else if (bVar1 == 1) {
          OptionsUI::Create(__this_06,(void *)(uint)bVar5);
          __this_06->state = 2;
        }
        else if (bVar1 == 0) {
          __this_06->state = 1;
        }
        return;
      case 0xd:
        __this_07 = __this->multiPlayerUI;
        if (__this_07 == (MultiPlayerUI *)0x0) {
          func_0x00bbf674();
          puVar13 = extraout_r1_00;
        }
        if (cRam00e72823 == '\0') {
          func_0x00b9583c(0x1c25);
          puVar13 = (undefined *)0x1;
          cRam00e72823 = '\x01';
        }
        if (__this_07->state != 2) {
          if (__this_07->state != 0) {
            return;
          }
          bVar5 = MultiPlayerUI::Create(__this_07,puVar13);
          if (bVar5) {
            MultiPlayerUI::RefreshRoomList(__this_07,false,method_03);
            __this_07->state = 2;
            return;
          }
          return;
        }
        if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pvVar18 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
        uVar24 = 0;
        puVar13 = &DAT_00e64378;
        do {
          if (pvVar18 == (void *)0x0) {
            func_0x00bbf674(puVar13);
          }
          if ((int)*(uint *)((int)pvVar18 + 0xc) <= (int)uVar24) goto LAB_002b5fb0;
          if (*(uint *)((int)pvVar18 + 0xc) <= uVar24) {
            uVar11 = func_0x00bc04b4();
            func_0x00bbf534(uVar11,0);
          }
          uVar16 = *(undefined4 *)((int)pvVar18 + uVar24 * 0x20 + 0x10);
          uVar17 = *(undefined4 *)((int)pvVar18 + uVar24 * 0x20 + 0x14);
          uVar25 = *(undefined4 *)((int)pvVar18 + uVar24 * 0x20 + 0x18);
          auVar2 = *(undefined1 (*) [12])((int)pvVar18 + uVar24 * 0x20 + 0x1c);
          pUVar19 = __this_07->stateMgr;
          uVar15 = *(undefined4 *)((int)pvVar18 + uVar24 * 0x20 + 0x28);
          uVar11 = *(undefined4 *)((int)pvVar18 + uVar24 * 0x20 + 0x2c);
          if (pUVar19 == (UIStateManager *)0x0) {
            func_0x00bbf674();
          }
          pUVar20 = pUVar19->m_UIManager;
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar20,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          puVar13 = (undefined *)(uint)bVar5;
          if (puVar13 == (undefined *)0x1) {
            __this_13 = __this_07->createRoom;
            if (__this_13 == (CreateRoomUI *)0x0) {
              func_0x00bbf674();
            }
            bVar5 = UIControl::get_Visible((UIControl *)__this_13,(void *)0x0);
            if (bVar5) {
LAB_002b5fb0:
              pSVar12 = __this_07->m_strSearch;
              value = __this_07->m_prevStrSearch;
              if (pSVar12 == (System_String *)0x0) {
                func_0x00bbf674();
              }
              bVar5 = System.String::Equals(pSVar12,value,(void *)0x0);
              if (!bVar5) {
                if (__this_07->m_advancedSearch == false) {
                  pSVar12 = __this_07->m_strSearch;
                  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  bVar5 = System.String::op_Inequality
                                    ((void *)0x0,pSVar12,
                                     (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50),
                                     (void *)0x0);
                  __this_12 = __this_07->roomCategory;
                  if (__this_12 == (UISliderTab *)0x0) {
                    func_0x00bbf674();
                  }
                  UISliderTab::ShowSlider(__this_12,!bVar5,(void *)0x0);
                  pvVar18 = extraout_r2_00;
                }
                else {
                  __this_07->m_advancedSearch = false;
                  pRVar22 = __this_07->roomSearch;
                  if (pRVar22 == (RoomSearchUI *)0x0) {
                    func_0x00bbf674();
                  }
                  RoomSearchUI::ResetAllConditions(pRVar22,(void *)0x0);
                  MultiPlayerUI::SetAdvancedBtnText(__this_07,method_02);
                  pvVar18 = extraout_r2;
                }
                __this_07->m_prevStrSearch = __this_07->m_strSearch;
                MultiPlayerUI::RefreshRoomList(__this_07,true,pvVar18);
              }
              if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              System.DateTime::get_Now((System_DateTime *)auStack_40,(void *)0x0,(void *)0x0);
              d1_00.ticks._ticks._4_4_ = (int *)SStack_3c.ticks._ticks;
              d1_00.ticks._ticks._0_4_ = auStack_40;
              d1_00.kind = SStack_3c.ticks._ticks._4_4_;
              d2_00.ticks._ticks._4_4_ = (int)(__this_07->time).ticks._ticks;
              d2_00.ticks._ticks._0_4_ = SStack_3c.kind;
              d2_00.kind = *(int *)((int)&(__this_07->time).ticks._ticks + 4);
              System.DateTime::op_Subtraction
                        ((System_TimeSpan *)(auStack_40 + -8),(void *)0x0,d1_00,d2_00,
                         (void *)(__this_07->time).kind);
              dVar27 = (double)func_0x00946ae8(auStack_40 + 0x10,0);
              pvVar18 = (void *)((ulonglong)dVar27 >> 0x20);
              if (15.0 <= dVar27) {
                MultiPlayerUI::RefreshRoomList(__this_07,false,method_04);
                pvVar18 = extraout_r1_01;
              }
              MultiPlayerUI::ShowPromotion(__this_07,pvVar18);
              return;
            }
            __this_14 = __this_07->inputPassword;
            if (__this_14 == (PasswordUI *)0x0) {
              func_0x00bbf674();
            }
            bVar5 = UIControl::get_Visible((UIControl *)__this_14,(void *)0x0);
            if (bVar5) goto LAB_002b5fb0;
            pRVar22 = __this_07->roomSearch;
            if (pRVar22 == (RoomSearchUI *)0x0) {
              func_0x00bbf674();
            }
            bVar5 = UIControl::get_Visible((UIControl *)pRVar22,(void *)0x0);
            if (bVar5) goto LAB_002b5fb0;
            __this_15 = __this_07->navigationMenu;
            if (__this_15 == (NavigationMenuUI *)0x0) {
              func_0x00bbf674();
            }
            bVar5 = NavigationMenuUI::IsWorkingIAP(__this_15,(void *)0x0);
            if (bVar5) goto LAB_002b5fb0;
            pUVar19 = __this_07->stateMgr;
            if (pUVar19 == (UIStateManager *)0x0) {
              func_0x00bbf674();
            }
            pUVar20 = pUVar19->m_UIManager;
            if (pUVar20 == (UIManager *)0x0) {
              func_0x00bbf674();
            }
            touch_02.tapCount = uVar15;
            touch_02._12_12_ = auVar2;
            touch_02.phase = uVar11;
            touch_02.position.x = (float)uVar17;
            touch_02.fingerId = uVar16;
            touch_02.position.y = (float)uVar25;
            bVar5 = UIManager::HandleInput(pUVar20,touch_02,(void *)0x0);
            puVar13 = (undefined *)(uint)bVar5;
          }
          uVar24 = uVar24 + 1;
        } while( true );
      case 0xe:
        __this_08 = __this->propsStoreUI;
        if (__this_08 == (PropsStoreUI *)0x0) {
          func_0x00bbf674();
        }
        bVar5 = cRam00e72a6f == '\0';
        if (bVar5) {
          func_0x00b9583c(0x1ffe);
          cRam00e72a6f = '\x01';
        }
        if (__this_08->state == 2) {
          if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pvVar18 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
          uVar24 = 0;
          piVar6 = (int *)&DAT_00e64378;
          SStack_3c.ticks._ticks._0_4_ = piVar6;
          while( true ) {
            if (pvVar18 == (void *)0x0) {
              func_0x00bbf674(piVar6);
            }
            if ((int)*(uint *)((int)pvVar18 + 0xc) <= (int)uVar24) break;
            if (*(uint *)((int)pvVar18 + 0xc) <= uVar24) {
              uVar11 = func_0x00bc04b4();
              func_0x00bbf534(uVar11,0);
            }
            pUVar19 = __this_08->stateMgr;
            uVar11 = *(undefined4 *)((int)pvVar18 + uVar24 * 0x20 + 0x10);
            uVar17 = *(undefined4 *)((int)pvVar18 + uVar24 * 0x20 + 0x1c);
            uVar16 = *(undefined4 *)((int)pvVar18 + uVar24 * 0x20 + 0x24);
            uVar25 = *(undefined4 *)((int)pvVar18 + uVar24 * 0x20 + 0x28);
            uVar29 = CONCAT44(*(undefined4 *)((int)pvVar18 + uVar24 * 0x20 + 0x14),
                              *(undefined4 *)((int)pvVar18 + uVar24 * 0x20 + 0x18));
            SStack_3c.kind = *(int *)((int)pvVar18 + uVar24 * 0x20 + 0x20);
            SStack_3c.ticks._ticks._4_4_ = *(int *)((int)pvVar18 + uVar24 * 0x20 + 0x2c);
            if (pUVar19 == (UIStateManager *)0x0) {
              func_0x00bbf674();
            }
            pUVar20 = pUVar19->m_UIManager;
            if (((*(byte *)(*(int *)SStack_3c.ticks._ticks + 0xb2) & 1) != 0) &&
               (*(int *)(*(int *)SStack_3c.ticks._ticks + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar5 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pUVar20,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            piVar6 = (int *)(uint)bVar5;
            if (piVar6 == (int *)0x1) {
              pUVar19 = __this_08->stateMgr;
              if (pUVar19 == (UIStateManager *)0x0) {
                func_0x00bbf674();
              }
              pUVar20 = pUVar19->m_UIManager;
              if (pUVar20 == (UIManager *)0x0) {
                func_0x00bbf674();
              }
              touch_01.deltaPosition.y = (float)SStack_3c.kind;
              touch_01.deltaPosition.x = (float)uVar17;
              touch_01.deltaTime = (float)uVar16;
              touch_01.tapCount = uVar25;
              touch_01.phase = SStack_3c.ticks._ticks._4_4_;
              touch_01.position.x = (float)(int)((ulonglong)uVar29 >> 0x20);
              touch_01.fingerId = uVar11;
              touch_01.position.y = (float)(int)uVar29;
              bVar5 = UIManager::HandleInput(pUVar20,touch_01,(void *)0x0);
              piVar6 = (int *)(uint)bVar5;
            }
            uVar24 = uVar24 + 1;
          }
        }
        else if (__this_08->state == 0) {
          PropsStoreUI::Create(__this_08,(void *)(uint)bVar5);
          __this_08->state = 2;
        }
        return;
      case 0xf:
        __this_09 = __this->extraUI;
        if (__this_09 == (ExtraUI *)0x0) {
          func_0x00bbf674();
        }
        bVar5 = cRam00e72628 == '\0';
        if (bVar5) {
          func_0x00b9583c(0x1150);
          cRam00e72628 = '\x01';
        }
        if (__this_09->state == 2) {
          if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pvVar18 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
          uVar24 = 0;
          piVar6 = (int *)&DAT_00e64378;
          SStack_3c.ticks._ticks._0_4_ = piVar6;
          while( true ) {
            if (pvVar18 == (void *)0x0) {
              func_0x00bbf674(piVar6);
            }
            if ((int)*(uint *)((int)pvVar18 + 0xc) <= (int)uVar24) break;
            if (*(uint *)((int)pvVar18 + 0xc) <= uVar24) {
              uVar11 = func_0x00bc04b4();
              func_0x00bbf534(uVar11,0);
            }
            pUVar19 = __this_09->stateMgr;
            uVar11 = *(undefined4 *)((int)pvVar18 + uVar24 * 0x20 + 0x10);
            uVar17 = *(undefined4 *)((int)pvVar18 + uVar24 * 0x20 + 0x1c);
            uVar16 = *(undefined4 *)((int)pvVar18 + uVar24 * 0x20 + 0x24);
            uVar25 = *(undefined4 *)((int)pvVar18 + uVar24 * 0x20 + 0x28);
            uVar29 = CONCAT44(*(undefined4 *)((int)pvVar18 + uVar24 * 0x20 + 0x14),
                              *(undefined4 *)((int)pvVar18 + uVar24 * 0x20 + 0x18));
            SStack_3c.kind = *(int *)((int)pvVar18 + uVar24 * 0x20 + 0x20);
            SStack_3c.ticks._ticks._4_4_ = *(int *)((int)pvVar18 + uVar24 * 0x20 + 0x2c);
            if (pUVar19 == (UIStateManager *)0x0) {
              func_0x00bbf674();
            }
            pUVar20 = pUVar19->m_UIManager;
            if (((*(byte *)(*(int *)SStack_3c.ticks._ticks + 0xb2) & 1) != 0) &&
               (*(int *)(*(int *)SStack_3c.ticks._ticks + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar5 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pUVar20,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            piVar6 = (int *)(uint)bVar5;
            if (piVar6 == (int *)0x1) {
              pUVar19 = __this_09->stateMgr;
              if (pUVar19 == (UIStateManager *)0x0) {
                func_0x00bbf674();
              }
              pUVar20 = pUVar19->m_UIManager;
              if (pUVar20 == (UIManager *)0x0) {
                func_0x00bbf674();
              }
              touch_00.deltaPosition.y = (float)SStack_3c.kind;
              touch_00.deltaPosition.x = (float)uVar17;
              touch_00.deltaTime = (float)uVar16;
              touch_00.tapCount = uVar25;
              touch_00.phase = SStack_3c.ticks._ticks._4_4_;
              touch_00.position.x = (float)(int)((ulonglong)uVar29 >> 0x20);
              touch_00.fingerId = uVar11;
              touch_00.position.y = (float)(int)uVar29;
              bVar5 = UIManager::HandleInput(pUVar20,touch_00,(void *)0x0);
              piVar6 = (int *)(uint)bVar5;
            }
            uVar24 = uVar24 + 1;
          }
        }
        else if (__this_09->state == 0) {
          __this_09->state = 2;
          ExtraUI::Create(__this_09,(void *)(uint)bVar5);
        }
        return;
      case 0x10:
        __this_10 = __this->readyGameUI;
        if (__this_10 == (ReadyGameMasterUI *)0x0) {
          func_0x00bbf674();
        }
        bVar5 = cRam00e72a88 == '\0';
        if (bVar5) {
          func_0x00b9583c(0x219a);
          cRam00e72a88 = '\x01';
        }
        SStack_3c.kind = 0;
        SStack_3c.ticks._ticks._4_4_ = 0;
        if (__this_10->state == 2) {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar9 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          __this_04 = GameApp::GetGameMode(pGVar9,(void *)0x0);
          if (__this_04 == (GameMode *)0x0) {
            func_0x00bbf674();
          }
          bVar5 = GameMode::IsCoopMode(__this_04,(void *)0x0);
          if (!bVar5) {
            pRVar28 = __this_10;
            if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            System.DateTime::get_Now((System_DateTime *)(auStack_40 + -8),(void *)0x0,(void *)0x0);
            d1.ticks._ticks._4_4_ = in_stack_ffffffbc;
            d1.ticks._ticks._0_4_ = in_stack_ffffffb8;
            d1.kind = (int)auStack_40;
            d2.ticks._ticks._4_4_ = (int)(__this_10->m_time).ticks._ticks;
            d2.ticks._ticks._0_4_ = (int *)SStack_3c.ticks._ticks;
            d2.kind = *(int *)((int)&(__this_10->m_time).ticks._ticks + 4);
            System.DateTime::op_Subtraction
                      (aSStack_68 + 3,(void *)0x0,d1,d2,(void *)(__this_10->m_time).kind);
            SStack_3c.ticks._ticks._4_4_ = in_stack_ffffffb0;
            SStack_3c.kind = in_stack_ffffffb4;
            pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            __this_10 = pRVar28;
            if (pRVar10 == (Res2DManager *)0x0) {
              func_0x00bbf674();
              __this_10 = pRVar28;
            }
            pvVar18 = pRVar10->vUI;
            if (pvVar18 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar18 + 0xc) < 0x12) {
              uVar11 = func_0x00bc04b4();
              func_0x00bbf534(uVar11,0);
            }
            ui = *(UnitUI **)((int)pvVar18 + 0x54);
            if (ui != (UnitUI *)0x0) {
              dVar27 = (double)func_0x00946ae8((undefined1 *)((int)&SStack_3c.ticks._ticks + 4),0);
              if (((*(byte *)(_DAT_00e65734 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e65734 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              iVar8 = *(int *)(*(int *)(_DAT_00e65734 + 0x50) + 0x18);
              if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              iVar8 = UnityEngine.Mathf::Min((void *)0x0,(int)(longlong)dVar27,iVar8,(void *)0x0);
              iVar23 = *(int *)(*(int *)(_DAT_00e65734 + 0x50) + 0x18);
              __this_11 = __this_10->m_waitingTimeNum;
              if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pSVar12 = System.Convert::ToString((void *)0x0,iVar23 - iVar8,(void *)0x0);
              if (__this_11 == (UINumeric *)0x0) {
                func_0x00bbf674();
              }
              UINumeric::SetNumeric(__this_11,ui,1,pSVar12,(void *)0x0);
            }
            dVar27 = (double)func_0x00946ae8((undefined1 *)((int)&SStack_3c.ticks._ticks + 4),0);
            pvVar18 = (void *)(uint)*(byte *)(_DAT_00e65734 + 0xb2);
            if (((*(byte *)(_DAT_00e65734 + 0xb2) & 1) != 0) &&
               (pvVar18 = *(void **)(_DAT_00e65734 + 0x60), pvVar18 == (void *)0x0)) {
              func_0x00ba83b8();
              pvVar18 = extraout_r1_02;
            }
            dVar26 = (double)VectorSignedToFloat(*(undefined4 *)
                                                  (*(int *)(_DAT_00e65734 + 0x50) + 0x18),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            if (dVar26 <= dVar27) {
              ReadyGameMasterUI::StartGame(__this_10,pvVar18);
            }
          }
          if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pvVar18 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
          uVar24 = 0;
          puVar13 = &DAT_00e64378;
          while( true ) {
            pRVar28 = __this_10;
            if (pvVar18 == (void *)0x0) {
              func_0x00bbf674(puVar13);
              pRVar28 = __this_10;
            }
            if ((int)*(uint *)((int)pvVar18 + 0xc) <= (int)uVar24) break;
            __this_10 = pRVar28;
            if (*(uint *)((int)pvVar18 + 0xc) <= uVar24) {
              uVar11 = func_0x00bc04b4();
              func_0x00bbf534(uVar11,0);
            }
            uVar11 = *(undefined4 *)((int)pvVar18 + uVar24 * 0x20 + 0x10);
            uVar16 = *(undefined4 *)((int)pvVar18 + uVar24 * 0x20 + 0x14);
            uVar17 = *(undefined4 *)((int)pvVar18 + uVar24 * 0x20 + 0x18);
            pUVar19 = pRVar28->stateMgr;
            auVar4 = *(undefined1 (*) [20])((int)pvVar18 + uVar24 * 0x20 + 0x1c);
            if (pUVar19 == (UIStateManager *)0x0) {
              func_0x00bbf674();
            }
            pUVar20 = pUVar19->m_UIManager;
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar5 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pUVar20,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            puVar13 = (undefined *)(uint)bVar5;
            if (puVar13 == (undefined *)0x1) {
              pUVar19 = __this_10->stateMgr;
              if (pUVar19 == (UIStateManager *)0x0) {
                func_0x00bbf674();
              }
              pUVar20 = pUVar19->m_UIManager;
              if (pUVar20 == (UIManager *)0x0) {
                func_0x00bbf674();
              }
              touch.position.x = (float)uVar16;
              touch.fingerId = uVar11;
              touch.position.y = (float)uVar17;
              touch._12_20_ = auVar4;
              bVar5 = UIManager::HandleInput(pUVar20,touch,(void *)0x0);
              puVar13 = (undefined *)(uint)bVar5;
            }
            uVar24 = uVar24 + 1;
          }
        }
        else if ((__this_10->state == 0) &&
                (bVar5 = ReadyGameMasterUI::Create(__this_10,(void *)(uint)bVar5), bVar5)) {
          __this_10->state = 2;
          if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (__this_01 == (Lobby *)0x0) {
            func_0x00bbf674();
          }
          roomID = Lobby::GetCurrentRoomID(__this_01,(void *)0x0);
          __this_02 = (GetRoomDataRequest *)func_0x00bcd2dc(_DAT_00e658ac);
          GetRoomDataRequest::_ctor(__this_02,roomID,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar9 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          __this_03 = GameApp::GetNetworkManager(pGVar9,(void *)0x0);
          if (__this_03 == (NetworkManager *)0x0) {
            func_0x00bbf674();
          }
          NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
        }
        return;
      }
      UIStateManager::FrGoToPhase((UIStateManager *)__this,iVar8,bVar5,false,false,(void *)0x0);
    }
  }
LAB_002b59e0:
  return;
}
