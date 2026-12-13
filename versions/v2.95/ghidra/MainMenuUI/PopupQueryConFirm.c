// MainMenuUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MainMenuUI__PopupQueryConFirm (MainMenuUI_o* __this, uint8_t textIndex, uint8_t eventID, const MethodInfo* method);
// RVA 0x1e5fc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::PopupQueryConFirm(MainMenuUI *__this,byte textIndex,byte eventID,void *method)

{
  char cVar1;
  Lobby *pLVar2;
  int iVar3;
  NetworkManager *pNVar4;
  float fVar5;
  float extraout_r0;
  float extraout_r0_00;
  void *pvVar6;
  undefined4 uVar7;
  System_String *pSVar8;
  System_String *pSVar9;
  int iVar10;
  UserState *pUVar11;
  undefined **ppuVar12;
  AudioManager *pAVar13;
  UserState *pUVar14;
  UIImage *pUVar15;
  GameApp *pGVar16;
  UserState *pUVar17;
  UIStateManager *pUVar18;
  UserData *__this_00;
  undefined *puVar19;
  StartMenuScript *__this_01;
  MainMenuUI *pMVar20;
  MainMenuUI *pMVar21;
  int iVar22;
  System_String *pSVar23;
  undefined4 extraout_r0_01;
  Res2DManager *pRVar24;
  uint uVar25;
  UIDialog *pUVar26;
  UnitUI *method_00;
  UIDialog *extraout_r0_02;
  int extraout_r0_03;
  float x;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_01;
  void *method_02;
  int extraout_r1_01;
  byte bVar27;
  void *method_03;
  void *method_04;
  System_String *extraout_r2;
  void *method_05;
  UIManager *extraout_r2_00;
  UIManager *pUVar28;
  void *method_06;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_07;
  undefined4 *extraout_r2_03;
  byte bVar29;
  NetLoadingUI *extraout_r3;
  NetLoadingUI *pNVar30;
  System_String *format;
  int extraout_r3_00;
  int alignment;
  undefined *unaff_r4;
  undefined *puVar31;
  TimeManager *pTVar32;
  UIDialog *__this_02;
  undefined4 unaff_r5;
  MessageBoxUI *pMVar33;
  AdsUI *pAVar34;
  UIDialog *__this_03;
  void *arg0;
  undefined4 unaff_r6;
  NetLoadingUI *pNVar35;
  undefined4 unaff_r7;
  undefined1 *puVar36;
  undefined4 unaff_r8;
  UnitUI *ui;
  undefined4 unaff_r10;
  MainMenuUI *pMVar37;
  undefined4 unaff_r11;
  undefined4 *method_08;
  undefined4 unaff_lr;
  bool bVar38;
  undefined1 *puVar39;
  UnityEngine_Rect UVar40;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined8 unaff_d8;
  undefined8 uVar41;
  System_DateTime __this_06;
  
  pSVar9 = (System_String *)(uint)textIndex;
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined **)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    pMVar33 = (MessageBoxUI *)0x141e3dc;
    if (cRam0141e3dc == '\0') {
      uVar7 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
      uVar7 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
      uVar7 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar7;
      uVar7 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar7;
      cRam0141e3dc = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = UIConstant::GetMessage((void *)0x0,(int)pSVar9,(void *)0x0);
    if (pSVar8 != (System_String *)0x0) {
      pSVar9 = System.String::Replace
                         (pSVar8,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      unaff_r4 = PTR_DAT_0127e7f0;
      pMVar33 = __this->msgUI;
      if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pMVar33 != (MessageBoxUI *)0x0) &&
         (MessageBoxUI::CreateQuery
                    (pMVar33,pSVar9,*(byte *)(*(int *)(*(int *)unaff_r4 + 0x50) + 0x2c),eventID,
                     *(void **)((int)register0x00000054 + -0x28)),
         __this->msgUI != (MessageBoxUI *)0x0)) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),0xe);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
                  (*(undefined4 *)((int)register0x00000054 + -0x24));
        return;
      }
    }
    iVar10 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x1ea0f1;
    *(int *)((int)register0x00000054 + -0x30) = (int)((int)register0x00000054 + -8);
    if (*(int *)(iVar10 + 0x60) != 0) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x38),0xe);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x34))
                (*(undefined4 *)((int)register0x00000054 + -0x38));
      return;
    }
    uVar41 = func_0x00e899f0();
    pUVar17 = (UserState *)((ulonglong)uVar41 >> 0x20);
    pMVar21 = (MainMenuUI *)uVar41;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = 0x1ea113;
    *(int **)((int)register0x00000054 + -0x40) = (int *)((int)register0x00000054 + -0x30);
    *(System_String **)((int)register0x00000054 + -0x44) = pSVar9;
    *(MessageBoxUI **)((int)register0x00000054 + -0x48) = pMVar33;
    *(undefined **)((int)register0x00000054 + -0x4c) = unaff_r4;
    puVar36 = (undefined1 *)((int)register0x00000054 + -0x40);
    *(MainMenuUI **)((int)register0x00000054 + -0x50) = __this;
    *(uint *)((int)register0x00000054 + -0x54) = (uint)eventID;
    *(undefined8 *)((int)register0x00000054 + -0x5c) = unaff_d8;
    puVar39 = (undefined1 *)((int)register0x00000054 + -0x6c);
    puVar31 = (undefined *)0x141e3e0;
    if (cRam0141e3e0 == '\0') {
      uVar7 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
      uVar7 = func_0x00e8e7f8(0x311);
      *(undefined4 *)PTR_DAT_0127eee4 = uVar7;
      uVar7 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
      uVar7 = func_0x00e8e7f8(0x399);
      *(undefined4 *)PTR_DAT_0127ece4 = uVar7;
      uVar7 = func_0x00e8e7f8(0x3b);
      *(undefined4 *)PTR_DAT_0127c758 = uVar7;
      uVar7 = func_0x00e8f1d0(0x4cc);
      *(undefined4 *)PTR_DAT_0127f10c = uVar7;
      uVar7 = func_0x00e8f1d0(0x496);
      *(undefined4 *)PTR_DAT_0127f040 = uVar7;
      uVar7 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar7;
      uVar7 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar7;
      uVar7 = func_0x00e8f1d0(0x4c0);
      *(undefined4 *)PTR_DAT_0127f0dc = uVar7;
      uVar7 = func_0x00e8f1d0(0x4c1);
      *(undefined4 *)PTR_DAT_0127f0e0 = uVar7;
      cRam0141e3e0 = '\x01';
    }
    pUVar14 = (UserState *)PTR_DAT_0127e7f0;
    pNVar35 = (NetLoadingUI *)PTR_DAT_0127cb14;
    pSVar9 = extraout_r2;
    if (pUVar17 == (UserState *)pMVar21->soloBtn) {
      pNVar35 = extraout_r3;
      if (pMVar21->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -100),7);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x60))
                  (*(undefined4 *)((int)register0x00000054 + -100));
        pAVar13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pUVar17 = (UserState *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar31 = (undefined *)0x0;
        if (pAVar13 != (AudioManager *)0x0) {
          AudioManager::PlaySound
                    (pAVar13,(System_String *)**(undefined4 **)(*(int *)pUVar17 + 0x50),(void *)0x0)
          ;
          puVar31 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar16 != (GameApp *)0x0) {
            pNVar4 = GameApp::GetNetworkManager(pGVar16,(void *)0x0);
            if (pNVar4 != (NetworkManager *)0x0) {
              if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar16 == (GameApp *)0x0) goto LAB_001eb084;
              GameApp::DestoryNetWork(pGVar16,(void *)0x0);
            }
            if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar16 != (GameApp *)0x0) &&
               (pUVar14 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar14 != (UserState *)0x0))
            {
              bVar38 = UserState::GetFirstLunchApp(pUVar14,(void *)0x0);
              if (bVar38) {
                ppuVar12 = &PTR_DAT_0127f10c;
              }
              else {
                ppuVar12 = &PTR_DAT_0127f040;
              }
              UnityEngine.Application::LoadLevel
                        ((void *)0x0,*(System_String **)*ppuVar12,(void *)0x0);
              return;
            }
          }
        }
      }
      goto LAB_001eb084;
    }
    if (pUVar17 == (UserState *)pMVar21->coopBtn) break;
    pUVar11 = (UserState *)pMVar21->guardBtn;
    bVar38 = pUVar17 == pUVar11;
    if (!bVar38) {
      pUVar11 = (UserState *)pMVar21->vsBtn;
    }
    if (bVar38 || pUVar17 == pUVar11) {
      return;
    }
    if (pUVar17 == (UserState *)pMVar21->navigationMenu) {
      switch(extraout_r2) {
      case (System_String *)0x0:
        pUVar18 = pMVar21->stateMgr;
        pUVar28 = (UIManager *)0x0;
        if (pUVar18 != (UIStateManager *)0x0) {
          pUVar28 = pUVar18->m_UIManager;
        }
        pNVar35 = extraout_r3;
        if (pUVar18 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
          bVar38 = false;
code_r0x001ea8d0:
          UIManager::SetEnable(pUVar28,bVar38,(void *)0x0);
          switch(extraout_r2) {
          case (System_String *)0x2:
            goto code_r0x001ea8e8;
          case (System_String *)0x3:
            goto code_r0x001ea8fc;
          case (System_String *)0x4:
            goto code_r0x001ea910;
          case (System_String *)0x5:
            goto code_r0x001ea924;
          default:
            return;
          }
        }
        break;
      case (System_String *)0x1:
        pUVar18 = pMVar21->stateMgr;
        pUVar28 = (UIManager *)0x0;
        if (pUVar18 != (UIStateManager *)0x0) {
          pUVar28 = pUVar18->m_UIManager;
        }
        pNVar35 = extraout_r3;
        if (pUVar18 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
          bVar38 = true;
          goto code_r0x001ea8d0;
        }
        break;
      case (System_String *)0x2:
code_r0x001ea8e8:
        pUVar18 = pMVar21->stateMgr;
        pNVar35 = extraout_r3;
        if (pUVar18 != (UIStateManager *)0x0) {
LAB_001ea8f2:
          *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
          iVar10 = 4;
LAB_001ea936:
          UIStateManager::FrGoToPhase
                    (pUVar18,iVar10,false,false,*(bool *)((int)register0x00000054 + -0x6c),
                     *(void **)((int)register0x00000054 + -0x68));
LAB_001ea468:
          return;
        }
        break;
      case (System_String *)0x3:
code_r0x001ea8fc:
        pUVar18 = pMVar21->stateMgr;
        pNVar35 = extraout_r3;
        if (pUVar18 != (UIStateManager *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
          iVar10 = 3;
          goto LAB_001ea936;
        }
        break;
      case (System_String *)0x4:
code_r0x001ea910:
        pUVar18 = pMVar21->stateMgr;
        pNVar35 = extraout_r3;
        if (pUVar18 != (UIStateManager *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
          iVar10 = 8;
          goto LAB_001ea936;
        }
        break;
      case (System_String *)0x5:
code_r0x001ea924:
        pUVar18 = pMVar21->stateMgr;
        pNVar35 = extraout_r3;
        if (pUVar18 != (UIStateManager *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
          iVar10 = 0xb;
          goto LAB_001ea936;
        }
        break;
      default:
        goto LAB_001ea468;
      }
LAB_001eb084:
      func_0x00e899f0();
LAB_001eb088:
      func_0x00e899f0();
LAB_001eb08c:
      func_0x00e899f0();
LAB_001eb090:
      uVar7 = 0x1eb095;
      pMVar20 = (MainMenuUI *)func_0x00e899f0();
      pMVar37 = pMVar21;
      goto code_r0x001eb094;
    }
    pUVar11 = (UserState *)pMVar21->msgUI;
    if (pUVar17 != pUVar11) {
      if (pUVar17 == (UserState *)pMVar21->netLoadingUI) {
        if (extraout_r2 == (System_String *)0x0) {
          pMVar21->logining = false;
          return;
        }
        return;
      }
      if (pUVar17 == (UserState *)pMVar21->giftUI) {
        if (extraout_r2 != (System_String *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pUVar14 = pUVar17;
        pNVar35 = extraout_r3;
        if (pGVar16 == (GameApp *)0x0) {
LAB_001eb080:
          func_0x00e899f0();
          pUVar17 = pUVar14;
          goto LAB_001eb084;
        }
        pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0);
        puVar31 = PTR_DAT_0127ccd8;
        iVar10 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar31;
        }
        pNVar35 = *(NetLoadingUI **)(*(int *)(iVar10 + 0x50) + 0x30);
        if (pNVar35 == (NetLoadingUI *)0x0) goto LAB_001eb084;
        uVar41 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
        puVar31 = (undefined *)uVar41;
        if ((undefined *)pNVar35->m_Id <= puVar31) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pUVar17 == (UserState *)0x0) goto LAB_001eb084;
        pvVar6 = (void *)(&(pNVar35->m_Rect).m_XMin)[(int)puVar31];
        if (3.0 <= (float)extraout_r3) {
          UserState::AddMithril(pUVar17,(int)pvVar6,(void *)0x0);
        }
        else {
          UserState::AddCash(pUVar17,(int)pvVar6,(void *)0x0);
        }
        puVar19 = puVar31 + 1;
        UserState::SetTimeSpan
                  (pUVar17,(char)puVar19 +
                           ((char)((ulonglong)((longlong)(int)puVar19 * 0x66666667) >> 0x21) -
                           (char)((int)puVar19 >> 0x1f)) * -5,(void *)0x0);
        __this_01 = (StartMenuScript *)pMVar21->stateMgr;
        if (__this_01 == (StartMenuScript *)0x0) goto LAB_001eb084;
        pNVar35 = (NetLoadingUI *)(uint)*(byte *)((int)__this_01->klass + 0xa8);
        pNVar30 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        if (((pNVar35 < pNVar30) ||
            (*(int *)(*(int *)((int)__this_01->klass + 0x58) + (int)pNVar30 * 4 + -4) !=
             *(int *)PTR_DAT_0127eee4)) || (__this_01 == (StartMenuScript *)0x0)) goto LAB_001eb084;
        StartMenuScript::UpLoadDataLogic(__this_01,(void *)0x0);
        if (pMVar21->giftUI != (UIGift *)0x0) goto LAB_001eab24;
        goto LAB_001eb088;
      }
      if (pUVar17 == (UserState *)pMVar21->facebookImg) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar16 != (GameApp *)0x0) {
          bVar38 = GameApp::IsConnectedToInternet(pGVar16,(void *)0x0);
          puVar31 = PTR_DAT_0127ccd8;
          if (!bVar38) {
            return;
          }
          iVar10 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar31;
          }
          UnityEngine.Application::OpenURL
                    ((void *)0x0,*(System_String **)(*(int *)(iVar10 + 0x50) + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)pNVar35 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pNVar35 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar16 != (GameApp *)0x0) &&
             (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 != (UserState *)0x0)) {
            bVar38 = UserState::GetFacebook(pUVar17,(void *)0x0);
            if (bVar38) {
              return;
            }
            UserState::AddMithril(pUVar17,3,(void *)0x0);
            UserState::SetFacebook(pUVar17,true,(void *)0x0);
            if (((*(byte *)(*(int *)pNVar35 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pNVar35 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar16 != (GameApp *)0x0) {
              GameApp::Save(pGVar16,(void *)0x0);
              if (pMVar21->facebookImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)pMVar21->facebookImg,false,(void *)0x0);
                pUVar15 = pMVar21->facebookImg;
                if (pUVar15 != (UIImage *)0x0) {
UIControl_set_Enable:
                  pUVar15->m_Enable = false;
                  return;
                }
              }
            }
          }
        }
        goto LAB_001eb084;
      }
      if (pUVar17 != (UserState *)pMVar21->twitterImg) {
        if (pUVar17 != (UserState *)pMVar21->freeGotMithrilImg) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          *(undefined4 *)((int)register0x00000054 + -0x3c) =
               *(undefined4 *)((int)register0x00000054 + -0x3c);
          *(undefined4 *)((int)register0x00000054 + -0x40) =
               *(undefined4 *)((int)register0x00000054 + -0x40);
          *(undefined4 *)((int)register0x00000054 + -0x44) =
               *(undefined4 *)((int)register0x00000054 + -0x48);
          *(undefined4 *)((int)register0x00000054 + -0x48) =
               *(undefined4 *)((int)register0x00000054 + -0x4c);
          if (cRam0142467c == '\x01') {
            iVar10 = *(int *)PTR_DAT_0127c758;
          }
          else {
            iVar10 = func_0x00e8e7f8(0x3b,0x1b,0);
            *(int *)PTR_DAT_0127c758 = iVar10;
            cRam0142467c = '\x01';
          }
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pcRam01424a14 == (code *)0x0) {
            pcRam01424a14 =
                 (code *)func_0x00e8c184("UnityEngine.Input::GetKeyDownInt(System.Int32)");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01424a14)(0x1b);
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pNVar35 = extraout_r3;
        if (pGVar16 != (GameApp *)0x0) {
          bVar38 = GameApp::IsConnectedToInternet(pGVar16,(void *)0x0);
          if (bVar38) {
            pNVar35 = (NetLoadingUI *)pMVar21->stateMgr;
            pUVar17 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ece4);
            AdsUI::_ctor((AdsUI *)pUVar17,(UIStateManager *)pNVar35,method_05);
            pMVar21->adsui = (AdsUI *)pUVar17;
            if (pUVar17 != (UserState *)0x0) {
              AdsUI::Create((AdsUI *)pUVar17,method_01);
              pUVar18 = pMVar21->stateMgr;
              pUVar28 = extraout_r2_00;
              if (pUVar18 != (UIStateManager *)0x0) {
                pUVar28 = pUVar18->m_UIPopupManager;
              }
              if (pUVar18 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
                pAVar34 = pMVar21->adsui;
                func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -100),6);
                (*(code *)**(undefined4 **)((int)register0x00000054 + -0x60))
                          (*(undefined4 *)((int)register0x00000054 + -100),pAVar34);
                if (pMVar21->adsui == (AdsUI *)0x0) {
                  func_0x00e899f0();
                  goto LAB_001eaa40;
                }
LAB_001eacf8:
                uVar7 = 0xe;
                goto LAB_001eacfc;
              }
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar8 = UIConstant::GetMessage((void *)0x0,0x28,(void *)0x0);
            if (pSVar8 != (System_String *)0x0) {
              pUVar17 = (UserState *)
                        System.String::Replace
                                  (pSVar8,*(System_String **)PTR_DAT_0127f0c8,
                                   *(System_String **)PTR_DAT_0127c910,(void *)0x0);
              puVar31 = PTR_DAT_0127e7f0;
              pNVar35 = (NetLoadingUI *)pMVar21->msgUI;
              iVar10 = *(int *)PTR_DAT_0127e7f0;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)puVar31;
              }
              if (pNVar35 != (NetLoadingUI *)0x0) {
                MessageBoxUI::CreateConfirm
                          ((MessageBoxUI *)pNVar35,(System_String *)pUVar17,
                           *(byte *)(*(int *)(iVar10 + 0x50) + 0x2c),
                           *(byte *)(*(int *)(iVar10 + 0x50) + 0x18),
                           *(void **)((int)register0x00000054 + -0x6c));
                if (pMVar21->msgUI == (MessageBoxUI *)0x0) {
                  func_0x00e899f0();
                  goto LAB_001eabfa;
                }
                goto LAB_001eacf8;
              }
            }
          }
        }
        goto LAB_001eb084;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar16 == (GameApp *)0x0) goto LAB_001eb084;
      bVar38 = GameApp::IsConnectedToInternet(pGVar16,(void *)0x0);
      puVar31 = PTR_DAT_0127ccd8;
      if (!bVar38) {
        return;
      }
      iVar10 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar31;
      }
      UnityEngine.Application::OpenURL
                ((void *)0x0,*(System_String **)(*(int *)(iVar10 + 0x50) + 0x54),(void *)0x0);
      if (((*(byte *)(*(int *)pNVar35 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar35 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar16 == (GameApp *)0x0) ||
         (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 == (UserState *)0x0))
      goto LAB_001eb084;
      bVar38 = UserState::GetTwitter(pUVar17,(void *)0x0);
      if (bVar38) {
        return;
      }
      UserState::AddMithril(pUVar17,3,(void *)0x0);
      UserState::SetTwitter(pUVar17,true,(void *)0x0);
      if (((*(byte *)(*(int *)pNVar35 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar35 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar16 == (GameApp *)0x0) goto LAB_001eb084;
      GameApp::Save(pGVar16,(void *)0x0);
      if (pMVar21->twitterImg == (UIImage *)0x0) goto LAB_001eb084;
      UIControl::set_Visible((UIControl *)pMVar21->twitterImg,false,(void *)0x0);
      pUVar15 = pMVar21->twitterImg;
      if (pUVar15 != (UIImage *)0x0) goto UIControl_set_Enable;
      goto LAB_001eb090;
    }
    pNVar35 = extraout_r3;
    if (pUVar11 == (UserState *)0x0) goto LAB_001eb084;
    pNVar35 = (NetLoadingUI *)(uint)*(byte *)&pUVar11->stageState;
    iVar10 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)pUVar14;
    }
    iVar3 = *(int *)(iVar10 + 0x50);
    if (pNVar35 != (NetLoadingUI *)(uint)*(byte *)(iVar3 + 5)) {
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)pUVar14;
        iVar3 = *(int *)(iVar10 + 0x50);
      }
      if (pNVar35 == (NetLoadingUI *)(uint)*(byte *)(iVar3 + 0x11)) {
        pUVar14 = (UserState *)pMVar21->stateMgr;
        if (pUVar14 == (UserState *)0x0) {
LAB_001eaa40:
          pUVar17 = (UserState *)0x0;
        }
        else {
          pNVar35 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar14->klass + 0xa8);
          pNVar30 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
          pUVar17 = (UserState *)0x0;
          if ((pNVar30 <= pNVar35) &&
             (*(int *)(*(int *)((int)pUVar14->klass + 0x58) + (int)pNVar30 * 4 + -4) ==
              *(int *)PTR_DAT_0127eee4)) {
            pUVar17 = pUVar14;
          }
        }
        if (extraout_r2 == (System_String *)0xa) {
          if (pUVar17 != (UserState *)0x0) {
            __this_00 = StartMenuScript::GetUserData((StartMenuScript *)pUVar17,(void *)0x0);
            if (__this_00 == (UserData *)0x0) goto LAB_001eaa9a;
            UserData::ResetUserData(__this_00,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar16 != (GameApp *)0x0) {
              GameApp::Save(pGVar16,(void *)0x0);
              goto LAB_001eaa94;
            }
          }
        }
        else {
LAB_001eaa94:
          if (pUVar17 != (UserState *)0x0) {
LAB_001eaa9a:
            StartMenuScript::ClearUserData((StartMenuScript *)pUVar17,(void *)0x0);
            if (pMVar21->msgUI != (MessageBoxUI *)0x0) goto LAB_001eac2a;
          }
        }
        goto LAB_001eb084;
      }
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)pUVar14;
        iVar3 = *(int *)(iVar10 + 0x50);
      }
      if (pNVar35 != (NetLoadingUI *)(uint)*(byte *)(iVar3 + 0x10)) {
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)pUVar14;
          iVar3 = *(int *)(iVar10 + 0x50);
        }
        pUVar17 = pUVar14;
        if (pNVar35 == (NetLoadingUI *)(uint)*(byte *)(iVar3 + 0x12)) {
          if (extraout_r2 == (System_String *)0xa) {
            if (pMVar21->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -100),0xd);
              (*(code *)**(undefined4 **)((int)register0x00000054 + -0x60))
                        (*(undefined4 *)((int)register0x00000054 + -100));
              iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
              pvVar6 = extraout_r1;
              if ((iVar10 != 8) ||
                 (bVar38 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0)
                 , pvVar6 = extraout_r1_00, bVar38)) {
                LoginAsUser(pMVar21,pvVar6);
                return;
              }
              pMVar21->logining = true;
              iVar10 = *(int *)pUVar14;
              pNVar35 = pMVar21->netLoadingUI;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)pUVar14;
              }
              if (pNVar35 != (NetLoadingUI *)0x0) {
                NetLoadingUI::SetMessage
                          (pNVar35,0x12,*(byte *)(*(int *)(iVar10 + 0x50) + 0x2e),
                           *(byte *)(*(int *)(iVar10 + 0x50) + 0x14),
                           *(void **)((int)register0x00000054 + -0x6c));
                if (pMVar21->netLoadingUI != (NetLoadingUI *)0x0) {
                  NetLoadingUI::Show(pMVar21->netLoadingUI,6,method_06);
                  return;
                }
              }
            }
          }
          else {
            if (extraout_r2 != (System_String *)0x9) {
              return;
            }
            if (pMVar21->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -100),0xd);
              (*(code *)**(undefined4 **)((int)register0x00000054 + -0x60))
                        (*(undefined4 *)((int)register0x00000054 + -100));
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar8 = UIConstant::GetMessage((void *)0x0,0x1e,(void *)0x0);
              if (pSVar8 != (System_String *)0x0) {
                pSVar9 = System.String::Replace
                                   (pSVar8,*(System_String **)PTR_DAT_0127f0c8,
                                    *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                iVar10 = *(int *)pUVar14;
                pNVar35 = (NetLoadingUI *)pMVar21->msgUI;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *(int *)pUVar14;
                }
                if ((pNVar35 != (NetLoadingUI *)0x0) &&
                   (MessageBoxUI::CreateConfirm
                              ((MessageBoxUI *)pNVar35,pSVar9,
                               *(byte *)(*(int *)(iVar10 + 0x50) + 0x2c),
                               *(byte *)(*(int *)(iVar10 + 0x50) + 0x13),
                               *(void **)((int)register0x00000054 + -0x6c)),
                   pMVar21->msgUI != (MessageBoxUI *)0x0)) goto LAB_001eacf8;
              }
            }
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)pUVar14;
          iVar3 = *(int *)(iVar10 + 0x50);
        }
        if (pNVar35 == (NetLoadingUI *)(uint)*(byte *)(iVar3 + 0xc)) {
          if (extraout_r2 != (System_String *)0x9) {
            return;
          }
          if (pMVar21->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
LAB_001eab24:
          uVar7 = 0xd;
LAB_001eacfc:
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -100),uVar7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x60))
                    (*(undefined4 *)((int)register0x00000054 + -100));
          return;
        }
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)pUVar14;
          iVar3 = *(int *)(iVar10 + 0x50);
        }
        uVar41 = CONCAT44(iVar3,iVar10);
        if (pNVar35 == (NetLoadingUI *)(uint)*(byte *)(iVar3 + 0xd)) {
          if (extraout_r2 != (System_String *)0x9) {
            return;
          }
          if (pMVar21->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar41 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar41 + 0xad) & 1) != 0) && (*(int *)((int)uVar41 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar41 = CONCAT44(*(undefined4 *)(*(int *)pUVar14 + 0x50),*(int *)pUVar14);
        }
        if (pNVar35 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar41 >> 0x20) + 0xe)) {
          if (extraout_r2 != (System_String *)0x9) {
            return;
          }
          if (pMVar21->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -100),0xd);
            (*(code *)**(undefined4 **)((int)register0x00000054 + -0x60))
                      (*(undefined4 *)((int)register0x00000054 + -100));
            puVar31 = PTR_DAT_0127ccd8;
            iVar10 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)puVar31;
            }
            pSVar9 = *(System_String **)(*(int *)(iVar10 + 0x50) + 0x4c);
            goto LAB_001eada2;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)uVar41 + 0xad) & 1) != 0) && (*(int *)((int)uVar41 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar41 = CONCAT44(*(undefined4 *)(*(int *)pUVar14 + 0x50),*(int *)pUVar14);
        }
        if (pNVar35 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar41 >> 0x20) + 0x13)) {
          if (extraout_r2 != (System_String *)0x9) {
            return;
          }
          if (pMVar21->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -100),0xd);
            (*(code *)**(undefined4 **)((int)register0x00000054 + -0x60))
                      (*(undefined4 *)((int)register0x00000054 + -100));
            LoginAsGuest(pMVar21,method_02);
            return;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)uVar41 + 0xad) & 1) != 0) && (*(int *)((int)uVar41 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar41 = CONCAT44(*(undefined4 *)(*(int *)pUVar14 + 0x50),*(int *)pUVar14);
        }
        if (pNVar35 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar41 >> 0x20) + 0x18)) {
          if (extraout_r2 != (System_String *)0x9) {
            return;
          }
          if (pMVar21->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar41 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar41 + 0xad) & 1) != 0) && (*(int *)((int)uVar41 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar41 = CONCAT44(*(undefined4 *)(*(int *)pUVar14 + 0x50),*(int *)pUVar14);
        }
        if (pNVar35 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar41 >> 0x20) + 0x1b)) {
          if (extraout_r2 != (System_String *)0x9) {
            return;
          }
          if (pMVar21->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar41 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar41 + 0xad) & 1) != 0) && (*(int *)((int)uVar41 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar41 = CONCAT44(*(undefined4 *)(*(int *)pUVar14 + 0x50),*(int *)pUVar14);
        }
        if (pNVar35 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar41 >> 0x20) + 0x1c)) {
          if (extraout_r2 != (System_String *)0x9) {
            return;
          }
          if (pMVar21->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar41 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar41 + 0xad) & 1) != 0) && (*(int *)((int)uVar41 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar41 = CONCAT44(*(undefined4 *)(*(int *)pUVar14 + 0x50),*(int *)pUVar14);
        }
        pvVar6 = (void *)((ulonglong)uVar41 >> 0x20);
        if (pNVar35 == (NetLoadingUI *)(uint)*(byte *)((int)pvVar6 + 0x1e)) {
          if (extraout_r2 == (System_String *)0xa) {
            ShowMovie(pMVar21,pvVar6);
            pNVar35 = (NetLoadingUI *)pMVar21->msgUI;
            pSVar9 = *(System_String **)PTR_DAT_0127f0dc;
            if (((*(byte *)(*(int *)pUVar14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pUVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pNVar35 == (NetLoadingUI *)0x0) goto LAB_001eb084;
            MessageBoxUI::CreateConfirmMovie
                      ((MessageBoxUI *)pNVar35,pSVar9,0,
                       *(byte *)(*(int *)(*(int *)pUVar14 + 0x50) + 0x1f),
                       *(void **)((int)register0x00000054 + -0x6c));
            if (pMVar21->msgUI != (MessageBoxUI *)0x0) goto LAB_001eacf8;
            uVar41 = func_0x00e899f0();
            goto LAB_001eaf4c;
          }
          if (extraout_r2 != (System_String *)0x9) {
            return;
          }
          if (pMVar21->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar41 = func_0x00e899f0();
LAB_001eafc6:
          if (((*(byte *)((int)uVar41 + 0xad) & 1) != 0) && (*(int *)((int)uVar41 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar41 = CONCAT44(*(undefined4 *)(*(int *)pUVar14 + 0x50),*(int *)pUVar14);
          }
          if (pNVar35 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar41 >> 0x20) + 0xb)) {
            if (pSVar9 != (System_String *)0x9) {
              return;
            }
            if (pMVar21->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
            func_0x00e899f0();
            pSVar9 = (System_String *)0x9;
            goto LAB_001eaff8;
          }
        }
        else {
LAB_001eaf4c:
          if (((*(byte *)((int)uVar41 + 0xad) & 1) != 0) && (*(int *)((int)uVar41 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar41 = CONCAT44(*(undefined4 *)(*(int *)pUVar14 + 0x50),*(int *)pUVar14);
          }
          if (pNVar35 != (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar41 >> 0x20) + 0x1f))
          goto LAB_001eafc6;
          if (pSVar9 == (System_String *)0xa) {
            pSVar9 = (System_String *)0xa;
            if (pMVar21->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -100),0xd);
              (*(code *)**(undefined4 **)((int)register0x00000054 + -0x60))
                        (*(undefined4 *)((int)register0x00000054 + -100));
              puVar31 = PTR_DAT_0127ccd8;
              iVar10 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)puVar31;
              }
              pSVar9 = *(System_String **)(*(int *)(iVar10 + 0x50) + 0x5c);
LAB_001eada2:
              UnityEngine.Application::OpenURL((void *)0x0,pSVar9,(void *)0x0);
              return;
            }
            goto LAB_001eb084;
          }
LAB_001eaff8:
          if (pSVar9 != (System_String *)0x9) {
            return;
          }
          if (pMVar21->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar41 = func_0x00e899f0();
          pSVar9 = (System_String *)0x9;
        }
        iVar10 = (int)((ulonglong)uVar41 >> 0x20);
        if (((*(byte *)((int)uVar41 + 0xad) & 1) != 0) && (*(int *)((int)uVar41 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)(*(int *)pUVar14 + 0x50);
        }
        if (pNVar35 != (NetLoadingUI *)(uint)*(byte *)(iVar10 + 0x20)) {
          return;
        }
        if (pSVar9 == (System_String *)0x9) {
          if (pMVar21->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          func_0x00e899f0();
        }
        if (pSVar9 != (System_String *)0xa) {
          return;
        }
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e0,(void *)0x0);
        pSVar9 = (System_String *)0xa;
        if (pMVar21->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -100),0xd);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x60))
                  (*(undefined4 *)((int)register0x00000054 + -100));
        pUVar18 = pMVar21->stateMgr;
        if (pUVar18 == (UIStateManager *)0x0) goto LAB_001eb080;
        goto LAB_001ea8f2;
      }
      pUVar14 = (UserState *)pMVar21->stateMgr;
      if (pUVar14 == (UserState *)0x0) {
LAB_001eabfa:
        pUVar17 = (UserState *)0x0;
      }
      else {
        pNVar35 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar14->klass + 0xa8);
        pNVar30 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        pUVar17 = (UserState *)0x0;
        if ((pNVar30 <= pNVar35) &&
           (*(int *)(*(int *)((int)pUVar14->klass + 0x58) + (int)pNVar30 * 4 + -4) ==
            *(int *)PTR_DAT_0127eee4)) {
          pUVar17 = pUVar14;
        }
      }
      if (extraout_r2 != (System_String *)0xa) {
        if (pUVar17 != (UserState *)0x0) goto LAB_001eac18;
        goto LAB_001eb084;
      }
      if (pUVar17 == (UserState *)0x0) goto LAB_001eb084;
      StartMenuScript::UpLoadData((StartMenuScript *)pUVar17,(void *)0x0);
LAB_001eac18:
      StartMenuScript::ClearUserData((StartMenuScript *)pUVar17,(void *)0x0);
      if (pMVar21->msgUI != (MessageBoxUI *)0x0) {
LAB_001eac2a:
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -100),0xd);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x60))
                  (*(undefined4 *)((int)register0x00000054 + -100));
        StartMenuScript::GotoMultiMenu((StartMenuScript *)pUVar17,(void *)0x0);
        return;
      }
      goto LAB_001eb08c;
    }
    if (extraout_r2 == (System_String *)0x9) {
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)(*(int *)pUVar14 + 0x50);
      }
      eventID = *(byte *)(iVar3 + 0x11);
      pSVar9 = (System_String *)0x1b;
    }
    else {
      if (extraout_r2 != (System_String *)0xa) {
        return;
      }
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)(*(int *)pUVar14 + 0x50);
      }
      eventID = *(byte *)(iVar3 + 0x10);
      pSVar9 = (System_String *)0x1a;
    }
    unaff_d8 = *(undefined8 *)((int)register0x00000054 + -0x5c);
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x54);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x50);
    unaff_r4 = *(undefined **)((int)register0x00000054 + -0x4c);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x48);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x44);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x40);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x3c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x38);
    __this = pMVar21;
  }
  pAVar13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  puVar31 = PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar17 = (UserState *)0x0;
  pNVar35 = extraout_r3;
  if (pAVar13 == (AudioManager *)0x0) goto LAB_001eb084;
  AudioManager::PlaySound
            (pAVar13,(System_String *)**(undefined4 **)(*(int *)puVar31 + 0x50),(void *)0x0);
  pSVar9 = *(System_String **)((int)register0x00000054 + -0x54);
  pMVar37 = *(MainMenuUI **)((int)register0x00000054 + -0x50);
  puVar31 = *(undefined **)((int)register0x00000054 + -0x4c);
  pUVar17 = *(UserState **)((int)register0x00000054 + -0x48);
  pNVar35 = *(NetLoadingUI **)((int)register0x00000054 + -0x44);
  puVar36 = *(undefined1 **)((int)register0x00000054 + -0x40);
  uVar7 = *(undefined4 *)((int)register0x00000054 + -0x3c);
  puVar39 = (undefined1 *)((int)register0x00000054 + -0x38);
  pMVar20 = pMVar21;
code_r0x001eb094:
  *(undefined4 *)(puVar39 + -4) = uVar7;
  *(undefined1 **)(puVar39 + -8) = puVar36;
  *(NetLoadingUI **)(puVar39 + -0xc) = pNVar35;
  *(UserState **)(puVar39 + -0x10) = pUVar17;
  *(undefined **)(puVar39 + -0x14) = puVar31;
  *(System_String **)(puVar39 + -0x18) = pSVar9;
  puVar31 = (undefined *)0x141e3e8;
  if (cRam0141e3e8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar7;
    cRam0141e3e8 = '\x01';
  }
  iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar10 != 0xb) {
    iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar10 != 8) {
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar8 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
      if (pSVar8 != (System_String *)0x0) {
        pSVar9 = System.String::Replace
                           (pSVar8,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        puVar31 = PTR_DAT_0127e7f0;
        pNVar35 = (NetLoadingUI *)pMVar20->msgUI;
        iVar10 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar31;
        }
        if ((pNVar35 != (NetLoadingUI *)0x0) &&
           (MessageBoxUI::CreateQueryGuest
                      ((MessageBoxUI *)pNVar35,pSVar9,*(byte *)(*(int *)(iVar10 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar10 + 0x50) + 0x12),*(void **)(puVar39 + -0x24)),
           pMVar20->msgUI != (MessageBoxUI *)0x0)) {
LAB_001eb26c:
          func_0x00e97d5c(puVar39 + -0x20,0xe);
          (*(code *)**(undefined4 **)(puVar39 + -0x1c))(*(undefined4 *)(puVar39 + -0x20));
          return;
        }
      }
      goto LAB_001eb284;
    }
    bVar38 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0);
    if (bVar38) goto code_r0x001e8d54;
    Prime31.GameCenterBinding::authenticateLocalPlayer((void *)0x0,true,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
    if (pSVar8 == (System_String *)0x0) {
LAB_001eb284:
      func_0x00e899f0();
    }
    else {
      pSVar9 = System.String::Replace
                         (pSVar8,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      puVar31 = PTR_DAT_0127e7f0;
      pNVar35 = (NetLoadingUI *)pMVar20->msgUI;
      iVar10 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar31;
      }
      if (pNVar35 == (NetLoadingUI *)0x0) goto LAB_001eb284;
      MessageBoxUI::CreateQueryGuest
                ((MessageBoxUI *)pNVar35,pSVar9,*(byte *)(*(int *)(iVar10 + 0x50) + 0x2d),
                 *(byte *)(*(int *)(iVar10 + 0x50) + 0x12),*(void **)(puVar39 + -0x24));
      if (pMVar20->msgUI != (MessageBoxUI *)0x0) goto LAB_001eb26c;
    }
    iVar10 = func_0x00e899f0();
    *(undefined4 *)(puVar39 + -0x28) = 0x1eb28d;
    *(undefined1 **)(puVar39 + -0x2c) = puVar39 + -8;
    *(NetLoadingUI **)(puVar39 + -0x30) = pNVar35;
    *(undefined **)(puVar39 + -0x34) = puVar31;
    *(MainMenuUI **)(puVar39 + -0x38) = pMVar20;
    *(undefined4 *)(puVar39 + -0x3c) = unaff_r11;
    *(MainMenuUI **)(puVar39 + -0x40) = pMVar37;
    *(System_String **)(puVar39 + -0x44) = pSVar9;
    pMVar21 = (MainMenuUI *)(uint)bRam0141e3f0;
    pvVar6 = extraout_r2_01;
    if (pMVar21 == (MainMenuUI *)0x0) {
      pNVar35 = (NetLoadingUI *)0x1;
      uVar7 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar7;
      uVar7 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
      uVar7 = func_0x00e8e7f8(0x2f9);
      *(undefined4 *)PTR_DAT_0127eea8 = uVar7;
      uVar7 = func_0x00e8f1d0(0x4d1);
      *(undefined4 *)PTR_DAT_0127f120 = uVar7;
      uVar7 = func_0x00e8f1d0(0x4d2);
      *(undefined4 *)PTR_DAT_0127f124 = uVar7;
      uVar7 = func_0x00e8f1d0(0x4cf);
      *(undefined4 *)PTR_DAT_0127f118 = uVar7;
      pMVar21 = (MainMenuUI *)func_0x00e8f1d0(0x4d3);
      bRam0141e3f0 = 1;
      *(MainMenuUI **)PTR_DAT_0127f128 = pMVar21;
      pvVar6 = extraout_r2_02;
    }
    pSVar9 = GetRandomString(pMVar21,4,pvVar6);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127f120,pSVar9,(void *)0x0);
    ui = (UnitUI *)PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar2,pSVar8,(void *)0x0);
      if (*(NetLoadingUI **)(iVar10 + 0x5c) != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(*(NetLoadingUI **)(iVar10 + 0x5c),0x1e,method_07);
        pSVar9 = (System_String *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar16 != (GameApp *)0x0) &&
           (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 != (UserState *)0x0)) {
          iVar3 = UserState::GetMithril(pUVar17,(void *)0x0);
          pMVar20 = (MainMenuUI *)PTR_DAT_0127e7f0;
          pNVar35 = *(NetLoadingUI **)(iVar10 + 0x5c);
          iVar22 = *(int *)PTR_DAT_0127e7f0;
          if (iVar3 < 20000) {
            if (((*(ushort *)(iVar22 + 0xac) & 0x100) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar22 = *(int *)pMVar20;
            }
            if (pNVar35 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar3 = 2;
            bVar29 = *(byte *)(*(int *)(iVar22 + 0x50) + 0xb);
            bVar27 = *(byte *)(*(int *)(iVar22 + 0x50) + 0x2e);
          }
          else {
            if (((*(ushort *)(iVar22 + 0xac) & 0x100) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar22 = *(int *)pMVar20;
            }
            if (pNVar35 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar3 = 0x17;
            bVar29 = *(byte *)(*(int *)(iVar22 + 0x50) + 0xb);
            bVar27 = *(byte *)(*(int *)(iVar22 + 0x50) + 0x2e);
          }
          NetLoadingUI::SetMessage(pNVar35,iVar3,bVar27,bVar29,*(void **)(puVar39 + -0x48));
          if (((*(byte *)(*(int *)pSVar9 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pSVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar16 != (GameApp *)0x0) {
            pNVar4 = GameApp::CreateNetwork(pGVar16,(void *)0x0);
            *(NetworkManager **)(iVar10 + 0xc) = pNVar4;
            pNVar35 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
            PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar35,(void *)0x0);
            if (pNVar35 != (NetLoadingUI *)0x0) {
              ((UnityEngine_ReferenceData *)&pNVar35->m_Parent)->instanceID = (int)pSVar8;
              pNVar35->m_Id = (int)*(void **)PTR_DAT_0127f124;
              if (*(int *)(iVar10 + 0x10) != 0) {
                (pNVar35->m_Rect).m_XMin = (float)*(void **)(*(int *)(iVar10 + 0x10) + 0xc);
                pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar16 != (GameApp *)0x0) {
                  pSVar23 = GameApp::get_UUID(pGVar16,(void *)0x0);
                  (pNVar35->m_Rect).m_YMin = (float)pSVar23;
                  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar16 != (GameApp *)0x0) &&
                     (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0),
                     pUVar17 != (UserState *)0x0)) {
                    fVar5 = (float)UserState::GetMithril(pUVar17,(void *)0x0);
                    (pNVar35->m_Rect).m_Width = fVar5;
                    (pNVar35->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                    if (*(NetworkManager **)(iVar10 + 0xc) != (NetworkManager *)0x0) {
                      NetworkManager::SendRequest
                                (*(NetworkManager **)(iVar10 + 0xc),pNVar35,(void *)0x0);
                      pMVar20 = (MainMenuUI *)TimeManager::GetInstance((void *)0x0,(void *)0x0);
                      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                      if (pMVar20 != (MainMenuUI *)0x0) {
                        *(undefined4 *)&(pMVar20->m_beginTime).ticks._ticks = extraout_r0_01;
                        if (((*(byte *)(*(int *)ui + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)ui + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                        if (pLVar2 != (Lobby *)0x0) {
                          Lobby::set_IsGuest(pLVar2,true,(void *)0x0);
                          iVar10 = *(int *)PTR_DAT_0127f128;
                          *(undefined4 *)(puVar39 + -0x28) = *(undefined4 *)(puVar39 + -0x28);
                          *(undefined4 *)(puVar39 + -0x2c) = *(undefined4 *)(puVar39 + -0x2c);
                          *(undefined4 *)(puVar39 + -0x30) = *(undefined4 *)(puVar39 + -0x34);
                          *(undefined4 *)(puVar39 + -0x34) = *(undefined4 *)(puVar39 + -0x38);
                          if (cRam01424638 == '\0') {
                            uVar7 = func_0x00e8f1d0(0x7c5,iVar10,0);
                            *(undefined4 *)PTR_DAT_01283fd8 = uVar7;
                            cRam01424638 = '\x01';
                          }
                          if (iVar10 == 0) {
                            uVar7 = *(undefined4 *)PTR_DAT_01283fd8;
                          }
                          else {
                            func_0x00e97d5c(puVar39 + -0x3c,3,iVar10);
                            uVar7 = (*(code *)**(undefined4 **)(puVar39 + -0x38))
                                              (*(undefined4 *)(puVar39 + -0x3c));
                          }
                          if (pcRam014249d8 == (code *)0x0) {
                            pcRam014249d8 =
                                 (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                          }
                          (*pcRam014249d8)(0,uVar7,0);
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
LAB_001eb5d6:
    iVar3 = func_0x00e899f0();
    *(undefined4 *)(puVar39 + -0x4c) = 0x1eb5db;
    *(undefined1 **)(puVar39 + -0x50) = puVar39 + -0x2c;
    *(System_String **)(puVar39 + -0x54) = pSVar9;
    *(MainMenuUI **)(puVar39 + -0x58) = pMVar20;
    if (cRam0141e3f8 == '\0') {
      uVar7 = func_0x00e8e7f8(10);
      *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8f1d0(0x4af);
      *(undefined4 *)PTR_DAT_0127f098 = uVar7;
      uVar7 = func_0x00e8f1d0(0x494);
      *(undefined4 *)PTR_DAT_0127f038 = uVar7;
      cRam0141e3f8 = '\x01';
    }
    *(undefined4 *)(puVar39 + -0x60) = 0;
    *(undefined4 *)(puVar39 + -100) = 0;
    *(undefined4 *)(puVar39 + -0x5c) = 0;
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
    pUVar17 = *(UserState **)(iVar3 + 0x10);
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now((System_DateTime *)(puVar39 + -0x70),(void *)0x0,(void *)0x0);
    *(undefined4 *)(puVar39 + -0x5c) = *(undefined4 *)(puVar39 + -0x68);
    *(undefined8 *)(puVar39 + -100) = *(undefined8 *)(puVar39 + -0x70);
    __this_06.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
    __this_06.ticks._ticks._0_4_ = puVar39 + -100;
    __this_06.kind = 0;
    pSVar9 = System.DateTime::ToString(__this_06,format,*(void **)(puVar39 + -0x70));
    if (pUVar17 != (UserState *)0x0) {
      UserState::SetShowMovieDate(pUVar17,pSVar9,(void *)0x0);
      if (*(UserState **)(iVar3 + 0x10) != (UserState *)0x0) {
        UserState::AddShowMovieTime(*(UserState **)(iVar3 + 0x10),(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar16 != (GameApp *)0x0) {
          GameApp::Save(pGVar16,(void *)0x0);
          return;
        }
      }
    }
    uVar41 = func_0x00e899f0();
    __this_03 = (UIDialog *)((ulonglong)uVar41 >> 0x20);
    iVar22 = (int)uVar41;
    *(undefined4 *)(puVar39 + -0x74) = 0x1eb709;
    *(undefined1 **)(puVar39 + -0x78) = puVar39 + -0x50;
    *(NetLoadingUI **)(puVar39 + -0x7c) = pNVar35;
    *(UserState **)(puVar39 + -0x80) = pUVar17;
    *(int *)(puVar39 + -0x84) = iVar3;
    *(int *)(puVar39 + -0x88) = iVar10;
    *(System_String **)(puVar39 + -0x8c) = pSVar8;
    *(UnitUI **)(puVar39 + -0x90) = ui;
    __this_02 = (UIDialog *)0x141e430;
    if (cRam0141e430 == '\0') {
      uVar7 = func_0x00e8e7f8(0x391);
      *(undefined4 *)PTR_DAT_0127ef78 = uVar7;
      uVar7 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
      uVar7 = func_0x00e8e7f8(0x132);
      *(undefined4 *)PTR_DAT_0127ca38 = uVar7;
      uVar7 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
      uVar7 = func_0x00e8f1d0(0x49d);
      *(undefined4 *)PTR_DAT_0127d408 = uVar7;
      cRam0141e430 = '\x01';
    }
    *(undefined4 *)(puVar39 + -0xa8) = 0;
    *(undefined4 *)(puVar39 + -0xa4) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar39 + -0xa0) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(puVar39 + -0x9c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (*(UIPanelX **)(iVar22 + 0x48) != (UIPanelX *)0x0) {
      __this_02 = (UIDialog *)0x0;
      UIPanelX::Clear(*(UIPanelX **)(iVar22 + 0x48),(void *)0x0);
      *(undefined4 *)(iVar22 + 0x48) = 0;
    }
    pRVar24 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar24 != (Res2DManager *)0x0) {
      __this_02 = pRVar24->vUI;
    }
    iVar10 = extraout_r3_00;
    method_08 = extraout_r2_03;
    if (pRVar24 != (Res2DManager *)0x0 && __this_02 != (UIDialog *)0x0) {
      uVar25 = __this_02->m_Id;
      *(UIDialog **)(puVar39 + -0xf0) = __this_03;
      if (uVar25 < 0x18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = (UnitUI *)(__this_02->m_textShowRect).m_Height;
      __this_03 = *(UIDialog **)(iVar22 + 0x3c);
      __this_02 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(__this_02,(UIStateManager *)__this_03,2,(void *)0x0);
      *(UIDialog **)(iVar22 + 0x48) = __this_02;
      if (__this_02 != (UIDialog *)0x0) {
        UIDialog::Create(__this_02,(void *)0x0);
        *(char *)(iVar22 + 0x4c) = (char)extraout_r3_00;
        if (*(int *)(iVar22 + 0x48) != 0) {
          func_0x00e97d5c(puVar39 + -0x98,0xe);
          (*(code *)**(undefined4 **)(puVar39 + -0x94))(*(undefined4 *)(puVar39 + -0x98));
          __this_02 = (UIDialog *)PTR_DAT_0127e7f0;
          __this_03 = *(UIDialog **)(iVar22 + 0x48);
          iVar3 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar3 = *(int *)__this_02;
          }
          if (__this_03 != (UIDialog *)0x0) {
            __this_02 = (UIDialog *)0x0;
            bVar29 = *(byte *)(*(int *)(iVar3 + 0x50) + 0x2a);
            *(uint *)(puVar39 + -0x104) = (uint)*(byte *)(*(int *)(iVar3 + 0x50) + 0x2b);
            *(undefined4 *)(puVar39 + -0x100) = 0;
            UIDialog::AddBGFrame(__this_03,ui,0,bVar29,puVar39[-0x104],*(void **)(puVar39 + -0x100))
            ;
            if (ui != (UnitUI *)0x0) {
              __this_03 = *(UIDialog **)(iVar22 + 0x48);
              *(undefined4 *)(puVar39 + -0x104) = 3;
              *(undefined4 *)(puVar39 + -0x100) = 0;
              UVar40 = UnitUI::GetModulePositionRect
                                 ((UnitUI *)(puVar39 + -0xb8),(int)ui,0,0,
                                  *(void **)(puVar39 + -0x104));
              if (__this_03 != (UIDialog *)0x0) {
                *(undefined4 *)(puVar39 + -0x104) = *(undefined4 *)(puVar39 + -0xac);
                *(UnitUI **)(puVar39 + -0x100) = ui;
                *(undefined4 *)(puVar39 + -0xfc) = 1;
                *(undefined4 **)(puVar39 + -0xf8) = extraout_r2_03;
                *(undefined4 *)(puVar39 + -0xf4) = 0;
                UIDialog::AddBGImage
                          (__this_03,UVar40,*(UnitUI **)(puVar39 + -0xb8),*(int *)(puVar39 + -0xb4),
                           (byte)*(undefined4 *)(puVar39 + -0xb0),*(void **)(puVar39 + -0x104));
                method_08 = (undefined4 *)PTR_DAT_0127ca38;
                __this_02 = *(UIDialog **)PTR_DAT_0127ca38;
                func_0x00e87108(__this_02);
                iVar10 = func_0x00e860a0(__this_02,2);
                if (iVar10 != 0) {
                  uVar25 = *(uint *)(iVar10 + 0xc);
                  if (uVar25 == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar25 = *(uint *)(iVar10 + 0xc);
                  }
                  *(undefined1 *)(iVar10 + 0x10) = 1;
                  if (uVar25 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)(iVar10 + 0x11) = 5;
                  __this_02 = (UIDialog *)*method_08;
                  func_0x00e87108(__this_02);
                  __this_03 = (UIDialog *)func_0x00e860a0(__this_02,2);
                  if (__this_03 != (UIDialog *)0x0) {
                    pvVar6 = (void *)__this_03->m_Id;
                    if (pvVar6 == (void *)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      pvVar6 = (void *)__this_03->m_Id;
                    }
                    *(undefined1 *)&(__this_03->m_Rect).m_XMin = 2;
                    if (pvVar6 < (void *)0x2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 **)(puVar39 + -0xec) = method_08;
                    *(undefined1 *)((int)&(__this_03->m_Rect).m_XMin + 1) = 6;
                    pUVar26 = *(UIDialog **)(iVar22 + 0x48);
                    if (pUVar26 != (UIDialog *)0x0) {
                      method_08 = (undefined4 *)0x0;
                      __this_02 = (UIDialog *)0x4;
                      *(undefined4 *)(puVar39 + -0x104) = 4;
                      *(int *)(puVar39 + -0x100) = iVar10;
                      *(undefined4 *)(puVar39 + -0xfc) = 0;
                      UIDialog::AddButton(pUVar26,0,0,ui,*(int *)(puVar39 + -0x104),
                                          *(void **)(puVar39 + -0x100),*(void **)(puVar39 + -0xfc));
                      pUVar26 = *(UIDialog **)(iVar22 + 0x48);
                      if (pUVar26 != (UIDialog *)0x0) {
                        *(undefined4 *)(puVar39 + -0x104) = 4;
                        *(UIDialog **)(puVar39 + -0x100) = __this_03;
                        *(undefined4 *)(puVar39 + -0xfc) = 0;
                        UIDialog::AddButton(pUVar26,0,1,ui,*(int *)(puVar39 + -0x104),
                                            *(void **)(puVar39 + -0x100),*(void **)(puVar39 + -0xfc)
                                           );
                        pUVar26 = *(UIDialog **)(iVar22 + 0x48);
                        *(undefined4 *)(puVar39 + -0x104) = 5;
                        *(undefined4 *)(puVar39 + -0x100) = 0;
                        UVar40 = UnitUI::GetModulePositionRect
                                           ((UnitUI *)(puVar39 + -200),(int)ui,0,0,
                                            *(void **)(puVar39 + -0x104));
                        __this_02 = (UIDialog *)0x0;
                        if (pUVar26 != (UIDialog *)0x0) {
                          *(undefined4 *)(puVar39 + -0x104) = *(undefined4 *)(puVar39 + -0xc0);
                          *(undefined4 *)(puVar39 + -0x100) = *(undefined4 *)(puVar39 + -0xbc);
                          *(undefined4 *)(puVar39 + -0xfc) = 0;
                          UIDialog::SetButtonPosition(pUVar26,0,UVar40,*(void **)(puVar39 + -200));
                          __this_03 = *(UIDialog **)(puVar39 + -0xec);
                          __this_02 = __this_03->klass;
                          func_0x00e87108(__this_02);
                          iVar10 = func_0x00e860a0(__this_02,2);
                          if (iVar10 != 0) {
                            if (*(uint *)(iVar10 + 0xc) < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)(iVar10 + 0x11) = 3;
                            __this_02 = __this_03->klass;
                            func_0x00e87108(__this_02);
                            __this_03 = (UIDialog *)func_0x00e860a0(__this_02,2);
                            if (__this_03 != (UIDialog *)0x0) {
                              pvVar6 = (void *)__this_03->m_Id;
                              if (pvVar6 == (void *)0x0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                pvVar6 = (void *)__this_03->m_Id;
                              }
                              *(undefined1 *)&(__this_03->m_Rect).m_XMin = 2;
                              if (pvVar6 < (void *)0x2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              *(undefined1 *)((int)&(__this_03->m_Rect).m_XMin + 1) = 4;
                              pUVar26 = *(UIDialog **)(iVar22 + 0x48);
                              if (pUVar26 != (UIDialog *)0x0) {
                                method_08 = (undefined4 *)0x0;
                                *(undefined4 *)(puVar39 + -0x104) = 4;
                                *(int *)(puVar39 + -0x100) = iVar10;
                                *(undefined4 *)(puVar39 + -0xfc) = 0;
                                UIDialog::AddButton(pUVar26,1,0,ui,*(int *)(puVar39 + -0x104),
                                                    *(void **)(puVar39 + -0x100),
                                                    *(void **)(puVar39 + -0xfc));
                                pUVar26 = *(UIDialog **)(iVar22 + 0x48);
                                if (pUVar26 != (UIDialog *)0x0) {
                                  iVar10 = 4;
                                  *(undefined4 *)(puVar39 + -0x104) = 4;
                                  *(UIDialog **)(puVar39 + -0x100) = __this_03;
                                  *(undefined4 *)(puVar39 + -0xfc) = 0;
                                  UIDialog::AddButton(pUVar26,1,1,ui,*(int *)(puVar39 + -0x104),
                                                      *(void **)(puVar39 + -0x100),
                                                      *(void **)(puVar39 + -0xfc));
                                  pUVar26 = *(UIDialog **)(iVar22 + 0x48);
                                  *(undefined4 *)(puVar39 + -0x104) = 6;
                                  *(undefined4 *)(puVar39 + -0x100) = 0;
                                  UVar40 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)(puVar39 + -0xd8),(int)ui,0,0,
                                                      *(void **)(puVar39 + -0x104));
                                  __this_02 = (UIDialog *)0x0;
                                  if (pUVar26 != (UIDialog *)0x0) {
                                    *(undefined4 *)(puVar39 + -0x104) =
                                         *(undefined4 *)(puVar39 + -0xd0);
                                    *(undefined4 *)(puVar39 + -0x100) =
                                         *(undefined4 *)(puVar39 + -0xcc);
                                    *(undefined4 *)(puVar39 + -0xfc) = 0;
                                    UIDialog::SetButtonPosition
                                              (pUVar26,1,UVar40,*(void **)(puVar39 + -0xd8));
                                    *(undefined4 *)(puVar39 + -0x104) = 4;
                                    *(undefined4 *)(puVar39 + -0x100) = 0;
                                    UVar40 = UnitUI::GetModulePositionRect
                                                       ((UnitUI *)(puVar39 + -0xe8),(int)ui,0,0,
                                                        *(void **)(puVar39 + -0x104));
                                    method_08 = (undefined4 *)(puVar39 + -0xa8);
                                    *method_08 = ((UnitUI *)(puVar39 + -0xe8))->klass;
                                    *(undefined4 *)(puVar39 + -0xa4) =
                                         *(undefined4 *)(puVar39 + -0xe4);
                                    *(undefined4 *)(puVar39 + -0xa0) =
                                         *(undefined4 *)(puVar39 + -0xe0);
                                    *(undefined4 *)(puVar39 + -0x9c) =
                                         *(undefined4 *)(puVar39 + -0xdc);
                                    pUVar26 = *(UIDialog **)(iVar22 + 0x48);
                                    UVar40.m_XMin = UnityEngine.Rect::get_x(UVar40,method_08);
                                    UVar40.m_YMin = (float)extraout_var._0_4_;
                                    UVar40.m_Width = (float)extraout_var._4_4_;
                                    UVar40.m_Height = (float)extraout_var._8_4_;
                                    __this_04.m_XMin = UnityEngine.Rect::get_y(UVar40,method_08);
                                    __this_04.m_YMin = (float)extraout_var_00._0_4_;
                                    __this_04.m_Width = (float)extraout_var_00._4_4_;
                                    __this_04.m_Height = (float)extraout_var_00._8_4_;
                                    __this_05.m_XMin =
                                         UnityEngine.Rect::get_width(__this_04,method_08);
                                    __this_05.m_YMin = (float)extraout_var_01._0_4_;
                                    __this_05.m_Width = (float)extraout_var_01._4_4_;
                                    __this_05.m_Height = (float)extraout_var_01._8_4_;
                                    UnityEngine.Rect::get_height(__this_05,method_08);
                                    __this_03 = (UIDialog *)0x0;
                                    __this_02 = extraout_r0_02;
                                    iVar10 = extraout_r0_03;
                                    ui = method_00;
                                    if (pUVar26 != (UIDialog *)0x0) {
                                      color._8_8_ = extraout_var_02._4_8_;
                                      color.g = x;
                                      color.r = x;
                                      *(undefined4 *)(puVar39 + -0x100) = 0;
                                      *(float *)(puVar39 + -0x104) = x;
                                      UIDialog::SetTextShowRect
                                                (pUVar26,x,x,extraout_var_02._4_4_,
                                                 extraout_var_02._8_4_,method_00);
                                      __this_02 = (UIDialog *)PTR_DAT_0127ccd8;
                                      __this_03 = *(UIDialog **)(iVar22 + 0x48);
                                      iVar3 = *(int *)PTR_DAT_0127ccd8;
                                      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar3 + 0x60) == 0)) {
                                        color.r = (float)func_0x00e97f1c();
                                        color.g = (float)extraout_var_03._0_4_;
                                        color.b = (float)extraout_var_03._4_4_;
                                        color.a = (float)extraout_var_03._8_4_;
                                        iVar3 = *(int *)__this_02;
                                      }
                                      if (__this_03 != (UIDialog *)0x0) {
                                        iVar3 = *(int *)(iVar3 + 0x50);
                                        __this_02 = (UIDialog *)0x0;
                                        alignment = *(int *)(iVar3 + 0x154);
                                        iVar10 = *(int *)(iVar3 + 0x15c);
                                        uVar7 = *(undefined4 *)(iVar3 + 0x160);
                                        pSVar9 = *(System_String **)PTR_DAT_0127d408;
                                        *(undefined4 *)(puVar39 + -0x104) =
                                             *(undefined4 *)(iVar3 + 0x158);
                                        *(int *)(puVar39 + -0x100) = iVar10;
                                        *(undefined4 *)(puVar39 + -0xfc) = uVar7;
                                        *(undefined4 *)(puVar39 + -0xf8) = 0;
                                        *(undefined4 *)(puVar39 + -0xf4) = 0;
                                        UIDialog::SetText(__this_03,pSVar9,
                                                          *(System_String **)(puVar39 + -0xf0),color
                                                          ,alignment,*(void **)(puVar39 + -0x104));
                                        if (*(UIDialog **)(iVar22 + 0x48) != (UIDialog *)0x0) {
                                          UIDialog::SetBlock(*(UIDialog **)(iVar22 + 0x48),false,
                                                             (void *)0x0);
                                          uVar7 = *(undefined4 *)(iVar22 + 0x48);
                                          func_0x00e97d5c(puVar39 + -0x98,0xf,iVar22);
                                          (*(code *)**(undefined4 **)(puVar39 + -0x94))
                                                    (*(undefined4 *)(puVar39 + -0x98),uVar7);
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
            }
          }
        }
      }
    }
    func_0x00e899f0();
    *(undefined4 *)(puVar39 + -0x108) = 0x1ebb71;
    *(undefined1 **)(puVar39 + -0x10c) = puVar39 + -0x78;
    *(int *)(puVar39 + -0x110) = iVar10;
    *(UIDialog **)(puVar39 + -0x114) = __this_03;
    *(UIDialog **)(puVar39 + -0x118) = __this_02;
    *(undefined4 **)(puVar39 + -0x11c) = method_08;
    *(int *)(puVar39 + -0x120) = iVar22;
    *(UnitUI **)(puVar39 + -0x124) = ui;
    if (cRam0141e3ec == '\0') {
      uVar7 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar7;
      uVar7 = func_0x00e8e7f8(0x6e);
      cRam0141e3ec = '\x01';
      *(undefined4 *)PTR_DAT_0127c640 = uVar7;
    }
    puVar31 = PTR_DAT_0127c380;
    iVar10 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar31;
    }
    arg0 = (void *)**(undefined4 **)(iVar10 + 0x50);
    iVar10 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
    puVar19 = PTR_DAT_0127c640;
    *(short *)(puVar39 + -0x128) = (short)iVar10;
    pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,puVar39 + -0x128);
    pSVar9 = System.String::Concat((void *)0x0,arg0,pvVar6,(void *)0x0);
    iVar10 = extraout_r1_01;
    if (0 < extraout_r1_01) {
      do {
        iVar3 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
        *(short *)(puVar39 + -300) = (short)iVar3;
        pvVar6 = (void *)func_0x00e91990(*(undefined4 *)puVar19,puVar39 + -300);
        iVar3 = *(int *)puVar31;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar9 = System.String::Concat((void *)0x0,pSVar9,pvVar6,(void *)0x0);
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
    return;
  }
code_r0x001e8d54:
  uVar7 = *(undefined4 *)(puVar39 + -0x18);
  pTVar32 = *(TimeManager **)(puVar39 + -0x14);
  pSVar9 = *(System_String **)(puVar39 + -0xc);
  *(undefined4 *)(puVar39 + -4) = *(undefined4 *)(puVar39 + -4);
  *(undefined4 *)(puVar39 + -8) = *(undefined4 *)(puVar39 + -8);
  *(System_String **)(puVar39 + -0xc) = pSVar9;
  *(undefined4 *)(puVar39 + -0x10) = *(undefined4 *)(puVar39 + -0x10);
  *(TimeManager **)(puVar39 + -0x14) = pTVar32;
  *(undefined4 *)(puVar39 + -0x18) = unaff_r11;
  *(MainMenuUI **)(puVar39 + -0x1c) = pMVar37;
  *(undefined4 *)(puVar39 + -0x20) = uVar7;
  if (cRam0141e3e4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    pSVar9 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2f9);
    *(undefined4 *)PTR_DAT_0127eea8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4cd);
    *(undefined4 *)PTR_DAT_0127f110 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4ce);
    *(undefined4 *)PTR_DAT_0127f114 = uVar7;
    uVar7 = func_0x00e8f1d0(900);
    *(undefined4 *)PTR_DAT_0127e61c = uVar7;
    uVar7 = func_0x00e8f1d0(0x4cf);
    *(undefined4 *)PTR_DAT_0127f118 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4d0);
    cRam0141e3e4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f11c = uVar7;
  }
  iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar10 == 0xb) {
    return;
  }
  iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar10 == 8) {
    pNVar35 = (NetLoadingUI *)Prime31.GameCenterBinding::playerAlias((void *)0x0,(void *)0x0);
    puVar31 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar2,(System_String *)pNVar35,(void *)0x0);
      pMVar37 = (MainMenuUI *)PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar8 = System.String::Concat
                         ((void *)0x0,*(System_String **)PTR_DAT_0127f110,(System_String *)pNVar35,
                          (void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar8,(void *)0x0);
      if (pMVar20->netLoadingUI != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(pMVar20->netLoadingUI,0x1e,method_03);
        pSVar9 = (System_String *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar16 != (GameApp *)0x0) &&
           (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 != (UserState *)0x0)) {
          iVar10 = UserState::GetMithril(pUVar17,(void *)0x0);
          pTVar32 = (TimeManager *)PTR_DAT_0127e7f0;
          pNVar35 = pMVar20->netLoadingUI;
          iVar3 = *(int *)PTR_DAT_0127e7f0;
          if (iVar10 < 20000) {
            if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar3 = *(int *)pTVar32;
            }
            if (pNVar35 != (NetLoadingUI *)0x0) {
              iVar10 = 2;
              bVar29 = *(byte *)(*(int *)(iVar3 + 0x50) + 0xb);
              bVar27 = *(byte *)(*(int *)(iVar3 + 0x50) + 0x2e);
LAB_001e90a0:
              NetLoadingUI::SetMessage(pNVar35,iVar10,bVar27,bVar29,*(void **)(puVar39 + -0x24));
              if (((*(byte *)(*(int *)pSVar9 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pSVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar16 != (GameApp *)0x0) {
                pNVar4 = GameApp::CreateNetwork(pGVar16,(void *)0x0);
                pMVar20->networkMgr = pNVar4;
                pNVar35 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
                PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar35,(void *)0x0);
                pSVar9 = Prime31.GameCenterBinding::playerIdentifier((void *)0x0,(void *)0x0);
                if (pNVar35 != (NetLoadingUI *)0x0) {
                  pNVar35->m_Parent = pSVar9;
                  if (((*(byte *)(*(int *)pMVar37 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)pMVar37 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar8 = System.String::Concat
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127f114,pSVar9,
                                      (void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar8,(void *)0x0);
                  pNVar35->m_Id = (int)*(void **)PTR_DAT_0127e61c;
                  if (pMVar20->userState != (UserState *)0x0) {
                    (pNVar35->m_Rect).m_XMin = (float)pMVar20->userState->serverVersion;
                    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar16 != (GameApp *)0x0) {
                      pSVar8 = GameApp::get_UUID(pGVar16,(void *)0x0);
                      (pNVar35->m_Rect).m_YMin = (float)pSVar8;
                      pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar16 != (GameApp *)0x0) &&
                         (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0),
                         pUVar17 != (UserState *)0x0)) {
                        fVar5 = (float)UserState::GetMithril(pUVar17,(void *)0x0);
                        (pNVar35->m_Rect).m_Width = fVar5;
                        (pNVar35->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                        if (pMVar20->networkMgr != (NetworkManager *)0x0) {
                          NetworkManager::SendRequest(pMVar20->networkMgr,pNVar35,(void *)0x0);
                          pTVar32 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                          if (pTVar32 != (TimeManager *)0x0) {
                            pTVar32->LastSynTime = extraout_r0;
                            if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                            if (pLVar2 != (Lobby *)0x0) {
code_r0x0018e754:
                              pLVar2-><IsGuest>k__BackingField = false;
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
          else {
            if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar3 = *(int *)pTVar32;
            }
            if (pNVar35 != (NetLoadingUI *)0x0) {
              iVar10 = 0x17;
              bVar29 = *(byte *)(*(int *)(iVar3 + 0x50) + 0xb);
              bVar27 = *(byte *)(*(int *)(iVar3 + 0x50) + 0x2e);
              goto LAB_001e90a0;
            }
          }
        }
      }
    }
LAB_001e9342:
    func_0x00e899f0();
  }
  else {
    pNVar35 = (NetLoadingUI *)System.Environment::get_MachineName((void *)0x0,(void *)0x0);
    puVar31 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 == (Lobby *)0x0) goto LAB_001e9342;
    Lobby::SetUserName(pLVar2,(System_String *)pNVar35,(void *)0x0);
    if (pMVar20->netLoadingUI == (NetLoadingUI *)0x0) goto LAB_001e9342;
    NetLoadingUI::Show(pMVar20->netLoadingUI,0x1e,method_04);
    pSVar9 = (System_String *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar16 == (GameApp *)0x0) ||
       (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 == (UserState *)0x0))
    goto LAB_001e9342;
    iVar10 = UserState::GetMithril(pUVar17,(void *)0x0);
    pTVar32 = (TimeManager *)PTR_DAT_0127e7f0;
    pNVar35 = pMVar20->netLoadingUI;
    iVar3 = *(int *)PTR_DAT_0127e7f0;
    if (19999 < iVar10) {
      if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)pTVar32;
      }
      if (pNVar35 != (NetLoadingUI *)0x0) {
        iVar10 = 0x17;
        bVar29 = *(byte *)(*(int *)(iVar3 + 0x50) + 0xb);
        bVar27 = *(byte *)(*(int *)(iVar3 + 0x50) + 0x2e);
        goto LAB_001e9220;
      }
      goto LAB_001e9342;
    }
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)pTVar32;
    }
    if (pNVar35 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    iVar10 = 2;
    bVar29 = *(byte *)(*(int *)(iVar3 + 0x50) + 0xb);
    bVar27 = *(byte *)(*(int *)(iVar3 + 0x50) + 0x2e);
LAB_001e9220:
    NetLoadingUI::SetMessage(pNVar35,iVar10,bVar27,bVar29,*(void **)(puVar39 + -0x24));
    if (((*(byte *)(*(int *)pSVar9 + 0xad) & 1) != 0) && (*(int *)(*(int *)pSVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar16 == (GameApp *)0x0) goto LAB_001e9342;
    pNVar4 = GameApp::CreateNetwork(pGVar16,(void *)0x0);
    pMVar20->networkMgr = pNVar4;
    pNVar35 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
    PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar35,(void *)0x0);
    puVar19 = PTR_DAT_0127e61c;
    if (pNVar35 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    pNVar35->m_Parent = *(void **)PTR_DAT_0127f11c;
    pNVar35->m_Id = (int)*(void **)puVar19;
    if (pMVar20->userState == (UserState *)0x0) goto LAB_001e9342;
    (pNVar35->m_Rect).m_XMin = (float)pMVar20->userState->serverVersion;
    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar16 == (GameApp *)0x0) goto LAB_001e9342;
    pSVar8 = GameApp::get_UUID(pGVar16,(void *)0x0);
    (pNVar35->m_Rect).m_YMin = (float)pSVar8;
    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar16 == (GameApp *)0x0) ||
       (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 == (UserState *)0x0))
    goto LAB_001e9342;
    fVar5 = (float)UserState::GetMithril(pUVar17,(void *)0x0);
    (pNVar35->m_Rect).m_Width = fVar5;
    (pNVar35->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
    if (pMVar20->networkMgr == (NetworkManager *)0x0) goto LAB_001e9342;
    NetworkManager::SendRequest(pMVar20->networkMgr,pNVar35,(void *)0x0);
    pTVar32 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (pTVar32 == (TimeManager *)0x0) goto LAB_001e9342;
    pTVar32->LastSynTime = extraout_r0_00;
    if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 != (Lobby *)0x0) goto code_r0x0018e754;
  }
  iVar10 = func_0x00e899f0();
  *(undefined4 *)(puVar39 + -0x28) = 0x1e934b;
  *(undefined1 **)(puVar39 + -0x2c) = puVar39 + -8;
  *(System_String **)(puVar39 + -0x30) = pSVar9;
  *(NetLoadingUI **)(puVar39 + -0x34) = pNVar35;
  *(TimeManager **)(puVar39 + -0x38) = pTVar32;
  *(undefined **)(puVar39 + -0x3c) = puVar31;
  pSVar9 = (System_String *)0x141e3c8;
  if (cRam0141e3c8 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x7a);
    cRam0141e3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar7;
  }
  pMVar33 = (MessageBoxUI *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar16 == (GameApp *)0x0) ||
     (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 == (UserState *)0x0)) {
LAB_001e9668:
    func_0x00e899f0();
  }
  else {
    if (pUVar17->showRewardMsg == false) {
      return;
    }
    uVar7 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar7);
    pSVar9 = (System_String *)func_0x00e860a0(uVar7,5);
    if (pSVar9 == (System_String *)0x0) goto LAB_001e9668;
    if (*(int *)&pSVar9->start_char == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar32 = (TimeManager *)PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      uVar7 = 0;
    }
    else {
      iVar3 = func_0x00e87760(*(undefined4 *)((int)pSVar9->klass + 0x18),
                              **(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar3 != 1) goto LAB_001e9670;
      uVar7 = pTVar32->klass;
    }
    *(undefined4 *)((int)&pSVar9[1].klass + 2) = uVar7;
    if (((*(byte *)(*(int *)pMVar33 + 0xad) & 1) != 0) && (*(int *)(*(int *)pMVar33 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar16 == (GameApp *)0x0) ||
       (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 == (UserState *)0x0))
    goto LAB_001e9668;
    *(int *)(puVar39 + -0x48) = pUVar17->rewardNumber;
    pMVar33 = (MessageBoxUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar39 + -0x48);
    if (*(uint *)&pSVar9->start_char < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar33 != (MessageBoxUI *)0x0) &&
       (iVar3 = func_0x00e87760(*(undefined4 *)((int)pSVar9->klass + 0x18),pMVar33->klass),
       iVar3 == 0)) goto LAB_001e9670;
    *(MessageBoxUI **)((int)&pSVar9[1].monitor + 2) = pMVar33;
    if (*(uint *)&pSVar9->start_char < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar32 = (TimeManager *)PTR_DAT_0127f0d8;
    if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
      uVar7 = 0;
    }
    else {
      iVar3 = func_0x00e87760(*(undefined4 *)((int)pSVar9->klass + 0x18),
                              **(undefined4 **)PTR_DAT_0127f0d8);
      if (iVar3 != 1) goto LAB_001e9670;
      uVar7 = pTVar32->klass;
    }
    *(undefined4 *)((int)&pSVar9[1].length + 2) = uVar7;
    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar16 == (GameApp *)0x0) ||
       (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 == (UserState *)0x0))
    goto LAB_001e9668;
    pMVar33 = pUVar17->rewardAdsName;
    if (*(uint *)&pSVar9->start_char < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar33 != (MessageBoxUI *)0x0) &&
       (iVar3 = func_0x00e87760(*(undefined4 *)((int)pSVar9->klass + 0x18),pMVar33->klass),
       iVar3 == 0)) goto LAB_001e9670;
    pSVar9[2].klass = pMVar33;
    if (*(uint *)&pSVar9->start_char < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar32 = (TimeManager *)PTR_DAT_0127c8e8;
    if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
      pvVar6 = (void *)0x0;
    }
    else {
      iVar3 = func_0x00e87760(*(undefined4 *)((int)pSVar9->klass + 0x18),
                              **(undefined4 **)PTR_DAT_0127c8e8);
      if (iVar3 != 1) goto LAB_001e9670;
      pvVar6 = pTVar32->klass;
    }
    pSVar9[2].monitor = pvVar6;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat((void *)0x0,pSVar9,(void *)0x0);
    pTVar32 = (TimeManager *)PTR_DAT_0127e7f0;
    pMVar33 = *(MessageBoxUI **)(iVar10 + 0x58);
    iVar3 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)pTVar32;
    }
    if ((pMVar33 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar33,pSVar9,*(byte *)(*(int *)(iVar3 + 0x50) + 0x2f),
                   *(byte *)(*(int *)(iVar3 + 0x50) + 0x1c),*(void **)(puVar39 + -0x4c)),
       *(int *)(iVar10 + 0x58) != 0)) {
      func_0x00e97d5c(puVar39 + -0x44,0xe);
      (*(code *)**(undefined4 **)(puVar39 + -0x40))(*(undefined4 *)(puVar39 + -0x44));
      pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar16 != (GameApp *)0x0) {
        pTVar32 = (TimeManager *)0x0;
        pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0);
        if (pUVar17 != (UserState *)0x0) {
          pUVar17->showRewardMsg = false;
          return;
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001e9670:
  func_0x00e89c8c();
  iVar3 = func_0x001c50f0();
  *(undefined4 *)(puVar39 + -0x50) = 0x1e9679;
  *(undefined1 **)(puVar39 + -0x54) = puVar39 + -0x2c;
  *(MessageBoxUI **)(puVar39 + -0x58) = pMVar33;
  *(System_String **)(puVar39 + -0x5c) = pSVar9;
  *(TimeManager **)(puVar39 + -0x60) = pTVar32;
  *(MainMenuUI **)(puVar39 + -100) = pMVar37;
  *(int *)(puVar39 + -0x68) = iVar10;
  if (cRam0141e3c4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    cRam0141e3c4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar16 != (GameApp *)0x0) {
    pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0);
    cVar1 = '\0';
    if (pUVar17 != (UserState *)0x0) {
      cVar1 = pUVar17->showPromotion;
    }
    if (pUVar17 == (UserState *)0x0 || cVar1 == '\0') {
      return;
    }
    if (*(UIControl **)(iVar3 + 0x58) != (UIControl *)0x0) {
      bVar38 = UIControl::get_Visible(*(UIControl **)(iVar3 + 0x58),(void *)0x0);
      puVar31 = PTR_DAT_0127e7f0;
      if (bVar38) {
        return;
      }
      if (pUVar17->m_promotion != (Promotion *)0x0) {
        pMVar33 = *(MessageBoxUI **)(iVar3 + 0x58);
        pSVar9 = pUVar17->m_promotion->m_msg;
        iVar10 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar31;
        }
        if ((pMVar33 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      (pMVar33,pSVar9,*(byte *)(*(int *)(iVar10 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar10 + 0x50) + 0x20),*(void **)(puVar39 + -0x74)),
           *(int *)(iVar3 + 0x58) != 0)) {
          func_0x00e97d5c(puVar39 + -0x70,0xe);
          (*(code *)**(undefined4 **)(puVar39 + -0x6c))(*(undefined4 *)(puVar39 + -0x70));
          pUVar17->showPromotion = false;
          return;
        }
      }
    }
  }
  iVar10 = func_0x00e899f0();
  *(undefined4 *)(puVar39 + -0x78) = 0x1e977f;
  *(undefined1 **)(puVar39 + -0x7c) = puVar39 + -0x54;
  if (*(int *)(iVar10 + 0x40) == 0) {
    func_0x00e899f0();
  }
  return;
}
