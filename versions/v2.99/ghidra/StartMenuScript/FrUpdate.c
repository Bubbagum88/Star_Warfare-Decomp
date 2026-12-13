// StartMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartMenuScript__FrUpdate (StartMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x118400

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0028e284) */
/* WARNING: Removing unreachable block (ram,0x0028e288) */
/* WARNING: Removing unreachable block (ram,0x0028e28c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::FrUpdate(StartMenuScript *__this,int phase,void *method)

{
  longlong lVar1;
  UITouchInner UVar2;
  UITouchInner touch;
  UITouchInner touch_00;
  UITouchInner touch_01;
  undefined1 auVar3 [16];
  byte bVar4;
  GameApp *pGVar5;
  NetworkManager *pNVar6;
  TimeManager *__this_00;
  Res2DManager *__this_01;
  DeviceLogUI *pDVar7;
  UnityEngine_GameObject *pUVar8;
  TimeScript *__this_02;
  undefined *puVar9;
  undefined4 uVar10;
  int iVar11;
  System_String *pSVar12;
  int iVar13;
  UserState *pUVar14;
  void *pvVar15;
  byte *pbVar16;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_00;
  void *method_01;
  uint extraout_r2;
  MainMenuUI *__this_03;
  MakePackageUI *__this_04;
  OptionsUI *pOVar17;
  PropsStoreUI *__this_05;
  ExtraUI *__this_06;
  UIStateManager *pUVar18;
  UIManager *pUVar19;
  UIImage *pUVar20;
  UIAnimation *pUVar21;
  NavigationMenuUI *pNVar22;
  LoadingUI *pLVar23;
  DeviceLogUI *original;
  MessageBoxUI *pMVar24;
  NavigationMenuUI *pNVar25;
  uint unaff_r7;
  uint unaff_r8;
  undefined4 uVar26;
  undefined4 unaff_r9;
  undefined4 uVar27;
  uint uVar28;
  void *pvVar29;
  bool bVar30;
  undefined1 uVar31;
  bool bVar32;
  byte bVar33;
  uint in_fpscr;
  undefined4 uVar34;
  undefined1 extraout_var [12];
  UnityEngine_Rect pos;
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rct;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect pos_00;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_04 [12];
  void *in_stack_ffffff28;
  void *pvStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  void *apvStack_88 [4];
  IAPUI *pIStack_78;
  UITextButton *pUStack_74;
  UITextButton *pUStack_70;
  UITextButton *pUStack_6c;
  void *pvStack_68;
  System_Collections_ArrayList *pSStack_64;
  void *pvStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_3e [6];
  IAPUI *pIStack_38;
  UITextButton *pUStack_34;
  UITextButton *pUStack_30;
  UITextButton *pUStack_2c;
  OptionsUI *pOStack_28;
  
  pvVar15 = (void *)phase;
  if (cRam00e62f51 == '\0') {
    func_0x00b9583c(0x2758);
    pvVar15 = (void *)0x1;
    cRam00e62f51 = '\x01';
  }
  UpdateNetwork(__this,pvVar15);
  if (__this->bConnection != false) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar6 = GameApp::GetNetworkManager(pGVar5,(void *)0x0);
    __this->networkMgr = pNVar6;
    if (pNVar6 == (NetworkManager *)0x0) {
      __this->bConnection = false;
    }
    else if (pNVar6->conn == (Connection *)0x0) {
      __this->bConnection = false;
    }
    else {
      __this_00 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
      if (__this_00 == (TimeManager *)0x0) {
        func_0x00bbf674();
      }
      TimeManager::Loop(__this_00,(void *)0x0);
    }
  }
  if (0xb < (uint)phase) {
    return;
  }
  switch(*(undefined4 *)(&UNK_00c18210 + phase * 4)) {
  case 9:
    iVar11 = 2;
    bVar30 = false;
code_r0x00128570:
    UIStateManager::FrGoToPhase((UIStateManager *)__this,iVar11,bVar30,false,false,(void *)0x0);
    break;
  case 10:
    pLVar23 = __this->loadingUI;
    if (pLVar23 == (LoadingUI *)0x0) {
      func_0x00bbf674();
    }
    LoadingUI::Update(pLVar23,(void *)0x0);
    iVar11 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this,(void *)0x0);
    if (iVar11 != 0) {
      return;
    }
    bVar4 = __this->LoadingState;
    if (((*(byte *)(_DAT_00e656b0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e656b0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pbVar16 = *(byte **)(_DAT_00e656b0 + 0x50);
    if (bVar4 == *pbVar16) {
      __this_01 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (__this_01 == (Res2DManager *)0x0) {
        func_0x00bbf674();
      }
      bVar30 = Res2DManager::LoadResPro(__this_01,(void *)0x0);
      if (!bVar30) {
        return;
      }
      if (((*(byte *)(_DAT_00e656b0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e656b0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar4 = *(byte *)(*(int *)(_DAT_00e656b0 + 0x50) + 1);
    }
    else {
      bVar4 = __this->LoadingState;
      if (((*(byte *)(_DAT_00e656b0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e656b0 + 0x60) == 0)) {
        func_0x00ba83b8();
        pbVar16 = *(byte **)(_DAT_00e656b0 + 0x50);
      }
      if (bVar4 != pbVar16[1]) {
        bVar4 = __this->LoadingState;
        if (((*(byte *)(_DAT_00e656b0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e656b0 + 0x60) == 0)) {
          func_0x00ba83b8();
          pbVar16 = *(byte **)(_DAT_00e656b0 + 0x50);
        }
        if (bVar4 != pbVar16[2]) {
          return;
        }
        pLVar23 = __this->loadingUI;
        if (pLVar23 == (LoadingUI *)0x0) {
          func_0x00bbf674();
        }
        bVar30 = LoadingUI::FadeOutComplete(pLVar23,(void *)0x0);
        if (!bVar30) {
          return;
        }
        iVar11 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this,(void *)0x0);
        bVar30 = true;
        goto code_r0x00128570;
      }
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pvVar15 = extraout_r1;
      if (pGVar5 == (GameApp *)0x0) {
        func_0x00bbf674();
        pvVar15 = extraout_r1_00;
      }
      if (pGVar5->UIInit == false) {
        pDVar7 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e71be4,(void *)0x0);
        original = (DeviceLogUI *)0x0;
        if (pDVar7 != (DeviceLogUI *)0x0) {
          if (pDVar7->klass != _DAT_00e64608) {
            pDVar7 = (DeviceLogUI *)0x0;
          }
          original = pDVar7;
        }
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,original,_DAT_00e683b0);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pvVar15 = extraout_r1_01;
        if (pGVar5 == (GameApp *)0x0) {
          func_0x00bbf674();
          pvVar15 = extraout_r1_02;
        }
        pGVar5->UIInit = true;
      }
      InitUserState(__this,pvVar15);
      if (((*(byte *)(_DAT_00e656b0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e656b0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (*(char *)(*(int *)(_DAT_00e656b0 + 0x50) + 3) != '\0') {
        pUVar8 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e71be8,(void *)0x0);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar30 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (bVar30) {
          if (pUVar8 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          __this_02 = (TimeScript *)
                      UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e6931c);
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar30 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)__this_02,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (bVar30) {
            if (__this_02 == (TimeScript *)0x0) {
              func_0x00bbf674();
            }
            TimeScript::GetPromotion(__this_02,(void *)0x0);
          }
        }
      }
      if (((*(byte *)(_DAT_00e656b0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e656b0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar4 = *(byte *)(*(int *)(_DAT_00e656b0 + 0x50) + 2);
    }
    __this->LoadingState = bVar4;
    break;
  case 0xb:
    __this_03 = __this->mainMenuUI;
    if (__this_03 == (MainMenuUI *)0x0) {
      func_0x00bbf674();
    }
    if (cRam00e7276b == '\0') {
      func_0x00b9583c(0x1a08,0);
      cRam00e7276b = '\x01';
    }
    iVar11 = 0;
    pUStack_2c = (UITextButton *)0x0;
    pUStack_30 = (UITextButton *)0x0;
    pUStack_34 = (UITextButton *)0x0;
    pIStack_38 = (IAPUI *)0x0;
    pvVar15 = (void *)(uint)__this_03->state;
    if (pvVar15 < (void *)0x6) {
      iVar11 = (int)pvVar15 + 3;
    }
    switch(iVar11) {
    case 0:
    case 4:
      goto code_r0x0028e1d8;
    default:
      goto LAB_0028e228;
    case 3:
      MainMenuUI::Create(__this_03,pvVar15);
      if (((*(byte *)(_DAT_00e656b0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e656b0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (*(char *)(*(int *)(_DAT_00e656b0 + 0x50) + 3) == '\0') {
        __this_03->state = 5;
        pUVar20 = __this_03->touchToMenu;
        if (pUVar20 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar20,false,(void *)0x0);
        pUVar20 = __this_03->titleImg;
        if (pUVar20 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar20,true,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        uStack_5c = (UIStateManager *)0x0;
        pvStack_60 = (void *)0x0;
        pSStack_64 = (System_Collections_ArrayList *)0x0;
        pvStack_68 = (void *)0x0;
        pos_00.m_XMin =
             (float)func_0x00ae90c0(&pvStack_68,0,0,
                                    *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),0x43160000,0
                                   );
        pos_00.m_YMin = (float)extraout_var_02._0_4_;
        pos_00.m_Width = (float)extraout_var_02._4_4_;
        pos_00.m_Height = (float)extraout_var_02._8_4_;
        pUVar18 = uStack_5c;
        MainMenuUI::SetPosition(__this_03,pos_00,pvStack_68);
        pNVar22 = __this_03->navigationMenu;
        if (pNVar22 == (NavigationMenuUI *)0x0) {
          func_0x00bbf674();
        }
        NavigationMenuUI::get_Rect((NavigationMenuUI *)&pIStack_78,pNVar22);
        pIStack_38 = pIStack_78;
        pUStack_34 = pUStack_74;
        pUStack_30 = pUStack_70;
        pUStack_2c = pUStack_6c;
        uVar10 = func_0x00ae9118(&pIStack_38,0,pIStack_78,pUStack_74,pUVar18);
        pNVar25 = __this_03->navigationMenu;
        iVar11 = __this_03->navigationMenuPosY;
        if (pNVar25 == (NavigationMenuUI *)0x0) {
          func_0x00bbf674();
        }
        NavigationMenuUI::get_Rect((NavigationMenuUI *)apvStack_88,pNVar25);
        uVar26 = func_0x00ae9298(auStack_3e + -10,0);
        pNVar25 = __this_03->navigationMenu;
        if (pNVar25 == (NavigationMenuUI *)0x0) {
          func_0x00bbf674();
        }
        NavigationMenuUI::get_Rect((NavigationMenuUI *)auStack_98,pNVar25);
        uVar27 = func_0x00ae92b8(auStack_3e + -0x1a,0);
        uVar34 = VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
        uStack_9c = 0;
        uStack_a0 = 0;
        uStack_a4 = 0;
        pvStack_a8 = (void *)0x0;
        value_00.m_XMin = (float)func_0x00ae90c0(&pvStack_a8,uVar10,uVar34,uVar26,uVar27,0);
        value_00.m_YMin = (float)extraout_var_03._0_4_;
        value_00.m_Width = (float)extraout_var_03._4_4_;
        value_00.m_Height = (float)extraout_var_03._8_4_;
        if (pNVar22 == (NavigationMenuUI *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_04._0_4_;
          value_00.m_Width = (float)extraout_var_04._4_4_;
          value_00.m_Height = (float)extraout_var_04._8_4_;
        }
        NavigationMenuUI::set_Rect(pNVar22,value_00,pvStack_a8);
        return;
      }
      __this_03->state = 2;
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      uStack_5c = (UIStateManager *)0x0;
      pvStack_60 = (void *)0x0;
      pSStack_64 = (System_Collections_ArrayList *)0x0;
      pvStack_68 = (void *)0x0;
      pos.m_XMin = (float)func_0x00ae90c0(&pvStack_68,0,0xc3160000,
                                          *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),
                                          0x43160000,0);
      pos.m_YMin = (float)extraout_var._0_4_;
      pos.m_Width = (float)extraout_var._4_4_;
      pos.m_Height = (float)extraout_var._8_4_;
      MainMenuUI::SetPosition(__this_03,pos,pvStack_68);
      pUVar20 = __this_03->titleImg;
      pUVar21 = __this_03->titleAnima;
      if (pUVar20 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      value = UIImage::get_Rect((UIImage *)&pIStack_78,pUVar20);
      if (pUVar21 == (UIAnimation *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_00._0_4_;
        value.m_Width = (float)extraout_var_00._4_4_;
        value.m_Height = (float)extraout_var_00._8_4_;
      }
      UIControl::set_Rect((UIControl *)pUVar21,value,pIStack_78);
      pUVar20 = __this_03->titleImg;
      pUVar21 = __this_03->titleAnima;
      if (pUVar20 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      rct = UIImage::get_Rect((UIImage *)apvStack_88,pUVar20);
      if (pUVar21 == (UIAnimation *)0x0) {
        rct.m_XMin = (float)func_0x00bbf674();
        rct.m_YMin = (float)extraout_var_01._0_4_;
        rct.m_Width = (float)extraout_var_01._4_4_;
        rct.m_Height = (float)extraout_var_01._8_4_;
      }
      UIAnimation::SetPostion(pUVar21,_DAT_00e716a8,rct,apvStack_88[0]);
      pUVar21 = __this_03->titleAnima;
      if (pUVar21 == (UIAnimation *)0x0) {
        func_0x00bbf674();
      }
      UIAnimation::PlayAnimation(pUVar21,_DAT_00e716a8,(void *)0x0);
      pUVar21 = __this_03->titleAnima;
      if (pUVar21 == (UIAnimation *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar21,true,(void *)0x0);
      if (((*(byte *)(_DAT_00e656b0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e656b0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      *(undefined1 *)(*(int *)(_DAT_00e656b0 + 0x50) + 3) = 0;
      break;
    case 5:
      iVar11 = __this_03->count + 1;
      __this_03->count = iVar11;
      pUVar20 = __this_03->touchToMenu;
      if (pUVar20 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar20,iVar11 % 0x32 < 0x19,(void *)0x0);
      pUVar21 = __this_03->titleAnima;
      if (pUVar21 == (UIAnimation *)0x0) {
        func_0x00bbf674();
      }
      bVar30 = UIAnimation::IsOverPlayAnimation(pUVar21,(void *)0x0);
      if (bVar30) {
        if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        uVar28 = 0;
        pvVar15 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
        do {
          if (pvVar15 == (void *)0x0) {
            func_0x00bbf674();
          }
          if ((int)*(uint *)((int)pvVar15 + 0xc) <= (int)uVar28) goto code_r0x0028e1d4;
          if (*(uint *)((int)pvVar15 + 0xc) <= uVar28) {
            uVar10 = func_0x00bc04b4();
            func_0x00bbf534(uVar10,0);
          }
          iVar11 = *(int *)((int)pvVar15 + uVar28 * 0x20 + 0x2c);
          pUVar18 = __this_03->stateMgr;
          if (pUVar18 == (UIStateManager *)0x0) {
            func_0x00bbf674();
          }
          pUVar19 = pUVar18->m_UIManager;
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar30 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pUVar19,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          uVar28 = uVar28 + 1;
        } while (iVar11 != 3 || !bVar30);
        __this_03->state = 3;
        pUVar20 = __this_03->titleImg;
        if (pUVar20 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar20,true,(void *)0x0);
        pUVar20 = __this_03->touchToMenu;
        if (pUVar20 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar20,false,(void *)0x0);
        pUVar21 = __this_03->titleAnima;
        if (pUVar21 == (UIAnimation *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar21,false,(void *)0x0);
      }
      break;
    case 6:
      bVar30 = MainMenuUI::UpdateAnima(__this_03,pvVar15);
      if (!bVar30) break;
      __this_03->state = 4;
      goto code_r0x0028e1e0;
    case 7:
      bVar30 = MainMenuUI::UpdateNavMenu(__this_03,pvVar15);
      if (bVar30) {
        __this_03->state = 5;
        pUVar18 = __this_03->stateMgr;
        bVar4 = 1;
        uVar31 = 1;
        if (pUVar18 == (UIStateManager *)0x0) goto code_r0x0028e258;
        pvVar15 = pUVar18->klass;
        uVar28 = (uint)*(byte *)(_DAT_00e656b0 + 0xac);
        unaff_r7 = (uint)*(byte *)((int)pvVar15 + 0xac);
        uVar31 = unaff_r7 == uVar28;
        bVar4 = false;
        if (uVar28 <= unaff_r7) {
          unaff_r7 = *(uint *)((int)pvVar15 + 0x58);
          uVar28 = *(uint *)(unaff_r7 + uVar28 * 4 + -4);
          bVar4 = _DAT_00e656b0 <= uVar28;
          uVar31 = false;
          if (uVar28 == _DAT_00e656b0) {
            if (*(char *)((int)&pUVar18[2].nPhasePrevious + 1) == '\x01') {
              if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pSVar12 = UIConstant::GetMessage((void *)0x0,0x2b,(void *)0x0);
              if (pSVar12 == (System_String *)0x0) {
                func_0x00bbf674();
              }
              pSVar12 = System.String::Replace(pSVar12,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
              pMVar24 = __this_03->msgUI;
              if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              bVar4 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x1b);
              bVar33 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2e);
              if (pMVar24 == (MessageBoxUI *)0x0) {
                func_0x00bbf674();
              }
              MessageBoxUI::CreateConfirm(pMVar24,pSVar12,bVar33,bVar4,in_stack_ffffff28);
              goto code_r0x0028e1b0;
            }
            break;
          }
        }
        func_0x00bec858(&pvStack_68,*(undefined4 *)((int)pvVar15 + 0x18));
        uVar10 = func_0x00bc0478(pvStack_68);
        func_0x00bbf534(uVar10,0);
        func_0x00bf260c(&pvStack_68);
code_r0x0028e258:
        iVar11 = func_0x00bbf674();
        func_0x00bf260c(&pvStack_68);
        puVar9 = &UNK_0028e270;
        iVar13 = func_0x00112bc8(iVar11);
        bVar30 = false;
        bVar33 = bVar4;
        if ((bool)uVar31) {
          puVar9 = &UNK_0028e270 + unaff_r7;
          uVar28 = iVar11 << (unaff_r7 & 0xff);
          bVar33 = CARRY4((uint)__this_03,uVar28) ||
                   CARRY4((int)&__this_03->klass + uVar28,(uint)bVar4);
          bVar30 = (int)&__this_03->klass + bVar4 + uVar28 == 0;
        }
        bVar4 = bVar33;
        if (bVar30) {
          bVar4 = (undefined *)0xffeb8ebf < puVar9 || CARRY4((uint)(puVar9 + 0x147140),(uint)bVar33)
          ;
        }
        bVar32 = false;
        if (bVar30 && puVar9 + bVar33 + 0x147140 == (undefined *)0x0) {
          lVar1 = (ulonglong)extraout_r2 * (ulonglong)unaff_r8 + CONCAT44(__this_03,unaff_r9);
          bVar32 = lVar1 == 0;
          __this_03 = (MainMenuUI *)((ulonglong)lVar1 >> 0x20);
        }
                    /* WARNING: Could not recover jumptable at 0x0028e280. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        if (bVar32) {
          (*(code *)((int)__this_03 + (uint)bVar4 + iVar13 * 0x10000))();
          return;
        }
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      break;
    case 8:
      MainMenuUI::ShowRewardMsg(__this_03,pvVar15);
      MainMenuUI::ShowPromotion(__this_03,method_00);
      if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar15 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      uVar28 = 0;
      puVar9 = &DAT_00e64378;
      while( true ) {
        if (pvVar15 == (void *)0x0) {
          func_0x00bbf674(puVar9);
        }
        if ((int)*(uint *)((int)pvVar15 + 0xc) <= (int)uVar28) break;
        if (*(uint *)((int)pvVar15 + 0xc) <= uVar28) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        pvVar29 = *(void **)((int)pvVar15 + uVar28 * 0x20 + 0x1c);
        UVar2 = *(UITouchInner *)((int)pvVar15 + uVar28 * 0x20 + 0x10);
        pUVar18 = __this_03->stateMgr;
        if (pUVar18 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar19 = pUVar18->m_UIManager;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar30 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pUVar19,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        puVar9 = (undefined *)(uint)bVar30;
        if (puVar9 == (undefined *)0x1) {
          pUVar18 = __this_03->stateMgr;
          if (pUVar18 == (UIStateManager *)0x0) {
            func_0x00bbf674();
          }
          pUVar19 = pUVar18->m_UIManager;
          if (pUVar19 == (UIManager *)0x0) {
            func_0x00bbf674();
          }
          bVar30 = UIManager::HandleInput(pUVar19,UVar2,(void *)0x0);
          puVar9 = (undefined *)(uint)bVar30;
          in_stack_ffffff28 = pvVar29;
        }
        uVar28 = uVar28 + 1;
      }
      if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar30 = UnityEngine.Input::GetKeyDown((void *)0x0,0x1b,(void *)0x0);
      if (bVar30) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar5 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        bVar4 = GameApp::get_AppSNSStatus(pGVar5,(void *)0x0);
        if (bVar4 == 0) {
          pMVar24 = __this_03->msgUI;
          if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar4 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 4);
          bVar33 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2d);
          if (pMVar24 == (MessageBoxUI *)0x0) {
            func_0x00bbf674();
          }
        }
        else {
          UnityEngine.Random::Range((void *)0x0,0,10,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8(_DAT_00e64fbc);
          }
          pMVar24 = __this_03->msgUI;
          if (*(char *)(*(int *)(_DAT_00e64fbc + 0x50) + 8) == '\0') {
            if (((*(ushort *)(_DAT_00e650c4 + 0xb1) & 0x100) != 0) &&
               (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar4 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 4);
            bVar33 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2d);
            if (pMVar24 == (MessageBoxUI *)0x0) {
              func_0x00bbf674();
            }
          }
          else {
            if (((*(ushort *)(_DAT_00e650c4 + 0xb1) & 0x100) != 0) &&
               (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar4 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 4);
            bVar33 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2d);
            if (pMVar24 == (MessageBoxUI *)0x0) {
              func_0x00bbf674();
            }
          }
        }
        MessageBoxUI::CreateQuery(pMVar24,_DAT_00e716b8,bVar33,bVar4,in_stack_ffffff28);
code_r0x0028e1b0:
        pMVar24 = __this_03->msgUI;
        if (pMVar24 == (MessageBoxUI *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)pMVar24->klass + 0x124))
                  (pMVar24,*(undefined4 *)((int)pMVar24->klass + 0x128));
      }
    }
code_r0x0028e1d4:
    pvVar15 = (void *)(uint)__this_03->state;
code_r0x0028e1d8:
    if (pvVar15 != (void *)0x0) {
code_r0x0028e1e0:
      pNVar22 = __this_03->navigationMenu;
      if (pNVar22 == (NavigationMenuUI *)0x0) {
        func_0x00bbf674();
      }
      bVar30 = NavigationMenuUI::IsWorkingIAP(pNVar22,(void *)0x0);
      pUVar8 = __this_03->blink;
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActiveRecursively(pUVar8,!bVar30,(void *)0x0);
    }
LAB_0028e228:
    return;
  default:
    break;
  case 0xe:
    __this_04 = __this->makePackageUI;
    if (__this_04 == (MakePackageUI *)0x0) {
      func_0x00bbf674();
    }
    bVar30 = cRam00e72785 == '\0';
    if (bVar30) {
      func_0x00b9583c(0x1a18);
      cRam00e72785 = '\x01';
    }
    if (__this_04->state == 2) {
      MakePackageUI::UpdateDescription(__this_04,(void *)(uint)bVar30);
      if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar15 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      uVar28 = 0;
      puVar9 = &DAT_00e64378;
      while( true ) {
        if (pvVar15 == (void *)0x0) {
          func_0x00bbf674(puVar9);
        }
        if ((int)*(uint *)((int)pvVar15 + 0xc) <= (int)uVar28) break;
        if (*(uint *)((int)pvVar15 + 0xc) <= uVar28) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        pUVar18 = __this_04->stateMgr;
        pOStack_28 = *(OptionsUI **)((int)pvVar15 + uVar28 * 0x20 + 0x10);
        pUStack_2c = *(UITextButton **)((int)pvVar15 + uVar28 * 0x20 + 0x14);
        uVar26 = *(undefined4 *)((int)pvVar15 + uVar28 * 0x20 + 0x1c);
        uVar10 = *(undefined4 *)((int)pvVar15 + uVar28 * 0x20 + 0x24);
        uVar27 = *(undefined4 *)((int)pvVar15 + uVar28 * 0x20 + 0x28);
        pUStack_30 = *(UITextButton **)((int)pvVar15 + uVar28 * 0x20 + 0x18);
        pUStack_34 = *(UITextButton **)((int)pvVar15 + uVar28 * 0x20 + 0x20);
        pIStack_38 = *(IAPUI **)((int)pvVar15 + uVar28 * 0x20 + 0x2c);
        if (pUVar18 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar19 = pUVar18->m_UIManager;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar30 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pUVar19,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        puVar9 = (undefined *)(uint)bVar30;
        if (puVar9 == (undefined *)0x1) {
          pUVar18 = __this_04->stateMgr;
          if (pUVar18 == (UIStateManager *)0x0) {
            func_0x00bbf674();
          }
          pUVar19 = pUVar18->m_UIManager;
          if (pUVar19 == (UIManager *)0x0) {
            func_0x00bbf674();
          }
          touch_01.deltaPosition.y = (float)pUStack_34;
          touch_01.deltaPosition.x = (float)uVar26;
          touch_01.deltaTime = (float)uVar10;
          touch_01.tapCount = uVar27;
          touch_01.phase = (int)pIStack_38;
          touch_01.position.x = (float)pUStack_2c;
          touch_01.fingerId = (int)pOStack_28;
          touch_01.position.y = (float)pUStack_30;
          bVar30 = UIManager::HandleInput(pUVar19,touch_01,(void *)0x0);
          puVar9 = (undefined *)(uint)bVar30;
        }
        uVar28 = uVar28 + 1;
      }
    }
    else if (__this_04->state == 0) {
      __this_04->state = 2;
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar14 = GameApp::GetUserState(pGVar5,(void *)0x0);
      __this_04->userState = pUVar14;
      MakePackageUI::Create(__this_04,method_01);
    }
    return;
  case 0x10:
    pOVar17 = __this->optionsUI;
    if (pOVar17 == (OptionsUI *)0x0) {
      func_0x00bbf674();
    }
    bVar30 = cRam00e7299b == '\0';
    pOStack_28 = pOVar17;
    if (bVar30) {
      func_0x00b9583c(0x1e19);
      cRam00e7299b = '\x01';
    }
    pOVar17 = pOStack_28;
    bVar4 = pOStack_28->state;
    if (bVar4 == 2) {
      if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar15 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      uVar28 = 0;
      puVar9 = &DAT_00e64378;
      while( true ) {
        if (pvVar15 == (void *)0x0) {
          func_0x00bbf674(puVar9);
        }
        if ((int)*(uint *)((int)pvVar15 + 0xc) <= (int)uVar28) break;
        if (*(uint *)((int)pvVar15 + 0xc) <= uVar28) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        pUStack_2c = *(UITextButton **)((int)pvVar15 + uVar28 * 0x20 + 0x10);
        pUStack_30 = *(UITextButton **)((int)pvVar15 + uVar28 * 0x20 + 0x14);
        pUStack_34 = *(UITextButton **)((int)pvVar15 + uVar28 * 0x20 + 0x18);
        auVar3 = *(undefined1 (*) [16])((int)pvVar15 + uVar28 * 0x20 + 0x1c);
        pIStack_38 = *(IAPUI **)((int)pvVar15 + uVar28 * 0x20 + 0x2c);
        pUVar18 = pOStack_28->stateMgr;
        if (pUVar18 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar19 = pUVar18->m_UIManager;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar30 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pUVar19,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        puVar9 = (undefined *)(uint)bVar30;
        if (puVar9 == (undefined *)0x1) {
          pUVar18 = pOStack_28->stateMgr;
          if (pUVar18 == (UIStateManager *)0x0) {
            func_0x00bbf674();
          }
          pUVar19 = pUVar18->m_UIManager;
          if (pUVar19 == (UIManager *)0x0) {
            func_0x00bbf674();
          }
          touch_00.phase = (int)pIStack_38;
          touch_00._12_16_ = auVar3;
          touch_00.position.x = (float)pUStack_30;
          touch_00.fingerId = (int)pUStack_2c;
          touch_00.position.y = (float)pUStack_34;
          bVar30 = UIManager::HandleInput(pUVar19,touch_00,(void *)0x0);
          puVar9 = (undefined *)(uint)bVar30;
        }
        uVar28 = uVar28 + 1;
      }
    }
    else if (bVar4 == 1) {
      OptionsUI::Create(pOStack_28,(void *)(uint)bVar30);
      pOVar17->state = 2;
    }
    else if (bVar4 == 0) {
      pOStack_28->state = 1;
    }
    return;
  case 0x11:
    __this_05 = __this->propsStoreUI;
    if (__this_05 == (PropsStoreUI *)0x0) {
      func_0x00bbf674();
    }
    bVar30 = cRam00e72a6f == '\0';
    if (bVar30) {
      func_0x00b9583c(0x1ffe);
      cRam00e72a6f = '\x01';
    }
    if (__this_05->state == 2) {
      if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar15 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      uVar28 = 0;
      puVar9 = &DAT_00e64378;
      while( true ) {
        if (pvVar15 == (void *)0x0) {
          func_0x00bbf674(puVar9);
        }
        if ((int)*(uint *)((int)pvVar15 + 0xc) <= (int)uVar28) break;
        if (*(uint *)((int)pvVar15 + 0xc) <= uVar28) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        pUVar18 = __this_05->stateMgr;
        pOStack_28 = *(OptionsUI **)((int)pvVar15 + uVar28 * 0x20 + 0x10);
        pUStack_2c = *(UITextButton **)((int)pvVar15 + uVar28 * 0x20 + 0x14);
        uVar26 = *(undefined4 *)((int)pvVar15 + uVar28 * 0x20 + 0x1c);
        uVar10 = *(undefined4 *)((int)pvVar15 + uVar28 * 0x20 + 0x24);
        uVar27 = *(undefined4 *)((int)pvVar15 + uVar28 * 0x20 + 0x28);
        pUStack_30 = *(UITextButton **)((int)pvVar15 + uVar28 * 0x20 + 0x18);
        pUStack_34 = *(UITextButton **)((int)pvVar15 + uVar28 * 0x20 + 0x20);
        pIStack_38 = *(IAPUI **)((int)pvVar15 + uVar28 * 0x20 + 0x2c);
        if (pUVar18 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar19 = pUVar18->m_UIManager;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar30 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pUVar19,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        puVar9 = (undefined *)(uint)bVar30;
        if (puVar9 == (undefined *)0x1) {
          pUVar18 = __this_05->stateMgr;
          if (pUVar18 == (UIStateManager *)0x0) {
            func_0x00bbf674();
          }
          pUVar19 = pUVar18->m_UIManager;
          if (pUVar19 == (UIManager *)0x0) {
            func_0x00bbf674();
          }
          touch.deltaPosition.y = (float)pUStack_34;
          touch.deltaPosition.x = (float)uVar26;
          touch.deltaTime = (float)uVar10;
          touch.tapCount = uVar27;
          touch.phase = (int)pIStack_38;
          touch.position.x = (float)pUStack_2c;
          touch.fingerId = (int)pOStack_28;
          touch.position.y = (float)pUStack_30;
          bVar30 = UIManager::HandleInput(pUVar19,touch,(void *)0x0);
          puVar9 = (undefined *)(uint)bVar30;
        }
        uVar28 = uVar28 + 1;
      }
    }
    else if (__this_05->state == 0) {
      PropsStoreUI::Create(__this_05,(void *)(uint)bVar30);
      __this_05->state = 2;
    }
    return;
  case 0x12:
    __this_06 = __this->extraUI;
    if (__this_06 == (ExtraUI *)0x0) {
      func_0x00bbf674();
    }
    bVar30 = cRam00e72628 == '\0';
    if (bVar30) {
      func_0x00b9583c(0x1150);
      cRam00e72628 = '\x01';
    }
    if (__this_06->state == 2) {
      if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar15 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      uVar28 = 0;
      puVar9 = &DAT_00e64378;
      while( true ) {
        if (pvVar15 == (void *)0x0) {
          func_0x00bbf674(puVar9);
        }
        if ((int)*(uint *)((int)pvVar15 + 0xc) <= (int)uVar28) break;
        if (*(uint *)((int)pvVar15 + 0xc) <= uVar28) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        pUVar18 = __this_06->stateMgr;
        pOStack_28 = *(OptionsUI **)((int)pvVar15 + uVar28 * 0x20 + 0x10);
        pUStack_2c = *(UITextButton **)((int)pvVar15 + uVar28 * 0x20 + 0x14);
        uVar26 = *(undefined4 *)((int)pvVar15 + uVar28 * 0x20 + 0x1c);
        uVar10 = *(undefined4 *)((int)pvVar15 + uVar28 * 0x20 + 0x24);
        uVar27 = *(undefined4 *)((int)pvVar15 + uVar28 * 0x20 + 0x28);
        pUStack_30 = *(UITextButton **)((int)pvVar15 + uVar28 * 0x20 + 0x18);
        pUStack_34 = *(UITextButton **)((int)pvVar15 + uVar28 * 0x20 + 0x20);
        pIStack_38 = *(IAPUI **)((int)pvVar15 + uVar28 * 0x20 + 0x2c);
        if (pUVar18 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar19 = pUVar18->m_UIManager;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar30 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pUVar19,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        puVar9 = (undefined *)(uint)bVar30;
        if (puVar9 == (undefined *)0x1) {
          pUVar18 = __this_06->stateMgr;
          if (pUVar18 == (UIStateManager *)0x0) {
            func_0x00bbf674();
          }
          pUVar19 = pUVar18->m_UIManager;
          if (pUVar19 == (UIManager *)0x0) {
            func_0x00bbf674();
          }
          UVar2.deltaPosition.y = (float)pUStack_34;
          UVar2.deltaPosition.x = (float)uVar26;
          UVar2.deltaTime = (float)uVar10;
          UVar2.tapCount = uVar27;
          UVar2.phase = (int)pIStack_38;
          UVar2.position.x = (float)pUStack_2c;
          UVar2.fingerId = (int)pOStack_28;
          UVar2.position.y = (float)pUStack_30;
          bVar30 = UIManager::HandleInput(pUVar19,UVar2,(void *)0x0);
          puVar9 = (undefined *)(uint)bVar30;
        }
        uVar28 = uVar28 + 1;
      }
    }
    else if (__this_06->state == 0) {
      __this_06->state = 2;
      ExtraUI::Create(__this_06,(void *)(uint)bVar30);
    }
    return;
  }
  return;
}
