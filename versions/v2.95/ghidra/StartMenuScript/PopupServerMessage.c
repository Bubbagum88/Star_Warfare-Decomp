// StartMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StartMenuScript__PopupServerMessage (StartMenuScript_o* __this, uint8_t textIndex, uint8_t eventID, const MethodInfo* method);
// RVA 0x26b85c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::PopupServerMessage
               (StartMenuScript *__this,byte textIndex,byte eventID,void *method)

{
  char cVar1;
  Lobby *pLVar2;
  NetworkManager *pNVar3;
  float fVar4;
  float extraout_r0;
  float extraout_r0_00;
  void *pvVar5;
  undefined4 uVar6;
  System_String *pSVar7;
  System_String *pSVar8;
  int iVar9;
  UserState *pUVar10;
  undefined **ppuVar11;
  AudioManager *pAVar12;
  UserState *pUVar13;
  UIImage *pUVar14;
  GameApp *pGVar15;
  UserState *pUVar16;
  UIStateManager *pUVar17;
  UserData *__this_00;
  undefined *puVar18;
  StartMenuScript *__this_01;
  MainMenuUI *pMVar19;
  int iVar20;
  System_String *pSVar21;
  undefined4 extraout_r0_01;
  Res2DManager *pRVar22;
  uint uVar23;
  UIDialog *pUVar24;
  UnitUI *method_00;
  UIDialog *extraout_r0_02;
  int extraout_r0_03;
  float x;
  MainMenuUI *pMVar25;
  int iVar26;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_01;
  void *method_02;
  int extraout_r1_01;
  byte bVar27;
  void *method_03;
  void *method_04;
  uint extraout_r2;
  System_String *extraout_r2_00;
  uint uVar28;
  void *method_05;
  UIManager *extraout_r2_01;
  UIManager *pUVar29;
  void *method_06;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_07;
  undefined4 *extraout_r2_04;
  byte bVar30;
  NetLoadingUI *extraout_r3;
  NetLoadingUI *pNVar31;
  System_String *format;
  int extraout_r3_00;
  int alignment;
  undefined *puVar32;
  TimeManager *pTVar33;
  UIDialog *__this_02;
  undefined *unaff_r4;
  MessageBoxUI *pMVar34;
  AdsUI *pAVar35;
  UIDialog *__this_03;
  void *arg0;
  NetLoadingUI *pNVar36;
  undefined1 *puVar37;
  UnitUI *ui;
  MainMenuUI *pMVar38;
  undefined4 *method_08;
  undefined4 unaff_r11;
  bool bVar39;
  undefined1 *puVar40;
  undefined1 *puVar41;
  UnityEngine_Rect UVar42;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined8 unaff_d8;
  undefined8 uVar43;
  System_DateTime __this_06;
  undefined1 auStackY_a8 [128];
  void *in_stack_ffffffd8;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uVar23 = (uint)eventID;
  pSVar8 = (System_String *)(uint)textIndex;
  pMVar25 = __this->mainMenuUI;
  if (pMVar25 == (MainMenuUI *)0x0) {
    return;
  }
  puVar37 = auStackY_a8 + 0xa0;
  puVar41 = auStackY_a8 + 0x80;
  pMVar34 = (MessageBoxUI *)0x141e3d8;
  if (cRam0141e3d8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x123,pSVar8,uVar23,0);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar6;
    cRam0141e3d8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar7 = UIConstant::GetMessage((void *)0x0,(int)pSVar8,(void *)0x0);
  if (pSVar7 != (System_String *)0x0) {
    pSVar8 = System.String::Replace
                       (pSVar7,*(System_String **)PTR_DAT_0127f0c8,
                        *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    unaff_r4 = PTR_DAT_0127e7f0;
    pMVar34 = pMVar25->msgUI;
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pMVar34 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar34,pSVar8,*(byte *)(*(int *)(*(int *)unaff_r4 + 0x50) + 0x2e),eventID,
                   in_stack_ffffffd8), pMVar25->msgUI != (MessageBoxUI *)0x0)) {
      func_0x00e97d5c(&uStack_24,0xe);
      (*(code *)*uStack_20)(uStack_24);
      if (pMVar25->netLoadingUI != (NetLoadingUI *)0x0) {
        func_0x00e97d5c(&uStack_24,0xd);
        (*(code *)*uStack_20)(uStack_24);
        return;
      }
    }
  }
  uVar6 = 0x1e9fc7;
  uVar43 = func_0x00e899f0();
  uVar28 = extraout_r2;
  while( true ) {
    pSVar7 = (System_String *)((ulonglong)uVar43 >> 0x20);
    iVar26 = (int)uVar43;
    *(undefined4 *)(puVar41 + -4) = uVar6;
    *(undefined1 **)(puVar41 + -8) = puVar37;
    *(System_String **)(puVar41 + -0xc) = pSVar8;
    *(MessageBoxUI **)(puVar41 + -0x10) = pMVar34;
    *(undefined **)(puVar41 + -0x14) = unaff_r4;
    *(MainMenuUI **)(puVar41 + -0x18) = pMVar25;
    *(uint *)(puVar41 + -0x1c) = uVar23;
    pMVar34 = (MessageBoxUI *)0x141e3dc;
    if (cRam0141e3dc == '\0') {
      uVar6 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
      uVar6 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
      uVar6 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar6;
      cRam0141e3dc = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = UIConstant::GetMessage((void *)0x0,(int)pSVar7,(void *)0x0);
    if (pSVar8 != (System_String *)0x0) {
      pSVar7 = System.String::Replace
                         (pSVar8,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      unaff_r4 = PTR_DAT_0127e7f0;
      pMVar34 = *(MessageBoxUI **)(iVar26 + 0x58);
      if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pMVar34 != (MessageBoxUI *)0x0) &&
         (MessageBoxUI::CreateQuery
                    (pMVar34,pSVar7,*(byte *)(*(int *)(*(int *)unaff_r4 + 0x50) + 0x2c),(byte)uVar28
                     ,*(void **)(puVar41 + -0x28)), *(int *)(iVar26 + 0x58) != 0)) {
        func_0x00e97d5c(puVar41 + -0x24,0xe);
        (*(code *)**(undefined4 **)(puVar41 + -0x20))(*(undefined4 *)(puVar41 + -0x24));
        return;
      }
    }
    iVar9 = func_0x00e899f0();
    *(undefined4 *)(puVar41 + -0x2c) = 0x1ea0f1;
    *(undefined1 **)(puVar41 + -0x30) = puVar41 + -8;
    if (*(int *)(iVar9 + 0x60) != 0) {
      func_0x00e97d5c(puVar41 + -0x38,0xe);
      (*(code *)**(undefined4 **)(puVar41 + -0x34))(*(undefined4 *)(puVar41 + -0x38));
      return;
    }
    uVar43 = func_0x00e899f0();
    pUVar16 = (UserState *)((ulonglong)uVar43 >> 0x20);
    pMVar25 = (MainMenuUI *)uVar43;
    *(undefined4 *)(puVar41 + -0x3c) = 0x1ea113;
    *(undefined1 **)(puVar41 + -0x40) = puVar41 + -0x30;
    *(System_String **)(puVar41 + -0x44) = pSVar7;
    *(MessageBoxUI **)(puVar41 + -0x48) = pMVar34;
    *(undefined **)(puVar41 + -0x4c) = unaff_r4;
    puVar37 = puVar41 + -0x40;
    *(int *)(puVar41 + -0x50) = iVar26;
    *(uint *)(puVar41 + -0x54) = uVar28;
    *(undefined8 *)(puVar41 + -0x5c) = unaff_d8;
    puVar40 = puVar41 + -0x6c;
    puVar32 = (undefined *)0x141e3e0;
    if (cRam0141e3e0 == '\0') {
      uVar6 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
      uVar6 = func_0x00e8e7f8(0x311);
      *(undefined4 *)PTR_DAT_0127eee4 = uVar6;
      uVar6 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
      uVar6 = func_0x00e8e7f8(0x399);
      *(undefined4 *)PTR_DAT_0127ece4 = uVar6;
      uVar6 = func_0x00e8e7f8(0x3b);
      *(undefined4 *)PTR_DAT_0127c758 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4cc);
      *(undefined4 *)PTR_DAT_0127f10c = uVar6;
      uVar6 = func_0x00e8f1d0(0x496);
      *(undefined4 *)PTR_DAT_0127f040 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
      uVar6 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4c0);
      *(undefined4 *)PTR_DAT_0127f0dc = uVar6;
      uVar6 = func_0x00e8f1d0(0x4c1);
      *(undefined4 *)PTR_DAT_0127f0e0 = uVar6;
      cRam0141e3e0 = '\x01';
    }
    pUVar13 = (UserState *)PTR_DAT_0127e7f0;
    pNVar36 = (NetLoadingUI *)PTR_DAT_0127cb14;
    pSVar8 = extraout_r2_00;
    if (pUVar16 == (UserState *)pMVar25->soloBtn) {
      pNVar36 = extraout_r3;
      if (pMVar25->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c(puVar41 + -100,7);
        (*(code *)**(undefined4 **)(puVar41 + -0x60))(*(undefined4 *)(puVar41 + -100));
        pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pUVar16 = (UserState *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar32 = (undefined *)0x0;
        if (pAVar12 != (AudioManager *)0x0) {
          AudioManager::PlaySound
                    (pAVar12,(System_String *)**(undefined4 **)(*(int *)pUVar16 + 0x50),(void *)0x0)
          ;
          puVar32 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar15 != (GameApp *)0x0) {
            pNVar3 = GameApp::GetNetworkManager(pGVar15,(void *)0x0);
            if (pNVar3 != (NetworkManager *)0x0) {
              if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar15 == (GameApp *)0x0) goto LAB_001eb084;
              GameApp::DestoryNetWork(pGVar15,(void *)0x0);
            }
            if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar15 != (GameApp *)0x0) &&
               (pUVar13 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar13 != (UserState *)0x0))
            {
              bVar39 = UserState::GetFirstLunchApp(pUVar13,(void *)0x0);
              if (bVar39) {
                ppuVar11 = &PTR_DAT_0127f10c;
              }
              else {
                ppuVar11 = &PTR_DAT_0127f040;
              }
              UnityEngine.Application::LoadLevel
                        ((void *)0x0,*(System_String **)*ppuVar11,(void *)0x0);
              return;
            }
          }
        }
      }
      goto LAB_001eb084;
    }
    if (pUVar16 == (UserState *)pMVar25->coopBtn) break;
    pUVar10 = (UserState *)pMVar25->guardBtn;
    bVar39 = pUVar16 == pUVar10;
    if (!bVar39) {
      pUVar10 = (UserState *)pMVar25->vsBtn;
    }
    if (bVar39 || pUVar16 == pUVar10) {
      return;
    }
    if (pUVar16 == (UserState *)pMVar25->navigationMenu) {
      switch(extraout_r2_00) {
      case (System_String *)0x0:
        pUVar17 = pMVar25->stateMgr;
        pUVar29 = (UIManager *)0x0;
        if (pUVar17 != (UIStateManager *)0x0) {
          pUVar29 = pUVar17->m_UIManager;
        }
        pNVar36 = extraout_r3;
        if (pUVar17 != (UIStateManager *)0x0 && pUVar29 != (UIManager *)0x0) {
          bVar39 = false;
code_r0x001ea8d0:
          UIManager::SetEnable(pUVar29,bVar39,(void *)0x0);
          switch(extraout_r2_00) {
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
        pUVar17 = pMVar25->stateMgr;
        pUVar29 = (UIManager *)0x0;
        if (pUVar17 != (UIStateManager *)0x0) {
          pUVar29 = pUVar17->m_UIManager;
        }
        pNVar36 = extraout_r3;
        if (pUVar17 != (UIStateManager *)0x0 && pUVar29 != (UIManager *)0x0) {
          bVar39 = true;
          goto code_r0x001ea8d0;
        }
        break;
      case (System_String *)0x2:
code_r0x001ea8e8:
        pUVar17 = pMVar25->stateMgr;
        pNVar36 = extraout_r3;
        if (pUVar17 != (UIStateManager *)0x0) {
LAB_001ea8f2:
          *(undefined4 *)(puVar41 + -0x6c) = 0;
          *(undefined4 *)(puVar41 + -0x68) = 0;
          iVar26 = 4;
LAB_001ea936:
          UIStateManager::FrGoToPhase
                    (pUVar17,iVar26,false,false,(bool)puVar41[-0x6c],*(void **)(puVar41 + -0x68));
LAB_001ea468:
          return;
        }
        break;
      case (System_String *)0x3:
code_r0x001ea8fc:
        pUVar17 = pMVar25->stateMgr;
        pNVar36 = extraout_r3;
        if (pUVar17 != (UIStateManager *)0x0) {
          *(undefined4 *)(puVar41 + -0x6c) = 0;
          *(undefined4 *)(puVar41 + -0x68) = 0;
          iVar26 = 3;
          goto LAB_001ea936;
        }
        break;
      case (System_String *)0x4:
code_r0x001ea910:
        pUVar17 = pMVar25->stateMgr;
        pNVar36 = extraout_r3;
        if (pUVar17 != (UIStateManager *)0x0) {
          *(undefined4 *)(puVar41 + -0x6c) = 0;
          *(undefined4 *)(puVar41 + -0x68) = 0;
          iVar26 = 8;
          goto LAB_001ea936;
        }
        break;
      case (System_String *)0x5:
code_r0x001ea924:
        pUVar17 = pMVar25->stateMgr;
        pNVar36 = extraout_r3;
        if (pUVar17 != (UIStateManager *)0x0) {
          *(undefined4 *)(puVar41 + -0x6c) = 0;
          *(undefined4 *)(puVar41 + -0x68) = 0;
          iVar26 = 0xb;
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
      uVar6 = 0x1eb095;
      pMVar19 = (MainMenuUI *)func_0x00e899f0();
      pMVar38 = pMVar25;
      goto code_r0x001eb094;
    }
    pUVar10 = (UserState *)pMVar25->msgUI;
    if (pUVar16 != pUVar10) {
      if (pUVar16 == (UserState *)pMVar25->netLoadingUI) {
        if (extraout_r2_00 == (System_String *)0x0) {
          pMVar25->logining = false;
          return;
        }
        return;
      }
      if (pUVar16 == (UserState *)pMVar25->giftUI) {
        if (extraout_r2_00 != (System_String *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pUVar13 = pUVar16;
        pNVar36 = extraout_r3;
        if (pGVar15 == (GameApp *)0x0) {
LAB_001eb080:
          func_0x00e899f0();
          pUVar16 = pUVar13;
          goto LAB_001eb084;
        }
        pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0);
        puVar32 = PTR_DAT_0127ccd8;
        iVar26 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)puVar32;
        }
        pNVar36 = *(NetLoadingUI **)(*(int *)(iVar26 + 0x50) + 0x30);
        if (pNVar36 == (NetLoadingUI *)0x0) goto LAB_001eb084;
        uVar43 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
        puVar32 = (undefined *)uVar43;
        if ((undefined *)pNVar36->m_Id <= puVar32) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pUVar16 == (UserState *)0x0) goto LAB_001eb084;
        pvVar5 = (void *)(&(pNVar36->m_Rect).m_XMin)[(int)puVar32];
        if (3.0 <= (float)extraout_r3) {
          UserState::AddMithril(pUVar16,(int)pvVar5,(void *)0x0);
        }
        else {
          UserState::AddCash(pUVar16,(int)pvVar5,(void *)0x0);
        }
        puVar18 = puVar32 + 1;
        UserState::SetTimeSpan
                  (pUVar16,(char)puVar18 +
                           ((char)((ulonglong)((longlong)(int)puVar18 * 0x66666667) >> 0x21) -
                           (char)((int)puVar18 >> 0x1f)) * -5,(void *)0x0);
        __this_01 = (StartMenuScript *)pMVar25->stateMgr;
        if (__this_01 == (StartMenuScript *)0x0) goto LAB_001eb084;
        pNVar36 = (NetLoadingUI *)(uint)*(byte *)((int)__this_01->klass + 0xa8);
        pNVar31 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        if (((pNVar36 < pNVar31) ||
            (*(int *)(*(int *)((int)__this_01->klass + 0x58) + (int)pNVar31 * 4 + -4) !=
             *(int *)PTR_DAT_0127eee4)) || (__this_01 == (StartMenuScript *)0x0)) goto LAB_001eb084;
        UpLoadDataLogic(__this_01,(void *)0x0);
        if (pMVar25->giftUI != (UIGift *)0x0) goto LAB_001eab24;
        goto LAB_001eb088;
      }
      if (pUVar16 == (UserState *)pMVar25->facebookImg) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar15 != (GameApp *)0x0) {
          bVar39 = GameApp::IsConnectedToInternet(pGVar15,(void *)0x0);
          puVar32 = PTR_DAT_0127ccd8;
          if (!bVar39) {
            return;
          }
          iVar26 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar26 = *(int *)puVar32;
          }
          UnityEngine.Application::OpenURL
                    ((void *)0x0,*(System_String **)(*(int *)(iVar26 + 0x50) + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)pNVar36 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pNVar36 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar15 != (GameApp *)0x0) &&
             (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 != (UserState *)0x0)) {
            bVar39 = UserState::GetFacebook(pUVar16,(void *)0x0);
            if (bVar39) {
              return;
            }
            UserState::AddMithril(pUVar16,3,(void *)0x0);
            UserState::SetFacebook(pUVar16,true,(void *)0x0);
            if (((*(byte *)(*(int *)pNVar36 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pNVar36 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar15 != (GameApp *)0x0) {
              GameApp::Save(pGVar15,(void *)0x0);
              if (pMVar25->facebookImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)pMVar25->facebookImg,false,(void *)0x0);
                pUVar14 = pMVar25->facebookImg;
                if (pUVar14 != (UIImage *)0x0) {
UIControl_set_Enable:
                  pUVar14->m_Enable = false;
                  return;
                }
              }
            }
          }
        }
        goto LAB_001eb084;
      }
      if (pUVar16 != (UserState *)pMVar25->twitterImg) {
        if (pUVar16 != (UserState *)pMVar25->freeGotMithrilImg) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          *(undefined4 *)(puVar41 + -0x3c) = *(undefined4 *)(puVar41 + -0x3c);
          *(undefined4 *)(puVar41 + -0x40) = *(undefined4 *)(puVar41 + -0x40);
          *(undefined4 *)(puVar41 + -0x44) = *(undefined4 *)(puVar41 + -0x48);
          *(undefined4 *)(puVar41 + -0x48) = *(undefined4 *)(puVar41 + -0x4c);
          if (cRam0142467c == '\x01') {
            iVar26 = *(int *)PTR_DAT_0127c758;
          }
          else {
            iVar26 = func_0x00e8e7f8(0x3b,0x1b,0);
            *(int *)PTR_DAT_0127c758 = iVar26;
            cRam0142467c = '\x01';
          }
          if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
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
        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pNVar36 = extraout_r3;
        if (pGVar15 != (GameApp *)0x0) {
          bVar39 = GameApp::IsConnectedToInternet(pGVar15,(void *)0x0);
          if (bVar39) {
            pNVar36 = (NetLoadingUI *)pMVar25->stateMgr;
            pUVar16 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ece4);
            AdsUI::_ctor((AdsUI *)pUVar16,(UIStateManager *)pNVar36,method_05);
            pMVar25->adsui = (AdsUI *)pUVar16;
            if (pUVar16 != (UserState *)0x0) {
              AdsUI::Create((AdsUI *)pUVar16,method_01);
              pUVar17 = pMVar25->stateMgr;
              pUVar29 = extraout_r2_01;
              if (pUVar17 != (UIStateManager *)0x0) {
                pUVar29 = pUVar17->m_UIPopupManager;
              }
              if (pUVar17 != (UIStateManager *)0x0 && pUVar29 != (UIManager *)0x0) {
                pAVar35 = pMVar25->adsui;
                func_0x00e97d5c(puVar41 + -100,6);
                (*(code *)**(undefined4 **)(puVar41 + -0x60))
                          (*(undefined4 *)(puVar41 + -100),pAVar35);
                if (pMVar25->adsui == (AdsUI *)0x0) {
                  func_0x00e899f0();
                  goto LAB_001eaa40;
                }
LAB_001eacf8:
                uVar6 = 0xe;
                goto LAB_001eacfc;
              }
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar7 = UIConstant::GetMessage((void *)0x0,0x28,(void *)0x0);
            if (pSVar7 != (System_String *)0x0) {
              pUVar16 = (UserState *)
                        System.String::Replace
                                  (pSVar7,*(System_String **)PTR_DAT_0127f0c8,
                                   *(System_String **)PTR_DAT_0127c910,(void *)0x0);
              puVar32 = PTR_DAT_0127e7f0;
              pNVar36 = (NetLoadingUI *)pMVar25->msgUI;
              iVar26 = *(int *)PTR_DAT_0127e7f0;
              if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar26 = *(int *)puVar32;
              }
              if (pNVar36 != (NetLoadingUI *)0x0) {
                MessageBoxUI::CreateConfirm
                          ((MessageBoxUI *)pNVar36,(System_String *)pUVar16,
                           *(byte *)(*(int *)(iVar26 + 0x50) + 0x2c),
                           *(byte *)(*(int *)(iVar26 + 0x50) + 0x18),*(void **)(puVar41 + -0x6c));
                if (pMVar25->msgUI == (MessageBoxUI *)0x0) {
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
      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar15 == (GameApp *)0x0) goto LAB_001eb084;
      bVar39 = GameApp::IsConnectedToInternet(pGVar15,(void *)0x0);
      puVar32 = PTR_DAT_0127ccd8;
      if (!bVar39) {
        return;
      }
      iVar26 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar26 = *(int *)puVar32;
      }
      UnityEngine.Application::OpenURL
                ((void *)0x0,*(System_String **)(*(int *)(iVar26 + 0x50) + 0x54),(void *)0x0);
      if (((*(byte *)(*(int *)pNVar36 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar36 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar15 == (GameApp *)0x0) ||
         (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 == (UserState *)0x0))
      goto LAB_001eb084;
      bVar39 = UserState::GetTwitter(pUVar16,(void *)0x0);
      if (bVar39) {
        return;
      }
      UserState::AddMithril(pUVar16,3,(void *)0x0);
      UserState::SetTwitter(pUVar16,true,(void *)0x0);
      if (((*(byte *)(*(int *)pNVar36 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar36 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar15 == (GameApp *)0x0) goto LAB_001eb084;
      GameApp::Save(pGVar15,(void *)0x0);
      if (pMVar25->twitterImg == (UIImage *)0x0) goto LAB_001eb084;
      UIControl::set_Visible((UIControl *)pMVar25->twitterImg,false,(void *)0x0);
      pUVar14 = pMVar25->twitterImg;
      if (pUVar14 != (UIImage *)0x0) goto UIControl_set_Enable;
      goto LAB_001eb090;
    }
    pNVar36 = extraout_r3;
    if (pUVar10 == (UserState *)0x0) goto LAB_001eb084;
    pNVar36 = (NetLoadingUI *)(uint)*(byte *)&pUVar10->stageState;
    iVar26 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar26 = *(int *)pUVar13;
    }
    iVar9 = *(int *)(iVar26 + 0x50);
    if (pNVar36 != (NetLoadingUI *)(uint)*(byte *)(iVar9 + 5)) {
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar26 = *(int *)pUVar13;
        iVar9 = *(int *)(iVar26 + 0x50);
      }
      if (pNVar36 == (NetLoadingUI *)(uint)*(byte *)(iVar9 + 0x11)) {
        pUVar13 = (UserState *)pMVar25->stateMgr;
        if (pUVar13 == (UserState *)0x0) {
LAB_001eaa40:
          pUVar16 = (UserState *)0x0;
        }
        else {
          pNVar36 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar13->klass + 0xa8);
          pNVar31 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
          pUVar16 = (UserState *)0x0;
          if ((pNVar31 <= pNVar36) &&
             (*(int *)(*(int *)((int)pUVar13->klass + 0x58) + (int)pNVar31 * 4 + -4) ==
              *(int *)PTR_DAT_0127eee4)) {
            pUVar16 = pUVar13;
          }
        }
        if (extraout_r2_00 == (System_String *)0xa) {
          if (pUVar16 != (UserState *)0x0) {
            __this_00 = GetUserData((StartMenuScript *)pUVar16,(void *)0x0);
            if (__this_00 == (UserData *)0x0) goto LAB_001eaa9a;
            UserData::ResetUserData(__this_00,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar15 != (GameApp *)0x0) {
              GameApp::Save(pGVar15,(void *)0x0);
              goto LAB_001eaa94;
            }
          }
        }
        else {
LAB_001eaa94:
          if (pUVar16 != (UserState *)0x0) {
LAB_001eaa9a:
            ClearUserData((StartMenuScript *)pUVar16,(void *)0x0);
            if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eac2a;
          }
        }
        goto LAB_001eb084;
      }
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar26 = *(int *)pUVar13;
        iVar9 = *(int *)(iVar26 + 0x50);
      }
      if (pNVar36 != (NetLoadingUI *)(uint)*(byte *)(iVar9 + 0x10)) {
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)pUVar13;
          iVar9 = *(int *)(iVar26 + 0x50);
        }
        pUVar16 = pUVar13;
        if (pNVar36 == (NetLoadingUI *)(uint)*(byte *)(iVar9 + 0x12)) {
          if (extraout_r2_00 == (System_String *)0xa) {
            if (pMVar25->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(puVar41 + -100,0xd);
              (*(code *)**(undefined4 **)(puVar41 + -0x60))(*(undefined4 *)(puVar41 + -100));
              iVar26 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
              pvVar5 = extraout_r1;
              if ((iVar26 != 8) ||
                 (bVar39 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0)
                 , pvVar5 = extraout_r1_00, bVar39)) {
                MainMenuUI::LoginAsUser(pMVar25,pvVar5);
                return;
              }
              pMVar25->logining = true;
              iVar26 = *(int *)pUVar13;
              pNVar36 = pMVar25->netLoadingUI;
              if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar26 = *(int *)pUVar13;
              }
              if (pNVar36 != (NetLoadingUI *)0x0) {
                NetLoadingUI::SetMessage
                          (pNVar36,0x12,*(byte *)(*(int *)(iVar26 + 0x50) + 0x2e),
                           *(byte *)(*(int *)(iVar26 + 0x50) + 0x14),*(void **)(puVar41 + -0x6c));
                if (pMVar25->netLoadingUI != (NetLoadingUI *)0x0) {
                  NetLoadingUI::Show(pMVar25->netLoadingUI,6,method_06);
                  return;
                }
              }
            }
          }
          else {
            if (extraout_r2_00 != (System_String *)0x9) {
              return;
            }
            if (pMVar25->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(puVar41 + -100,0xd);
              (*(code *)**(undefined4 **)(puVar41 + -0x60))(*(undefined4 *)(puVar41 + -100));
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar7 = UIConstant::GetMessage((void *)0x0,0x1e,(void *)0x0);
              if (pSVar7 != (System_String *)0x0) {
                pSVar8 = System.String::Replace
                                   (pSVar7,*(System_String **)PTR_DAT_0127f0c8,
                                    *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                iVar26 = *(int *)pUVar13;
                pNVar36 = (NetLoadingUI *)pMVar25->msgUI;
                if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar26 = *(int *)pUVar13;
                }
                if ((pNVar36 != (NetLoadingUI *)0x0) &&
                   (MessageBoxUI::CreateConfirm
                              ((MessageBoxUI *)pNVar36,pSVar8,
                               *(byte *)(*(int *)(iVar26 + 0x50) + 0x2c),
                               *(byte *)(*(int *)(iVar26 + 0x50) + 0x13),*(void **)(puVar41 + -0x6c)
                              ), pMVar25->msgUI != (MessageBoxUI *)0x0)) goto LAB_001eacf8;
              }
            }
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)pUVar13;
          iVar9 = *(int *)(iVar26 + 0x50);
        }
        if (pNVar36 == (NetLoadingUI *)(uint)*(byte *)(iVar9 + 0xc)) {
          if (extraout_r2_00 != (System_String *)0x9) {
            return;
          }
          if (pMVar25->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
LAB_001eab24:
          uVar6 = 0xd;
LAB_001eacfc:
          func_0x00e97d5c(puVar41 + -100,uVar6);
          (*(code *)**(undefined4 **)(puVar41 + -0x60))(*(undefined4 *)(puVar41 + -100));
          return;
        }
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)pUVar13;
          iVar9 = *(int *)(iVar26 + 0x50);
        }
        uVar43 = CONCAT44(iVar9,iVar26);
        if (pNVar36 == (NetLoadingUI *)(uint)*(byte *)(iVar9 + 0xd)) {
          if (extraout_r2_00 != (System_String *)0x9) {
            return;
          }
          if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar43 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar43 + 0xad) & 1) != 0) && (*(int *)((int)uVar43 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar43 = CONCAT44(*(undefined4 *)(*(int *)pUVar13 + 0x50),*(int *)pUVar13);
        }
        if (pNVar36 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar43 >> 0x20) + 0xe)) {
          if (extraout_r2_00 != (System_String *)0x9) {
            return;
          }
          if (pMVar25->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(puVar41 + -100,0xd);
            (*(code *)**(undefined4 **)(puVar41 + -0x60))(*(undefined4 *)(puVar41 + -100));
            puVar32 = PTR_DAT_0127ccd8;
            iVar26 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar26 = *(int *)puVar32;
            }
            pSVar8 = *(System_String **)(*(int *)(iVar26 + 0x50) + 0x4c);
            goto LAB_001eada2;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)uVar43 + 0xad) & 1) != 0) && (*(int *)((int)uVar43 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar43 = CONCAT44(*(undefined4 *)(*(int *)pUVar13 + 0x50),*(int *)pUVar13);
        }
        if (pNVar36 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar43 >> 0x20) + 0x13)) {
          if (extraout_r2_00 != (System_String *)0x9) {
            return;
          }
          if (pMVar25->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(puVar41 + -100,0xd);
            (*(code *)**(undefined4 **)(puVar41 + -0x60))(*(undefined4 *)(puVar41 + -100));
            MainMenuUI::LoginAsGuest(pMVar25,method_02);
            return;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)uVar43 + 0xad) & 1) != 0) && (*(int *)((int)uVar43 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar43 = CONCAT44(*(undefined4 *)(*(int *)pUVar13 + 0x50),*(int *)pUVar13);
        }
        if (pNVar36 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar43 >> 0x20) + 0x18)) {
          if (extraout_r2_00 != (System_String *)0x9) {
            return;
          }
          if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar43 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar43 + 0xad) & 1) != 0) && (*(int *)((int)uVar43 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar43 = CONCAT44(*(undefined4 *)(*(int *)pUVar13 + 0x50),*(int *)pUVar13);
        }
        if (pNVar36 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar43 >> 0x20) + 0x1b)) {
          if (extraout_r2_00 != (System_String *)0x9) {
            return;
          }
          if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar43 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar43 + 0xad) & 1) != 0) && (*(int *)((int)uVar43 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar43 = CONCAT44(*(undefined4 *)(*(int *)pUVar13 + 0x50),*(int *)pUVar13);
        }
        if (pNVar36 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar43 >> 0x20) + 0x1c)) {
          if (extraout_r2_00 != (System_String *)0x9) {
            return;
          }
          if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar43 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar43 + 0xad) & 1) != 0) && (*(int *)((int)uVar43 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar43 = CONCAT44(*(undefined4 *)(*(int *)pUVar13 + 0x50),*(int *)pUVar13);
        }
        pvVar5 = (void *)((ulonglong)uVar43 >> 0x20);
        if (pNVar36 == (NetLoadingUI *)(uint)*(byte *)((int)pvVar5 + 0x1e)) {
          if (extraout_r2_00 == (System_String *)0xa) {
            MainMenuUI::ShowMovie(pMVar25,pvVar5);
            pNVar36 = (NetLoadingUI *)pMVar25->msgUI;
            pSVar8 = *(System_String **)PTR_DAT_0127f0dc;
            if (((*(byte *)(*(int *)pUVar13 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pUVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pNVar36 == (NetLoadingUI *)0x0) goto LAB_001eb084;
            MessageBoxUI::CreateConfirmMovie
                      ((MessageBoxUI *)pNVar36,pSVar8,0,
                       *(byte *)(*(int *)(*(int *)pUVar13 + 0x50) + 0x1f),
                       *(void **)(puVar41 + -0x6c));
            if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eacf8;
            uVar43 = func_0x00e899f0();
            goto LAB_001eaf4c;
          }
          if (extraout_r2_00 != (System_String *)0x9) {
            return;
          }
          if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar43 = func_0x00e899f0();
LAB_001eafc6:
          if (((*(byte *)((int)uVar43 + 0xad) & 1) != 0) && (*(int *)((int)uVar43 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar43 = CONCAT44(*(undefined4 *)(*(int *)pUVar13 + 0x50),*(int *)pUVar13);
          }
          if (pNVar36 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar43 >> 0x20) + 0xb)) {
            if (pSVar8 != (System_String *)0x9) {
              return;
            }
            if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
            func_0x00e899f0();
            pSVar8 = (System_String *)0x9;
            goto LAB_001eaff8;
          }
        }
        else {
LAB_001eaf4c:
          if (((*(byte *)((int)uVar43 + 0xad) & 1) != 0) && (*(int *)((int)uVar43 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar43 = CONCAT44(*(undefined4 *)(*(int *)pUVar13 + 0x50),*(int *)pUVar13);
          }
          if (pNVar36 != (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar43 >> 0x20) + 0x1f))
          goto LAB_001eafc6;
          if (pSVar8 == (System_String *)0xa) {
            pSVar8 = (System_String *)0xa;
            if (pMVar25->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(puVar41 + -100,0xd);
              (*(code *)**(undefined4 **)(puVar41 + -0x60))(*(undefined4 *)(puVar41 + -100));
              puVar32 = PTR_DAT_0127ccd8;
              iVar26 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar26 = *(int *)puVar32;
              }
              pSVar8 = *(System_String **)(*(int *)(iVar26 + 0x50) + 0x5c);
LAB_001eada2:
              UnityEngine.Application::OpenURL((void *)0x0,pSVar8,(void *)0x0);
              return;
            }
            goto LAB_001eb084;
          }
LAB_001eaff8:
          if (pSVar8 != (System_String *)0x9) {
            return;
          }
          if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar43 = func_0x00e899f0();
          pSVar8 = (System_String *)0x9;
        }
        iVar26 = (int)((ulonglong)uVar43 >> 0x20);
        if (((*(byte *)((int)uVar43 + 0xad) & 1) != 0) && (*(int *)((int)uVar43 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)(*(int *)pUVar13 + 0x50);
        }
        if (pNVar36 != (NetLoadingUI *)(uint)*(byte *)(iVar26 + 0x20)) {
          return;
        }
        if (pSVar8 == (System_String *)0x9) {
          if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          func_0x00e899f0();
        }
        if (pSVar8 != (System_String *)0xa) {
          return;
        }
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e0,(void *)0x0);
        pSVar8 = (System_String *)0xa;
        if (pMVar25->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
        func_0x00e97d5c(puVar41 + -100,0xd);
        (*(code *)**(undefined4 **)(puVar41 + -0x60))(*(undefined4 *)(puVar41 + -100));
        pUVar17 = pMVar25->stateMgr;
        if (pUVar17 == (UIStateManager *)0x0) goto LAB_001eb080;
        goto LAB_001ea8f2;
      }
      pUVar13 = (UserState *)pMVar25->stateMgr;
      if (pUVar13 == (UserState *)0x0) {
LAB_001eabfa:
        pUVar16 = (UserState *)0x0;
      }
      else {
        pNVar36 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar13->klass + 0xa8);
        pNVar31 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        pUVar16 = (UserState *)0x0;
        if ((pNVar31 <= pNVar36) &&
           (*(int *)(*(int *)((int)pUVar13->klass + 0x58) + (int)pNVar31 * 4 + -4) ==
            *(int *)PTR_DAT_0127eee4)) {
          pUVar16 = pUVar13;
        }
      }
      if (extraout_r2_00 != (System_String *)0xa) {
        if (pUVar16 != (UserState *)0x0) goto LAB_001eac18;
        goto LAB_001eb084;
      }
      if (pUVar16 == (UserState *)0x0) goto LAB_001eb084;
      UpLoadData((StartMenuScript *)pUVar16,(void *)0x0);
LAB_001eac18:
      ClearUserData((StartMenuScript *)pUVar16,(void *)0x0);
      if (pMVar25->msgUI != (MessageBoxUI *)0x0) {
LAB_001eac2a:
        func_0x00e97d5c(puVar41 + -100,0xd);
        (*(code *)**(undefined4 **)(puVar41 + -0x60))(*(undefined4 *)(puVar41 + -100));
        GotoMultiMenu((StartMenuScript *)pUVar16,(void *)0x0);
        return;
      }
      goto LAB_001eb08c;
    }
    if (extraout_r2_00 == (System_String *)0x9) {
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)(*(int *)pUVar13 + 0x50);
      }
      bVar30 = *(byte *)(iVar9 + 0x11);
      uVar6 = 0x1b;
    }
    else {
      if (extraout_r2_00 != (System_String *)0xa) {
        return;
      }
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)(*(int *)pUVar13 + 0x50);
      }
      bVar30 = *(byte *)(iVar9 + 0x10);
      uVar6 = 0x1a;
    }
    uVar43 = CONCAT44(uVar6,pMVar25);
    uVar28 = (uint)bVar30;
    unaff_d8 = *(undefined8 *)(puVar41 + -0x5c);
    uVar23 = *(uint *)(puVar41 + -0x54);
    pMVar25 = *(MainMenuUI **)(puVar41 + -0x50);
    unaff_r4 = *(undefined **)(puVar41 + -0x4c);
    pMVar34 = *(MessageBoxUI **)(puVar41 + -0x48);
    pSVar8 = *(System_String **)(puVar41 + -0x44);
    puVar37 = *(undefined1 **)(puVar41 + -0x40);
    uVar6 = *(undefined4 *)(puVar41 + -0x3c);
    puVar41 = puVar41 + -0x38;
  }
  pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  puVar32 = PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar16 = (UserState *)0x0;
  pNVar36 = extraout_r3;
  if (pAVar12 == (AudioManager *)0x0) goto LAB_001eb084;
  AudioManager::PlaySound
            (pAVar12,(System_String *)**(undefined4 **)(*(int *)puVar32 + 0x50),(void *)0x0);
  pSVar8 = *(System_String **)(puVar41 + -0x54);
  pMVar38 = *(MainMenuUI **)(puVar41 + -0x50);
  puVar32 = *(undefined **)(puVar41 + -0x4c);
  pUVar16 = *(UserState **)(puVar41 + -0x48);
  pNVar36 = *(NetLoadingUI **)(puVar41 + -0x44);
  puVar37 = *(undefined1 **)(puVar41 + -0x40);
  uVar6 = *(undefined4 *)(puVar41 + -0x3c);
  puVar40 = puVar41 + -0x38;
  pMVar19 = pMVar25;
code_r0x001eb094:
  *(undefined4 *)(puVar40 + -4) = uVar6;
  *(undefined1 **)(puVar40 + -8) = puVar37;
  *(NetLoadingUI **)(puVar40 + -0xc) = pNVar36;
  *(UserState **)(puVar40 + -0x10) = pUVar16;
  *(undefined **)(puVar40 + -0x14) = puVar32;
  *(System_String **)(puVar40 + -0x18) = pSVar8;
  puVar32 = (undefined *)0x141e3e8;
  if (cRam0141e3e8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar6;
    cRam0141e3e8 = '\x01';
  }
  iVar26 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar26 != 0xb) {
    iVar26 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar26 != 8) {
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar7 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
      if (pSVar7 != (System_String *)0x0) {
        pSVar8 = System.String::Replace
                           (pSVar7,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        puVar32 = PTR_DAT_0127e7f0;
        pNVar36 = (NetLoadingUI *)pMVar19->msgUI;
        iVar26 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)puVar32;
        }
        if ((pNVar36 != (NetLoadingUI *)0x0) &&
           (MessageBoxUI::CreateQueryGuest
                      ((MessageBoxUI *)pNVar36,pSVar8,*(byte *)(*(int *)(iVar26 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar26 + 0x50) + 0x12),*(void **)(puVar40 + -0x24)),
           pMVar19->msgUI != (MessageBoxUI *)0x0)) {
LAB_001eb26c:
          func_0x00e97d5c(puVar40 + -0x20,0xe);
          (*(code *)**(undefined4 **)(puVar40 + -0x1c))(*(undefined4 *)(puVar40 + -0x20));
          return;
        }
      }
      goto LAB_001eb284;
    }
    bVar39 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0);
    if (bVar39) goto code_r0x001e8d54;
    Prime31.GameCenterBinding::authenticateLocalPlayer((void *)0x0,true,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar7 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
    if (pSVar7 == (System_String *)0x0) {
LAB_001eb284:
      func_0x00e899f0();
    }
    else {
      pSVar8 = System.String::Replace
                         (pSVar7,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      puVar32 = PTR_DAT_0127e7f0;
      pNVar36 = (NetLoadingUI *)pMVar19->msgUI;
      iVar26 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar26 = *(int *)puVar32;
      }
      if (pNVar36 == (NetLoadingUI *)0x0) goto LAB_001eb284;
      MessageBoxUI::CreateQueryGuest
                ((MessageBoxUI *)pNVar36,pSVar8,*(byte *)(*(int *)(iVar26 + 0x50) + 0x2d),
                 *(byte *)(*(int *)(iVar26 + 0x50) + 0x12),*(void **)(puVar40 + -0x24));
      if (pMVar19->msgUI != (MessageBoxUI *)0x0) goto LAB_001eb26c;
    }
    iVar26 = func_0x00e899f0();
    *(undefined4 *)(puVar40 + -0x28) = 0x1eb28d;
    *(undefined1 **)(puVar40 + -0x2c) = puVar40 + -8;
    *(NetLoadingUI **)(puVar40 + -0x30) = pNVar36;
    *(undefined **)(puVar40 + -0x34) = puVar32;
    *(MainMenuUI **)(puVar40 + -0x38) = pMVar19;
    *(undefined4 *)(puVar40 + -0x3c) = unaff_r11;
    *(MainMenuUI **)(puVar40 + -0x40) = pMVar38;
    *(System_String **)(puVar40 + -0x44) = pSVar8;
    pMVar25 = (MainMenuUI *)(uint)bRam0141e3f0;
    pvVar5 = extraout_r2_02;
    if (pMVar25 == (MainMenuUI *)0x0) {
      pNVar36 = (NetLoadingUI *)0x1;
      uVar6 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar6;
      uVar6 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
      uVar6 = func_0x00e8e7f8(0x2f9);
      *(undefined4 *)PTR_DAT_0127eea8 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4d1);
      *(undefined4 *)PTR_DAT_0127f120 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4d2);
      *(undefined4 *)PTR_DAT_0127f124 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4cf);
      *(undefined4 *)PTR_DAT_0127f118 = uVar6;
      pMVar25 = (MainMenuUI *)func_0x00e8f1d0(0x4d3);
      bRam0141e3f0 = 1;
      *(MainMenuUI **)PTR_DAT_0127f128 = pMVar25;
      pvVar5 = extraout_r2_03;
    }
    pSVar8 = MainMenuUI::GetRandomString(pMVar25,4,pvVar5);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar7 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127f120,pSVar8,(void *)0x0);
    ui = (UnitUI *)PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar2,pSVar7,(void *)0x0);
      if (*(NetLoadingUI **)(iVar26 + 0x5c) != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(*(NetLoadingUI **)(iVar26 + 0x5c),0x1e,method_07);
        pSVar8 = (System_String *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar15 != (GameApp *)0x0) &&
           (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 != (UserState *)0x0)) {
          iVar9 = UserState::GetMithril(pUVar16,(void *)0x0);
          pMVar19 = (MainMenuUI *)PTR_DAT_0127e7f0;
          pNVar36 = *(NetLoadingUI **)(iVar26 + 0x5c);
          iVar20 = *(int *)PTR_DAT_0127e7f0;
          if (iVar9 < 20000) {
            if (((*(ushort *)(iVar20 + 0xac) & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar20 = *(int *)pMVar19;
            }
            if (pNVar36 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar9 = 2;
            bVar30 = *(byte *)(*(int *)(iVar20 + 0x50) + 0xb);
            bVar27 = *(byte *)(*(int *)(iVar20 + 0x50) + 0x2e);
          }
          else {
            if (((*(ushort *)(iVar20 + 0xac) & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar20 = *(int *)pMVar19;
            }
            if (pNVar36 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar9 = 0x17;
            bVar30 = *(byte *)(*(int *)(iVar20 + 0x50) + 0xb);
            bVar27 = *(byte *)(*(int *)(iVar20 + 0x50) + 0x2e);
          }
          NetLoadingUI::SetMessage(pNVar36,iVar9,bVar27,bVar30,*(void **)(puVar40 + -0x48));
          if (((*(byte *)(*(int *)pSVar8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pSVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar15 != (GameApp *)0x0) {
            pNVar3 = GameApp::CreateNetwork(pGVar15,(void *)0x0);
            *(NetworkManager **)(iVar26 + 0xc) = pNVar3;
            pNVar36 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
            PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar36,(void *)0x0);
            if (pNVar36 != (NetLoadingUI *)0x0) {
              ((UnityEngine_ReferenceData *)&pNVar36->m_Parent)->instanceID = (int)pSVar7;
              pNVar36->m_Id = (int)*(void **)PTR_DAT_0127f124;
              if (*(int *)(iVar26 + 0x10) != 0) {
                (pNVar36->m_Rect).m_XMin = (float)*(void **)(*(int *)(iVar26 + 0x10) + 0xc);
                pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar15 != (GameApp *)0x0) {
                  pSVar21 = GameApp::get_UUID(pGVar15,(void *)0x0);
                  (pNVar36->m_Rect).m_YMin = (float)pSVar21;
                  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar15 != (GameApp *)0x0) &&
                     (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0),
                     pUVar16 != (UserState *)0x0)) {
                    fVar4 = (float)UserState::GetMithril(pUVar16,(void *)0x0);
                    (pNVar36->m_Rect).m_Width = fVar4;
                    (pNVar36->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                    if (*(NetworkManager **)(iVar26 + 0xc) != (NetworkManager *)0x0) {
                      NetworkManager::SendRequest
                                (*(NetworkManager **)(iVar26 + 0xc),pNVar36,(void *)0x0);
                      pMVar19 = (MainMenuUI *)TimeManager::GetInstance((void *)0x0,(void *)0x0);
                      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                      if (pMVar19 != (MainMenuUI *)0x0) {
                        *(undefined4 *)&(pMVar19->m_beginTime).ticks._ticks = extraout_r0_01;
                        if (((*(byte *)(*(int *)ui + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)ui + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                        if (pLVar2 != (Lobby *)0x0) {
                          Lobby::set_IsGuest(pLVar2,true,(void *)0x0);
                          iVar26 = *(int *)PTR_DAT_0127f128;
                          *(undefined4 *)(puVar40 + -0x28) = *(undefined4 *)(puVar40 + -0x28);
                          *(undefined4 *)(puVar40 + -0x2c) = *(undefined4 *)(puVar40 + -0x2c);
                          *(undefined4 *)(puVar40 + -0x30) = *(undefined4 *)(puVar40 + -0x34);
                          *(undefined4 *)(puVar40 + -0x34) = *(undefined4 *)(puVar40 + -0x38);
                          if (cRam01424638 == '\0') {
                            uVar6 = func_0x00e8f1d0(0x7c5,iVar26,0);
                            *(undefined4 *)PTR_DAT_01283fd8 = uVar6;
                            cRam01424638 = '\x01';
                          }
                          if (iVar26 == 0) {
                            uVar6 = *(undefined4 *)PTR_DAT_01283fd8;
                          }
                          else {
                            func_0x00e97d5c(puVar40 + -0x3c,3,iVar26);
                            uVar6 = (*(code *)**(undefined4 **)(puVar40 + -0x38))
                                              (*(undefined4 *)(puVar40 + -0x3c));
                          }
                          if (pcRam014249d8 == (code *)0x0) {
                            pcRam014249d8 =
                                 (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                          }
                          (*pcRam014249d8)(0,uVar6,0);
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
    iVar9 = func_0x00e899f0();
    *(undefined4 *)(puVar40 + -0x4c) = 0x1eb5db;
    *(undefined1 **)(puVar40 + -0x50) = puVar40 + -0x2c;
    *(System_String **)(puVar40 + -0x54) = pSVar8;
    *(MainMenuUI **)(puVar40 + -0x58) = pMVar19;
    if (cRam0141e3f8 == '\0') {
      uVar6 = func_0x00e8e7f8(10);
      *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4af);
      *(undefined4 *)PTR_DAT_0127f098 = uVar6;
      uVar6 = func_0x00e8f1d0(0x494);
      *(undefined4 *)PTR_DAT_0127f038 = uVar6;
      cRam0141e3f8 = '\x01';
    }
    *(undefined4 *)(puVar40 + -0x60) = 0;
    *(undefined4 *)(puVar40 + -100) = 0;
    *(undefined4 *)(puVar40 + -0x5c) = 0;
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
    pUVar16 = *(UserState **)(iVar9 + 0x10);
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now((System_DateTime *)(puVar40 + -0x70),(void *)0x0,(void *)0x0);
    *(undefined4 *)(puVar40 + -0x5c) = *(undefined4 *)(puVar40 + -0x68);
    *(undefined8 *)(puVar40 + -100) = *(undefined8 *)(puVar40 + -0x70);
    __this_06.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
    __this_06.ticks._ticks._0_4_ = puVar40 + -100;
    __this_06.kind = 0;
    pSVar8 = System.DateTime::ToString(__this_06,format,*(void **)(puVar40 + -0x70));
    if (pUVar16 != (UserState *)0x0) {
      UserState::SetShowMovieDate(pUVar16,pSVar8,(void *)0x0);
      if (*(UserState **)(iVar9 + 0x10) != (UserState *)0x0) {
        UserState::AddShowMovieTime(*(UserState **)(iVar9 + 0x10),(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar15 != (GameApp *)0x0) {
          GameApp::Save(pGVar15,(void *)0x0);
          return;
        }
      }
    }
    uVar43 = func_0x00e899f0();
    __this_03 = (UIDialog *)((ulonglong)uVar43 >> 0x20);
    iVar20 = (int)uVar43;
    *(undefined4 *)(puVar40 + -0x74) = 0x1eb709;
    *(undefined1 **)(puVar40 + -0x78) = puVar40 + -0x50;
    *(NetLoadingUI **)(puVar40 + -0x7c) = pNVar36;
    *(UserState **)(puVar40 + -0x80) = pUVar16;
    *(int *)(puVar40 + -0x84) = iVar9;
    *(int *)(puVar40 + -0x88) = iVar26;
    *(System_String **)(puVar40 + -0x8c) = pSVar7;
    *(UnitUI **)(puVar40 + -0x90) = ui;
    __this_02 = (UIDialog *)0x141e430;
    if (cRam0141e430 == '\0') {
      uVar6 = func_0x00e8e7f8(0x391);
      *(undefined4 *)PTR_DAT_0127ef78 = uVar6;
      uVar6 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
      uVar6 = func_0x00e8e7f8(0x132);
      *(undefined4 *)PTR_DAT_0127ca38 = uVar6;
      uVar6 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
      uVar6 = func_0x00e8f1d0(0x49d);
      *(undefined4 *)PTR_DAT_0127d408 = uVar6;
      cRam0141e430 = '\x01';
    }
    *(undefined4 *)(puVar40 + -0xa8) = 0;
    *(undefined4 *)(puVar40 + -0xa4) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar40 + -0xa0) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(puVar40 + -0x9c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (*(UIPanelX **)(iVar20 + 0x48) != (UIPanelX *)0x0) {
      __this_02 = (UIDialog *)0x0;
      UIPanelX::Clear(*(UIPanelX **)(iVar20 + 0x48),(void *)0x0);
      *(undefined4 *)(iVar20 + 0x48) = 0;
    }
    pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar22 != (Res2DManager *)0x0) {
      __this_02 = pRVar22->vUI;
    }
    iVar26 = extraout_r3_00;
    method_08 = extraout_r2_04;
    if (pRVar22 != (Res2DManager *)0x0 && __this_02 != (UIDialog *)0x0) {
      uVar23 = __this_02->m_Id;
      *(UIDialog **)(puVar40 + -0xf0) = __this_03;
      if (uVar23 < 0x18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = (UnitUI *)(__this_02->m_textShowRect).m_Height;
      __this_03 = *(UIDialog **)(iVar20 + 0x3c);
      __this_02 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(__this_02,(UIStateManager *)__this_03,2,(void *)0x0);
      *(UIDialog **)(iVar20 + 0x48) = __this_02;
      if (__this_02 != (UIDialog *)0x0) {
        UIDialog::Create(__this_02,(void *)0x0);
        *(char *)(iVar20 + 0x4c) = (char)extraout_r3_00;
        if (*(int *)(iVar20 + 0x48) != 0) {
          func_0x00e97d5c(puVar40 + -0x98,0xe);
          (*(code *)**(undefined4 **)(puVar40 + -0x94))(*(undefined4 *)(puVar40 + -0x98));
          __this_02 = (UIDialog *)PTR_DAT_0127e7f0;
          __this_03 = *(UIDialog **)(iVar20 + 0x48);
          iVar9 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)__this_02;
          }
          if (__this_03 != (UIDialog *)0x0) {
            __this_02 = (UIDialog *)0x0;
            bVar30 = *(byte *)(*(int *)(iVar9 + 0x50) + 0x2a);
            *(uint *)(puVar40 + -0x104) = (uint)*(byte *)(*(int *)(iVar9 + 0x50) + 0x2b);
            *(undefined4 *)(puVar40 + -0x100) = 0;
            UIDialog::AddBGFrame(__this_03,ui,0,bVar30,puVar40[-0x104],*(void **)(puVar40 + -0x100))
            ;
            if (ui != (UnitUI *)0x0) {
              __this_03 = *(UIDialog **)(iVar20 + 0x48);
              *(undefined4 *)(puVar40 + -0x104) = 3;
              *(undefined4 *)(puVar40 + -0x100) = 0;
              UVar42 = UnitUI::GetModulePositionRect
                                 ((UnitUI *)(puVar40 + -0xb8),(int)ui,0,0,
                                  *(void **)(puVar40 + -0x104));
              if (__this_03 != (UIDialog *)0x0) {
                *(undefined4 *)(puVar40 + -0x104) = *(undefined4 *)(puVar40 + -0xac);
                *(UnitUI **)(puVar40 + -0x100) = ui;
                *(undefined4 *)(puVar40 + -0xfc) = 1;
                *(undefined4 **)(puVar40 + -0xf8) = extraout_r2_04;
                *(undefined4 *)(puVar40 + -0xf4) = 0;
                UIDialog::AddBGImage
                          (__this_03,UVar42,*(UnitUI **)(puVar40 + -0xb8),*(int *)(puVar40 + -0xb4),
                           (byte)*(undefined4 *)(puVar40 + -0xb0),*(void **)(puVar40 + -0x104));
                method_08 = (undefined4 *)PTR_DAT_0127ca38;
                __this_02 = *(UIDialog **)PTR_DAT_0127ca38;
                func_0x00e87108(__this_02);
                iVar26 = func_0x00e860a0(__this_02,2);
                if (iVar26 != 0) {
                  uVar23 = *(uint *)(iVar26 + 0xc);
                  if (uVar23 == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar23 = *(uint *)(iVar26 + 0xc);
                  }
                  *(undefined1 *)(iVar26 + 0x10) = 1;
                  if (uVar23 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)(iVar26 + 0x11) = 5;
                  __this_02 = (UIDialog *)*method_08;
                  func_0x00e87108(__this_02);
                  __this_03 = (UIDialog *)func_0x00e860a0(__this_02,2);
                  if (__this_03 != (UIDialog *)0x0) {
                    pvVar5 = (void *)__this_03->m_Id;
                    if (pvVar5 == (void *)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      pvVar5 = (void *)__this_03->m_Id;
                    }
                    *(undefined1 *)&(__this_03->m_Rect).m_XMin = 2;
                    if (pvVar5 < (void *)0x2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 **)(puVar40 + -0xec) = method_08;
                    *(undefined1 *)((int)&(__this_03->m_Rect).m_XMin + 1) = 6;
                    pUVar24 = *(UIDialog **)(iVar20 + 0x48);
                    if (pUVar24 != (UIDialog *)0x0) {
                      method_08 = (undefined4 *)0x0;
                      __this_02 = (UIDialog *)0x4;
                      *(undefined4 *)(puVar40 + -0x104) = 4;
                      *(int *)(puVar40 + -0x100) = iVar26;
                      *(undefined4 *)(puVar40 + -0xfc) = 0;
                      UIDialog::AddButton(pUVar24,0,0,ui,*(int *)(puVar40 + -0x104),
                                          *(void **)(puVar40 + -0x100),*(void **)(puVar40 + -0xfc));
                      pUVar24 = *(UIDialog **)(iVar20 + 0x48);
                      if (pUVar24 != (UIDialog *)0x0) {
                        *(undefined4 *)(puVar40 + -0x104) = 4;
                        *(UIDialog **)(puVar40 + -0x100) = __this_03;
                        *(undefined4 *)(puVar40 + -0xfc) = 0;
                        UIDialog::AddButton(pUVar24,0,1,ui,*(int *)(puVar40 + -0x104),
                                            *(void **)(puVar40 + -0x100),*(void **)(puVar40 + -0xfc)
                                           );
                        pUVar24 = *(UIDialog **)(iVar20 + 0x48);
                        *(undefined4 *)(puVar40 + -0x104) = 5;
                        *(undefined4 *)(puVar40 + -0x100) = 0;
                        UVar42 = UnitUI::GetModulePositionRect
                                           ((UnitUI *)(puVar40 + -200),(int)ui,0,0,
                                            *(void **)(puVar40 + -0x104));
                        __this_02 = (UIDialog *)0x0;
                        if (pUVar24 != (UIDialog *)0x0) {
                          *(undefined4 *)(puVar40 + -0x104) = *(undefined4 *)(puVar40 + -0xc0);
                          *(undefined4 *)(puVar40 + -0x100) = *(undefined4 *)(puVar40 + -0xbc);
                          *(undefined4 *)(puVar40 + -0xfc) = 0;
                          UIDialog::SetButtonPosition(pUVar24,0,UVar42,*(void **)(puVar40 + -200));
                          __this_03 = *(UIDialog **)(puVar40 + -0xec);
                          __this_02 = __this_03->klass;
                          func_0x00e87108(__this_02);
                          iVar26 = func_0x00e860a0(__this_02,2);
                          if (iVar26 != 0) {
                            if (*(uint *)(iVar26 + 0xc) < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)(iVar26 + 0x11) = 3;
                            __this_02 = __this_03->klass;
                            func_0x00e87108(__this_02);
                            __this_03 = (UIDialog *)func_0x00e860a0(__this_02,2);
                            if (__this_03 != (UIDialog *)0x0) {
                              pvVar5 = (void *)__this_03->m_Id;
                              if (pvVar5 == (void *)0x0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                pvVar5 = (void *)__this_03->m_Id;
                              }
                              *(undefined1 *)&(__this_03->m_Rect).m_XMin = 2;
                              if (pvVar5 < (void *)0x2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              *(undefined1 *)((int)&(__this_03->m_Rect).m_XMin + 1) = 4;
                              pUVar24 = *(UIDialog **)(iVar20 + 0x48);
                              if (pUVar24 != (UIDialog *)0x0) {
                                method_08 = (undefined4 *)0x0;
                                *(undefined4 *)(puVar40 + -0x104) = 4;
                                *(int *)(puVar40 + -0x100) = iVar26;
                                *(undefined4 *)(puVar40 + -0xfc) = 0;
                                UIDialog::AddButton(pUVar24,1,0,ui,*(int *)(puVar40 + -0x104),
                                                    *(void **)(puVar40 + -0x100),
                                                    *(void **)(puVar40 + -0xfc));
                                pUVar24 = *(UIDialog **)(iVar20 + 0x48);
                                if (pUVar24 != (UIDialog *)0x0) {
                                  iVar26 = 4;
                                  *(undefined4 *)(puVar40 + -0x104) = 4;
                                  *(UIDialog **)(puVar40 + -0x100) = __this_03;
                                  *(undefined4 *)(puVar40 + -0xfc) = 0;
                                  UIDialog::AddButton(pUVar24,1,1,ui,*(int *)(puVar40 + -0x104),
                                                      *(void **)(puVar40 + -0x100),
                                                      *(void **)(puVar40 + -0xfc));
                                  pUVar24 = *(UIDialog **)(iVar20 + 0x48);
                                  *(undefined4 *)(puVar40 + -0x104) = 6;
                                  *(undefined4 *)(puVar40 + -0x100) = 0;
                                  UVar42 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)(puVar40 + -0xd8),(int)ui,0,0,
                                                      *(void **)(puVar40 + -0x104));
                                  __this_02 = (UIDialog *)0x0;
                                  if (pUVar24 != (UIDialog *)0x0) {
                                    *(undefined4 *)(puVar40 + -0x104) =
                                         *(undefined4 *)(puVar40 + -0xd0);
                                    *(undefined4 *)(puVar40 + -0x100) =
                                         *(undefined4 *)(puVar40 + -0xcc);
                                    *(undefined4 *)(puVar40 + -0xfc) = 0;
                                    UIDialog::SetButtonPosition
                                              (pUVar24,1,UVar42,*(void **)(puVar40 + -0xd8));
                                    *(undefined4 *)(puVar40 + -0x104) = 4;
                                    *(undefined4 *)(puVar40 + -0x100) = 0;
                                    UVar42 = UnitUI::GetModulePositionRect
                                                       ((UnitUI *)(puVar40 + -0xe8),(int)ui,0,0,
                                                        *(void **)(puVar40 + -0x104));
                                    method_08 = (undefined4 *)(puVar40 + -0xa8);
                                    *method_08 = ((UnitUI *)(puVar40 + -0xe8))->klass;
                                    *(undefined4 *)(puVar40 + -0xa4) =
                                         *(undefined4 *)(puVar40 + -0xe4);
                                    *(undefined4 *)(puVar40 + -0xa0) =
                                         *(undefined4 *)(puVar40 + -0xe0);
                                    *(undefined4 *)(puVar40 + -0x9c) =
                                         *(undefined4 *)(puVar40 + -0xdc);
                                    pUVar24 = *(UIDialog **)(iVar20 + 0x48);
                                    UVar42.m_XMin = UnityEngine.Rect::get_x(UVar42,method_08);
                                    UVar42.m_YMin = (float)extraout_var._0_4_;
                                    UVar42.m_Width = (float)extraout_var._4_4_;
                                    UVar42.m_Height = (float)extraout_var._8_4_;
                                    __this_04.m_XMin = UnityEngine.Rect::get_y(UVar42,method_08);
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
                                    iVar26 = extraout_r0_03;
                                    ui = method_00;
                                    if (pUVar24 != (UIDialog *)0x0) {
                                      color._8_8_ = extraout_var_02._4_8_;
                                      color.g = x;
                                      color.r = x;
                                      *(undefined4 *)(puVar40 + -0x100) = 0;
                                      *(float *)(puVar40 + -0x104) = x;
                                      UIDialog::SetTextShowRect
                                                (pUVar24,x,x,extraout_var_02._4_4_,
                                                 extraout_var_02._8_4_,method_00);
                                      __this_02 = (UIDialog *)PTR_DAT_0127ccd8;
                                      __this_03 = *(UIDialog **)(iVar20 + 0x48);
                                      iVar9 = *(int *)PTR_DAT_0127ccd8;
                                      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar9 + 0x60) == 0)) {
                                        color.r = (float)func_0x00e97f1c();
                                        color.g = (float)extraout_var_03._0_4_;
                                        color.b = (float)extraout_var_03._4_4_;
                                        color.a = (float)extraout_var_03._8_4_;
                                        iVar9 = *(int *)__this_02;
                                      }
                                      if (__this_03 != (UIDialog *)0x0) {
                                        iVar9 = *(int *)(iVar9 + 0x50);
                                        __this_02 = (UIDialog *)0x0;
                                        alignment = *(int *)(iVar9 + 0x154);
                                        iVar26 = *(int *)(iVar9 + 0x15c);
                                        uVar6 = *(undefined4 *)(iVar9 + 0x160);
                                        pSVar8 = *(System_String **)PTR_DAT_0127d408;
                                        *(undefined4 *)(puVar40 + -0x104) =
                                             *(undefined4 *)(iVar9 + 0x158);
                                        *(int *)(puVar40 + -0x100) = iVar26;
                                        *(undefined4 *)(puVar40 + -0xfc) = uVar6;
                                        *(undefined4 *)(puVar40 + -0xf8) = 0;
                                        *(undefined4 *)(puVar40 + -0xf4) = 0;
                                        UIDialog::SetText(__this_03,pSVar8,
                                                          *(System_String **)(puVar40 + -0xf0),color
                                                          ,alignment,*(void **)(puVar40 + -0x104));
                                        if (*(UIDialog **)(iVar20 + 0x48) != (UIDialog *)0x0) {
                                          UIDialog::SetBlock(*(UIDialog **)(iVar20 + 0x48),false,
                                                             (void *)0x0);
                                          uVar6 = *(undefined4 *)(iVar20 + 0x48);
                                          func_0x00e97d5c(puVar40 + -0x98,0xf,iVar20);
                                          (*(code *)**(undefined4 **)(puVar40 + -0x94))
                                                    (*(undefined4 *)(puVar40 + -0x98),uVar6);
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
    *(undefined4 *)(puVar40 + -0x108) = 0x1ebb71;
    *(undefined1 **)(puVar40 + -0x10c) = puVar40 + -0x78;
    *(int *)(puVar40 + -0x110) = iVar26;
    *(UIDialog **)(puVar40 + -0x114) = __this_03;
    *(UIDialog **)(puVar40 + -0x118) = __this_02;
    *(undefined4 **)(puVar40 + -0x11c) = method_08;
    *(int *)(puVar40 + -0x120) = iVar20;
    *(UnitUI **)(puVar40 + -0x124) = ui;
    if (cRam0141e3ec == '\0') {
      uVar6 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar6;
      uVar6 = func_0x00e8e7f8(0x6e);
      cRam0141e3ec = '\x01';
      *(undefined4 *)PTR_DAT_0127c640 = uVar6;
    }
    puVar32 = PTR_DAT_0127c380;
    iVar26 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar26 = *(int *)puVar32;
    }
    arg0 = (void *)**(undefined4 **)(iVar26 + 0x50);
    iVar26 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
    puVar18 = PTR_DAT_0127c640;
    *(short *)(puVar40 + -0x128) = (short)iVar26;
    pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,puVar40 + -0x128);
    pSVar8 = System.String::Concat((void *)0x0,arg0,pvVar5,(void *)0x0);
    iVar26 = extraout_r1_01;
    if (0 < extraout_r1_01) {
      do {
        iVar9 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
        *(short *)(puVar40 + -300) = (short)iVar9;
        pvVar5 = (void *)func_0x00e91990(*(undefined4 *)puVar18,puVar40 + -300);
        iVar9 = *(int *)puVar32;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar8 = System.String::Concat((void *)0x0,pSVar8,pvVar5,(void *)0x0);
        iVar26 = iVar26 + -1;
      } while (iVar26 != 0);
    }
    return;
  }
code_r0x001e8d54:
  uVar6 = *(undefined4 *)(puVar40 + -0x18);
  pTVar33 = *(TimeManager **)(puVar40 + -0x14);
  pSVar8 = *(System_String **)(puVar40 + -0xc);
  *(undefined4 *)(puVar40 + -4) = *(undefined4 *)(puVar40 + -4);
  *(undefined4 *)(puVar40 + -8) = *(undefined4 *)(puVar40 + -8);
  *(System_String **)(puVar40 + -0xc) = pSVar8;
  *(undefined4 *)(puVar40 + -0x10) = *(undefined4 *)(puVar40 + -0x10);
  *(TimeManager **)(puVar40 + -0x14) = pTVar33;
  *(undefined4 *)(puVar40 + -0x18) = unaff_r11;
  *(MainMenuUI **)(puVar40 + -0x1c) = pMVar38;
  *(undefined4 *)(puVar40 + -0x20) = uVar6;
  if (cRam0141e3e4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xdc);
    pSVar8 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2f9);
    *(undefined4 *)PTR_DAT_0127eea8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4cd);
    *(undefined4 *)PTR_DAT_0127f110 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4ce);
    *(undefined4 *)PTR_DAT_0127f114 = uVar6;
    uVar6 = func_0x00e8f1d0(900);
    *(undefined4 *)PTR_DAT_0127e61c = uVar6;
    uVar6 = func_0x00e8f1d0(0x4cf);
    *(undefined4 *)PTR_DAT_0127f118 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4d0);
    cRam0141e3e4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f11c = uVar6;
  }
  iVar26 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar26 == 0xb) {
    return;
  }
  iVar26 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar26 == 8) {
    pNVar36 = (NetLoadingUI *)Prime31.GameCenterBinding::playerAlias((void *)0x0,(void *)0x0);
    puVar32 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar2,(System_String *)pNVar36,(void *)0x0);
      pMVar38 = (MainMenuUI *)PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar7 = System.String::Concat
                         ((void *)0x0,*(System_String **)PTR_DAT_0127f110,(System_String *)pNVar36,
                          (void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar7,(void *)0x0);
      if (pMVar19->netLoadingUI != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(pMVar19->netLoadingUI,0x1e,method_03);
        pSVar8 = (System_String *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar15 != (GameApp *)0x0) &&
           (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 != (UserState *)0x0)) {
          iVar26 = UserState::GetMithril(pUVar16,(void *)0x0);
          pTVar33 = (TimeManager *)PTR_DAT_0127e7f0;
          pNVar36 = pMVar19->netLoadingUI;
          iVar9 = *(int *)PTR_DAT_0127e7f0;
          if (iVar26 < 20000) {
            if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)pTVar33;
            }
            if (pNVar36 != (NetLoadingUI *)0x0) {
              iVar26 = 2;
              bVar30 = *(byte *)(*(int *)(iVar9 + 0x50) + 0xb);
              bVar27 = *(byte *)(*(int *)(iVar9 + 0x50) + 0x2e);
LAB_001e90a0:
              NetLoadingUI::SetMessage(pNVar36,iVar26,bVar27,bVar30,*(void **)(puVar40 + -0x24));
              if (((*(byte *)(*(int *)pSVar8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pSVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar15 != (GameApp *)0x0) {
                pNVar3 = GameApp::CreateNetwork(pGVar15,(void *)0x0);
                pMVar19->networkMgr = pNVar3;
                pNVar36 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
                PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar36,(void *)0x0);
                pSVar8 = Prime31.GameCenterBinding::playerIdentifier((void *)0x0,(void *)0x0);
                if (pNVar36 != (NetLoadingUI *)0x0) {
                  pNVar36->m_Parent = pSVar8;
                  if (((*(byte *)(*(int *)pMVar38 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)pMVar38 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar7 = System.String::Concat
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127f114,pSVar8,
                                      (void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar7,(void *)0x0);
                  pNVar36->m_Id = (int)*(void **)PTR_DAT_0127e61c;
                  if (pMVar19->userState != (UserState *)0x0) {
                    (pNVar36->m_Rect).m_XMin = (float)pMVar19->userState->serverVersion;
                    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar15 != (GameApp *)0x0) {
                      pSVar7 = GameApp::get_UUID(pGVar15,(void *)0x0);
                      (pNVar36->m_Rect).m_YMin = (float)pSVar7;
                      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar15 != (GameApp *)0x0) &&
                         (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0),
                         pUVar16 != (UserState *)0x0)) {
                        fVar4 = (float)UserState::GetMithril(pUVar16,(void *)0x0);
                        (pNVar36->m_Rect).m_Width = fVar4;
                        (pNVar36->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                        if (pMVar19->networkMgr != (NetworkManager *)0x0) {
                          NetworkManager::SendRequest(pMVar19->networkMgr,pNVar36,(void *)0x0);
                          pTVar33 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                          if (pTVar33 != (TimeManager *)0x0) {
                            pTVar33->LastSynTime = extraout_r0;
                            if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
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
            if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)pTVar33;
            }
            if (pNVar36 != (NetLoadingUI *)0x0) {
              iVar26 = 0x17;
              bVar30 = *(byte *)(*(int *)(iVar9 + 0x50) + 0xb);
              bVar27 = *(byte *)(*(int *)(iVar9 + 0x50) + 0x2e);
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
    pNVar36 = (NetLoadingUI *)System.Environment::get_MachineName((void *)0x0,(void *)0x0);
    puVar32 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 == (Lobby *)0x0) goto LAB_001e9342;
    Lobby::SetUserName(pLVar2,(System_String *)pNVar36,(void *)0x0);
    if (pMVar19->netLoadingUI == (NetLoadingUI *)0x0) goto LAB_001e9342;
    NetLoadingUI::Show(pMVar19->netLoadingUI,0x1e,method_04);
    pSVar8 = (System_String *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar15 == (GameApp *)0x0) ||
       (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 == (UserState *)0x0))
    goto LAB_001e9342;
    iVar26 = UserState::GetMithril(pUVar16,(void *)0x0);
    pTVar33 = (TimeManager *)PTR_DAT_0127e7f0;
    pNVar36 = pMVar19->netLoadingUI;
    iVar9 = *(int *)PTR_DAT_0127e7f0;
    if (19999 < iVar26) {
      if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)pTVar33;
      }
      if (pNVar36 != (NetLoadingUI *)0x0) {
        iVar26 = 0x17;
        bVar30 = *(byte *)(*(int *)(iVar9 + 0x50) + 0xb);
        bVar27 = *(byte *)(*(int *)(iVar9 + 0x50) + 0x2e);
        goto LAB_001e9220;
      }
      goto LAB_001e9342;
    }
    if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)pTVar33;
    }
    if (pNVar36 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    iVar26 = 2;
    bVar30 = *(byte *)(*(int *)(iVar9 + 0x50) + 0xb);
    bVar27 = *(byte *)(*(int *)(iVar9 + 0x50) + 0x2e);
LAB_001e9220:
    NetLoadingUI::SetMessage(pNVar36,iVar26,bVar27,bVar30,*(void **)(puVar40 + -0x24));
    if (((*(byte *)(*(int *)pSVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)pSVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar15 == (GameApp *)0x0) goto LAB_001e9342;
    pNVar3 = GameApp::CreateNetwork(pGVar15,(void *)0x0);
    pMVar19->networkMgr = pNVar3;
    pNVar36 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
    PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar36,(void *)0x0);
    puVar18 = PTR_DAT_0127e61c;
    if (pNVar36 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    pNVar36->m_Parent = *(void **)PTR_DAT_0127f11c;
    pNVar36->m_Id = (int)*(void **)puVar18;
    if (pMVar19->userState == (UserState *)0x0) goto LAB_001e9342;
    (pNVar36->m_Rect).m_XMin = (float)pMVar19->userState->serverVersion;
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar15 == (GameApp *)0x0) goto LAB_001e9342;
    pSVar7 = GameApp::get_UUID(pGVar15,(void *)0x0);
    (pNVar36->m_Rect).m_YMin = (float)pSVar7;
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar15 == (GameApp *)0x0) ||
       (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 == (UserState *)0x0))
    goto LAB_001e9342;
    fVar4 = (float)UserState::GetMithril(pUVar16,(void *)0x0);
    (pNVar36->m_Rect).m_Width = fVar4;
    (pNVar36->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
    if (pMVar19->networkMgr == (NetworkManager *)0x0) goto LAB_001e9342;
    NetworkManager::SendRequest(pMVar19->networkMgr,pNVar36,(void *)0x0);
    pTVar33 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (pTVar33 == (TimeManager *)0x0) goto LAB_001e9342;
    pTVar33->LastSynTime = extraout_r0_00;
    if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 != (Lobby *)0x0) goto code_r0x0018e754;
  }
  iVar26 = func_0x00e899f0();
  *(undefined4 *)(puVar40 + -0x28) = 0x1e934b;
  *(undefined1 **)(puVar40 + -0x2c) = puVar40 + -8;
  *(System_String **)(puVar40 + -0x30) = pSVar8;
  *(NetLoadingUI **)(puVar40 + -0x34) = pNVar36;
  *(TimeManager **)(puVar40 + -0x38) = pTVar33;
  *(undefined **)(puVar40 + -0x3c) = puVar32;
  pSVar8 = (System_String *)0x141e3c8;
  if (cRam0141e3c8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x7a);
    cRam0141e3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar6;
  }
  pMVar34 = (MessageBoxUI *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar15 == (GameApp *)0x0) ||
     (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 == (UserState *)0x0)) {
LAB_001e9668:
    func_0x00e899f0();
  }
  else {
    if (pUVar16->showRewardMsg == false) {
      return;
    }
    uVar6 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar6);
    pSVar8 = (System_String *)func_0x00e860a0(uVar6,5);
    if (pSVar8 == (System_String *)0x0) goto LAB_001e9668;
    if (*(int *)&pSVar8->start_char == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar33 = (TimeManager *)PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      uVar6 = 0;
    }
    else {
      iVar9 = func_0x00e87760(*(undefined4 *)((int)pSVar8->klass + 0x18),
                              **(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar9 != 1) goto LAB_001e9670;
      uVar6 = pTVar33->klass;
    }
    *(undefined4 *)((int)&pSVar8[1].klass + 2) = uVar6;
    if (((*(byte *)(*(int *)pMVar34 + 0xad) & 1) != 0) && (*(int *)(*(int *)pMVar34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar15 == (GameApp *)0x0) ||
       (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 == (UserState *)0x0))
    goto LAB_001e9668;
    *(int *)(puVar40 + -0x48) = pUVar16->rewardNumber;
    pMVar34 = (MessageBoxUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar40 + -0x48);
    if (*(uint *)&pSVar8->start_char < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar34 != (MessageBoxUI *)0x0) &&
       (iVar9 = func_0x00e87760(*(undefined4 *)((int)pSVar8->klass + 0x18),pMVar34->klass),
       iVar9 == 0)) goto LAB_001e9670;
    *(MessageBoxUI **)((int)&pSVar8[1].monitor + 2) = pMVar34;
    if (*(uint *)&pSVar8->start_char < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar33 = (TimeManager *)PTR_DAT_0127f0d8;
    if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
      uVar6 = 0;
    }
    else {
      iVar9 = func_0x00e87760(*(undefined4 *)((int)pSVar8->klass + 0x18),
                              **(undefined4 **)PTR_DAT_0127f0d8);
      if (iVar9 != 1) goto LAB_001e9670;
      uVar6 = pTVar33->klass;
    }
    *(undefined4 *)((int)&pSVar8[1].length + 2) = uVar6;
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar15 == (GameApp *)0x0) ||
       (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 == (UserState *)0x0))
    goto LAB_001e9668;
    pMVar34 = pUVar16->rewardAdsName;
    if (*(uint *)&pSVar8->start_char < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar34 != (MessageBoxUI *)0x0) &&
       (iVar9 = func_0x00e87760(*(undefined4 *)((int)pSVar8->klass + 0x18),pMVar34->klass),
       iVar9 == 0)) goto LAB_001e9670;
    pSVar8[2].klass = pMVar34;
    if (*(uint *)&pSVar8->start_char < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar33 = (TimeManager *)PTR_DAT_0127c8e8;
    if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
      pvVar5 = (void *)0x0;
    }
    else {
      iVar9 = func_0x00e87760(*(undefined4 *)((int)pSVar8->klass + 0x18),
                              **(undefined4 **)PTR_DAT_0127c8e8);
      if (iVar9 != 1) goto LAB_001e9670;
      pvVar5 = pTVar33->klass;
    }
    pSVar8[2].monitor = pvVar5;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat((void *)0x0,pSVar8,(void *)0x0);
    pTVar33 = (TimeManager *)PTR_DAT_0127e7f0;
    pMVar34 = *(MessageBoxUI **)(iVar26 + 0x58);
    iVar9 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)pTVar33;
    }
    if ((pMVar34 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar34,pSVar8,*(byte *)(*(int *)(iVar9 + 0x50) + 0x2f),
                   *(byte *)(*(int *)(iVar9 + 0x50) + 0x1c),*(void **)(puVar40 + -0x4c)),
       *(int *)(iVar26 + 0x58) != 0)) {
      func_0x00e97d5c(puVar40 + -0x44,0xe);
      (*(code *)**(undefined4 **)(puVar40 + -0x40))(*(undefined4 *)(puVar40 + -0x44));
      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar15 != (GameApp *)0x0) {
        pTVar33 = (TimeManager *)0x0;
        pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0);
        if (pUVar16 != (UserState *)0x0) {
          pUVar16->showRewardMsg = false;
          return;
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001e9670:
  func_0x00e89c8c();
  iVar9 = func_0x001c50f0();
  *(undefined4 *)(puVar40 + -0x50) = 0x1e9679;
  *(undefined1 **)(puVar40 + -0x54) = puVar40 + -0x2c;
  *(MessageBoxUI **)(puVar40 + -0x58) = pMVar34;
  *(System_String **)(puVar40 + -0x5c) = pSVar8;
  *(TimeManager **)(puVar40 + -0x60) = pTVar33;
  *(MainMenuUI **)(puVar40 + -100) = pMVar38;
  *(int *)(puVar40 + -0x68) = iVar26;
  if (cRam0141e3c4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    cRam0141e3c4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar15 != (GameApp *)0x0) {
    pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0);
    cVar1 = '\0';
    if (pUVar16 != (UserState *)0x0) {
      cVar1 = pUVar16->showPromotion;
    }
    if (pUVar16 == (UserState *)0x0 || cVar1 == '\0') {
      return;
    }
    if (*(UIControl **)(iVar9 + 0x58) != (UIControl *)0x0) {
      bVar39 = UIControl::get_Visible(*(UIControl **)(iVar9 + 0x58),(void *)0x0);
      puVar32 = PTR_DAT_0127e7f0;
      if (bVar39) {
        return;
      }
      if (pUVar16->m_promotion != (Promotion *)0x0) {
        pMVar34 = *(MessageBoxUI **)(iVar9 + 0x58);
        pSVar8 = pUVar16->m_promotion->m_msg;
        iVar26 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)puVar32;
        }
        if ((pMVar34 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      (pMVar34,pSVar8,*(byte *)(*(int *)(iVar26 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar26 + 0x50) + 0x20),*(void **)(puVar40 + -0x74)),
           *(int *)(iVar9 + 0x58) != 0)) {
          func_0x00e97d5c(puVar40 + -0x70,0xe);
          (*(code *)**(undefined4 **)(puVar40 + -0x6c))(*(undefined4 *)(puVar40 + -0x70));
          pUVar16->showPromotion = false;
          return;
        }
      }
    }
  }
  iVar26 = func_0x00e899f0();
  *(undefined4 *)(puVar40 + -0x78) = 0x1e977f;
  *(undefined1 **)(puVar40 + -0x7c) = puVar40 + -0x54;
  if (*(int *)(iVar26 + 0x40) == 0) {
    func_0x00e899f0();
  }
  return;
}
