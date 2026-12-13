// MainMenuUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MainMenuUI__HandleEvent (MainMenuUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1e6114

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::HandleEvent
               (MainMenuUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  char cVar1;
  Lobby *pLVar2;
  System_String *pSVar3;
  int iVar4;
  NetworkManager *pNVar5;
  float fVar6;
  float extraout_r0;
  float extraout_r0_00;
  MessageBoxUI *pMVar7;
  void *pvVar8;
  undefined4 uVar9;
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
  MainMenuUI *pMVar20;
  int iVar21;
  System_String *pSVar22;
  undefined4 extraout_r0_01;
  Res2DManager *pRVar23;
  uint uVar24;
  UIDialog *pUVar25;
  UnitUI *method_00;
  UIDialog *extraout_r0_02;
  int extraout_r0_03;
  float x;
  int iVar26;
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
  MessageBoxUI *unaff_r5;
  AdsUI *pAVar33;
  UIDialog *__this_03;
  void *arg0;
  System_String *unaff_r6;
  NetLoadingUI *pNVar34;
  System_String *pSVar35;
  int *unaff_r7;
  undefined1 *puVar36;
  uint unaff_r8;
  UnitUI *ui;
  MainMenuUI *unaff_r10;
  MainMenuUI *pMVar37;
  undefined4 unaff_r11;
  undefined4 *method_08;
  undefined4 unaff_lr;
  bool bVar38;
  UnityEngine_Rect UVar39;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined8 unaff_d8;
  undefined8 uVar40;
  System_DateTime __this_06;
  
  uVar40 = CONCAT44(control,__this);
  while( true ) {
    pUVar16 = (UserState *)((ulonglong)uVar40 >> 0x20);
    pMVar20 = (MainMenuUI *)uVar40;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int **)((int)register0x00000054 + -8) = unaff_r7;
    *(System_String **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(MessageBoxUI **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined **)((int)register0x00000054 + -0x14) = unaff_r4;
    puVar36 = (undefined1 *)((int)register0x00000054 + -8);
    *(MainMenuUI **)((int)register0x00000054 + -0x18) = unaff_r10;
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x24) = unaff_d8;
    puVar31 = (undefined *)0x141e3e0;
    if (cRam0141e3e0 == '\0') {
      uVar9 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar9;
      uVar9 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
      uVar9 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
      uVar9 = func_0x00e8e7f8(0x311);
      *(undefined4 *)PTR_DAT_0127eee4 = uVar9;
      uVar9 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
      uVar9 = func_0x00e8e7f8(0x399);
      *(undefined4 *)PTR_DAT_0127ece4 = uVar9;
      uVar9 = func_0x00e8e7f8(0x3b);
      *(undefined4 *)PTR_DAT_0127c758 = uVar9;
      uVar9 = func_0x00e8f1d0(0x4cc);
      *(undefined4 *)PTR_DAT_0127f10c = uVar9;
      uVar9 = func_0x00e8f1d0(0x496);
      *(undefined4 *)PTR_DAT_0127f040 = uVar9;
      uVar9 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar9;
      uVar9 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar9;
      uVar9 = func_0x00e8f1d0(0x4c0);
      *(undefined4 *)PTR_DAT_0127f0dc = uVar9;
      uVar9 = func_0x00e8f1d0(0x4c1);
      *(undefined4 *)PTR_DAT_0127f0e0 = uVar9;
      cRam0141e3e0 = '\x01';
    }
    pUVar13 = (UserState *)PTR_DAT_0127e7f0;
    pNVar34 = (NetLoadingUI *)PTR_DAT_0127cb14;
    if (pUVar16 == (UserState *)pMVar20->soloBtn) {
      pNVar34 = method;
      if (pMVar20->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x2c),7);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x28))
                  (*(undefined4 *)((int)register0x00000054 + -0x2c));
        pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pUVar16 = (UserState *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar31 = (undefined *)0x0;
        if (pAVar12 != (AudioManager *)0x0) {
          AudioManager::PlaySound
                    (pAVar12,(System_String *)**(undefined4 **)(*(int *)pUVar16 + 0x50),(void *)0x0)
          ;
          puVar31 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar15 != (GameApp *)0x0) {
            pNVar5 = GameApp::GetNetworkManager(pGVar15,(void *)0x0);
            if (pNVar5 != (NetworkManager *)0x0) {
              if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar15 == (GameApp *)0x0) goto LAB_001eb084;
              GameApp::DestoryNetWork(pGVar15,(void *)0x0);
            }
            if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar15 != (GameApp *)0x0) &&
               (pUVar13 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar13 != (UserState *)0x0))
            {
              bVar38 = UserState::GetFirstLunchApp(pUVar13,(void *)0x0);
              if (bVar38) {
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
    if (pUVar16 == (UserState *)pMVar20->coopBtn) break;
    pUVar10 = (UserState *)pMVar20->guardBtn;
    bVar38 = pUVar16 == pUVar10;
    if (!bVar38) {
      pUVar10 = (UserState *)pMVar20->vsBtn;
    }
    if (bVar38 || pUVar16 == pUVar10) {
      return;
    }
    if (pUVar16 == (UserState *)pMVar20->navigationMenu) {
      switch(command) {
      case 0:
        pUVar17 = pMVar20->stateMgr;
        pUVar28 = (UIManager *)0x0;
        if (pUVar17 != (UIStateManager *)0x0) {
          pUVar28 = pUVar17->m_UIManager;
        }
        pNVar34 = method;
        if (pUVar17 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
          bVar38 = false;
code_r0x001ea8d0:
          UIManager::SetEnable(pUVar28,bVar38,(void *)0x0);
          switch(command) {
          case 2:
            goto code_r0x001ea8e8;
          case 3:
            goto code_r0x001ea8fc;
          case 4:
            goto code_r0x001ea910;
          case 5:
            goto code_r0x001ea924;
          default:
            goto LAB_001ea468;
          }
        }
        break;
      case 1:
        pUVar17 = pMVar20->stateMgr;
        pUVar28 = (UIManager *)0x0;
        if (pUVar17 != (UIStateManager *)0x0) {
          pUVar28 = pUVar17->m_UIManager;
        }
        pNVar34 = method;
        if (pUVar17 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
          bVar38 = true;
          goto code_r0x001ea8d0;
        }
        break;
      case 2:
code_r0x001ea8e8:
        pUVar17 = pMVar20->stateMgr;
        pNVar34 = method;
        if (pUVar17 != (UIStateManager *)0x0) {
LAB_001ea8f2:
          *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
          iVar26 = 4;
LAB_001ea936:
          UIStateManager::FrGoToPhase
                    (pUVar17,iVar26,false,false,*(bool *)((int)register0x00000054 + -0x34),
                     *(void **)((int)register0x00000054 + -0x30));
LAB_001ea468:
          return;
        }
        break;
      case 3:
code_r0x001ea8fc:
        pUVar17 = pMVar20->stateMgr;
        pNVar34 = method;
        if (pUVar17 != (UIStateManager *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
          iVar26 = 3;
          goto LAB_001ea936;
        }
        break;
      case 4:
code_r0x001ea910:
        pUVar17 = pMVar20->stateMgr;
        pNVar34 = method;
        if (pUVar17 != (UIStateManager *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
          iVar26 = 8;
          goto LAB_001ea936;
        }
        break;
      case 5:
code_r0x001ea924:
        pUVar17 = pMVar20->stateMgr;
        pNVar34 = method;
        if (pUVar17 != (UIStateManager *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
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
      uVar9 = 0x1eb095;
      pMVar19 = (MainMenuUI *)func_0x00e899f0();
      pMVar37 = pMVar20;
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x34);
      goto code_r0x001eb094;
    }
    pUVar10 = (UserState *)pMVar20->msgUI;
    if (pUVar16 != pUVar10) {
      if (pUVar16 == (UserState *)pMVar20->netLoadingUI) {
        if ((System_String *)command == (System_String *)0x0) {
          pMVar20->logining = false;
          return;
        }
        return;
      }
      if (pUVar16 == (UserState *)pMVar20->giftUI) {
        if ((System_String *)command != (System_String *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pUVar13 = pUVar16;
        pNVar34 = method;
        if (pGVar15 == (GameApp *)0x0) {
LAB_001eb080:
          func_0x00e899f0();
          pUVar16 = pUVar13;
          goto LAB_001eb084;
        }
        pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0);
        puVar31 = PTR_DAT_0127ccd8;
        iVar26 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)puVar31;
        }
        pNVar34 = *(NetLoadingUI **)(*(int *)(iVar26 + 0x50) + 0x30);
        if (pNVar34 == (NetLoadingUI *)0x0) goto LAB_001eb084;
        uVar40 = FPToFixed(CONCAT44(method,method),0,0,3,0x20);
        puVar31 = (undefined *)uVar40;
        if ((undefined *)pNVar34->m_Id <= puVar31) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pUVar16 == (UserState *)0x0) goto LAB_001eb084;
        pvVar8 = (void *)(&(pNVar34->m_Rect).m_XMin)[(int)puVar31];
        if (3.0 <= (float)method) {
          UserState::AddMithril(pUVar16,(int)pvVar8,(void *)0x0);
        }
        else {
          UserState::AddCash(pUVar16,(int)pvVar8,(void *)0x0);
        }
        puVar18 = puVar31 + 1;
        UserState::SetTimeSpan
                  (pUVar16,(char)puVar18 +
                           ((char)((ulonglong)((longlong)(int)puVar18 * 0x66666667) >> 0x21) -
                           (char)((int)puVar18 >> 0x1f)) * -5,(void *)0x0);
        __this_01 = (StartMenuScript *)pMVar20->stateMgr;
        if (__this_01 == (StartMenuScript *)0x0) goto LAB_001eb084;
        pNVar34 = (NetLoadingUI *)(uint)*(byte *)((int)__this_01->klass + 0xa8);
        pNVar30 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        if (((pNVar34 < pNVar30) ||
            (*(int *)(*(int *)((int)__this_01->klass + 0x58) + (int)pNVar30 * 4 + -4) !=
             *(int *)PTR_DAT_0127eee4)) || (__this_01 == (StartMenuScript *)0x0)) goto LAB_001eb084;
        StartMenuScript::UpLoadDataLogic(__this_01,(void *)0x0);
        if (pMVar20->giftUI != (UIGift *)0x0) goto LAB_001eab24;
        goto LAB_001eb088;
      }
      if (pUVar16 == (UserState *)pMVar20->facebookImg) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar15 != (GameApp *)0x0) {
          bVar38 = GameApp::IsConnectedToInternet(pGVar15,(void *)0x0);
          puVar31 = PTR_DAT_0127ccd8;
          if (!bVar38) {
            return;
          }
          iVar26 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar26 = *(int *)puVar31;
          }
          UnityEngine.Application::OpenURL
                    ((void *)0x0,*(System_String **)(*(int *)(iVar26 + 0x50) + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)pNVar34 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pNVar34 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar15 != (GameApp *)0x0) &&
             (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 != (UserState *)0x0)) {
            bVar38 = UserState::GetFacebook(pUVar16,(void *)0x0);
            if (bVar38) {
              return;
            }
            UserState::AddMithril(pUVar16,3,(void *)0x0);
            UserState::SetFacebook(pUVar16,true,(void *)0x0);
            if (((*(byte *)(*(int *)pNVar34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pNVar34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar15 != (GameApp *)0x0) {
              GameApp::Save(pGVar15,(void *)0x0);
              if (pMVar20->facebookImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)pMVar20->facebookImg,false,(void *)0x0);
                pUVar14 = pMVar20->facebookImg;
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
      if (pUVar16 != (UserState *)pMVar20->twitterImg) {
        if (pUVar16 != (UserState *)pMVar20->freeGotMithrilImg) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0xc) =
               *(undefined4 *)((int)register0x00000054 + -0x10);
          *(undefined4 *)((int)register0x00000054 + -0x10) =
               *(undefined4 *)((int)register0x00000054 + -0x14);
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
        pNVar34 = method;
        if (pGVar15 != (GameApp *)0x0) {
          bVar38 = GameApp::IsConnectedToInternet(pGVar15,(void *)0x0);
          if (bVar38) {
            pNVar34 = (NetLoadingUI *)pMVar20->stateMgr;
            pUVar16 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ece4);
            AdsUI::_ctor((AdsUI *)pUVar16,(UIStateManager *)pNVar34,method_05);
            pMVar20->adsui = (AdsUI *)pUVar16;
            if (pUVar16 != (UserState *)0x0) {
              AdsUI::Create((AdsUI *)pUVar16,method_01);
              pUVar17 = pMVar20->stateMgr;
              pUVar28 = extraout_r2_00;
              if (pUVar17 != (UIStateManager *)0x0) {
                pUVar28 = pUVar17->m_UIPopupManager;
              }
              if (pUVar17 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
                pAVar33 = pMVar20->adsui;
                func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x2c),6);
                (*(code *)**(undefined4 **)((int)register0x00000054 + -0x28))
                          (*(undefined4 *)((int)register0x00000054 + -0x2c),pAVar33);
                if (pMVar20->adsui == (AdsUI *)0x0) {
                  func_0x00e899f0();
                  goto LAB_001eaa40;
                }
LAB_001eacf8:
                uVar9 = 0xe;
                goto LAB_001eacfc;
              }
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar35 = UIConstant::GetMessage((void *)0x0,0x28,(void *)0x0);
            if (pSVar35 != (System_String *)0x0) {
              pUVar16 = (UserState *)
                        System.String::Replace
                                  (pSVar35,*(System_String **)PTR_DAT_0127f0c8,
                                   *(System_String **)PTR_DAT_0127c910,(void *)0x0);
              puVar31 = PTR_DAT_0127e7f0;
              pNVar34 = (NetLoadingUI *)pMVar20->msgUI;
              iVar26 = *(int *)PTR_DAT_0127e7f0;
              if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar26 = *(int *)puVar31;
              }
              if (pNVar34 != (NetLoadingUI *)0x0) {
                MessageBoxUI::CreateConfirm
                          ((MessageBoxUI *)pNVar34,(System_String *)pUVar16,
                           *(byte *)(*(int *)(iVar26 + 0x50) + 0x2c),
                           *(byte *)(*(int *)(iVar26 + 0x50) + 0x18),
                           *(void **)((int)register0x00000054 + -0x34));
                if (pMVar20->msgUI == (MessageBoxUI *)0x0) {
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
      bVar38 = GameApp::IsConnectedToInternet(pGVar15,(void *)0x0);
      puVar31 = PTR_DAT_0127ccd8;
      if (!bVar38) {
        return;
      }
      iVar26 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar26 = *(int *)puVar31;
      }
      UnityEngine.Application::OpenURL
                ((void *)0x0,*(System_String **)(*(int *)(iVar26 + 0x50) + 0x54),(void *)0x0);
      if (((*(byte *)(*(int *)pNVar34 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar34 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar15 == (GameApp *)0x0) ||
         (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 == (UserState *)0x0))
      goto LAB_001eb084;
      bVar38 = UserState::GetTwitter(pUVar16,(void *)0x0);
      if (bVar38) {
        return;
      }
      UserState::AddMithril(pUVar16,3,(void *)0x0);
      UserState::SetTwitter(pUVar16,true,(void *)0x0);
      if (((*(byte *)(*(int *)pNVar34 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar34 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar15 == (GameApp *)0x0) goto LAB_001eb084;
      GameApp::Save(pGVar15,(void *)0x0);
      if (pMVar20->twitterImg == (UIImage *)0x0) goto LAB_001eb084;
      UIControl::set_Visible((UIControl *)pMVar20->twitterImg,false,(void *)0x0);
      pUVar14 = pMVar20->twitterImg;
      if (pUVar14 != (UIImage *)0x0) goto UIControl_set_Enable;
      goto LAB_001eb090;
    }
    pNVar34 = method;
    if (pUVar10 == (UserState *)0x0) goto LAB_001eb084;
    pNVar34 = (NetLoadingUI *)(uint)*(byte *)&pUVar10->stageState;
    iVar26 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar26 = *(int *)pUVar13;
    }
    iVar4 = *(int *)(iVar26 + 0x50);
    if (pNVar34 != (NetLoadingUI *)(uint)*(byte *)(iVar4 + 5)) {
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar26 = *(int *)pUVar13;
        iVar4 = *(int *)(iVar26 + 0x50);
      }
      if (pNVar34 == (NetLoadingUI *)(uint)*(byte *)(iVar4 + 0x11)) {
        pUVar13 = (UserState *)pMVar20->stateMgr;
        if (pUVar13 == (UserState *)0x0) {
LAB_001eaa40:
          pUVar16 = (UserState *)0x0;
        }
        else {
          pNVar34 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar13->klass + 0xa8);
          pNVar30 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
          pUVar16 = (UserState *)0x0;
          if ((pNVar30 <= pNVar34) &&
             (*(int *)(*(int *)((int)pUVar13->klass + 0x58) + (int)pNVar30 * 4 + -4) ==
              *(int *)PTR_DAT_0127eee4)) {
            pUVar16 = pUVar13;
          }
        }
        if ((System_String *)command == (System_String *)0xa) {
          if (pUVar16 != (UserState *)0x0) {
            __this_00 = StartMenuScript::GetUserData((StartMenuScript *)pUVar16,(void *)0x0);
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
            StartMenuScript::ClearUserData((StartMenuScript *)pUVar16,(void *)0x0);
            if (pMVar20->msgUI != (MessageBoxUI *)0x0) goto LAB_001eac2a;
          }
        }
        goto LAB_001eb084;
      }
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar26 = *(int *)pUVar13;
        iVar4 = *(int *)(iVar26 + 0x50);
      }
      if (pNVar34 != (NetLoadingUI *)(uint)*(byte *)(iVar4 + 0x10)) {
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)pUVar13;
          iVar4 = *(int *)(iVar26 + 0x50);
        }
        pUVar16 = pUVar13;
        if (pNVar34 == (NetLoadingUI *)(uint)*(byte *)(iVar4 + 0x12)) {
          if ((System_String *)command == (System_String *)0xa) {
            if (pMVar20->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x2c),0xd);
              (*(code *)**(undefined4 **)((int)register0x00000054 + -0x28))
                        (*(undefined4 *)((int)register0x00000054 + -0x2c));
              iVar26 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
              pvVar8 = extraout_r1;
              if ((iVar26 != 8) ||
                 (bVar38 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0)
                 , pvVar8 = extraout_r1_00, bVar38)) {
                LoginAsUser(pMVar20,pvVar8);
                return;
              }
              pMVar20->logining = true;
              iVar26 = *(int *)pUVar13;
              pNVar34 = pMVar20->netLoadingUI;
              if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar26 = *(int *)pUVar13;
              }
              if (pNVar34 != (NetLoadingUI *)0x0) {
                NetLoadingUI::SetMessage
                          (pNVar34,0x12,*(byte *)(*(int *)(iVar26 + 0x50) + 0x2e),
                           *(byte *)(*(int *)(iVar26 + 0x50) + 0x14),
                           *(void **)((int)register0x00000054 + -0x34));
                if (pMVar20->netLoadingUI != (NetLoadingUI *)0x0) {
                  NetLoadingUI::Show(pMVar20->netLoadingUI,6,method_06);
                  return;
                }
              }
            }
          }
          else {
            if ((System_String *)command != (System_String *)0x9) {
              return;
            }
            if (pMVar20->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x2c),0xd);
              (*(code *)**(undefined4 **)((int)register0x00000054 + -0x28))
                        (*(undefined4 *)((int)register0x00000054 + -0x2c));
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar35 = UIConstant::GetMessage((void *)0x0,0x1e,(void *)0x0);
              if (pSVar35 != (System_String *)0x0) {
                command = (int)System.String::Replace
                                         (pSVar35,*(System_String **)PTR_DAT_0127f0c8,
                                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                iVar26 = *(int *)pUVar13;
                pNVar34 = (NetLoadingUI *)pMVar20->msgUI;
                if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar26 = *(int *)pUVar13;
                }
                if ((pNVar34 != (NetLoadingUI *)0x0) &&
                   (MessageBoxUI::CreateConfirm
                              ((MessageBoxUI *)pNVar34,(System_String *)command,
                               *(byte *)(*(int *)(iVar26 + 0x50) + 0x2c),
                               *(byte *)(*(int *)(iVar26 + 0x50) + 0x13),
                               *(void **)((int)register0x00000054 + -0x34)),
                   pMVar20->msgUI != (MessageBoxUI *)0x0)) goto LAB_001eacf8;
              }
            }
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)pUVar13;
          iVar4 = *(int *)(iVar26 + 0x50);
        }
        if (pNVar34 == (NetLoadingUI *)(uint)*(byte *)(iVar4 + 0xc)) {
          if ((System_String *)command != (System_String *)0x9) {
            return;
          }
          if (pMVar20->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
LAB_001eab24:
          uVar9 = 0xd;
LAB_001eacfc:
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x2c),uVar9);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x28))
                    (*(undefined4 *)((int)register0x00000054 + -0x2c));
          return;
        }
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)pUVar13;
          iVar4 = *(int *)(iVar26 + 0x50);
        }
        uVar40 = CONCAT44(iVar4,iVar26);
        if (pNVar34 == (NetLoadingUI *)(uint)*(byte *)(iVar4 + 0xd)) {
          if ((System_String *)command != (System_String *)0x9) {
            return;
          }
          if (pMVar20->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar40 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar40 + 0xad) & 1) != 0) && (*(int *)((int)uVar40 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar40 = CONCAT44(*(undefined4 *)(*(int *)pUVar13 + 0x50),*(int *)pUVar13);
        }
        if (pNVar34 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar40 >> 0x20) + 0xe)) {
          if ((System_String *)command != (System_String *)0x9) {
            return;
          }
          if (pMVar20->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x2c),0xd);
            (*(code *)**(undefined4 **)((int)register0x00000054 + -0x28))
                      (*(undefined4 *)((int)register0x00000054 + -0x2c));
            puVar31 = PTR_DAT_0127ccd8;
            iVar26 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar26 = *(int *)puVar31;
            }
            pSVar35 = *(System_String **)(*(int *)(iVar26 + 0x50) + 0x4c);
            goto LAB_001eada2;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)uVar40 + 0xad) & 1) != 0) && (*(int *)((int)uVar40 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar40 = CONCAT44(*(undefined4 *)(*(int *)pUVar13 + 0x50),*(int *)pUVar13);
        }
        if (pNVar34 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar40 >> 0x20) + 0x13)) {
          if ((System_String *)command != (System_String *)0x9) {
            return;
          }
          if (pMVar20->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x2c),0xd);
            (*(code *)**(undefined4 **)((int)register0x00000054 + -0x28))
                      (*(undefined4 *)((int)register0x00000054 + -0x2c));
            LoginAsGuest(pMVar20,method_02);
            return;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)uVar40 + 0xad) & 1) != 0) && (*(int *)((int)uVar40 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar40 = CONCAT44(*(undefined4 *)(*(int *)pUVar13 + 0x50),*(int *)pUVar13);
        }
        if (pNVar34 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar40 >> 0x20) + 0x18)) {
          if ((System_String *)command != (System_String *)0x9) {
            return;
          }
          if (pMVar20->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar40 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar40 + 0xad) & 1) != 0) && (*(int *)((int)uVar40 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar40 = CONCAT44(*(undefined4 *)(*(int *)pUVar13 + 0x50),*(int *)pUVar13);
        }
        if (pNVar34 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar40 >> 0x20) + 0x1b)) {
          if ((System_String *)command != (System_String *)0x9) {
            return;
          }
          if (pMVar20->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar40 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar40 + 0xad) & 1) != 0) && (*(int *)((int)uVar40 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar40 = CONCAT44(*(undefined4 *)(*(int *)pUVar13 + 0x50),*(int *)pUVar13);
        }
        if (pNVar34 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar40 >> 0x20) + 0x1c)) {
          if ((System_String *)command != (System_String *)0x9) {
            return;
          }
          if (pMVar20->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar40 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar40 + 0xad) & 1) != 0) && (*(int *)((int)uVar40 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar40 = CONCAT44(*(undefined4 *)(*(int *)pUVar13 + 0x50),*(int *)pUVar13);
        }
        pvVar8 = (void *)((ulonglong)uVar40 >> 0x20);
        if (pNVar34 == (NetLoadingUI *)(uint)*(byte *)((int)pvVar8 + 0x1e)) {
          if ((System_String *)command == (System_String *)0xa) {
            ShowMovie(pMVar20,pvVar8);
            pNVar34 = (NetLoadingUI *)pMVar20->msgUI;
            command = *(int *)PTR_DAT_0127f0dc;
            if (((*(byte *)(*(int *)pUVar13 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pUVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pNVar34 == (NetLoadingUI *)0x0) goto LAB_001eb084;
            MessageBoxUI::CreateConfirmMovie
                      ((MessageBoxUI *)pNVar34,(System_String *)command,0,
                       *(byte *)(*(int *)(*(int *)pUVar13 + 0x50) + 0x1f),
                       *(void **)((int)register0x00000054 + -0x34));
            if (pMVar20->msgUI != (MessageBoxUI *)0x0) goto LAB_001eacf8;
            uVar40 = func_0x00e899f0();
            goto LAB_001eaf4c;
          }
          if ((System_String *)command != (System_String *)0x9) {
            return;
          }
          if (pMVar20->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar40 = func_0x00e899f0();
LAB_001eafc6:
          if (((*(byte *)((int)uVar40 + 0xad) & 1) != 0) && (*(int *)((int)uVar40 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar40 = CONCAT44(*(undefined4 *)(*(int *)pUVar13 + 0x50),*(int *)pUVar13);
          }
          if (pNVar34 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar40 >> 0x20) + 0xb)) {
            if ((System_String *)command != (System_String *)0x9) {
              return;
            }
            if (pMVar20->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
            func_0x00e899f0();
            command = 9;
            goto LAB_001eaff8;
          }
        }
        else {
LAB_001eaf4c:
          if (((*(byte *)((int)uVar40 + 0xad) & 1) != 0) && (*(int *)((int)uVar40 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar40 = CONCAT44(*(undefined4 *)(*(int *)pUVar13 + 0x50),*(int *)pUVar13);
          }
          if (pNVar34 != (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar40 >> 0x20) + 0x1f))
          goto LAB_001eafc6;
          if ((System_String *)command == (System_String *)0xa) {
            command = 10;
            if (pMVar20->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x2c),0xd);
              (*(code *)**(undefined4 **)((int)register0x00000054 + -0x28))
                        (*(undefined4 *)((int)register0x00000054 + -0x2c));
              puVar31 = PTR_DAT_0127ccd8;
              iVar26 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar26 = *(int *)puVar31;
              }
              pSVar35 = *(System_String **)(*(int *)(iVar26 + 0x50) + 0x5c);
LAB_001eada2:
              UnityEngine.Application::OpenURL((void *)0x0,pSVar35,(void *)0x0);
              return;
            }
            goto LAB_001eb084;
          }
LAB_001eaff8:
          if ((System_String *)command != (System_String *)0x9) {
            return;
          }
          if (pMVar20->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar40 = func_0x00e899f0();
          command = 9;
        }
        iVar26 = (int)((ulonglong)uVar40 >> 0x20);
        if (((*(byte *)((int)uVar40 + 0xad) & 1) != 0) && (*(int *)((int)uVar40 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)(*(int *)pUVar13 + 0x50);
        }
        if (pNVar34 != (NetLoadingUI *)(uint)*(byte *)(iVar26 + 0x20)) {
          return;
        }
        if ((System_String *)command == (System_String *)0x9) {
          if (pMVar20->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          func_0x00e899f0();
        }
        if ((System_String *)command != (System_String *)0xa) {
          return;
        }
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e0,(void *)0x0);
        command = 10;
        if (pMVar20->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x2c),0xd);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x28))
                  (*(undefined4 *)((int)register0x00000054 + -0x2c));
        pUVar17 = pMVar20->stateMgr;
        if (pUVar17 == (UIStateManager *)0x0) goto LAB_001eb080;
        goto LAB_001ea8f2;
      }
      pUVar13 = (UserState *)pMVar20->stateMgr;
      if (pUVar13 == (UserState *)0x0) {
LAB_001eabfa:
        pUVar16 = (UserState *)0x0;
      }
      else {
        pNVar34 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar13->klass + 0xa8);
        pNVar30 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        pUVar16 = (UserState *)0x0;
        if ((pNVar30 <= pNVar34) &&
           (*(int *)(*(int *)((int)pUVar13->klass + 0x58) + (int)pNVar30 * 4 + -4) ==
            *(int *)PTR_DAT_0127eee4)) {
          pUVar16 = pUVar13;
        }
      }
      if ((System_String *)command == (System_String *)0xa) {
        if (pUVar16 == (UserState *)0x0) goto LAB_001eb084;
        StartMenuScript::UpLoadData((StartMenuScript *)pUVar16,(void *)0x0);
      }
      else if (pUVar16 == (UserState *)0x0) goto LAB_001eb084;
      StartMenuScript::ClearUserData((StartMenuScript *)pUVar16,(void *)0x0);
      if (pMVar20->msgUI != (MessageBoxUI *)0x0) {
LAB_001eac2a:
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x2c),0xd);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x28))
                  (*(undefined4 *)((int)register0x00000054 + -0x2c));
        StartMenuScript::GotoMultiMenu((StartMenuScript *)pUVar16,(void *)0x0);
        return;
      }
      goto LAB_001eb08c;
    }
    if ((System_String *)command == (System_String *)0x9) {
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)(*(int *)pUVar13 + 0x50);
      }
      bVar29 = *(byte *)(iVar4 + 0x11);
      unaff_r6 = (System_String *)0x1b;
    }
    else {
      if ((System_String *)command != (System_String *)0xa) {
        return;
      }
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)(*(int *)pUVar13 + 0x50);
      }
      bVar29 = *(byte *)(iVar4 + 0x10);
      unaff_r6 = (System_String *)0x1a;
    }
    unaff_r8 = (uint)bVar29;
    unaff_d8 = *(undefined8 *)((int)register0x00000054 + -0x24);
    unaff_r4 = *(undefined **)((int)register0x00000054 + -0x14);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -0x10) =
         *(undefined4 *)((int)register0x00000054 + -0x10);
    *(undefined **)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) =
         *(undefined4 *)((int)register0x00000054 + -0x18);
    *(undefined4 *)((int)register0x00000054 + -0x1c) =
         *(undefined4 *)((int)register0x00000054 + -0x1c);
    unaff_r5 = (MessageBoxUI *)0x141e3dc;
    if (cRam0141e3dc == '\0') {
      uVar9 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
      uVar9 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
      uVar9 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar9;
      uVar9 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar9;
      cRam0141e3dc = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar35 = UIConstant::GetMessage((void *)0x0,(int)unaff_r6,(void *)0x0);
    if (pSVar35 != (System_String *)0x0) {
      unaff_r6 = System.String::Replace
                           (pSVar35,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      unaff_r4 = PTR_DAT_0127e7f0;
      unaff_r5 = pMVar20->msgUI;
      if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((unaff_r5 != (MessageBoxUI *)0x0) &&
         (MessageBoxUI::CreateQuery
                    (unaff_r5,unaff_r6,*(byte *)(*(int *)(*(int *)unaff_r4 + 0x50) + 0x2c),bVar29,
                     *(void **)((int)register0x00000054 + -0x28)),
         pMVar20->msgUI != (MessageBoxUI *)0x0)) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),0xe);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
                  (*(undefined4 *)((int)register0x00000054 + -0x24));
        return;
      }
    }
    iVar26 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x1ea0f1;
    unaff_r7 = (int *)((int)register0x00000054 + -0x30);
    *unaff_r7 = (int)((int)register0x00000054 + -8);
    if (*(int *)(iVar26 + 0x60) != 0) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x38),0xe);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x34))
                (*(undefined4 *)((int)register0x00000054 + -0x38));
      return;
    }
    unaff_lr = 0x1ea113;
    uVar40 = func_0x00e899f0();
    command = (int)extraout_r2;
    method = extraout_r3;
    unaff_r10 = pMVar20;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x38);
  }
  pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  puVar31 = PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar16 = (UserState *)0x0;
  pNVar34 = method;
  if (pAVar12 == (AudioManager *)0x0) goto LAB_001eb084;
  AudioManager::PlaySound
            (pAVar12,(System_String *)**(undefined4 **)(*(int *)puVar31 + 0x50),(void *)0x0);
  command = *(undefined4 *)((int)register0x00000054 + -0x1c);
  pMVar37 = *(MainMenuUI **)((int)register0x00000054 + -0x18);
  puVar31 = *(undefined **)((int)register0x00000054 + -0x14);
  pUVar16 = *(UserState **)((int)register0x00000054 + -0x10);
  pNVar34 = *(NetLoadingUI **)((int)register0x00000054 + -0xc);
  puVar36 = *(undefined1 **)((int)register0x00000054 + -8);
  uVar9 = *(undefined4 *)((int)register0x00000054 + -4);
  pMVar19 = pMVar20;
code_r0x001eb094:
  *(undefined4 *)((int)register0x00000054 + -4) = uVar9;
  *(undefined1 **)((int)register0x00000054 + -8) = puVar36;
  *(NetLoadingUI **)((int)register0x00000054 + -0xc) = pNVar34;
  *(UserState **)((int)register0x00000054 + -0x10) = pUVar16;
  *(undefined **)((int)register0x00000054 + -0x14) = puVar31;
  *(int *)((int)register0x00000054 + -0x18) = command;
  puVar31 = (undefined *)0x141e3e8;
  if (cRam0141e3e8 == '\0') {
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar9;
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
      pSVar35 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
      if (pSVar35 != (System_String *)0x0) {
        command = (int)System.String::Replace
                                 (pSVar35,*(System_String **)PTR_DAT_0127f0c8,
                                  *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        puVar31 = PTR_DAT_0127e7f0;
        pNVar34 = (NetLoadingUI *)pMVar19->msgUI;
        iVar26 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)puVar31;
        }
        if ((pNVar34 != (NetLoadingUI *)0x0) &&
           (MessageBoxUI::CreateQueryGuest
                      ((MessageBoxUI *)pNVar34,(System_String *)command,
                       *(byte *)(*(int *)(iVar26 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar26 + 0x50) + 0x12),
                       *(void **)((int)register0x00000054 + -0x24)),
           pMVar19->msgUI != (MessageBoxUI *)0x0)) {
LAB_001eb26c:
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x20),0xe);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x1c))
                    (*(undefined4 *)((int)register0x00000054 + -0x20));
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
    pSVar35 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
    if (pSVar35 == (System_String *)0x0) {
LAB_001eb284:
      func_0x00e899f0();
    }
    else {
      command = (int)System.String::Replace
                               (pSVar35,*(System_String **)PTR_DAT_0127f0c8,
                                *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      puVar31 = PTR_DAT_0127e7f0;
      pNVar34 = (NetLoadingUI *)pMVar19->msgUI;
      iVar26 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar26 = *(int *)puVar31;
      }
      if (pNVar34 == (NetLoadingUI *)0x0) goto LAB_001eb284;
      MessageBoxUI::CreateQueryGuest
                ((MessageBoxUI *)pNVar34,(System_String *)command,
                 *(byte *)(*(int *)(iVar26 + 0x50) + 0x2d),*(byte *)(*(int *)(iVar26 + 0x50) + 0x12)
                 ,*(void **)((int)register0x00000054 + -0x24));
      if (pMVar19->msgUI != (MessageBoxUI *)0x0) goto LAB_001eb26c;
    }
    iVar26 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x1eb28d;
    *(undefined1 **)((int)register0x00000054 + -0x2c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(NetLoadingUI **)((int)register0x00000054 + -0x30) = pNVar34;
    *(undefined **)((int)register0x00000054 + -0x34) = puVar31;
    *(MainMenuUI **)((int)register0x00000054 + -0x38) = pMVar19;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r11;
    *(MainMenuUI **)((int)register0x00000054 + -0x40) = pMVar37;
    *(int *)((int)register0x00000054 + -0x44) = command;
    pMVar20 = (MainMenuUI *)(uint)bRam0141e3f0;
    pvVar8 = extraout_r2_01;
    if (pMVar20 == (MainMenuUI *)0x0) {
      pNVar34 = (NetLoadingUI *)0x1;
      uVar9 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar9;
      uVar9 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
      uVar9 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
      uVar9 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
      uVar9 = func_0x00e8e7f8(0x2f9);
      *(undefined4 *)PTR_DAT_0127eea8 = uVar9;
      uVar9 = func_0x00e8f1d0(0x4d1);
      *(undefined4 *)PTR_DAT_0127f120 = uVar9;
      uVar9 = func_0x00e8f1d0(0x4d2);
      *(undefined4 *)PTR_DAT_0127f124 = uVar9;
      uVar9 = func_0x00e8f1d0(0x4cf);
      *(undefined4 *)PTR_DAT_0127f118 = uVar9;
      pMVar20 = (MainMenuUI *)func_0x00e8f1d0(0x4d3);
      bRam0141e3f0 = 1;
      *(MainMenuUI **)PTR_DAT_0127f128 = pMVar20;
      pvVar8 = extraout_r2_02;
    }
    pSVar35 = GetRandomString(pMVar20,4,pvVar8);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar3 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127f120,pSVar35,(void *)0x0);
    ui = (UnitUI *)PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar2,pSVar3,(void *)0x0);
      if (*(NetLoadingUI **)(iVar26 + 0x5c) != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(*(NetLoadingUI **)(iVar26 + 0x5c),0x1e,method_07);
        pSVar35 = (System_String *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar15 != (GameApp *)0x0) &&
           (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 != (UserState *)0x0)) {
          iVar4 = UserState::GetMithril(pUVar16,(void *)0x0);
          pMVar19 = (MainMenuUI *)PTR_DAT_0127e7f0;
          pNVar34 = *(NetLoadingUI **)(iVar26 + 0x5c);
          iVar21 = *(int *)PTR_DAT_0127e7f0;
          if (iVar4 < 20000) {
            if (((*(ushort *)(iVar21 + 0xac) & 0x100) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar21 = *(int *)pMVar19;
            }
            if (pNVar34 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar4 = 2;
            bVar29 = *(byte *)(*(int *)(iVar21 + 0x50) + 0xb);
            bVar27 = *(byte *)(*(int *)(iVar21 + 0x50) + 0x2e);
          }
          else {
            if (((*(ushort *)(iVar21 + 0xac) & 0x100) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar21 = *(int *)pMVar19;
            }
            if (pNVar34 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar4 = 0x17;
            bVar29 = *(byte *)(*(int *)(iVar21 + 0x50) + 0xb);
            bVar27 = *(byte *)(*(int *)(iVar21 + 0x50) + 0x2e);
          }
          NetLoadingUI::SetMessage
                    (pNVar34,iVar4,bVar27,bVar29,*(void **)((int)register0x00000054 + -0x48));
          if (((*(byte *)(*(int *)pSVar35 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pSVar35 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar15 != (GameApp *)0x0) {
            pNVar5 = GameApp::CreateNetwork(pGVar15,(void *)0x0);
            *(NetworkManager **)(iVar26 + 0xc) = pNVar5;
            pNVar34 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
            PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar34,(void *)0x0);
            if (pNVar34 != (NetLoadingUI *)0x0) {
              ((UnityEngine_ReferenceData *)&pNVar34->m_Parent)->instanceID = (int)pSVar3;
              pNVar34->m_Id = (int)*(void **)PTR_DAT_0127f124;
              if (*(int *)(iVar26 + 0x10) != 0) {
                (pNVar34->m_Rect).m_XMin = (float)*(void **)(*(int *)(iVar26 + 0x10) + 0xc);
                pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar15 != (GameApp *)0x0) {
                  pSVar22 = GameApp::get_UUID(pGVar15,(void *)0x0);
                  (pNVar34->m_Rect).m_YMin = (float)pSVar22;
                  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar15 != (GameApp *)0x0) &&
                     (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0),
                     pUVar16 != (UserState *)0x0)) {
                    fVar6 = (float)UserState::GetMithril(pUVar16,(void *)0x0);
                    (pNVar34->m_Rect).m_Width = fVar6;
                    (pNVar34->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                    if (*(NetworkManager **)(iVar26 + 0xc) != (NetworkManager *)0x0) {
                      NetworkManager::SendRequest
                                (*(NetworkManager **)(iVar26 + 0xc),pNVar34,(void *)0x0);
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
                          *(undefined4 *)((int)register0x00000054 + -0x28) =
                               *(undefined4 *)((int)register0x00000054 + -0x28);
                          *(undefined4 *)((int)register0x00000054 + -0x2c) =
                               *(undefined4 *)((int)register0x00000054 + -0x2c);
                          *(undefined4 *)((int)register0x00000054 + -0x30) =
                               *(undefined4 *)((int)register0x00000054 + -0x34);
                          *(undefined4 *)((int)register0x00000054 + -0x34) =
                               *(undefined4 *)((int)register0x00000054 + -0x38);
                          if (cRam01424638 == '\0') {
                            uVar9 = func_0x00e8f1d0(0x7c5,iVar26,0);
                            *(undefined4 *)PTR_DAT_01283fd8 = uVar9;
                            cRam01424638 = '\x01';
                          }
                          if (iVar26 == 0) {
                            uVar9 = *(undefined4 *)PTR_DAT_01283fd8;
                          }
                          else {
                            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),3,iVar26
                                           );
                            uVar9 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                                              (*(undefined4 *)((int)register0x00000054 + -0x3c));
                          }
                          if (pcRam014249d8 == (code *)0x0) {
                            pcRam014249d8 =
                                 (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                          }
                          (*pcRam014249d8)(0,uVar9,0);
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
    iVar4 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x4c) = 0x1eb5db;
    *(undefined1 **)((int)register0x00000054 + -0x50) =
         (undefined1 *)((int)register0x00000054 + -0x2c);
    *(System_String **)((int)register0x00000054 + -0x54) = pSVar35;
    *(MainMenuUI **)((int)register0x00000054 + -0x58) = pMVar19;
    if (cRam0141e3f8 == '\0') {
      uVar9 = func_0x00e8e7f8(10);
      *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
      uVar9 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
      uVar9 = func_0x00e8f1d0(0x4af);
      *(undefined4 *)PTR_DAT_0127f098 = uVar9;
      uVar9 = func_0x00e8f1d0(0x494);
      *(undefined4 *)PTR_DAT_0127f038 = uVar9;
      cRam0141e3f8 = '\x01';
    }
    *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
    *(undefined4 *)((int)register0x00000054 + -100) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
    pUVar16 = *(UserState **)(iVar4 + 0x10);
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now
              ((System_DateTime *)((int)register0x00000054 + -0x70),(void *)0x0,(void *)0x0);
    *(undefined4 *)((int)register0x00000054 + -0x5c) =
         *(undefined4 *)((int)register0x00000054 + -0x68);
    *(undefined8 *)((int)register0x00000054 + -100) =
         *(undefined8 *)((int)register0x00000054 + -0x70);
    __this_06.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
    __this_06.ticks._ticks._0_4_ = (undefined1 *)((int)register0x00000054 + -100);
    __this_06.kind = 0;
    pSVar35 = System.DateTime::ToString
                        (__this_06,format,*(void **)((int)register0x00000054 + -0x70));
    if (pUVar16 != (UserState *)0x0) {
      UserState::SetShowMovieDate(pUVar16,pSVar35,(void *)0x0);
      if (*(UserState **)(iVar4 + 0x10) != (UserState *)0x0) {
        UserState::AddShowMovieTime(*(UserState **)(iVar4 + 0x10),(void *)0x0);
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
    uVar40 = func_0x00e899f0();
    __this_03 = (UIDialog *)((ulonglong)uVar40 >> 0x20);
    iVar21 = (int)uVar40;
    *(undefined4 *)((int)register0x00000054 + -0x74) = 0x1eb709;
    *(undefined1 **)((int)register0x00000054 + -0x78) =
         (undefined1 *)((int)register0x00000054 + -0x50);
    *(NetLoadingUI **)((int)register0x00000054 + -0x7c) = pNVar34;
    *(UserState **)((int)register0x00000054 + -0x80) = pUVar16;
    *(int *)((int)register0x00000054 + -0x84) = iVar4;
    *(int *)((int)register0x00000054 + -0x88) = iVar26;
    *(System_String **)((int)register0x00000054 + -0x8c) = pSVar3;
    *(UnitUI **)((int)register0x00000054 + -0x90) = ui;
    __this_02 = (UIDialog *)0x141e430;
    if (cRam0141e430 == '\0') {
      uVar9 = func_0x00e8e7f8(0x391);
      *(undefined4 *)PTR_DAT_0127ef78 = uVar9;
      uVar9 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
      uVar9 = func_0x00e8e7f8(0x132);
      *(undefined4 *)PTR_DAT_0127ca38 = uVar9;
      uVar9 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
      uVar9 = func_0x00e8f1d0(0x49d);
      *(undefined4 *)PTR_DAT_0127d408 = uVar9;
      cRam0141e430 = '\x01';
    }
    *(undefined4 *)((int)register0x00000054 + -0xa8) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xa4) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)register0x00000054 + -0xa0) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)register0x00000054 + -0x9c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (*(UIPanelX **)(iVar21 + 0x48) != (UIPanelX *)0x0) {
      __this_02 = (UIDialog *)0x0;
      UIPanelX::Clear(*(UIPanelX **)(iVar21 + 0x48),(void *)0x0);
      *(undefined4 *)(iVar21 + 0x48) = 0;
    }
    pRVar23 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar23 != (Res2DManager *)0x0) {
      __this_02 = pRVar23->vUI;
    }
    iVar26 = extraout_r3_00;
    method_08 = extraout_r2_03;
    if (pRVar23 != (Res2DManager *)0x0 && __this_02 != (UIDialog *)0x0) {
      uVar24 = __this_02->m_Id;
      *(UIDialog **)((int)register0x00000054 + -0xf0) = __this_03;
      if (uVar24 < 0x18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = (UnitUI *)(__this_02->m_textShowRect).m_Height;
      __this_03 = *(UIDialog **)(iVar21 + 0x3c);
      __this_02 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(__this_02,(UIStateManager *)__this_03,2,(void *)0x0);
      *(UIDialog **)(iVar21 + 0x48) = __this_02;
      if (__this_02 != (UIDialog *)0x0) {
        UIDialog::Create(__this_02,(void *)0x0);
        *(char *)(iVar21 + 0x4c) = (char)extraout_r3_00;
        if (*(int *)(iVar21 + 0x48) != 0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x98),0xe);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x94))
                    (*(undefined4 *)((int)register0x00000054 + -0x98));
          __this_02 = (UIDialog *)PTR_DAT_0127e7f0;
          __this_03 = *(UIDialog **)(iVar21 + 0x48);
          iVar4 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)__this_02;
          }
          if (__this_03 != (UIDialog *)0x0) {
            __this_02 = (UIDialog *)0x0;
            bVar29 = *(byte *)(*(int *)(iVar4 + 0x50) + 0x2a);
            *(uint *)((int)register0x00000054 + -0x104) =
                 (uint)*(byte *)(*(int *)(iVar4 + 0x50) + 0x2b);
            *(undefined4 *)((int)register0x00000054 + -0x100) = 0;
            UIDialog::AddBGFrame
                      (__this_03,ui,0,bVar29,*(byte *)((int)register0x00000054 + -0x104),
                       *(void **)((int)register0x00000054 + -0x100));
            if (ui != (UnitUI *)0x0) {
              __this_03 = *(UIDialog **)(iVar21 + 0x48);
              *(undefined4 *)((int)register0x00000054 + -0x104) = 3;
              *(undefined4 *)((int)register0x00000054 + -0x100) = 0;
              UVar39 = UnitUI::GetModulePositionRect
                                 ((UnitUI *)((int)register0x00000054 + -0xb8),(int)ui,0,0,
                                  *(void **)((int)register0x00000054 + -0x104));
              if (__this_03 != (UIDialog *)0x0) {
                *(undefined4 *)((int)register0x00000054 + -0x104) =
                     *(undefined4 *)((int)register0x00000054 + -0xac);
                *(UnitUI **)((int)register0x00000054 + -0x100) = ui;
                *(undefined4 *)((int)register0x00000054 + -0xfc) = 1;
                *(undefined4 **)((int)register0x00000054 + -0xf8) = extraout_r2_03;
                *(undefined4 *)((int)register0x00000054 + -0xf4) = 0;
                UIDialog::AddBGImage
                          (__this_03,UVar39,*(UnitUI **)((int)register0x00000054 + -0xb8),
                           *(int *)((int)register0x00000054 + -0xb4),
                           (byte)*(undefined4 *)((int)register0x00000054 + -0xb0),
                           *(void **)((int)register0x00000054 + -0x104));
                method_08 = (undefined4 *)PTR_DAT_0127ca38;
                __this_02 = *(UIDialog **)PTR_DAT_0127ca38;
                func_0x00e87108(__this_02);
                iVar26 = func_0x00e860a0(__this_02,2);
                if (iVar26 != 0) {
                  uVar24 = *(uint *)(iVar26 + 0xc);
                  if (uVar24 == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar24 = *(uint *)(iVar26 + 0xc);
                  }
                  *(undefined1 *)(iVar26 + 0x10) = 1;
                  if (uVar24 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)(iVar26 + 0x11) = 5;
                  __this_02 = (UIDialog *)*method_08;
                  func_0x00e87108(__this_02);
                  __this_03 = (UIDialog *)func_0x00e860a0(__this_02,2);
                  if (__this_03 != (UIDialog *)0x0) {
                    pvVar8 = (void *)__this_03->m_Id;
                    if (pvVar8 == (void *)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      pvVar8 = (void *)__this_03->m_Id;
                    }
                    *(undefined1 *)&(__this_03->m_Rect).m_XMin = 2;
                    if (pvVar8 < (void *)0x2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 **)((int)register0x00000054 + -0xec) = method_08;
                    *(undefined1 *)((int)&(__this_03->m_Rect).m_XMin + 1) = 6;
                    pUVar25 = *(UIDialog **)(iVar21 + 0x48);
                    if (pUVar25 != (UIDialog *)0x0) {
                      method_08 = (undefined4 *)0x0;
                      __this_02 = (UIDialog *)0x4;
                      *(undefined4 *)((int)register0x00000054 + -0x104) = 4;
                      *(int *)((int)register0x00000054 + -0x100) = iVar26;
                      *(undefined4 *)((int)register0x00000054 + -0xfc) = 0;
                      UIDialog::AddButton(pUVar25,0,0,ui,*(int *)((int)register0x00000054 + -0x104),
                                          *(void **)((int)register0x00000054 + -0x100),
                                          *(void **)((int)register0x00000054 + -0xfc));
                      pUVar25 = *(UIDialog **)(iVar21 + 0x48);
                      if (pUVar25 != (UIDialog *)0x0) {
                        *(undefined4 *)((int)register0x00000054 + -0x104) = 4;
                        *(UIDialog **)((int)register0x00000054 + -0x100) = __this_03;
                        *(undefined4 *)((int)register0x00000054 + -0xfc) = 0;
                        UIDialog::AddButton(pUVar25,0,1,ui,
                                            *(int *)((int)register0x00000054 + -0x104),
                                            *(void **)((int)register0x00000054 + -0x100),
                                            *(void **)((int)register0x00000054 + -0xfc));
                        pUVar25 = *(UIDialog **)(iVar21 + 0x48);
                        *(undefined4 *)((int)register0x00000054 + -0x104) = 5;
                        *(undefined4 *)((int)register0x00000054 + -0x100) = 0;
                        UVar39 = UnitUI::GetModulePositionRect
                                           ((UnitUI *)((int)register0x00000054 + -200),(int)ui,0,0,
                                            *(void **)((int)register0x00000054 + -0x104));
                        __this_02 = (UIDialog *)0x0;
                        if (pUVar25 != (UIDialog *)0x0) {
                          *(undefined4 *)((int)register0x00000054 + -0x104) =
                               *(undefined4 *)((int)register0x00000054 + -0xc0);
                          *(undefined4 *)((int)register0x00000054 + -0x100) =
                               *(undefined4 *)((int)register0x00000054 + -0xbc);
                          *(undefined4 *)((int)register0x00000054 + -0xfc) = 0;
                          UIDialog::SetButtonPosition
                                    (pUVar25,0,UVar39,*(void **)((int)register0x00000054 + -200));
                          __this_03 = *(UIDialog **)((int)register0x00000054 + -0xec);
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
                              pvVar8 = (void *)__this_03->m_Id;
                              if (pvVar8 == (void *)0x0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                pvVar8 = (void *)__this_03->m_Id;
                              }
                              *(undefined1 *)&(__this_03->m_Rect).m_XMin = 2;
                              if (pvVar8 < (void *)0x2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              *(undefined1 *)((int)&(__this_03->m_Rect).m_XMin + 1) = 4;
                              pUVar25 = *(UIDialog **)(iVar21 + 0x48);
                              if (pUVar25 != (UIDialog *)0x0) {
                                method_08 = (undefined4 *)0x0;
                                *(undefined4 *)((int)register0x00000054 + -0x104) = 4;
                                *(int *)((int)register0x00000054 + -0x100) = iVar26;
                                *(undefined4 *)((int)register0x00000054 + -0xfc) = 0;
                                UIDialog::AddButton(pUVar25,1,0,ui,
                                                    *(int *)((int)register0x00000054 + -0x104),
                                                    *(void **)((int)register0x00000054 + -0x100),
                                                    *(void **)((int)register0x00000054 + -0xfc));
                                pUVar25 = *(UIDialog **)(iVar21 + 0x48);
                                if (pUVar25 != (UIDialog *)0x0) {
                                  iVar26 = 4;
                                  *(undefined4 *)((int)register0x00000054 + -0x104) = 4;
                                  *(UIDialog **)((int)register0x00000054 + -0x100) = __this_03;
                                  *(undefined4 *)((int)register0x00000054 + -0xfc) = 0;
                                  UIDialog::AddButton(pUVar25,1,1,ui,
                                                      *(int *)((int)register0x00000054 + -0x104),
                                                      *(void **)((int)register0x00000054 + -0x100),
                                                      *(void **)((int)register0x00000054 + -0xfc));
                                  pUVar25 = *(UIDialog **)(iVar21 + 0x48);
                                  *(undefined4 *)((int)register0x00000054 + -0x104) = 6;
                                  *(undefined4 *)((int)register0x00000054 + -0x100) = 0;
                                  UVar39 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)((int)register0x00000054 + -0xd8),
                                                      (int)ui,0,0,
                                                      *(void **)((int)register0x00000054 + -0x104));
                                  __this_02 = (UIDialog *)0x0;
                                  if (pUVar25 != (UIDialog *)0x0) {
                                    *(undefined4 *)((int)register0x00000054 + -0x104) =
                                         *(undefined4 *)((int)register0x00000054 + -0xd0);
                                    *(undefined4 *)((int)register0x00000054 + -0x100) =
                                         *(undefined4 *)((int)register0x00000054 + -0xcc);
                                    *(undefined4 *)((int)register0x00000054 + -0xfc) = 0;
                                    UIDialog::SetButtonPosition
                                              (pUVar25,1,UVar39,
                                               *(void **)((int)register0x00000054 + -0xd8));
                                    *(undefined4 *)((int)register0x00000054 + -0x104) = 4;
                                    *(undefined4 *)((int)register0x00000054 + -0x100) = 0;
                                    UVar39 = UnitUI::GetModulePositionRect
                                                       ((UnitUI *)((int)register0x00000054 + -0xe8),
                                                        (int)ui,0,0,
                                                        *(void **)((int)register0x00000054 + -0x104)
                                                       );
                                    method_08 = (undefined4 *)((int)register0x00000054 + -0xa8);
                                    *method_08 = ((UnitUI *)((int)register0x00000054 + -0xe8))->
                                                 klass;
                                    *(undefined4 *)((int)register0x00000054 + -0xa4) =
                                         *(undefined4 *)((int)register0x00000054 + -0xe4);
                                    *(undefined4 *)((int)register0x00000054 + -0xa0) =
                                         *(undefined4 *)((int)register0x00000054 + -0xe0);
                                    *(undefined4 *)((int)register0x00000054 + -0x9c) =
                                         *(undefined4 *)((int)register0x00000054 + -0xdc);
                                    pUVar25 = *(UIDialog **)(iVar21 + 0x48);
                                    UVar39.m_XMin = UnityEngine.Rect::get_x(UVar39,method_08);
                                    UVar39.m_YMin = (float)extraout_var._0_4_;
                                    UVar39.m_Width = (float)extraout_var._4_4_;
                                    UVar39.m_Height = (float)extraout_var._8_4_;
                                    __this_04.m_XMin = UnityEngine.Rect::get_y(UVar39,method_08);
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
                                    if (pUVar25 != (UIDialog *)0x0) {
                                      color._8_8_ = extraout_var_02._4_8_;
                                      color.g = x;
                                      color.r = x;
                                      *(undefined4 *)((int)register0x00000054 + -0x100) = 0;
                                      *(float *)((int)register0x00000054 + -0x104) = x;
                                      UIDialog::SetTextShowRect
                                                (pUVar25,x,x,extraout_var_02._4_4_,
                                                 extraout_var_02._8_4_,method_00);
                                      __this_02 = (UIDialog *)PTR_DAT_0127ccd8;
                                      __this_03 = *(UIDialog **)(iVar21 + 0x48);
                                      iVar4 = *(int *)PTR_DAT_0127ccd8;
                                      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar4 + 0x60) == 0)) {
                                        color.r = (float)func_0x00e97f1c();
                                        color.g = (float)extraout_var_03._0_4_;
                                        color.b = (float)extraout_var_03._4_4_;
                                        color.a = (float)extraout_var_03._8_4_;
                                        iVar4 = *(int *)__this_02;
                                      }
                                      if (__this_03 != (UIDialog *)0x0) {
                                        iVar4 = *(int *)(iVar4 + 0x50);
                                        __this_02 = (UIDialog *)0x0;
                                        alignment = *(int *)(iVar4 + 0x154);
                                        iVar26 = *(int *)(iVar4 + 0x15c);
                                        uVar9 = *(undefined4 *)(iVar4 + 0x160);
                                        pSVar35 = *(System_String **)PTR_DAT_0127d408;
                                        *(undefined4 *)((int)register0x00000054 + -0x104) =
                                             *(undefined4 *)(iVar4 + 0x158);
                                        *(int *)((int)register0x00000054 + -0x100) = iVar26;
                                        *(undefined4 *)((int)register0x00000054 + -0xfc) = uVar9;
                                        *(undefined4 *)((int)register0x00000054 + -0xf8) = 0;
                                        *(undefined4 *)((int)register0x00000054 + -0xf4) = 0;
                                        UIDialog::SetText(__this_03,pSVar35,
                                                          *(System_String **)
                                                           ((int)register0x00000054 + -0xf0),color,
                                                          alignment,
                                                          *(void **)((int)register0x00000054 +
                                                                    -0x104));
                                        if (*(UIDialog **)(iVar21 + 0x48) != (UIDialog *)0x0) {
                                          UIDialog::SetBlock(*(UIDialog **)(iVar21 + 0x48),false,
                                                             (void *)0x0);
                                          uVar9 = *(undefined4 *)(iVar21 + 0x48);
                                          func_0x00e97d5c((undefined1 *)
                                                          ((int)register0x00000054 + -0x98),0xf,
                                                          iVar21);
                                          (*(code *)**(undefined4 **)
                                                      ((int)register0x00000054 + -0x94))
                                                    (*(undefined4 *)
                                                      ((int)register0x00000054 + -0x98),uVar9);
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
    *(undefined4 *)((int)register0x00000054 + -0x108) = 0x1ebb71;
    *(undefined1 **)((int)register0x00000054 + -0x10c) =
         (undefined1 *)((int)register0x00000054 + -0x78);
    *(int *)((int)register0x00000054 + -0x110) = iVar26;
    *(UIDialog **)((int)register0x00000054 + -0x114) = __this_03;
    *(UIDialog **)((int)register0x00000054 + -0x118) = __this_02;
    *(undefined4 **)((int)register0x00000054 + -0x11c) = method_08;
    *(int *)((int)register0x00000054 + -0x120) = iVar21;
    *(UnitUI **)((int)register0x00000054 + -0x124) = ui;
    if (cRam0141e3ec == '\0') {
      uVar9 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar9;
      uVar9 = func_0x00e8e7f8(0x6e);
      cRam0141e3ec = '\x01';
      *(undefined4 *)PTR_DAT_0127c640 = uVar9;
    }
    puVar31 = PTR_DAT_0127c380;
    iVar26 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar26 = *(int *)puVar31;
    }
    arg0 = (void *)**(undefined4 **)(iVar26 + 0x50);
    iVar26 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
    puVar18 = PTR_DAT_0127c640;
    *(short *)((int)register0x00000054 + -0x128) = (short)iVar26;
    pvVar8 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,
                                     (undefined1 *)((int)register0x00000054 + -0x128));
    pSVar35 = System.String::Concat((void *)0x0,arg0,pvVar8,(void *)0x0);
    iVar26 = extraout_r1_01;
    if (0 < extraout_r1_01) {
      do {
        iVar4 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
        *(short *)((int)register0x00000054 + -300) = (short)iVar4;
        pvVar8 = (void *)func_0x00e91990(*(undefined4 *)puVar18,
                                         (undefined1 *)((int)register0x00000054 + -300));
        iVar4 = *(int *)puVar31;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar35 = System.String::Concat((void *)0x0,pSVar35,pvVar8,(void *)0x0);
        iVar26 = iVar26 + -1;
      } while (iVar26 != 0);
    }
    return;
  }
code_r0x001e8d54:
  uVar9 = *(undefined4 *)((int)register0x00000054 + -0x18);
  pTVar32 = *(TimeManager **)((int)register0x00000054 + -0x14);
  pSVar35 = *(System_String **)((int)register0x00000054 + -0xc);
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
  *(System_String **)((int)register0x00000054 + -0xc) = pSVar35;
  *(undefined4 *)((int)register0x00000054 + -0x10) =
       *(undefined4 *)((int)register0x00000054 + -0x10);
  *(TimeManager **)((int)register0x00000054 + -0x14) = pTVar32;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(MainMenuUI **)((int)register0x00000054 + -0x1c) = pMVar37;
  *(undefined4 *)((int)register0x00000054 + -0x20) = uVar9;
  if (cRam0141e3e4 == '\0') {
    uVar9 = func_0x00e8e7f8(0xdc);
    pSVar35 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x2f9);
    *(undefined4 *)PTR_DAT_0127eea8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4cd);
    *(undefined4 *)PTR_DAT_0127f110 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4ce);
    *(undefined4 *)PTR_DAT_0127f114 = uVar9;
    uVar9 = func_0x00e8f1d0(900);
    *(undefined4 *)PTR_DAT_0127e61c = uVar9;
    uVar9 = func_0x00e8f1d0(0x4cf);
    *(undefined4 *)PTR_DAT_0127f118 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4d0);
    cRam0141e3e4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f11c = uVar9;
  }
  iVar26 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar26 == 0xb) {
    return;
  }
  iVar26 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar26 == 8) {
    pNVar34 = (NetLoadingUI *)Prime31.GameCenterBinding::playerAlias((void *)0x0,(void *)0x0);
    puVar31 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar2,(System_String *)pNVar34,(void *)0x0);
      pMVar37 = (MainMenuUI *)PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar3 = System.String::Concat
                         ((void *)0x0,*(System_String **)PTR_DAT_0127f110,(System_String *)pNVar34,
                          (void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
      if (pMVar19->netLoadingUI != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(pMVar19->netLoadingUI,0x1e,method_03);
        pSVar35 = (System_String *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar15 != (GameApp *)0x0) &&
           (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 != (UserState *)0x0)) {
          iVar26 = UserState::GetMithril(pUVar16,(void *)0x0);
          pTVar32 = (TimeManager *)PTR_DAT_0127e7f0;
          pNVar34 = pMVar19->netLoadingUI;
          iVar4 = *(int *)PTR_DAT_0127e7f0;
          if (iVar26 < 20000) {
            if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)pTVar32;
            }
            if (pNVar34 != (NetLoadingUI *)0x0) {
              iVar26 = 2;
              bVar29 = *(byte *)(*(int *)(iVar4 + 0x50) + 0xb);
              bVar27 = *(byte *)(*(int *)(iVar4 + 0x50) + 0x2e);
LAB_001e90a0:
              NetLoadingUI::SetMessage
                        (pNVar34,iVar26,bVar27,bVar29,*(void **)((int)register0x00000054 + -0x24));
              if (((*(byte *)(*(int *)pSVar35 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pSVar35 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar15 != (GameApp *)0x0) {
                pNVar5 = GameApp::CreateNetwork(pGVar15,(void *)0x0);
                pMVar19->networkMgr = pNVar5;
                pNVar34 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
                PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar34,(void *)0x0);
                pSVar35 = Prime31.GameCenterBinding::playerIdentifier((void *)0x0,(void *)0x0);
                if (pNVar34 != (NetLoadingUI *)0x0) {
                  pNVar34->m_Parent = pSVar35;
                  if (((*(byte *)(*(int *)pMVar37 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)pMVar37 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar3 = System.String::Concat
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127f114,pSVar35,
                                      (void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
                  pNVar34->m_Id = (int)*(void **)PTR_DAT_0127e61c;
                  if (pMVar19->userState != (UserState *)0x0) {
                    (pNVar34->m_Rect).m_XMin = (float)pMVar19->userState->serverVersion;
                    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar15 != (GameApp *)0x0) {
                      pSVar3 = GameApp::get_UUID(pGVar15,(void *)0x0);
                      (pNVar34->m_Rect).m_YMin = (float)pSVar3;
                      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar15 != (GameApp *)0x0) &&
                         (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0),
                         pUVar16 != (UserState *)0x0)) {
                        fVar6 = (float)UserState::GetMithril(pUVar16,(void *)0x0);
                        (pNVar34->m_Rect).m_Width = fVar6;
                        (pNVar34->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                        if (pMVar19->networkMgr != (NetworkManager *)0x0) {
                          NetworkManager::SendRequest(pMVar19->networkMgr,pNVar34,(void *)0x0);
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
            if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)pTVar32;
            }
            if (pNVar34 != (NetLoadingUI *)0x0) {
              iVar26 = 0x17;
              bVar29 = *(byte *)(*(int *)(iVar4 + 0x50) + 0xb);
              bVar27 = *(byte *)(*(int *)(iVar4 + 0x50) + 0x2e);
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
    pNVar34 = (NetLoadingUI *)System.Environment::get_MachineName((void *)0x0,(void *)0x0);
    puVar31 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 == (Lobby *)0x0) goto LAB_001e9342;
    Lobby::SetUserName(pLVar2,(System_String *)pNVar34,(void *)0x0);
    if (pMVar19->netLoadingUI == (NetLoadingUI *)0x0) goto LAB_001e9342;
    NetLoadingUI::Show(pMVar19->netLoadingUI,0x1e,method_04);
    pSVar35 = (System_String *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar15 == (GameApp *)0x0) ||
       (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 == (UserState *)0x0))
    goto LAB_001e9342;
    iVar26 = UserState::GetMithril(pUVar16,(void *)0x0);
    pTVar32 = (TimeManager *)PTR_DAT_0127e7f0;
    pNVar34 = pMVar19->netLoadingUI;
    iVar4 = *(int *)PTR_DAT_0127e7f0;
    if (19999 < iVar26) {
      if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)pTVar32;
      }
      if (pNVar34 != (NetLoadingUI *)0x0) {
        iVar26 = 0x17;
        bVar29 = *(byte *)(*(int *)(iVar4 + 0x50) + 0xb);
        bVar27 = *(byte *)(*(int *)(iVar4 + 0x50) + 0x2e);
        goto LAB_001e9220;
      }
      goto LAB_001e9342;
    }
    if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)pTVar32;
    }
    if (pNVar34 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    iVar26 = 2;
    bVar29 = *(byte *)(*(int *)(iVar4 + 0x50) + 0xb);
    bVar27 = *(byte *)(*(int *)(iVar4 + 0x50) + 0x2e);
LAB_001e9220:
    NetLoadingUI::SetMessage
              (pNVar34,iVar26,bVar27,bVar29,*(void **)((int)register0x00000054 + -0x24));
    if (((*(byte *)(*(int *)pSVar35 + 0xad) & 1) != 0) && (*(int *)(*(int *)pSVar35 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar15 == (GameApp *)0x0) goto LAB_001e9342;
    pNVar5 = GameApp::CreateNetwork(pGVar15,(void *)0x0);
    pMVar19->networkMgr = pNVar5;
    pNVar34 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
    PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar34,(void *)0x0);
    puVar18 = PTR_DAT_0127e61c;
    if (pNVar34 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    pNVar34->m_Parent = *(void **)PTR_DAT_0127f11c;
    pNVar34->m_Id = (int)*(void **)puVar18;
    if (pMVar19->userState == (UserState *)0x0) goto LAB_001e9342;
    (pNVar34->m_Rect).m_XMin = (float)pMVar19->userState->serverVersion;
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar15 == (GameApp *)0x0) goto LAB_001e9342;
    pSVar3 = GameApp::get_UUID(pGVar15,(void *)0x0);
    (pNVar34->m_Rect).m_YMin = (float)pSVar3;
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar15 == (GameApp *)0x0) ||
       (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 == (UserState *)0x0))
    goto LAB_001e9342;
    fVar6 = (float)UserState::GetMithril(pUVar16,(void *)0x0);
    (pNVar34->m_Rect).m_Width = fVar6;
    (pNVar34->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
    if (pMVar19->networkMgr == (NetworkManager *)0x0) goto LAB_001e9342;
    NetworkManager::SendRequest(pMVar19->networkMgr,pNVar34,(void *)0x0);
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
  iVar26 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x28) = 0x1e934b;
  *(undefined1 **)((int)register0x00000054 + -0x2c) = (undefined1 *)((int)register0x00000054 + -8);
  *(System_String **)((int)register0x00000054 + -0x30) = pSVar35;
  *(NetLoadingUI **)((int)register0x00000054 + -0x34) = pNVar34;
  *(TimeManager **)((int)register0x00000054 + -0x38) = pTVar32;
  *(undefined **)((int)register0x00000054 + -0x3c) = puVar31;
  pSVar35 = (System_String *)0x141e3c8;
  if (cRam0141e3c8 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x7a);
    cRam0141e3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar9;
  }
  pMVar7 = (MessageBoxUI *)PTR_DAT_0127cb14;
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
    uVar9 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar9);
    pSVar35 = (System_String *)func_0x00e860a0(uVar9,5);
    if (pSVar35 == (System_String *)0x0) goto LAB_001e9668;
    if (*(int *)&pSVar35->start_char == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar32 = (TimeManager *)PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      uVar9 = 0;
    }
    else {
      iVar4 = func_0x00e87760(*(undefined4 *)((int)pSVar35->klass + 0x18),
                              **(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar4 != 1) goto LAB_001e9670;
      uVar9 = pTVar32->klass;
    }
    *(undefined4 *)((int)&pSVar35[1].klass + 2) = uVar9;
    if (((*(byte *)(*(int *)pMVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)pMVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar15 == (GameApp *)0x0) ||
       (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 == (UserState *)0x0))
    goto LAB_001e9668;
    *(int *)((int)register0x00000054 + -0x48) = pUVar16->rewardNumber;
    pMVar7 = (MessageBoxUI *)
             func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                             (undefined1 *)((int)register0x00000054 + -0x48));
    if (*(uint *)&pSVar35->start_char < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar7 != (MessageBoxUI *)0x0) &&
       (iVar4 = func_0x00e87760(*(undefined4 *)((int)pSVar35->klass + 0x18),pMVar7->klass),
       iVar4 == 0)) goto LAB_001e9670;
    *(MessageBoxUI **)((int)&pSVar35[1].monitor + 2) = pMVar7;
    if (*(uint *)&pSVar35->start_char < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar32 = (TimeManager *)PTR_DAT_0127f0d8;
    if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
      uVar9 = 0;
    }
    else {
      iVar4 = func_0x00e87760(*(undefined4 *)((int)pSVar35->klass + 0x18),
                              **(undefined4 **)PTR_DAT_0127f0d8);
      if (iVar4 != 1) goto LAB_001e9670;
      uVar9 = pTVar32->klass;
    }
    *(undefined4 *)((int)&pSVar35[1].length + 2) = uVar9;
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar15 == (GameApp *)0x0) ||
       (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 == (UserState *)0x0))
    goto LAB_001e9668;
    pMVar7 = pUVar16->rewardAdsName;
    if (*(uint *)&pSVar35->start_char < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar7 != (MessageBoxUI *)0x0) &&
       (iVar4 = func_0x00e87760(*(undefined4 *)((int)pSVar35->klass + 0x18),pMVar7->klass),
       iVar4 == 0)) goto LAB_001e9670;
    pSVar35[2].klass = pMVar7;
    if (*(uint *)&pSVar35->start_char < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar32 = (TimeManager *)PTR_DAT_0127c8e8;
    if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
      pvVar8 = (void *)0x0;
    }
    else {
      iVar4 = func_0x00e87760(*(undefined4 *)((int)pSVar35->klass + 0x18),
                              **(undefined4 **)PTR_DAT_0127c8e8);
      if (iVar4 != 1) goto LAB_001e9670;
      pvVar8 = pTVar32->klass;
    }
    pSVar35[2].monitor = pvVar8;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar35 = System.String::Concat((void *)0x0,pSVar35,(void *)0x0);
    pTVar32 = (TimeManager *)PTR_DAT_0127e7f0;
    pMVar7 = *(MessageBoxUI **)(iVar26 + 0x58);
    iVar4 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)pTVar32;
    }
    if ((pMVar7 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar7,pSVar35,*(byte *)(*(int *)(iVar4 + 0x50) + 0x2f),
                   *(byte *)(*(int *)(iVar4 + 0x50) + 0x1c),
                   *(void **)((int)register0x00000054 + -0x4c)), *(int *)(iVar26 + 0x58) != 0)) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x44),0xe);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x40))
                (*(undefined4 *)((int)register0x00000054 + -0x44));
      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar15 != (GameApp *)0x0) {
        pTVar32 = (TimeManager *)0x0;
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
  iVar4 = func_0x001c50f0();
  *(undefined4 *)((int)register0x00000054 + -0x50) = 0x1e9679;
  *(undefined1 **)((int)register0x00000054 + -0x54) =
       (undefined1 *)((int)register0x00000054 + -0x2c);
  *(MessageBoxUI **)((int)register0x00000054 + -0x58) = pMVar7;
  *(System_String **)((int)register0x00000054 + -0x5c) = pSVar35;
  *(TimeManager **)((int)register0x00000054 + -0x60) = pTVar32;
  *(MainMenuUI **)((int)register0x00000054 + -100) = pMVar37;
  *(int *)((int)register0x00000054 + -0x68) = iVar26;
  if (cRam0141e3c4 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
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
    if (*(UIControl **)(iVar4 + 0x58) != (UIControl *)0x0) {
      bVar38 = UIControl::get_Visible(*(UIControl **)(iVar4 + 0x58),(void *)0x0);
      puVar31 = PTR_DAT_0127e7f0;
      if (bVar38) {
        return;
      }
      if (pUVar16->m_promotion != (Promotion *)0x0) {
        pMVar7 = *(MessageBoxUI **)(iVar4 + 0x58);
        pSVar35 = pUVar16->m_promotion->m_msg;
        iVar26 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)puVar31;
        }
        if ((pMVar7 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      (pMVar7,pSVar35,*(byte *)(*(int *)(iVar26 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar26 + 0x50) + 0x20),
                       *(void **)((int)register0x00000054 + -0x74)), *(int *)(iVar4 + 0x58) != 0)) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x70),0xe);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x6c))
                    (*(undefined4 *)((int)register0x00000054 + -0x70));
          pUVar16->showPromotion = false;
          return;
        }
      }
    }
  }
  iVar26 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x78) = 0x1e977f;
  *(undefined1 **)((int)register0x00000054 + -0x7c) =
       (undefined1 *)((int)register0x00000054 + -0x54);
  if (*(int *)(iVar26 + 0x40) == 0) {
    func_0x00e899f0();
  }
  return;
}
