// NetStageChoiseUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NetStageChoiseUI___ctor (NetStageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x1f5074

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStageChoiseUI::_ctor(NetStageChoiseUI *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  void *__this_01;
  
  if (cRam0141e4b4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar1;
    uVar1 = func_0x00e8e864(0x800001d8);
    method = PTR_DAT_0127d2e4;
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar1;
    cRam0141e4b4 = '\x01';
  }
  __this_01 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d324,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)PTR_DAT_0127d2e4);
  __this->pageNavImg = __this_01;
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0,0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Controls = __this_00;
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}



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



// void NetStageChoiseUI__ResetUIStage (NetStageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x1f5694

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStageChoiseUI::ResetUIStage(NetStageChoiseUI *__this,void *method)

{
  UnitUI *__this_00;
  undefined8 *method_00;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auVar1 [16];
  undefined4 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  float fVar10;
  bool bVar11;
  byte bVar12;
  undefined4 uVar13;
  Res2DManager *pRVar14;
  int iVar15;
  int iVar16;
  GameApp *__this_01;
  UserState *__this_02;
  int *piVar17;
  UISliderStage *extraout_r0;
  NetStageChoiseUI *extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_GUILayoutEntry *control;
  UIPanelX *pUVar18;
  undefined4 *puVar19;
  undefined *extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined *extraout_r0_05;
  undefined4 extraout_r0_06;
  NetStageChoiseUI *pNVar20;
  uint index;
  void *pvVar21;
  UIControl *control_00;
  code *pcVar22;
  void *extraout_r2;
  void *extraout_r2_00;
  undefined4 *extraout_r3;
  UISliderStage *pUVar23;
  UIClickButton *pUVar24;
  UIImage *pUVar25;
  undefined8 *puVar26;
  undefined *puVar27;
  undefined4 uVar28;
  UISliderStage *unaff_r5;
  UISliderStage *pUVar29;
  UISliderStage *pUVar30;
  NetStageChoiseUI *unaff_r6;
  undefined8 *puVar31;
  UISliderStage *unaff_r8;
  UISliderStage *pUVar32;
  NetStageChoiseUI *__this_03;
  UISliderStage_UIStageIcon *unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 uVar33;
  UnityEngine_Rect UVar34;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_08 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_11;
  float left;
  undefined4 extraout_s4;
  float left_00;
  float top;
  undefined4 extraout_s5;
  float top_00;
  float width;
  undefined4 extraout_s6;
  float width_00;
  float height;
  float height_00;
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
  undefined8 uVar36;
  UnityEngine_Rect rct;
  undefined1 auStackY_168 [128];
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [32];
  void *apvStack_58 [4];
  UnityEngine_Vector2 UStack_48;
  undefined8 uStack_40;
  undefined8 auStack_38 [2];
  void *pvStack_28;
  undefined4 *puStack_24;
  
  puVar31 = auStack_38 + 6;
  puVar26 = (undefined8 *)(auStackY_168 + 0x80);
  pUVar23 = (UISliderStage *)0x141e4c0;
  if (cRam0141e4c0 == '\0') {
    uVar13 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar13;
    uVar13 = func_0x00e8e7f8(0x3b3);
    *(undefined4 *)PTR_DAT_0127efe0 = uVar13;
    uVar13 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar13;
    uVar13 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar13;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar13;
    cRam0141e4c0 = '\x01';
  }
  auStack_38[0]._0_1_ = false;
  auStack_38[0]._1_1_ = false;
  auStack_38[0]._2_1_ = false;
  auStack_38[0]._3_1_ = 0;
  auStack_38[0]._4_4_ = 0.0;
  auStack_38[1]._0_4_ = 0.0;
  auStack_38[1]._4_4_ = 0.0;
  UStack_48.x = 0.0;
  UStack_48.y = 0.0;
  uStack_40._0_4_ = (UISliderStage *)0x0;
  uStack_40._4_4_ = (UISliderStage *)0x0;
  pUVar32 = unaff_r8;
  __this_03 = __this;
  if (__this->swapStage != (UISliderStage *)0x0) {
    UISliderStage::Clear(__this->swapStage,(void *)0x0);
    pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar14 != (Res2DManager *)0x0) {
      pUVar23 = pRVar14->vUI;
    }
    if (pRVar14 != (Res2DManager *)0x0 && pUVar23 != (UISliderStage *)0x0) {
      if ((uint)pUVar23->m_Id < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar29 = (UISliderStage *)(pUVar23->m_Rect).m_Height;
      __this->stageCount = 0;
      pUVar23 = (UISliderStage *)PTR_DAT_0127cb44;
      if (__this->gameMode == 2) {
        iVar15 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)pUVar23;
        }
        iVar15 = *(int *)(*(int *)(iVar15 + 0x50) + 0x60);
        __this->stageCount = iVar15;
      }
      else {
        iVar15 = *(int *)PTR_DAT_0127cb44;
        if (__this->gameMode == 1) {
          if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)pUVar23;
          }
          iVar15 = *(int *)(*(int *)(iVar15 + 0x50) + 100);
          __this->stageCount = iVar15;
        }
        else {
          if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)pUVar23;
          }
          iVar15 = *(int *)(*(int *)(iVar15 + 0x50) + 0x5c);
          __this->stageCount = iVar15;
          iVar15 = iVar15 + 2;
        }
      }
      puVar9 = PTR_DAT_0127efe0;
      puVar8 = PTR_DAT_0127d890;
      puVar7 = PTR_DAT_0127d3a0;
      puVar6 = PTR_DAT_0127ccd8;
      puVar5 = PTR_DAT_0127cb44;
      puVar27 = PTR_DAT_0127cb14;
      pUVar30 = pUVar29;
      if (0 < iVar15) {
        pUVar30 = (UISliderStage *)0x0;
        do {
          unaff_r11 = (UISliderStage_UIStageIcon *)func_0x00e919f4(*(undefined4 *)puVar9);
          UISliderStage.UIStageIcon::_ctor(unaff_r11,(void *)0x0);
          pUVar23 = (UISliderStage *)func_0x00e919f4(*(undefined4 *)puVar8);
          UIClickButton::_ctor((UIClickButton *)pUVar23,(void *)0x0);
          unaff_r5 = pUVar30;
          pUVar32 = unaff_r8;
          __this_03 = __this;
          if (unaff_r11 == (UISliderStage_UIStageIcon *)0x0) goto LAB_001f9dcc;
          unaff_r11->m_background = (UIClickButton *)pUVar23;
          __this_03 = (NetStageChoiseUI *)__this->gameMode;
          unaff_r8 = (UISliderStage *)___modsi3(pUVar30,__this->stageCount);
          pUVar32 = unaff_r8;
          if (__this_03 == (NetStageChoiseUI *)0x1) {
            unaff_r6 = __this;
            if (pUVar23 == (UISliderStage *)0x0) goto LAB_001f9dcc;
            UIButtonBase::AddObject
                      ((UIButtonBase *)pUVar23,0,(UnitUI *)pUVar29,8,(int)unaff_r8,(void *)0x0);
            pUVar23 = pUVar29;
            __this_03 = (NetStageChoiseUI *)0x0;
            if (unaff_r11->m_background == (UIClickButton *)0x0) goto LAB_001f9dcc;
            UIButtonBase::AddObject
                      ((UIButtonBase *)unaff_r11->m_background,1,(UnitUI *)pUVar29,8,(int)unaff_r8,
                       (void *)0x0);
          }
          else {
            if (__this_03 == (NetStageChoiseUI *)0x2) {
              unaff_r6 = __this;
              if (pUVar23 == (UISliderStage *)0x0) goto LAB_001f9dcc;
              __this_03 = (NetStageChoiseUI *)0x0;
              UIButtonBase::AddObject
                        ((UIButtonBase *)pUVar23,0,(UnitUI *)pUVar29,9,(int)unaff_r8,(void *)0x0);
              pUVar24 = unaff_r11->m_background;
              unaff_r5 = unaff_r8;
              pUVar32 = pUVar29;
              if (pUVar24 == (UIClickButton *)0x0) goto LAB_001f9dcc;
              iVar16 = 9;
            }
            else {
              unaff_r6 = __this;
              if (pUVar23 == (UISliderStage *)0x0) goto LAB_001f9dcc;
              __this_03 = (NetStageChoiseUI *)0x0;
              UIButtonBase::AddObject
                        ((UIButtonBase *)pUVar23,0,(UnitUI *)pUVar29,10,(int)unaff_r8,(void *)0x0);
              pUVar24 = unaff_r11->m_background;
              unaff_r5 = unaff_r8;
              pUVar32 = pUVar29;
              if (pUVar24 == (UIClickButton *)0x0) goto LAB_001f9dcc;
              iVar16 = 10;
            }
            UIButtonBase::AddObject
                      ((UIButtonBase *)pUVar24,1,(UnitUI *)pUVar29,iVar16,(int)unaff_r8,(void *)0x0)
            ;
            unaff_r5 = unaff_r8;
          }
          pUVar24 = unaff_r11->m_background;
          pUVar23 = (UISliderStage *)0x0;
          unaff_r6 = __this;
          pUVar32 = pUVar29;
          __this_03 = (NetStageChoiseUI *)0x0;
          if (pUVar24 == (UIClickButton *)0x0) goto LAB_001f9dcc;
          UVar34 = UIButtonBase::GetObjectRect((UIButtonBase *)apvStack_58,(int)pUVar24,(void *)0x0)
          ;
          UIClickButton::set_Rect(pUVar24,UVar34,apvStack_58[0]);
          pUVar23 = (UISliderStage *)func_0x00e919f4(*(undefined4 *)puVar7);
          UIImage::_ctor((UIImage *)pUVar23,(void *)0x0);
          unaff_r11->m_Lock = (UIImage *)pUVar23;
          if (__this->gameMode == 1) {
            iVar16 = *(int *)puVar5;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar5;
            }
            if ((int)unaff_r8 < *(int *)(*(int *)(iVar16 + 0x50) + 0x50)) {
              if (((*(byte *)(*(int *)puVar27 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar27 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              __this_03 = __this;
              if (((__this_01 == (GameApp *)0x0) ||
                  (__this_02 = GameApp::GetUserState(__this_01,(void *)0x0),
                  __this_02 == (UserState *)0x0)) ||
                 (piVar17 = UserState::GetStageState(__this_02,(void *)0x0), piVar17 == (int *)0x0))
              goto LAB_001f9dcc;
              if (*(char *)((int)piVar17 +
                           (int)unaff_r8 * *(int *)(*piVar17 + 0x80) * *(int *)(piVar17[2] + 8) +
                           0x10) == '\0') {
                if (unaff_r11->m_Lock == (UIImage *)0x0) goto LAB_001f9dcc;
                UIImage::AddObject(unaff_r11->m_Lock,(UnitUI *)pUVar29,0,0x1c,(void *)0x0);
                pUVar23 = (UISliderStage *)unaff_r11->m_Lock;
                __this_03 = (NetStageChoiseUI *)0x0;
                if (pUVar23 == (UISliderStage *)0x0) goto LAB_001f9dcc;
                UVar34 = UIImage::GetObjectRect((UIImage *)(auStack_78 + 0x10),pUVar23);
                UIImage::set_Rect((UIImage *)pUVar23,UVar34,(void *)auStack_78._16_4_);
                unaff_r11->m_bLock = true;
              }
            }
          }
          __this_03 = __this;
          if (pUVar29 == (UISliderStage *)0x0) goto LAB_001f9dcc;
          UnitUI::GetModulePositionRect((UnitUI *)auStack_78,(int)pUVar29,0,0,(void *)0x1f);
          unaff_r5 = (UISliderStage *)auStack_78._0_4_;
          unaff_r6 = (NetStageChoiseUI *)func_0x00e919f4(*(undefined4 *)puVar7);
          UVar34.m_YMin = (float)extraout_var._0_4_;
          UVar34.m_Width = (float)extraout_var._4_4_;
          UVar34.m_Height = (float)extraout_var._8_4_;
          UVar34.m_XMin = extraout_s0;
          UIImage::_ctor((UIImage *)unaff_r6,(void *)0x0);
          unaff_r11->m_level = (UIImage *)unaff_r6;
          if (__this->gameMode == 2) {
            iVar16 = *(int *)puVar6;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              UVar34.m_XMin = (float)func_0x00e97f1c();
              UVar34.m_YMin = (float)extraout_var_00._0_4_;
              UVar34.m_Width = (float)extraout_var_00._4_4_;
              UVar34.m_Height = (float)extraout_var_00._8_4_;
              iVar16 = *(int *)puVar6;
            }
            __this_03 = *(NetStageChoiseUI **)(*(int *)(iVar16 + 0x50) + 0x3c);
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              UVar34.m_XMin = (float)func_0x00e97f1c();
              UVar34.m_YMin = (float)extraout_var_03._0_4_;
              UVar34.m_Width = (float)extraout_var_03._4_4_;
              UVar34.m_Height = (float)extraout_var_03._8_4_;
            }
            pUVar23 = (UISliderStage *)0x0;
            pUVar32 = unaff_r8;
            if (__this_03 == (NetStageChoiseUI *)0x0) goto LAB_001f9dcc;
            pUVar23 = (UISliderStage *)
                      ((int)&unaff_r8->klass + *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 100));
            if ((UISliderStage *)__this_03->m_Id <= pUVar23) {
              func_0x00e89b48();
              UVar34.m_XMin = (float)func_0x00e89944();
              UVar34.m_YMin = (float)extraout_var_04._0_4_;
              UVar34.m_Width = (float)extraout_var_04._4_4_;
              UVar34.m_Height = (float)extraout_var_04._8_4_;
            }
            if (unaff_r6 == (NetStageChoiseUI *)0x0) goto LAB_001f9dcc;
            UIImage::AddObject((UIImage *)unaff_r6,(UnitUI *)pUVar29,7,
                               (uint)*(byte *)((int)&(pUVar23->m_Rect).m_XMin +
                                              (int)&__this_03->klass),(void *)0x0);
LAB_001f9b9c:
            unaff_r6 = (NetStageChoiseUI *)unaff_r11->m_level;
          }
          else if (__this->gameMode == 1) {
            iVar16 = *(int *)puVar6;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              UVar34.m_XMin = (float)func_0x00e97f1c();
              UVar34.m_YMin = (float)extraout_var_01._0_4_;
              UVar34.m_Width = (float)extraout_var_01._4_4_;
              UVar34.m_Height = (float)extraout_var_01._8_4_;
              iVar16 = *(int *)puVar6;
            }
            pUVar23 = *(UISliderStage **)(*(int *)(iVar16 + 0x50) + 0x3c);
            pUVar32 = unaff_r8;
            if (pUVar23 != (UISliderStage *)0x0) {
              if ((UISliderStage *)pUVar23->m_Id <= unaff_r8) {
                func_0x00e89b48();
                UVar34.m_XMin = (float)func_0x00e89944();
                UVar34.m_YMin = (float)extraout_var_02._0_4_;
                UVar34.m_Width = (float)extraout_var_02._4_4_;
                UVar34.m_Height = (float)extraout_var_02._8_4_;
              }
              if (unaff_r6 != (NetStageChoiseUI *)0x0) {
                UIImage::AddObject((UIImage *)unaff_r6,(UnitUI *)pUVar29,7,
                                   (uint)*(byte *)((int)&(unaff_r8->m_Rect).m_XMin +
                                                  (int)&pUVar23->klass),(void *)0x0);
                goto LAB_001f9b9c;
              }
            }
            goto LAB_001f9dcc;
          }
          pUVar23 = (UISliderStage *)0x0;
          pUVar32 = unaff_r8;
          __this_03 = __this;
          if (unaff_r6 == (NetStageChoiseUI *)0x0) goto LAB_001f9dcc;
          UIImage::set_Rect((UIImage *)unaff_r6,UVar34,unaff_r5);
          unaff_r11->m_bLevel = true;
          UIControl::set_Id((UIControl *)unaff_r11,(int)unaff_r8,(void *)0x0);
          if (unaff_r11->m_background == (UIClickButton *)0x0) goto LAB_001f9dcc;
          UVar34 = UIClickButton::get_Rect
                             ((UIClickButton *)(auStack_98 + 0x10),unaff_r11->m_background);
          UIControl::set_Rect((UIControl *)unaff_r11,UVar34,(void *)auStack_98._16_4_);
          unaff_r6 = (NetStageChoiseUI *)&pvStack_28;
          pUVar24 = unaff_r11->m_background;
          func_0x00e97d5c(unaff_r6,0xf,unaff_r11);
          (*(code *)*puStack_24)(pvStack_28,pUVar24);
          pUVar25 = unaff_r11->m_Lock;
          func_0x00e97d5c(unaff_r6,0xf,unaff_r11);
          (*(code *)*puStack_24)(pvStack_28,pUVar25);
          pUVar23 = (UISliderStage *)unaff_r11->m_level;
          func_0x00e97d5c(unaff_r6,0xf,unaff_r11);
          (*(code *)*puStack_24)(pvStack_28,pUVar23);
          func_0x00e97d5c(unaff_r6,0xe,unaff_r11);
          (*(code *)*puStack_24)(pvStack_28);
          unaff_r5 = pUVar30;
          if (__this->swapStage == (UISliderStage *)0x0) goto LAB_001f9dcc;
          func_0x00e97d5c(unaff_r6,0x11);
          (*(code *)*puStack_24)(pvStack_28,unaff_r11);
          pUVar30 = (UISliderStage *)((int)&pUVar30->klass + 1);
        } while ((int)pUVar30 < iVar15);
      }
      unaff_r5 = pUVar30;
      unaff_r6 = __this;
      pUVar32 = unaff_r8;
      __this_03 = __this;
      if (pUVar29 != (UISliderStage *)0x0) {
        unaff_r11 = (UISliderStage_UIStageIcon *)0x0;
        UVar34 = UnitUI::GetModulePositionRect((UnitUI *)auStack_98,(int)pUVar29,0,0,(void *)0x2);
        auStack_38[0] = auStack_98._0_8_;
        auStack_38[1] = auStack_98._8_8_;
        __this_04.m_XMin = UnityEngine.Rect::get_y(UVar34,auStack_38);
        puVar27 = PTR_DAT_0127ccd8;
        __this_04.m_YMin = (float)extraout_var_05._0_4_;
        __this_04.m_Width = (float)extraout_var_05._4_4_;
        __this_04.m_Height = (float)extraout_var_05._8_4_;
        iVar16 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          __this_04.m_XMin = (float)func_0x00e97f1c();
          __this_04.m_YMin = (float)extraout_var_06._0_4_;
          __this_04.m_Width = (float)extraout_var_06._4_4_;
          __this_04.m_Height = (float)extraout_var_06._8_4_;
          iVar16 = *(int *)puVar27;
        }
        unaff_r5 = *(UISliderStage **)(*(int *)(iVar16 + 0x50) + 8);
        __this_05.m_XMin = UnityEngine.Rect::get_height(__this_04,auStack_38);
        __this_05.m_YMin = (float)extraout_var_07._0_4_;
        __this_05.m_Width = (float)extraout_var_07._4_4_;
        __this_05.m_Height = (float)extraout_var_07._8_4_;
        UnityEngine.Rect::_ctor(__this_05,left,top,width,height,&UStack_48);
        pUVar23 = extraout_r0;
        pUVar32 = (UISliderStage *)__this;
        __this_03 = extraout_r0_00;
        if (__this->swapStage != (UISliderStage *)0x0) {
          unaff_r11 = (UISliderStage_UIStageIcon *)0x0;
          pUVar23 = uStack_40._4_4_;
          UISliderStage::SetClipRect(__this->swapStage,__this_05,(void *)UStack_48.x);
          UnityEngine.Rect::get_width(__this_05,auStack_38);
          auVar35._4_12_ = extraout_var_08;
          auVar35._0_4_ = 0xc37a0000;
          __this_03 = extraout_r0_00;
          if (__this->swapStage != (UISliderStage *)0x0) {
            uVar33 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),auVar35._0_8_,2);
            pUVar23 = (UISliderStage *)uStack_40;
            fVar10 = UStack_48.y;
            uVar36 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
            unaff_r5 = uStack_40._4_4_;
            uVar36 = FloatVectorMult(uVar36,uVar33,2,0x20);
            rct.m_XMin = (undefined4)((ulonglong)uVar36 >> 0x20);
            rct.m_YMin = (float)extraout_s4;
            rct.m_Height = (float)extraout_s6;
            rct.m_Width = (float)extraout_s5;
            UISliderStage::SetScroller
                      (__this->swapStage,(float)uVar33,(float)((ulonglong)uVar33 >> 0x20),
                       (float)uVar36,rct,(void *)0x0);
            unaff_r6 = (NetStageChoiseUI *)PTR_DAT_0127cb44;
            if (__this->gameMode == 1) {
              pUVar29 = __this->swapStage;
              unaff_r6 = (NetStageChoiseUI *)fVar10;
              __this_03 = extraout_r0_00;
              if (pUVar29 == (UISliderStage *)0x0) goto LAB_001f9dcc;
              index = (uint)__this->stageIdx;
            }
            else {
              unaff_r5 = (UISliderStage *)(uint)__this->stageIdx;
              pUVar29 = __this->swapStage;
              iVar15 = *(int *)PTR_DAT_0127cb44;
              pUVar23 = pUVar29;
              if (__this->gameMode == 2) {
                if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                __this_03 = extraout_r0_00;
                if (pUVar29 == (UISliderStage *)0x0) goto LAB_001f9dcc;
                iVar15 = -*(int *)(*(int *)(*(int *)unaff_r6 + 0x50) + 100);
              }
              else {
                if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar15 = *(int *)unaff_r6;
                }
                __this_03 = extraout_r0_00;
                if (pUVar29 == (UISliderStage *)0x0) goto LAB_001f9dcc;
                iVar15 = -*(int *)(*(int *)(iVar15 + 0x50) + 100) -
                         *(int *)(*(int *)(iVar15 + 0x50) + 0x60);
              }
              index = (int)&unaff_r5->klass + iVar15;
            }
            UISliderStage::SetSelection(pUVar29,index,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_001f9dcc:
  uVar13 = 0x1f9dd1;
  uVar33 = func_0x00e899f0();
  pNVar20 = (NetStageChoiseUI *)uVar33;
  *extraout_r3 = (int)((ulonglong)uVar33 >> 0x20);
  extraout_r3[1] = extraout_r3;
  extraout_r3[2] = pUVar23;
  extraout_r3[3] = unaff_r5;
  extraout_r3[4] = unaff_r6;
  do {
    *(undefined4 *)((int)puVar26 + -4) = uVar13;
    *(undefined8 **)(puVar26 + -1) = puVar31;
    *(NetStageChoiseUI **)((int)puVar26 + -0xc) = unaff_r6;
    *(UISliderStage **)(puVar26 + -2) = unaff_r5;
    *(UISliderStage **)((int)puVar26 + -0x14) = pUVar23;
    puVar31 = puVar26 + -1;
    *(UISliderStage_UIStageIcon **)(puVar26 + -3) = unaff_r11;
    *(NetStageChoiseUI **)((int)puVar26 + -0x1c) = __this_03;
    *(UISliderStage **)(puVar26 + -4) = pUVar32;
    puVar26 = (undefined8 *)((uint)(puVar26 + -0xc) & 0xfffffff0);
    *puVar26 = unaff_d8;
    puVar26[1] = unaff_d9;
    puVar26[2] = unaff_d10;
    puVar26[3] = unaff_d11;
    puVar26[4] = unaff_d12;
    puVar26[5] = unaff_d13;
    *(undefined4 *)(puVar26 + 6) = unaff_s28;
    *(undefined4 *)((int)puVar26 + 0x34) = unaff_s29;
    *(undefined4 *)(puVar26 + 7) = unaff_s30;
    *(undefined4 *)((int)puVar26 + 0x3c) = unaff_s31;
    *(NetStageChoiseUI **)((int)puVar26 - 0x3c) = pNVar20;
    unaff_r5 = (UISliderStage *)(uint)bRam0141e4c4;
    *(undefined **)((int)puVar26 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
    *(undefined **)(puVar26 + -3) = &UNK_0125b18c;
    *(undefined8 **)((int)puVar26 - 0x14) = puVar31;
    *(undefined8 **)((int)puVar26 - 0xc) = puVar26 + -0x1a;
    *(undefined **)(puVar26 + -2) = &UNK_001f9fad;
    __Unwind_SjLj_Register((int)puVar26 - 0x34);
    if (unaff_r5 == (UISliderStage *)0x0) {
      unaff_r5 = (UISliderStage *)0xffffffff;
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      uVar13 = func_0x00e8e7f8(0x3b4);
      *(undefined4 *)PTR_DAT_0127d1d0 = uVar13;
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      uVar13 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar13;
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      uVar13 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar13;
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      uVar13 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar13;
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      uVar13 = func_0x00e8e864(0x800001e1);
      *(undefined4 *)PTR_DAT_0127d2a4 = uVar13;
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      uVar13 = func_0x00e8e864(0x800001e2);
      *(undefined4 *)PTR_DAT_0127d184 = uVar13;
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      uVar13 = func_0x00e8e864(0x800001e3);
      *(undefined4 *)PTR_DAT_0127d138 = uVar13;
      bRam0141e4c4 = 1;
    }
    unaff_s28 = 0;
    unaff_s29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    unaff_s30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    unaff_s31 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar27 = (undefined *)0xffffffff;
    *(undefined4 *)((int)puVar26 - 0x54) = 0;
    *(undefined4 *)(puVar26 + -10) = unaff_s29;
    *(undefined4 *)((int)puVar26 - 0x4c) = unaff_s30;
    *(undefined4 *)(puVar26 + -9) = unaff_s31;
    *(undefined4 *)((int)puVar26 - 100) = 0;
    *(undefined4 *)(puVar26 + -0xc) = unaff_s29;
    *(undefined4 *)((int)puVar26 - 0x5c) = unaff_s30;
    *(undefined4 *)(puVar26 + -0xb) = unaff_s31;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar14 == (Res2DManager *)0x0) {
LAB_001fa320:
      *(undefined **)(puVar26 + -6) = puVar27;
      func_0x00e899f0();
    }
    else {
      puVar27 = pRVar14->vUI;
      if (puVar27 == (undefined *)0x0) {
LAB_001fa316:
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        func_0x00e899f0();
        goto LAB_001fa320;
      }
      if (*(uint *)(puVar27 + 0xc) < 4) {
        unaff_r5 = (UISliderStage *)0xffffffff;
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        func_0x00e89b48();
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        func_0x00e89944();
      }
      *(undefined4 *)(puVar26 + -7) = *(undefined4 *)(puVar27 + 0x1c);
      pvVar21 = *(void **)(*(int *)((int)puVar26 - 0x3c) + 0x50);
      if (pvVar21 == (void *)0x0) goto LAB_001fa316;
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)puVar26 - 0x74U),pvVar21);
      uVar13 = *(undefined4 *)(puVar26 + -0xe);
      uVar28 = *(undefined4 *)((int)puVar26 - 0x6c);
      uVar4 = *(undefined4 *)(puVar26 + -0xd);
      *(undefined4 *)((int)puVar26 - 0x54) = *(undefined4 *)((int)puVar26 - 0x74U);
      *(undefined4 *)(puVar26 + -10) = uVar13;
      *(undefined4 *)((int)puVar26 - 0x4c) = uVar28;
      *(undefined4 *)(puVar26 + -9) = uVar4;
      *(undefined **)(puVar26 + -0x17) = PTR_DAT_0127d138;
      *(undefined **)((int)puVar26 - 0xbc) = PTR_DAT_0127d184;
      while( true ) {
        pvVar21 = (void *)**(undefined4 **)(puVar26 + -0x17);
        *(undefined4 *)(puVar26 + -6) = 2;
        bVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           ((int)puVar26 - 0x54,pvVar21);
        puVar27 = PTR_DAT_0127d1d0;
        if (!bVar11) break;
        pvVar21 = (void *)**(undefined4 **)((int)puVar26 - 0xbc);
        *(undefined4 *)(puVar26 + -6) = 3;
        control = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            ((int)puVar26 - 0x54,pvVar21);
        pUVar18 = *(UIPanelX **)((int)puVar26 - 0x3c);
        *(undefined4 *)(puVar26 + -6) = 1;
        UIPanelX::Remove(pUVar18,(UIControl *)control,(void *)0x0);
      }
      pUVar32 = (UISliderStage *)0x0;
      unaff_r5 = (UISliderStage *)0x1;
      auVar35 = *(undefined1 (*) [16])((int)puVar26 - 0x54);
      unaff_r6 = (NetStageChoiseUI *)0xffffffff;
      *(longlong *)((int)puVar26 - 0x84) = auVar35._0_8_;
      *(longlong *)((int)puVar26 - 0x7c) = auVar35._8_8_;
      uVar13 = *(undefined4 *)puVar27;
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      iVar15 = func_0x00e91990(uVar13);
      if (iVar15 != 0) {
        uVar13 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        func_0x00e97d9c((int)puVar26 - 0x44,0,uVar13);
        uVar13 = *(undefined4 *)((int)puVar26 - 0x44);
        pcVar22 = (code *)**(undefined4 **)(puVar26 + -8);
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        (*pcVar22)(uVar13);
        puVar27 = (undefined *)0x1;
        if (*(int *)(*(int *)((int)puVar26 - 0x3c) + 0x50) != 0) {
          unaff_r5 = (UISliderStage *)0xffffffff;
          pUVar18 = *(UIPanelX **)((int)puVar26 - 0x3c);
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar26 - 0x44,0x17);
          uVar13 = *(undefined4 *)((int)puVar26 - 0x44);
          pcVar22 = (code *)**(undefined4 **)(puVar26 + -8);
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          (*pcVar22)(uVar13);
          control_00 = *(UIControl **)(*(int *)((int)puVar26 - 0x3c) + 0x54);
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          UIPanelX::Remove(pUVar18,control_00,(void *)0x0);
          puVar27 = PTR_DAT_0127cb44;
          iVar15 = *(int *)(*(int *)((int)puVar26 - 0x3c) + 0x5c);
          if (iVar15 == 2) {
            iVar15 = *(int *)PTR_DAT_0127cb44;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              *(undefined4 *)(puVar26 + -6) = 0xffffffff;
              func_0x00e97f1c();
              iVar15 = *(int *)puVar27;
            }
            puVar19 = (undefined4 *)(*(int *)(iVar15 + 0x50) + 0x60);
          }
          else {
            iVar16 = *(int *)PTR_DAT_0127cb44;
            if (iVar15 == 1) {
              if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                func_0x00e97f1c();
                iVar16 = *(int *)puVar27;
              }
              puVar19 = (undefined4 *)(*(int *)(iVar16 + 0x50) + 100);
            }
            else {
              if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                func_0x00e97f1c();
                iVar16 = *(int *)puVar27;
              }
              puVar19 = (undefined4 *)(*(int *)(iVar16 + 0x50) + 0x5c);
            }
          }
          unaff_r11 = (UISliderStage_UIStageIcon *)*puVar19;
          if (*(int *)(puVar26 + -7) != 0) {
            iVar15 = *(int *)(puVar26 + -7);
            __this_00 = (UnitUI *)((int)puVar26 - 0x94);
            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
            *(undefined4 *)(puVar26 + -0x1a) = 0x14;
            *(undefined4 *)((int)puVar26 - 0xcc) = 0;
            UVar34 = UnitUI::GetModulePositionRect(__this_00,iVar15,0,0,*(void **)(puVar26 + -0x1a))
            ;
            method_00 = (undefined8 *)((int)puVar26 - 100);
            auVar1._0_4_ = __this_00->klass;
            auVar1._4_4_ = __this_00->monitor;
            uVar2 = __this_00->vAnim;
            uVar3 = __this_00->vFrame;
            auVar1._8_8_ = CONCAT44(uVar3,uVar2);
            *method_00 = auVar1._0_8_;
            *(undefined8 *)((int)puVar26 - 0x5c) = auVar1._8_8_;
            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
            __this_06.m_XMin = UnityEngine.Rect::get_x(UVar34,method_00);
            __this_06.m_YMin = (float)extraout_var_09._0_4_;
            __this_06.m_Width = (float)extraout_var_09._4_4_;
            __this_06.m_Height = (float)extraout_var_09._8_4_;
            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
            UnityEngine.Rect::get_width(__this_06,method_00);
            pvVar21 = extraout_r2;
            puVar27 = extraout_r0_02;
            if (0 < (int)unaff_r11) {
              iVar15 = (int)unaff_r11 * 0x20 + -0x20;
              pUVar32 = (UISliderStage *)((int)puVar26 - 100);
              uVar33 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),0x3f0000003f000000,2,
                                       0x20);
              uVar36 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
              unaff_d10 = 0xbf000000bf000000;
              unaff_d12 = 0x4200000042000000;
              uVar33 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),uVar33,2);
              *(undefined **)((int)puVar26 - 0xbc) = PTR_DAT_0127d3a0;
              uVar36 = FloatVectorMult(uVar36,0x3f0000003f000000,2,0x20);
              iVar15 = 0;
              unaff_d8 = FloatVectorSub(uVar33,uVar36,2,0x20);
              do {
                unaff_r6 = (NetStageChoiseUI *)0xffffffff;
                *(int *)(puVar26 + -0x17) = iVar15;
                uVar13 = **(undefined4 **)((int)puVar26 - 0xbc);
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                unaff_r5 = (UISliderStage *)func_0x00e919f4(uVar13);
                __this_07.m_YMin = (float)extraout_var_10._0_4_;
                __this_07.m_Width = (float)extraout_var_10._4_4_;
                __this_07.m_Height = (float)extraout_var_10._8_4_;
                __this_07.m_XMin = extraout_s0_00;
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
                if (unaff_r5 == (UISliderStage *)0x0) goto LAB_001fa316;
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                *(undefined4 *)(puVar26 + -0x1a) = 0;
                UIImage::AddObject((UIImage *)unaff_r5,*(UnitUI **)(puVar26 + -7),0,0x14,
                                   *(void **)(puVar26 + -0x1a));
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,pUVar32);
                __this_08.m_YMin = (float)extraout_var_11._0_4_;
                __this_08.m_Width = (float)extraout_var_11._4_4_;
                __this_08.m_Height = (float)extraout_var_11._8_4_;
                uVar33 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),0xbf000000bf000000,
                                         2,0x20);
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                unaff_d9 = FloatVectorAdd(unaff_d8,uVar33,2);
                __this_09.m_XMin = UnityEngine.Rect::get_y(__this_08,pUVar32);
                __this_09.m_YMin = (float)extraout_var_12._0_4_;
                __this_09.m_Width = (float)extraout_var_12._4_4_;
                __this_09.m_Height = (float)extraout_var_12._8_4_;
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                __this_10.m_XMin = UnityEngine.Rect::get_width(__this_09,pUVar32);
                __this_10.m_YMin = (float)extraout_var_13._0_4_;
                __this_10.m_Width = (float)extraout_var_13._4_4_;
                __this_10.m_Height = (float)extraout_var_13._8_4_;
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                __this_11.m_XMin = UnityEngine.Rect::get_height(__this_10,pUVar32);
                __this_11.m_YMin = (float)extraout_var_14._0_4_;
                __this_11.m_Width = (float)extraout_var_14._4_4_;
                __this_11.m_Height = (float)extraout_var_14._8_4_;
                *(undefined4 *)((int)puVar26 - 0xa4U) = unaff_s28;
                *(undefined4 *)(puVar26 + -0x14) = unaff_s29;
                *(undefined4 *)((int)puVar26 - 0x9c) = unaff_s30;
                *(undefined4 *)(puVar26 + -0x13) = unaff_s31;
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                __this_03 = (NetStageChoiseUI *)0x0;
                *(undefined4 *)(puVar26 + -0x1a) = extraout_r0_06;
                *(undefined4 *)((int)puVar26 - 0xcc) = 0;
                unaff_r6 = (NetStageChoiseUI *)0xffffffff;
                UnityEngine.Rect::_ctor
                          (__this_11,left_00,top_00,width_00,height_00,
                           (undefined4 *)((int)puVar26 - 0xa4U));
                pvVar21 = *(void **)((int)puVar26 - 0xa4);
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                *(undefined4 *)(puVar26 + -0x1a) = *(undefined4 *)(puVar26 + -0x13);
                *(undefined4 *)((int)puVar26 - 0xcc) = 0;
                UIImage::set_Rect((UIImage *)unaff_r5,__this_11,pvVar21);
                puVar27 = extraout_r0_05;
                if (*(int *)(*(int *)((int)puVar26 - 0x3c) + 0x50) == 0) goto LAB_001fa316;
                puVar27 = (undefined *)((int)puVar26 - 0x44);
                __this_03 = *(NetStageChoiseUI **)((int)puVar26 - 0x3c);
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar27,0x16);
                uVar13 = *(undefined4 *)((int)puVar26 - 0x44);
                pcVar22 = (code *)**(undefined4 **)(puVar26 + -8);
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                (*pcVar22)(uVar13,unaff_r5);
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar27,0xf,__this_03);
                uVar13 = *(undefined4 *)((int)puVar26 - 0x44);
                pcVar22 = (code *)**(undefined4 **)(puVar26 + -8);
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                (*pcVar22)(uVar13,unaff_r5);
                unaff_d8 = FloatVectorAdd(unaff_d8,0x4200000042000000,2);
                iVar15 = *(int *)(puVar26 + -0x17) + 1;
                pvVar21 = extraout_r2_00;
              } while (iVar15 < (int)unaff_r11);
            }
            __this_03 = *(NetStageChoiseUI **)(*(int *)((int)puVar26 - 0x3c) + 0x54);
            unaff_r5 = *(UISliderStage **)(*(int *)((int)puVar26 - 0x3c) + 0x50);
            bVar12 = *(byte *)(*(int *)((int)puVar26 - 0x3c) + 0x58);
            pNVar20 = *(NetStageChoiseUI **)((int)puVar26 - 0x3c);
            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
            bVar12 = ConvertToUIIndex(pNVar20,bVar12,pvVar21);
            unaff_r6 = (NetStageChoiseUI *)(uint)bVar12;
            if (unaff_r5 != (UISliderStage *)0x0) {
              puVar27 = (undefined *)0xffffffff;
              *(undefined4 *)(puVar26 + -6) = 0xffffffff;
              func_0x00e97d5c((int)puVar26 - 0x44,0x1f,unaff_r5);
              uVar13 = *(undefined4 *)((int)puVar26 - 0x44);
              pcVar22 = (code *)**(undefined4 **)(puVar26 + -8);
              *(undefined4 *)(puVar26 + -6) = 0xffffffff;
              pvVar21 = (void *)(*pcVar22)(uVar13,unaff_r6);
              if (pvVar21 == (void *)0x0) goto LAB_001fa320;
              *(undefined4 *)(puVar26 + -6) = 0xffffffff;
              unaff_r5 = (UISliderStage *)0x0;
              UVar34 = UIImage::get_Rect((UIImage *)((int)puVar26 - 0xb4),pvVar21);
              if (__this_03 != (NetStageChoiseUI *)0x0) {
                pvVar21 = *(void **)((int)puVar26 - 0xb4);
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                *(undefined4 *)(puVar26 + -0x1a) = *(undefined4 *)(puVar26 + -0x15);
                *(undefined4 *)((int)puVar26 - 0xcc) = 0;
                UIImage::set_Rect((UIImage *)__this_03,UVar34,pvVar21);
                uVar28 = *(undefined4 *)(*(int *)((int)puVar26 - 0x3c) + 0x54);
                uVar13 = *(undefined4 *)((int)puVar26 - 0x3c);
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                func_0x00e97d5c((int)puVar26 - 0x44,0xf,uVar13);
                uVar13 = *(undefined4 *)((int)puVar26 - 0x44);
                pcVar22 = (code *)**(undefined4 **)(puVar26 + -8);
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                (*pcVar22)(uVar13,uVar28);
                __Unwind_SjLj_Unregister((int)puVar26 - 0x34);
                return;
              }
            }
          }
        }
        goto LAB_001fa316;
      }
    }
    *(NetStageChoiseUI **)(puVar26 + -6) = unaff_r6;
    func_0x00e899f0();
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    func_0x001c50f0(pUVar32);
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar33 = __Unwind_SjLj_Resume();
    pvVar21 = (void *)((ulonglong)uVar33 >> 0x20);
    unaff_r6 = (NetStageChoiseUI *)((int)uVar33 << 4);
    pNVar20 = (NetStageChoiseUI *)((int)pvVar21 << 6);
    *(undefined4 *)((int)puVar26 - 0xd4) = 0x1fa343;
    *(undefined8 **)(puVar26 + -0x1b) = puVar31;
    *(int *)((int)puVar26 - 0xdcU) = (int)puVar31 >> 0xd;
    ResetUIStage(pNVar20,pvVar21);
    pUVar23 = *(UISliderStage **)((int)puVar26 - 0xdcU);
    puVar31 = *(undefined8 **)(puVar26 + -0x1b);
    uVar13 = *(undefined4 *)((int)puVar26 - 0xd4);
    puVar26 = puVar26 + -0x1a;
  } while( true );
}



// void NetStageChoiseUI__ResetPageNav (NetStageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x1f5dd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStageChoiseUI::ResetPageNav(NetStageChoiseUI *__this,void *method)

{
  undefined1 *puVar1;
  undefined8 *method_00;
  bool bVar2;
  byte bVar3;
  undefined4 uVar4;
  Res2DManager *pRVar5;
  UnityEngine_GUILayoutEntry *control;
  int iVar6;
  int *piVar7;
  undefined *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined *extraout_r0_02;
  undefined4 extraout_r0_03;
  void *pvVar8;
  UIControl *control_00;
  code *pcVar9;
  void *extraout_r2;
  void *extraout_r2_00;
  int unaff_r4;
  undefined *puVar10;
  UIPanelX *__this_00;
  UIImage *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  UIImage *unaff_r10;
  int unaff_r11;
  undefined4 unaff_lr;
  float extraout_s0;
  UnityEngine_Rect UVar11;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  float left;
  float top;
  float width;
  float height;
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
  undefined8 uVar12;
  undefined8 uVar13;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UIImage **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    puVar1 = (undefined1 *)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(UIImage **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined1 **)((int)register0x00000054 + -0x20) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x60) = unaff_d8;
    *(undefined8 *)((int)register0x00000054 + -0x58) = unaff_d9;
    *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x48) = unaff_d11;
    *(undefined8 *)((int)register0x00000054 + -0x40) = unaff_d12;
    *(undefined8 *)((int)register0x00000054 + -0x38) = unaff_d13;
    *(undefined4 *)((int)register0x00000054 + -0x30) = unaff_s28;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = unaff_s29;
    *(undefined4 *)((int)register0x00000054 + -0x28) = unaff_s30;
    *(undefined4 *)((int)register0x00000054 + -0x24) = unaff_s31;
    *(NetStageChoiseUI **)((int)register0x00000054 + -0x9c) = __this;
    unaff_r5 = (UIImage *)(uint)bRam0141e4c4;
    *(undefined **)((int)register0x00000054 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
    *(undefined **)((int)register0x00000054 + -0x78) = &UNK_0125b18c;
    *(undefined1 **)((int)register0x00000054 + -0x74) = puVar1;
    *(undefined1 **)((int)register0x00000054 + -0x6c) =
         (undefined1 *)((int)register0x00000054 + -0x130);
    *(undefined **)((int)register0x00000054 + -0x70) = &UNK_001f9fad;
    __Unwind_SjLj_Register((undefined1 *)((int)register0x00000054 + -0x94));
    if (unaff_r5 == (UIImage *)0x0) {
      unaff_r5 = (UIImage *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x3b4);
      *(undefined4 *)PTR_DAT_0127d1d0 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e864(0x800001e1);
      *(undefined4 *)PTR_DAT_0127d2a4 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e864(0x800001e2);
      *(undefined4 *)PTR_DAT_0127d184 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e864(0x800001e3);
      *(undefined4 *)PTR_DAT_0127d138 = uVar4;
      bRam0141e4c4 = 1;
    }
    unaff_s28 = 0;
    unaff_s29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    unaff_s30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    unaff_s31 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar10 = (undefined *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0xb4) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xb0) = unaff_s29;
    *(undefined4 *)((int)register0x00000054 + -0xac) = unaff_s30;
    *(undefined4 *)((int)register0x00000054 + -0xa8) = unaff_s31;
    *(undefined4 *)((int)register0x00000054 + -0xc4) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xc0) = unaff_s29;
    *(undefined4 *)((int)register0x00000054 + -0xbc) = unaff_s30;
    *(undefined4 *)((int)register0x00000054 + -0xb8) = unaff_s31;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
LAB_001fa320:
      *(undefined **)((int)register0x00000054 + -0x90) = puVar10;
      func_0x00e899f0();
    }
    else {
      puVar10 = pRVar5->vUI;
      if (puVar10 == (undefined *)0x0) {
LAB_001fa316:
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e899f0();
        goto LAB_001fa320;
      }
      if (*(uint *)(puVar10 + 0xc) < 4) {
        unaff_r5 = (UIImage *)0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e89b48();
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e89944();
      }
      *(undefined4 *)((int)register0x00000054 + -0x98) = *(undefined4 *)(puVar10 + 0x1c);
      pvVar8 = *(void **)(*(int *)((int)register0x00000054 + -0x9c) + 0x50);
      if (pvVar8 == (void *)0x0) goto LAB_001fa316;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined8 *)((int)register0x00000054 + -0xd4),pvVar8);
      *(undefined8 *)((int)register0x00000054 + -0xb4) =
           *(undefined8 *)((int)register0x00000054 + -0xd4);
      *(undefined8 *)((int)register0x00000054 + -0xac) =
           *(undefined8 *)((int)register0x00000054 + -0xcc);
      *(undefined **)((int)register0x00000054 + -0x118) = PTR_DAT_0127d138;
      *(undefined **)((int)register0x00000054 + -0x11c) = PTR_DAT_0127d184;
      while( true ) {
        pvVar8 = (void *)**(undefined4 **)((int)register0x00000054 + -0x118);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 2;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((undefined1 *)((int)register0x00000054 + -0xb4),pvVar8);
        puVar10 = PTR_DAT_0127d1d0;
        if (!bVar2) break;
        pvVar8 = (void *)**(undefined4 **)((int)register0x00000054 + -0x11c);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 3;
        control = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            ((undefined1 *)((int)register0x00000054 + -0xb4),pvVar8);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 1;
        UIPanelX::Remove(*(UIPanelX **)((int)register0x00000054 + -0x9c),(UIControl *)control,
                         (void *)0x0);
      }
      unaff_r8 = (undefined1 *)0x0;
      unaff_r5 = (UIImage *)0x1;
      unaff_r6 = 0xffffffff;
      *(undefined8 *)((int)register0x00000054 + -0xe4) =
           *(undefined8 *)((int)register0x00000054 + -0xb4);
      *(undefined8 *)((int)register0x00000054 + -0xdc) =
           *(undefined8 *)((int)register0x00000054 + -0xac);
      uVar4 = *(undefined4 *)puVar10;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar6 = func_0x00e91990(uVar4);
      if (iVar6 != 0) {
        uVar4 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0xa4),0,uVar4);
        pcVar9 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        (*pcVar9)(*(undefined4 *)((int)register0x00000054 + -0xa4));
        puVar10 = (undefined *)0x1;
        if (*(int *)(*(int *)((int)register0x00000054 + -0x9c) + 0x50) != 0) {
          unaff_r5 = (UIImage *)0xffffffff;
          __this_00 = *(UIPanelX **)((int)register0x00000054 + -0x9c);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa4),0x17);
          pcVar9 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          (*pcVar9)(*(undefined4 *)((int)register0x00000054 + -0xa4));
          control_00 = *(UIControl **)(*(int *)((int)register0x00000054 + -0x9c) + 0x54);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          UIPanelX::Remove(__this_00,control_00,(void *)0x0);
          puVar10 = PTR_DAT_0127cb44;
          if (*(int *)(*(int *)((int)register0x00000054 + -0x9c) + 0x5c) == 2) {
            iVar6 = *(int *)PTR_DAT_0127cb44;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c();
              iVar6 = *(int *)puVar10;
            }
            piVar7 = (int *)(*(int *)(iVar6 + 0x50) + 0x60);
          }
          else {
            iVar6 = *(int *)PTR_DAT_0127cb44;
            if (*(int *)(*(int *)((int)register0x00000054 + -0x9c) + 0x5c) == 1) {
              if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97f1c();
                iVar6 = *(int *)puVar10;
              }
              piVar7 = (int *)(*(int *)(iVar6 + 0x50) + 100);
            }
            else {
              if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97f1c();
                iVar6 = *(int *)puVar10;
              }
              piVar7 = (int *)(*(int *)(iVar6 + 0x50) + 0x5c);
            }
          }
          unaff_r11 = *piVar7;
          if (*(int *)((int)register0x00000054 + -0x98) != 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x130) = 0x14;
            *(undefined4 *)((int)register0x00000054 + -300) = 0;
            UVar11 = UnitUI::GetModulePositionRect
                               ((UnitUI *)((int)register0x00000054 + -0xf4),
                                *(int *)((int)register0x00000054 + -0x98),0,0,
                                *(void **)((int)register0x00000054 + -0x130));
            method_00 = (undefined8 *)((int)register0x00000054 + -0xc4);
            *method_00 = *(undefined8 *)((int)register0x00000054 + -0xf4);
            *(undefined8 *)((int)register0x00000054 + -0xbc) =
                 *(undefined8 *)((int)register0x00000054 + -0xec);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UVar11.m_XMin = UnityEngine.Rect::get_x(UVar11,method_00);
            UVar11.m_YMin = (float)extraout_var._0_4_;
            UVar11.m_Width = (float)extraout_var._4_4_;
            UVar11.m_Height = (float)extraout_var._8_4_;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Rect::get_width(UVar11,method_00);
            pvVar8 = extraout_r2;
            puVar10 = extraout_r0;
            if (0 < unaff_r11) {
              iVar6 = unaff_r11 * 0x20 + -0x20;
              unaff_r8 = (undefined1 *)((int)register0x00000054 + -0xc4);
              uVar12 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                       0x20);
              uVar13 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
              unaff_d10 = 0xbf000000bf000000;
              unaff_d12 = 0x4200000042000000;
              uVar12 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar12,2);
              *(undefined **)((int)register0x00000054 + -0x11c) = PTR_DAT_0127d3a0;
              uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
              iVar6 = 0;
              unaff_d8 = FloatVectorSub(uVar12,uVar13,2,0x20);
              do {
                unaff_r6 = 0xffffffff;
                *(int *)((int)register0x00000054 + -0x118) = iVar6;
                uVar4 = **(undefined4 **)((int)register0x00000054 + -0x11c);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                unaff_r5 = (UIImage *)func_0x00e919f4(uVar4);
                __this_01.m_YMin = (float)extraout_var_00._0_4_;
                __this_01.m_Width = (float)extraout_var_00._4_4_;
                __this_01.m_Height = (float)extraout_var_00._8_4_;
                __this_01.m_XMin = extraout_s0;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                UIImage::_ctor(unaff_r5,(void *)0x0);
                if (unaff_r5 == (UIImage *)0x0) goto LAB_001fa316;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
                UIImage::AddObject(unaff_r5,*(UnitUI **)((int)register0x00000054 + -0x98),0,0x14,
                                   *(void **)((int)register0x00000054 + -0x130));
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                __this_02.m_XMin = UnityEngine.Rect::get_width(__this_01,unaff_r8);
                __this_02.m_YMin = (float)extraout_var_01._0_4_;
                __this_02.m_Width = (float)extraout_var_01._4_4_;
                __this_02.m_Height = (float)extraout_var_01._8_4_;
                uVar12 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0xbf000000bf000000,
                                         2,0x20);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                unaff_d9 = FloatVectorAdd(unaff_d8,uVar12,2);
                __this_03.m_XMin = UnityEngine.Rect::get_y(__this_02,unaff_r8);
                __this_03.m_YMin = (float)extraout_var_02._0_4_;
                __this_03.m_Width = (float)extraout_var_02._4_4_;
                __this_03.m_Height = (float)extraout_var_02._8_4_;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                __this_04.m_XMin = UnityEngine.Rect::get_width(__this_03,unaff_r8);
                __this_04.m_YMin = (float)extraout_var_03._0_4_;
                __this_04.m_Width = (float)extraout_var_03._4_4_;
                __this_04.m_Height = (float)extraout_var_03._8_4_;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                __this_05.m_XMin = UnityEngine.Rect::get_height(__this_04,unaff_r8);
                __this_05.m_YMin = (float)extraout_var_04._0_4_;
                __this_05.m_Width = (float)extraout_var_04._4_4_;
                __this_05.m_Height = (float)extraout_var_04._8_4_;
                *(undefined4 *)((int)register0x00000054 + -0x104) = unaff_s28;
                *(undefined4 *)((int)register0x00000054 + -0x100) = unaff_s29;
                *(undefined4 *)((int)register0x00000054 + -0xfc) = unaff_s30;
                *(undefined4 *)((int)register0x00000054 + -0xf8) = unaff_s31;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                unaff_r10 = (UIImage *)0x0;
                *(undefined4 *)((int)register0x00000054 + -0x130) = extraout_r0_03;
                *(undefined4 *)((int)register0x00000054 + -300) = 0;
                unaff_r6 = 0xffffffff;
                UnityEngine.Rect::_ctor
                          (__this_05,left,top,width,height,
                           (undefined4 *)((int)register0x00000054 + -0x104));
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                *(undefined4 *)((int)register0x00000054 + -0x130) =
                     *(undefined4 *)((int)register0x00000054 + -0xf8);
                *(undefined4 *)((int)register0x00000054 + -300) = 0;
                UIImage::set_Rect(unaff_r5,__this_05,*(void **)((int)register0x00000054 + -0x104));
                puVar10 = extraout_r0_02;
                if (*(int *)(*(int *)((int)register0x00000054 + -0x9c) + 0x50) == 0)
                goto LAB_001fa316;
                puVar10 = (undefined *)((int)register0x00000054 + -0xa4);
                unaff_r10 = *(UIImage **)((int)register0x00000054 + -0x9c);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97d5c(puVar10,0x16);
                pcVar9 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                (*pcVar9)(*(undefined4 *)((int)register0x00000054 + -0xa4),unaff_r5);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97d5c(puVar10,0xf,unaff_r10);
                pcVar9 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                (*pcVar9)(*(undefined4 *)((int)register0x00000054 + -0xa4),unaff_r5);
                unaff_d8 = FloatVectorAdd(unaff_d8,0x4200000042000000,2);
                iVar6 = *(int *)((int)register0x00000054 + -0x118) + 1;
                pvVar8 = extraout_r2_00;
              } while (iVar6 < unaff_r11);
            }
            unaff_r10 = *(UIImage **)(*(int *)((int)register0x00000054 + -0x9c) + 0x54);
            unaff_r5 = *(UIImage **)(*(int *)((int)register0x00000054 + -0x9c) + 0x50);
            bVar3 = *(byte *)(*(int *)((int)register0x00000054 + -0x9c) + 0x58);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            bVar3 = ConvertToUIIndex(*(NetStageChoiseUI **)((int)register0x00000054 + -0x9c),bVar3,
                                     pvVar8);
            unaff_r6 = (uint)bVar3;
            if (unaff_r5 != (UIImage *)0x0) {
              puVar10 = (undefined *)0xffffffff;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa4),0x1f,unaff_r5);
              pcVar9 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              pvVar8 = (void *)(*pcVar9)(*(undefined4 *)((int)register0x00000054 + -0xa4),unaff_r6);
              if (pvVar8 == (void *)0x0) goto LAB_001fa320;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              unaff_r5 = (UIImage *)0x0;
              UVar11 = UIImage::get_Rect((UIImage *)((int)register0x00000054 + -0x114),pvVar8);
              if (unaff_r10 != (UIImage *)0x0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                *(undefined4 *)((int)register0x00000054 + -0x130) =
                     *(undefined4 *)((int)register0x00000054 + -0x108);
                *(undefined4 *)((int)register0x00000054 + -300) = 0;
                UIImage::set_Rect(unaff_r10,UVar11,*(void **)((int)register0x00000054 + -0x114));
                uVar4 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0x9c) + 0x54);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa4),0xf,
                                *(undefined4 *)((int)register0x00000054 + -0x9c));
                pcVar9 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                (*pcVar9)(*(undefined4 *)((int)register0x00000054 + -0xa4),uVar4);
                __Unwind_SjLj_Unregister((undefined1 *)((int)register0x00000054 + -0x94));
                return;
              }
            }
          }
        }
        goto LAB_001fa316;
      }
    }
    *(uint *)((int)register0x00000054 + -0x90) = unaff_r6;
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    func_0x001c50f0(unaff_r8);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar12 = __Unwind_SjLj_Resume();
    pvVar8 = (void *)((ulonglong)uVar12 >> 0x20);
    unaff_r6 = (int)uVar12 << 4;
    __this = (NetStageChoiseUI *)((int)pvVar8 << 6);
    *(undefined4 *)((int)register0x00000054 + -0x134) = 0x1fa343;
    *(int *)((int)register0x00000054 + -0x138) = (int)puVar1;
    *(int *)((int)register0x00000054 + -0x13c) = (int)puVar1 >> 0xd;
    ResetUIStage(__this,pvVar8);
    unaff_r4 = *(int *)((int)register0x00000054 + -0x13c);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x138);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x134);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x130);
  } while( true );
}



// void NetStageChoiseUI__Init (NetStageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x1f634c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStageChoiseUI::Init(NetStageChoiseUI *__this,void *method)

{
  undefined8 *method_00;
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  UnityEngine_GUILayoutEntry *control;
  int *piVar5;
  undefined *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined *extraout_r0_02;
  undefined4 extraout_r0_03;
  void *pvVar6;
  UIControl *control_00;
  code *pcVar7;
  void *extraout_r2;
  void *extraout_r2_00;
  undefined *puVar8;
  UIPanelX *__this_00;
  int unaff_r4;
  int iVar9;
  UIImage *unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  undefined1 *unaff_r8;
  UIImage *unaff_r10;
  int unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar10;
  float extraout_s0;
  UnityEngine_Rect UVar11;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  float left;
  float top;
  float width;
  float height;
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
  undefined8 uVar12;
  undefined8 uVar13;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    puVar10 = (undefined4 *)((int)register0x00000054 + -8);
    *puVar10 = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r4;
    ResetUIStage(__this,method);
    iVar9 = *(int *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *puVar10 = *puVar10;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UIImage **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = iVar9;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(UIImage **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined1 **)((int)register0x00000054 + -0x20) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x60) = unaff_d8;
    *(undefined8 *)((int)register0x00000054 + -0x58) = unaff_d9;
    *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x48) = unaff_d11;
    *(undefined8 *)((int)register0x00000054 + -0x40) = unaff_d12;
    *(undefined8 *)((int)register0x00000054 + -0x38) = unaff_d13;
    *(undefined4 *)((int)register0x00000054 + -0x30) = unaff_s28;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = unaff_s29;
    *(undefined4 *)((int)register0x00000054 + -0x28) = unaff_s30;
    *(undefined4 *)((int)register0x00000054 + -0x24) = unaff_s31;
    *(NetStageChoiseUI **)((int)register0x00000054 + -0x9c) = __this;
    unaff_r5 = (UIImage *)(uint)bRam0141e4c4;
    *(undefined **)((int)register0x00000054 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
    *(undefined **)((int)register0x00000054 + -0x78) = &UNK_0125b18c;
    *(undefined4 **)((int)register0x00000054 + -0x74) = puVar10;
    *(undefined1 **)((int)register0x00000054 + -0x6c) =
         (undefined1 *)((int)register0x00000054 + -0x130);
    *(undefined **)((int)register0x00000054 + -0x70) = &UNK_001f9fad;
    __Unwind_SjLj_Register((undefined1 *)((int)register0x00000054 + -0x94));
    if (unaff_r5 == (UIImage *)0x0) {
      unaff_r5 = (UIImage *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0x3b4);
      *(undefined4 *)PTR_DAT_0127d1d0 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e864(0x800001e1);
      *(undefined4 *)PTR_DAT_0127d2a4 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e864(0x800001e2);
      *(undefined4 *)PTR_DAT_0127d184 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e864(0x800001e3);
      *(undefined4 *)PTR_DAT_0127d138 = uVar3;
      bRam0141e4c4 = 1;
    }
    unaff_s28 = 0;
    unaff_s29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    unaff_s30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    unaff_s31 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar8 = (undefined *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0xb4) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xb0) = unaff_s29;
    *(undefined4 *)((int)register0x00000054 + -0xac) = unaff_s30;
    *(undefined4 *)((int)register0x00000054 + -0xa8) = unaff_s31;
    *(undefined4 *)((int)register0x00000054 + -0xc4) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xc0) = unaff_s29;
    *(undefined4 *)((int)register0x00000054 + -0xbc) = unaff_s30;
    *(undefined4 *)((int)register0x00000054 + -0xb8) = unaff_s31;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar4 == (Res2DManager *)0x0) {
LAB_001fa320:
      *(undefined **)((int)register0x00000054 + -0x90) = puVar8;
      func_0x00e899f0();
    }
    else {
      puVar8 = pRVar4->vUI;
      if (puVar8 == (undefined *)0x0) {
LAB_001fa316:
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e899f0();
        goto LAB_001fa320;
      }
      if (*(uint *)(puVar8 + 0xc) < 4) {
        unaff_r5 = (UIImage *)0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e89b48();
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e89944();
      }
      *(undefined4 *)((int)register0x00000054 + -0x98) = *(undefined4 *)(puVar8 + 0x1c);
      pvVar6 = *(void **)(*(int *)((int)register0x00000054 + -0x9c) + 0x50);
      if (pvVar6 == (void *)0x0) goto LAB_001fa316;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined8 *)((int)register0x00000054 + -0xd4),pvVar6);
      *(undefined8 *)((int)register0x00000054 + -0xb4) =
           *(undefined8 *)((int)register0x00000054 + -0xd4);
      *(undefined8 *)((int)register0x00000054 + -0xac) =
           *(undefined8 *)((int)register0x00000054 + -0xcc);
      *(undefined **)((int)register0x00000054 + -0x118) = PTR_DAT_0127d138;
      *(undefined **)((int)register0x00000054 + -0x11c) = PTR_DAT_0127d184;
      while( true ) {
        pvVar6 = (void *)**(undefined4 **)((int)register0x00000054 + -0x118);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 2;
        bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((undefined1 *)((int)register0x00000054 + -0xb4),pvVar6);
        puVar8 = PTR_DAT_0127d1d0;
        if (!bVar1) break;
        pvVar6 = (void *)**(undefined4 **)((int)register0x00000054 + -0x11c);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 3;
        control = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            ((undefined1 *)((int)register0x00000054 + -0xb4),pvVar6);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 1;
        UIPanelX::Remove(*(UIPanelX **)((int)register0x00000054 + -0x9c),(UIControl *)control,
                         (void *)0x0);
      }
      unaff_r8 = (undefined1 *)0x0;
      unaff_r5 = (UIImage *)0x1;
      unaff_r6 = 0xffffffff;
      *(undefined8 *)((int)register0x00000054 + -0xe4) =
           *(undefined8 *)((int)register0x00000054 + -0xb4);
      *(undefined8 *)((int)register0x00000054 + -0xdc) =
           *(undefined8 *)((int)register0x00000054 + -0xac);
      uVar3 = *(undefined4 *)puVar8;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar9 = func_0x00e91990(uVar3);
      if (iVar9 != 0) {
        uVar3 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0xa4),0,uVar3);
        pcVar7 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        (*pcVar7)(*(undefined4 *)((int)register0x00000054 + -0xa4));
        puVar8 = (undefined *)0x1;
        if (*(int *)(*(int *)((int)register0x00000054 + -0x9c) + 0x50) != 0) {
          unaff_r5 = (UIImage *)0xffffffff;
          __this_00 = *(UIPanelX **)((int)register0x00000054 + -0x9c);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa4),0x17);
          pcVar7 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          (*pcVar7)(*(undefined4 *)((int)register0x00000054 + -0xa4));
          control_00 = *(UIControl **)(*(int *)((int)register0x00000054 + -0x9c) + 0x54);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          UIPanelX::Remove(__this_00,control_00,(void *)0x0);
          puVar8 = PTR_DAT_0127cb44;
          if (*(int *)(*(int *)((int)register0x00000054 + -0x9c) + 0x5c) == 2) {
            iVar9 = *(int *)PTR_DAT_0127cb44;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c();
              iVar9 = *(int *)puVar8;
            }
            piVar5 = (int *)(*(int *)(iVar9 + 0x50) + 0x60);
          }
          else {
            iVar9 = *(int *)PTR_DAT_0127cb44;
            if (*(int *)(*(int *)((int)register0x00000054 + -0x9c) + 0x5c) == 1) {
              if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97f1c();
                iVar9 = *(int *)puVar8;
              }
              piVar5 = (int *)(*(int *)(iVar9 + 0x50) + 100);
            }
            else {
              if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97f1c();
                iVar9 = *(int *)puVar8;
              }
              piVar5 = (int *)(*(int *)(iVar9 + 0x50) + 0x5c);
            }
          }
          unaff_r11 = *piVar5;
          if (*(int *)((int)register0x00000054 + -0x98) != 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x130) = 0x14;
            *(undefined4 *)((int)register0x00000054 + -300) = 0;
            UVar11 = UnitUI::GetModulePositionRect
                               ((UnitUI *)((int)register0x00000054 + -0xf4),
                                *(int *)((int)register0x00000054 + -0x98),0,0,
                                *(void **)((int)register0x00000054 + -0x130));
            method_00 = (undefined8 *)((int)register0x00000054 + -0xc4);
            *method_00 = *(undefined8 *)((int)register0x00000054 + -0xf4);
            *(undefined8 *)((int)register0x00000054 + -0xbc) =
                 *(undefined8 *)((int)register0x00000054 + -0xec);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UVar11.m_XMin = UnityEngine.Rect::get_x(UVar11,method_00);
            UVar11.m_YMin = (float)extraout_var._0_4_;
            UVar11.m_Width = (float)extraout_var._4_4_;
            UVar11.m_Height = (float)extraout_var._8_4_;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Rect::get_width(UVar11,method_00);
            pvVar6 = extraout_r2;
            puVar8 = extraout_r0;
            if (0 < unaff_r11) {
              iVar9 = unaff_r11 * 0x20 + -0x20;
              unaff_r8 = (undefined1 *)((int)register0x00000054 + -0xc4);
              uVar12 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                       0x20);
              uVar13 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
              unaff_d10 = 0xbf000000bf000000;
              unaff_d12 = 0x4200000042000000;
              uVar12 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar12,2);
              *(undefined **)((int)register0x00000054 + -0x11c) = PTR_DAT_0127d3a0;
              uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
              iVar9 = 0;
              unaff_d8 = FloatVectorSub(uVar12,uVar13,2,0x20);
              do {
                unaff_r6 = 0xffffffff;
                *(int *)((int)register0x00000054 + -0x118) = iVar9;
                uVar3 = **(undefined4 **)((int)register0x00000054 + -0x11c);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                unaff_r5 = (UIImage *)func_0x00e919f4(uVar3);
                __this_01.m_YMin = (float)extraout_var_00._0_4_;
                __this_01.m_Width = (float)extraout_var_00._4_4_;
                __this_01.m_Height = (float)extraout_var_00._8_4_;
                __this_01.m_XMin = extraout_s0;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                UIImage::_ctor(unaff_r5,(void *)0x0);
                if (unaff_r5 == (UIImage *)0x0) goto LAB_001fa316;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
                UIImage::AddObject(unaff_r5,*(UnitUI **)((int)register0x00000054 + -0x98),0,0x14,
                                   *(void **)((int)register0x00000054 + -0x130));
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                __this_02.m_XMin = UnityEngine.Rect::get_width(__this_01,unaff_r8);
                __this_02.m_YMin = (float)extraout_var_01._0_4_;
                __this_02.m_Width = (float)extraout_var_01._4_4_;
                __this_02.m_Height = (float)extraout_var_01._8_4_;
                uVar12 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0xbf000000bf000000,
                                         2,0x20);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                unaff_d9 = FloatVectorAdd(unaff_d8,uVar12,2);
                __this_03.m_XMin = UnityEngine.Rect::get_y(__this_02,unaff_r8);
                __this_03.m_YMin = (float)extraout_var_02._0_4_;
                __this_03.m_Width = (float)extraout_var_02._4_4_;
                __this_03.m_Height = (float)extraout_var_02._8_4_;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                __this_04.m_XMin = UnityEngine.Rect::get_width(__this_03,unaff_r8);
                __this_04.m_YMin = (float)extraout_var_03._0_4_;
                __this_04.m_Width = (float)extraout_var_03._4_4_;
                __this_04.m_Height = (float)extraout_var_03._8_4_;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                __this_05.m_XMin = UnityEngine.Rect::get_height(__this_04,unaff_r8);
                __this_05.m_YMin = (float)extraout_var_04._0_4_;
                __this_05.m_Width = (float)extraout_var_04._4_4_;
                __this_05.m_Height = (float)extraout_var_04._8_4_;
                *(undefined4 *)((int)register0x00000054 + -0x104) = unaff_s28;
                *(undefined4 *)((int)register0x00000054 + -0x100) = unaff_s29;
                *(undefined4 *)((int)register0x00000054 + -0xfc) = unaff_s30;
                *(undefined4 *)((int)register0x00000054 + -0xf8) = unaff_s31;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                unaff_r10 = (UIImage *)0x0;
                *(undefined4 *)((int)register0x00000054 + -0x130) = extraout_r0_03;
                *(undefined4 *)((int)register0x00000054 + -300) = 0;
                unaff_r6 = 0xffffffff;
                UnityEngine.Rect::_ctor
                          (__this_05,left,top,width,height,
                           (undefined4 *)((int)register0x00000054 + -0x104));
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                *(undefined4 *)((int)register0x00000054 + -0x130) =
                     *(undefined4 *)((int)register0x00000054 + -0xf8);
                *(undefined4 *)((int)register0x00000054 + -300) = 0;
                UIImage::set_Rect(unaff_r5,__this_05,*(void **)((int)register0x00000054 + -0x104));
                puVar8 = extraout_r0_02;
                if (*(int *)(*(int *)((int)register0x00000054 + -0x9c) + 0x50) == 0)
                goto LAB_001fa316;
                puVar8 = (undefined *)((int)register0x00000054 + -0xa4);
                unaff_r10 = *(UIImage **)((int)register0x00000054 + -0x9c);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97d5c(puVar8,0x16);
                pcVar7 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                (*pcVar7)(*(undefined4 *)((int)register0x00000054 + -0xa4),unaff_r5);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97d5c(puVar8,0xf,unaff_r10);
                pcVar7 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                (*pcVar7)(*(undefined4 *)((int)register0x00000054 + -0xa4),unaff_r5);
                unaff_d8 = FloatVectorAdd(unaff_d8,0x4200000042000000,2);
                iVar9 = *(int *)((int)register0x00000054 + -0x118) + 1;
                pvVar6 = extraout_r2_00;
              } while (iVar9 < unaff_r11);
            }
            unaff_r10 = *(UIImage **)(*(int *)((int)register0x00000054 + -0x9c) + 0x54);
            unaff_r5 = *(UIImage **)(*(int *)((int)register0x00000054 + -0x9c) + 0x50);
            bVar2 = *(byte *)(*(int *)((int)register0x00000054 + -0x9c) + 0x58);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            bVar2 = ConvertToUIIndex(*(NetStageChoiseUI **)((int)register0x00000054 + -0x9c),bVar2,
                                     pvVar6);
            unaff_r6 = (uint)bVar2;
            if (unaff_r5 != (UIImage *)0x0) {
              puVar8 = (undefined *)0xffffffff;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa4),0x1f,unaff_r5);
              pcVar7 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              pvVar6 = (void *)(*pcVar7)(*(undefined4 *)((int)register0x00000054 + -0xa4),unaff_r6);
              if (pvVar6 == (void *)0x0) goto LAB_001fa320;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              unaff_r5 = (UIImage *)0x0;
              UVar11 = UIImage::get_Rect((UIImage *)((int)register0x00000054 + -0x114),pvVar6);
              if (unaff_r10 != (UIImage *)0x0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                *(undefined4 *)((int)register0x00000054 + -0x130) =
                     *(undefined4 *)((int)register0x00000054 + -0x108);
                *(undefined4 *)((int)register0x00000054 + -300) = 0;
                UIImage::set_Rect(unaff_r10,UVar11,*(void **)((int)register0x00000054 + -0x114));
                uVar3 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0x9c) + 0x54);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa4),0xf,
                                *(undefined4 *)((int)register0x00000054 + -0x9c));
                pcVar7 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                (*pcVar7)(*(undefined4 *)((int)register0x00000054 + -0xa4),uVar3);
                __Unwind_SjLj_Unregister((undefined1 *)((int)register0x00000054 + -0x94));
                return;
              }
            }
          }
        }
        goto LAB_001fa316;
      }
    }
    *(uint *)((int)register0x00000054 + -0x90) = unaff_r6;
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    func_0x001c50f0(unaff_r8);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_lr = 0x1fa343;
    uVar12 = __Unwind_SjLj_Resume();
    method = (void *)((ulonglong)uVar12 >> 0x20);
    unaff_r4 = (int)puVar10 >> 0xd;
    unaff_r6 = (int)uVar12 << 4;
    __this = (NetStageChoiseUI *)((int)method << 6);
    unaff_r7 = puVar10;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x130);
  } while( true );
}



// void NetStageChoiseUI__SetNetStage (NetStageChoiseUI_o* __this, int32_t mode, uint8_t stageIdx, const MethodInfo* method);
// RVA 0x1f6360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStageChoiseUI::SetNetStage(NetStageChoiseUI *__this,int mode,byte stageIdx,void *method)

{
  __this->gameMode = mode;
  __this->stageIdx = stageIdx;
  return;
}



// uint8_t NetStageChoiseUI__ConvertToUIIndex (NetStageChoiseUI_o* __this, uint8_t curId, const MethodInfo* method);
// RVA 0x1f6368

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte NetStageChoiseUI::ConvertToUIIndex(NetStageChoiseUI *__this,byte curId,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141e4c8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141e4c8 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  if (__this->gameMode != 1) {
    if (__this->gameMode == 2) {
      iVar3 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      curId = curId - (char)*(undefined4 *)(*(int *)(iVar3 + 0x50) + 100);
    }
    else {
      iVar3 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      curId = (curId - (char)*(undefined4 *)(*(int *)(iVar3 + 0x50) + 100)) -
              (char)*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x60);
    }
  }
  return curId;
}



// void NetStageChoiseUI__Draw (NetStageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x1f63fc

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStageChoiseUI::Draw(NetStageChoiseUI *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UIControl *__this_00;
  UnityEngine_GUILayoutEntry *pUVar5;
  undefined *extraout_r1;
  undefined *puVar6;
  void *method_00;
  UIControl *extraout_r2;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  UIPanelX *pUStack_168;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  undefined1 **ppuStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  UIControl *pUStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c690;
  puStack_6c = auStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012580f0;
  puStack_70 = &UNK_00088745;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c690 = '\x01';
  }
  uStack_90 = 0xffffffff;
  UIControl::Draw((UIControl *)__this,(void *)0x0);
  uStack_90 = 0xffffffff;
  bVar2 = UIControl::get_Visible((UIControl *)__this,(void *)0x0);
  if (bVar2) {
    if (__this->m_Controls == (System_Collections_ArrayList *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_90 = 0xffffffff;
      iVar4 = func_0x00085808(unaff_r8);
      cVar1 = cRam0141c65c;
      pUStack_168 = (UIPanelX *)((iVar4 - extraout_r12 * extraout_r12) * 0x20);
      uStack_d4 = 0x887fb;
      ppuStack_144 = &puStack_d8;
      puStack_13c = (undefined1 *)&puStack_1a0;
      puStack_14c = PTR____gxx_personality_sj0_0127c070;
      puStack_148 = &UNK_01258110;
      puStack_140 = &UNK_0008897b;
      puStack_d8 = auStack_68 + 0x60;
      func_0x00e0bfbc(auStack_164);
      puVar6 = extraout_r1;
      if (cVar1 == '\0') {
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x80000270);
        puVar6 = PTR_DAT_0127d140;
        *(undefined4 *)PTR_DAT_0127d140 = uVar3;
        cRam0141c65c = '\x01';
      }
      uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_188 = 0;
      uStack_160 = 0xffffffff;
      UIPanelX::Destory(pUStack_168,puVar6);
      method_00 = (void *)pUStack_168[1].m_Rect.m_XMin;
      if (method_00 == (void *)0x0) {
LAB_00088a24:
        if (pUStack_168[1].m_Rect.m_YMin != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        if (pUStack_168[1].m_Rect.m_Width != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        func_0x00e0bfa4(auStack_164);
        return;
      }
      uStack_160 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_188,method_00);
      puStack_19c = (undefined4 *)PTR_DAT_0127d140;
      puStack_1a0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_160 = 3;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_188,(void *)*puStack_19c);
        if (!bVar2) break;
        uStack_160 = 4;
        pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_188,(void *)*puStack_1a0);
        if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_160 = 1;
          func_0x00e97d5c(&uStack_178,7);
          uStack_160 = 2;
          (*(code *)*puStack_174)(uStack_178);
        }
      }
      uStack_198 = uStack_188;
      uStack_194 = uStack_184;
      uStack_190 = uStack_180;
      uStack_18c = uStack_17c;
      uStack_160 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar4 == 0) {
        uStack_160 = 0xffffffff;
        func_0x00e899f0();
        uStack_160 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_160 = 0xffffffff;
        func_0x00e97d9c(&uStack_170,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_160 = 0xffffffff;
        (*(code *)*puStack_16c)(uStack_170);
        if (pUStack_168[1].m_Rect.m_XMin != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,0x17);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
          goto LAB_00088a24;
        }
      }
      uStack_160 = 0xffffffff;
      func_0x00e899f0();
      uStack_160 = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x2b);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
    if (iStack_98 == 0) {
      uStack_90 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_90 = 9;
      func_0x00e97d9c(&uStack_a8,1,*puStack_bc,iStack_98);
      uStack_90 = 10;
      iVar4 = (*(code *)*puStack_a4)(uStack_a8);
      puVar6 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 3;
      __this_00 = (UIControl *)func_0x0008a690(uVar3,*puStack_c0);
      if (__this_00 == (UIControl *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        __this_00 = extraout_r2;
      }
      uStack_90 = 5;
      pUStack_c4 = __this_00;
      bVar2 = UIControl::get_Visible(__this_00,(void *)0x0);
      if (bVar2) {
        uStack_90 = 6;
        func_0x00e97d5c(&uStack_b0,5,pUStack_c4);
        uStack_90 = 7;
        (*(code *)*puStack_ac)(uStack_b0);
      }
    }
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar6);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
  }
  func_0x00e0bfa4(auStack_94);
  return;
}



// bool NetStageChoiseUI__HandleInput (NetStageChoiseUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x1f6404

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStageChoiseUI::HandleInput(NetStageChoiseUI *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  bool bVar1;
  
  touch_00.position.x = touch.position.x;
  touch_00.fingerId = touch.fingerId;
  touch_00.position.y = touch.position.y;
  touch_00.deltaPosition.x = (float)touch.deltaPosition.x;
  touch_00.deltaPosition.y = (float)touch.deltaPosition.y;
  touch_00.deltaTime = touch.deltaTime;
  touch_00.tapCount = touch.tapCount;
  touch_00.phase = touch.phase;
  bVar1 = UIPanelX::HandleInput((UIPanelX *)__this,touch_00,(void *)0x0);
  return bVar1;
}



// uint8_t NetStageChoiseUI__ConvertToStageIndex (NetStageChoiseUI_o* __this, uint8_t curId, const MethodInfo* method);
// RVA 0x1f6438

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte NetStageChoiseUI::ConvertToStageIndex(NetStageChoiseUI *__this,byte curId,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141e4cc == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141e4cc = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  if (__this->gameMode != 1) {
    if (__this->gameMode == 2) {
      iVar3 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      curId = curId + (char)*(undefined4 *)(*(int *)(iVar3 + 0x50) + 100);
    }
    else {
      iVar3 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      curId = (char)*(undefined4 *)(*(int *)(iVar3 + 0x50) + 100) + curId +
              (char)*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x60);
    }
  }
  return curId;
}



// void NetStageChoiseUI__HandleEvent (NetStageChoiseUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1f64cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStageChoiseUI::HandleEvent
               (NetStageChoiseUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [16];
  undefined *puVar3;
  byte bVar4;
  undefined4 uVar5;
  AudioManager *pAVar6;
  int iVar7;
  GameApp *pGVar8;
  UserState *pUVar9;
  int *piVar10;
  int iVar11;
  void *extraout_r2;
  void *method_00;
  void *pvVar12;
  UIImage *__this_00;
  undefined8 in_d1;
  undefined1 auVar14 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar15 [16];
  undefined8 uVar13;
  undefined1 extraout_var_01 [12];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  UnityEngine_Rect value;
  undefined4 in_stack_00000000;
  void *apvStack_3c [4];
  float fStack_2c;
  undefined4 *puStack_28;
  
  auVar1._4_8_ = in_d1;
  auVar1._0_4_ = lparam;
  pvVar12 = (void *)command;
  if (cRam0141e4d0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar5;
    cRam0141e4d0 = '\x01';
    pvVar12 = extraout_r2;
    auVar1 = extraout_var;
  }
  puVar3 = PTR_DAT_0127cb44;
  auVar2._12_4_ = 0;
  auVar2._0_12_ = auVar1;
  auVar14 = auVar2 << 0x20;
  if ((UIClickButton *)control == __this->confirmBtn) {
    bVar4 = __this->stageIdx;
    iVar7 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar3;
    }
    if ((int)(uint)bVar4 < *(int *)(*(int *)(iVar7 + 0x50) + 100)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (((pGVar8 == (GameApp *)0x0) ||
          (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 == (UserState *)0x0)) ||
         (piVar10 = UserState::GetStageState(pUVar9,(void *)0x0), piVar10 == (int *)0x0))
      goto LAB_001fa85e;
      if (*(char *)((int)piVar10 +
                   (uint)__this->stageIdx * *(int *)(*piVar10 + 0x80) * *(int *)(piVar10[2] + 8) +
                   0x10) != '\x01') {
        return;
      }
    }
    pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar3 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pAVar6 != (AudioManager *)0x0) &&
       (AudioManager::PlaySound
                  (pAVar6,(System_String *)**(undefined4 **)(*(int *)puVar3 + 0x50),(void *)0x0),
       __this->m_Parent != (void *)0x0)) {
LAB_001fa712:
      bVar4 = __this->stageIdx;
      func_0x00e97d9c(&fStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar13 = FixedToFP((ulonglong)CONCAT14(bVar4,(uint)bVar4),0,1,0,0x20);
      (*(code *)*puStack_28)(fStack_2c,__this,0,(int)uVar13,in_stack_00000000,puStack_28);
      return;
    }
  }
  else {
    if ((UISliderStage *)control != __this->swapStage) {
      return;
    }
    if (command == 1) {
      pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar3 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar14._12_4_ = 0;
        auVar14._0_12_ = extraout_var_00;
        auVar14 = auVar14 << 0x20;
      }
      if (pAVar6 != (AudioManager *)0x0) {
        AudioManager::PlaySound
                  (pAVar6,*(System_String **)(*(int *)(*(int *)puVar3 + 0x50) + 0x14),(void *)0x0);
        auVar15._4_12_ = auVar14._4_12_;
        auVar15._0_4_ = __this->stageCount;
        uVar13 = FixedToFP(auVar15._0_8_,0,0,0,0x20);
        uVar5 = _fmodf(method,(int)uVar13);
        auVar16._8_8_ = extraout_var_01._4_8_;
        auVar16._0_8_ = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
        bVar4 = ConvertToStageIndex(__this,(byte)auVar16._0_8_,method_00);
        __this->stageIdx = bVar4;
        pvVar12 = __this->pageNavImg;
        if (pvVar12 != (void *)0x0) {
          auVar17._4_12_ = auVar16._4_12_;
          auVar17._0_4_ = __this->stageCount;
          __this_00 = __this->selectStagePageImg;
          uVar13 = FixedToFP(auVar17._0_8_,0,0,0,0x20);
          uVar5 = _fmodf(method,(int)uVar13);
          func_0x00e97d5c(&fStack_2c,0x1f,pvVar12);
          uVar13 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
          pvVar12 = (void *)(*(code *)*puStack_28)(fStack_2c,(int)uVar13);
          if ((pvVar12 != (void *)0x0) &&
             (value = UIImage::get_Rect((UIImage *)apvStack_3c,pvVar12), __this_00 != (UIImage *)0x0
             )) {
            UIImage::set_Rect(__this_00,value,apvStack_3c[0]);
            return;
          }
        }
      }
    }
    else {
      if (command != 0) {
        return;
      }
      uVar13 = FPToFixed(CONCAT44(method,method),0,0,3,0x20);
      bVar4 = ConvertToStageIndex(__this,(byte)uVar13,pvVar12);
      __this->stageIdx = bVar4;
      puVar3 = PTR_DAT_0127cb44;
      iVar7 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar3;
      }
      iVar11 = *(int *)(*(int *)(iVar7 + 0x50) + 100);
      if ((int)(uint)bVar4 < iVar11) {
        bVar4 = __this->stageIdx;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 100);
        }
        if (iVar11 <= (int)(uint)bVar4) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((pGVar8 == (GameApp *)0x0) ||
            (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 == (UserState *)0x0)) ||
           (piVar10 = UserState::GetStageState(pUVar9,(void *)0x0), piVar10 == (int *)0x0))
        goto LAB_001fa85e;
        if (*(char *)((int)piVar10 +
                     (uint)__this->stageIdx * *(int *)(*piVar10 + 0x80) * *(int *)(piVar10[2] + 8) +
                     0x10) != '\x01') {
          return;
        }
      }
      pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar3 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar6 != (AudioManager *)0x0) {
        AudioManager::PlaySound
                  (pAVar6,(System_String *)**(undefined4 **)(*(int *)puVar3 + 0x50),(void *)0x0);
        if (__this->m_Parent != (void *)0x0) goto LAB_001fa712;
        func_0x00e899f0();
      }
    }
  }
LAB_001fa85e:
  uVar13 = func_0x00e899f0();
  pvVar12 = (void *)uVar13;
  *(undefined4 *)((int)pvVar12 + 0x30) = 0x36;
  *(undefined4 *)((int)pvVar12 + 0x34) = 0x18;
  *(undefined1 *)((int)pvVar12 + 0x44) = 1;
  *(undefined1 *)((int)pvVar12 + 0x45) = 1;
  *(undefined4 *)((int)pvVar12 + 0x48) = 0x3f800000;
  *(undefined4 *)((int)pvVar12 + 0x4c) = 0x3f800000;
  System.Object::_ctor(pvVar12,(void *)0x0);
  *(int *)((int)pvVar12 + 8) = (int)((ulonglong)uVar13 >> 0x20);
  *(undefined1 *)((int)pvVar12 + 0x10) = 0;
  return;
}



