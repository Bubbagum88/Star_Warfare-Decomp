// NetStageChoiseUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStageChoiseUI__Create (NetStageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x1f51d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStageChoiseUI::Create(NetStageChoiseUI *__this,void *method)

{
  undefined8 *puVar1;
  UnitUI *__this_00;
  undefined8 *method_00;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auVar2 [16];
  undefined4 uVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  float fVar11;
  byte bVar12;
  bool bVar13;
  undefined4 uVar14;
  GameApp *pGVar15;
  UserState *pUVar16;
  int iVar17;
  int *piVar18;
  GameMode *__this_01;
  Res2DManager *pRVar19;
  UIControl *pUVar20;
  UIImage *pUVar21;
  UISliderStage *pUVar22;
  UISliderStage *pUVar23;
  UISliderStage *pUVar24;
  UISliderStage *pUVar25;
  int iVar26;
  UISliderStage *extraout_r0;
  UISliderStage *extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_GUILayoutEntry *control;
  UIPanelX *pUVar27;
  undefined4 *puVar28;
  undefined *extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined *extraout_r0_05;
  undefined4 extraout_r0_06;
  NetStageChoiseUI *pNVar29;
  void *method_01;
  void *method_02;
  undefined *puVar30;
  void *pvVar31;
  code *pcVar32;
  void *extraout_r2;
  void *extraout_r2_00;
  undefined4 *extraout_r3;
  undefined8 *puVar33;
  undefined4 uVar34;
  UISliderStage *__this_02;
  UISliderStage *pUVar35;
  UISliderStage *unaff_r6;
  UIBlock *pUVar36;
  UIClickButton *pUVar37;
  void ***pppvVar38;
  UISliderStage *pUVar39;
  UISpriteX *unaff_r10;
  UISliderStage *__this_03;
  UISliderStage_UIStageIcon *unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 uVar40;
  undefined1 extraout_var [12];
  undefined1 auVar41 [16];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect UVar42;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_10 [12];
  undefined1 auVar43 [16];
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_11;
  float left;
  float left_00;
  undefined4 extraout_s4;
  float left_01;
  float top;
  float top_00;
  undefined4 extraout_s5;
  float top_01;
  float width;
  float width_00;
  undefined4 extraout_s6;
  float width_01;
  float height;
  float height_00;
  float height_01;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined4 unaff_s28;
  undefined4 unaff_s29;
  undefined4 unaff_s30;
  undefined4 unaff_s31;
  undefined8 uVar44;
  UnityEngine_Rect rct;
  undefined1 auStackY_1d8 [128];
  undefined1 auStack_108 [32];
  undefined1 auStack_e8 [32];
  UIButtonBase UStack_c8;
  UISliderStage *pUStack_80;
  UISliderStage *pUStack_7c;
  void **ppvStack_78;
  undefined4 uStack_74;
  void *apvStack_68 [4];
  void *pvStack_58;
  float fStack_54;
  void *apvStack_50 [4];
  void *pvStack_40;
  float fStack_3c;
  float fStack_38;
  void *pvStack_34;
  int iStack_30;
  UISpriteX *pUStack_2c;
  
  __this_02 = (UISliderStage *)0x141e4bc;
  if (cRam0141e4bc == '\0') {
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar14;
    uVar14 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar14;
    uVar14 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar14;
    uVar14 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar14;
    uVar14 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar14;
    uVar14 = func_0x00e8e7f8(0x3b1);
    *(undefined4 *)PTR_DAT_0127ee6c = uVar14;
    uVar14 = func_0x00e8e7f8(0x3b2);
    *(undefined4 *)PTR_DAT_0127d3bc = uVar14;
    cRam0141e4bc = '\x01';
  }
  pUVar25 = (UISliderStage *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar15 != (GameApp *)0x0) &&
     (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 != (UserState *)0x0)) {
    bVar12 = UserState::GetNetStage(pUVar16,(void *)0x0);
    __this_02 = (UISliderStage *)(uint)bVar12;
    __this->stageIdx = bVar12;
    unaff_r6 = (UISliderStage *)PTR_DAT_0127cb44;
    iVar17 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = *(int *)unaff_r6;
    }
    if ((int)__this_02 < *(int *)(*(int *)(iVar17 + 0x50) + 100)) {
      if (((*(byte *)(*(int *)pUVar25 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar25 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (((pGVar15 == (GameApp *)0x0) ||
          (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 == (UserState *)0x0)) ||
         (piVar18 = UserState::GetStageState(pUVar16,(void *)0x0), piVar18 == (int *)0x0))
      goto LAB_001f9690;
      if (*(char *)((int)piVar18 +
                   (uint)__this->stageIdx * *(int *)(*piVar18 + 0x80) * *(int *)(piVar18[2] + 8) +
                   0x10) == '\0') {
        __this->stageIdx = 0;
        if (((*(byte *)(*(int *)pUVar25 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)pUVar25 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar15 == (GameApp *)0x0) ||
           (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 == (UserState *)0x0))
        goto LAB_001f9690;
        UserState::SetNetStage(pUVar16,__this->stageIdx,(void *)0x0);
      }
    }
    if (((*(byte *)(*(int *)pUVar25 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar25 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar15 != (GameApp *)0x0) &&
       (__this_01 = GameApp::GetGameMode(pGVar15,(void *)0x0), __this_01 != (GameMode *)0x0)) {
      iVar17 = GameMode::get_ModePlay(__this_01,(void *)0x0);
      __this->gameMode = iVar17;
      pRVar19 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar19 != (Res2DManager *)0x0) {
        __this_02 = pRVar19->vUI;
      }
      if (pRVar19 != (Res2DManager *)0x0 && __this_02 != (UISliderStage *)0x0) {
        if ((uint)__this_02->m_Id < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r10 = (UISpriteX *)(__this_02->m_Rect).m_Height;
        pUVar20 = (UIControl *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
        auVar41._12_4_ = 0;
        auVar41._0_12_ = extraout_var;
        auVar41 = auVar41 << 0x20;
        unaff_r11 = (UISliderStage_UIStageIcon *)0x0;
        UIBlock::_ctor(pUVar20,(void *)0x0);
        __this->m_block = (UIBlock *)pUVar20;
        iVar17 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        unaff_d8 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
        iVar17 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        UVar42._8_8_ = auVar41._8_8_;
        UVar42._0_8_ = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
        fStack_3c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        fStack_38 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        pvStack_34 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pvStack_40 = (void *)0x0;
        UnityEngine.Rect::_ctor(UVar42,left,top,width,height,&pvStack_40);
        unaff_r6 = (UISliderStage *)0x0;
        if (pUVar20 != (UIControl *)0x0) {
          UIControl::set_Rect(pUVar20,UVar42,pvStack_40);
          pUVar36 = __this->m_block;
          func_0x00e97d5c(&iStack_30,0xf,__this);
          (*pUStack_2c->klass)(iStack_30,pUVar36);
          pUVar25 = (UISliderStage *)PTR_DAT_0127d3a0;
          pUVar21 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(pUVar21,(void *)0x0);
          __this->shadowImg = pUVar21;
          unaff_r6 = (UISliderStage *)0x0;
          if (pUVar21 != (UIImage *)0x0) {
            __this_02 = (UISliderStage *)0x0;
            UIImage::AddObject(pUVar21,(UnitUI *)unaff_r10,0,0x1b,(void *)0x0);
            pUVar21 = __this->shadowImg;
            unaff_r6 = (UISliderStage *)0x0;
            if (pUVar21 != (UIImage *)0x0) {
              value = UIImage::GetObjectRect((UIImage *)apvStack_50,pUVar21);
              UIImage::set_Rect(pUVar21,value,apvStack_50[0]);
              __this_02 = (UISliderStage *)PTR_DAT_0127ccd8;
              pUVar21 = __this->shadowImg;
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                value.m_XMin = (float)func_0x00e97f1c();
                value.m_YMin = (float)extraout_var_00._0_4_;
                value.m_Width = (float)extraout_var_00._4_4_;
                value.m_Height = (float)extraout_var_00._8_4_;
              }
              fStack_54 = 0.0;
              pvStack_58 = (void *)0x0;
              UnityEngine.Vector2::_ctor(value._0_8_,value.m_Width,value.m_Height,&pvStack_58);
              unaff_r6 = (UISliderStage *)0x0;
              if (pUVar21 != (UIImage *)0x0) {
                UIImage::SetSize(pUVar21,value._0_8_,pvStack_58);
                unaff_r6 = (UISliderStage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                UIClickButton::_ctor((UIClickButton *)unaff_r6,(void *)0x0);
                __this->confirmBtn = (UIClickButton *)unaff_r6;
                __this_02 = (UISliderStage *)PTR_DAT_0127ee6c;
                if (((*(byte *)(*(int *)PTR_DAT_0127ee6c + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ee6c + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (unaff_r6 != (UISliderStage *)0x0) {
                  unaff_r11 = (UISliderStage_UIStageIcon *)0x0;
                  UIButtonBase::AddObject
                            ((UIButtonBase *)unaff_r6,0,(UnitUI *)unaff_r10,0,
                             (void *)**(undefined4 **)(*(int *)__this_02 + 0x50),(void *)0x0);
                  if (__this->confirmBtn != (UIClickButton *)0x0) {
                    UIButtonBase::AddObject
                              ((UIButtonBase *)__this->confirmBtn,1,(UnitUI *)unaff_r10,0,
                               *(void **)(*(int *)(*(int *)__this_02 + 0x50) + 4),(void *)0x0);
                    pUVar37 = __this->confirmBtn;
                    unaff_r6 = (UISliderStage *)0x0;
                    if (pUVar37 != (UIClickButton *)0x0) {
                      __this_02 = (UISliderStage *)0x0;
                      UVar42 = UIButtonBase::GetObjectRect
                                         ((UIButtonBase *)apvStack_68,(int)pUVar37,(void *)0x0);
                      UIClickButton::set_Rect(pUVar37,UVar42,apvStack_68[0]);
                      pUVar22 = (UISliderStage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3bc);
                      UISliderStage::_ctor(pUVar22,(void *)0x0);
                      __this->swapStage = pUVar22;
                      unaff_r6 = (UISliderStage *)0x0;
                      if (pUVar22 != (UISliderStage *)0x0) {
                        __this_02 = (UISliderStage *)0x0;
                        UISliderStage::Create(pUVar22,(UnitUI *)unaff_r10,(void *)0x0);
                        ResetUIStage(__this,method_01);
                        pUVar21 = __this->shadowImg;
                        func_0x00e97d5c(&iStack_30,0xf,__this);
                        (*pUStack_2c->klass)(iStack_30,pUVar21);
                        pUVar37 = __this->confirmBtn;
                        func_0x00e97d5c(&iStack_30,0xf,__this);
                        (*pUStack_2c->klass)(iStack_30,pUVar37);
                        pUVar22 = __this->swapStage;
                        func_0x00e97d5c(&iStack_30,0xf,__this);
                        (*pUStack_2c->klass)(iStack_30,pUVar22);
                        pUVar21 = (UIImage *)func_0x00e919f4(pUVar25->klass);
                        UIImage::_ctor(pUVar21,(void *)0x0);
                        __this->selectStagePageImg = pUVar21;
                        unaff_r6 = (UISliderStage *)0x0;
                        if (pUVar21 != (UIImage *)0x0) {
                          UIImage::AddObject(pUVar21,(UnitUI *)unaff_r10,0,0x17,(void *)0x0);
                          ResetPageNav(__this,method_02);
                          UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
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
LAB_001f9690:
  pUVar23 = (UISliderStage *)func_0x00e899f0();
  uStack_74 = 0x1f9695;
  pppvVar38 = &ppvStack_78;
  puVar33 = (undefined8 *)(auStackY_1d8 + 0x80);
  pUVar22 = (UISliderStage *)0x141e4c0;
  UStack_c8.m_State = (int)pUVar25;
  UStack_c8.m_HoverSprite = unaff_r10;
  UStack_c8.m_HoverCenterDelta.x = (float)unaff_r11;
  UStack_c8.m_HoverCenterDelta.y = (float)__this;
  pUStack_80 = __this_02;
  pUStack_7c = unaff_r6;
  ppvStack_78 = apvStack_50 + 0x12;
  if (cRam0141e4c0 == '\0') {
    uVar14 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar14;
    uVar14 = func_0x00e8e7f8(0x3b3);
    *(undefined4 *)PTR_DAT_0127efe0 = uVar14;
    uVar14 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar14;
    uVar14 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar14;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar14;
    cRam0141e4c0 = '\x01';
  }
  UStack_c8.m_Visible = false;
  UStack_c8.m_Enable = false;
  UStack_c8.m_Clip = false;
  UStack_c8._35_1_ = 0;
  UStack_c8.m_ClipRect.m_XMin = 0.0;
  UStack_c8.m_ClipRect.m_YMin = 0.0;
  UStack_c8.m_ClipRect.m_Width = 0.0;
  UStack_c8.m_Rect.m_XMin = 0.0;
  UStack_c8.m_Rect.m_YMin = 0.0;
  UStack_c8.m_Rect.m_Width = 0.0;
  UStack_c8.m_Rect.m_Height = 0.0;
  pUVar24 = (UISliderStage *)(pUVar23->m_showRect).m_XMin;
  pUVar39 = pUVar25;
  __this_03 = pUVar23;
  if (pUVar24 != (UISliderStage *)0x0) {
    UISliderStage::Clear(pUVar24,(void *)0x0);
    pRVar19 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar19 != (Res2DManager *)0x0) {
      pUVar22 = pRVar19->vUI;
    }
    if (pRVar19 != (Res2DManager *)0x0 && pUVar22 != (UISliderStage *)0x0) {
      if ((uint)pUVar22->m_Id < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar24 = (UISliderStage *)(pUVar22->m_Rect).m_Height;
      pUVar23->m_LockIconWidth = 0;
      pUVar22 = (UISliderStage *)PTR_DAT_0127cb44;
      if (pUVar23->m_IconHeight == 2) {
        iVar17 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar17 = *(int *)pUVar22;
        }
        iVar17 = *(int *)(*(int *)(iVar17 + 0x50) + 0x60);
        pUVar23->m_LockIconWidth = iVar17;
      }
      else {
        iVar17 = *(int *)PTR_DAT_0127cb44;
        if (pUVar23->m_IconHeight == 1) {
          if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar17 = *(int *)pUVar22;
          }
          iVar17 = *(int *)(*(int *)(iVar17 + 0x50) + 100);
          pUVar23->m_LockIconWidth = iVar17;
        }
        else {
          if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar17 = *(int *)pUVar22;
          }
          iVar17 = *(int *)(*(int *)(iVar17 + 0x50) + 0x5c);
          pUVar23->m_LockIconWidth = iVar17;
          iVar17 = iVar17 + 2;
        }
      }
      puVar10 = PTR_DAT_0127efe0;
      puVar9 = PTR_DAT_0127d890;
      puVar8 = PTR_DAT_0127d3a0;
      puVar7 = PTR_DAT_0127ccd8;
      puVar6 = PTR_DAT_0127cb44;
      puVar30 = PTR_DAT_0127cb14;
      pUVar35 = pUVar24;
      if (0 < iVar17) {
        pUVar35 = (UISliderStage *)0x0;
        do {
          unaff_r11 = (UISliderStage_UIStageIcon *)func_0x00e919f4(*(undefined4 *)puVar10);
          UISliderStage.UIStageIcon::_ctor(unaff_r11,(void *)0x0);
          pUVar22 = (UISliderStage *)func_0x00e919f4(*(undefined4 *)puVar9);
          UIClickButton::_ctor((UIClickButton *)pUVar22,(void *)0x0);
          __this_02 = pUVar35;
          pUVar39 = pUVar25;
          __this_03 = pUVar23;
          if (unaff_r11 == (UISliderStage_UIStageIcon *)0x0) goto LAB_001f9dcc;
          unaff_r11->m_background = (UIClickButton *)pUVar22;
          __this_03 = (UISliderStage *)pUVar23->m_IconHeight;
          pUVar25 = (UISliderStage *)___modsi3(pUVar35,pUVar23->m_LockIconWidth);
          pUVar39 = pUVar25;
          if (__this_03 == (UISliderStage *)0x1) {
            unaff_r6 = pUVar23;
            if (pUVar22 == (UISliderStage *)0x0) goto LAB_001f9dcc;
            UIButtonBase::AddObject
                      ((UIButtonBase *)pUVar22,0,(UnitUI *)pUVar24,8,(int)pUVar25,(void *)0x0);
            pUVar22 = pUVar24;
            __this_03 = (UISliderStage *)0x0;
            if (unaff_r11->m_background == (UIClickButton *)0x0) goto LAB_001f9dcc;
            UIButtonBase::AddObject
                      ((UIButtonBase *)unaff_r11->m_background,1,(UnitUI *)pUVar24,8,(int)pUVar25,
                       (void *)0x0);
          }
          else {
            if (__this_03 == (UISliderStage *)0x2) {
              unaff_r6 = pUVar23;
              if (pUVar22 == (UISliderStage *)0x0) goto LAB_001f9dcc;
              __this_03 = (UISliderStage *)0x0;
              UIButtonBase::AddObject
                        ((UIButtonBase *)pUVar22,0,(UnitUI *)pUVar24,9,(int)pUVar25,(void *)0x0);
              pUVar37 = unaff_r11->m_background;
              __this_02 = pUVar25;
              pUVar39 = pUVar24;
              if (pUVar37 == (UIClickButton *)0x0) goto LAB_001f9dcc;
              iVar26 = 9;
            }
            else {
              unaff_r6 = pUVar23;
              if (pUVar22 == (UISliderStage *)0x0) goto LAB_001f9dcc;
              __this_03 = (UISliderStage *)0x0;
              UIButtonBase::AddObject
                        ((UIButtonBase *)pUVar22,0,(UnitUI *)pUVar24,10,(int)pUVar25,(void *)0x0);
              pUVar37 = unaff_r11->m_background;
              __this_02 = pUVar25;
              pUVar39 = pUVar24;
              if (pUVar37 == (UIClickButton *)0x0) goto LAB_001f9dcc;
              iVar26 = 10;
            }
            UIButtonBase::AddObject
                      ((UIButtonBase *)pUVar37,1,(UnitUI *)pUVar24,iVar26,(int)pUVar25,(void *)0x0);
            __this_02 = pUVar25;
          }
          pUVar37 = unaff_r11->m_background;
          pUVar22 = (UISliderStage *)0x0;
          unaff_r6 = pUVar23;
          pUVar39 = pUVar24;
          __this_03 = (UISliderStage *)0x0;
          if (pUVar37 == (UIClickButton *)0x0) goto LAB_001f9dcc;
          UVar42 = UIButtonBase::GetObjectRect(&UStack_c8,(int)pUVar37,(void *)0x0);
          UIClickButton::set_Rect(pUVar37,UVar42,UStack_c8.klass);
          pUVar22 = (UISliderStage *)func_0x00e919f4(*(undefined4 *)puVar8);
          UIImage::_ctor((UIImage *)pUVar22,(void *)0x0);
          unaff_r11->m_Lock = (UIImage *)pUVar22;
          if (pUVar23->m_IconHeight == 1) {
            iVar26 = *(int *)puVar6;
            if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar26 = *(int *)puVar6;
            }
            if ((int)pUVar25 < *(int *)(*(int *)(iVar26 + 0x50) + 0x50)) {
              if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              __this_03 = pUVar23;
              if (((pGVar15 == (GameApp *)0x0) ||
                  (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 == (UserState *)0x0
                  )) || (piVar18 = UserState::GetStageState(pUVar16,(void *)0x0),
                        piVar18 == (int *)0x0)) goto LAB_001f9dcc;
              if (*(char *)((int)piVar18 +
                           (int)pUVar25 * *(int *)(*piVar18 + 0x80) * *(int *)(piVar18[2] + 8) +
                           0x10) == '\0') {
                if (unaff_r11->m_Lock == (UIImage *)0x0) goto LAB_001f9dcc;
                UIImage::AddObject(unaff_r11->m_Lock,(UnitUI *)pUVar24,0,0x1c,(void *)0x0);
                pUVar22 = (UISliderStage *)unaff_r11->m_Lock;
                __this_03 = (UISliderStage *)0x0;
                if (pUVar22 == (UISliderStage *)0x0) goto LAB_001f9dcc;
                UVar42 = UIImage::GetObjectRect((UIImage *)(auStack_e8 + 0x10),pUVar22);
                UIImage::set_Rect((UIImage *)pUVar22,UVar42,(void *)auStack_e8._16_4_);
                unaff_r11->m_bLock = true;
              }
            }
          }
          __this_03 = pUVar23;
          if (pUVar24 == (UISliderStage *)0x0) goto LAB_001f9dcc;
          UnitUI::GetModulePositionRect((UnitUI *)auStack_e8,(int)pUVar24,0,0,(void *)0x1f);
          __this_02 = (UISliderStage *)auStack_e8._0_4_;
          unaff_r6 = (UISliderStage *)func_0x00e919f4(*(undefined4 *)puVar8);
          value_00.m_YMin = (float)extraout_var_01._0_4_;
          value_00.m_Width = (float)extraout_var_01._4_4_;
          value_00.m_Height = (float)extraout_var_01._8_4_;
          value_00.m_XMin = extraout_s0;
          UIImage::_ctor((UIImage *)unaff_r6,(void *)0x0);
          unaff_r11->m_level = (UIImage *)unaff_r6;
          if (pUVar23->m_IconHeight == 2) {
            iVar26 = *(int *)puVar7;
            if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
              value_00.m_XMin = (float)func_0x00e97f1c();
              value_00.m_YMin = (float)extraout_var_02._0_4_;
              value_00.m_Width = (float)extraout_var_02._4_4_;
              value_00.m_Height = (float)extraout_var_02._8_4_;
              iVar26 = *(int *)puVar7;
            }
            __this_03 = *(UISliderStage **)(*(int *)(iVar26 + 0x50) + 0x3c);
            if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
              value_00.m_XMin = (float)func_0x00e97f1c();
              value_00.m_YMin = (float)extraout_var_05._0_4_;
              value_00.m_Width = (float)extraout_var_05._4_4_;
              value_00.m_Height = (float)extraout_var_05._8_4_;
            }
            pUVar22 = (UISliderStage *)0x0;
            pUVar39 = pUVar25;
            if (__this_03 == (UISliderStage *)0x0) goto LAB_001f9dcc;
            pUVar22 = (UISliderStage *)
                      ((int)&pUVar25->klass + *(int *)(*(int *)(*(int *)puVar6 + 0x50) + 100));
            if ((UISliderStage *)__this_03->m_Id <= pUVar22) {
              func_0x00e89b48();
              value_00.m_XMin = (float)func_0x00e89944();
              value_00.m_YMin = (float)extraout_var_06._0_4_;
              value_00.m_Width = (float)extraout_var_06._4_4_;
              value_00.m_Height = (float)extraout_var_06._8_4_;
            }
            if (unaff_r6 == (UISliderStage *)0x0) goto LAB_001f9dcc;
            UIImage::AddObject((UIImage *)unaff_r6,(UnitUI *)pUVar24,7,
                               (uint)*(byte *)((int)&(pUVar22->m_Rect).m_XMin +
                                              (int)&__this_03->klass),(void *)0x0);
LAB_001f9b9c:
            unaff_r6 = (UISliderStage *)unaff_r11->m_level;
          }
          else if (pUVar23->m_IconHeight == 1) {
            iVar26 = *(int *)puVar7;
            if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
              value_00.m_XMin = (float)func_0x00e97f1c();
              value_00.m_YMin = (float)extraout_var_03._0_4_;
              value_00.m_Width = (float)extraout_var_03._4_4_;
              value_00.m_Height = (float)extraout_var_03._8_4_;
              iVar26 = *(int *)puVar7;
            }
            pUVar22 = *(UISliderStage **)(*(int *)(iVar26 + 0x50) + 0x3c);
            pUVar39 = pUVar25;
            if (pUVar22 != (UISliderStage *)0x0) {
              if ((UISliderStage *)pUVar22->m_Id <= pUVar25) {
                func_0x00e89b48();
                value_00.m_XMin = (float)func_0x00e89944();
                value_00.m_YMin = (float)extraout_var_04._0_4_;
                value_00.m_Width = (float)extraout_var_04._4_4_;
                value_00.m_Height = (float)extraout_var_04._8_4_;
              }
              if (unaff_r6 != (UISliderStage *)0x0) {
                UIImage::AddObject((UIImage *)unaff_r6,(UnitUI *)pUVar24,7,
                                   (uint)*(byte *)((int)&(pUVar25->m_Rect).m_XMin +
                                                  (int)&pUVar22->klass),(void *)0x0);
                goto LAB_001f9b9c;
              }
            }
            goto LAB_001f9dcc;
          }
          pUVar22 = (UISliderStage *)0x0;
          pUVar39 = pUVar25;
          __this_03 = pUVar23;
          if (unaff_r6 == (UISliderStage *)0x0) goto LAB_001f9dcc;
          UIImage::set_Rect((UIImage *)unaff_r6,value_00,__this_02);
          unaff_r11->m_bLevel = true;
          UIControl::set_Id((UIControl *)unaff_r11,(int)pUVar25,(void *)0x0);
          if (unaff_r11->m_background == (UIClickButton *)0x0) goto LAB_001f9dcc;
          UVar42 = UIClickButton::get_Rect
                             ((UIClickButton *)(auStack_108 + 0x10),unaff_r11->m_background);
          UIControl::set_Rect((UIControl *)unaff_r11,UVar42,(void *)auStack_108._16_4_);
          unaff_r6 = (UISliderStage *)&UStack_c8.m_ClipRect.m_Height;
          pUVar37 = unaff_r11->m_background;
          func_0x00e97d5c(unaff_r6,0xf,unaff_r11);
          (**(code **)UStack_c8.m_SpriteSet)(UStack_c8.m_ClipRect.m_Height,pUVar37);
          pUVar21 = unaff_r11->m_Lock;
          func_0x00e97d5c(unaff_r6,0xf,unaff_r11);
          (**(code **)UStack_c8.m_SpriteSet)(UStack_c8.m_ClipRect.m_Height,pUVar21);
          pUVar22 = (UISliderStage *)unaff_r11->m_level;
          func_0x00e97d5c(unaff_r6,0xf,unaff_r11);
          (**(code **)UStack_c8.m_SpriteSet)(UStack_c8.m_ClipRect.m_Height,pUVar22);
          func_0x00e97d5c(unaff_r6,0xe,unaff_r11);
          (**(code **)UStack_c8.m_SpriteSet)(UStack_c8.m_ClipRect.m_Height);
          __this_02 = pUVar35;
          if ((pUVar23->m_showRect).m_XMin == 0.0) goto LAB_001f9dcc;
          func_0x00e97d5c(unaff_r6,0x11);
          (**(code **)UStack_c8.m_SpriteSet)(UStack_c8.m_ClipRect.m_Height,unaff_r11);
          pUVar35 = (UISliderStage *)((int)&pUVar35->klass + 1);
        } while ((int)pUVar35 < iVar17);
      }
      __this_02 = pUVar35;
      unaff_r6 = pUVar23;
      pUVar39 = pUVar25;
      __this_03 = pUVar23;
      if (pUVar24 != (UISliderStage *)0x0) {
        unaff_r11 = (UISliderStage_UIStageIcon *)0x0;
        UVar42 = UnitUI::GetModulePositionRect((UnitUI *)auStack_108,(int)pUVar24,0,0,(void *)0x2);
        UStack_c8._32_8_ = auStack_108._0_8_;
        UStack_c8.m_ClipRect._4_8_ = auStack_108._8_8_;
        __this_04.m_XMin = UnityEngine.Rect::get_y(UVar42,&UStack_c8.m_Visible);
        puVar30 = PTR_DAT_0127ccd8;
        __this_04.m_YMin = (float)extraout_var_07._0_4_;
        __this_04.m_Width = (float)extraout_var_07._4_4_;
        __this_04.m_Height = (float)extraout_var_07._8_4_;
        iVar26 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          __this_04.m_XMin = (float)func_0x00e97f1c();
          __this_04.m_YMin = (float)extraout_var_08._0_4_;
          __this_04.m_Width = (float)extraout_var_08._4_4_;
          __this_04.m_Height = (float)extraout_var_08._8_4_;
          iVar26 = *(int *)puVar30;
        }
        __this_02 = *(UISliderStage **)(*(int *)(iVar26 + 0x50) + 8);
        __this_05.m_XMin = UnityEngine.Rect::get_height(__this_04,&UStack_c8.m_Visible);
        __this_05.m_YMin = (float)extraout_var_09._0_4_;
        __this_05.m_Width = (float)extraout_var_09._4_4_;
        __this_05.m_Height = (float)extraout_var_09._8_4_;
        UnityEngine.Rect::_ctor(__this_05,left_00,top_00,width_00,height_00,&UStack_c8.m_Rect);
        pUVar25 = (UISliderStage *)(pUVar23->m_showRect).m_XMin;
        pUVar22 = extraout_r0;
        pUVar39 = pUVar23;
        __this_03 = extraout_r0_00;
        if (pUVar25 != (UISliderStage *)0x0) {
          unaff_r11 = (UISliderStage_UIStageIcon *)0x0;
          pUVar22 = (UISliderStage *)UStack_c8.m_Rect.m_Height;
          UISliderStage::SetClipRect(pUVar25,__this_05,(void *)UStack_c8.m_Rect.m_XMin);
          UnityEngine.Rect::get_width(__this_05,&UStack_c8.m_Visible);
          pUVar25 = (UISliderStage *)(pUVar23->m_showRect).m_XMin;
          auVar43._4_12_ = extraout_var_10;
          auVar43._0_4_ = 0xc37a0000;
          __this_03 = extraout_r0_00;
          if (pUVar25 != (UISliderStage *)0x0) {
            uVar40 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),auVar43._0_8_,2);
            pUVar22 = (UISliderStage *)UStack_c8.m_Rect.m_Width;
            fVar11 = UStack_c8.m_Rect.m_YMin;
            uVar44 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
            __this_02 = (UISliderStage *)UStack_c8.m_Rect.m_Height;
            uVar44 = FloatVectorMult(uVar44,uVar40,2,0x20);
            rct.m_XMin = (undefined4)((ulonglong)uVar44 >> 0x20);
            rct.m_YMin = (float)extraout_s4;
            rct.m_Height = (float)extraout_s6;
            rct.m_Width = (float)extraout_s5;
            UISliderStage::SetScroller
                      (pUVar25,(float)uVar40,(float)((ulonglong)uVar40 >> 0x20),(float)uVar44,rct,
                       (void *)0x0);
            unaff_r6 = (UISliderStage *)PTR_DAT_0127cb44;
            if (pUVar23->m_IconHeight == 1) {
              pUVar25 = (UISliderStage *)(pUVar23->m_showRect).m_XMin;
              unaff_r6 = (UISliderStage *)fVar11;
              __this_03 = extraout_r0_00;
              if (pUVar25 == (UISliderStage *)0x0) goto LAB_001f9dcc;
              puVar30 = (undefined *)(uint)(byte)pUVar23->m_IconWidth;
            }
            else {
              __this_02 = (UISliderStage *)(uint)(byte)pUVar23->m_IconWidth;
              pUVar25 = (UISliderStage *)(pUVar23->m_showRect).m_XMin;
              iVar17 = *(int *)PTR_DAT_0127cb44;
              pUVar22 = pUVar25;
              if (pUVar23->m_IconHeight == 2) {
                if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                __this_03 = extraout_r0_00;
                if (pUVar25 == (UISliderStage *)0x0) goto LAB_001f9dcc;
                iVar17 = -*(int *)(*(int *)(*(int *)unaff_r6 + 0x50) + 100);
              }
              else {
                if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar17 = *(int *)unaff_r6;
                }
                __this_03 = extraout_r0_00;
                if (pUVar25 == (UISliderStage *)0x0) goto LAB_001f9dcc;
                iVar17 = -*(int *)(*(int *)(iVar17 + 0x50) + 100) -
                         *(int *)(*(int *)(iVar17 + 0x50) + 0x60);
              }
              puVar30 = (undefined *)((int)&__this_02->klass + iVar17);
            }
            UISliderStage::SetSelection(pUVar25,(int)puVar30,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_001f9dcc:
  uVar14 = 0x1f9dd1;
  uVar40 = func_0x00e899f0();
  pNVar29 = (NetStageChoiseUI *)uVar40;
  *extraout_r3 = (int)((ulonglong)uVar40 >> 0x20);
  extraout_r3[1] = extraout_r3;
  extraout_r3[2] = pUVar22;
  extraout_r3[3] = __this_02;
  extraout_r3[4] = unaff_r6;
  do {
    *(undefined4 *)((int)puVar33 + -4) = uVar14;
    *(void ****)(puVar33 + -1) = pppvVar38;
    *(UISliderStage **)((int)puVar33 + -0xc) = unaff_r6;
    *(UISliderStage **)(puVar33 + -2) = __this_02;
    *(UISliderStage **)((int)puVar33 + -0x14) = pUVar22;
    puVar1 = puVar33 + -1;
    *(UISliderStage_UIStageIcon **)(puVar33 + -3) = unaff_r11;
    *(UISliderStage **)((int)puVar33 + -0x1c) = __this_03;
    *(UISliderStage **)(puVar33 + -4) = pUVar39;
    puVar33 = (undefined8 *)((uint)(puVar33 + -0xc) & 0xfffffff0);
    *puVar33 = unaff_d8;
    puVar33[1] = unaff_d9;
    puVar33[2] = unaff_d10;
    puVar33[3] = unaff_d11;
    puVar33[4] = unaff_d12;
    puVar33[5] = unaff_d13;
    *(undefined4 *)(puVar33 + 6) = unaff_s28;
    *(undefined4 *)((int)puVar33 + 0x34) = unaff_s29;
    *(undefined4 *)(puVar33 + 7) = unaff_s30;
    *(undefined4 *)((int)puVar33 + 0x3c) = unaff_s31;
    *(NetStageChoiseUI **)((int)puVar33 - 0x3c) = pNVar29;
    __this_02 = (UISliderStage *)(uint)bRam0141e4c4;
    *(undefined **)((int)puVar33 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
    *(undefined **)(puVar33 + -3) = &UNK_0125b18c;
    *(undefined8 **)((int)puVar33 - 0x14) = puVar1;
    *(undefined8 **)((int)puVar33 - 0xc) = puVar33 + -0x1a;
    *(undefined **)(puVar33 + -2) = &UNK_001f9fad;
    __Unwind_SjLj_Register((int)puVar33 - 0x34);
    if (__this_02 == (UISliderStage *)0x0) {
      __this_02 = (UISliderStage *)0xffffffff;
      *(undefined4 *)(puVar33 + -6) = 0xffffffff;
      uVar14 = func_0x00e8e7f8(0x3b4);
      *(undefined4 *)PTR_DAT_0127d1d0 = uVar14;
      *(undefined4 *)(puVar33 + -6) = 0xffffffff;
      uVar14 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar14;
      *(undefined4 *)(puVar33 + -6) = 0xffffffff;
      uVar14 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar14;
      *(undefined4 *)(puVar33 + -6) = 0xffffffff;
      uVar14 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar14;
      *(undefined4 *)(puVar33 + -6) = 0xffffffff;
      uVar14 = func_0x00e8e864(0x800001e1);
      *(undefined4 *)PTR_DAT_0127d2a4 = uVar14;
      *(undefined4 *)(puVar33 + -6) = 0xffffffff;
      uVar14 = func_0x00e8e864(0x800001e2);
      *(undefined4 *)PTR_DAT_0127d184 = uVar14;
      *(undefined4 *)(puVar33 + -6) = 0xffffffff;
      uVar14 = func_0x00e8e864(0x800001e3);
      *(undefined4 *)PTR_DAT_0127d138 = uVar14;
      bRam0141e4c4 = 1;
    }
    unaff_s28 = 0;
    unaff_s29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    unaff_s30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    unaff_s31 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar30 = (undefined *)0xffffffff;
    *(undefined4 *)((int)puVar33 - 0x54) = 0;
    *(undefined4 *)(puVar33 + -10) = unaff_s29;
    *(undefined4 *)((int)puVar33 - 0x4c) = unaff_s30;
    *(undefined4 *)(puVar33 + -9) = unaff_s31;
    *(undefined4 *)((int)puVar33 - 100) = 0;
    *(undefined4 *)(puVar33 + -0xc) = unaff_s29;
    *(undefined4 *)((int)puVar33 - 0x5c) = unaff_s30;
    *(undefined4 *)(puVar33 + -0xb) = unaff_s31;
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    pRVar19 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar19 == (Res2DManager *)0x0) {
LAB_001fa320:
      *(undefined **)(puVar33 + -6) = puVar30;
      func_0x00e899f0();
    }
    else {
      puVar30 = pRVar19->vUI;
      if (puVar30 == (undefined *)0x0) {
LAB_001fa316:
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        func_0x00e899f0();
        goto LAB_001fa320;
      }
      if (*(uint *)(puVar30 + 0xc) < 4) {
        __this_02 = (UISliderStage *)0xffffffff;
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        func_0x00e89b48();
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        func_0x00e89944();
      }
      *(undefined4 *)(puVar33 + -7) = *(undefined4 *)(puVar30 + 0x1c);
      pvVar31 = *(void **)(*(int *)((int)puVar33 - 0x3c) + 0x50);
      if (pvVar31 == (void *)0x0) goto LAB_001fa316;
      *(undefined4 *)(puVar33 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)puVar33 - 0x74U),pvVar31);
      uVar14 = *(undefined4 *)(puVar33 + -0xe);
      uVar34 = *(undefined4 *)((int)puVar33 - 0x6c);
      uVar5 = *(undefined4 *)(puVar33 + -0xd);
      *(undefined4 *)((int)puVar33 - 0x54) = *(undefined4 *)((int)puVar33 - 0x74U);
      *(undefined4 *)(puVar33 + -10) = uVar14;
      *(undefined4 *)((int)puVar33 - 0x4c) = uVar34;
      *(undefined4 *)(puVar33 + -9) = uVar5;
      *(undefined **)(puVar33 + -0x17) = PTR_DAT_0127d138;
      *(undefined **)((int)puVar33 - 0xbc) = PTR_DAT_0127d184;
      while( true ) {
        pvVar31 = (void *)**(undefined4 **)(puVar33 + -0x17);
        *(undefined4 *)(puVar33 + -6) = 2;
        bVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           ((int)puVar33 - 0x54,pvVar31);
        puVar30 = PTR_DAT_0127d1d0;
        if (!bVar13) break;
        pvVar31 = (void *)**(undefined4 **)((int)puVar33 - 0xbc);
        *(undefined4 *)(puVar33 + -6) = 3;
        control = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            ((int)puVar33 - 0x54,pvVar31);
        pUVar27 = *(UIPanelX **)((int)puVar33 - 0x3c);
        *(undefined4 *)(puVar33 + -6) = 1;
        UIPanelX::Remove(pUVar27,(UIControl *)control,(void *)0x0);
      }
      pUVar39 = (UISliderStage *)0x0;
      __this_02 = (UISliderStage *)0x1;
      auVar41 = *(undefined1 (*) [16])((int)puVar33 - 0x54);
      unaff_r6 = (UISliderStage *)0xffffffff;
      *(longlong *)((int)puVar33 - 0x84) = auVar41._0_8_;
      *(longlong *)((int)puVar33 - 0x7c) = auVar41._8_8_;
      uVar14 = *(undefined4 *)puVar30;
      *(undefined4 *)(puVar33 + -6) = 0xffffffff;
      iVar17 = func_0x00e91990(uVar14);
      if (iVar17 != 0) {
        uVar14 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        func_0x00e97d9c((int)puVar33 - 0x44,0,uVar14);
        uVar14 = *(undefined4 *)((int)puVar33 - 0x44);
        pcVar32 = (code *)**(undefined4 **)(puVar33 + -8);
        *(undefined4 *)(puVar33 + -6) = 0xffffffff;
        (*pcVar32)(uVar14);
        puVar30 = (undefined *)0x1;
        if (*(int *)(*(int *)((int)puVar33 - 0x3c) + 0x50) != 0) {
          __this_02 = (UISliderStage *)0xffffffff;
          pUVar27 = *(UIPanelX **)((int)puVar33 - 0x3c);
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar33 - 0x44,0x17);
          uVar14 = *(undefined4 *)((int)puVar33 - 0x44);
          pcVar32 = (code *)**(undefined4 **)(puVar33 + -8);
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          (*pcVar32)(uVar14);
          pUVar20 = *(UIControl **)(*(int *)((int)puVar33 - 0x3c) + 0x54);
          *(undefined4 *)(puVar33 + -6) = 0xffffffff;
          UIPanelX::Remove(pUVar27,pUVar20,(void *)0x0);
          puVar30 = PTR_DAT_0127cb44;
          iVar17 = *(int *)(*(int *)((int)puVar33 - 0x3c) + 0x5c);
          if (iVar17 == 2) {
            iVar17 = *(int *)PTR_DAT_0127cb44;
            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              *(undefined4 *)(puVar33 + -6) = 0xffffffff;
              func_0x00e97f1c();
              iVar17 = *(int *)puVar30;
            }
            puVar28 = (undefined4 *)(*(int *)(iVar17 + 0x50) + 0x60);
          }
          else {
            iVar26 = *(int *)PTR_DAT_0127cb44;
            if (iVar17 == 1) {
              if (((*(ushort *)(iVar26 + 0xac) & 0x100) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                func_0x00e97f1c();
                iVar26 = *(int *)puVar30;
              }
              puVar28 = (undefined4 *)(*(int *)(iVar26 + 0x50) + 100);
            }
            else {
              if (((*(ushort *)(iVar26 + 0xac) & 0x100) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                func_0x00e97f1c();
                iVar26 = *(int *)puVar30;
              }
              puVar28 = (undefined4 *)(*(int *)(iVar26 + 0x50) + 0x5c);
            }
          }
          unaff_r11 = (UISliderStage_UIStageIcon *)*puVar28;
          if (*(int *)(puVar33 + -7) != 0) {
            iVar17 = *(int *)(puVar33 + -7);
            __this_00 = (UnitUI *)((int)puVar33 - 0x94);
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            *(undefined4 *)(puVar33 + -0x1a) = 0x14;
            *(undefined4 *)((int)puVar33 - 0xcc) = 0;
            UVar42 = UnitUI::GetModulePositionRect(__this_00,iVar17,0,0,*(void **)(puVar33 + -0x1a))
            ;
            method_00 = (undefined8 *)((int)puVar33 - 100);
            auVar2._0_4_ = __this_00->klass;
            auVar2._4_4_ = __this_00->monitor;
            uVar3 = __this_00->vAnim;
            uVar4 = __this_00->vFrame;
            auVar2._8_8_ = CONCAT44(uVar4,uVar3);
            *method_00 = auVar2._0_8_;
            *(undefined8 *)((int)puVar33 - 0x5c) = auVar2._8_8_;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            __this_06.m_XMin = UnityEngine.Rect::get_x(UVar42,method_00);
            __this_06.m_YMin = (float)extraout_var_11._0_4_;
            __this_06.m_Width = (float)extraout_var_11._4_4_;
            __this_06.m_Height = (float)extraout_var_11._8_4_;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            UnityEngine.Rect::get_width(__this_06,method_00);
            pvVar31 = extraout_r2;
            puVar30 = extraout_r0_02;
            if (0 < (int)unaff_r11) {
              iVar17 = (int)unaff_r11 * 0x20 + -0x20;
              pUVar39 = (UISliderStage *)((int)puVar33 - 100);
              uVar40 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),0x3f0000003f000000,2,
                                       0x20);
              uVar44 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
              unaff_d10 = 0xbf000000bf000000;
              unaff_d12 = 0x4200000042000000;
              uVar40 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),uVar40,2);
              *(undefined **)((int)puVar33 - 0xbc) = PTR_DAT_0127d3a0;
              uVar44 = FloatVectorMult(uVar44,0x3f0000003f000000,2,0x20);
              iVar17 = 0;
              unaff_d8 = FloatVectorSub(uVar40,uVar44,2,0x20);
              do {
                unaff_r6 = (UISliderStage *)0xffffffff;
                *(int *)(puVar33 + -0x17) = iVar17;
                uVar14 = **(undefined4 **)((int)puVar33 - 0xbc);
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                __this_02 = (UISliderStage *)func_0x00e919f4(uVar14);
                __this_07.m_YMin = (float)extraout_var_12._0_4_;
                __this_07.m_Width = (float)extraout_var_12._4_4_;
                __this_07.m_Height = (float)extraout_var_12._8_4_;
                __this_07.m_XMin = extraout_s0_00;
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                UIImage::_ctor((UIImage *)__this_02,(void *)0x0);
                if (__this_02 == (UISliderStage *)0x0) goto LAB_001fa316;
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                *(undefined4 *)(puVar33 + -0x1a) = 0;
                UIImage::AddObject((UIImage *)__this_02,*(UnitUI **)(puVar33 + -7),0,0x14,
                                   *(void **)(puVar33 + -0x1a));
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,pUVar39);
                __this_08.m_YMin = (float)extraout_var_13._0_4_;
                __this_08.m_Width = (float)extraout_var_13._4_4_;
                __this_08.m_Height = (float)extraout_var_13._8_4_;
                uVar40 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),0xbf000000bf000000,
                                         2,0x20);
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                unaff_d9 = FloatVectorAdd(unaff_d8,uVar40,2);
                __this_09.m_XMin = UnityEngine.Rect::get_y(__this_08,pUVar39);
                __this_09.m_YMin = (float)extraout_var_14._0_4_;
                __this_09.m_Width = (float)extraout_var_14._4_4_;
                __this_09.m_Height = (float)extraout_var_14._8_4_;
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                __this_10.m_XMin = UnityEngine.Rect::get_width(__this_09,pUVar39);
                __this_10.m_YMin = (float)extraout_var_15._0_4_;
                __this_10.m_Width = (float)extraout_var_15._4_4_;
                __this_10.m_Height = (float)extraout_var_15._8_4_;
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                __this_11.m_XMin = UnityEngine.Rect::get_height(__this_10,pUVar39);
                __this_11.m_YMin = (float)extraout_var_16._0_4_;
                __this_11.m_Width = (float)extraout_var_16._4_4_;
                __this_11.m_Height = (float)extraout_var_16._8_4_;
                *(undefined4 *)((int)puVar33 - 0xa4U) = unaff_s28;
                *(undefined4 *)(puVar33 + -0x14) = unaff_s29;
                *(undefined4 *)((int)puVar33 - 0x9c) = unaff_s30;
                *(undefined4 *)(puVar33 + -0x13) = unaff_s31;
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                __this_03 = (UISliderStage *)0x0;
                *(undefined4 *)(puVar33 + -0x1a) = extraout_r0_06;
                *(undefined4 *)((int)puVar33 - 0xcc) = 0;
                unaff_r6 = (UISliderStage *)0xffffffff;
                UnityEngine.Rect::_ctor
                          (__this_11,left_01,top_01,width_01,height_01,
                           (undefined4 *)((int)puVar33 - 0xa4U));
                pvVar31 = *(void **)((int)puVar33 - 0xa4);
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                *(undefined4 *)(puVar33 + -0x1a) = *(undefined4 *)(puVar33 + -0x13);
                *(undefined4 *)((int)puVar33 - 0xcc) = 0;
                UIImage::set_Rect((UIImage *)__this_02,__this_11,pvVar31);
                puVar30 = extraout_r0_05;
                if (*(int *)(*(int *)((int)puVar33 - 0x3c) + 0x50) == 0) goto LAB_001fa316;
                puVar30 = (undefined *)((int)puVar33 - 0x44);
                __this_03 = *(UISliderStage **)((int)puVar33 - 0x3c);
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar30,0x16);
                uVar14 = *(undefined4 *)((int)puVar33 - 0x44);
                pcVar32 = (code *)**(undefined4 **)(puVar33 + -8);
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                (*pcVar32)(uVar14,__this_02);
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar30,0xf,__this_03);
                uVar14 = *(undefined4 *)((int)puVar33 - 0x44);
                pcVar32 = (code *)**(undefined4 **)(puVar33 + -8);
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                (*pcVar32)(uVar14,__this_02);
                unaff_d8 = FloatVectorAdd(unaff_d8,0x4200000042000000,2);
                iVar17 = *(int *)(puVar33 + -0x17) + 1;
                pvVar31 = extraout_r2_00;
              } while (iVar17 < (int)unaff_r11);
            }
            __this_03 = *(UISliderStage **)(*(int *)((int)puVar33 - 0x3c) + 0x54);
            __this_02 = *(UISliderStage **)(*(int *)((int)puVar33 - 0x3c) + 0x50);
            bVar12 = *(byte *)(*(int *)((int)puVar33 - 0x3c) + 0x58);
            pNVar29 = *(NetStageChoiseUI **)((int)puVar33 - 0x3c);
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            bVar12 = ConvertToUIIndex(pNVar29,bVar12,pvVar31);
            unaff_r6 = (UISliderStage *)(uint)bVar12;
            if (__this_02 != (UISliderStage *)0x0) {
              puVar30 = (undefined *)0xffffffff;
              *(undefined4 *)(puVar33 + -6) = 0xffffffff;
              func_0x00e97d5c((int)puVar33 - 0x44,0x1f,__this_02);
              uVar14 = *(undefined4 *)((int)puVar33 - 0x44);
              pcVar32 = (code *)**(undefined4 **)(puVar33 + -8);
              *(undefined4 *)(puVar33 + -6) = 0xffffffff;
              pvVar31 = (void *)(*pcVar32)(uVar14,unaff_r6);
              if (pvVar31 == (void *)0x0) goto LAB_001fa320;
              *(undefined4 *)(puVar33 + -6) = 0xffffffff;
              __this_02 = (UISliderStage *)0x0;
              UVar42 = UIImage::get_Rect((UIImage *)((int)puVar33 - 0xb4),pvVar31);
              if (__this_03 != (UISliderStage *)0x0) {
                pvVar31 = *(void **)((int)puVar33 - 0xb4);
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                *(undefined4 *)(puVar33 + -0x1a) = *(undefined4 *)(puVar33 + -0x15);
                *(undefined4 *)((int)puVar33 - 0xcc) = 0;
                UIImage::set_Rect((UIImage *)__this_03,UVar42,pvVar31);
                uVar34 = *(undefined4 *)(*(int *)((int)puVar33 - 0x3c) + 0x54);
                uVar14 = *(undefined4 *)((int)puVar33 - 0x3c);
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                func_0x00e97d5c((int)puVar33 - 0x44,0xf,uVar14);
                uVar14 = *(undefined4 *)((int)puVar33 - 0x44);
                pcVar32 = (code *)**(undefined4 **)(puVar33 + -8);
                *(undefined4 *)(puVar33 + -6) = 0xffffffff;
                (*pcVar32)(uVar14,uVar34);
                __Unwind_SjLj_Unregister((int)puVar33 - 0x34);
                return;
              }
            }
          }
        }
        goto LAB_001fa316;
      }
    }
    *(UISliderStage **)(puVar33 + -6) = unaff_r6;
    func_0x00e899f0();
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    func_0x001c50f0(pUVar39);
    *(undefined4 *)(puVar33 + -6) = 0xffffffff;
    uVar40 = __Unwind_SjLj_Resume();
    pvVar31 = (void *)((ulonglong)uVar40 >> 0x20);
    unaff_r6 = (UISliderStage *)((int)uVar40 << 4);
    pNVar29 = (NetStageChoiseUI *)((int)pvVar31 << 6);
    *(undefined4 *)((int)puVar33 - 0xd4) = 0x1fa343;
    *(undefined8 **)(puVar33 + -0x1b) = puVar1;
    *(int *)((int)puVar33 - 0xdcU) = (int)puVar1 >> 0xd;
    ResetUIStage(pNVar29,pvVar31);
    pUVar22 = *(UISliderStage **)((int)puVar33 - 0xdcU);
    pppvVar38 = *(void ****)(puVar33 + -0x1b);
    uVar14 = *(undefined4 *)((int)puVar33 - 0xd4);
    puVar33 = puVar33 + -0x1a;
  } while( true );
}
