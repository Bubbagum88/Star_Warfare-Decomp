// NetStageChoiseUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStageChoiseUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1f50f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStageChoiseUI::_cctor(void *__this,void *method)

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
  int iVar15;
  uint uVar16;
  NetStageChoiseUI *pNVar17;
  GameApp *pGVar18;
  UserState *pUVar19;
  int *piVar20;
  GameMode *__this_01;
  Res2DManager *pRVar21;
  UIControl *pUVar22;
  UIImage *pUVar23;
  UISliderStage *pUVar24;
  UISliderStage *pUVar25;
  UISliderStage *pUVar26;
  UISliderStage *pUVar27;
  int iVar28;
  UISliderStage *extraout_r0;
  UISliderStage *extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_GUILayoutEntry *control;
  UIPanelX *pUVar29;
  undefined4 *puVar30;
  undefined *extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined *extraout_r0_05;
  undefined4 extraout_r0_06;
  void *method_01;
  void *method_02;
  undefined *puVar31;
  void *pvVar32;
  code *pcVar33;
  void *extraout_r2;
  void *extraout_r2_00;
  undefined4 *extraout_r3;
  undefined8 *puVar34;
  undefined4 uVar35;
  UISliderStage *__this_02;
  UISliderStage *pUVar36;
  UISliderStage *unaff_r6;
  UIBlock *pUVar37;
  UIClickButton *pUVar38;
  void ****ppppvVar39;
  UISliderStage *pUVar40;
  UISpriteX *unaff_r10;
  UISliderStage *__this_03;
  UISliderStage_UIStageIcon *unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 uVar41;
  undefined1 extraout_var [12];
  undefined1 auVar42 [16];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect UVar43;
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
  undefined1 auVar44 [16];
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
  undefined8 uVar45;
  UnityEngine_Rect rct;
  undefined1 auStackY_1ec [128];
  undefined1 auStack_11c [32];
  undefined1 auStack_fc [32];
  UIButtonBase UStack_dc;
  UISliderStage *pUStack_94;
  UISliderStage *pUStack_90;
  void ***pppvStack_8c;
  undefined4 uStack_88;
  void *apvStack_7c [4];
  void *pvStack_6c;
  float fStack_68;
  void *apvStack_64 [4];
  void *pvStack_54;
  float fStack_50;
  float fStack_4c;
  void *pvStack_48;
  int iStack_44;
  UISpriteX *pUStack_40;
  void **ppvStack_1c;
  void *pvStack_18;
  
  if (cRam0141e4b8 == '\0') {
    uVar14 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar14;
    uVar14 = func_0x00e8e7f8(0x3b1);
    method = PTR_DAT_0127ee6c;
    *(undefined4 *)PTR_DAT_0127ee6c = uVar14;
    cRam0141e4b8 = '\x01';
  }
  puVar31 = PTR_DAT_0127ca38;
  uVar14 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar14,method);
  iVar15 = func_0x00e860a0(uVar14,2);
  if (iVar15 != 0) {
    uVar16 = *(uint *)(iVar15 + 0xc);
    if (uVar16 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar16 = *(uint *)(iVar15 + 0xc);
    }
    *(undefined1 *)(iVar15 + 0x10) = 0x1a;
    if (uVar16 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = (UISliderStage *)PTR_DAT_0127ee6c;
    *(undefined1 *)(iVar15 + 0x11) = 0x1e;
    **(int **)(*(int *)unaff_r6 + 0x50) = iVar15;
    uVar14 = *(undefined4 *)puVar31;
    func_0x00e87108(uVar14);
    iVar15 = func_0x00e860a0(uVar14,2);
    if (iVar15 != 0) {
      uVar16 = *(uint *)(iVar15 + 0xc);
      if (uVar16 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar16 = *(uint *)(iVar15 + 0xc);
      }
      *(undefined1 *)(iVar15 + 0x10) = 0x18;
      if (uVar16 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar15 + 0x11) = 0x1d;
      *(int *)(*(int *)(*(int *)unaff_r6 + 0x50) + 4) = iVar15;
      return;
    }
  }
  pNVar17 = (NetStageChoiseUI *)func_0x00e899f0();
  pvStack_18 = (void *)0x1f91cf;
  __this_02 = (UISliderStage *)0x141e4bc;
  ppvStack_1c = apvStack_64 + 0x17;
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
  pUVar27 = (UISliderStage *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar18 != (GameApp *)0x0) &&
     (pUVar19 = GameApp::GetUserState(pGVar18,(void *)0x0), pUVar19 != (UserState *)0x0)) {
    bVar12 = UserState::GetNetStage(pUVar19,(void *)0x0);
    __this_02 = (UISliderStage *)(uint)bVar12;
    pNVar17->stageIdx = bVar12;
    unaff_r6 = (UISliderStage *)PTR_DAT_0127cb44;
    iVar15 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)unaff_r6;
    }
    if ((int)__this_02 < *(int *)(*(int *)(iVar15 + 0x50) + 100)) {
      if (((*(byte *)(*(int *)pUVar27 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar27 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (((pGVar18 == (GameApp *)0x0) ||
          (pUVar19 = GameApp::GetUserState(pGVar18,(void *)0x0), pUVar19 == (UserState *)0x0)) ||
         (piVar20 = UserState::GetStageState(pUVar19,(void *)0x0), piVar20 == (int *)0x0))
      goto LAB_001f9690;
      if (*(char *)((int)piVar20 +
                   (uint)pNVar17->stageIdx * *(int *)(*piVar20 + 0x80) * *(int *)(piVar20[2] + 8) +
                   0x10) == '\0') {
        pNVar17->stageIdx = 0;
        if (((*(byte *)(*(int *)pUVar27 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)pUVar27 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar18 == (GameApp *)0x0) ||
           (pUVar19 = GameApp::GetUserState(pGVar18,(void *)0x0), pUVar19 == (UserState *)0x0))
        goto LAB_001f9690;
        UserState::SetNetStage(pUVar19,pNVar17->stageIdx,(void *)0x0);
      }
    }
    if (((*(byte *)(*(int *)pUVar27 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar27 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar18 != (GameApp *)0x0) &&
       (__this_01 = GameApp::GetGameMode(pGVar18,(void *)0x0), __this_01 != (GameMode *)0x0)) {
      iVar15 = GameMode::get_ModePlay(__this_01,(void *)0x0);
      pNVar17->gameMode = iVar15;
      pRVar21 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar21 != (Res2DManager *)0x0) {
        __this_02 = pRVar21->vUI;
      }
      if (pRVar21 != (Res2DManager *)0x0 && __this_02 != (UISliderStage *)0x0) {
        if ((uint)__this_02->m_Id < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r10 = (UISpriteX *)(__this_02->m_Rect).m_Height;
        pUVar22 = (UIControl *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
        auVar42._12_4_ = 0;
        auVar42._0_12_ = extraout_var;
        auVar42 = auVar42 << 0x20;
        unaff_r11 = (UISliderStage_UIStageIcon *)0x0;
        UIBlock::_ctor(pUVar22,(void *)0x0);
        pNVar17->m_block = (UIBlock *)pUVar22;
        iVar15 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        unaff_d8 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
        iVar15 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        UVar43._8_8_ = auVar42._8_8_;
        UVar43._0_8_ = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
        fStack_50 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        fStack_4c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        pvStack_48 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pvStack_54 = (void *)0x0;
        UnityEngine.Rect::_ctor(UVar43,left,top,width,height,&pvStack_54);
        unaff_r6 = (UISliderStage *)0x0;
        if (pUVar22 != (UIControl *)0x0) {
          UIControl::set_Rect(pUVar22,UVar43,pvStack_54);
          pUVar37 = pNVar17->m_block;
          func_0x00e97d5c(&iStack_44,0xf,pNVar17);
          (*pUStack_40->klass)(iStack_44,pUVar37);
          pUVar27 = (UISliderStage *)PTR_DAT_0127d3a0;
          pUVar23 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(pUVar23,(void *)0x0);
          pNVar17->shadowImg = pUVar23;
          unaff_r6 = (UISliderStage *)0x0;
          if (pUVar23 != (UIImage *)0x0) {
            __this_02 = (UISliderStage *)0x0;
            UIImage::AddObject(pUVar23,(UnitUI *)unaff_r10,0,0x1b,(void *)0x0);
            pUVar23 = pNVar17->shadowImg;
            unaff_r6 = (UISliderStage *)0x0;
            if (pUVar23 != (UIImage *)0x0) {
              value = UIImage::GetObjectRect((UIImage *)apvStack_64,pUVar23);
              UIImage::set_Rect(pUVar23,value,apvStack_64[0]);
              __this_02 = (UISliderStage *)PTR_DAT_0127ccd8;
              pUVar23 = pNVar17->shadowImg;
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                value.m_XMin = (float)func_0x00e97f1c();
                value.m_YMin = (float)extraout_var_00._0_4_;
                value.m_Width = (float)extraout_var_00._4_4_;
                value.m_Height = (float)extraout_var_00._8_4_;
              }
              fStack_68 = 0.0;
              pvStack_6c = (void *)0x0;
              UnityEngine.Vector2::_ctor(value._0_8_,value.m_Width,value.m_Height,&pvStack_6c);
              unaff_r6 = (UISliderStage *)0x0;
              if (pUVar23 != (UIImage *)0x0) {
                UIImage::SetSize(pUVar23,value._0_8_,pvStack_6c);
                unaff_r6 = (UISliderStage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                UIClickButton::_ctor((UIClickButton *)unaff_r6,(void *)0x0);
                pNVar17->confirmBtn = (UIClickButton *)unaff_r6;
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
                  if (pNVar17->confirmBtn != (UIClickButton *)0x0) {
                    UIButtonBase::AddObject
                              ((UIButtonBase *)pNVar17->confirmBtn,1,(UnitUI *)unaff_r10,0,
                               *(void **)(*(int *)(*(int *)__this_02 + 0x50) + 4),(void *)0x0);
                    pUVar38 = pNVar17->confirmBtn;
                    unaff_r6 = (UISliderStage *)0x0;
                    if (pUVar38 != (UIClickButton *)0x0) {
                      __this_02 = (UISliderStage *)0x0;
                      UVar43 = UIButtonBase::GetObjectRect
                                         ((UIButtonBase *)apvStack_7c,(int)pUVar38,(void *)0x0);
                      UIClickButton::set_Rect(pUVar38,UVar43,apvStack_7c[0]);
                      pUVar24 = (UISliderStage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3bc);
                      UISliderStage::_ctor(pUVar24,(void *)0x0);
                      pNVar17->swapStage = pUVar24;
                      unaff_r6 = (UISliderStage *)0x0;
                      if (pUVar24 != (UISliderStage *)0x0) {
                        __this_02 = (UISliderStage *)0x0;
                        UISliderStage::Create(pUVar24,(UnitUI *)unaff_r10,(void *)0x0);
                        ResetUIStage(pNVar17,method_01);
                        pUVar23 = pNVar17->shadowImg;
                        func_0x00e97d5c(&iStack_44,0xf,pNVar17);
                        (*pUStack_40->klass)(iStack_44,pUVar23);
                        pUVar38 = pNVar17->confirmBtn;
                        func_0x00e97d5c(&iStack_44,0xf,pNVar17);
                        (*pUStack_40->klass)(iStack_44,pUVar38);
                        pUVar24 = pNVar17->swapStage;
                        func_0x00e97d5c(&iStack_44,0xf,pNVar17);
                        (*pUStack_40->klass)(iStack_44,pUVar24);
                        pUVar23 = (UIImage *)func_0x00e919f4(pUVar27->klass);
                        UIImage::_ctor(pUVar23,(void *)0x0);
                        pNVar17->selectStagePageImg = pUVar23;
                        unaff_r6 = (UISliderStage *)0x0;
                        if (pUVar23 != (UIImage *)0x0) {
                          UIImage::AddObject(pUVar23,(UnitUI *)unaff_r10,0,0x17,(void *)0x0);
                          ResetPageNav(pNVar17,method_02);
                          UIPanelX::SetUIHandler((UIPanelX *)pNVar17,pNVar17,(void *)0x0);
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
  pUVar25 = (UISliderStage *)func_0x00e899f0();
  uStack_88 = 0x1f9695;
  ppppvVar39 = &pppvStack_8c;
  puVar34 = (undefined8 *)(auStackY_1ec + 0x80);
  pUVar24 = (UISliderStage *)0x141e4c0;
  UStack_dc.m_State = (int)pUVar27;
  UStack_dc.m_HoverSprite = unaff_r10;
  UStack_dc.m_HoverCenterDelta.x = (float)unaff_r11;
  UStack_dc.m_HoverCenterDelta.y = (float)pNVar17;
  pUStack_94 = __this_02;
  pUStack_90 = unaff_r6;
  pppvStack_8c = &ppvStack_1c;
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
  UStack_dc.m_Visible = false;
  UStack_dc.m_Enable = false;
  UStack_dc.m_Clip = false;
  UStack_dc._35_1_ = 0;
  UStack_dc.m_ClipRect.m_XMin = 0.0;
  UStack_dc.m_ClipRect.m_YMin = 0.0;
  UStack_dc.m_ClipRect.m_Width = 0.0;
  UStack_dc.m_Rect.m_XMin = 0.0;
  UStack_dc.m_Rect.m_YMin = 0.0;
  UStack_dc.m_Rect.m_Width = 0.0;
  UStack_dc.m_Rect.m_Height = 0.0;
  pUVar26 = (UISliderStage *)(pUVar25->m_showRect).m_XMin;
  pUVar40 = pUVar27;
  __this_03 = pUVar25;
  if (pUVar26 != (UISliderStage *)0x0) {
    UISliderStage::Clear(pUVar26,(void *)0x0);
    pRVar21 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar21 != (Res2DManager *)0x0) {
      pUVar24 = pRVar21->vUI;
    }
    if (pRVar21 != (Res2DManager *)0x0 && pUVar24 != (UISliderStage *)0x0) {
      if ((uint)pUVar24->m_Id < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = (UISliderStage *)(pUVar24->m_Rect).m_Height;
      pUVar25->m_LockIconWidth = 0;
      pUVar24 = (UISliderStage *)PTR_DAT_0127cb44;
      if (pUVar25->m_IconHeight == 2) {
        iVar15 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)pUVar24;
        }
        iVar15 = *(int *)(*(int *)(iVar15 + 0x50) + 0x60);
        pUVar25->m_LockIconWidth = iVar15;
      }
      else {
        iVar15 = *(int *)PTR_DAT_0127cb44;
        if (pUVar25->m_IconHeight == 1) {
          if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)pUVar24;
          }
          iVar15 = *(int *)(*(int *)(iVar15 + 0x50) + 100);
          pUVar25->m_LockIconWidth = iVar15;
        }
        else {
          if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)pUVar24;
          }
          iVar15 = *(int *)(*(int *)(iVar15 + 0x50) + 0x5c);
          pUVar25->m_LockIconWidth = iVar15;
          iVar15 = iVar15 + 2;
        }
      }
      puVar10 = PTR_DAT_0127efe0;
      puVar9 = PTR_DAT_0127d890;
      puVar8 = PTR_DAT_0127d3a0;
      puVar7 = PTR_DAT_0127ccd8;
      puVar6 = PTR_DAT_0127cb44;
      puVar31 = PTR_DAT_0127cb14;
      pUVar36 = pUVar26;
      if (0 < iVar15) {
        pUVar36 = (UISliderStage *)0x0;
        do {
          unaff_r11 = (UISliderStage_UIStageIcon *)func_0x00e919f4(*(undefined4 *)puVar10);
          UISliderStage.UIStageIcon::_ctor(unaff_r11,(void *)0x0);
          pUVar24 = (UISliderStage *)func_0x00e919f4(*(undefined4 *)puVar9);
          UIClickButton::_ctor((UIClickButton *)pUVar24,(void *)0x0);
          __this_02 = pUVar36;
          pUVar40 = pUVar27;
          __this_03 = pUVar25;
          if (unaff_r11 == (UISliderStage_UIStageIcon *)0x0) goto LAB_001f9dcc;
          unaff_r11->m_background = (UIClickButton *)pUVar24;
          __this_03 = (UISliderStage *)pUVar25->m_IconHeight;
          pUVar27 = (UISliderStage *)___modsi3(pUVar36,pUVar25->m_LockIconWidth);
          pUVar40 = pUVar27;
          if (__this_03 == (UISliderStage *)0x1) {
            unaff_r6 = pUVar25;
            if (pUVar24 == (UISliderStage *)0x0) goto LAB_001f9dcc;
            UIButtonBase::AddObject
                      ((UIButtonBase *)pUVar24,0,(UnitUI *)pUVar26,8,(int)pUVar27,(void *)0x0);
            pUVar24 = pUVar26;
            __this_03 = (UISliderStage *)0x0;
            if (unaff_r11->m_background == (UIClickButton *)0x0) goto LAB_001f9dcc;
            UIButtonBase::AddObject
                      ((UIButtonBase *)unaff_r11->m_background,1,(UnitUI *)pUVar26,8,(int)pUVar27,
                       (void *)0x0);
          }
          else {
            if (__this_03 == (UISliderStage *)0x2) {
              unaff_r6 = pUVar25;
              if (pUVar24 == (UISliderStage *)0x0) goto LAB_001f9dcc;
              __this_03 = (UISliderStage *)0x0;
              UIButtonBase::AddObject
                        ((UIButtonBase *)pUVar24,0,(UnitUI *)pUVar26,9,(int)pUVar27,(void *)0x0);
              pUVar38 = unaff_r11->m_background;
              __this_02 = pUVar27;
              pUVar40 = pUVar26;
              if (pUVar38 == (UIClickButton *)0x0) goto LAB_001f9dcc;
              iVar28 = 9;
            }
            else {
              unaff_r6 = pUVar25;
              if (pUVar24 == (UISliderStage *)0x0) goto LAB_001f9dcc;
              __this_03 = (UISliderStage *)0x0;
              UIButtonBase::AddObject
                        ((UIButtonBase *)pUVar24,0,(UnitUI *)pUVar26,10,(int)pUVar27,(void *)0x0);
              pUVar38 = unaff_r11->m_background;
              __this_02 = pUVar27;
              pUVar40 = pUVar26;
              if (pUVar38 == (UIClickButton *)0x0) goto LAB_001f9dcc;
              iVar28 = 10;
            }
            UIButtonBase::AddObject
                      ((UIButtonBase *)pUVar38,1,(UnitUI *)pUVar26,iVar28,(int)pUVar27,(void *)0x0);
            __this_02 = pUVar27;
          }
          pUVar38 = unaff_r11->m_background;
          pUVar24 = (UISliderStage *)0x0;
          unaff_r6 = pUVar25;
          pUVar40 = pUVar26;
          __this_03 = (UISliderStage *)0x0;
          if (pUVar38 == (UIClickButton *)0x0) goto LAB_001f9dcc;
          UVar43 = UIButtonBase::GetObjectRect(&UStack_dc,(int)pUVar38,(void *)0x0);
          UIClickButton::set_Rect(pUVar38,UVar43,UStack_dc.klass);
          pUVar24 = (UISliderStage *)func_0x00e919f4(*(undefined4 *)puVar8);
          UIImage::_ctor((UIImage *)pUVar24,(void *)0x0);
          unaff_r11->m_Lock = (UIImage *)pUVar24;
          if (pUVar25->m_IconHeight == 1) {
            iVar28 = *(int *)puVar6;
            if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar28 = *(int *)puVar6;
            }
            if ((int)pUVar27 < *(int *)(*(int *)(iVar28 + 0x50) + 0x50)) {
              if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              __this_03 = pUVar25;
              if (((pGVar18 == (GameApp *)0x0) ||
                  (pUVar19 = GameApp::GetUserState(pGVar18,(void *)0x0), pUVar19 == (UserState *)0x0
                  )) || (piVar20 = UserState::GetStageState(pUVar19,(void *)0x0),
                        piVar20 == (int *)0x0)) goto LAB_001f9dcc;
              if (*(char *)((int)piVar20 +
                           (int)pUVar27 * *(int *)(*piVar20 + 0x80) * *(int *)(piVar20[2] + 8) +
                           0x10) == '\0') {
                if (unaff_r11->m_Lock == (UIImage *)0x0) goto LAB_001f9dcc;
                UIImage::AddObject(unaff_r11->m_Lock,(UnitUI *)pUVar26,0,0x1c,(void *)0x0);
                pUVar24 = (UISliderStage *)unaff_r11->m_Lock;
                __this_03 = (UISliderStage *)0x0;
                if (pUVar24 == (UISliderStage *)0x0) goto LAB_001f9dcc;
                UVar43 = UIImage::GetObjectRect((UIImage *)(auStack_fc + 0x10),pUVar24);
                UIImage::set_Rect((UIImage *)pUVar24,UVar43,(void *)auStack_fc._16_4_);
                unaff_r11->m_bLock = true;
              }
            }
          }
          __this_03 = pUVar25;
          if (pUVar26 == (UISliderStage *)0x0) goto LAB_001f9dcc;
          UnitUI::GetModulePositionRect((UnitUI *)auStack_fc,(int)pUVar26,0,0,(void *)0x1f);
          __this_02 = (UISliderStage *)auStack_fc._0_4_;
          unaff_r6 = (UISliderStage *)func_0x00e919f4(*(undefined4 *)puVar8);
          value_00.m_YMin = (float)extraout_var_01._0_4_;
          value_00.m_Width = (float)extraout_var_01._4_4_;
          value_00.m_Height = (float)extraout_var_01._8_4_;
          value_00.m_XMin = extraout_s0;
          UIImage::_ctor((UIImage *)unaff_r6,(void *)0x0);
          unaff_r11->m_level = (UIImage *)unaff_r6;
          if (pUVar25->m_IconHeight == 2) {
            iVar28 = *(int *)puVar7;
            if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
              value_00.m_XMin = (float)func_0x00e97f1c();
              value_00.m_YMin = (float)extraout_var_02._0_4_;
              value_00.m_Width = (float)extraout_var_02._4_4_;
              value_00.m_Height = (float)extraout_var_02._8_4_;
              iVar28 = *(int *)puVar7;
            }
            __this_03 = *(UISliderStage **)(*(int *)(iVar28 + 0x50) + 0x3c);
            if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
              value_00.m_XMin = (float)func_0x00e97f1c();
              value_00.m_YMin = (float)extraout_var_05._0_4_;
              value_00.m_Width = (float)extraout_var_05._4_4_;
              value_00.m_Height = (float)extraout_var_05._8_4_;
            }
            pUVar24 = (UISliderStage *)0x0;
            pUVar40 = pUVar27;
            if (__this_03 == (UISliderStage *)0x0) goto LAB_001f9dcc;
            pUVar24 = (UISliderStage *)
                      ((int)&pUVar27->klass + *(int *)(*(int *)(*(int *)puVar6 + 0x50) + 100));
            if ((UISliderStage *)__this_03->m_Id <= pUVar24) {
              func_0x00e89b48();
              value_00.m_XMin = (float)func_0x00e89944();
              value_00.m_YMin = (float)extraout_var_06._0_4_;
              value_00.m_Width = (float)extraout_var_06._4_4_;
              value_00.m_Height = (float)extraout_var_06._8_4_;
            }
            if (unaff_r6 == (UISliderStage *)0x0) goto LAB_001f9dcc;
            UIImage::AddObject((UIImage *)unaff_r6,(UnitUI *)pUVar26,7,
                               (uint)*(byte *)((int)&(pUVar24->m_Rect).m_XMin +
                                              (int)&__this_03->klass),(void *)0x0);
LAB_001f9b9c:
            unaff_r6 = (UISliderStage *)unaff_r11->m_level;
          }
          else if (pUVar25->m_IconHeight == 1) {
            iVar28 = *(int *)puVar7;
            if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
              value_00.m_XMin = (float)func_0x00e97f1c();
              value_00.m_YMin = (float)extraout_var_03._0_4_;
              value_00.m_Width = (float)extraout_var_03._4_4_;
              value_00.m_Height = (float)extraout_var_03._8_4_;
              iVar28 = *(int *)puVar7;
            }
            pUVar24 = *(UISliderStage **)(*(int *)(iVar28 + 0x50) + 0x3c);
            pUVar40 = pUVar27;
            if (pUVar24 != (UISliderStage *)0x0) {
              if ((UISliderStage *)pUVar24->m_Id <= pUVar27) {
                func_0x00e89b48();
                value_00.m_XMin = (float)func_0x00e89944();
                value_00.m_YMin = (float)extraout_var_04._0_4_;
                value_00.m_Width = (float)extraout_var_04._4_4_;
                value_00.m_Height = (float)extraout_var_04._8_4_;
              }
              if (unaff_r6 != (UISliderStage *)0x0) {
                UIImage::AddObject((UIImage *)unaff_r6,(UnitUI *)pUVar26,7,
                                   (uint)*(byte *)((int)&(pUVar27->m_Rect).m_XMin +
                                                  (int)&pUVar24->klass),(void *)0x0);
                goto LAB_001f9b9c;
              }
            }
            goto LAB_001f9dcc;
          }
          pUVar24 = (UISliderStage *)0x0;
          pUVar40 = pUVar27;
          __this_03 = pUVar25;
          if (unaff_r6 == (UISliderStage *)0x0) goto LAB_001f9dcc;
          UIImage::set_Rect((UIImage *)unaff_r6,value_00,__this_02);
          unaff_r11->m_bLevel = true;
          UIControl::set_Id((UIControl *)unaff_r11,(int)pUVar27,(void *)0x0);
          if (unaff_r11->m_background == (UIClickButton *)0x0) goto LAB_001f9dcc;
          UVar43 = UIClickButton::get_Rect
                             ((UIClickButton *)(auStack_11c + 0x10),unaff_r11->m_background);
          UIControl::set_Rect((UIControl *)unaff_r11,UVar43,(void *)auStack_11c._16_4_);
          unaff_r6 = (UISliderStage *)&UStack_dc.m_ClipRect.m_Height;
          pUVar38 = unaff_r11->m_background;
          func_0x00e97d5c(unaff_r6,0xf,unaff_r11);
          (**(code **)UStack_dc.m_SpriteSet)(UStack_dc.m_ClipRect.m_Height,pUVar38);
          pUVar23 = unaff_r11->m_Lock;
          func_0x00e97d5c(unaff_r6,0xf,unaff_r11);
          (**(code **)UStack_dc.m_SpriteSet)(UStack_dc.m_ClipRect.m_Height,pUVar23);
          pUVar24 = (UISliderStage *)unaff_r11->m_level;
          func_0x00e97d5c(unaff_r6,0xf,unaff_r11);
          (**(code **)UStack_dc.m_SpriteSet)(UStack_dc.m_ClipRect.m_Height,pUVar24);
          func_0x00e97d5c(unaff_r6,0xe,unaff_r11);
          (**(code **)UStack_dc.m_SpriteSet)(UStack_dc.m_ClipRect.m_Height);
          __this_02 = pUVar36;
          if ((pUVar25->m_showRect).m_XMin == 0.0) goto LAB_001f9dcc;
          func_0x00e97d5c(unaff_r6,0x11);
          (**(code **)UStack_dc.m_SpriteSet)(UStack_dc.m_ClipRect.m_Height,unaff_r11);
          pUVar36 = (UISliderStage *)((int)&pUVar36->klass + 1);
        } while ((int)pUVar36 < iVar15);
      }
      __this_02 = pUVar36;
      unaff_r6 = pUVar25;
      pUVar40 = pUVar27;
      __this_03 = pUVar25;
      if (pUVar26 != (UISliderStage *)0x0) {
        unaff_r11 = (UISliderStage_UIStageIcon *)0x0;
        UVar43 = UnitUI::GetModulePositionRect((UnitUI *)auStack_11c,(int)pUVar26,0,0,(void *)0x2);
        UStack_dc._32_8_ = auStack_11c._0_8_;
        UStack_dc.m_ClipRect._4_8_ = auStack_11c._8_8_;
        __this_04.m_XMin = UnityEngine.Rect::get_y(UVar43,&UStack_dc.m_Visible);
        puVar31 = PTR_DAT_0127ccd8;
        __this_04.m_YMin = (float)extraout_var_07._0_4_;
        __this_04.m_Width = (float)extraout_var_07._4_4_;
        __this_04.m_Height = (float)extraout_var_07._8_4_;
        iVar28 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
          __this_04.m_XMin = (float)func_0x00e97f1c();
          __this_04.m_YMin = (float)extraout_var_08._0_4_;
          __this_04.m_Width = (float)extraout_var_08._4_4_;
          __this_04.m_Height = (float)extraout_var_08._8_4_;
          iVar28 = *(int *)puVar31;
        }
        __this_02 = *(UISliderStage **)(*(int *)(iVar28 + 0x50) + 8);
        __this_05.m_XMin = UnityEngine.Rect::get_height(__this_04,&UStack_dc.m_Visible);
        __this_05.m_YMin = (float)extraout_var_09._0_4_;
        __this_05.m_Width = (float)extraout_var_09._4_4_;
        __this_05.m_Height = (float)extraout_var_09._8_4_;
        UnityEngine.Rect::_ctor(__this_05,left_00,top_00,width_00,height_00,&UStack_dc.m_Rect);
        pUVar27 = (UISliderStage *)(pUVar25->m_showRect).m_XMin;
        pUVar24 = extraout_r0;
        pUVar40 = pUVar25;
        __this_03 = extraout_r0_00;
        if (pUVar27 != (UISliderStage *)0x0) {
          unaff_r11 = (UISliderStage_UIStageIcon *)0x0;
          pUVar24 = (UISliderStage *)UStack_dc.m_Rect.m_Height;
          UISliderStage::SetClipRect(pUVar27,__this_05,(void *)UStack_dc.m_Rect.m_XMin);
          UnityEngine.Rect::get_width(__this_05,&UStack_dc.m_Visible);
          pUVar27 = (UISliderStage *)(pUVar25->m_showRect).m_XMin;
          auVar44._4_12_ = extraout_var_10;
          auVar44._0_4_ = 0xc37a0000;
          __this_03 = extraout_r0_00;
          if (pUVar27 != (UISliderStage *)0x0) {
            uVar41 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),auVar44._0_8_,2);
            pUVar24 = (UISliderStage *)UStack_dc.m_Rect.m_Width;
            fVar11 = UStack_dc.m_Rect.m_YMin;
            uVar45 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
            __this_02 = (UISliderStage *)UStack_dc.m_Rect.m_Height;
            uVar45 = FloatVectorMult(uVar45,uVar41,2,0x20);
            rct.m_XMin = (undefined4)((ulonglong)uVar45 >> 0x20);
            rct.m_YMin = (float)extraout_s4;
            rct.m_Height = (float)extraout_s6;
            rct.m_Width = (float)extraout_s5;
            UISliderStage::SetScroller
                      (pUVar27,(float)uVar41,(float)((ulonglong)uVar41 >> 0x20),(float)uVar45,rct,
                       (void *)0x0);
            unaff_r6 = (UISliderStage *)PTR_DAT_0127cb44;
            if (pUVar25->m_IconHeight == 1) {
              pUVar27 = (UISliderStage *)(pUVar25->m_showRect).m_XMin;
              unaff_r6 = (UISliderStage *)fVar11;
              __this_03 = extraout_r0_00;
              if (pUVar27 == (UISliderStage *)0x0) goto LAB_001f9dcc;
              puVar31 = (undefined *)(uint)(byte)pUVar25->m_IconWidth;
            }
            else {
              __this_02 = (UISliderStage *)(uint)(byte)pUVar25->m_IconWidth;
              pUVar27 = (UISliderStage *)(pUVar25->m_showRect).m_XMin;
              iVar15 = *(int *)PTR_DAT_0127cb44;
              pUVar24 = pUVar27;
              if (pUVar25->m_IconHeight == 2) {
                if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                __this_03 = extraout_r0_00;
                if (pUVar27 == (UISliderStage *)0x0) goto LAB_001f9dcc;
                iVar15 = -*(int *)(*(int *)(*(int *)unaff_r6 + 0x50) + 100);
              }
              else {
                if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar15 = *(int *)unaff_r6;
                }
                __this_03 = extraout_r0_00;
                if (pUVar27 == (UISliderStage *)0x0) goto LAB_001f9dcc;
                iVar15 = -*(int *)(*(int *)(iVar15 + 0x50) + 100) -
                         *(int *)(*(int *)(iVar15 + 0x50) + 0x60);
              }
              puVar31 = (undefined *)((int)&__this_02->klass + iVar15);
            }
            UISliderStage::SetSelection(pUVar27,(int)puVar31,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_001f9dcc:
  uVar14 = 0x1f9dd1;
  uVar41 = func_0x00e899f0();
  pNVar17 = (NetStageChoiseUI *)uVar41;
  *extraout_r3 = (int)((ulonglong)uVar41 >> 0x20);
  extraout_r3[1] = extraout_r3;
  extraout_r3[2] = pUVar24;
  extraout_r3[3] = __this_02;
  extraout_r3[4] = unaff_r6;
  do {
    *(undefined4 *)((int)puVar34 + -4) = uVar14;
    *(void *****)(puVar34 + -1) = ppppvVar39;
    *(UISliderStage **)((int)puVar34 + -0xc) = unaff_r6;
    *(UISliderStage **)(puVar34 + -2) = __this_02;
    *(UISliderStage **)((int)puVar34 + -0x14) = pUVar24;
    puVar1 = puVar34 + -1;
    *(UISliderStage_UIStageIcon **)(puVar34 + -3) = unaff_r11;
    *(UISliderStage **)((int)puVar34 + -0x1c) = __this_03;
    *(UISliderStage **)(puVar34 + -4) = pUVar40;
    puVar34 = (undefined8 *)((uint)(puVar34 + -0xc) & 0xfffffff0);
    *puVar34 = unaff_d8;
    puVar34[1] = unaff_d9;
    puVar34[2] = unaff_d10;
    puVar34[3] = unaff_d11;
    puVar34[4] = unaff_d12;
    puVar34[5] = unaff_d13;
    *(undefined4 *)(puVar34 + 6) = unaff_s28;
    *(undefined4 *)((int)puVar34 + 0x34) = unaff_s29;
    *(undefined4 *)(puVar34 + 7) = unaff_s30;
    *(undefined4 *)((int)puVar34 + 0x3c) = unaff_s31;
    *(NetStageChoiseUI **)((int)puVar34 - 0x3c) = pNVar17;
    __this_02 = (UISliderStage *)(uint)bRam0141e4c4;
    *(undefined **)((int)puVar34 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
    *(undefined **)(puVar34 + -3) = &UNK_0125b18c;
    *(undefined8 **)((int)puVar34 - 0x14) = puVar1;
    *(undefined8 **)((int)puVar34 - 0xc) = puVar34 + -0x1a;
    *(undefined **)(puVar34 + -2) = &UNK_001f9fad;
    __Unwind_SjLj_Register((int)puVar34 - 0x34);
    if (__this_02 == (UISliderStage *)0x0) {
      __this_02 = (UISliderStage *)0xffffffff;
      *(undefined4 *)(puVar34 + -6) = 0xffffffff;
      uVar14 = func_0x00e8e7f8(0x3b4);
      *(undefined4 *)PTR_DAT_0127d1d0 = uVar14;
      *(undefined4 *)(puVar34 + -6) = 0xffffffff;
      uVar14 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar14;
      *(undefined4 *)(puVar34 + -6) = 0xffffffff;
      uVar14 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar14;
      *(undefined4 *)(puVar34 + -6) = 0xffffffff;
      uVar14 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar14;
      *(undefined4 *)(puVar34 + -6) = 0xffffffff;
      uVar14 = func_0x00e8e864(0x800001e1);
      *(undefined4 *)PTR_DAT_0127d2a4 = uVar14;
      *(undefined4 *)(puVar34 + -6) = 0xffffffff;
      uVar14 = func_0x00e8e864(0x800001e2);
      *(undefined4 *)PTR_DAT_0127d184 = uVar14;
      *(undefined4 *)(puVar34 + -6) = 0xffffffff;
      uVar14 = func_0x00e8e864(0x800001e3);
      *(undefined4 *)PTR_DAT_0127d138 = uVar14;
      bRam0141e4c4 = 1;
    }
    unaff_s28 = 0;
    unaff_s29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    unaff_s30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    unaff_s31 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar31 = (undefined *)0xffffffff;
    *(undefined4 *)((int)puVar34 - 0x54) = 0;
    *(undefined4 *)(puVar34 + -10) = unaff_s29;
    *(undefined4 *)((int)puVar34 - 0x4c) = unaff_s30;
    *(undefined4 *)(puVar34 + -9) = unaff_s31;
    *(undefined4 *)((int)puVar34 - 100) = 0;
    *(undefined4 *)(puVar34 + -0xc) = unaff_s29;
    *(undefined4 *)((int)puVar34 - 0x5c) = unaff_s30;
    *(undefined4 *)(puVar34 + -0xb) = unaff_s31;
    *(undefined4 *)(puVar34 + -6) = 0xffffffff;
    pRVar21 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar21 == (Res2DManager *)0x0) {
LAB_001fa320:
      *(undefined **)(puVar34 + -6) = puVar31;
      func_0x00e899f0();
    }
    else {
      puVar31 = pRVar21->vUI;
      if (puVar31 == (undefined *)0x0) {
LAB_001fa316:
        *(undefined4 *)(puVar34 + -6) = 0xffffffff;
        func_0x00e899f0();
        goto LAB_001fa320;
      }
      if (*(uint *)(puVar31 + 0xc) < 4) {
        __this_02 = (UISliderStage *)0xffffffff;
        *(undefined4 *)(puVar34 + -6) = 0xffffffff;
        func_0x00e89b48();
        *(undefined4 *)(puVar34 + -6) = 0xffffffff;
        func_0x00e89944();
      }
      *(undefined4 *)(puVar34 + -7) = *(undefined4 *)(puVar31 + 0x1c);
      pvVar32 = *(void **)(*(int *)((int)puVar34 - 0x3c) + 0x50);
      if (pvVar32 == (void *)0x0) goto LAB_001fa316;
      *(undefined4 *)(puVar34 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)puVar34 - 0x74U),pvVar32);
      uVar14 = *(undefined4 *)(puVar34 + -0xe);
      uVar35 = *(undefined4 *)((int)puVar34 - 0x6c);
      uVar5 = *(undefined4 *)(puVar34 + -0xd);
      *(undefined4 *)((int)puVar34 - 0x54) = *(undefined4 *)((int)puVar34 - 0x74U);
      *(undefined4 *)(puVar34 + -10) = uVar14;
      *(undefined4 *)((int)puVar34 - 0x4c) = uVar35;
      *(undefined4 *)(puVar34 + -9) = uVar5;
      *(undefined **)(puVar34 + -0x17) = PTR_DAT_0127d138;
      *(undefined **)((int)puVar34 - 0xbc) = PTR_DAT_0127d184;
      while( true ) {
        pvVar32 = (void *)**(undefined4 **)(puVar34 + -0x17);
        *(undefined4 *)(puVar34 + -6) = 2;
        bVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           ((int)puVar34 - 0x54,pvVar32);
        puVar31 = PTR_DAT_0127d1d0;
        if (!bVar13) break;
        pvVar32 = (void *)**(undefined4 **)((int)puVar34 - 0xbc);
        *(undefined4 *)(puVar34 + -6) = 3;
        control = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            ((int)puVar34 - 0x54,pvVar32);
        pUVar29 = *(UIPanelX **)((int)puVar34 - 0x3c);
        *(undefined4 *)(puVar34 + -6) = 1;
        UIPanelX::Remove(pUVar29,(UIControl *)control,(void *)0x0);
      }
      pUVar40 = (UISliderStage *)0x0;
      __this_02 = (UISliderStage *)0x1;
      auVar42 = *(undefined1 (*) [16])((int)puVar34 - 0x54);
      unaff_r6 = (UISliderStage *)0xffffffff;
      *(longlong *)((int)puVar34 - 0x84) = auVar42._0_8_;
      *(longlong *)((int)puVar34 - 0x7c) = auVar42._8_8_;
      uVar14 = *(undefined4 *)puVar31;
      *(undefined4 *)(puVar34 + -6) = 0xffffffff;
      iVar15 = func_0x00e91990(uVar14);
      if (iVar15 != 0) {
        uVar14 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar34 + -6) = 0xffffffff;
        func_0x00e97d9c((int)puVar34 - 0x44,0,uVar14);
        uVar14 = *(undefined4 *)((int)puVar34 - 0x44);
        pcVar33 = (code *)**(undefined4 **)(puVar34 + -8);
        *(undefined4 *)(puVar34 + -6) = 0xffffffff;
        (*pcVar33)(uVar14);
        puVar31 = (undefined *)0x1;
        if (*(int *)(*(int *)((int)puVar34 - 0x3c) + 0x50) != 0) {
          __this_02 = (UISliderStage *)0xffffffff;
          pUVar29 = *(UIPanelX **)((int)puVar34 - 0x3c);
          *(undefined4 *)(puVar34 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar34 - 0x44,0x17);
          uVar14 = *(undefined4 *)((int)puVar34 - 0x44);
          pcVar33 = (code *)**(undefined4 **)(puVar34 + -8);
          *(undefined4 *)(puVar34 + -6) = 0xffffffff;
          (*pcVar33)(uVar14);
          pUVar22 = *(UIControl **)(*(int *)((int)puVar34 - 0x3c) + 0x54);
          *(undefined4 *)(puVar34 + -6) = 0xffffffff;
          UIPanelX::Remove(pUVar29,pUVar22,(void *)0x0);
          puVar31 = PTR_DAT_0127cb44;
          iVar15 = *(int *)(*(int *)((int)puVar34 - 0x3c) + 0x5c);
          if (iVar15 == 2) {
            iVar15 = *(int *)PTR_DAT_0127cb44;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              *(undefined4 *)(puVar34 + -6) = 0xffffffff;
              func_0x00e97f1c();
              iVar15 = *(int *)puVar31;
            }
            puVar30 = (undefined4 *)(*(int *)(iVar15 + 0x50) + 0x60);
          }
          else {
            iVar28 = *(int *)PTR_DAT_0127cb44;
            if (iVar15 == 1) {
              if (((*(ushort *)(iVar28 + 0xac) & 0x100) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
                *(undefined4 *)(puVar34 + -6) = 0xffffffff;
                func_0x00e97f1c();
                iVar28 = *(int *)puVar31;
              }
              puVar30 = (undefined4 *)(*(int *)(iVar28 + 0x50) + 100);
            }
            else {
              if (((*(ushort *)(iVar28 + 0xac) & 0x100) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
                *(undefined4 *)(puVar34 + -6) = 0xffffffff;
                func_0x00e97f1c();
                iVar28 = *(int *)puVar31;
              }
              puVar30 = (undefined4 *)(*(int *)(iVar28 + 0x50) + 0x5c);
            }
          }
          unaff_r11 = (UISliderStage_UIStageIcon *)*puVar30;
          if (*(int *)(puVar34 + -7) != 0) {
            iVar15 = *(int *)(puVar34 + -7);
            __this_00 = (UnitUI *)((int)puVar34 - 0x94);
            *(undefined4 *)(puVar34 + -6) = 0xffffffff;
            *(undefined4 *)(puVar34 + -0x1a) = 0x14;
            *(undefined4 *)((int)puVar34 - 0xcc) = 0;
            UVar43 = UnitUI::GetModulePositionRect(__this_00,iVar15,0,0,*(void **)(puVar34 + -0x1a))
            ;
            method_00 = (undefined8 *)((int)puVar34 - 100);
            auVar2._0_4_ = __this_00->klass;
            auVar2._4_4_ = __this_00->monitor;
            uVar3 = __this_00->vAnim;
            uVar4 = __this_00->vFrame;
            auVar2._8_8_ = CONCAT44(uVar4,uVar3);
            *method_00 = auVar2._0_8_;
            *(undefined8 *)((int)puVar34 - 0x5c) = auVar2._8_8_;
            *(undefined4 *)(puVar34 + -6) = 0xffffffff;
            __this_06.m_XMin = UnityEngine.Rect::get_x(UVar43,method_00);
            __this_06.m_YMin = (float)extraout_var_11._0_4_;
            __this_06.m_Width = (float)extraout_var_11._4_4_;
            __this_06.m_Height = (float)extraout_var_11._8_4_;
            *(undefined4 *)(puVar34 + -6) = 0xffffffff;
            UnityEngine.Rect::get_width(__this_06,method_00);
            pvVar32 = extraout_r2;
            puVar31 = extraout_r0_02;
            if (0 < (int)unaff_r11) {
              iVar15 = (int)unaff_r11 * 0x20 + -0x20;
              pUVar40 = (UISliderStage *)((int)puVar34 - 100);
              uVar41 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),0x3f0000003f000000,2,
                                       0x20);
              uVar45 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
              unaff_d10 = 0xbf000000bf000000;
              unaff_d12 = 0x4200000042000000;
              uVar41 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),uVar41,2);
              *(undefined **)((int)puVar34 - 0xbc) = PTR_DAT_0127d3a0;
              uVar45 = FloatVectorMult(uVar45,0x3f0000003f000000,2,0x20);
              iVar15 = 0;
              unaff_d8 = FloatVectorSub(uVar41,uVar45,2,0x20);
              do {
                unaff_r6 = (UISliderStage *)0xffffffff;
                *(int *)(puVar34 + -0x17) = iVar15;
                uVar14 = **(undefined4 **)((int)puVar34 - 0xbc);
                *(undefined4 *)(puVar34 + -6) = 0xffffffff;
                __this_02 = (UISliderStage *)func_0x00e919f4(uVar14);
                __this_07.m_YMin = (float)extraout_var_12._0_4_;
                __this_07.m_Width = (float)extraout_var_12._4_4_;
                __this_07.m_Height = (float)extraout_var_12._8_4_;
                __this_07.m_XMin = extraout_s0_00;
                *(undefined4 *)(puVar34 + -6) = 0xffffffff;
                UIImage::_ctor((UIImage *)__this_02,(void *)0x0);
                if (__this_02 == (UISliderStage *)0x0) goto LAB_001fa316;
                *(undefined4 *)(puVar34 + -6) = 0xffffffff;
                *(undefined4 *)(puVar34 + -0x1a) = 0;
                UIImage::AddObject((UIImage *)__this_02,*(UnitUI **)(puVar34 + -7),0,0x14,
                                   *(void **)(puVar34 + -0x1a));
                *(undefined4 *)(puVar34 + -6) = 0xffffffff;
                __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,pUVar40);
                __this_08.m_YMin = (float)extraout_var_13._0_4_;
                __this_08.m_Width = (float)extraout_var_13._4_4_;
                __this_08.m_Height = (float)extraout_var_13._8_4_;
                uVar41 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),0xbf000000bf000000,
                                         2,0x20);
                *(undefined4 *)(puVar34 + -6) = 0xffffffff;
                unaff_d9 = FloatVectorAdd(unaff_d8,uVar41,2);
                __this_09.m_XMin = UnityEngine.Rect::get_y(__this_08,pUVar40);
                __this_09.m_YMin = (float)extraout_var_14._0_4_;
                __this_09.m_Width = (float)extraout_var_14._4_4_;
                __this_09.m_Height = (float)extraout_var_14._8_4_;
                *(undefined4 *)(puVar34 + -6) = 0xffffffff;
                __this_10.m_XMin = UnityEngine.Rect::get_width(__this_09,pUVar40);
                __this_10.m_YMin = (float)extraout_var_15._0_4_;
                __this_10.m_Width = (float)extraout_var_15._4_4_;
                __this_10.m_Height = (float)extraout_var_15._8_4_;
                *(undefined4 *)(puVar34 + -6) = 0xffffffff;
                __this_11.m_XMin = UnityEngine.Rect::get_height(__this_10,pUVar40);
                __this_11.m_YMin = (float)extraout_var_16._0_4_;
                __this_11.m_Width = (float)extraout_var_16._4_4_;
                __this_11.m_Height = (float)extraout_var_16._8_4_;
                *(undefined4 *)((int)puVar34 - 0xa4U) = unaff_s28;
                *(undefined4 *)(puVar34 + -0x14) = unaff_s29;
                *(undefined4 *)((int)puVar34 - 0x9c) = unaff_s30;
                *(undefined4 *)(puVar34 + -0x13) = unaff_s31;
                *(undefined4 *)(puVar34 + -6) = 0xffffffff;
                __this_03 = (UISliderStage *)0x0;
                *(undefined4 *)(puVar34 + -0x1a) = extraout_r0_06;
                *(undefined4 *)((int)puVar34 - 0xcc) = 0;
                unaff_r6 = (UISliderStage *)0xffffffff;
                UnityEngine.Rect::_ctor
                          (__this_11,left_01,top_01,width_01,height_01,
                           (undefined4 *)((int)puVar34 - 0xa4U));
                pvVar32 = *(void **)((int)puVar34 - 0xa4);
                *(undefined4 *)(puVar34 + -6) = 0xffffffff;
                *(undefined4 *)(puVar34 + -0x1a) = *(undefined4 *)(puVar34 + -0x13);
                *(undefined4 *)((int)puVar34 - 0xcc) = 0;
                UIImage::set_Rect((UIImage *)__this_02,__this_11,pvVar32);
                puVar31 = extraout_r0_05;
                if (*(int *)(*(int *)((int)puVar34 - 0x3c) + 0x50) == 0) goto LAB_001fa316;
                puVar31 = (undefined *)((int)puVar34 - 0x44);
                __this_03 = *(UISliderStage **)((int)puVar34 - 0x3c);
                *(undefined4 *)(puVar34 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar31,0x16);
                uVar14 = *(undefined4 *)((int)puVar34 - 0x44);
                pcVar33 = (code *)**(undefined4 **)(puVar34 + -8);
                *(undefined4 *)(puVar34 + -6) = 0xffffffff;
                (*pcVar33)(uVar14,__this_02);
                *(undefined4 *)(puVar34 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar31,0xf,__this_03);
                uVar14 = *(undefined4 *)((int)puVar34 - 0x44);
                pcVar33 = (code *)**(undefined4 **)(puVar34 + -8);
                *(undefined4 *)(puVar34 + -6) = 0xffffffff;
                (*pcVar33)(uVar14,__this_02);
                unaff_d8 = FloatVectorAdd(unaff_d8,0x4200000042000000,2);
                iVar15 = *(int *)(puVar34 + -0x17) + 1;
                pvVar32 = extraout_r2_00;
              } while (iVar15 < (int)unaff_r11);
            }
            __this_03 = *(UISliderStage **)(*(int *)((int)puVar34 - 0x3c) + 0x54);
            __this_02 = *(UISliderStage **)(*(int *)((int)puVar34 - 0x3c) + 0x50);
            bVar12 = *(byte *)(*(int *)((int)puVar34 - 0x3c) + 0x58);
            pNVar17 = *(NetStageChoiseUI **)((int)puVar34 - 0x3c);
            *(undefined4 *)(puVar34 + -6) = 0xffffffff;
            bVar12 = ConvertToUIIndex(pNVar17,bVar12,pvVar32);
            unaff_r6 = (UISliderStage *)(uint)bVar12;
            if (__this_02 != (UISliderStage *)0x0) {
              puVar31 = (undefined *)0xffffffff;
              *(undefined4 *)(puVar34 + -6) = 0xffffffff;
              func_0x00e97d5c((int)puVar34 - 0x44,0x1f,__this_02);
              uVar14 = *(undefined4 *)((int)puVar34 - 0x44);
              pcVar33 = (code *)**(undefined4 **)(puVar34 + -8);
              *(undefined4 *)(puVar34 + -6) = 0xffffffff;
              pvVar32 = (void *)(*pcVar33)(uVar14,unaff_r6);
              if (pvVar32 == (void *)0x0) goto LAB_001fa320;
              *(undefined4 *)(puVar34 + -6) = 0xffffffff;
              __this_02 = (UISliderStage *)0x0;
              UVar43 = UIImage::get_Rect((UIImage *)((int)puVar34 - 0xb4),pvVar32);
              if (__this_03 != (UISliderStage *)0x0) {
                pvVar32 = *(void **)((int)puVar34 - 0xb4);
                *(undefined4 *)(puVar34 + -6) = 0xffffffff;
                *(undefined4 *)(puVar34 + -0x1a) = *(undefined4 *)(puVar34 + -0x15);
                *(undefined4 *)((int)puVar34 - 0xcc) = 0;
                UIImage::set_Rect((UIImage *)__this_03,UVar43,pvVar32);
                uVar35 = *(undefined4 *)(*(int *)((int)puVar34 - 0x3c) + 0x54);
                uVar14 = *(undefined4 *)((int)puVar34 - 0x3c);
                *(undefined4 *)(puVar34 + -6) = 0xffffffff;
                func_0x00e97d5c((int)puVar34 - 0x44,0xf,uVar14);
                uVar14 = *(undefined4 *)((int)puVar34 - 0x44);
                pcVar33 = (code *)**(undefined4 **)(puVar34 + -8);
                *(undefined4 *)(puVar34 + -6) = 0xffffffff;
                (*pcVar33)(uVar14,uVar35);
                __Unwind_SjLj_Unregister((int)puVar34 - 0x34);
                return;
              }
            }
          }
        }
        goto LAB_001fa316;
      }
    }
    *(UISliderStage **)(puVar34 + -6) = unaff_r6;
    func_0x00e899f0();
    *(undefined4 *)(puVar34 + -6) = 0xffffffff;
    func_0x001c50f0(pUVar40);
    *(undefined4 *)(puVar34 + -6) = 0xffffffff;
    uVar41 = __Unwind_SjLj_Resume();
    pvVar32 = (void *)((ulonglong)uVar41 >> 0x20);
    unaff_r6 = (UISliderStage *)((int)uVar41 << 4);
    pNVar17 = (NetStageChoiseUI *)((int)pvVar32 << 6);
    *(undefined4 *)((int)puVar34 - 0xd4) = 0x1fa343;
    *(undefined8 **)(puVar34 + -0x1b) = puVar1;
    *(int *)((int)puVar34 - 0xdcU) = (int)puVar1 >> 0xd;
    ResetUIStage(pNVar17,pvVar32);
    pUVar24 = *(UISliderStage **)((int)puVar34 - 0xdcU);
    ppppvVar39 = *(void *****)(puVar34 + -0x1b);
    uVar14 = *(undefined4 *)((int)puVar34 - 0xd4);
    puVar34 = puVar34 + -0x1a;
  } while( true );
}
