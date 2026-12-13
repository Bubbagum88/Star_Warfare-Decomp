// ShopAndCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ShopAndCustomize__FrUpdate (ShopAndCustomize_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x1d1fcc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::FrUpdate(ShopAndCustomize *__this,int phase,void *method)

{
  ushort uVar1;
  ushort uVar2;
  UITouchInner UVar3;
  bool bVar4;
  byte bVar5;
  Rank *pRVar6;
  GameApp *pGVar7;
  GameMode *__this_00;
  NetworkManager *__this_01;
  TimeManager *__this_02;
  int iVar8;
  Res2DManager *__this_03;
  void *pvVar9;
  undefined *puVar10;
  undefined4 uVar11;
  UserState *pUVar12;
  void *pvVar13;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *method_01;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *method_02;
  void *method_03;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  void *extraout_r1_11;
  void *extraout_r1_12;
  byte *pbVar14;
  void *method_04;
  void *method_05;
  void *extraout_r1_13;
  void *extraout_r1_14;
  void *extraout_r1_15;
  void *method_06;
  void *method_07;
  void *extraout_r1_16;
  void *extraout_r1_17;
  void *method_08;
  void *extraout_r1_18;
  void *extraout_r1_19;
  void *extraout_r1_20;
  void *extraout_r1_21;
  void *method_09;
  void *extraout_r1_22;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  void *extraout_r2_11;
  RefuelUI *pRVar15;
  CustomizeUI *__this_04;
  StoreUI *__this_05;
  MakePackageUI *__this_06;
  OptionsUI *__this_07;
  PropsStoreUI *__this_08;
  ExtraUI *__this_09;
  UIStateManager *pUVar16;
  UIManager *pUVar17;
  LoadingUI *pLVar18;
  UIUtil *pUVar19;
  uint uVar20;
  
  if (cRam00e7248c == '\0') {
    func_0x00b9583c(0x2501);
    cRam00e7248c = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameMode(pGVar7,(void *)0x0);
  if (__this_00 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
  pvVar9 = extraout_r2_03;
  if (bVar4) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetNetworkManager(pGVar7,(void *)0x0);
    pvVar9 = extraout_r2_04;
    if (((__this_01 != (NetworkManager *)0x0) &&
        (bVar4 = NetworkManager::get_IsDisconnected(__this_01,(void *)0x0), pvVar9 = extraout_r2_05,
        !bVar4)) &&
       (bVar4 = NetworkManager::IsConnected(__this_01,(void *)0x0), pvVar9 = extraout_r2_06, bVar4))
    {
      NetworkManager::ProcessReceivedPackets(__this_01,(void *)0x0);
      __this_02 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
      if (__this_02 == (TimeManager *)0x0) {
        func_0x00bbf674();
      }
      TimeManager::Loop(__this_02,(void *)0x0);
      pvVar9 = extraout_r2_07;
    }
  }
  if ((uint)phase < 0xc) {
    switch(*(undefined4 *)(&UNK_00c39c30 + phase * 4)) {
    case 10:
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar5 = UIConstant::GetInitPhase((void *)0x0,(void *)0x0);
      uVar20 = (uint)bVar5;
      bVar4 = false;
      break;
    case 0xb:
      pLVar18 = __this->loadingUI;
      if (pLVar18 == (LoadingUI *)0x0) {
        func_0x00bbf674();
      }
      LoadingUI::Update(pLVar18,(void *)0x0);
      iVar8 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this,(void *)0x0);
      if (iVar8 != 0) {
        return;
      }
      bVar5 = __this->LoadingState;
      if (((*(byte *)(_DAT_00e65210 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65210 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pbVar14 = *(byte **)(_DAT_00e65210 + 0x50);
      if (bVar5 == *pbVar14) {
        __this_03 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (__this_03 == (Res2DManager *)0x0) {
          func_0x00bbf674();
        }
        bVar4 = Res2DManager::LoadResPro(__this_03,(void *)0x0);
        if (!bVar4) {
          return;
        }
        if (((*(byte *)(_DAT_00e65210 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65210 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        __this->LoadingState = *(byte *)(*(int *)(_DAT_00e65210 + 0x50) + 1);
        return;
      }
      bVar5 = __this->LoadingState;
      if (((*(byte *)(_DAT_00e65210 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65210 + 0x60) == 0)) {
        func_0x00ba83b8();
        pbVar14 = *(byte **)(_DAT_00e65210 + 0x50);
      }
      if (bVar5 != pbVar14[1]) {
        return;
      }
      pUVar19 = __this->util;
      if (pUVar19 == (UIUtil *)0x0) {
        func_0x00bbf674();
      }
      pUVar19->loadNoBreak = true;
      pLVar18 = __this->loadingUI;
      if (pLVar18 == (LoadingUI *)0x0) {
        func_0x00bbf674();
      }
      bVar4 = LoadingUI::FadeOutComplete(pLVar18,(void *)0x0);
      if (!bVar4) {
        return;
      }
      uVar20 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this,(void *)0x0);
      bVar4 = true;
      break;
    default:
      goto LAB_001e244c;
    case 0xd:
      __this_04 = __this->customizeUI;
      if (__this_04 == (CustomizeUI *)0x0) {
        func_0x00bbf674();
        pvVar9 = extraout_r2_08;
      }
      if (cRam00e72ac8 == '\0') {
        func_0x00b9583c(0xb2e,0);
        cRam00e72ac8 = '\x01';
        pvVar9 = extraout_r2_10;
      }
      uVar2._0_1_ = __this_04->state;
      uVar2._1_1_ = __this_04->curTag;
      pvVar13 = (void *)(uVar2 & 0xff);
      if (pvVar13 == (void *)0x2) {
        pvVar13 = (void *)0x2;
        if (__this_04->avatarFrame != (UIAvatar3D *)0x0) {
          UIAvatar3D::Update(__this_04->avatarFrame,(void *)0x0);
          pvVar13 = extraout_r1_14;
          pvVar9 = extraout_r2_11;
        }
        if ((__this_04->swapAvatar != (UISliderAvatar *)0x0) &&
           (__this_04->swapAvatar->m_state == 3)) {
          pvVar13 = (void *)(uint)__this_04->nextTag;
          if (pvVar13 != (void *)(uint)__this_04->curTag) {
            CustomizeUI::SetAvatars(__this_04,__this_04->nextTag,pvVar9);
            __this_04->mNeedUpdateDescrition = true;
            pvVar13 = extraout_r1_15;
          }
        }
        CustomizeUI::UpdateComparsion(__this_04,pvVar13);
        CustomizeUI::UpdateAvatarNav(__this_04,method_06);
        CustomizeUI::UpdateDescription(__this_04,method_07);
        pRVar15 = __this_04->refuel;
        if (pRVar15 == (RefuelUI *)0x0) {
          func_0x00bbf674();
        }
        bVar4 = UIControl::get_Visible((UIControl *)pRVar15,(void *)0x0);
        pvVar9 = extraout_r1_16;
        if (bVar4) {
          pRVar15 = __this_04->refuel;
          if (pRVar15 == (RefuelUI *)0x0) {
            func_0x00bbf674();
          }
          RefuelUI::UpdateEnergy(pRVar15,(void *)0x0);
          pvVar9 = extraout_r1_17;
        }
        CustomizeUI::ShowRewardMsg(__this_04,pvVar9);
        CustomizeUI::ShowPromotion(__this_04,method_08);
        if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pvVar9 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
        uVar20 = 0;
        puVar10 = &DAT_00e64378;
        pvVar13 = extraout_r1_18;
        while( true ) {
          if (pvVar9 == (void *)0x0) {
            func_0x00bbf674(puVar10);
            pvVar13 = extraout_r1_19;
          }
          if ((int)*(uint *)((int)pvVar9 + 0xc) <= (int)uVar20) break;
          if (*(uint *)((int)pvVar9 + 0xc) <= uVar20) {
            uVar11 = func_0x00bc04b4();
            func_0x00bbf534(uVar11,0);
          }
          pUVar16 = __this_04->stateMgr;
          UVar3 = *(UITouchInner *)((int)pvVar9 + uVar20 * 0x20 + 0x10);
          if (pUVar16 == (UIStateManager *)0x0) {
            func_0x00bbf674();
          }
          pUVar17 = pUVar16->m_UIManager;
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          puVar10 = (undefined *)(uint)bVar4;
          pvVar13 = extraout_r1_20;
          if (puVar10 == (undefined *)0x1) {
            pUVar16 = __this_04->stateMgr;
            if (pUVar16 == (UIStateManager *)0x0) {
              func_0x00bbf674();
            }
            pUVar17 = pUVar16->m_UIManager;
            if (pUVar17 == (UIManager *)0x0) {
              func_0x00bbf674();
            }
            bVar4 = UIManager::HandleInput(pUVar17,UVar3,(void *)0x0);
            puVar10 = (undefined *)(uint)bVar4;
            pvVar13 = extraout_r1_21;
          }
          uVar20 = uVar20 + 1;
        }
      }
      else if (pvVar13 == (void *)0x1) {
        __this_04->state = 2;
        CustomizeUI::SetAvatars(__this_04,uVar2._1_1_,pvVar9);
        CustomizeUI::UpdateDescription(__this_04,method_09);
        pvVar13 = extraout_r1_22;
      }
      else if ((uVar2 & 0xff) == 0) {
        __this_04->state = 1;
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar7 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pUVar12 = GameApp::GetUserState(pGVar7,(void *)0x0);
        __this_04->userState = pUVar12;
        CustomizeUI::Create(__this_04,method_05);
        pvVar13 = extraout_r1_13;
      }
      CustomizeUI::ShowMovieMsg(__this_04,pvVar13);
      return;
    case 0xe:
      __this_05 = __this->storeUI;
      if (__this_05 == (StoreUI *)0x0) {
        func_0x00bbf674();
        pvVar9 = extraout_r2_09;
      }
      if (cRam00e62fbe == '\0') {
        func_0x00b9583c(0x27d6,0);
        cRam00e62fbe = '\x01';
        pvVar9 = extraout_r2;
      }
      uVar1._0_1_ = __this_05->state;
      uVar1._1_1_ = __this_05->curTag;
      pvVar13 = (void *)(uVar1 & 0xff);
      if (pvVar13 == (void *)0x2) {
        pvVar13 = (void *)0x2;
        if (__this_05->avatarFrame != (UIAvatar3D *)0x0) {
          UIAvatar3D::Update(__this_05->avatarFrame,(void *)0x0);
          pvVar13 = extraout_r1_00;
          pvVar9 = extraout_r2_00;
        }
        if (__this_05->swapAvatar != (UISliderAvatar *)0x0) {
          if ((__this_05->swapAvatar->m_state == 3) && (__this_05->nextTag != __this_05->curTag)) {
            StoreUI::SetAvatars(__this_05,__this_05->nextTag,pvVar9);
            __this_05->mNeedUpdateDescrition = true;
            pvVar13 = extraout_r1_06;
          }
          else {
            pUVar12 = __this_05->userState;
            bVar5 = __this_05->mRankID;
            if (pUVar12 == (UserState *)0x0) {
              func_0x00bbf674();
            }
            pRVar6 = UserState::GetRank(pUVar12,(void *)0x0);
            pvVar13 = extraout_r1_01;
            pvVar9 = extraout_r2_01;
            if (pRVar6 == (Rank *)0x0) {
              func_0x00bbf674();
              pvVar13 = extraout_r1_02;
              pvVar9 = extraout_r2_02;
            }
            if (bVar5 != pRVar6->rankID) {
              StoreUI::SetAvatars(__this_05,__this_05->curTag,pvVar9);
              __this_05->mNeedUpdateDescrition = true;
              pUVar12 = __this_05->userState;
              if (pUVar12 == (UserState *)0x0) {
                func_0x00bbf674();
              }
              pRVar6 = UserState::GetRank(pUVar12,(void *)0x0);
              pvVar13 = extraout_r1_03;
              if (pRVar6 == (Rank *)0x0) {
                func_0x00bbf674();
                pvVar13 = extraout_r1_04;
              }
              __this_05->mRankID = pRVar6->rankID;
            }
          }
        }
        StoreUI::UpdateComparsion(__this_05,pvVar13);
        StoreUI::UpdateAvatarNav(__this_05,method_02);
        StoreUI::UpdateDescription(__this_05,method_03);
        pRVar15 = __this_05->refuel;
        if (pRVar15 == (RefuelUI *)0x0) {
          func_0x00bbf674();
        }
        bVar4 = UIControl::get_Visible((UIControl *)pRVar15,(void *)0x0);
        pvVar9 = extraout_r1_07;
        if (bVar4) {
          pRVar15 = __this_05->refuel;
          if (pRVar15 == (RefuelUI *)0x0) {
            func_0x00bbf674();
          }
          RefuelUI::UpdateEnergy(pRVar15,(void *)0x0);
          pvVar9 = extraout_r1_08;
        }
        StoreUI::ShowRewardMsg(__this_05,pvVar9);
        if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pvVar9 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
        uVar20 = 0;
        puVar10 = &DAT_00e64378;
        pvVar13 = extraout_r1_09;
        while( true ) {
          if (pvVar9 == (void *)0x0) {
            func_0x00bbf674(puVar10);
            pvVar13 = extraout_r1_10;
          }
          if ((int)*(uint *)((int)pvVar9 + 0xc) <= (int)uVar20) break;
          if (*(uint *)((int)pvVar9 + 0xc) <= uVar20) {
            uVar11 = func_0x00bc04b4();
            func_0x00bbf534(uVar11,0);
          }
          pUVar16 = __this_05->stateMgr;
          UVar3 = *(UITouchInner *)((int)pvVar9 + uVar20 * 0x20 + 0x10);
          if (pUVar16 == (UIStateManager *)0x0) {
            func_0x00bbf674();
          }
          pUVar17 = pUVar16->m_UIManager;
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          puVar10 = (undefined *)(uint)bVar4;
          pvVar13 = extraout_r1_11;
          if (puVar10 == (undefined *)0x1) {
            pUVar16 = __this_05->stateMgr;
            if (pUVar16 == (UIStateManager *)0x0) {
              func_0x00bbf674();
            }
            pUVar17 = pUVar16->m_UIManager;
            if (pUVar17 == (UIManager *)0x0) {
              func_0x00bbf674();
            }
            bVar4 = UIManager::HandleInput(pUVar17,UVar3,(void *)0x0);
            puVar10 = (undefined *)(uint)bVar4;
            pvVar13 = extraout_r1_12;
          }
          uVar20 = uVar20 + 1;
        }
      }
      else if (pvVar13 == (void *)0x1) {
        __this_05->state = 2;
        StoreUI::SetAvatars(__this_05,uVar1._1_1_,pvVar9);
        StoreUI::UpdateDescription(__this_05,method_01);
        pvVar13 = extraout_r1_05;
      }
      else if ((uVar1 & 0xff) == 0) {
        __this_05->state = 1;
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar7 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pUVar12 = GameApp::GetUserState(pGVar7,(void *)0x0);
        __this_05->userState = pUVar12;
        StoreUI::Create(__this_05,method_00);
        pvVar13 = extraout_r1;
      }
      StoreUI::ShowMovieMsg(__this_05,pvVar13);
      return;
    case 0xf:
      __this_06 = __this->makePackageUI;
      if (__this_06 == (MakePackageUI *)0x0) {
        func_0x00bbf674();
      }
      bVar4 = cRam00e72785 == '\0';
      if (bVar4) {
        func_0x00b9583c(0x1a18);
        cRam00e72785 = '\x01';
      }
      if (__this_06->state == 2) {
        MakePackageUI::UpdateDescription(__this_06,(void *)(uint)bVar4);
        if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pvVar9 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
        uVar20 = 0;
        puVar10 = &DAT_00e64378;
        while( true ) {
          if (pvVar9 == (void *)0x0) {
            func_0x00bbf674(puVar10);
          }
          if ((int)*(uint *)((int)pvVar9 + 0xc) <= (int)uVar20) break;
          if (*(uint *)((int)pvVar9 + 0xc) <= uVar20) {
            uVar11 = func_0x00bc04b4();
            func_0x00bbf534(uVar11,0);
          }
          pUVar16 = __this_06->stateMgr;
          UVar3 = *(UITouchInner *)((int)pvVar9 + uVar20 * 0x20 + 0x10);
          if (pUVar16 == (UIStateManager *)0x0) {
            func_0x00bbf674();
          }
          pUVar17 = pUVar16->m_UIManager;
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          puVar10 = (undefined *)(uint)bVar4;
          if (puVar10 == (undefined *)0x1) {
            pUVar16 = __this_06->stateMgr;
            if (pUVar16 == (UIStateManager *)0x0) {
              func_0x00bbf674();
            }
            pUVar17 = pUVar16->m_UIManager;
            if (pUVar17 == (UIManager *)0x0) {
              func_0x00bbf674();
            }
            bVar4 = UIManager::HandleInput(pUVar17,UVar3,(void *)0x0);
            puVar10 = (undefined *)(uint)bVar4;
          }
          uVar20 = uVar20 + 1;
        }
      }
      else if (__this_06->state == 0) {
        __this_06->state = 2;
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar7 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pUVar12 = GameApp::GetUserState(pGVar7,(void *)0x0);
        __this_06->userState = pUVar12;
        MakePackageUI::Create(__this_06,method_04);
      }
      return;
    case 0x10:
      __this_07 = __this->optionsUI;
      if (__this_07 == (OptionsUI *)0x0) {
        func_0x00bbf674();
      }
      bVar4 = cRam00e7299b == '\0';
      if (bVar4) {
        func_0x00b9583c(0x1e19);
        cRam00e7299b = '\x01';
      }
      bVar5 = __this_07->state;
      if (bVar5 == 2) {
        if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pvVar9 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
        uVar20 = 0;
        puVar10 = &DAT_00e64378;
        while( true ) {
          if (pvVar9 == (void *)0x0) {
            func_0x00bbf674(puVar10);
          }
          if ((int)*(uint *)((int)pvVar9 + 0xc) <= (int)uVar20) break;
          if (*(uint *)((int)pvVar9 + 0xc) <= uVar20) {
            uVar11 = func_0x00bc04b4();
            func_0x00bbf534(uVar11,0);
          }
          UVar3 = *(UITouchInner *)((int)pvVar9 + uVar20 * 0x20 + 0x10);
          pUVar16 = __this_07->stateMgr;
          if (pUVar16 == (UIStateManager *)0x0) {
            func_0x00bbf674();
          }
          pUVar17 = pUVar16->m_UIManager;
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          puVar10 = (undefined *)(uint)bVar4;
          if (puVar10 == (undefined *)0x1) {
            pUVar16 = __this_07->stateMgr;
            if (pUVar16 == (UIStateManager *)0x0) {
              func_0x00bbf674();
            }
            pUVar17 = pUVar16->m_UIManager;
            if (pUVar17 == (UIManager *)0x0) {
              func_0x00bbf674();
            }
            bVar4 = UIManager::HandleInput(pUVar17,UVar3,(void *)0x0);
            puVar10 = (undefined *)(uint)bVar4;
          }
          uVar20 = uVar20 + 1;
        }
      }
      else if (bVar5 == 1) {
        OptionsUI::Create(__this_07,(void *)(uint)bVar4);
        __this_07->state = 2;
      }
      else if (bVar5 == 0) {
        __this_07->state = 1;
      }
      return;
    case 0x11:
      __this_08 = __this->propsStoreUI;
      if (__this_08 == (PropsStoreUI *)0x0) {
        func_0x00bbf674();
      }
      bVar4 = cRam00e72a6f == '\0';
      if (bVar4) {
        func_0x00b9583c(0x1ffe);
        cRam00e72a6f = '\x01';
      }
      if (__this_08->state == 2) {
        if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pvVar9 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
        uVar20 = 0;
        puVar10 = &DAT_00e64378;
        while( true ) {
          if (pvVar9 == (void *)0x0) {
            func_0x00bbf674(puVar10);
          }
          if ((int)*(uint *)((int)pvVar9 + 0xc) <= (int)uVar20) break;
          if (*(uint *)((int)pvVar9 + 0xc) <= uVar20) {
            uVar11 = func_0x00bc04b4();
            func_0x00bbf534(uVar11,0);
          }
          pUVar16 = __this_08->stateMgr;
          UVar3 = *(UITouchInner *)((int)pvVar9 + uVar20 * 0x20 + 0x10);
          if (pUVar16 == (UIStateManager *)0x0) {
            func_0x00bbf674();
          }
          pUVar17 = pUVar16->m_UIManager;
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          puVar10 = (undefined *)(uint)bVar4;
          if (puVar10 == (undefined *)0x1) {
            pUVar16 = __this_08->stateMgr;
            if (pUVar16 == (UIStateManager *)0x0) {
              func_0x00bbf674();
            }
            pUVar17 = pUVar16->m_UIManager;
            if (pUVar17 == (UIManager *)0x0) {
              func_0x00bbf674();
            }
            bVar4 = UIManager::HandleInput(pUVar17,UVar3,(void *)0x0);
            puVar10 = (undefined *)(uint)bVar4;
          }
          uVar20 = uVar20 + 1;
        }
      }
      else if (__this_08->state == 0) {
        PropsStoreUI::Create(__this_08,(void *)(uint)bVar4);
        __this_08->state = 2;
      }
      return;
    case 0x12:
      __this_09 = __this->extraUI;
      if (__this_09 == (ExtraUI *)0x0) {
        func_0x00bbf674();
      }
      bVar4 = cRam00e72628 == '\0';
      if (bVar4) {
        func_0x00b9583c(0x1150);
        cRam00e72628 = '\x01';
      }
      if (__this_09->state == 2) {
        if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pvVar9 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
        uVar20 = 0;
        puVar10 = &DAT_00e64378;
        while( true ) {
          if (pvVar9 == (void *)0x0) {
            func_0x00bbf674(puVar10);
          }
          if ((int)*(uint *)((int)pvVar9 + 0xc) <= (int)uVar20) break;
          if (*(uint *)((int)pvVar9 + 0xc) <= uVar20) {
            uVar11 = func_0x00bc04b4();
            func_0x00bbf534(uVar11,0);
          }
          pUVar16 = __this_09->stateMgr;
          UVar3 = *(UITouchInner *)((int)pvVar9 + uVar20 * 0x20 + 0x10);
          if (pUVar16 == (UIStateManager *)0x0) {
            func_0x00bbf674();
          }
          pUVar17 = pUVar16->m_UIManager;
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          puVar10 = (undefined *)(uint)bVar4;
          if (puVar10 == (undefined *)0x1) {
            pUVar16 = __this_09->stateMgr;
            if (pUVar16 == (UIStateManager *)0x0) {
              func_0x00bbf674();
            }
            pUVar17 = pUVar16->m_UIManager;
            if (pUVar17 == (UIManager *)0x0) {
              func_0x00bbf674();
            }
            bVar4 = UIManager::HandleInput(pUVar17,UVar3,(void *)0x0);
            puVar10 = (undefined *)(uint)bVar4;
          }
          uVar20 = uVar20 + 1;
        }
      }
      else if (__this_09->state == 0) {
        __this_09->state = 2;
        ExtraUI::Create(__this_09,(void *)(uint)bVar4);
      }
      return;
    }
    UIStateManager::FrGoToPhase((UIStateManager *)__this,uVar20,bVar4,false,false,(void *)0x0);
  }
LAB_001e244c:
  return;
}
