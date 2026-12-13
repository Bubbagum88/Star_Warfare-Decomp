// SoloMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SoloMenuScript__FrUpdate (SoloMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x1df484

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoloMenuScript::FrUpdate(SoloMenuScript *__this,int phase,void *method)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  UITouchInner UVar4;
  void *pvVar5;
  undefined *puVar6;
  undefined4 uVar7;
  GameApp *pGVar8;
  UserState *pUVar9;
  uint *puVar10;
  int iVar11;
  Res2DManager *__this_00;
  byte *pbVar12;
  void *method_00;
  UIStateManager *pUVar13;
  UIManager *pUVar14;
  UISliderStage *__this_01;
  UIControl *pUVar15;
  MakePackageUI *__this_02;
  OptionsUI *__this_03;
  PropsStoreUI *__this_04;
  ExtraUI *__this_05;
  StageChoiseUI *__this_06;
  UIImage *__this_07;
  LoadingUI *pLVar16;
  uint uVar17;
  bool bVar18;
  
  if (cRam00e724be == '\0') {
    func_0x00b9583c(0x265a);
    cRam00e724be = '\x01';
  }
  if (0xd < (uint)phase) {
    return;
  }
  switch(*(undefined4 *)(&UNK_00c39c60 + phase * 4)) {
  case 3:
    iVar11 = 0xd;
    bVar18 = false;
    break;
  case 4:
    pLVar16 = __this->loadingUI;
    if (pLVar16 == (LoadingUI *)0x0) {
      func_0x00bbf674();
    }
    LoadingUI::Update(pLVar16,(void *)0x0);
    iVar11 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this,(void *)0x0);
    if (iVar11 != 0) {
      return;
    }
    bVar1 = __this->LoadingState;
    if (((*(byte *)(_DAT_00e65af8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65af8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pbVar12 = *(byte **)(_DAT_00e65af8 + 0x50);
    if (bVar1 == *pbVar12) {
      __this_00 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (__this_00 == (Res2DManager *)0x0) {
        func_0x00bbf674();
      }
      bVar18 = Res2DManager::LoadResPro(__this_00,(void *)0x0);
      if (bVar18) {
        if (((*(byte *)(_DAT_00e65af8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65af8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        __this->LoadingState = *(byte *)(*(int *)(_DAT_00e65af8 + 0x50) + 1);
        return;
      }
      return;
    }
    bVar1 = __this->LoadingState;
    if (((*(byte *)(_DAT_00e65af8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65af8 + 0x60) == 0)) {
      func_0x00ba83b8();
      pbVar12 = *(byte **)(_DAT_00e65af8 + 0x50);
    }
    if (bVar1 != pbVar12[1]) {
      return;
    }
    pLVar16 = __this->loadingUI;
    if (pLVar16 == (LoadingUI *)0x0) {
      func_0x00bbf674();
    }
    bVar18 = LoadingUI::FadeOutComplete(pLVar16,(void *)0x0);
    if (!bVar18) {
      return;
    }
    iVar11 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this,(void *)0x0);
    bVar18 = true;
    break;
  default:
    goto LAB_001ef76c;
  case 8:
    __this_02 = __this->makePackageUI;
    if (__this_02 == (MakePackageUI *)0x0) {
      func_0x00bbf674();
    }
    bVar18 = cRam00e72785 == '\0';
    if (bVar18) {
      func_0x00b9583c(0x1a18);
      cRam00e72785 = '\x01';
    }
    if (__this_02->state == 2) {
      MakePackageUI::UpdateDescription(__this_02,(void *)(uint)bVar18);
      if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar5 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      uVar17 = 0;
      puVar6 = &DAT_00e64378;
      while( true ) {
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674(puVar6);
        }
        if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar17) break;
        if (*(uint *)((int)pvVar5 + 0xc) <= uVar17) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        pUVar13 = __this_02->stateMgr;
        UVar4 = *(UITouchInner *)((int)pvVar5 + uVar17 * 0x20 + 0x10);
        if (pUVar13 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar14 = pUVar13->m_UIManager;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar18 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        puVar6 = (undefined *)(uint)bVar18;
        if (puVar6 == (undefined *)0x1) {
          pUVar13 = __this_02->stateMgr;
          if (pUVar13 == (UIStateManager *)0x0) {
            func_0x00bbf674();
          }
          pUVar14 = pUVar13->m_UIManager;
          if (pUVar14 == (UIManager *)0x0) {
            func_0x00bbf674();
          }
          bVar18 = UIManager::HandleInput(pUVar14,UVar4,(void *)0x0);
          puVar6 = (undefined *)(uint)bVar18;
        }
        uVar17 = uVar17 + 1;
      }
    }
    else if (__this_02->state == 0) {
      __this_02->state = 2;
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0);
      __this_02->userState = pUVar9;
      MakePackageUI::Create(__this_02,method_00);
    }
    return;
  case 9:
    __this_03 = __this->optionsUI;
    if (__this_03 == (OptionsUI *)0x0) {
      func_0x00bbf674();
    }
    bVar18 = cRam00e7299b == '\0';
    if (bVar18) {
      func_0x00b9583c(0x1e19);
      cRam00e7299b = '\x01';
    }
    bVar1 = __this_03->state;
    if (bVar1 == 2) {
      if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar5 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      uVar17 = 0;
      puVar6 = &DAT_00e64378;
      while( true ) {
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674(puVar6);
        }
        if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar17) break;
        if (*(uint *)((int)pvVar5 + 0xc) <= uVar17) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        UVar4 = *(UITouchInner *)((int)pvVar5 + uVar17 * 0x20 + 0x10);
        pUVar13 = __this_03->stateMgr;
        if (pUVar13 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar14 = pUVar13->m_UIManager;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar18 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        puVar6 = (undefined *)(uint)bVar18;
        if (puVar6 == (undefined *)0x1) {
          pUVar13 = __this_03->stateMgr;
          if (pUVar13 == (UIStateManager *)0x0) {
            func_0x00bbf674();
          }
          pUVar14 = pUVar13->m_UIManager;
          if (pUVar14 == (UIManager *)0x0) {
            func_0x00bbf674();
          }
          bVar18 = UIManager::HandleInput(pUVar14,UVar4,(void *)0x0);
          puVar6 = (undefined *)(uint)bVar18;
        }
        uVar17 = uVar17 + 1;
      }
    }
    else if (bVar1 == 1) {
      OptionsUI::Create(__this_03,(void *)(uint)bVar18);
      __this_03->state = 2;
    }
    else if (bVar1 == 0) {
      __this_03->state = 1;
    }
    return;
  case 10:
    __this_04 = __this->propsStoreUI;
    if (__this_04 == (PropsStoreUI *)0x0) {
      func_0x00bbf674();
    }
    bVar18 = cRam00e72a6f == '\0';
    if (bVar18) {
      func_0x00b9583c(0x1ffe);
      cRam00e72a6f = '\x01';
    }
    if (__this_04->state == 2) {
      if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar5 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      uVar17 = 0;
      puVar6 = &DAT_00e64378;
      while( true ) {
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674(puVar6);
        }
        if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar17) break;
        if (*(uint *)((int)pvVar5 + 0xc) <= uVar17) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        pUVar13 = __this_04->stateMgr;
        UVar4 = *(UITouchInner *)((int)pvVar5 + uVar17 * 0x20 + 0x10);
        if (pUVar13 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar14 = pUVar13->m_UIManager;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar18 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        puVar6 = (undefined *)(uint)bVar18;
        if (puVar6 == (undefined *)0x1) {
          pUVar13 = __this_04->stateMgr;
          if (pUVar13 == (UIStateManager *)0x0) {
            func_0x00bbf674();
          }
          pUVar14 = pUVar13->m_UIManager;
          if (pUVar14 == (UIManager *)0x0) {
            func_0x00bbf674();
          }
          bVar18 = UIManager::HandleInput(pUVar14,UVar4,(void *)0x0);
          puVar6 = (undefined *)(uint)bVar18;
        }
        uVar17 = uVar17 + 1;
      }
    }
    else if (__this_04->state == 0) {
      PropsStoreUI::Create(__this_04,(void *)(uint)bVar18);
      __this_04->state = 2;
    }
    return;
  case 0xb:
    __this_05 = __this->extraUI;
    if (__this_05 == (ExtraUI *)0x0) {
      func_0x00bbf674();
    }
    bVar18 = cRam00e72628 == '\0';
    if (bVar18) {
      func_0x00b9583c(0x1150);
      cRam00e72628 = '\x01';
    }
    if (__this_05->state == 2) {
      if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar5 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      uVar17 = 0;
      puVar6 = &DAT_00e64378;
      while( true ) {
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674(puVar6);
        }
        if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar17) break;
        if (*(uint *)((int)pvVar5 + 0xc) <= uVar17) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        pUVar13 = __this_05->stateMgr;
        UVar4 = *(UITouchInner *)((int)pvVar5 + uVar17 * 0x20 + 0x10);
        if (pUVar13 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar14 = pUVar13->m_UIManager;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar18 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        puVar6 = (undefined *)(uint)bVar18;
        if (puVar6 == (undefined *)0x1) {
          pUVar13 = __this_05->stateMgr;
          if (pUVar13 == (UIStateManager *)0x0) {
            func_0x00bbf674();
          }
          pUVar14 = pUVar13->m_UIManager;
          if (pUVar14 == (UIManager *)0x0) {
            func_0x00bbf674();
          }
          bVar18 = UIManager::HandleInput(pUVar14,UVar4,(void *)0x0);
          puVar6 = (undefined *)(uint)bVar18;
        }
        uVar17 = uVar17 + 1;
      }
    }
    else if (__this_05->state == 0) {
      __this_05->state = 2;
      ExtraUI::Create(__this_05,(void *)(uint)bVar18);
    }
    return;
  case 0xc:
    __this_06 = __this->stageChoiseUI;
    if (__this_06 == (StageChoiseUI *)0x0) {
      func_0x00bbf674();
    }
    bVar18 = cRam00e62f40 == '\0';
    if (bVar18) {
      func_0x00b9583c(0x2740);
      cRam00e62f40 = '\x01';
    }
    if (__this_06->state != 2) {
      if (__this_06->state == 0) {
        StageChoiseUI::Create(__this_06,(void *)(uint)bVar18);
        __this_06->state = 2;
        return;
      }
      return;
    }
    if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar5 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    uVar17 = 0;
    puVar6 = &DAT_00e64378;
    while( true ) {
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674(puVar6);
      }
      if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar17) break;
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar17) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      UVar4 = *(UITouchInner *)((int)pvVar5 + uVar17 * 0x20 + 0x10);
      pUVar13 = __this_06->stateMgr;
      if (pUVar13 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      pUVar14 = pUVar13->m_UIManager;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar18 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      puVar6 = (undefined *)(uint)bVar18;
      if (puVar6 == (undefined *)0x1) {
        pUVar13 = __this_06->stateMgr;
        if (pUVar13 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar14 = pUVar13->m_UIManager;
        if (pUVar14 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        bVar18 = UIManager::HandleInput(pUVar14,UVar4,(void *)0x0);
        puVar6 = (undefined *)(uint)bVar18;
      }
      uVar17 = uVar17 + 1;
    }
    __this_01 = __this_06->swapStage;
    if (__this_01 == (UISliderStage *)0x0) {
      func_0x00bbf674();
    }
    uVar17 = 0;
    bVar18 = UISliderStage::GetScrollerState(__this_01,(void *)0x0);
    if (bVar18) {
      while( true ) {
        pvVar5 = __this_06->subStageBtn;
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)((int)pvVar5 + 0xc) <= (int)uVar17) break;
        pvVar5 = __this_06->subStageBtn;
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar5 + 0xc) <= uVar17) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        pUVar15 = *(UIControl **)((int)pvVar5 + uVar17 * 4 + 0x10);
        if (pUVar15 == (UIControl *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible(pUVar15,false,(void *)0x0);
        uVar17 = uVar17 + 1;
      }
      __this_07 = __this_06->selectSubStageImg;
      if (__this_07 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
    }
    else {
      bVar1 = __this_06->stageIdx;
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50) <= (int)(uint)bVar1) {
        return;
      }
      uVar17 = 0;
      while( true ) {
        pvVar5 = __this_06->subStageBtn;
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)((int)pvVar5 + 0xc) <= (int)uVar17) break;
        pvVar5 = __this_06->subStageBtn;
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar5 + 0xc) <= uVar17) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        pUVar15 = *(UIControl **)((int)pvVar5 + uVar17 * 4 + 0x10);
        if (pUVar15 == (UIControl *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible(pUVar15,true,(void *)0x0);
        uVar17 = uVar17 + 1;
      }
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0);
      if (pUVar9 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      pvVar5 = UserState::GetStageState(pUVar9,(void *)0x0);
      uVar3._0_1_ = __this_06->stageIdx;
      uVar3._1_1_ = __this_06->subStageIdx;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      puVar10 = *(uint **)((int)pvVar5 + 8);
      if (*puVar10 <= (uVar3 & 0xff)) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
        puVar10 = *(uint **)((int)pvVar5 + 8);
      }
      uVar17 = puVar10[2];
      if (uVar17 <= uVar3 >> 8) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      __this_07 = __this_06->selectSubStageImg;
      cVar2 = *(char *)((int)pvVar5 + uVar17 * (uVar3 & 0xff) + (uint)(uVar3 >> 8) + 0x10);
      if (__this_07 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      if (cVar2 != '\0') {
        bVar18 = true;
        goto LAB_00124a50;
      }
    }
    bVar18 = false;
LAB_00124a50:
    UIControl::set_Visible((UIControl *)__this_07,bVar18,(void *)0x0);
    return;
  }
  UIStateManager::FrGoToPhase((UIStateManager *)__this,iVar11,bVar18,false,false,(void *)0x0);
LAB_001ef76c:
  return;
}
