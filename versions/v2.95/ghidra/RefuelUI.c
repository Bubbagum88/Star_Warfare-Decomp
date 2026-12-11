// RefuelUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void RefuelUI___ctor (RefuelUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1d2908

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefuelUI::_ctor(RefuelUI *__this,UIStateManager *stateMgr,void *method)

{
  void *pvVar1;
  
  if (cRam0141e570 == '\x01') {
    pvVar1 = *(void **)PTR_DAT_0127f198;
  }
  else {
    pvVar1 = (void *)func_0x00e8f1d0(0x4ef);
    *(void **)PTR_DAT_0127f198 = pvVar1;
    cRam0141e570 = '\x01';
  }
  __this->strEnergy = pvVar1;
  __this->ENERGY_BEGIN_WIDTH = 0x36;
  __this->ENERGY_END_WIDTH = 0x18;
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  return;
}



// void RefuelUI__Create (RefuelUI_o* __this, const MethodInfo* method);
// RVA 0x1d2964

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefuelUI::Create(RefuelUI *__this,void *method)

{
  undefined1 *puVar1;
  UnityEngine_Color pressedColor;
  UnityEngine_Color pressedColor_00;
  UnityEngine_Rect rct;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined4 uVar8;
  Res2DManager *pRVar9;
  UIControl *__this_00;
  int iVar10;
  UIImage *pUVar11;
  UITextButton *pUVar12;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  GameApp *pGVar13;
  UserState *pUVar14;
  void *pvVar15;
  Weapon *__this_01;
  UITextImage *pUVar16;
  int iVar17;
  int *args;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISliderCustomize *pUVar18;
  UISliderCustomize_UISliderStruct *__this_02;
  FrUIText *pFVar19;
  undefined4 extraout_r0_11;
  UnitUI *ui;
  undefined4 *puVar20;
  void *unaff_r5;
  UIBlock *pUVar21;
  System_String *pSVar22;
  UnityEngine_Rect *method_00;
  UnitUI *ui_00;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  undefined1 extraout_var [12];
  undefined1 auVar23 [16];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect UVar24;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_08;
  UnityEngine_Color UVar26;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_13 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_28 [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_32 [12];
  UnityEngine_Color color;
  float left;
  float left_00;
  undefined4 extraout_s4;
  float left_01;
  undefined4 extraout_s4_00;
  float left_02;
  float left_03;
  float value_00;
  undefined4 extraout_s4_01;
  float width;
  float top;
  float top_00;
  undefined4 extraout_s5;
  float top_01;
  undefined4 extraout_s5_00;
  float top_02;
  float top_03;
  undefined4 extraout_s5_01;
  float width_00;
  float width_01;
  undefined4 extraout_s6;
  float width_02;
  undefined4 extraout_s6_00;
  float width_03;
  float width_04;
  undefined4 extraout_s6_01;
  float height;
  float height_00;
  float extraout_s7;
  float height_01;
  float extraout_s7_00;
  float height_02;
  float height_03;
  float extraout_s7_01;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  float fVar34;
  undefined1 auStack_2b8 [32];
  undefined1 auStack_298 [32];
  UnitUI UStack_278;
  undefined8 uStack_260;
  UnitUI UStack_258;
  undefined8 uStack_240;
  undefined1 auStack_238 [32];
  undefined1 auStack_218 [32];
  UnityEngine_Color UStack_1f8;
  undefined1 auStack_1e8 [28];
  void *apvStack_1cc [4];
  void *apvStack_1bc [4];
  undefined8 uStack_1ac;
  undefined8 uStack_1a4;
  UnitUI UStack_19c;
  void *apvStack_17c [4];
  undefined8 uStack_16c;
  undefined8 uStack_164;
  undefined1 auStack_15c [32];
  void *pvStack_13c;
  undefined4 uStack_138;
  undefined1 auStack_134 [32];
  void *pvStack_114;
  float fStack_110;
  undefined1 auStack_10c [40];
  undefined8 uStack_e4;
  float fStack_dc;
  undefined1 auStack_d8 [40];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined1 auStack_88 [24];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  if (cRam0141e578 == '\0') {
    uVar8 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar8;
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x395);
    *(undefined4 *)PTR_DAT_0127eeb8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x37c);
    *(undefined4 *)PTR_DAT_0127d3cc = uVar8;
    uVar8 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar8;
    uVar8 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd);
    unaff_r5 = (void *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x3b6);
    *(undefined4 *)PTR_DAT_0127efbc = uVar8;
    uVar8 = func_0x00e8e7f8(0x3b7);
    *(undefined4 *)PTR_DAT_0127efd0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar8;
    uVar8 = func_0x00e8f1d0(0x4e7);
    *(undefined4 *)PTR_DAT_0127f178 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4e8);
    *(undefined4 *)PTR_DAT_0127f17c = uVar8;
    uVar8 = func_0x00e8f1d0(0x4f0);
    *(undefined4 *)PTR_DAT_0127f19c = uVar8;
    uVar8 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar8;
    uVar8 = func_0x00e8f1d0(0x84);
    cRam0141e578 = '\x01';
    *(undefined4 *)PTR_DAT_0127c910 = uVar8;
  }
  auVar29 = (undefined1  [16])0x0;
  auStack_88._0_4_ = (void *)0x0;
  auStack_88._4_4_ = (void *)0x0;
  auStack_88._8_4_ = (Anim *)0x0;
  auStack_88._12_4_ = (Frame *)0x0;
  auStack_a0._8_4_ = (void *)0x0;
  auStack_a0._12_4_ = (void *)0x0;
  uStack_90._0_4_ = (Anim *)0x0;
  uStack_90._4_4_ = (Frame *)0x0;
  uStack_a8._0_4_ = 0.0;
  uStack_a8._4_4_ = 0.0;
  auStack_a0._0_4_ = 0.0;
  auStack_a0._4_4_ = 0.0;
  auStack_d8._32_4_ = (void *)0x0;
  auStack_d8._36_4_ = (void *)0x0;
  uStack_b0._0_4_ = 0.0;
  uStack_b0._4_4_ = 0.0;
  auStack_d8._16_4_ = 0.0;
  auStack_d8._20_4_ = 0.0;
  auStack_d8._24_4_ = 0.0;
  auStack_d8._28_4_ = 0.0;
  auStack_d8._0_4_ = (void *)0x0;
  auStack_d8._4_4_ = (void *)0x0;
  auStack_d8._8_4_ = (void *)0x0;
  auStack_d8._12_4_ = 0;
  fStack_dc = 0.0;
  auStack_88._16_4_ = (void *)0x0;
  auStack_88._20_4_ = (void *)0x0;
  uStack_70._0_4_ = 0.0;
  uStack_70._4_4_ = 0.0;
  auStack_10c._32_4_ = (void *)0x0;
  auStack_10c._36_4_ = (void *)0x0;
  uStack_e4._0_4_ = 0.0;
  uStack_e4._4_4_ = 0.0;
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar9 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar9->vUI;
  }
  if (pRVar9 == (Res2DManager *)0x0 || unaff_r5 == (void *)0x0) {
LAB_001d7aa6:
    func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)unaff_r5 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui_00 = *(UnitUI **)((int)unaff_r5 + 0x58);
    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar9 != (Res2DManager *)0x0) {
      unaff_r5 = pRVar9->vUI;
    }
    if (pRVar9 == (Res2DManager *)0x0 || unaff_r5 == (void *)0x0) goto LAB_001d7aa6;
    if (*(uint *)((int)unaff_r5 + 0xc) < 0x15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = *(UnitUI **)((int)unaff_r5 + 0x60);
    __this_00 = (UIControl *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
    auVar23._12_4_ = 0;
    auVar23._0_12_ = extraout_var;
    auVar23 = auVar23 << 0x20;
    UIBlock::_ctor(__this_00,(void *)0x0);
    __this->m_block = (UIBlock *)__this_00;
    iVar10 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
    iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    UVar24._8_8_ = auVar23._8_8_;
    UVar24._0_8_ = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
    auStack_10c._16_8_ = auVar29._0_8_;
    auStack_10c._24_8_ = auVar29._8_8_;
    UnityEngine.Rect::_ctor(UVar24,left,top,width_00,height,auStack_10c + 0x10);
    if (__this_00 == (UIControl *)0x0) goto LAB_001d7aa6;
    fVar34 = (float)auStack_10c._28_4_;
    UIControl::set_Rect(__this_00,UVar24,(void *)auStack_10c._16_4_);
    pUVar21 = __this->m_block;
    func_0x00e97d5c(&uStack_68,0xf,__this);
    (*(code *)*puStack_64)(uStack_68,pUVar21,puStack_64,(code *)*puStack_64,fVar34);
    puVar5 = PTR_DAT_0127d3a0;
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->shadowImg = pUVar11;
    if (pUVar11 == (UIImage *)0x0) goto LAB_001d7aa6;
    UIImage::AddObject(pUVar11,ui_00,0,0,(void *)0x0);
    pUVar11 = __this->shadowImg;
    if (pUVar11 == (UIImage *)0x0) goto LAB_001d7aa6;
    value = UIImage::GetObjectRect((UIImage *)auStack_10c,pUVar11);
    UIImage::set_Rect(pUVar11,value,(void *)auStack_10c._0_4_);
    puVar4 = PTR_DAT_0127ccd8;
    pUVar11 = __this->shadowImg;
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      value.m_XMin = (float)func_0x00e97f1c();
      value.m_YMin = (float)extraout_var_00._0_4_;
      value.m_Width = (float)extraout_var_00._4_4_;
      value.m_Height = (float)extraout_var_00._8_4_;
    }
    fStack_110 = 0.0;
    pvStack_114 = (void *)0x0;
    UnityEngine.Vector2::_ctor(value._0_8_,value.m_Width,value.m_Height,&pvStack_114);
    if ((pUVar11 == (UIImage *)0x0) ||
       (UIImage::SetSize(pUVar11,value._0_8_,pvStack_114), ui_00 == (UnitUI *)0x0))
    goto LAB_001d7aa6;
    UnitUI::GetModulePositionRect((UnitUI *)(auStack_134 + 0x10),(int)ui_00,0,0,(void *)0x2);
    auStack_88._16_8_ = auStack_134._16_8_;
    uStack_70._0_4_ = (float)auStack_134._24_4_;
    uStack_70._4_4_ = (float)auStack_134._28_4_;
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->refuelBGImg = pUVar11;
    if (pUVar11 == (UIImage *)0x0) goto LAB_001d7aa6;
    UIImage::AddObject(pUVar11,ui_00,0,1,(void *)0x0);
    pUVar11 = __this->refuelBGImg;
    if (pUVar11 == (UIImage *)0x0) goto LAB_001d7aa6;
    UVar24 = UIImage::GetObjectRect((UIImage *)auStack_134,pUVar11);
    UIImage::set_Rect(pUVar11,UVar24,(void *)auStack_134._0_4_);
    pUVar11 = __this->refuelBGImg;
    __this_03.m_XMin = UnityEngine.Rect::get_width(UVar24,auStack_88 + 0x10);
    __this_03.m_YMin = (float)extraout_var_01._0_4_;
    __this_03.m_Width = (float)extraout_var_01._4_4_;
    __this_03.m_Height = (float)extraout_var_01._8_4_;
    auVar25._0_4_ = UnityEngine.Rect::get_height(__this_03,auStack_88 + 0x10);
    auVar25._4_12_ = extraout_var_02;
    uStack_138 = 0;
    pvStack_13c = (void *)0x0;
    UnityEngine.Vector2::_ctor
              (auVar25._0_8_,extraout_var_02._4_4_,extraout_var_02._8_4_,&pvStack_13c);
    if (pUVar11 == (UIImage *)0x0) goto LAB_001d7aa6;
    UIImage::SetSize(pUVar11,auVar25._0_8_,pvStack_13c);
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->refuelImg = pUVar11;
    puVar6 = PTR_DAT_0127eeb8;
    iVar10 = *(int *)PTR_DAT_0127eeb8;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar6;
    }
    if (pUVar11 == (UIImage *)0x0) goto LAB_001d7aa6;
    UIImage::AddObject(pUVar11,ui_00,0,**(byte **)(iVar10 + 0x50),(*(byte **)(iVar10 + 0x50))[1],
                       (void *)0x0);
    pUVar11 = __this->refuelImg;
    if (pUVar11 == (UIImage *)0x0) goto LAB_001d7aa6;
    UVar24 = UIImage::GetObjectRect((UIImage *)(auStack_15c + 0x10),pUVar11);
    UIImage::set_Rect(pUVar11,UVar24,(void *)auStack_15c._16_4_);
    UnitUI::GetModulePositionRect((UnitUI *)auStack_15c,(int)ui_00,0,0,(void *)0x1c);
    puVar3 = PTR_DAT_0127d3c8;
    auStack_88._0_8_ = auStack_15c._0_8_;
    auStack_88._8_8_ = auStack_15c._8_8_;
    pUVar12 = (UITextButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3c8);
    __this_04.m_YMin = (float)extraout_var_03._0_4_;
    __this_04.m_Width = (float)extraout_var_03._4_4_;
    __this_04.m_Height = (float)extraout_var_03._8_4_;
    __this_04.m_XMin = extraout_s0;
    UITextButton::_ctor(pUVar12,(void *)0x0);
    __this->backTxtBtn = pUVar12;
    if (pUVar12 == (UITextButton *)0x0) goto LAB_001d7aa6;
    UIButtonBase::AddObject((UIButtonBase *)pUVar12,0,ui_00,0,0x1c,(void *)0x0);
    if (__this->backTxtBtn == (UITextButton *)0x0) goto LAB_001d7aa6;
    UIButtonBase::AddObject((UIButtonBase *)__this->backTxtBtn,1,ui_00,0,0x1b,(void *)0x0);
    pUVar12 = __this->backTxtBtn;
    __this_05.m_XMin = UnityEngine.Rect::get_x(__this_04,auStack_88);
    __this_05.m_YMin = (float)extraout_var_04._0_4_;
    __this_05.m_Width = (float)extraout_var_04._4_4_;
    __this_05.m_Height = (float)extraout_var_04._8_4_;
    FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0xc1700000c1700000,2);
    __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,auStack_88);
    __this_06.m_YMin = (float)extraout_var_05._0_4_;
    __this_06.m_Width = (float)extraout_var_05._4_4_;
    __this_06.m_Height = (float)extraout_var_05._8_4_;
    __this_07.m_XMin = UnityEngine.Rect::get_width(__this_06,auStack_88);
    __this_07.m_YMin = (float)extraout_var_06._0_4_;
    __this_07.m_Width = (float)extraout_var_06._4_4_;
    __this_07.m_Height = (float)extraout_var_06._8_4_;
    FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0xc1700000c1700000,2);
    FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x41f0000041f00000,2);
    UnityEngine.Rect::get_height(__this_07,auStack_88);
    __this_08._8_8_ = extraout_var_07._4_8_;
    __this_08._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0x41f0000041f00000,2);
    uStack_16c = auVar29._0_8_;
    uStack_164 = auVar29._8_8_;
    UnityEngine.Rect::_ctor(__this_08,left_00,top_00,width_01,height_00,&uStack_16c);
    if (pUVar12 == (UITextButton *)0x0) goto LAB_001d7aa6;
    UITextButton::set_Rect(pUVar12,__this_08,(void *)uStack_16c);
    puVar7 = PTR_DAT_0127f07c;
    if (__this->backTxtBtn == (UITextButton *)0x0) goto LAB_001d7aa6;
    UITextButton::SetText
              (__this->backTxtBtn,*(System_String **)PTR_DAT_0127f07c,
               *(System_String **)PTR_DAT_0127f178,(UnityEngine_Color)__this_08,
               *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 0xf4));
    pUVar12 = __this->backTxtBtn;
    UnityEngine.Color::get_white(apvStack_17c,(void *)0x0);
    UVar26 = UnityEngine.Color::get_white(&UStack_19c.vModule,(void *)0x0);
    if (pUVar12 == (UITextButton *)0x0) goto LAB_001d7aa6;
    pressedColor.g = (float)extraout_s5;
    pressedColor.r = (float)extraout_s4;
    pressedColor.b = (float)extraout_s6;
    pressedColor.a = extraout_s7;
    UITextButton::SetTextColor(pUVar12,UVar26,pressedColor,apvStack_17c[0]);
    UnitUI::GetModulePositionRect(&UStack_19c,(int)ui_00,0,0,(void *)0x1a);
    auStack_a0._8_4_ = UStack_19c.klass;
    auStack_a0._12_4_ = UStack_19c.monitor;
    uStack_90._0_4_ = UStack_19c.vAnim;
    uStack_90._4_4_ = UStack_19c.vFrame;
    pUVar12 = (UITextButton *)func_0x00e919f4(*(undefined4 *)puVar3);
    __this_09.m_YMin = (float)extraout_var_08._0_4_;
    __this_09.m_Width = (float)extraout_var_08._4_4_;
    __this_09.m_Height = (float)extraout_var_08._8_4_;
    __this_09.m_XMin = extraout_s0_00;
    UITextButton::_ctor(pUVar12,(void *)0x0);
    __this->confirmTxtBtn = pUVar12;
    if (pUVar12 == (UITextButton *)0x0) goto LAB_001d7aa6;
    UIButtonBase::AddObject((UIButtonBase *)pUVar12,0,ui_00,0,0x1a,(void *)0x0);
    if (__this->confirmTxtBtn == (UITextButton *)0x0) goto LAB_001d7aa6;
    UIButtonBase::AddObject((UIButtonBase *)__this->confirmTxtBtn,1,ui_00,0,0x19,(void *)0x0);
    puVar1 = auStack_a0 + 8;
    pUVar12 = __this->confirmTxtBtn;
    __this_10.m_XMin = UnityEngine.Rect::get_x(__this_09,puVar1);
    __this_10.m_YMin = (float)extraout_var_09._0_4_;
    __this_10.m_Width = (float)extraout_var_09._4_4_;
    __this_10.m_Height = (float)extraout_var_09._8_4_;
    uVar32 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0xc1700000c1700000,2);
    __this_11.m_XMin = UnityEngine.Rect::get_y(__this_10,puVar1);
    __this_11.m_YMin = (float)extraout_var_10._0_4_;
    __this_11.m_Width = (float)extraout_var_10._4_4_;
    __this_11.m_Height = (float)extraout_var_10._8_4_;
    __this_12.m_XMin = UnityEngine.Rect::get_width(__this_11,puVar1);
    __this_12.m_YMin = (float)extraout_var_11._0_4_;
    __this_12.m_Width = (float)extraout_var_11._4_4_;
    __this_12.m_Height = (float)extraout_var_11._8_4_;
    uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),0xc1700000c1700000,2);
    FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),0x41f0000041f00000,2);
    UnityEngine.Rect::get_height(__this_12,puVar1);
    __this_13._8_8_ = extraout_var_12._4_8_;
    __this_13._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),0x41f0000041f00000,2);
    uStack_1ac = auVar29._0_8_;
    uStack_1a4 = auVar29._8_8_;
    UnityEngine.Rect::_ctor(__this_13,left_01,top_01,width_02,height_01,&uStack_1ac);
    if (pUVar12 == (UITextButton *)0x0) goto LAB_001d7aa6;
    UITextButton::set_Rect(pUVar12,__this_13,(void *)uStack_1ac);
    if (__this->confirmTxtBtn == (UITextButton *)0x0) goto LAB_001d7aa6;
    UITextButton::SetText
              (__this->confirmTxtBtn,*(System_String **)puVar7,*(System_String **)PTR_DAT_0127f17c,
               (UnityEngine_Color)__this_13,*(void **)(*(int *)(*(int *)puVar4 + 0x50) + 0xf4));
    pUVar12 = __this->confirmTxtBtn;
    UnityEngine.Color::get_white(apvStack_1bc,(void *)0x0);
    UVar26 = UnityEngine.Color::get_white(apvStack_1cc,(void *)0x0);
    if (pUVar12 == (UITextButton *)0x0) goto LAB_001d7aa6;
    pressedColor_00.g = (float)extraout_s5_00;
    pressedColor_00.r = (float)extraout_s4_00;
    pressedColor_00.b = (float)extraout_s6_00;
    pressedColor_00.a = extraout_s7_00;
    UITextButton::SetTextColor(pUVar12,UVar26,pressedColor_00,apvStack_1bc[0]);
    UVar24 = UnitUI::GetModulePositionRect
                       ((UnitUI *)(auStack_1e8 + 0xc),(int)ui_00,0,0,(void *)0x14);
    auStack_88._16_8_ = auStack_1e8._12_8_;
    uStack_70._0_4_ = (float)auStack_1e8._20_4_;
    uStack_70._4_4_ = (float)auStack_1e8._24_4_;
    UnityEngine.Rect::get_width(UVar24,auStack_88 + 0x10);
    puVar3 = PTR_DAT_0127cb14;
    auVar27._4_12_ = extraout_var_13;
    auVar27._0_4_ = 0x3e99999a;
    uVar33 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),auVar27._0_8_,2,0x20);
    uVar33 = FPToFixed(uVar33,0,0,3,0x20);
    __this->gunIconWidth = (int)uVar33;
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar13 == (GameApp *)0x0) ||
        (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 == (UserState *)0x0)) ||
       (pvVar15 = UserState::GetBattleWeapons(pUVar14,(void *)0x0), pvVar15 == (void *)0x0))
    goto LAB_001d7aa6;
    func_0x00e97d5c(&uStack_68,0x1f);
    __this_01 = (Weapon *)(*(code *)*puStack_64)(uStack_68,0);
    if (__this_01 == (Weapon *)0x0) goto LAB_001d7aa6;
    iVar10 = Weapon::get_GunID(__this_01,(void *)0x0);
    __this->gunId = iVar10;
    pUVar16 = (UITextImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3cc);
    UITextImage::_ctor(pUVar16,(void *)0x0);
    __this->costTxtImg = pUVar16;
    if (pUVar16 == (UITextImage *)0x0) goto LAB_001d7aa6;
    UIImage::AddObject((UIImage *)pUVar16,ui_00,0,0x14,(void *)0x0);
    pSVar22 = *(System_String **)PTR_DAT_0127f19c;
    iVar10 = Weapon::get_EnegyConsume(__this_01,(void *)0x0);
    if (iVar10 != 0) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar13 == (GameApp *)0x0) ||
         (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 == (UserState *)0x0))
      goto LAB_001d7aa6;
      iVar10 = UserState::get_Enegy(pUVar14,(void *)0x0);
      iVar17 = Weapon::get_EnegyConsume(__this_01,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = ___divsi3(iVar10,iVar17);
      pSVar22 = System.Convert::ToString((void *)0x0,iVar10,(void *)0x0);
    }
    pUVar16 = __this->costTxtImg;
    uVar8 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar8);
    args = (int *)func_0x00e860a0(uVar8,5);
    iVar10 = *(int *)puVar4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    if (args == (int *)0x0) goto LAB_001d7aa6;
    puVar20 = *(undefined4 **)(*(int *)(iVar10 + 0x50) + 0x7c);
    if (args[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar20 != (undefined4 *)0x0) &&
       (iVar10 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar20), iVar10 == 0))
    goto LAB_001d7aae;
    args[4] = (int)puVar20;
    auStack_1e8._8_4_ = Weapon::get_EnegyConsume(__this_01,(void *)0x0);
    puVar20 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,auStack_1e8 + 8);
    UVar26.g = (float)extraout_var_14._0_4_;
    UVar26.b = (float)extraout_var_14._4_4_;
    UVar26.a = (float)extraout_var_14._8_4_;
    UVar26.r = extraout_s0_01;
    if ((uint)args[3] < 2) {
      func_0x00e89b48();
      UVar26.r = (float)func_0x00e89944();
      UVar26.g = (float)extraout_var_15._0_4_;
      UVar26.b = (float)extraout_var_15._4_4_;
      UVar26.a = (float)extraout_var_15._8_4_;
    }
    if (puVar20 != (undefined4 *)0x0) {
      iVar10 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar20);
      UVar26.g = (float)extraout_var_16._0_4_;
      UVar26.b = (float)extraout_var_16._4_4_;
      UVar26.a = (float)extraout_var_16._8_4_;
      UVar26.r = extraout_s0_02;
      if (iVar10 == 0) goto LAB_001d7aae;
    }
    args[5] = (int)puVar20;
    if ((uint)args[3] < 3) {
      func_0x00e89b48();
      UVar26.r = (float)func_0x00e89944();
      UVar26.g = (float)extraout_var_17._0_4_;
      UVar26.b = (float)extraout_var_17._4_4_;
      UVar26.a = (float)extraout_var_17._8_4_;
    }
    puVar2 = PTR_DAT_0127c910;
    if (*(undefined4 **)PTR_DAT_0127c910 == (undefined4 *)0x0) {
      iVar10 = 0;
    }
    else {
      iVar10 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)PTR_DAT_0127c910);
      UVar26.g = (float)extraout_var_18._0_4_;
      UVar26.b = (float)extraout_var_18._4_4_;
      UVar26.a = (float)extraout_var_18._8_4_;
      UVar26.r = extraout_s0_03;
      if (iVar10 != 1) goto LAB_001d7aae;
      iVar10 = *(int *)puVar2;
    }
    args[6] = iVar10;
    puVar20 = *(undefined4 **)(*(int *)(*(int *)puVar4 + 0x50) + 0x80);
    if ((uint)args[3] < 4) {
      func_0x00e89b48();
      UVar26.r = (float)func_0x00e89944();
      UVar26.g = (float)extraout_var_19._0_4_;
      UVar26.b = (float)extraout_var_19._4_4_;
      UVar26.a = (float)extraout_var_19._8_4_;
    }
    if (puVar20 != (undefined4 *)0x0) {
      iVar10 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar20);
      UVar26.g = (float)extraout_var_20._0_4_;
      UVar26.b = (float)extraout_var_20._4_4_;
      UVar26.a = (float)extraout_var_20._8_4_;
      UVar26.r = extraout_s0_04;
      if (iVar10 == 0) goto LAB_001d7aae;
    }
    args[7] = (int)puVar20;
    if ((uint)args[3] < 5) {
      func_0x00e89b48();
      UVar26.r = (float)func_0x00e89944();
      UVar26.g = (float)extraout_var_21._0_4_;
      UVar26.b = (float)extraout_var_21._4_4_;
      UVar26.a = (float)extraout_var_21._8_4_;
    }
    if (pSVar22 != (System_String *)0x0) {
      iVar10 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar22->klass);
      UVar26.g = (float)extraout_var_22._0_4_;
      UVar26.b = (float)extraout_var_22._4_4_;
      UVar26.a = (float)extraout_var_22._8_4_;
      UVar26.r = extraout_s0_05;
      if (iVar10 == 0) goto LAB_001d7aae;
    }
    args[8] = (int)pSVar22;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      UVar26.r = (float)func_0x00e97f1c();
      UVar26.g = (float)extraout_var_23._0_4_;
      UVar26.b = (float)extraout_var_23._4_4_;
      UVar26.a = (float)extraout_var_23._8_4_;
    }
    pSVar22 = System.String::Concat((void *)0x0,args,(void *)0x0);
    if (pUVar16 != (UITextImage *)0x0) {
      UITextImage::SetText
                (pUVar16,*(System_String **)PTR_DAT_0127d408,pSVar22,UVar26,
                 *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x114),
                 *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 0x118));
      if (__this->costTxtImg != (UITextImage *)0x0) {
        iVar10 = __this->gunIconWidth + 5;
        __this_14._8_8_ = UVar26._8_8_;
        __this_14._0_8_ = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        UITextImage::SetTextOffset
                  (__this->costTxtImg,(float)__this_14._0_8_,
                   (float)((ulonglong)__this_14._0_8_ >> 0x20),(void *)(float)__this_14._0_8_);
        if (__this->costTxtImg != (UITextImage *)0x0) {
          UITextImage::SetTextLineSpacing(__this->costTxtImg,__this_14.m_XMin,(void *)0xc0000000);
          puVar1 = auStack_88 + 0x10;
          pUVar16 = __this->costTxtImg;
          __this_15.m_XMin = UnityEngine.Rect::get_x(__this_14,puVar1);
          __this_15.m_YMin = (float)extraout_var_24._0_4_;
          __this_15.m_Width = (float)extraout_var_24._4_4_;
          __this_15.m_Height = (float)extraout_var_24._8_4_;
          __this_16.m_XMin = UnityEngine.Rect::get_y(__this_15,puVar1);
          __this_16.m_YMin = (float)extraout_var_25._0_4_;
          __this_16.m_Width = (float)extraout_var_25._4_4_;
          __this_16.m_Height = (float)extraout_var_25._8_4_;
          __this_17.m_XMin = UnityEngine.Rect::get_width(__this_16,puVar1);
          __this_17.m_YMin = (float)extraout_var_26._0_4_;
          __this_17.m_Width = (float)extraout_var_26._4_4_;
          __this_17.m_Height = (float)extraout_var_26._8_4_;
          __this_18.m_XMin = UnityEngine.Rect::get_height(__this_17,puVar1);
          __this_18.m_YMin = (float)extraout_var_27._0_4_;
          __this_18.m_Width = (float)extraout_var_27._4_4_;
          __this_18.m_Height = (float)extraout_var_27._8_4_;
          UStack_1f8._8_8_ = auVar29._0_8_;
          auStack_1e8._0_8_ = auVar29._8_8_;
          UnityEngine.Rect::_ctor(__this_18,left_02,top_02,width_03,height_02,&UStack_1f8.b);
          if (pUVar16 != (UITextImage *)0x0) {
            UITextImage::set_Rect(pUVar16,__this_18,(void *)UStack_1f8.b);
            pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
            UIImage::_ctor(pUVar11,(void *)0x0);
            __this->costImg = pUVar11;
            iVar10 = Weapon::get_GunID(__this_01,(void *)0x0);
            if (pUVar11 != (UIImage *)0x0) {
              UIImage::AddObject(pUVar11,ui,0,iVar10,(void *)0x0);
              if (__this->costTxtImg != (UITextImage *)0x0) {
                pUVar11 = __this->costImg;
                iVar10 = __this->gunIconWidth;
                UVar24 = UITextImage::get_Rect
                                   ((UITextImage *)(auStack_218 + 0x18),__this->costTxtImg);
                uStack_a8._0_4_ = (float)auStack_218._24_4_;
                uStack_a8._4_4_ = (float)auStack_218._28_4_;
                auStack_a0._0_4_ = UStack_1f8.r;
                auStack_a0._4_4_ = UStack_1f8.g;
                UnityEngine.Rect::get_height(UVar24,&uStack_a8);
                auVar28._8_8_ = extraout_var_28._4_8_;
                auVar28._0_8_ =
                     (UnityEngine_Vector2)
                     FixedToFP(CONCAT44((int)((ulonglong)uVar31 >> 0x20),iVar10),0,0,0,0x20);
                auStack_218._20_4_ = (void *)0x0;
                auStack_218._16_4_ = (void *)0x0;
                UnityEngine.Vector2::_ctor
                          (auVar28._0_8_,extraout_var_28._4_4_,extraout_var_28._8_4_,
                           auStack_218 + 0x10);
                if (pUVar11 != (UIImage *)0x0) {
                  UIImage::SetSize(pUVar11,auVar28._0_8_,(void *)auStack_218._16_4_);
                  if (__this->costTxtImg != (UITextImage *)0x0) {
                    pUVar11 = __this->costImg;
                    UVar24 = UITextImage::get_Rect((UITextImage *)auStack_218,__this->costTxtImg);
                    auStack_d8._32_8_ = auStack_218._0_8_;
                    uStack_b0._0_4_ = (float)auStack_218._8_4_;
                    uStack_b0._4_4_ = (float)auStack_218._12_4_;
                    UnityEngine.Rect::get_x(UVar24,auStack_d8 + 0x20);
                    if (__this->costTxtImg != (UITextImage *)0x0) {
                      UVar24 = UITextImage::get_Rect
                                         ((UITextImage *)(auStack_238 + 0x10),__this->costTxtImg);
                      auStack_d8._16_8_ = auStack_238._16_8_;
                      auStack_d8._24_8_ = auStack_238._24_8_;
                      UnityEngine.Rect::get_y(UVar24,auStack_d8 + 0x10);
                      if (__this->costTxtImg != (UITextImage *)0x0) {
                        iVar10 = __this->gunIconWidth;
                        UVar24 = UITextImage::get_Rect
                                           ((UITextImage *)auStack_238,__this->costTxtImg);
                        FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),0x40a0000040a00000,2)
                        ;
                        auStack_d8._0_8_ = auStack_238._0_8_;
                        auStack_d8._8_8_ = auStack_238._8_8_;
                        UnityEngine.Rect::get_height(UVar24,auStack_d8);
                        __this_19._8_8_ = extraout_var_29._4_8_;
                        __this_19._0_8_ =
                             FixedToFP(CONCAT44((int)((ulonglong)uVar32 >> 0x20),iVar10),0,0,0,0x20)
                        ;
                        UStack_258._16_8_ = auVar29._0_8_;
                        uStack_240 = auVar29._8_8_;
                        UnityEngine.Rect::_ctor
                                  (__this_19,left_03,top_03,width_04,height_03,&UStack_258.vModule);
                        if (pUVar11 != (UIImage *)0x0) {
                          UIImage::set_Rect(pUVar11,__this_19,UStack_258.vModule);
                          UVar24 = UnitUI::GetModulePositionRect
                                             (&UStack_258,(int)ui_00,0,0,(void *)0x15);
                          method_00 = &__this->energyTxtRect;
                          method_00->m_XMin = (float)UStack_258.klass;
                          method_00->m_YMin = (float)UStack_258.monitor;
                          (__this->energyTxtRect).m_Width = (float)UStack_258.vAnim;
                          (__this->energyTxtRect).m_Height = (float)UStack_258.vFrame;
                          auVar29._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0xc);
                          __this_20.m_XMin = UnityEngine.Rect::get_y(UVar24,method_00);
                          __this_20.m_YMin = (float)extraout_var_30._0_4_;
                          __this_20.m_Width = (float)extraout_var_30._4_4_;
                          __this_20.m_Height = (float)extraout_var_30._8_4_;
                          auVar30._8_8_ = auVar29._8_8_;
                          auVar30._0_8_ =
                               FloatVectorSub(auVar29._0_8_,CONCAT44(extraout_r0_09,extraout_r0_09),
                                              2,0x20);
                          UnityEngine.Rect::get_height(__this_20,method_00);
                          __this_21._8_8_ = extraout_var_31._4_8_;
                          __this_21._0_8_ =
                               FloatVectorSub(auVar30._0_8_,CONCAT44(extraout_r0_10,extraout_r0_10),
                                              2,0x20);
                          UnityEngine.Rect::set_y(__this_21,value_00,method_00);
                          UIConstant::GetRectForScreenAdaptived
                                    (&UStack_278.vModule,__this_21,(void *)0x0);
                          method_00->m_XMin = (float)UStack_278.vModule;
                          method_00->m_YMin = (float)UStack_278.sDibInfo;
                          (__this->energyTxtRect).m_Width = (float)(undefined4)uStack_260;
                          (__this->energyTxtRect).m_Height = (float)uStack_260._4_4_;
                          pUVar18 = (UISliderCustomize *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efbc);
                          UISliderCustomize::_ctor(pUVar18,(void *)0x0);
                          __this->energySlider = pUVar18;
                          __this_02 = (UISliderCustomize_UISliderStruct *)
                                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efd0);
                          UISliderCustomize.UISliderStruct::_ctor
                                    (__this_02,0,0x16,0,0x17,0,0x18,(void *)0x0);
                          if (__this->energySlider != (UISliderCustomize *)0x0) {
                            UISliderCustomize::Create
                                      (__this->energySlider,ui_00,__this_02,(void *)0x0);
                            UVar24 = UnitUI::GetModulePositionRect
                                               (&UStack_278,(int)ui_00,0,0,(void *)0x16);
                            if (__this->energySlider != (UISliderCustomize *)0x0) {
                              rct.m_YMin = (float)extraout_s5_01;
                              rct.m_XMin = (float)extraout_s4_01;
                              rct.m_Width = (float)extraout_s6_01;
                              rct.m_Height = extraout_s7_01;
                              UISliderCustomize::SetScroller
                                        (__this->energySlider,UVar24.m_XMin,UVar24.m_YMin,
                                         UVar24.m_Width,UVar24.m_Height,rct,(void *)0x0);
                              if (__this->energySlider != (UISliderCustomize *)0x0) {
                                UISliderCustomize::SetScrollerMinSpeed
                                          (__this->energySlider,1,(void *)0x0);
                                if (__this->energySlider != (UISliderCustomize *)0x0) {
                                  UISliderCustomize::SetSelection
                                            (__this->energySlider,UVar24.m_XMin,(void *)0x0);
                                  pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
                                  UIImage::_ctor(pUVar11,(void *)0x0);
                                  __this->cashImg = pUVar11;
                                  if (pUVar11 != (UIImage *)0x0) {
                                    UIImage::AddObject(pUVar11,ui_00,0,0x13,(void *)0x0);
                                    pUVar11 = __this->cashImg;
                                    if (pUVar11 != (UIImage *)0x0) {
                                      UVar24 = UIImage::GetObjectRect
                                                         ((UIImage *)(auStack_298 + 0x10),pUVar11);
                                      UIImage::set_Rect(pUVar11,UVar24,(void *)auStack_298._16_4_);
                                      pFVar19 = (FrUIText *)
                                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
                                      FrUIText::_ctor(pFVar19,(void *)0x0);
                                      __this->cashTxt = pFVar19;
                                      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                      if ((pGVar13 != (GameApp *)0x0) &&
                                         (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0),
                                         pUVar14 != (UserState *)0x0)) {
                                        fStack_dc = (float)UserState::GetCash(pUVar14,(void *)0x0);
                                        pSVar22 = System.Int32::ToString
                                                            ((int)&fStack_dc,(void *)0x0);
                                        if (__this->cashImg != (UIImage *)0x0) {
                                          pvVar15 = *(void **)(*(int *)(*(int *)puVar4 + 0x50) +
                                                              0xf4);
                                          UVar24 = UIImage::get_Rect((UIImage *)auStack_298,
                                                                     __this->cashImg);
                                          auStack_10c._32_8_ = auStack_298._0_8_;
                                          uStack_e4._0_4_ = (float)auStack_298._8_4_;
                                          uStack_e4._4_4_ = (float)auStack_298._12_4_;
                                          UnityEngine.Rect::get_width(UVar24,auStack_10c + 0x20);
                                          if (pFVar19 != (FrUIText *)0x0) {
                                            color._8_8_ = extraout_var_32._4_8_;
                                            color.g = (float)extraout_r0_11;
                                            color.r = (float)extraout_r0_11;
                                            FrUIText::Set(pFVar19,*(System_String **)puVar7,pSVar22,
                                                          color,width,pvVar15);
                                            if (__this->cashTxt != (FrUIText *)0x0) {
                                              FrUIText::set_AlignStyle
                                                        (__this->cashTxt,3,(void *)0x0);
                                              if (__this->cashImg != (UIImage *)0x0) {
                                                pFVar19 = __this->cashTxt;
                                                UVar24 = UIImage::get_Rect((UIImage *)
                                                                           (auStack_2b8 + 0x10),
                                                                           __this->cashImg);
                                                if (pFVar19 != (FrUIText *)0x0) {
                                                  FrUIText::set_Rect(pFVar19,UVar24,
                                                                     (void *)auStack_2b8._16_4_);
                                                  pUVar11 = (UIImage *)
                                                            func_0x00e919f4(*(undefined4 *)puVar5);
                                                  UIImage::_ctor(pUVar11,(void *)0x0);
                                                  __this->decorateImg = pUVar11;
                                                  if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0)
                                                     && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  if (pUVar11 != (UIImage *)0x0) {
                                                    UIImage::AddObject(pUVar11,ui_00,0,
                                                                       *(void **)(*(int *)(*(int *)
                                                  puVar6 + 0x50) + 4),(void *)0x0);
                                                  pUVar11 = __this->decorateImg;
                                                  if (pUVar11 != (UIImage *)0x0) {
                                                    UVar24 = UIImage::GetObjectRect
                                                                       ((UIImage *)auStack_2b8,
                                                                        pUVar11);
                                                    UIImage::set_Rect(pUVar11,UVar24,
                                                                      (void *)auStack_2b8._0_4_);
                                                    pUVar11 = __this->shadowImg;
                                                    func_0x00e97d5c(&uStack_68,0xf,__this);
                                                    (*(code *)*puStack_64)
                                                              (uStack_68,pUVar11,puStack_64,
                                                               (code *)*puStack_64,
                                                               auStack_2b8._12_4_);
                                                    pUVar11 = __this->refuelImg;
                                                    func_0x00e97d5c(&uStack_68,0xf,__this);
                                                    (*(code *)*puStack_64)(uStack_68,pUVar11);
                                                    pUVar11 = __this->refuelBGImg;
                                                    func_0x00e97d5c(&uStack_68,0xf,__this);
                                                    (*(code *)*puStack_64)(uStack_68,pUVar11);
                                                    pUVar12 = __this->backTxtBtn;
                                                    func_0x00e97d5c(&uStack_68,0xf,__this);
                                                    (*(code *)*puStack_64)(uStack_68,pUVar12);
                                                    pUVar12 = __this->confirmTxtBtn;
                                                    func_0x00e97d5c(&uStack_68,0xf,__this);
                                                    (*(code *)*puStack_64)(uStack_68,pUVar12);
                                                    pUVar16 = __this->costTxtImg;
                                                    func_0x00e97d5c(&uStack_68,0xf,__this);
                                                    (*(code *)*puStack_64)(uStack_68,pUVar16);
                                                    pUVar11 = __this->costImg;
                                                    func_0x00e97d5c(&uStack_68,0xf,__this);
                                                    (*(code *)*puStack_64)(uStack_68,pUVar11);
                                                    pUVar11 = __this->cashImg;
                                                    func_0x00e97d5c(&uStack_68,0xf,__this);
                                                    (*(code *)*puStack_64)(uStack_68,pUVar11);
                                                    pFVar19 = __this->cashTxt;
                                                    func_0x00e97d5c(&uStack_68,0xf,__this);
                                                    (*(code *)*puStack_64)(uStack_68,pFVar19);
                                                    pUVar18 = __this->energySlider;
                                                    func_0x00e97d5c(&uStack_68,0xf,__this);
                                                    (*(code *)*puStack_64)(uStack_68,pUVar18);
                                                    pUVar11 = __this->decorateImg;
                                                    func_0x00e97d5c(&uStack_68,0xf,__this);
                                                    (*(code *)*puStack_64)(uStack_68,pUVar11);
                                                    UIPanelX::SetUIHandler
                                                              ((UIPanelX *)__this,__this,(void *)0x0
                                                              );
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
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001d7aae:
  func_0x00e89c8c();
  uVar31 = func_0x001c50f0();
  UIPanelX::_ctor((UIPanelX *)uVar31,(void *)0x0);
  ((UIPanelX *)uVar31)[1].klass = (void *)((ulonglong)uVar31 >> 0x20);
  return;
}



// void RefuelUI__UpdateEnergy (RefuelUI_o* __this, const MethodInfo* method);
// RVA 0x1d95b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefuelUI::UpdateEnergy(RefuelUI *__this,void *method)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  RefuelUI *__this_00;
  System_String *pSVar6;
  GameApp *pGVar7;
  UserState *pUVar8;
  void *pvVar9;
  undefined4 *puVar10;
  int iVar11;
  UIControl *__this_01;
  MessageBoxUI *__this_02;
  UserState *pUVar12;
  Res2DManager *pRVar13;
  uint uVar14;
  void *pvVar15;
  void *method_00;
  UIDialog *extraout_r0;
  float x;
  void *method_01;
  void *method_02;
  undefined1 extraout_r3;
  System_String *format;
  undefined4 *puVar16;
  undefined *puVar17;
  UIDialog *__this_03;
  UIDialog *pUVar18;
  Weapon *unaff_r5;
  System_String *msg;
  int *unaff_r6;
  int iVar19;
  UnitUI *ui;
  System_String *unaff_r8;
  undefined *unaff_r11;
  undefined1 extraout_var [12];
  undefined1 auVar20 [16];
  UnityEngine_Rect UVar21;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_03 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_04 [12];
  undefined8 uVar22;
  System_DateTime __this_06;
  System_DateTime aSStackY_760 [128];
  void *in_stack_fffffea0;
  undefined8 uStack_154;
  undefined4 uStack_14c;
  UIDialog *pUStack_148;
  UserState *pUStack_144;
  int *****pppppiStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_11c [32];
  undefined1 auStack_fc [20];
  void *pvStack_e8;
  byte bStack_e4;
  void *pvStack_e0;
  void *pvStack_dc;
  void *pvStack_d8;
  Anim *pAStack_d4;
  Frame *pFStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  int iStack_c4;
  undefined *puStack_c0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  UserState *pUStack_b4;
  MessageBoxUI *pMStack_b0;
  int ****ppppiStack_ac;
  undefined4 uStack_a8;
  void *in_stack_ffffff5c;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  System_String *pSStack_98;
  RefuelUI *pRStack_94;
  int iStack_90;
  UserState *pUStack_8c;
  MessageBoxUI *pMStack_88;
  int ***pppiStack_84;
  undefined4 uStack_80;
  void *in_stack_ffffff84;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  System_String *pSStack_70;
  RefuelUI *pRStack_6c;
  undefined4 *puStack_68;
  System_String *pSStack_64;
  MessageBoxUI *pMStack_60;
  int **ppiStack_5c;
  undefined4 uStack_58;
  void *in_stack_ffffffac;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  System_String *pSStack_44;
  undefined4 *puStack_40;
  Weapon *pWStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  puVar16 = (undefined4 *)0x141e580;
  if (cRam0141e580 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar5;
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    unaff_r5 = (Weapon *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4f0);
    *(undefined4 *)PTR_DAT_0127f19c = uVar5;
    uVar5 = func_0x00e8f1d0(0x84);
    cRam0141e580 = '\x01';
    *(undefined4 *)PTR_DAT_0127c910 = uVar5;
  }
  if (__this->energySlider == (UISliderCustomize *)0x0) {
LAB_001dd9c8:
    func_0x00e899f0();
LAB_001dd9cc:
    func_0x00e89c8c();
    func_0x001c50f0();
  }
  else {
    bVar4 = UISliderCustomize::GetScrollerMoving(__this->energySlider,(void *)0x0);
    if (bVar4) {
      if (__this->energySlider == (UISliderCustomize *)0x0) goto LAB_001dd9c8;
      UISliderCustomize::GetScrollerPos(__this->energySlider,(void *)0x0);
      auVar20._0_4_ = __this->energyFactor;
      auVar20._4_12_ = extraout_var;
      uVar22 = FloatVectorMult(CONCAT44(__this_00,__this_00),auVar20._0_8_,2,0x20);
      uVar22 = FPToFixed(uVar22,0,0,3,0x20);
      iVar11 = (int)uVar22;
      __this->energy = iVar11;
      __this->cash = iVar11;
      pSVar6 = FormatNum(__this_00,iVar11,method_01);
      __this->strEnergy = pSVar6;
    }
    puVar2 = PTR_DAT_0127cb14;
    unaff_r5 = (Weapon *)__this->cashTxt;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    unaff_r8 = (System_String *)puVar2;
    if ((pGVar7 == (GameApp *)0x0) ||
       (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 == (UserState *)0x0))
    goto LAB_001dd9c8;
    puVar16 = (undefined4 *)UserState::GetCash(pUVar8,(void *)0x0);
    unaff_r11 = PTR_DAT_0127ca98;
    unaff_r6 = (int *)__this->cash;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar6 = System.Convert::ToString((void *)0x0,(int)puVar16 - (int)unaff_r6,(void *)0x0);
    if (unaff_r5 == (Weapon *)0x0) goto LAB_001dd9c8;
    FrUIText::SetText((FrUIText *)unaff_r5,pSVar6,(void *)0x0);
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar7 == (GameApp *)0x0) ||
        (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 == (UserState *)0x0)) ||
       (pvVar9 = UserState::GetBattleWeapons(pUVar8,(void *)0x0), pvVar9 == (void *)0x0))
    goto LAB_001dd9c8;
    func_0x00e97d5c(&uStack_28,0x1f);
    unaff_r5 = (Weapon *)(*(code *)*puStack_24)(uStack_28,0);
    if (unaff_r5 == (Weapon *)0x0) goto LAB_001dd9c8;
    puVar16 = (undefined4 *)__this->gunId;
    puVar10 = (undefined4 *)Weapon::get_GunID(unaff_r5,(void *)0x0);
    if (puVar16 != puVar10) {
      iVar11 = Weapon::get_GunID(unaff_r5,(void *)0x0);
      __this->gunId = iVar11;
      ChangeWeapon(__this,iVar11,method_02);
    }
    unaff_r8 = *(System_String **)PTR_DAT_0127f19c;
    iVar11 = Weapon::get_EnegyConsume(unaff_r5,(void *)0x0);
    if (iVar11 != 0) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      unaff_r6 = (int *)puVar2;
      if ((pGVar7 == (GameApp *)0x0) ||
         (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 == (UserState *)0x0))
      goto LAB_001dd9c8;
      iVar11 = UserState::get_Enegy(pUVar8,(void *)0x0);
      iVar19 = __this->energy;
      puVar16 = (undefined4 *)Weapon::get_EnegyConsume(unaff_r5,(void *)0x0);
      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar11 = ___divsi3(iVar19 + iVar11,puVar16);
      unaff_r8 = System.Convert::ToString((void *)0x0,iVar11,(void *)0x0);
    }
    __this = (RefuelUI *)__this->costTxtImg;
    uVar5 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar5);
    unaff_r6 = (int *)func_0x00e860a0(uVar5,5);
    unaff_r11 = PTR_DAT_0127ccd8;
    iVar11 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)unaff_r11;
    }
    if (unaff_r6 == (int *)0x0) goto LAB_001dd9c8;
    puVar16 = *(undefined4 **)(*(int *)(iVar11 + 0x50) + 0x7c);
    if (unaff_r6[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar16 != (undefined4 *)0x0) &&
       (iVar11 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),*puVar16), iVar11 == 0))
    goto LAB_001dd9cc;
    unaff_r6[4] = (int)puVar16;
    iStack_2c = Weapon::get_EnegyConsume(unaff_r5,(void *)0x0);
    unaff_r5 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_2c);
    if ((uint)unaff_r6[3] < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((unaff_r5 != (Weapon *)0x0) &&
       (iVar11 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),unaff_r5->klass), iVar11 == 0))
    goto LAB_001dd9cc;
    unaff_r6[5] = (int)unaff_r5;
    if ((uint)unaff_r6[3] < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar16 = (undefined4 *)PTR_DAT_0127c910;
    if (*(undefined4 **)PTR_DAT_0127c910 == (undefined4 *)0x0) {
      iVar11 = 0;
    }
    else {
      iVar11 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),**(undefined4 **)PTR_DAT_0127c910);
      if (iVar11 != 1) goto LAB_001dd9cc;
      iVar11 = *puVar16;
    }
    unaff_r6[6] = iVar11;
    puVar16 = *(undefined4 **)(*(int *)(*(int *)unaff_r11 + 0x50) + 0x80);
    if ((uint)unaff_r6[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar16 != (undefined4 *)0x0) &&
       (iVar11 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),*puVar16), iVar11 == 0))
    goto LAB_001dd9cc;
    unaff_r6[7] = (int)puVar16;
    if ((uint)unaff_r6[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((unaff_r8 != (System_String *)0x0) &&
       (iVar11 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),unaff_r8->klass), iVar11 == 0))
    goto LAB_001dd9cc;
    unaff_r6[8] = (int)unaff_r8;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar6 = System.String::Concat((void *)0x0,unaff_r6,(void *)0x0);
    if (__this != (RefuelUI *)0x0) {
      UITextImage::SetText((UITextImage *)__this,pSVar6,(void *)0x0);
      return;
    }
  }
  pSVar6 = (System_String *)func_0x00e899f0();
  uStack_30 = 0x1dd9d9;
  msg = (System_String *)0x141e35c;
  pSStack_44 = unaff_r8;
  puStack_40 = puVar16;
  pWStack_3c = unaff_r5;
  piStack_38 = unaff_r6;
  piStack_34 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e35c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x7a);
    cRam0141e35c = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar5;
  }
  __this_02 = (MessageBoxUI *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar7 == (GameApp *)0x0) ||
     (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 == (UserState *)0x0)) {
LAB_001ddd0a:
    func_0x00e899f0();
  }
  else {
    if (pUVar8->showRewardMsg == false) {
      return;
    }
    __this_01 = *(UIControl **)((int)&pSVar6[0xd].length + 2);
    if (__this_01 == (UIControl *)0x0) goto LAB_001ddd0a;
    bVar4 = UIControl::get_Visible(__this_01,(void *)0x0);
    if (bVar4) {
      return;
    }
    uVar5 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar5);
    msg = (System_String *)func_0x00e860a0(uVar5,5);
    if (msg == (System_String *)0x0) goto LAB_001ddd0a;
    if (*(int *)&msg->start_char == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar16 = (undefined4 *)PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      iVar11 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar11 != 1) goto LAB_001ddd12;
      uVar5 = *puVar16;
    }
    *(undefined4 *)((int)&msg[1].klass + 2) = uVar5;
    if (((*(byte *)(*(int *)__this_02 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)__this_02 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 == (GameApp *)0x0) ||
       (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 == (UserState *)0x0))
    goto LAB_001ddd0a;
    iStack_50 = pUVar8->rewardNumber;
    __this_02 = (MessageBoxUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_50);
    if (*(uint *)&msg->start_char < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((__this_02 != (MessageBoxUI *)0x0) &&
       (iVar11 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),__this_02->klass),
       iVar11 == 0)) goto LAB_001ddd12;
    *(MessageBoxUI **)((int)&msg[1].monitor + 2) = __this_02;
    if (*(uint *)&msg->start_char < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar16 = (undefined4 *)PTR_DAT_0127f0d8;
    if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      iVar11 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127f0d8);
      if (iVar11 != 1) goto LAB_001ddd12;
      uVar5 = *puVar16;
    }
    *(undefined4 *)((int)&msg[1].length + 2) = uVar5;
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 == (GameApp *)0x0) ||
       (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 == (UserState *)0x0))
    goto LAB_001ddd0a;
    __this_02 = pUVar8->rewardAdsName;
    if (*(uint *)&msg->start_char < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((__this_02 != (MessageBoxUI *)0x0) &&
       (iVar11 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),__this_02->klass),
       iVar11 == 0)) goto LAB_001ddd12;
    msg[2].klass = __this_02;
    if (*(uint *)&msg->start_char < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar16 = (undefined4 *)PTR_DAT_0127c8e8;
    if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
      pvVar9 = (void *)0x0;
    }
    else {
      iVar11 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127c8e8);
      if (iVar11 != 1) goto LAB_001ddd12;
      pvVar9 = (void *)*puVar16;
    }
    msg[2].monitor = pvVar9;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    msg = System.String::Concat((void *)0x0,msg,(void *)0x0);
    puVar16 = (undefined4 *)PTR_DAT_0127e7f0;
    __this_02 = *(MessageBoxUI **)((int)&pSVar6[0xd].length + 2);
    iVar11 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *puVar16;
    }
    if ((__this_02 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (__this_02,msg,*(byte *)(*(int *)(iVar11 + 0x50) + 0x2f),
                   *(byte *)(*(int *)(iVar11 + 0x50) + 0x1c),in_stack_ffffffac),
       *(int *)((int)&pSVar6[0xd].length + 2) != 0)) {
      func_0x00e97d5c(&uStack_4c,0xe);
      (*(code *)*puStack_48)(uStack_4c);
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 != (GameApp *)0x0) {
        puVar16 = (undefined4 *)0x0;
        pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0);
        if (pUVar8 != (UserState *)0x0) {
          pUVar8->showRewardMsg = false;
          return;
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001ddd12:
  func_0x00e89c8c();
  iVar11 = func_0x001c50f0();
  uStack_58 = 0x1ddd1b;
  pUVar8 = (UserState *)0x141e344;
  pSStack_70 = pSVar6;
  pRStack_6c = __this;
  puStack_68 = puVar16;
  pSStack_64 = msg;
  pMStack_60 = __this_02;
  ppiStack_5c = &piStack_34;
  if (cRam0141e344 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    cRam0141e344 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 != (GameApp *)0x0) {
    pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0);
    cVar1 = '\0';
    if (pUVar8 != (UserState *)0x0) {
      cVar1 = pUVar8->showPromotion;
    }
    if (pUVar8 == (UserState *)0x0 || cVar1 == '\0') {
      return;
    }
    if (*(UIControl **)(iVar11 + 0xc0) != (UIControl *)0x0) {
      bVar4 = UIControl::get_Visible(*(UIControl **)(iVar11 + 0xc0),(void *)0x0);
      puVar2 = PTR_DAT_0127e7f0;
      if (bVar4) {
        return;
      }
      if (pUVar8->m_promotion != (Promotion *)0x0) {
        __this = *(RefuelUI **)(iVar11 + 0xc0);
        pSVar6 = pUVar8->m_promotion->m_msg;
        iVar19 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar19 = *(int *)puVar2;
        }
        __this_02 = (MessageBoxUI *)puVar2;
        if ((__this != (RefuelUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      ((MessageBoxUI *)__this,pSVar6,*(byte *)(*(int *)(iVar19 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar19 + 0x50) + 0x20),in_stack_ffffff84),
           *(int *)(iVar11 + 0xc0) != 0)) {
          func_0x00e97d5c(&uStack_78,0xe);
          (*(code *)*puStack_74)(uStack_78);
          pUVar8->showPromotion = false;
          return;
        }
      }
    }
  }
  iVar19 = func_0x00e899f0();
  uStack_80 = 0x1dde27;
  pSStack_98 = pSVar6;
  pRStack_94 = __this;
  iStack_90 = iVar11;
  pUStack_8c = pUVar8;
  pMStack_88 = __this_02;
  pppiStack_84 = &ppiStack_5c;
  if (cRam0141e33c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4ae);
    *(undefined4 *)PTR_DAT_0127f094 = uVar5;
    cRam0141e33c = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  puVar17 = (undefined *)0x141e33c;
  if ((pGVar7 != (GameApp *)0x0) &&
     (pUVar12 = GameApp::GetUserState(pGVar7,(void *)0x0), puVar3 = PTR_DAT_0127e7f0,
     pUVar12 != (UserState *)0x0)) {
    if (pUVar12->showmovie == false) {
      return;
    }
    __this_02 = *(MessageBoxUI **)(iVar19 + 0xc0);
    pUVar8 = *(UserState **)PTR_DAT_0127f094;
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar17 = puVar3;
    if ((__this_02 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirmMovie
                  (__this_02,(System_String *)pUVar8,0,
                   *(byte *)(*(int *)(*(int *)puVar3 + 0x50) + 0x1e),in_stack_ffffff5c),
       *(int *)(iVar19 + 0xc0) != 0)) {
      func_0x00e97d5c(&uStack_a0,0xe);
      (*(code *)*puStack_9c)(uStack_a0);
      iVar11 = *(int *)puVar2;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 != (GameApp *)0x0) {
        puVar17 = (undefined *)0x0;
        pUVar12 = GameApp::GetUserState(pGVar7,(void *)0x0);
        if (pUVar12 != (UserState *)0x0) {
          pUVar12->showmovie = false;
          return;
        }
      }
    }
  }
  uVar22 = func_0x00e899f0();
  iVar11 = (int)uVar22;
  uStack_a8 = 0x1ddf63;
  puStack_c0 = puVar2;
  __this_03 = (UIDialog *)0x141e438;
  iStack_c4 = iVar19;
  puStack_bc = unaff_r11;
  puStack_b8 = puVar17;
  pUStack_b4 = pUVar8;
  pMStack_b0 = __this_02;
  ppppiStack_ac = &pppiStack_84;
  if (cRam0141e438 == '\0') {
    uVar5 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar5;
    cRam0141e438 = '\x01';
  }
  pvStack_d8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_d4 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_d0 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_dc = (void *)0x0;
  if (*(UIPanelX **)(iVar11 + 0x48) != (UIPanelX *)0x0) {
    __this_03 = (UIDialog *)0x0;
    UIPanelX::Clear(*(UIPanelX **)(iVar11 + 0x48),(void *)0x0);
    *(undefined4 *)(iVar11 + 0x48) = 0;
  }
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    __this_03 = pRVar13->vUI;
  }
  if (pRVar13 != (Res2DManager *)0x0 && __this_03 != (UIDialog *)0x0) {
    if ((uint)__this_03->m_Id < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (UnitUI *)(__this_03->m_textShowRect).m_Height;
    pUVar8 = *(UserState **)(iVar11 + 0x3c);
    __this_03 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(__this_03,(UIStateManager *)pUVar8,2,(void *)0x0);
    *(UIDialog **)(iVar11 + 0x48) = __this_03;
    if (__this_03 != (UIDialog *)0x0) {
      UIDialog::Create(__this_03,(void *)0x0);
      *(undefined1 *)(iVar11 + 0x4c) = extraout_r3;
      if (*(int *)(iVar11 + 0x48) != 0) {
        func_0x00e97d5c(&uStack_cc,0xe);
        (*(code *)*puStack_c8)(uStack_cc);
        __this_03 = (UIDialog *)PTR_DAT_0127e7f0;
        pUVar8 = *(UserState **)(iVar11 + 0x48);
        iVar19 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar19 = *(int *)__this_03;
        }
        if ((pUVar8 != (UserState *)0x0) &&
           (UIDialog::AddBGFrame
                      ((UIDialog *)pUVar8,ui,0,*(byte *)(*(int *)(iVar19 + 0x50) + 0x2a),
                       *(byte *)(*(int *)(iVar19 + 0x50) + 0x2b),(void *)0x0), ui != (UnitUI *)0x0))
        {
          pUVar8 = *(UserState **)(iVar11 + 0x48);
          UVar21 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_fc + 0x10),(int)ui,0,0,(void *)0x3);
          if (pUVar8 != (UserState *)0x0) {
            UIDialog::AddBGImage
                      ((UIDialog *)pUVar8,UVar21,(UnitUI *)auStack_fc._16_4_,(int)pvStack_e8,
                       bStack_e4,pvStack_e0);
            puVar2 = PTR_DAT_0127ca38;
            __this_03 = *(UIDialog **)PTR_DAT_0127ca38;
            func_0x00e87108(__this_03);
            pvVar9 = (void *)func_0x00e860a0(__this_03,2);
            if (pvVar9 != (void *)0x0) {
              uVar14 = *(uint *)((int)pvVar9 + 0xc);
              if (uVar14 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar14 = *(uint *)((int)pvVar9 + 0xc);
              }
              *(undefined1 *)((int)pvVar9 + 0x10) = 1;
              if (uVar14 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar9 + 0x11) = 5;
              __this_03 = *(UIDialog **)puVar2;
              func_0x00e87108(__this_03);
              pUVar8 = (UserState *)func_0x00e860a0(__this_03,2);
              if (pUVar8 != (UserState *)0x0) {
                pvVar15 = pUVar8->serverVersion;
                if (pvVar15 == (void *)0x0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar15 = pUVar8->serverVersion;
                }
                *(undefined1 *)&pUVar8->advertVersion = 2;
                if (pvVar15 < (void *)0x2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)&pUVar8->advertVersion + 1) = 6;
                if (*(UIDialog **)(iVar11 + 0x48) != (UIDialog *)0x0) {
                  __this_03 = (UIDialog *)0x2;
                  UIDialog::AddButton(*(UIDialog **)(iVar11 + 0x48),0,0,ui,2,pvVar9,(void *)0x0);
                  if (*(UIDialog **)(iVar11 + 0x48) != (UIDialog *)0x0) {
                    UIDialog::AddButton(*(UIDialog **)(iVar11 + 0x48),0,1,ui,2,pUVar8,(void *)0x0);
                    pUVar18 = *(UIDialog **)(iVar11 + 0x48);
                    UVar21 = UnitUI::GetModulePositionRect
                                       ((UnitUI *)auStack_fc,(int)ui,0,0,(void *)0x5);
                    __this_03 = (UIDialog *)0x0;
                    if (pUVar18 != (UIDialog *)0x0) {
                      UIDialog::SetButtonPosition(pUVar18,0,UVar21,(void *)auStack_fc._0_4_);
                      __this_03 = *(UIDialog **)puVar2;
                      func_0x00e87108(__this_03);
                      pvVar9 = (void *)func_0x00e860a0(__this_03,2);
                      if (pvVar9 != (void *)0x0) {
                        if (*(uint *)((int)pvVar9 + 0xc) < 2) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        *(undefined1 *)((int)pvVar9 + 0x11) = 3;
                        __this_03 = *(UIDialog **)puVar2;
                        func_0x00e87108(__this_03);
                        pUVar8 = (UserState *)func_0x00e860a0(__this_03,2);
                        if (pUVar8 != (UserState *)0x0) {
                          pvVar15 = pUVar8->serverVersion;
                          if (pvVar15 == (void *)0x0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            pvVar15 = pUVar8->serverVersion;
                          }
                          *(undefined1 *)&pUVar8->advertVersion = 2;
                          if (pvVar15 < (void *)0x2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)((int)&pUVar8->advertVersion + 1) = 4;
                          if (*(UIDialog **)(iVar11 + 0x48) != (UIDialog *)0x0) {
                            __this_03 = (UIDialog *)0x2;
                            UIDialog::AddButton(*(UIDialog **)(iVar11 + 0x48),1,0,ui,2,pvVar9,
                                                (void *)0x0);
                            if (*(UIDialog **)(iVar11 + 0x48) != (UIDialog *)0x0) {
                              UIDialog::AddButton(*(UIDialog **)(iVar11 + 0x48),1,1,ui,2,pUVar8,
                                                  (void *)0x0);
                              pUVar18 = *(UIDialog **)(iVar11 + 0x48);
                              UVar21 = UnitUI::GetModulePositionRect
                                                 ((UnitUI *)(auStack_11c + 0x10),(int)ui,0,0,
                                                  (void *)0x6);
                              __this_03 = (UIDialog *)0x0;
                              if (pUVar18 != (UIDialog *)0x0) {
                                UIDialog::SetButtonPosition
                                          (pUVar18,1,UVar21,(void *)auStack_11c._16_4_);
                                UVar21 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)auStack_11c,(int)ui,0,0,(void *)0x4);
                                pvStack_dc = (void *)auStack_11c._0_4_;
                                pvStack_d8 = (void *)auStack_11c._4_4_;
                                pAStack_d4 = (Anim *)auStack_11c._8_4_;
                                pFStack_d0 = (Frame *)auStack_11c._12_4_;
                                pUVar18 = *(UIDialog **)(iVar11 + 0x48);
                                UVar21.m_XMin = UnityEngine.Rect::get_x(UVar21,&pvStack_dc);
                                UVar21.m_YMin = (float)extraout_var_00._0_4_;
                                UVar21.m_Width = (float)extraout_var_00._4_4_;
                                UVar21.m_Height = (float)extraout_var_00._8_4_;
                                __this_04.m_XMin = UnityEngine.Rect::get_y(UVar21,&pvStack_dc);
                                __this_04.m_YMin = (float)extraout_var_01._0_4_;
                                __this_04.m_Width = (float)extraout_var_01._4_4_;
                                __this_04.m_Height = (float)extraout_var_01._8_4_;
                                __this_05.m_XMin =
                                     UnityEngine.Rect::get_width(__this_04,&pvStack_dc);
                                __this_05.m_YMin = (float)extraout_var_02._0_4_;
                                __this_05.m_Width = (float)extraout_var_02._4_4_;
                                __this_05.m_Height = (float)extraout_var_02._8_4_;
                                UnityEngine.Rect::get_height(__this_05,&pvStack_dc);
                                pUVar8 = (UserState *)0x0;
                                __this_03 = extraout_r0;
                                if (pUVar18 != (UIDialog *)0x0) {
                                  color._8_8_ = extraout_var_03._4_8_;
                                  color.g = x;
                                  color.r = x;
                                  UIDialog::SetTextShowRect
                                            (pUVar18,x,x,extraout_var_03._4_4_,extraout_var_03._8_4_
                                             ,method_00);
                                  __this_03 = (UIDialog *)PTR_DAT_0127ccd8;
                                  pUVar8 = *(UserState **)(iVar11 + 0x48);
                                  iVar19 = *(int *)PTR_DAT_0127ccd8;
                                  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar19 + 0x60) == 0)) {
                                    color.r = (float)func_0x00e97f1c();
                                    color.g = (float)extraout_var_04._0_4_;
                                    color.b = (float)extraout_var_04._4_4_;
                                    color.a = (float)extraout_var_04._8_4_;
                                    iVar19 = *(int *)__this_03;
                                  }
                                  if (pUVar8 != (UserState *)0x0) {
                                    __this_03 = (UIDialog *)0x0;
                                    UIDialog::SetText((UIDialog *)pUVar8,
                                                      *(System_String **)PTR_DAT_0127d408,
                                                      (System_String *)((ulonglong)uVar22 >> 0x20),
                                                      color,*(int *)(*(int *)(iVar19 + 0x50) + 0x154
                                                                    ),
                                                      *(void **)(*(int *)(iVar19 + 0x50) + 0x158));
                                    if (*(UIDialog **)(iVar11 + 0x48) != (UIDialog *)0x0) {
                                      UIDialog::SetBlock(*(UIDialog **)(iVar11 + 0x48),false,
                                                         (void *)0x0);
                                      uVar5 = *(undefined4 *)(iVar11 + 0x48);
                                      func_0x00e97d5c(&uStack_cc,0xf,iVar11);
                                      (*(code *)*puStack_c8)(uStack_cc,uVar5);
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
  iVar11 = func_0x00e899f0();
  uStack_13c = 0x1de3e3;
  pUStack_148 = __this_03;
  pUStack_144 = pUVar8;
  pppppiStack_140 = &ppppiStack_ac;
  if (cRam0141e340 == '\0') {
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4af);
    *(undefined4 *)PTR_DAT_0127f098 = uVar5;
    uVar5 = func_0x00e8f1d0(0x494);
    *(undefined4 *)PTR_DAT_0127f038 = uVar5;
    cRam0141e340 = '\x01';
  }
  uStack_154 = 0;
  uStack_14c = 0;
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
  pUVar8 = *(UserState **)(iVar11 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(aSStackY_760 + 0x80,(void *)0x0,(void *)0x0);
  __this_06.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
  __this_06.ticks._ticks._0_4_ = &uStack_154;
  __this_06.kind = 0;
  pSVar6 = System.DateTime::ToString(__this_06,format,in_stack_fffffea0);
  if (pUVar8 != (UserState *)0x0) {
    UserState::SetShowMovieDate(pUVar8,pSVar6,(void *)0x0);
    if (*(UserState **)(iVar11 + 0xc) != (UserState *)0x0) {
      UserState::AddShowMovieTime(*(UserState **)(iVar11 + 0xc),(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 != (GameApp *)0x0) {
        GameApp::Save(pGVar7,(void *)0x0);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void RefuelUI__Init (RefuelUI_o* __this, const MethodInfo* method);
// RVA 0x1dccd4

/* WARNING: Removing unreachable block (ram,0x0009110e) */
/* WARNING: Removing unreachable block (ram,0x00091248) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefuelUI::Init(RefuelUI *__this,void *method)

{
  byte bVar1;
  UITouchInner touch;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  char cVar8;
  IAPUI *pIVar9;
  bool bVar10;
  System_Collections_ArrayList *__this_00;
  UnityEngine_GUILayoutEntry *pUVar11;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UISliderIAP_UIIAPIcon *pUVar12;
  int iVar13;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 uVar14;
  Res2DManager *pRVar15;
  void *pvVar16;
  System_String *pSVar17;
  GameApp *pGVar18;
  UserState *pUVar19;
  int iVar20;
  IAPUI *pIVar21;
  NetworkManager *__this_01;
  GetMithrilPriceRequest *__this_02;
  UIControl *pUVar22;
  UIImage *pUVar23;
  UIClickButton *pUVar24;
  FrUIText *pFVar25;
  IAPUI *extraout_r0_09;
  undefined4 extraout_r0_10;
  IAPUI *extraout_r0_11;
  int *piVar26;
  UINumeric *pUVar27;
  IAPUI *extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  IAPUI *extraout_r0_15;
  UISliderIAP *pUVar28;
  NetLoadingUI *pNVar29;
  UIManager *__this_03;
  Shop *__this_04;
  undefined *extraout_r1;
  undefined *puVar30;
  UIControl *__this_05;
  uint extraout_r1_00;
  UnitUI *ui;
  void *method_00;
  void *method_01;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  int extraout_r2_01;
  void *method_02;
  void *method_03;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  int extraout_r3_02;
  UIBlock *pUVar31;
  undefined4 *puVar32;
  undefined4 uVar33;
  void *pvVar34;
  int iVar35;
  IAPUI *pIVar36;
  UIStateManager *pUVar37;
  undefined4 *puVar38;
  code *pcVar39;
  IAPUI *pIVar40;
  UISliderIAP_UIIAPIcon *pUVar41;
  IAPUI *unaff_r10;
  IAPUI *ui_00;
  IAPUI *pIVar42;
  IAPUI *unaff_r11;
  float value;
  float extraout_s0;
  float fVar43;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined8 uVar44;
  undefined1 auVar45 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_07 [12];
  undefined1 auVar46 [16];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_09 [12];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_10 [12];
  undefined1 auVar49 [16];
  undefined1 auVar55 [12];
  undefined1 extraout_var_11 [12];
  undefined1 auVar50 [16];
  UnityEngine_Rect UVar51;
  undefined1 extraout_var_12 [12];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  UnityEngine_Color color;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_20 [12];
  undefined1 auVar54 [16];
  undefined1 extraout_var_21 [12];
  float extraout_s4;
  float extraout_s4_00;
  float left;
  float width;
  float extraout_s5;
  float extraout_s5_00;
  float top;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float width_00;
  float width_01;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float fVar56;
  float extraout_s7_02;
  float extraout_s7_03;
  float height;
  float height_00;
  undefined4 uVar57;
  void *unaff_s16;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  UnityEngine_Rect in_q8;
  undefined8 uVar61;
  undefined8 uVar62;
  undefined4 uStack_61c;
  undefined4 *puStack_618;
  undefined8 uStack_614;
  undefined4 uStack_60c;
  UISliderIAP_UIIAPIcon *pUStack_608;
  int iStack_604;
  undefined4 *puStack_600;
  int iStack_5fc;
  undefined4 *******pppppppuStack_5f8;
  undefined4 uStack_5f4;
  UISliderIAP_UIIAPIcon *in_stack_fffffa10;
  undefined4 *method_04;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 *puStack_5a8;
  undefined4 uStack_5a4;
  undefined4 *puStack_5a0;
  UIPanelX *pUStack_59c;
  undefined1 auStack_598 [4];
  UISliderIAP_UIIAPIcon *pUStack_594;
  undefined *puStack_580;
  undefined *puStack_57c;
  undefined4 *******pppppppuStack_578;
  undefined *puStack_574;
  undefined1 *puStack_570;
  undefined4 uStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  UISliderIAP_UIIAPIcon *pUStack_558;
  undefined4 *puStack_554;
  UISliderIAP_UIIAPIcon *pUStack_550;
  undefined4 uStack_54c;
  UISliderIAP_UIIAPIcon *pUStack_548;
  undefined4 *puStack_544;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  UIImage *******pppppppUStack_4e8;
  undefined4 uStack_4e4;
  UISliderIAP_UIIAPIcon *pUStack_4e0;
  undefined4 *puStack_4dc;
  UISliderIAP_UIIAPIcon *pUStack_4d8;
  undefined4 uStack_4d4;
  UISliderIAP_UIIAPIcon *pUStack_4d0;
  int iStack_4cc;
  void *pvStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 *puStack_4b4;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined4 uStack_470;
  IAPUI *pIStack_46c;
  IAPUI *pIStack_468;
  int iStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  UIImage ******ppppppUStack_458;
  undefined4 uStack_454;
  undefined4 *puStack_450;
  undefined4 *puStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 *puStack_424;
  undefined4 uStack_420;
  undefined4 *puStack_41c;
  UIPanelX *pUStack_418;
  undefined1 auStack_414 [4];
  undefined4 uStack_410;
  undefined *puStack_3fc;
  undefined *puStack_3f8;
  UIImage ******ppppppUStack_3f4;
  undefined *puStack_3f0;
  undefined1 *puStack_3ec;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  UIImage *****pppppUStack_388;
  undefined4 uStack_384;
  undefined1 auStack_380 [12];
  undefined *puStack_374;
  IAPUI *pIStack_370;
  undefined4 *puStack_36c;
  undefined4 *puStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 *puStack_310;
  undefined4 uStack_30c;
  undefined4 *puStack_308;
  undefined4 uStack_304;
  undefined4 *puStack_300;
  undefined4 uStack_2fc;
  undefined4 *puStack_2f8;
  undefined4 uStack_2f4;
  undefined4 *puStack_2f0;
  undefined4 uStack_2ec;
  undefined4 *puStack_2e8;
  undefined4 uStack_2e4;
  undefined4 *puStack_2e0;
  UIPanelX *pUStack_2dc;
  undefined4 uStack_2d8;
  undefined1 auStack_2d4 [4];
  undefined4 *puStack_2d0;
  undefined *puStack_2bc;
  undefined *puStack_2b8;
  UIImage *****pppppUStack_2b4;
  undefined *puStack_2b0;
  undefined1 *puStack_2ac;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  UIImage ****ppppUStack_248;
  undefined4 uStack_244;
  UIImage ***pppUStack_240;
  undefined4 uStack_23c;
  UIImage **ppUStack_238;
  undefined4 uStack_234;
  uint uStack_1fc;
  undefined1 auStack_1f8 [32];
  undefined1 auStack_1d8 [32];
  void *pvStack_1b8;
  undefined1 auStack_1b4 [36];
  undefined1 auStack_190 [32];
  UnityEngine_Rect UStack_170;
  UnityEngine_Vector2 UStack_160;
  void *pvStack_158;
  int iStack_154;
  UnityEngine_Rect UStack_150;
  UnityEngine_Rect UStack_140;
  UnityEngine_Rect UStack_130;
  undefined1 auStack_120 [32];
  undefined1 auStack_100 [40];
  void *apvStack_d8 [4];
  UnityEngine_Vector2 UStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  void *pvStack_78;
  undefined4 *puStack_74;
  void *pvStack_70;
  UIImage *pUStack_20;
  void *pvStack_1c;
  
  if (cRam0141e57c == '\0') {
    uVar14 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar14;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    cRam0141e57c = '\x01';
  }
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar16 = (void *)0x0;
  if (pRVar15 != (Res2DManager *)0x0) {
    pvVar16 = pRVar15->vUI;
  }
  if (pRVar15 != (Res2DManager *)0x0 && pvVar16 != (void *)0x0) {
    if (*(uint *)((int)pvVar16 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auVar3._8_8_ = 0;
    auVar3._0_8_ = in_q8._8_8_;
    in_q8 = (UnityEngine_Rect)(auVar3 << 0x40);
    __this->energy = 0;
    __this->cash = 0;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar17 = System.Convert::ToString((void *)0x0,0,(void *)0x0);
    __this->strEnergy = pSVar17;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar18 != (GameApp *)0x0) &&
       (pUVar19 = GameApp::GetUserState(pGVar18,(void *)0x0), pUVar19 != (UserState *)0x0)) {
      iVar20 = UserState::GetCash(pUVar19,(void *)0x0);
      in_q8._0_8_ = CONCAT44(iVar20,iVar20);
      unaff_s16 = (void *)0x43c80000;
      uVar44 = FixedToFP(in_q8._0_8_,0,0,0,0x20);
      __this->energyFactor = (float)uVar44 / 400.0;
      pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar18 != (GameApp *)0x0) &&
         (pUVar19 = GameApp::GetUserState(pGVar18,(void *)0x0), pUVar19 != (UserState *)0x0)) {
        iVar20 = UserState::GetCash(pUVar19,(void *)0x0);
        FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
        return;
      }
    }
  }
  func_0x00e899f0();
  pIVar21 = (IAPUI *)~extraout_r1_00;
  pvStack_1c = (void *)0x1e0e01;
  pvStack_70 = unaff_s16;
  pUStack_20 = (UIImage *)((int)register0x00000054 + -8);
  if (cRam0141e384 == '\0') {
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0x39e);
    *(undefined4 *)PTR_DAT_0127edb4 = uVar14;
    uVar14 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar14;
    uVar14 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar14;
    uVar14 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar14;
    uVar14 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar14;
    uVar14 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar14;
    uVar14 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar14;
    uVar14 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar14;
    uVar14 = func_0x00e8e7f8(0x39f);
    *(undefined4 *)PTR_DAT_0127ef70 = uVar14;
    uVar14 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar14;
    uVar14 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar14;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    uVar14 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar14;
    uVar14 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar14;
    uVar14 = func_0x00e8e7f8(0x39c);
    *(undefined4 *)PTR_DAT_0127efc0 = uVar14;
    uVar14 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar14;
    uVar14 = func_0x00e8e7f8(0x2b9);
    *(undefined4 *)PTR_DAT_0127e3c0 = uVar14;
    uVar14 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar14;
    uVar14 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar14;
    uVar14 = func_0x00e8f1d0(0x426);
    *(undefined4 *)PTR_DAT_0127ea08 = uVar14;
    uVar14 = func_0x00e8f1d0(0x4c4);
    *(undefined4 *)PTR_DAT_0127f0ec = uVar14;
    uVar14 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar14;
    uVar14 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar14;
    uVar14 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar14;
    uVar14 = func_0x00e8f1d0(0x4c5);
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar14;
    uVar14 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar14;
    uVar14 = func_0x00e8f1d0(0x4b3);
    cRam0141e384 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar14;
  }
  puVar30 = PTR_DAT_0127cb14;
  auVar58 = (undefined1  [16])0x0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  UStack_c8.x = 0.0;
  UStack_c8.y = 0.0;
  uStack_c0._0_4_ = (void *)0x0;
  uStack_c0._4_4_ = 0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pIVar40 = pIVar21;
  if (pGVar18 == (GameApp *)0x0) {
LAB_001e21da:
    func_0x00e899f0();
  }
  else {
    __this_01 = GameApp::GetNetworkManagerIAP(pGVar18,(void *)0x0);
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar18 == (GameApp *)0x0) goto LAB_001e21da;
    unaff_r10 = (IAPUI *)0x0;
    bVar10 = GameApp::IsConnectedToInternet(pGVar18,(void *)0x0);
    if (bVar10 && __this_01 == (NetworkManager *)0x0) {
      iVar20 = *(int *)puVar30;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar18 != (GameApp *)0x0) {
        __this_01 = GameApp::CreateNetworkIAP
                              (pGVar18,*(System_String **)PTR_DAT_0127ea08,0x1f9f,(void *)0x0);
        __this_02 = (GetMithrilPriceRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb4);
        GetMithrilPriceRequest::_ctor(__this_02,(void *)0x0);
        if (__this_01 != (NetworkManager *)0x0) {
          NetworkManager::SendRequest(__this_01,__this_02,(void *)0x0);
          UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0ec,(void *)0x0);
          goto LAB_001e11a0;
        }
      }
      goto LAB_001e21da;
    }
LAB_001e11a0:
    pIVar21->m_bGotMithril = false;
    puVar5 = PTR_DAT_0127e7d4;
    iVar20 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar5;
    }
    *(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x1c) = 0;
    pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar15 != (Res2DManager *)0x0) {
      __this_01 = pRVar15->vUI;
    }
    unaff_r11 = (IAPUI *)puVar5;
    if (pRVar15 == (Res2DManager *)0x0 || __this_01 == (NetworkManager *)0x0) goto LAB_001e21da;
    if (__this_01->strIP < (void *)0x16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui_00 = *(IAPUI **)((int)&__this_01[1].lastTime.ticks._ticks + 1);
    pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar15 != (Res2DManager *)0x0) {
      __this_01 = pRVar15->vUI;
    }
    unaff_r10 = ui_00;
    if (pRVar15 == (Res2DManager *)0x0 || __this_01 == (NetworkManager *)0x0) goto LAB_001e21da;
    if (__this_01->strIP < (void *)0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = *(UnitUI **)((int)&__this_01[1].port + 1);
    pIVar21->curTag = 0;
    pUVar22 = (UIControl *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
    auVar49._12_4_ = 0;
    auVar49._0_12_ = extraout_var_10;
    auVar49 = auVar49 << 0x20;
    UIBlock::_ctor(pUVar22,(void *)0x0);
    auVar55 = auVar49._4_12_;
    pIVar21->m_block = (UIBlock *)pUVar22;
    puVar4 = PTR_DAT_0127ccd8;
    iVar20 = *(int *)PTR_DAT_0127ccd8;
    fVar43 = extraout_s6_02;
    fVar56 = extraout_s7_02;
    left = extraout_s4;
    top = extraout_s5;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar4;
      fVar43 = extraout_s6_03;
      fVar56 = extraout_s7_03;
      auVar55 = extraout_var_11;
      left = extraout_s4_00;
      top = extraout_s5_00;
    }
    auVar50._0_4_ = *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0xc);
    auVar50._4_12_ = auVar55;
    apvStack_d8._0_8_ = auVar58._0_8_;
    apvStack_d8._8_8_ = auVar58._8_8_;
    UVar51._0_8_ = auVar50._0_8_;
    UVar51._8_8_ = auVar55._4_8_;
    UnityEngine.Rect::_ctor(UVar51,left,top,fVar43,fVar56,apvStack_d8);
    if (pUVar22 == (UIControl *)0x0) goto LAB_001e21da;
    UIControl::set_Rect(pUVar22,UVar51,apvStack_d8[0]);
    pUVar31 = pIVar21->m_block;
    func_0x00e97d5c(&pvStack_78,0xf,pIVar21);
    (*(code *)*puStack_74)(pvStack_78,pUVar31);
    puVar6 = PTR_DAT_0127d3a0;
    pUVar23 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(pUVar23,(void *)0x0);
    pIVar21->shadowImg = pUVar23;
    if (pUVar23 == (UIImage *)0x0) goto LAB_001e21da;
    UIImage::AddObject(pUVar23,(UnitUI *)ui_00,0,0,(void *)0x0);
    pUVar23 = pIVar21->shadowImg;
    if (pUVar23 == (UIImage *)0x0) goto LAB_001e21da;
    UVar51 = UIImage::GetObjectRect((UIImage *)(auStack_100 + 0x18),pUVar23);
    UIImage::set_Rect(pUVar23,UVar51,(void *)auStack_100._24_4_);
    pUVar23 = pIVar21->shadowImg;
    auStack_100._20_4_ = (void *)0x0;
    auStack_100._16_4_ = (void *)0x0;
    UnityEngine.Vector2::_ctor(UVar51._0_8_,UVar51.m_Width,UVar51.m_Height,auStack_100 + 0x10);
    if (pUVar23 == (UIImage *)0x0) goto LAB_001e21da;
    UIImage::SetSize(pUVar23,UVar51._0_8_,(void *)auStack_100._16_4_);
    pUVar23 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar6);
    UIImage::_ctor(pUVar23,(void *)0x0);
    pIVar21->IAPImg = pUVar23;
    if (pUVar23 == (UIImage *)0x0) goto LAB_001e21da;
    UIImage::AddObject(pUVar23,(UnitUI *)ui_00,0,(void *)**(undefined4 **)(*(int *)puVar5 + 0x50),
                       (void *)0x0);
    pUVar23 = pIVar21->IAPImg;
    if (pUVar23 == (UIImage *)0x0) goto LAB_001e21da;
    UVar51 = UIImage::GetObjectRect((UIImage *)auStack_100,pUVar23);
    UIImage::set_Rect(pUVar23,UVar51,(void *)auStack_100._0_4_);
    puVar7 = PTR_DAT_0127d890;
    pUVar24 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
    UIClickButton::_ctor(pUVar24,(void *)0x0);
    pIVar21->backBtn = pUVar24;
    if (pUVar24 == (UIClickButton *)0x0) goto LAB_001e21da;
    UIButtonBase::AddObject
              ((UIButtonBase *)pUVar24,0,(UnitUI *)ui_00,0,
               *(void **)(*(int *)(*(int *)puVar5 + 0x50) + 0x10),(void *)0x0);
    if (pIVar21->backBtn == (UIClickButton *)0x0) goto LAB_001e21da;
    UIButtonBase::AddObject
              ((UIButtonBase *)pIVar21->backBtn,1,(UnitUI *)ui_00,0,
               *(void **)(*(int *)(*(int *)puVar5 + 0x50) + 0x14),(void *)0x0);
    pUVar24 = pIVar21->backBtn;
    if (pUVar24 == (UIClickButton *)0x0) goto LAB_001e21da;
    UVar51 = UIButtonBase::GetObjectRect
                       ((UIButtonBase *)(auStack_120 + 0x10),(int)pUVar24,(void *)0x0);
    UIClickButton::set_Rect(pUVar24,UVar51,(void *)auStack_120._16_4_);
    pUVar24 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar7);
    UIClickButton::_ctor(pUVar24,(void *)0x0);
    pIVar21->restoreBtn = pUVar24;
    if (pUVar24 == (UIClickButton *)0x0) goto LAB_001e21da;
    UIButtonBase::AddObject((UIButtonBase *)pUVar24,0,(UnitUI *)ui_00,0,0x1a,(void *)0x0);
    if (pIVar21->restoreBtn == (UIClickButton *)0x0) goto LAB_001e21da;
    UIButtonBase::AddObject
              ((UIButtonBase *)pIVar21->restoreBtn,1,(UnitUI *)ui_00,0,0x19,(void *)0x0);
    pUVar24 = pIVar21->restoreBtn;
    if (pUVar24 == (UIClickButton *)0x0) goto LAB_001e21da;
    UVar51 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_120,(int)pUVar24,(void *)0x0);
    UIClickButton::set_Rect(pUVar24,UVar51,(void *)auStack_120._0_4_);
    pSVar17 = UIConstant::GetMessage((void *)0x0,0x2c,(void *)0x0);
    if (pSVar17 == (System_String *)0x0) goto LAB_001e21da;
    unaff_r11 = (IAPUI *)System.String::Replace
                                   (pSVar17,*(System_String **)PTR_DAT_0127f0c8,
                                    *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    pFVar25 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
    auVar52._12_4_ = 0;
    auVar52._0_12_ = extraout_var_12;
    auVar52 = auVar52 << 0x20;
    FrUIText::_ctor(pFVar25,(void *)0x0);
    pIVar21->tipsTxt = pFVar25;
    if (pFVar25 == (FrUIText *)0x0) goto LAB_001e21da;
    FrUIText::set_AlignStyle(pFVar25,0,(void *)0x0);
    unaff_r10 = (IAPUI *)0x0;
    if (pIVar21->tipsTxt == (FrUIText *)0x0) goto LAB_001e21da;
    unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xc3160000);
    auVar53._4_12_ = auVar52._4_12_;
    auVar53._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 8);
    color._8_8_ = auVar52._8_8_;
    color._0_8_ = FloatVectorAdd(auVar53._0_8_,unaff_d10,2);
    FrUIText::Set(pIVar21->tipsTxt,*(System_String **)PTR_DAT_0127f07c,(System_String *)unaff_r11,
                  color,width,*(void **)(*(int *)(*(int *)puVar4 + 0x50) + 0x174));
    if (pIVar21->backBtn == (UIClickButton *)0x0) goto LAB_001e21da;
    pFVar25 = pIVar21->tipsTxt;
    UVar51 = UIClickButton::get_Rect((UIClickButton *)&UStack_130,pIVar21->backBtn);
    uStack_98 = UStack_130._0_8_;
    uStack_90 = UStack_130._8_8_;
    UnityEngine.Rect::get_x(UVar51,&uStack_98);
    unaff_r10 = extraout_r0_09;
    in_q8 = UStack_130;
    if (pIVar21->backBtn == (UIClickButton *)0x0) goto LAB_001e21da;
    UVar51 = UIClickButton::get_Rect((UIClickButton *)&UStack_140,pIVar21->backBtn);
    uStack_a8 = UStack_140._0_8_;
    uStack_a0 = UStack_140._8_8_;
    UnityEngine.Rect::get_width(UVar51,&uStack_a8);
    unaff_r10 = extraout_r0_09;
    in_q8 = UStack_140;
    if (pIVar21->backBtn == (UIClickButton *)0x0) goto LAB_001e21da;
    UVar51 = UIClickButton::get_Rect((UIClickButton *)&UStack_150,pIVar21->backBtn);
    uStack_b8 = UStack_150._0_8_;
    uStack_b0 = UStack_150._8_8_;
    UnityEngine.Rect::get_y(UVar51,&uStack_b8);
    unaff_r10 = extraout_r0_09;
    unaff_r11 = pIVar21;
    in_q8 = UStack_150;
    if (pIVar21->backBtn == (UIClickButton *)0x0) goto LAB_001e21da;
    unaff_d14 = CONCAT44(extraout_r0_10,extraout_r0_10);
    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                         *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 8));
    UVar51 = UIClickButton::get_Rect((UIClickButton *)&UStack_160,pIVar21->backBtn);
    uVar44 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),unaff_d14,2);
    in_q8._8_8_ = UStack_150._8_8_;
    in_q8.m_XMin = 20.0;
    in_q8.m_YMin = 20.0;
    unaff_d10 = FloatVectorAdd(unaff_d11,unaff_d10,2);
    UStack_c8 = UStack_160;
    uStack_c0._0_4_ = pvStack_158;
    uStack_c0._4_4_ = iStack_154;
    unaff_d12 = FloatVectorAdd(uVar44,0x41a0000041a00000,2);
    __this_15.m_XMin = UnityEngine.Rect::get_height(UVar51,&UStack_c8);
    __this_15.m_YMin = (float)extraout_var_13._0_4_;
    __this_15.m_Width = (float)extraout_var_13._4_4_;
    __this_15.m_Height = (float)extraout_var_13._8_4_;
    UStack_170._0_8_ = auVar58._0_8_;
    UStack_170._8_8_ = auVar58._8_8_;
    UnityEngine.Rect::_ctor
              (__this_15,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),width_00,height,
               &UStack_170);
    unaff_r10 = extraout_r0_11;
    if (pFVar25 == (FrUIText *)0x0) goto LAB_001e21da;
    FrUIText::set_Rect(pFVar25,__this_15,(void *)UStack_170.m_XMin);
    IAPUI::IniIAPList(pIVar21,method_00);
    pUVar23 = pIVar21->shadowImg;
    func_0x00e97d5c(&pvStack_78,0xf,pIVar21);
    (*(code *)*puStack_74)(pvStack_78,pUVar23);
    pUVar23 = pIVar21->IAPImg;
    func_0x00e97d5c(&pvStack_78,0xf,pIVar21);
    (*(code *)*puStack_74)(pvStack_78,pUVar23);
    pUVar24 = pIVar21->backBtn;
    func_0x00e97d5c(&pvStack_78,0xf,pIVar21);
    (*(code *)*puStack_74)(pvStack_78,pUVar24);
    pFVar25 = pIVar21->tipsTxt;
    func_0x00e97d5c(&pvStack_78,0xf,pIVar21);
    (*(code *)*puStack_74)(pvStack_78,pFVar25);
    pUVar24 = pIVar21->restoreBtn;
    func_0x00e97d5c(&pvStack_78,0xf,pIVar21);
    (*(code *)*puStack_74)(pvStack_78,pUVar24);
    puVar4 = PTR_DAT_0127cb44;
    iVar20 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar4;
    }
    uVar14 = *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x88);
    uVar33 = *(undefined4 *)PTR_DAT_0127ef70;
    func_0x00e87108(uVar33);
    piVar26 = (int *)func_0x00e860a0(uVar33,uVar14);
    pIVar21->categoryTxtBtn = piVar26;
    pUVar24 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar7);
    UIClickButton::_ctor(pUVar24,(void *)0x0);
    unaff_r10 = ui_00;
    if (piVar26 == (int *)0x0) goto LAB_001e21da;
    if (piVar26[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pUVar24 == (UIClickButton *)0x0) ||
       (iVar20 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),pUVar24->klass), iVar20 != 0)) {
      piVar26[4] = (int)pUVar24;
      pvVar16 = pIVar21->categoryTxtBtn;
      pIVar42 = ui_00;
      if (pvVar16 != (void *)0x0) {
        if (*(int *)((int)pvVar16 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(UIButtonBase **)((int)pvVar16 + 0x10) != (UIButtonBase *)0x0) {
          UIButtonBase::AddObject
                    (*(UIButtonBase **)((int)pvVar16 + 0x10),0,(UnitUI *)ui_00,0,
                     *(void **)(*(int *)(*(int *)puVar5 + 0x50) + 4),(void *)0x0);
          pvVar16 = pIVar21->categoryTxtBtn;
          if (pvVar16 != (void *)0x0) {
            if (*(int *)((int)pvVar16 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(UIButtonBase **)((int)pvVar16 + 0x10) != (UIButtonBase *)0x0) {
              UIButtonBase::AddObject
                        (*(UIButtonBase **)((int)pvVar16 + 0x10),1,(UnitUI *)ui_00,0,
                         *(void **)(*(int *)(*(int *)puVar5 + 0x50) + 4),(void *)0x0);
              pvVar16 = pIVar21->categoryTxtBtn;
              if (pvVar16 != (void *)0x0) {
                pvVar34 = pvVar16;
                if (*(int *)((int)pvVar16 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar34 = pIVar21->categoryTxtBtn;
                  if (pvVar34 == (void *)0x0) goto LAB_001e21d2;
                }
                pIVar40 = *(IAPUI **)(*(int *)(*(int *)puVar4 + 0x50) + 0x94);
                if (*(IAPUI **)((int)pvVar34 + 0xc) <= pIVar40) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar20 = *(int *)((int)pvVar34 + (int)pIVar40 * 4 + 0x10);
                if (iVar20 != 0) {
                  UVar51 = UIButtonBase::GetObjectRect
                                     ((UIButtonBase *)(auStack_190 + 0x10),iVar20,(void *)0x0);
                  if (*(UIClickButton **)((int)pvVar16 + 0x10) != (UIClickButton *)0x0) {
                    UIClickButton::set_Rect
                              (*(UIClickButton **)((int)pvVar16 + 0x10),UVar51,
                               (void *)auStack_190._16_4_);
                    pvVar16 = pIVar21->categoryTxtBtn;
                    if (pvVar16 != (void *)0x0) {
                      if (*(int *)((int)pvVar16 + 0xc) == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      uVar14 = *(undefined4 *)((int)pvVar16 + 0x10);
                      func_0x00e97d5c(&pvStack_78,0xf,pIVar21);
                      (*(code *)*puStack_74)(pvStack_78,uVar14);
                      piVar26 = pIVar21->categoryTxtBtn;
                      pUVar24 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar7);
                      UIClickButton::_ctor(pUVar24,(void *)0x0);
                      if (piVar26 != (int *)0x0) {
                        if ((uint)piVar26[3] < 2) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((pUVar24 != (UIClickButton *)0x0) &&
                           (iVar20 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),pUVar24->klass
                                                    ), iVar20 == 0)) goto LAB_001e21de;
                        piVar26[5] = (int)pUVar24;
                        pvVar16 = pIVar21->categoryTxtBtn;
                        if (pvVar16 != (void *)0x0) {
                          if (*(uint *)((int)pvVar16 + 0xc) < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if (*(UIButtonBase **)((int)pvVar16 + 0x14) != (UIButtonBase *)0x0) {
                            UIButtonBase::AddObject
                                      (*(UIButtonBase **)((int)pvVar16 + 0x14),0,(UnitUI *)ui_00,0,
                                       *(void **)(*(int *)(*(int *)puVar5 + 0x50) + 8),(void *)0x0);
                            pvVar16 = pIVar21->categoryTxtBtn;
                            if (pvVar16 != (void *)0x0) {
                              if (*(uint *)((int)pvVar16 + 0xc) < 2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              if (*(UIButtonBase **)((int)pvVar16 + 0x14) != (UIButtonBase *)0x0) {
                                UIButtonBase::AddObject
                                          (*(UIButtonBase **)((int)pvVar16 + 0x14),1,(UnitUI *)ui_00
                                           ,0,*(void **)(*(int *)(*(int *)puVar5 + 0x50) + 8),
                                           (void *)0x0);
                                pvVar16 = pIVar21->categoryTxtBtn;
                                if (pvVar16 != (void *)0x0) {
                                  pvVar34 = pvVar16;
                                  if (*(uint *)((int)pvVar16 + 0xc) < 2) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                    pvVar34 = pIVar21->categoryTxtBtn;
                                    if (pvVar34 == (void *)0x0) goto LAB_001e21d2;
                                  }
                                  pIVar40 = *(IAPUI **)(*(int *)(*(int *)puVar4 + 0x50) + 0x98);
                                  if (*(IAPUI **)((int)pvVar34 + 0xc) <= pIVar40) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  iVar20 = *(int *)((int)pvVar34 + (int)pIVar40 * 4 + 0x10);
                                  if (iVar20 != 0) {
                                    UVar51 = UIButtonBase::GetObjectRect
                                                       ((UIButtonBase *)auStack_190,iVar20,
                                                        (void *)0x0);
                                    if (*(UIClickButton **)((int)pvVar16 + 0x14) !=
                                        (UIClickButton *)0x0) {
                                      UIClickButton::set_Rect
                                                (*(UIClickButton **)((int)pvVar16 + 0x14),UVar51,
                                                 (void *)auStack_190._0_4_);
                                      pvVar16 = pIVar21->categoryTxtBtn;
                                      if (pvVar16 != (void *)0x0) {
                                        if (*(uint *)((int)pvVar16 + 0xc) < 2) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        uVar14 = *(undefined4 *)((int)pvVar16 + 0x14);
                                        func_0x00e97d5c(&pvStack_78,0xf,pIVar21);
                                        (*(code *)*puStack_74)(pvStack_78,uVar14);
                                        pUVar23 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar6);
                                        UIImage::_ctor(pUVar23,(void *)0x0);
                                        pIVar21->selectCategoryImg = pUVar23;
                                        if (pUVar23 != (UIImage *)0x0) {
                                          UIImage::AddObject(pUVar23,(UnitUI *)ui_00,0,
                                                             (uint)*(byte *)(*(int *)(*(int *)puVar5
                                                                                     + 0x50) + 0xc),
                                                             (void *)0x0);
                                          pvVar16 = pIVar21->categoryTxtBtn;
                                          if (pvVar16 != (void *)0x0) {
                                            pUVar23 = pIVar21->selectCategoryImg;
                                            pIVar40 = (IAPUI *)(uint)pIVar21->curTag;
                                            if (*(IAPUI **)((int)pvVar16 + 0xc) <= pIVar40) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                            }
                                            pvVar16 = *(void **)((int)pvVar16 +
                                                                (int)pIVar40 * 4 + 0x10);
                                            if ((pvVar16 != (void *)0x0) &&
                                               (UVar51 = UIClickButton::get_Rect
                                                                   ((UIClickButton *)
                                                                    (auStack_1b4 + 0x14),pvVar16),
                                               pUVar23 != (UIImage *)0x0)) {
                                              UIImage::set_Rect(pUVar23,UVar51,
                                                                (void *)auStack_1b4._20_4_);
                                              pUVar23 = pIVar21->selectCategoryImg;
                                              func_0x00e97d5c(&pvStack_78,0xf,pIVar21);
                                              (*(code *)*puStack_74)(pvStack_78,pUVar23);
                                              puVar5 = PTR_DAT_0127d3ac;
                                              pUVar27 = (UINumeric *)
                                                        func_0x00e919f4(*(undefined4 *)
                                                                         PTR_DAT_0127d3ac);
                                              fVar43 = extraout_s0;
                                              UINumeric::_ctor(pUVar27,(void *)0x0);
                                              pIVar21->mithrilNum = pUVar27;
                                              iVar20 = *(int *)puVar30;
                                              if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                                                 (*(int *)(iVar20 + 0x60) == 0)) {
                                                fVar43 = (float)func_0x00e97f1c();
                                              }
                                              pGVar18 = GameApp::GetInstance
                                                                  ((void *)0x0,(void *)0x0);
                                              if ((pGVar18 != (GameApp *)0x0) &&
                                                 (pUVar19 = GameApp::GetUserState
                                                                      (pGVar18,(void *)0x0),
                                                 pUVar19 != (UserState *)0x0)) {
                                                pvVar16 = (void *)UserState::GetMithril
                                                                            (pUVar19,(void *)0x0);
                                                pIVar40 = pIVar21;
                                                if (pIVar21->mithrilNum != (UINumeric *)0x0) {
                                                  UINumeric::set_AlignStyle
                                                            (pIVar21->mithrilNum,2,(void *)0x0);
                                                  if (pIVar21->mithrilNum != (UINumeric *)0x0) {
                                                    UINumeric::set_SpacingOffsetX
                                                              (pIVar21->mithrilNum,fVar43,
                                                               (void *)0xc1000000);
                                                    puVar30 = PTR_DAT_0127c318;
                                                    pUVar27 = pIVar21->mithrilNum;
                                                    auStack_1b4._16_4_ = pvVar16;
                                                    pvVar16 = (void *)func_0x00e91990(*(undefined4 *
                                                                                       )
                                                  PTR_DAT_0127c318,auStack_1b4 + 0x10);
                                                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) &
                                                       1) != 0) &&
                                                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0
                                                     )) {
                                                    func_0x00e97f1c();
                                                  }
                                                  puVar7 = PTR_DAT_0127f0ac;
                                                  pSVar17 = System.String::Format
                                                                      ((void *)0x0,
                                                                       *(System_String **)
                                                                        PTR_DAT_0127f0ac,pvVar16,
                                                                       (void *)0x0);
                                                  pSVar17 = System.String::Concat
                                                                      ((void *)0x0,
                                                                       *(System_String **)
                                                                        PTR_DAT_0127f0f0,pSVar17,
                                                                       (void *)0x0);
                                                  pIVar40 = (IAPUI *)0x0;
                                                  if ((pUVar27 != (UINumeric *)0x0) &&
                                                     (UINumeric::SetNumeric
                                                                (pUVar27,ui,1,pSVar17,(void *)0x0),
                                                     ui_00 != (IAPUI *)0x0)) {
                                                    pUVar27 = pIVar21->mithrilNum;
                                                    UVar51 = UnitUI::GetModulePositionRect
                                                                       ((UnitUI *)auStack_1b4,
                                                                        (int)ui_00,0,0,(void *)0xe);
                                                    pIVar40 = pIVar21;
                                                    if (pUVar27 != (UINumeric *)0x0) {
                                                      UINumeric::set_Rect(pUVar27,UVar51,
                                                                          (void *)auStack_1b4._0_4_)
                                                      ;
                                                      pUVar27 = pIVar21->mithrilNum;
                                                      func_0x00e97d5c(&pvStack_78,0xf,pIVar21);
                                                      (*(code *)*puStack_74)(pvStack_78,pUVar27);
                                                      pUVar27 = (UINumeric *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 puVar5);
                                                      fVar43 = extraout_s0_00;
                                                      UINumeric::_ctor(pUVar27,(void *)0x0);
                                                      pIVar21->cashNum = pUVar27;
                                                      pGVar18 = GameApp::GetInstance
                                                                          ((void *)0x0,(void *)0x0);
                                                      if ((pGVar18 != (GameApp *)0x0) &&
                                                         (pUVar19 = GameApp::GetUserState
                                                                              (pGVar18,(void *)0x0),
                                                         pUVar19 != (UserState *)0x0)) {
                                                        pvVar16 = (void *)UserState::GetCash(pUVar19
                                                  ,(void *)0x0);
                                                  if (pIVar21->cashNum != (UINumeric *)0x0) {
                                                    UINumeric::set_AlignStyle
                                                              (pIVar21->cashNum,0,(void *)0x0);
                                                    unaff_r11 = ui_00;
                                                    if (pIVar21->cashNum != (UINumeric *)0x0) {
                                                      UINumeric::set_SpacingOffsetX
                                                                (pIVar21->cashNum,fVar43,
                                                                 (void *)0xc1000000);
                                                      pUVar27 = pIVar21->cashNum;
                                                      pvStack_1b8 = pvVar16;
                                                      pvVar16 = (void *)func_0x00e91990(*(undefined4
                                                                                          *)puVar30,
                                                                                        &pvStack_1b8
                                                                                       );
                                                      pSVar17 = System.String::Format
                                                                          ((void *)0x0,
                                                                           *(System_String **)puVar7
                                                                           ,pvVar16,(void *)0x0);
                                                      pSVar17 = System.String::Concat
                                                                          ((void *)0x0,
                                                                           *(System_String **)
                                                                            PTR_DAT_0127f0a8,pSVar17
                                                                           ,(void *)0x0);
                                                      pIVar42 = (IAPUI *)0x0;
                                                      if (pUVar27 != (UINumeric *)0x0) {
                                                        UINumeric::SetNumeric
                                                                  (pUVar27,ui,1,pSVar17,(void *)0x0)
                                                        ;
                                                        pUVar27 = pIVar21->cashNum;
                                                        UVar51 = UnitUI::GetModulePositionRect
                                                                           ((UnitUI *)
                                                                            (auStack_1d8 + 0x10),
                                                                            (int)ui_00,0,0,
                                                                            (void *)0xf);
                                                        pIVar42 = (IAPUI *)0xf;
                                                        if (pUVar27 != (UINumeric *)0x0) {
                                                          UINumeric::set_Rect(pUVar27,UVar51,
                                                                              (void *)auStack_1d8.
                                                                                      _16_4_);
                                                          pUVar27 = pIVar21->cashNum;
                                                          func_0x00e97d5c(&pvStack_78,0xf,pIVar21);
                                                          (*(code *)*puStack_74)(pvStack_78,pUVar27)
                                                          ;
                                                          pIVar42 = pIVar21;
                                                          unaff_r11 = (IAPUI *)0x0;
                                                          if (pIVar21->pageNavImg != (void *)0x0) {
                                                            func_0x00e97d5c(&pvStack_78,0x17);
                                                            (*(code *)*puStack_74)(pvStack_78);
                                                            pvVar16 = (void *)func_0x00e919f4(*(
                                                  undefined4 *)PTR_DAT_0127ee28);
                                                  System.Collections.Generic.List<Cookie>::_ctor
                                                            (pvVar16,*(void **)PTR_DAT_0127ee08);
                                                  pIVar21->pageNavImg = pvVar16;
                                                  puVar5 = PTR_DAT_0127d324;
                                                  puVar30 = PTR_DAT_0127d2e4;
                                                  unaff_d10 = 0x3f0000003f000000;
                                                  unaff_d12 = 0xbf000000bf000000;
                                                  unaff_d14 = 0x4200000042000000;
                                                  uStack_1fc = 0;
                                                  while( true ) {
                                                    iVar20 = *(int *)puVar4;
                                                    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar20 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar20 = *(int *)puVar4;
                                                    }
                                                    if (*(int *)(*(int *)(iVar20 + 0x50) + 0x88) <=
                                                        (int)uStack_1fc) break;
                                                    UVar51 = UnitUI::GetModulePositionRect
                                                                       ((UnitUI *)auStack_1d8,
                                                                        (int)ui_00,0,0,(void *)0x11)
                                                    ;
                                                    uStack_88 = auStack_1d8._0_8_;
                                                    uStack_80 = auStack_1d8._8_8_;
                                                    in_q8 = (UnityEngine_Rect)auStack_1d8._0_16_;
                                                    __this_16.m_XMin =
                                                         UnityEngine.Rect::get_x(UVar51,&uStack_88);
                                                    __this_16.m_YMin = (float)extraout_var_14._0_4_;
                                                    __this_16.m_Width = (float)extraout_var_14._4_4_
                                                    ;
                                                    __this_16.m_Height =
                                                         (float)extraout_var_14._8_4_;
                                                    UnityEngine.Rect::get_width
                                                              (__this_16,&uStack_88);
                                                    iVar20 = *(int *)puVar4;
                                                    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar20 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar20 = *(int *)puVar4;
                                                    }
                                                    iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x9c
                                                                     );
                                                    pIVar40 = extraout_r0_12;
                                                    pIVar42 = pIVar21;
                                                    unaff_r11 = (IAPUI *)0x0;
                                                    if (iVar20 == 0) goto LAB_001e21d2;
                                                    unaff_d13 = CONCAT44(extraout_r0_13,
                                                                         extraout_r0_13);
                                                    if (*(uint *)(iVar20 + 0xc) <= uStack_1fc) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    iVar20 = *(int *)(iVar20 + uStack_1fc * 4 + 0x10
                                                                     );
                                                    pvVar16 = (void *)func_0x00e919f4(*(undefined4 *
                                                                                       )puVar5);
                                                    System.Collections.Generic.List<Cookie>::_ctor
                                                              (pvVar16,*(void **)puVar30);
                                                    uVar61 = FloatVectorMult(unaff_d13,
                                                                             0x3f0000003f000000,2,
                                                                             0x20);
                                                    iVar20 = iVar20 * 0x20 + -0x20;
                                                    iVar35 = -1;
                                                    uVar44 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0
                                                                       ,0x20);
                                                    uVar61 = FloatVectorAdd(CONCAT44(extraout_r0_12,
                                                                                     extraout_r0_12)
                                                                            ,uVar61,2);
                                                    in_q8._0_8_ = FloatVectorMult(uVar44,
                                                  0x3f0000003f000000,2,0x20);
                                                  unaff_d11 = FloatVectorSub(uVar61,in_q8._0_8_,2,
                                                                             0x20);
                                                  while( true ) {
                                                    unaff_r11 = (IAPUI *)0x0;
                                                    iVar20 = *(int *)puVar4;
                                                    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar20 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar20 = *(int *)puVar4;
                                                    }
                                                    iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x9c
                                                                     );
                                                    pIVar40 = ui_00;
                                                    pIVar42 = pIVar21;
                                                    if (iVar20 == 0) goto LAB_001e21d2;
                                                    if (*(uint *)(iVar20 + 0xc) <= uStack_1fc) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    iVar35 = iVar35 + 1;
                                                    if (*(int *)(iVar20 + uStack_1fc * 4 + 0x10) <=
                                                        iVar35) break;
                                                    pUVar23 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar6)
                                                    ;
                                                    __this_17.m_YMin = (float)extraout_var_15._0_4_;
                                                    __this_17.m_Width = (float)extraout_var_15._4_4_
                                                    ;
                                                    __this_17.m_Height =
                                                         (float)extraout_var_15._8_4_;
                                                    __this_17.m_XMin = extraout_s0_01;
                                                    UIImage::_ctor(pUVar23,(void *)0x0);
                                                    if (pUVar23 == (UIImage *)0x0)
                                                    goto LAB_001e21d2;
                                                    UIImage::AddObject(pUVar23,(UnitUI *)ui_00,0,
                                                                       0x11,(void *)0x0);
                                                    __this_18.m_XMin =
                                                         UnityEngine.Rect::get_width
                                                                   (__this_17,&uStack_88);
                                                    __this_18.m_YMin = (float)extraout_var_16._0_4_;
                                                    __this_18.m_Width = (float)extraout_var_16._4_4_
                                                    ;
                                                    __this_18.m_Height =
                                                         (float)extraout_var_16._8_4_;
                                                    in_q8._0_8_ = FloatVectorMult(CONCAT44(
                                                  extraout_r0_14,extraout_r0_14),0xbf000000bf000000,
                                                  2,0x20);
                                                  unaff_d13 = FloatVectorAdd(unaff_d11,in_q8._0_8_,2
                                                                            );
                                                  __this_19.m_XMin =
                                                       UnityEngine.Rect::get_y(__this_18,&uStack_88)
                                                  ;
                                                  __this_19.m_YMin = (float)extraout_var_17._0_4_;
                                                  __this_19.m_Width = (float)extraout_var_17._4_4_;
                                                  __this_19.m_Height = (float)extraout_var_17._8_4_;
                                                  __this_20.m_XMin =
                                                       UnityEngine.Rect::get_width
                                                                 (__this_19,&uStack_88);
                                                  __this_20.m_YMin = (float)extraout_var_18._0_4_;
                                                  __this_20.m_Width = (float)extraout_var_18._4_4_;
                                                  __this_20.m_Height = (float)extraout_var_18._8_4_;
                                                  __this_21.m_XMin =
                                                       UnityEngine.Rect::get_height
                                                                 (__this_20,&uStack_88);
                                                  __this_21.m_YMin = (float)extraout_var_19._0_4_;
                                                  __this_21.m_Width = (float)extraout_var_19._4_4_;
                                                  __this_21.m_Height = (float)extraout_var_19._8_4_;
                                                  pIVar40 = (IAPUI *)0x0;
                                                  auStack_1f8._16_8_ = auVar58._0_8_;
                                                  auStack_1f8._24_8_ = auVar58._8_8_;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_21,(float)extraout_d2_00,
                                                             (float)((ulonglong)extraout_d2_00 >>
                                                                    0x20),width_01,height_00,
                                                             auStack_1f8 + 0x10);
                                                  unaff_r11 = (IAPUI *)0x0;
                                                  UIImage::set_Rect(pUVar23,__this_21,
                                                                    (void *)auStack_1f8._16_4_);
                                                  pIVar42 = extraout_r0_15;
                                                  if (pvVar16 == (void *)0x0) goto LAB_001e21d2;
                                                  func_0x00e97d5c(&pvStack_78,0x16);
                                                  (*(code *)*puStack_74)(pvStack_78,pUVar23);
                                                  unaff_d11 = FloatVectorAdd(unaff_d11,
                                                                             0x4200000042000000,2);
                                                  }
                                                  if (pIVar21->pageNavImg == (void *)0x0)
                                                  goto LAB_001e21d2;
                                                  func_0x00e97d5c(&pvStack_78,0x16);
                                                  (*(code *)*puStack_74)(pvStack_78,pvVar16);
                                                  uStack_1fc = uStack_1fc + 1;
                                                  }
                                                  pIVar40 = ui_00;
                                                  pIVar42 = pIVar21;
                                                  unaff_r11 = ui_00;
                                                  if (pIVar21->pageNavImg != (void *)0x0) {
                                                    iVar20 = 0;
                                                    pIVar40 = (IAPUI *)&pvStack_78;
                                                    goto LAB_001e1ec6;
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
LAB_001e21d2:
      func_0x00e899f0();
      pIVar21 = pIVar42;
      ui_00 = unaff_r11;
LAB_001e21d6:
      func_0x00e899f0();
      unaff_r10 = pIVar21;
      unaff_r11 = ui_00;
      goto LAB_001e21da;
    }
  }
LAB_001e21de:
  func_0x00e89c8c();
  iVar20 = func_0x001c50f0();
  uVar44 = in_q8._0_8_;
  auVar54._4_12_ = extraout_var_20;
  auVar54._0_4_ = extraout_s0_02;
  uStack_234 = 0x1e21e7;
  iVar20 = *(int *)(iVar20 + 0x68);
  uVar14 = extraout_r1_01;
  ppUStack_238 = &pUStack_20;
  if (iVar20 == 0) {
    iVar20 = func_0x00e899f0();
    uVar44 = in_q8._0_8_;
    auVar54._4_12_ = extraout_var_21;
    auVar54._0_4_ = extraout_s0_03;
    uVar14 = extraout_r1_02;
  }
  uVar61 = auVar54._0_8_;
  iVar20 = *(int *)(iVar20 + 0x40);
  if (iVar20 != 0) {
    uVar44 = CONCAT44(uVar14,uVar14);
    auVar45._4_12_ = auVar54._4_12_;
    auVar45._0_4_ = *(undefined4 *)(iVar20 + 0x70);
    uVar61 = auVar45._0_8_;
  }
  uVar44 = FixedToFP(uVar44,0,0,0,0x20);
  uVar44 = FloatVectorMult(uVar44,uVar61,2,0x20);
  if (iVar20 != 0) {
    *(int *)(iVar20 + 0x58) = (int)uVar44;
    return;
  }
  iVar20 = func_0x00e899f0(0,uVar14,0);
  uStack_23c = 0x90e27;
  ppppUStack_248 = &pppUStack_240;
  if (*(int *)(iVar20 + 0x40) != 0) {
    return;
  }
  pppUStack_240 = &ppUStack_238;
  pUStack_2dc = (UIPanelX *)func_0x00e899f0(0);
  cVar8 = cRam0141c708;
  uStack_244 = 0x90e3d;
  uStack_2a0 = auVar58._0_8_;
  uStack_298 = auVar58._8_8_;
  puStack_2ac = auStack_380;
  puStack_2bc = PTR____gxx_personality_sj0_0127c070;
  puStack_2b8 = &UNK_01258290;
  puStack_2b0 = &UNK_0009119b;
  pppppUStack_2b4 = &ppppUStack_248;
  uStack_290 = unaff_d10;
  uStack_288 = unaff_d11;
  uStack_280 = unaff_d12;
  uStack_278 = unaff_d13;
  uStack_270 = unaff_d14;
  func_0x00e0bfbc(auStack_2d4);
  if (cVar8 == '\0') {
    puStack_2d0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar14;
    puStack_2d0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    puStack_2d0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar14;
    puStack_2d0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar14;
    puStack_2d0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar14;
    cRam0141c708 = '\x01';
  }
  uStack_330 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_32c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_328 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar32 = &uStack_324;
  uStack_324 = 0;
  uStack_334 = 0;
  uStack_320 = uStack_330;
  uStack_31c = uStack_32c;
  uStack_318 = uStack_328;
  if (pUStack_2dc[1].klass == (void *)0x0) {
LAB_00091274:
    puStack_2d0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_374 = PTR_DAT_0127d2bc;
    puStack_2d0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_344,pUStack_2dc[1].klass);
    uStack_324 = uStack_344;
    uStack_320 = uStack_340;
    uStack_31c = uStack_33c;
    uStack_318 = uStack_338;
    puStack_368 = (undefined4 *)PTR_DAT_0127d150;
    puStack_36c = (undefined4 *)PTR_DAT_0127d19c;
    while( true ) {
      puStack_2d0 = (undefined4 *)0x11;
      bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_324,(void *)*puStack_368);
      puVar38 = puStack_368;
      if (!bVar10) break;
      puStack_2d0 = (undefined4 *)0x12;
      pIVar21 = (IAPUI *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStack_324,(void *)*puStack_36c);
      if (pIVar21 == (IAPUI *)0x0) {
        puStack_2d0 = (undefined4 *)0x1;
        pIVar21 = (IAPUI *)func_0x00e899f0();
      }
      if (pIVar21->stateMgr == (UIStateManager *)0x0) {
        puStack_2d0 = (undefined4 *)0x2;
        pIVar21 = (IAPUI *)func_0x00e899f0();
      }
      puStack_2d0 = (undefined4 *)0x3;
      pIStack_370 = pIVar21;
      func_0x00e97d5c(&uStack_314,5);
      puStack_2d0 = (undefined4 *)0x4;
      (*(code *)*puStack_310)(uStack_314);
      if (pIStack_370->m_block == (UIBlock *)0x0) {
        puStack_2d0 = (undefined4 *)0x5;
        func_0x00e899f0();
      }
      puStack_2d0 = (undefined4 *)0x6;
      func_0x00e97d5c(&uStack_30c,5);
      puStack_2d0 = (undefined4 *)0x7;
      (*(code *)*puStack_308)(uStack_30c);
      if (pIStack_370->shadowImg == (UIImage *)0x0) {
        puStack_2d0 = (undefined4 *)0x8;
        func_0x00e899f0();
      }
      puStack_2d0 = (undefined4 *)0x9;
      func_0x00e97d5c(&uStack_304,5);
      puStack_2d0 = (undefined4 *)0xa;
      (*(code *)*puStack_300)(uStack_304);
      if (pIStack_370->IAPImg == (UIImage *)0x0) {
        puStack_2d0 = (undefined4 *)0xb;
        func_0x00e899f0();
      }
      puStack_2d0 = (undefined4 *)0xc;
      func_0x00e97d5c(&uStack_2fc,5);
      puStack_2d0 = (undefined4 *)0xd;
      (*(code *)*puStack_2f8)(uStack_2fc);
      if (pIStack_370->backBtn == (UIClickButton *)0x0) {
        puStack_2d0 = (undefined4 *)0xe;
        func_0x00e899f0();
      }
      puStack_2d0 = (undefined4 *)0xf;
      func_0x00e97d5c(&uStack_2f4,5);
      puStack_2d0 = (undefined4 *)0x10;
      (*(code *)*puStack_2f0)(uStack_2f4);
    }
    unaff_r10 = (IAPUI *)0x0;
    puVar32 = (undefined4 *)0xffffffff;
    uStack_354 = uStack_324;
    uStack_350 = uStack_320;
    uStack_34c = uStack_31c;
    uStack_348 = uStack_318;
    puStack_2d0 = (undefined4 *)0xffffffff;
    iVar20 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
    if (iVar20 != 0) {
      puStack_2d0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_2e4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_2d0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_2e0)(uStack_2e4);
      pIVar40 = (IAPUI *)0x0;
      pIStack_370 = (IAPUI *)0x0;
      uStack_2d8 = 0;
      if (pUStack_2dc[1].klass == (void *)0x0) goto LAB_00091274;
      puStack_2d0 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_334,pUStack_2dc[1].klass);
      puStack_368 = puVar38;
      while( true ) {
        puStack_2d0 = (undefined4 *)0x17;
        bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           (&uStack_334,(void *)*puStack_368);
        pIVar40 = pIStack_370;
        if (!bVar10) break;
        puStack_2d0 = (undefined4 *)0x18;
        pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_334,(void *)*puStack_36c);
        if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
          puStack_2d0 = (undefined4 *)0x13;
          pUVar11 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
        }
        if (pUVar11[1].rect.m_YMin == 0.0) {
          puStack_2d0 = (undefined4 *)0x14;
          func_0x00e899f0();
        }
        puStack_2d0 = (undefined4 *)0x15;
        func_0x00e97d5c(&uStack_2ec,5);
        puStack_2d0 = (undefined4 *)0x16;
        (*(code *)*puStack_2e8)(uStack_2ec);
      }
      puVar32 = (undefined4 *)0xffffffff;
      uStack_364 = uStack_334;
      uStack_360 = uStack_330;
      uStack_35c = uStack_32c;
      uStack_358 = uStack_328;
      puStack_2d0 = (undefined4 *)0xffffffff;
      iVar20 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar20 != 0) {
        puStack_2d0 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_2e4,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_2d0 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_2e0)(uStack_2e4);
        puStack_2d0 = (undefined4 *)0xffffffff;
        UIPanelX::Draw(pUStack_2dc,(void *)0xffffffff);
        func_0x00e0bfa4(auStack_2d4);
        return;
      }
    }
  }
  puStack_2d0 = puVar32;
  func_0x00e899f0();
  puStack_2d0 = (undefined4 *)0xffffffff;
  func_0x00085808(unaff_r10);
  puStack_2d0 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_2d0 = (undefined4 *)0xffffffff;
  pUStack_418 = (UIPanelX *)func_0x00085808(pIVar40);
  *(char *)(extraout_r3 + 0x10) = (char)pUStack_418;
  cVar8 = cRam0141c70c;
  uStack_384 = 0x912a7;
  uStack_3e0 = auVar58._0_8_;
  uStack_3d8 = auVar58._8_8_;
  puStack_3ec = (undefined1 *)&puStack_450;
  puStack_3fc = PTR____gxx_personality_sj0_0127c070;
  puStack_3f8 = &UNK_012582cc;
  puStack_3f0 = &UNK_00091427;
  ppppppUStack_3f4 = &pppppUStack_388;
  uStack_3d0 = unaff_d10;
  uStack_3c8 = unaff_d11;
  uStack_3c0 = unaff_d12;
  uStack_3b8 = unaff_d13;
  uStack_3b0 = unaff_d14;
  pppppUStack_388 = &ppppUStack_248;
  func_0x00e0bfbc(auStack_414);
  puVar30 = extraout_r1;
  if (cVar8 == '\0') {
    uStack_410 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar14;
    uStack_410 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStack_410 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar14;
    uStack_410 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar14;
    uStack_410 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x80000280);
    puVar30 = PTR_DAT_0127d150;
    *(undefined4 *)PTR_DAT_0127d150 = uVar14;
    cRam0141c70c = '\x01';
  }
  uStack_434 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_430 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_42c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_438 = 0;
  uStack_410 = 0xffffffff;
  UIPanelX::Destory(pUStack_418,puVar30);
  if (pUStack_418[1].klass == (void *)0x0) {
LAB_000914ca:
    func_0x00e0bfa4(auStack_414);
    return;
  }
  uStack_410 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_438,pUStack_418[1].klass);
  puStack_44c = (undefined4 *)PTR_DAT_0127d150;
  puStack_450 = (undefined4 *)PTR_DAT_0127d19c;
  while( true ) {
    uStack_410 = 3;
    bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                       (&uStack_438,(void *)*puStack_44c);
    if (!bVar10) break;
    uStack_410 = 4;
    pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_438,(void *)*puStack_450);
    if (pUVar11 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_410 = 1;
      func_0x00e97d5c(&uStack_428,7);
      uStack_410 = 2;
      (*(code *)*puStack_424)(uStack_428);
    }
  }
  uStack_448 = uStack_438;
  uStack_444 = uStack_434;
  uStack_440 = uStack_430;
  uStack_43c = uStack_42c;
  uStack_410 = 0xffffffff;
  iVar20 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
  if (iVar20 == 0) {
    uStack_410 = 0xffffffff;
    func_0x00e899f0();
    uStack_410 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_410 = 0xffffffff;
    func_0x00e97d9c(&uStack_420,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_410 = 0xffffffff;
    (*(code *)*puStack_41c)(uStack_420);
    if (pUStack_418[1].klass != (void *)0x0) {
      uStack_410 = 0xffffffff;
      func_0x00e97d5c(&uStack_420,0x17);
      uStack_410 = 0xffffffff;
      (*(code *)*puStack_41c)(uStack_420);
      goto LAB_000914ca;
    }
  }
  uStack_410 = 0xffffffff;
  func_0x00e899f0();
  uStack_410 = 0xffffffff;
  iVar20 = func_0x00e0bfa0();
  iStack_464 = extraout_r3_00 << 4;
  uStack_454 = 0x91515;
  uStack_45c = 0xffffffff;
  uStack_460 = 1;
  uStack_470 = 0;
  uStack_4b0 = auVar58._0_8_;
  uStack_4a8 = auVar58._8_8_;
  uStack_4a0 = unaff_d10;
  uStack_498 = unaff_d11;
  uStack_490 = unaff_d12;
  uStack_488 = unaff_d13;
  uStack_480 = unaff_d14;
  pIStack_46c = unaff_r10;
  pIStack_468 = unaff_r11;
  ppppppUStack_458 = &pppppUStack_388;
  if (*(int *)(iVar20 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_4b8,6);
    fVar43 = (float)(*(code *)*puStack_4b4)(uStack_4b8);
    if (*(int *)(iVar20 + 0x40) != 0) {
      pUStack_4e0 = (UISliderIAP_UIIAPIcon *)0x0;
      __this_06.m_XMin =
           UnityEngine.Mathf::Clamp
                     ((void *)0x0,fVar43,extraout_var._0_4_,extraout_var._4_4_,
                      *(void **)(*(int *)(iVar20 + 0x40) + 0x58));
      __this_06.m_YMin = (float)extraout_var_00._0_4_;
      __this_06.m_Width = (float)extraout_var_00._4_4_;
      __this_06.m_Height = (float)extraout_var_00._8_4_;
      if (*(int *)(iVar20 + 0x40) != 0) {
        pvVar16 = (void *)(iVar20 + 0x44);
        UnityEngine.Rect::get_x(__this_06,pvVar16);
        __this_07.m_XMin = *(float *)(iVar20 + 0x54);
        __this_07.m_YMin = (float)extraout_var_01._0_4_;
        __this_07.m_Width = (float)extraout_var_01._4_4_;
        __this_07.m_Height = (float)extraout_var_01._8_4_;
        uVar44 = FixedToFP(__this_07._0_8_,0,0,0,0x20);
        auVar58._0_8_ = 0x41a0000041a00000;
        uVar44 = FloatVectorMult(uVar44,0x3f0000003f000000,2,0x20);
        unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar44,2);
        __this_08.m_XMin = UnityEngine.Rect::get_y(__this_07,pvVar16);
        __this_08.m_YMin = (float)extraout_var_02._0_4_;
        __this_08.m_Width = (float)extraout_var_02._4_4_;
        __this_08.m_Height = (float)extraout_var_02._8_4_;
        unaff_d12 = CONCAT44(extraout_r0_00,extraout_r0_00);
        UnityEngine.Rect::get_height(__this_08,pvVar16);
        unaff_d14 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,
                                    0x20);
        if (*(int *)(iVar20 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_4b8,0x14);
          iStack_4cc = (*(code *)*puStack_4b4)(uStack_4b8);
          if (0 < iStack_4cc) {
            auVar58._0_8_ = FloatVectorAdd(unaff_d10,auVar58._0_8_,2);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d14,2);
            unaff_d14 = 0xbf000000bf000000;
            iVar35 = 0;
            unaff_d12 = FixedToFP(CONCAT44(iStack_4cc,iStack_4cc),0,0,0,0x20);
            do {
              if (*(int *)(iVar20 + 0x3c) == 0) goto LAB_000917c6;
              func_0x00e97d5c(&uStack_4b8,0x1f);
              pUVar12 = (UISliderIAP_UIIAPIcon *)(*(code *)*puStack_4b4)(uStack_4b8,iVar35);
              iVar13 = 0;
              if (pUVar12 != (UISliderIAP_UIIAPIcon *)0x0) {
                iVar13 = *(int *)(iVar20 + 0x40);
              }
              if (pUVar12 == (UISliderIAP_UIIAPIcon *)0x0 || iVar13 == 0) goto LAB_000917c6;
              auVar59._12_4_ = auVar58._12_4_;
              auVar59._0_8_ = auVar58._0_8_;
              auVar59._8_4_ = *(undefined4 *)(iVar13 + 0x70);
              pUStack_4e0 = (UISliderIAP_UIIAPIcon *)0x0;
              UnityEngine.Mathf::Clamp
                        ((void *)0x0,value,extraout_var_03._0_4_,extraout_var_03._4_4_,
                         *(void **)(iVar13 + 0x58));
              __this_09.m_XMin = *(float *)(iVar20 + 0x54);
              __this_09.m_YMin = (float)extraout_var_04._0_4_;
              __this_09.m_Width = (float)extraout_var_04._4_4_;
              __this_09.m_Height = (float)extraout_var_04._8_4_;
              uVar44 = FixedToFP(CONCAT44(iVar35,iVar35),0,0,0,0x20);
              unaff_d11 = FixedToFP(__this_09._0_8_,0,0,0,0x20);
              uVar44 = FloatVectorMult(uVar44,auVar59._8_8_,2,0x20);
              auVar58._0_8_ = auVar59._0_8_;
              uVar44 = FloatVectorAdd(auVar58._0_8_,uVar44,2);
              uVar44 = FloatVectorSub(uVar44,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              uVar61 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
              auVar58._8_8_ = FloatVectorAdd(uVar44,uVar61,2);
              UnityEngine.Rect::get_x(__this_09,pvVar16);
              __this_10._8_8_ = FloatVectorAdd(unaff_d11,auVar58._8_8_,2);
              __this_10.m_YMin = extraout_r0_03;
              __this_10.m_XMin = extraout_r0_03;
              if (extraout_r0_03 <= (float)__this_10._8_8_) {
                uVar14 = *(undefined4 *)(iVar20 + 0x54);
                pUStack_4d0 = pUVar12;
                UnityEngine.Rect::get_x(__this_10,pvVar16);
                if (*(int *)(iVar20 + 0x40) == 0) goto LAB_000917c6;
                auVar46._0_4_ = *(undefined4 *)(*(int *)(iVar20 + 0x40) + 0x70);
                auVar46._4_12_ = extraout_var_07;
                uVar44 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
                uVar61 = FloatVectorMult(unaff_d12,auVar46._0_8_,2,0x20);
                __this_12._8_8_ = FloatVectorAdd(auVar58._8_8_,uVar44,2);
                __this_12._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar61,2);
                fVar43 = extraout_s6_00;
                fVar56 = extraout_s7_00;
                if ((float)__this_12._0_8_ < (float)__this_12._8_8_) {
                  uVar14 = *(undefined4 *)(iVar20 + 0x54);
                  UnityEngine.Rect::get_x(__this_12,pvVar16);
                  if (*(int *)(iVar20 + 0x40) == 0) goto LAB_000917c6;
                  __this_13.m_XMin = *(float *)(*(int *)(iVar20 + 0x40) + 0x70);
                  __this_13.m_YMin = (float)extraout_var_08._0_4_;
                  __this_13.m_Width = (float)extraout_var_08._4_4_;
                  __this_13.m_Height = (float)extraout_var_08._8_4_;
                  uVar61 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
                  uVar62 = FloatVectorMult(unaff_d12,__this_13._0_8_,2,0x20);
                  uVar44 = auVar58._0_8_;
                  uVar61 = FloatVectorAdd(auVar58._8_8_,uVar61,2);
                  unaff_d11 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar62,2);
                  UnityEngine.Rect::get_x(__this_13,pvVar16);
                  __this_12.m_XMin = *(float *)(iVar20 + 0x54);
                  __this_12.m_YMin = (float)extraout_var_09._0_4_;
                  __this_12.m_Width = (float)extraout_var_09._4_4_;
                  __this_12.m_Height = (float)extraout_var_09._8_4_;
                  uVar62 = FloatVectorSub(uVar61,unaff_d11,2,0x20);
                  uVar61 = FixedToFP(__this_12._0_8_,0,0,0,0x20);
                  uVar61 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar61,2,0x20);
                  auVar58._8_8_ = FloatVectorAdd(uVar62,uVar61,2);
                  auVar58._0_8_ = uVar44;
                  fVar43 = extraout_s6_01;
                  fVar56 = extraout_s7_01;
                }
                pUVar12 = pUStack_4d0;
              }
              else {
                UnityEngine.Rect::get_x(__this_10,pvVar16);
                if (*(int *)(iVar20 + 0x40) == 0) goto LAB_000917c6;
                __this_11.m_XMin = *(float *)(*(int *)(iVar20 + 0x40) + 0x70);
                __this_11.m_YMin = (float)extraout_var_05._0_4_;
                __this_11.m_Width = (float)extraout_var_05._4_4_;
                __this_11.m_Height = (float)extraout_var_05._8_4_;
                unaff_d11 = CONCAT44(extraout_r0_04,extraout_r0_04);
                unaff_d13 = FloatVectorMult(unaff_d12,__this_11._0_8_,2,0x20);
                UnityEngine.Rect::get_x(__this_11,pvVar16);
                auVar2._12_4_ = 0;
                auVar2._0_12_ = extraout_var_06;
                __this_12 = (UnityEngine_Rect)(auVar2 << 0x20);
                uVar61 = FloatVectorAdd(unaff_d11,unaff_d13,2);
                uVar44 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),auVar58._8_8_,2,0x20
                                       );
                auVar58._8_8_ = FloatVectorSub(uVar61,uVar44,2,0x20);
                fVar43 = extraout_s6;
                fVar56 = extraout_s7;
              }
              auVar47._12_4_ = __this_12.m_Height;
              auVar47._0_8_ = __this_12._0_8_;
              auVar47._8_4_ = *(undefined4 *)(iVar20 + 0x58);
              auVar48._4_12_ = auVar47._4_12_;
              auVar48._0_4_ = *(undefined4 *)(iVar20 + 0x54);
              __this_14._8_8_ = FixedToFP(auVar47._8_8_,0,0,0,0x20);
              puStack_4dc = (undefined4 *)0x0;
              __this_14._0_8_ = FixedToFP(auVar48._0_8_,0,0,0,0x20);
              uVar44 = FloatVectorMult(__this_14._8_8_,0xbf000000bf000000,2,0x20);
              pUStack_4e0 = (UISliderIAP_UIIAPIcon *)__this_14._8_8_;
              uVar44 = FloatVectorAdd(unaff_d10,uVar44,2);
              uStack_4c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_4c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_4bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              pvStack_4c8 = (void *)0x0;
              UnityEngine.Rect::_ctor
                        (__this_14,(float)uVar44,(float)((ulonglong)uVar44 >> 0x20),fVar43,fVar56,
                         &pvStack_4c8);
              pUStack_4e0 = (UISliderIAP_UIIAPIcon *)uStack_4bc;
              UISliderIAP.UIIAPIcon::set_Rect(pUVar12,__this_14,pvStack_4c8);
              pUStack_4e0 = *(UISliderIAP_UIIAPIcon **)(iVar20 + 0x50);
              UISliderIAP.UIIAPIcon::SetClip(pUVar12,__this_14,*(void **)(iVar20 + 0x44));
              iVar35 = iVar35 + 1;
            } while (iVar35 < iStack_4cc);
          }
          return;
        }
      }
    }
  }
LAB_000917c6:
  uVar44 = func_0x00e899f0();
  uStack_564 = (undefined4)((ulonglong)uVar44 >> 0x20);
  pUStack_59c = (UIPanelX *)uVar44;
  uStack_4e4 = 0x917cb;
  uStack_540 = auVar58._0_8_;
  uStack_538 = auVar58._8_8_;
  puStack_570 = auStack_598 + -0x58;
  puVar38 = *(undefined4 **)PTR____stack_chk_guard_0127c00c;
  uVar14 = 0x141c710;
  puVar32 = &uStack_564;
  pUStack_548 = pUStack_4d0;
  uStack_54c = uStack_4d4;
  pUStack_550 = pUStack_4d8;
  pUStack_558 = pUStack_4e0;
  puStack_554 = puStack_4dc;
  pUVar12 = (UISliderIAP_UIIAPIcon *)(uint)bRam0141c710;
  puStack_580 = PTR____gxx_personality_sj0_0127c070;
  puStack_57c = &UNK_012582e0;
  puStack_574 = &UNK_00091a07;
  pppppppuStack_578 = &pppppppUStack_4e8;
  uStack_560 = extraout_r2;
  uStack_55c = extraout_r3_01;
  puStack_544 = puVar38;
  uStack_530 = unaff_d10;
  uStack_528 = unaff_d11;
  uStack_520 = unaff_d12;
  uStack_518 = unaff_d13;
  uStack_510 = unaff_d14;
  pppppppUStack_4e8 = &ppppppUStack_458;
  func_0x00e0bfbc(auStack_598);
  if (pUVar12 == (UISliderIAP_UIIAPIcon *)0x0) {
    puVar32 = (undefined4 *)0xffffffff;
    pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar33 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar33;
    pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar33 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar33;
    pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar33 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar33;
    pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar33 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar33;
    pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar33 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar33;
    bRam0141c710 = 1;
  }
  uStack_5b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5bc = 0;
  if (pUStack_59c[1].monitor == (void *)0x0) {
    pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    func_0x00e899f0();
    pUVar41 = pUStack_4d8;
LAB_00091b1a:
    pUStack_594 = (UISliderIAP_UIIAPIcon *)uVar14;
    func_0x00e899f0();
  }
  else {
    uVar14 = 0xffffffff;
    pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    func_0x00e97d5c(&uStack_5a4,8);
    pUVar41 = pUStack_548;
    puVar32 = puStack_554;
    pUVar12 = pUStack_558;
    puVar38 = puStack_5a0;
    pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    in_stack_fffffa10 = pUStack_558;
    method_04 = puStack_5a0;
    (*(code *)*puStack_5a0)(uStack_5a4,uStack_564,uStack_560,uStack_55c);
    if (pUStack_59c[1].klass == (void *)0x0) goto LAB_00091b1a;
    pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_5bc,pUStack_59c[1].klass);
    puVar5 = PTR_DAT_0127d19c;
    puVar30 = PTR_DAT_0127d150;
    do {
      do {
        pUStack_594 = (UISliderIAP_UIIAPIcon *)0x5;
        bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           (&uStack_5bc,*(void **)puVar30);
        if (!bVar10) goto LAB_00091a38;
        pUStack_594 = (UISliderIAP_UIIAPIcon *)0x6;
        pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_5bc,*(void **)puVar5);
        if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
          pUStack_594 = (UISliderIAP_UIIAPIcon *)0x1;
          func_0x00e899f0();
          pUVar11 = extraout_r2_00;
        }
        pUStack_594 = (UISliderIAP_UIIAPIcon *)0x2;
        bVar10 = UIControl::get_Enable((UIControl *)pUVar11,(void *)0x0);
      } while (!bVar10);
      pUStack_594 = (UISliderIAP_UIIAPIcon *)0x3;
      func_0x00e97d5c(&uStack_5ac,8,pUVar11);
      pUVar41 = pUStack_558;
      pUStack_594 = (UISliderIAP_UIIAPIcon *)0x4;
      in_stack_fffffa10 = pUStack_558;
      method_04 = puStack_5a8;
      iVar20 = (*(code *)*puStack_5a8)(uStack_5ac,uStack_564,uStack_560,uStack_55c);
    } while (iVar20 == 0);
    puVar32 = (undefined4 *)0x1;
    puVar38 = (undefined4 *)0x71;
    while( true ) {
      uVar14 = 0;
      pUVar12 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      iVar20 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar20 == 0) break;
      pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      func_0x00e97d9c(&uStack_5a4,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      (*(code *)*puStack_5a0)(uStack_5a4);
      if ((puVar38 == (undefined4 *)0x61) || (puVar38 != (undefined4 *)0x71)) {
        touch.position.x = (float)uStack_560;
        touch.fingerId = uStack_564;
        touch.position.y = (float)uStack_55c;
        pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
        touch.deltaPosition.y = (float)puStack_554;
        touch.deltaPosition.x = (float)pUStack_558;
        touch.deltaTime = (float)pUStack_550;
        touch.tapCount = uStack_54c;
        touch.phase = (int)pUStack_548;
        in_stack_fffffa10 = pUStack_558;
        UIPanelX::HandleInput(pUStack_59c,touch,method_04);
      }
      func_0x00e0bfa4(auStack_598);
      if (*(undefined4 **)PTR____stack_chk_guard_0127c00c == puStack_544) {
        return;
      }
      func_0x00e0bf54();
LAB_00091a38:
      puVar38 = (undefined4 *)0x61;
      puVar32 = (undefined4 *)0x0;
    }
  }
  pUStack_594 = pUVar12;
  func_0x00e899f0();
  pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
  func_0x00085808(uVar14);
  iVar20 = *(int *)(extraout_r3_02 + 0x28);
  iStack_604 = extraout_r3_02 << 4;
  iStack_5fc = (int)puVar38 << 6;
  uStack_5f4 = 0x91b3f;
  uStack_614 = auVar58._0_8_;
  uStack_60c = uVar14;
  pUStack_608 = pUVar41;
  puStack_600 = puVar32;
  pppppppuStack_5f8 = &pppppppUStack_4e8;
  if (cRam0141c714 == '\0') {
    uVar14 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar14;
    cRam0141c714 = '\x01';
  }
  auVar60._4_12_ = auVar58._4_12_;
  auVar60._0_4_ = in_stack_fffffa10;
  if (__this_05 == *(UIControl **)(iVar20 + 0x40)) {
    if (extraout_r2_01 != 3) {
      return;
    }
    if (*(int *)(iVar20 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_61c,0x14);
      uVar14 = (*(code *)*puStack_618)(uStack_61c);
      iVar35 = *(int *)(iVar20 + 8);
      if (iVar35 != 0) {
        uVar44 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
        uVar14 = func_0x00e0bf50(extraout_r3_02,(int)uVar44);
        func_0x00e97d9c(&uStack_61c,1,*(undefined4 *)PTR_DAT_0127d394,iVar35);
        uVar33 = 1;
        pcVar39 = (code *)*puStack_618;
        uVar57 = auVar60._0_4_;
        goto LAB_00091c44;
      }
    }
  }
  else if (__this_05 != (UIControl *)0x0) {
    iVar13 = *(int *)(iVar20 + 8);
    iVar35 = UIControl::get_Id(__this_05,(void *)0x0);
    if (iVar13 != 0) {
      func_0x00e97d9c(&uStack_61c,1,*(undefined4 *)PTR_DAT_0127d394,iVar13);
      uVar44 = FixedToFP(CONCAT44(iVar35,iVar35),0,0,0,0x20);
      uVar33 = 0;
      pcVar39 = (code *)*puStack_618;
      uVar57 = auVar60._0_4_;
      uVar14 = (undefined4)uVar44;
LAB_00091c44:
      (*pcVar39)(uStack_61c,iVar20,uVar33,uVar14,uVar57,puStack_618);
      return;
    }
  }
  pUVar22 = (UIControl *)func_0x00e899f0();
  if (cRam0141c68c == '\x01') {
    uVar14 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar14 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar14;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar14);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  pUVar22[1].klass = __this_00;
  UIControl::_ctor(pUVar22,(void *)0x0);
  UIControl::set_Visible(pUVar22,false,(void *)0x0);
  pUVar22->m_Enable = false;
  return;
LAB_001e1ec6:
  func_0x00e97d5c(pIVar40,0x14);
  iVar35 = (*(code *)*puStack_74)(pvStack_78);
  if (iVar35 <= iVar20) {
    piVar26 = pIVar21->selectPageImg;
    if (piVar26 != (int *)0x0) {
      pIVar40 = (IAPUI *)&pvStack_78;
      pIVar9 = (IAPUI *)0x4;
      goto LAB_001e1f8e;
    }
    goto LAB_001e21d2;
  }
  if (pIVar21->pageNavImg == (void *)0x0) goto LAB_001e21d6;
  iVar35 = 0;
  while( true ) {
    func_0x00e97d5c(pIVar40,0x1f);
    iVar13 = (*(code *)*puStack_74)(pvStack_78,iVar20);
    if (iVar13 == 0) goto LAB_001e21d2;
    func_0x00e97d5c(pIVar40,0x14);
    iVar13 = (*(code *)*puStack_74)(pvStack_78);
    if (iVar13 <= iVar35) break;
    if (pIVar21->pageNavImg == (void *)0x0) goto LAB_001e21d2;
    func_0x00e97d5c(pIVar40,0x1f);
    iVar13 = (*(code *)*puStack_74)(pvStack_78,iVar20);
    if (iVar13 == 0) goto LAB_001e21d2;
    func_0x00e97d5c(pIVar40,0x1f);
    uVar14 = (*(code *)*puStack_74)(pvStack_78,iVar35);
    func_0x00e97d5c(pIVar40,0xf,pIVar21);
    (*(code *)*puStack_74)(pvStack_78,uVar14);
    iVar35 = iVar35 + 1;
    if (pIVar21->pageNavImg == (void *)0x0) goto LAB_001e21d6;
  }
  iVar20 = iVar20 + 1;
  if (pIVar21->pageNavImg == (void *)0x0) goto LAB_001e21d2;
  goto LAB_001e1ec6;
  while( true ) {
    pUVar23 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar6);
    UIImage::_ctor(pUVar23,(void *)0x0);
    if ((undefined1 *)piVar26[3] <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pUVar23 != (UIImage *)0x0) &&
       (iVar20 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),pUVar23->klass),
       unaff_r10 = pIVar21, iVar20 == 0)) goto LAB_001e21de;
    piVar26[(int)pIVar36] = (int)pUVar23;
    pvVar16 = pIVar21->selectPageImg;
    if (pvVar16 == (void *)0x0) break;
    if (*(undefined1 **)((int)pvVar16 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar23 = *(UIImage **)((int)pvVar16 + (int)pIVar36 * 4);
    if (pUVar23 == (UIImage *)0x0) break;
    UIImage::AddObject(pUVar23,(UnitUI *)ui_00,0,0x12,(void *)0x0);
    pvVar16 = pIVar21->selectPageImg;
    if (pvVar16 == (void *)0x0) break;
    if (*(undefined1 **)((int)pvVar16 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pIVar21->pageNavImg == (void *)0x0) break;
    bVar1 = pIVar21->curTag;
    func_0x00e97d5c(pIVar40,0x1f);
    iVar20 = (*(code *)*puStack_74)(pvStack_78,bVar1);
    if (iVar20 == 0) break;
    func_0x00e97d5c(pIVar40,0x1f);
    pvVar34 = (void *)(*(code *)*puStack_74)(pvStack_78,unaff_r11);
    if (pvVar34 == (void *)0x0) break;
    UVar51 = UIImage::get_Rect((UIImage *)auStack_1f8,pvVar34);
    pUVar23 = *(UIImage **)((int)pvVar16 + (int)pIVar36 * 4);
    if (pUVar23 == (UIImage *)0x0) break;
    UIImage::set_Rect(pUVar23,UVar51,(void *)auStack_1f8._0_4_);
    pvVar16 = pIVar21->selectPageImg;
    if (pvVar16 == (void *)0x0) break;
    if (*(undefined1 **)((int)pvVar16 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar14 = *(undefined4 *)((int)pvVar16 + (int)pIVar36 * 4);
    func_0x00e97d5c(pIVar40,0xf,pIVar21);
    (*(code *)*puStack_74)(pvStack_78,uVar14);
    piVar26 = pIVar21->selectPageImg;
    pIVar9 = (IAPUI *)((int)&pIVar36->klass + 1);
    unaff_r11 = pIVar36;
    if (piVar26 == (int *)0x0) break;
LAB_001e1f8e:
    pIVar36 = pIVar9;
    unaff_r11 = (IAPUI *)&pIVar36[-1].tipsTxt;
    if (piVar26[3] <= (int)unaff_r11) {
      pUVar28 = (UISliderIAP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
      UISliderIAP::_ctor(pUVar28,(void *)0x0);
      pIVar21->swapIAP = pUVar28;
      pIVar40 = pIVar21;
      if (pUVar28 != (UISliderIAP *)0x0) {
        UISliderIAP::Create(pUVar28,(UnitUI *)ui_00,(void *)0x0);
        IAPUI::SetUIIAP(pIVar21,0,method_02);
        pUVar28 = pIVar21->swapIAP;
        func_0x00e97d5c(&pvStack_78,0xf,pIVar21);
        (*(code *)*puStack_74)(pvStack_78,pUVar28);
        pUVar37 = pIVar21->stateMgr;
        pNVar29 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee68);
        NetLoadingUI::_ctor(pNVar29,pUVar37,method_03);
        pIVar21->netLoadingUI = pNVar29;
        if ((pNVar29 != (NetLoadingUI *)0x0) &&
           (NetLoadingUI::Create(pNVar29,method_01), pIVar21->netLoadingUI != (NetLoadingUI *)0x0))
        {
          func_0x00e97d5c(&pvStack_78,0xd);
          (*(code *)*puStack_74)(pvStack_78);
          pNVar29 = pIVar21->netLoadingUI;
          func_0x00e97d5c(&pvStack_78,0xf,pIVar21);
          (*(code *)*puStack_74)(pvStack_78,pNVar29);
          pUVar37 = pIVar21->stateMgr;
          __this_03 = (UIManager *)0x0;
          if (pUVar37 != (UIStateManager *)0x0) {
            __this_03 = pUVar37->m_UIManager;
          }
          if (pUVar37 != (UIStateManager *)0x0 && __this_03 != (UIManager *)0x0) {
            UIManager::SetEnable(__this_03,false,(void *)0x0);
            UIPanelX::SetUIHandler((UIPanelX *)pIVar21,pIVar21,(void *)0x0);
            __this_04 = (Shop *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3c0);
            Shop::_ctor(__this_04,(void *)0x0);
            if (__this_04 != (Shop *)0x0) {
              Shop::CreateIAPShopData(__this_04,(void *)0x0);
              pvVar16 = Shop::GetIAPList(__this_04,(void *)0x0);
              pIVar21->itemList = pvVar16;
              return;
            }
          }
        }
      }
      break;
    }
  }
  goto LAB_001e21d2;
}



// void RefuelUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2001e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefuelUI::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  void *arg0;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 uStack_28;
  int iStack_24;
  undefined *puStack_20;
  
  if (cRam0141e574 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x395);
    *(undefined4 *)PTR_DAT_0127eeb8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar4;
    cRam0141e574 = '\x01';
  }
  puVar1 = PTR_DAT_0127eeb8;
  **(undefined2 **)(*(int *)PTR_DAT_0127eeb8 + 0x50) = 0x1003;
  func_0x00e87108(uVar4);
  iVar2 = func_0x00e860a0(uVar4,2);
  if (iVar2 == 0) {
    func_0x00e899f0();
    puStack_20 = puVar1;
    iStack_24 = iVar2;
    if (cRam0141e584 == '\0') {
      uVar4 = func_0x00e8e7f8(0xd);
      *(undefined4 *)PTR_DAT_0127c318 = uVar4;
      uVar4 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar4;
      uVar4 = func_0x00e8f1d0(0x4b4);
      cRam0141e584 = '\x01';
      *(undefined4 *)PTR_DAT_0127f0ac = uVar4;
    }
    uStack_28 = extraout_r1;
    arg0 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_28);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,arg0,(void *)0x0);
    return;
  }
  uVar3 = *(uint *)(iVar2 + 0xc);
  if (uVar3 == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar3 = *(uint *)(iVar2 + 0xc);
  }
  *(undefined1 *)(iVar2 + 0x10) = 0x1d;
  if (uVar3 < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined1 *)(iVar2 + 0x11) = 0x1e;
  *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = iVar2;
  return;
}



// System_String_o* RefuelUI__FormatNum (RefuelUI_o* __this, int32_t val, const MethodInfo* method);
// RVA 0x200290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * RefuelUI::FormatNum(RefuelUI *__this,int val,void *method)

{
  undefined4 uVar1;
  void *arg0;
  System_String *pSVar2;
  int iStack_18;
  
  if (cRam0141e584 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x4b4);
    cRam0141e584 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar1;
  }
  iStack_18 = val;
  arg0 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_18);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar2 = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,arg0,(void *)0x0);
  return pSVar2;
}



// void RefuelUI__ChangeWeapon (RefuelUI_o* __this, int32_t gunID, const MethodInfo* method);
// RVA 0x200340

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefuelUI::ChangeWeapon(RefuelUI *__this,int gunID,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  char cVar4;
  bool bVar5;
  UnityEngine_GUILayoutEntry *pUVar6;
  Res2DManager *pRVar7;
  undefined4 extraout_r0;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  UnityEngine_GUIStyle *pUVar11;
  UnityEngine_RectOffset *pUVar12;
  GameApp *__this_00;
  UserState *__this_01;
  int max;
  RefuelUI *__this_02;
  UISliderCustomize *__this_03;
  UIControl *pUVar13;
  undefined *extraout_r1;
  undefined *puVar14;
  UIControl *extraout_r2;
  void *method_00;
  UIImage *__this_04;
  System_String *replacement;
  void *method_01;
  void *unaff_r6;
  UIImage *__this_05;
  System_String *pSVar15;
  int extraout_r12;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Rect UVar16;
  undefined1 extraout_var [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect position;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float left;
  float top;
  float width;
  float height;
  FrUIText *pFVar22;
  void *pvVar23;
  FrUIText *pFVar24;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined4 *puStackY_2c0;
  undefined4 *puStackY_2bc;
  undefined4 uStackY_2b8;
  undefined4 uStackY_2b4;
  undefined4 uStackY_2b0;
  undefined4 uStackY_2ac;
  undefined4 uStackY_2a8;
  undefined4 uStackY_2a4;
  undefined4 uStackY_2a0;
  undefined4 uStackY_29c;
  undefined4 uStackY_298;
  undefined4 *puStackY_294;
  undefined4 uStackY_290;
  undefined4 *puStackY_28c;
  UIPanelX *pUStackY_288;
  undefined1 auStackY_284 [4];
  undefined4 uStackY_280;
  undefined *puStackY_26c;
  undefined *puStackY_268;
  undefined1 ****ppppuStackY_264;
  undefined *puStackY_260;
  undefined1 *puStackY_25c;
  void *pvStackY_250;
  FrUIText *pFStackY_24c;
  void *pvStackY_248;
  FrUIText *pFStackY_244;
  undefined8 uStackY_240;
  undefined8 uStackY_238;
  undefined1 ***pppuStackY_1f8;
  undefined4 uStackY_1f4;
  undefined1 auStackY_1f0 [12];
  UIControl *pUStackY_1e4;
  undefined4 *puStackY_1e0;
  undefined4 *puStackY_1dc;
  undefined4 uStackY_1d8;
  undefined4 *puStackY_1d4;
  undefined4 uStackY_1d0;
  undefined4 *puStackY_1cc;
  undefined4 uStackY_1c8;
  undefined4 *puStackY_1c4;
  undefined4 uStackY_1c0;
  undefined4 *puStackY_1bc;
  int iStackY_1b8;
  undefined1 auStackY_1b4 [4];
  undefined4 uStackY_1b0;
  undefined *puStackY_19c;
  undefined *puStackY_198;
  undefined1 ***pppuStackY_194;
  undefined *puStackY_190;
  undefined1 *puStackY_18c;
  void *pvStackY_180;
  FrUIText *pFStackY_17c;
  void *pvStackY_178;
  FrUIText *pFStackY_174;
  undefined8 uStackY_170;
  undefined8 uStackY_168;
  undefined1 **ppuStackY_120;
  undefined4 uStackY_11c;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  void *pvStack_d8;
  FrUIText *pFStack_d4;
  void *pvStack_d0;
  FrUIText *pFStack_cc;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [20];
  FrUIText *pFStack_a4;
  void *pvStack_a0;
  FrUIText *pFStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  void *pvStack_90;
  FrUIText *pFStack_8c;
  void *pvStack_88;
  FrUIText *pFStack_84;
  longlong lStack_80;
  UnityEngine_Color UStack_78;
  void *pvStack_68;
  FrUIText *pFStack_64;
  void *pvStack_60;
  FrUIText *pFStack_5c;
  void *pvStack_58;
  FrUIText *pFStack_54;
  void *pvStack_50;
  FrUIText *pFStack_4c;
  void *pvStack_48;
  FrUIText *pFStack_44;
  undefined1 auStack_40 [16];
  
  auVar21._0_4_ = (void *)0x0;
  pFVar22 = *(FrUIText **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar23 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar24 = *(FrUIText **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this_05 = (UIImage *)&pvStack_50;
  pvStack_60 = (void *)0x0;
  UStack_78.b = 0.0;
  pvStack_50 = (void *)0x0;
  lStack_80 = ZEXT48(pFVar22) << 0x20;
  UStack_78.g = (float)pFVar24;
  UStack_78.r = (float)pvVar23;
  UStack_78.a = (float)pFVar22;
  pvStack_68 = pvVar23;
  pFStack_64 = pFVar24;
  pFStack_5c = pFVar22;
  pvStack_58 = pvVar23;
  pFStack_54 = pFVar24;
  pFStack_4c = pFVar22;
  pvStack_48 = pvVar23;
  pFStack_44 = pFVar24;
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    unaff_r6 = pRVar7->vUI;
  }
  if (pRVar7 != (Res2DManager *)0x0 && unaff_r6 != (void *)0x0) {
    if (*(uint *)((int)unaff_r6 + 0xc) < 0x15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UnitUI **)((int)unaff_r6 + 0x60) == (UnitUI *)0x0) {
      return;
    }
    if (__this->costImg != (UIImage *)0x0) {
      UIImage::SetTexture(__this->costImg,*(UnitUI **)((int)unaff_r6 + 0x60),0,gunID,(void *)0x0);
      if (__this->costTxtImg != (UITextImage *)0x0) {
        __this_04 = __this->costImg;
        unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),__this->gunIconWidth);
        UVar16 = UITextImage::get_Rect((UITextImage *)&pvStack_90,__this->costTxtImg);
        pvStack_50 = pvStack_90;
        pFStack_4c = pFStack_8c;
        pvStack_48 = pvStack_88;
        pFStack_44 = pFStack_84;
        UnityEngine.Rect::get_height(UVar16,__this_05);
        auVar17._8_8_ = extraout_var._4_8_;
        auVar17._0_8_ = (UnityEngine_Vector2)FixedToFP(unaff_d10,0,0,0,0x20);
        pvStack_94 = (void *)0x0;
        pvStack_98 = (void *)0x0;
        UnityEngine.Vector2::_ctor(auVar17._0_8_,extraout_var._4_4_,extraout_var._8_4_,&pvStack_98);
        if (__this_04 != (UIImage *)0x0) {
          UIImage::SetSize(__this_04,auVar17._0_8_,pvStack_98);
          if (__this->costTxtImg != (UITextImage *)0x0) {
            __this_05 = __this->costImg;
            UVar16 = UITextImage::get_Rect((UITextImage *)(auStack_b8 + 0x10),__this->costTxtImg);
            pvStack_60 = (void *)auStack_b8._16_4_;
            pFStack_5c = pFStack_a4;
            pvStack_58 = pvStack_a0;
            pFStack_54 = pFStack_9c;
            UnityEngine.Rect::get_x(UVar16,&pvStack_60);
            if (__this->costTxtImg != (UITextImage *)0x0) {
              UVar16 = UITextImage::get_Rect((UITextImage *)auStack_b8,__this->costTxtImg);
              UStack_78.b = (float)auStack_b8._0_4_;
              UStack_78.a = (float)auStack_b8._4_4_;
              pvStack_68 = (void *)auStack_b8._8_4_;
              pFStack_64 = (FrUIText *)auStack_b8._12_4_;
              UnityEngine.Rect::get_y(UVar16,&UStack_78.b);
              if (__this->costTxtImg != (UITextImage *)0x0) {
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),__this->gunIconWidth);
                UVar16 = UITextImage::get_Rect((UITextImage *)auStack_c8,__this->costTxtImg);
                unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x40a0000040a00000,2);
                lStack_80 = auStack_c8._0_8_;
                UStack_78.r = (float)auStack_c8._8_4_;
                UStack_78.g = (float)auStack_c8._12_4_;
                UnityEngine.Rect::get_height(UVar16,&lStack_80);
                UVar16._8_8_ = extraout_var_00._4_8_;
                UVar16._0_8_ = FixedToFP(unaff_d11,0,0,0,0x20);
                pvStack_d8 = auVar21._0_4_;
                pFStack_d4 = pFVar22;
                pvStack_d0 = pvVar23;
                pFStack_cc = pFVar24;
                UnityEngine.Rect::_ctor(UVar16,left,top,width,height,&pvStack_d8);
                if (__this_05 != (UIImage *)0x0) {
                  UIImage::set_Rect(__this_05,UVar16,pvStack_d8);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar8 = func_0x00e899f0();
  position.m_YMin = (float)extraout_var_01._0_4_;
  position.m_Width = (float)extraout_var_01._4_4_;
  position.m_Height = (float)extraout_var_01._8_4_;
  position.m_XMin = extraout_s0;
  uStack_e4 = 0x2044db;
  puStack_e8 = auStack_40 + 0x38;
  if (cRam0141e588 == '\0') {
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x3b0);
    *(undefined4 *)PTR_DAT_0127eebc = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4f1);
    *(undefined4 *)PTR_DAT_0127f1a0 = uVar9;
    uVar9 = func_0x00e8f1d0(0xf);
    *(undefined4 *)PTR_DAT_0127c440 = uVar9;
    uVar9 = func_0x00e8f1d0(0x8c);
    position.m_YMin = (float)extraout_var_02._0_4_;
    position.m_Width = (float)extraout_var_02._4_4_;
    position.m_Height = (float)extraout_var_02._8_4_;
    position.m_XMin = extraout_s0_00;
    cRam0141e588 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar9;
  }
  iVar10 = *(int *)(iVar8 + 0x3c);
  pUVar11 = (UnityEngine_GUIStyle *)0x0;
  if (iVar10 != 0) {
    pUVar11 = *(UnityEngine_GUIStyle **)(iVar10 + 0x2c);
  }
  if (iVar10 != 0 && pUVar11 != (UnityEngine_GUIStyle *)0x0) {
    pUVar12 = UnityEngine.GUIStyle::get_padding(pUVar11,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      position.m_XMin = (float)func_0x00e97f1c();
      position.m_YMin = (float)extraout_var_03._0_4_;
      position.m_Width = (float)extraout_var_03._4_4_;
      position.m_Height = (float)extraout_var_03._8_4_;
    }
    iVar10 = UIConstant::GetWidthForScreenAdaptived((void *)0x0,0x1c,(void *)0x0);
    if (pUVar12 != (UnityEngine_RectOffset *)0x0) {
      UnityEngine.RectOffset::set_right(pUVar12,iVar10,(void *)0x0);
      iVar10 = *(int *)(iVar8 + 0x3c);
      pUVar11 = (UnityEngine_GUIStyle *)0x0;
      if (iVar10 != 0) {
        pUVar11 = *(UnityEngine_GUIStyle **)(iVar10 + 0x2c);
      }
      if (iVar10 != 0 && pUVar11 != (UnityEngine_GUIStyle *)0x0) {
        pUVar12 = UnityEngine.GUIStyle::get_padding(pUVar11,(void *)0x0);
        iVar10 = UIConstant::GetWidthForScreenAdaptived((void *)0x0,0x1e,(void *)0x0);
        if (pUVar12 != (UnityEngine_RectOffset *)0x0) {
          UnityEngine.RectOffset::set_bottom(pUVar12,iVar10,(void *)0x0);
          if (*(int *)(iVar8 + 0x3c) != 0) {
            pSVar15 = *(System_String **)(iVar8 + 0x84);
            iVar10 = *(int *)(iVar8 + 0x88);
            pUVar11 = *(UnityEngine_GUIStyle **)(iVar8 + 0x8c);
            method_01 = *(void **)(iVar8 + 0x90);
            __this_05 = *(UIImage **)(*(int *)(iVar8 + 0x3c) + 0x2c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
              position.m_XMin = (float)func_0x00e97f1c();
              position.m_YMin = (float)extraout_var_04._0_4_;
              position.m_Width = (float)extraout_var_04._4_4_;
              position.m_Height = (float)extraout_var_04._8_4_;
            }
            pSVar15 = UnityEngine.GUI::TextField
                                ((void *)0x0,position,pSVar15,iVar10,pUVar11,method_01);
            *(System_String **)(iVar8 + 0x80) = pSVar15;
            puVar14 = PTR_DAT_0127c380;
            iVar10 = *(int *)PTR_DAT_0127c380;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar1._12_4_ = 0;
              auVar1._0_12_ = extraout_var_05;
              position = (UnityEngine_Rect)(auVar1 << 0x20);
              iVar10 = *(int *)puVar14;
            }
            replacement = (System_String *)**(undefined4 **)(iVar10 + 0x50);
            if (((*(byte *)(*(int *)PTR_DAT_0127eebc + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127eebc + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar2._12_4_ = 0;
              auVar2._0_12_ = extraout_var_06;
              position = (UnityEngine_Rect)(auVar2 << 0x20);
            }
            pSVar15 = System.Text.RegularExpressions.Regex::Replace
                                ((void *)0x0,pSVar15,*(System_String **)PTR_DAT_0127f1a0,replacement
                                 ,(void *)0x0);
            *(System_String **)(iVar8 + 0x80) = pSVar15;
            if (pSVar15 != (System_String *)0x0) {
              iVar10 = System.String::get_Length(pSVar15,(void *)0x0);
              if (iVar10 < 1) {
                return;
              }
              if (*(System_String **)(iVar8 + 0x80) != (System_String *)0x0) {
                pSVar15 = System.String::Replace
                                    (*(System_String **)(iVar8 + 0x80),
                                     *(System_String **)PTR_DAT_0127c440,
                                     *(System_String **)PTR_DAT_0127c930,(void *)0x0);
                iVar10 = System.Int32::Parse((void *)0x0,pSVar15,(void *)0x0);
                *(int *)(iVar8 + 0x74) = iVar10;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  auVar3._12_4_ = 0;
                  auVar3._0_12_ = extraout_var_07;
                  position = (UnityEngine_Rect)(auVar3 << 0x20);
                }
                __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((__this_00 != (GameApp *)0x0) &&
                   (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0),
                   __this_01 != (UserState *)0x0)) {
                  max = UserState::GetCash(__this_01,(void *)0x0);
                  __this_02 = (RefuelUI *)
                              UnityEngine.Mathf::Clamp((void *)0x0,iVar10,0,max,(void *)0x0);
                  *(RefuelUI **)(iVar8 + 0x74) = __this_02;
                  pSVar15 = FormatNum(__this_02,(int)__this_02,method_00);
                  *(System_String **)(iVar8 + 0x80) = pSVar15;
                  if (*(UISliderCustomize **)(iVar8 + 0x60) != (UISliderCustomize *)0x0) {
                    bVar5 = UISliderCustomize::GetScrollerMoving
                                      (*(UISliderCustomize **)(iVar8 + 0x60),(void *)0x0);
                    if (bVar5) {
                      return;
                    }
                    auVar18._4_12_ = position._4_12_;
                    auVar18._0_4_ = *(float *)(iVar8 + 0x7c);
                    __this_03 = *(UISliderCustomize **)(iVar8 + 0x60);
                    if (auVar18._0_4_ == 0.0) {
                      if (__this_03 != (UISliderCustomize *)0x0) {
                        auVar21._0_4_ = (void *)0x0;
LAB_002047c4:
                        UISliderCustomize::SetSelection(__this_03,auVar18._0_4_,auVar21._0_4_);
                        *(undefined4 *)(iVar8 + 0x78) = *(undefined4 *)(iVar8 + 0x74);
                        return;
                      }
                    }
                    else if (__this_03 != (UISliderCustomize *)0x0) {
                      auVar19._12_4_ = position.m_Height;
                      auVar19._0_8_ = auVar18._0_8_;
                      auVar19._8_4_ = *(undefined4 *)(iVar8 + 0x74);
                      auVar20._8_8_ = FixedToFP(auVar19._8_8_,0,0,0,0x20);
                      auVar20._0_8_ = auVar19._0_8_;
                      auVar21._4_12_ = auVar20._4_12_;
                      auVar21._0_4_ = (void *)((float)auVar20._8_8_ / auVar18._0_4_);
                      auVar18 = auVar21;
                      goto LAB_002047c4;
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
  pUVar13 = (UIControl *)func_0x00e899f0();
  cVar4 = cRam0141c690;
  uStackY_11c = 0x2047db;
  puStackY_18c = auStackY_1f0;
  puStackY_19c = PTR____gxx_personality_sj0_0127c070;
  puStackY_198 = &UNK_012580f0;
  puStackY_190 = &UNK_00088745;
  pppuStackY_194 = &ppuStackY_120;
  pvStackY_180 = auVar21._0_4_;
  pFStackY_17c = pFVar22;
  pvStackY_178 = pvVar23;
  pFStackY_174 = pFVar24;
  uStackY_170 = unaff_d10;
  uStackY_168 = unaff_d11;
  ppuStackY_120 = &puStack_e8;
  func_0x00e0bfbc(auStackY_1b4);
  if (cVar4 == '\0') {
    uStackY_1b0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    uStackY_1b0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar9;
    uStackY_1b0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    cRam0141c690 = '\x01';
  }
  uStackY_1b0 = 0xffffffff;
  UIControl::Draw(pUVar13,(void *)0x0);
  uStackY_1b0 = 0xffffffff;
  bVar5 = UIControl::get_Visible(pUVar13,(void *)0x0);
  if (bVar5) {
    if (pUVar13[1].klass == (void *)0x0) {
      uStackY_1b0 = 0xffffffff;
      func_0x00e899f0();
      uStackY_1b0 = 0xffffffff;
      func_0x00e0bfa0();
      uStackY_1b0 = 0xffffffff;
      iVar8 = func_0x00085808(__this_05);
      cVar4 = cRam0141c65c;
      pUStackY_288 = (UIPanelX *)((iVar8 - extraout_r12 * extraout_r12) * 0x20);
      uStackY_1f4 = 0x887fb;
      ppppuStackY_264 = &pppuStackY_1f8;
      puStackY_25c = (undefined1 *)&puStackY_2c0;
      puStackY_26c = PTR____gxx_personality_sj0_0127c070;
      puStackY_268 = &UNK_01258110;
      puStackY_260 = &UNK_0008897b;
      pvStackY_250 = auVar21._0_4_;
      pFStackY_24c = pFVar22;
      pvStackY_248 = pvVar23;
      pFStackY_244 = pFVar24;
      uStackY_240 = unaff_d10;
      uStackY_238 = unaff_d11;
      pppuStackY_1f8 = &ppuStackY_120;
      func_0x00e0bfbc(auStackY_284);
      puVar14 = extraout_r1;
      if (cVar4 == '\0') {
        uStackY_280 = 0xffffffff;
        uVar9 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar9;
        uStackY_280 = 0xffffffff;
        uVar9 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar9;
        uStackY_280 = 0xffffffff;
        uVar9 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar9;
        uStackY_280 = 0xffffffff;
        uVar9 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar9;
        uStackY_280 = 0xffffffff;
        uVar9 = func_0x00e8e864(0x80000270);
        puVar14 = PTR_DAT_0127d140;
        *(undefined4 *)PTR_DAT_0127d140 = uVar9;
        cRam0141c65c = '\x01';
      }
      uStackY_2a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStackY_2a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStackY_29c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStackY_2a8 = 0;
      uStackY_280 = 0xffffffff;
      UIPanelX::Destory(pUStackY_288,puVar14);
      auVar21._0_4_ = (void *)pUStackY_288[1].m_Rect.m_XMin;
      if (auVar21._0_4_ == (void *)0x0) {
LAB_00088a24:
        if (pUStackY_288[1].m_Rect.m_YMin != 0.0) {
          uStackY_280 = 0xffffffff;
          func_0x00e97d5c(&uStackY_290,7);
          uStackY_280 = 0xffffffff;
          (*(code *)*puStackY_28c)(uStackY_290);
        }
        if (pUStackY_288[1].m_Rect.m_Width != 0.0) {
          uStackY_280 = 0xffffffff;
          func_0x00e97d5c(&uStackY_290,7);
          uStackY_280 = 0xffffffff;
          (*(code *)*puStackY_28c)(uStackY_290);
        }
        func_0x00e0bfa4(auStackY_284);
        return;
      }
      uStackY_280 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_2a8,auVar21._0_4_);
      puStackY_2bc = (undefined4 *)PTR_DAT_0127d140;
      puStackY_2c0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStackY_280 = 3;
        bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStackY_2a8,(void *)*puStackY_2bc);
        if (!bVar5) break;
        uStackY_280 = 4;
        pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStackY_2a8,(void *)*puStackY_2c0);
        if (pUVar6 != (UnityEngine_GUILayoutEntry *)0x0) {
          uStackY_280 = 1;
          func_0x00e97d5c(&uStackY_298,7);
          uStackY_280 = 2;
          (*(code *)*puStackY_294)(uStackY_298);
        }
      }
      uStackY_2b8 = uStackY_2a8;
      uStackY_2b4 = uStackY_2a4;
      uStackY_2b0 = uStackY_2a0;
      uStackY_2ac = uStackY_29c;
      uStackY_280 = 0xffffffff;
      iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar8 == 0) {
        uStackY_280 = 0xffffffff;
        func_0x00e899f0();
        uStackY_280 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStackY_280 = 0xffffffff;
        func_0x00e97d9c(&uStackY_290,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_280 = 0xffffffff;
        (*(code *)*puStackY_28c)(uStackY_290);
        if (pUStackY_288[1].m_Rect.m_XMin != 0.0) {
          uStackY_280 = 0xffffffff;
          func_0x00e97d5c(&uStackY_290,0x17);
          uStackY_280 = 0xffffffff;
          (*(code *)*puStackY_28c)(uStackY_290);
          goto LAB_00088a24;
        }
      }
      uStackY_280 = 0xffffffff;
      func_0x00e899f0();
      uStackY_280 = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
    uStackY_1b0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_1c0,0x2b);
    uStackY_1b0 = 0xffffffff;
    iStackY_1b8 = (*(code *)*puStackY_1bc)(uStackY_1c0);
    if (iStackY_1b8 == 0) {
      uStackY_1b0 = 8;
      func_0x00e899f0();
    }
    else {
      puStackY_1dc = (undefined4 *)PTR_DAT_0127c754;
      puStackY_1e0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStackY_1b0 = 9;
      func_0x00e97d9c(&uStackY_1c8,1,*puStackY_1dc,iStackY_1b8);
      uStackY_1b0 = 10;
      iVar8 = (*(code *)*puStackY_1c4)(uStackY_1c8);
      puVar14 = PTR_DAT_0127c314;
      if (iVar8 == 0) break;
      uStackY_1b0 = 1;
      func_0x00e97d9c(&uStackY_1d8,0,*puStackY_1dc,iStackY_1b8);
      uStackY_1b0 = 2;
      uVar9 = (*(code *)*puStackY_1d4)(uStackY_1d8);
      uStackY_1b0 = 3;
      pUVar13 = (UIControl *)func_0x0008a690(uVar9,*puStackY_1e0);
      if (pUVar13 == (UIControl *)0x0) {
        uStackY_1b0 = 4;
        func_0x00e899f0();
        pUVar13 = extraout_r2;
      }
      uStackY_1b0 = 5;
      pUStackY_1e4 = pUVar13;
      bVar5 = UIControl::get_Visible(pUVar13,(void *)0x0);
      if (bVar5) {
        uStackY_1b0 = 6;
        func_0x00e97d5c(&uStackY_1d0,5,pUStackY_1e4);
        uStackY_1b0 = 7;
        (*(code *)*puStackY_1cc)(uStackY_1d0);
      }
    }
    uStackY_1b0 = 0xffffffff;
    iVar8 = func_0x00e91ac4(iStackY_1b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      uStackY_1b0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_1c0,0,*(undefined4 *)puVar14);
      uStackY_1b0 = 0xffffffff;
      (*(code *)*puStackY_1bc)(uStackY_1c0);
    }
  }
  func_0x00e0bfa4(auStackY_1b4);
  return;
}



// void RefuelUI__OnGUI (RefuelUI_o* __this, const MethodInfo* method);
// RVA 0x2004dc

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefuelUI::OnGUI(RefuelUI *__this,void *method)

{
  UnityEngine_Rect position;
  undefined8 uVar1;
  char cVar2;
  bool bVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  undefined4 uVar5;
  UIStateManager *pUVar6;
  UnityEngine_GUIStyle *pUVar7;
  UnityEngine_RectOffset *pUVar8;
  int iVar9;
  GameApp *__this_00;
  UserState *__this_01;
  int max;
  RefuelUI *__this_02;
  UISliderCustomize *__this_03;
  UIControl *pUVar10;
  undefined *extraout_r1;
  undefined *puVar11;
  void *method_00;
  UIControl *extraout_r2;
  float maxLength;
  void *method_01;
  System_String *replacement;
  void *pvVar12;
  UnityEngine_GUIStyle *unaff_r8;
  System_String *pSVar13;
  int extraout_r12;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar14;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar15;
  float extraout_s3;
  float extraout_s3_00;
  float fVar16;
  undefined4 extraout_s3_01;
  undefined4 *puStackY_1e0;
  undefined4 *puStackY_1dc;
  undefined4 uStackY_1d8;
  undefined4 uStackY_1d4;
  undefined4 uStackY_1d0;
  undefined4 uStackY_1cc;
  undefined4 uStackY_1c8;
  undefined4 uStackY_1c4;
  undefined4 uStackY_1c0;
  undefined4 uStackY_1bc;
  undefined4 uStackY_1b8;
  undefined4 *puStackY_1b4;
  undefined4 uStackY_1b0;
  undefined4 *puStackY_1ac;
  UIPanelX *pUStackY_1a8;
  undefined1 auStackY_1a4 [4];
  undefined4 uStackY_1a0;
  undefined *puStackY_18c;
  undefined *puStackY_188;
  int ***pppiStackY_184;
  undefined *puStackY_180;
  undefined1 *puStackY_17c;
  int **ppiStackY_118;
  undefined4 uStackY_114;
  undefined1 auStackY_110 [12];
  UIControl *pUStackY_104;
  undefined4 *puStackY_100;
  undefined4 *puStackY_fc;
  undefined4 uStackY_f8;
  undefined4 *puStackY_f4;
  undefined4 uStackY_f0;
  undefined4 *puStackY_ec;
  undefined4 uStackY_e8;
  undefined4 *puStackY_e4;
  undefined4 uStackY_e0;
  undefined4 *puStackY_dc;
  int iStackY_d8;
  undefined1 auStackY_d4 [4];
  undefined4 uStackY_d0;
  undefined *puStackY_bc;
  undefined *puStackY_b8;
  int **ppiStackY_b4;
  undefined *puStackY_b0;
  undefined1 *puStackY_ac;
  int *piStackY_40;
  undefined4 uStackY_3c;
  
  if (cRam0141e588 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x3b0);
    *(undefined4 *)PTR_DAT_0127eebc = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4f1);
    *(undefined4 *)PTR_DAT_0127f1a0 = uVar5;
    uVar5 = func_0x00e8f1d0(0xf);
    *(undefined4 *)PTR_DAT_0127c440 = uVar5;
    uVar5 = func_0x00e8f1d0(0x8c);
    cRam0141e588 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar5;
  }
  pUVar6 = __this->stateMgr;
  pUVar7 = (UnityEngine_GUIStyle *)0x0;
  if (pUVar6 != (UIStateManager *)0x0) {
    pUVar7 = pUVar6->txtStyle;
  }
  if (pUVar6 != (UIStateManager *)0x0 && pUVar7 != (UnityEngine_GUIStyle *)0x0) {
    pUVar8 = UnityEngine.GUIStyle::get_padding(pUVar7,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = UIConstant::GetWidthForScreenAdaptived((void *)0x0,0x1c,(void *)0x0);
    if (pUVar8 != (UnityEngine_RectOffset *)0x0) {
      UnityEngine.RectOffset::set_right(pUVar8,iVar9,(void *)0x0);
      pUVar6 = __this->stateMgr;
      pUVar7 = (UnityEngine_GUIStyle *)0x0;
      if (pUVar6 != (UIStateManager *)0x0) {
        pUVar7 = pUVar6->txtStyle;
      }
      if (pUVar6 != (UIStateManager *)0x0 && pUVar7 != (UnityEngine_GUIStyle *)0x0) {
        pUVar8 = UnityEngine.GUIStyle::get_padding(pUVar7,(void *)0x0);
        iVar9 = UIConstant::GetWidthForScreenAdaptived((void *)0x0,0x1e,(void *)0x0);
        if (pUVar8 != (UnityEngine_RectOffset *)0x0) {
          UnityEngine.RectOffset::set_bottom(pUVar8,iVar9,(void *)0x0);
          if (__this->stateMgr != (UIStateManager *)0x0) {
            pSVar13 = (System_String *)(__this->energyTxtRect).m_XMin;
            maxLength = (__this->energyTxtRect).m_YMin;
            pUVar7 = (UnityEngine_GUIStyle *)(__this->energyTxtRect).m_Width;
            pvVar12 = (void *)(__this->energyTxtRect).m_Height;
            unaff_r8 = __this->stateMgr->txtStyle;
            uVar5 = extraout_s0;
            uVar14 = extraout_s1;
            uVar15 = extraout_s2;
            fVar16 = extraout_s3;
            if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
              func_0x00e97f1c();
              uVar5 = extraout_s0_00;
              uVar14 = extraout_s1_00;
              uVar15 = extraout_s2_00;
              fVar16 = extraout_s3_00;
            }
            position.m_YMin = (float)uVar14;
            position.m_XMin = (float)uVar5;
            position.m_Width = (float)uVar15;
            position.m_Height = fVar16;
            pSVar13 = UnityEngine.GUI::TextField
                                ((void *)0x0,position,pSVar13,(int)maxLength,pUVar7,pvVar12);
            __this->strEnergy = pSVar13;
            puVar11 = PTR_DAT_0127c380;
            iVar9 = *(int *)PTR_DAT_0127c380;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar11;
            }
            replacement = (System_String *)**(undefined4 **)(iVar9 + 0x50);
            if (((*(byte *)(*(int *)PTR_DAT_0127eebc + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127eebc + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar13 = System.Text.RegularExpressions.Regex::Replace
                                ((void *)0x0,pSVar13,*(System_String **)PTR_DAT_0127f1a0,replacement
                                 ,(void *)0x0);
            __this->strEnergy = pSVar13;
            if (pSVar13 != (System_String *)0x0) {
              iVar9 = System.String::get_Length(pSVar13,(void *)0x0);
              if (iVar9 < 1) {
                return;
              }
              if (__this->strEnergy != (System_String *)0x0) {
                pSVar13 = System.String::Replace
                                    (__this->strEnergy,*(System_String **)PTR_DAT_0127c440,
                                     *(System_String **)PTR_DAT_0127c930,(void *)0x0);
                iVar9 = System.Int32::Parse((void *)0x0,pSVar13,(void *)0x0);
                __this->energy = iVar9;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((__this_00 != (GameApp *)0x0) &&
                   (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0),
                   __this_01 != (UserState *)0x0)) {
                  max = UserState::GetCash(__this_01,(void *)0x0);
                  __this_02 = (RefuelUI *)
                              UnityEngine.Mathf::Clamp((void *)0x0,iVar9,0,max,(void *)0x0);
                  __this->energy = (int)__this_02;
                  pSVar13 = FormatNum(__this_02,(int)__this_02,method_01);
                  __this->strEnergy = pSVar13;
                  if (__this->energySlider != (UISliderCustomize *)0x0) {
                    bVar3 = UISliderCustomize::GetScrollerMoving(__this->energySlider,(void *)0x0);
                    if (bVar3) {
                      return;
                    }
                    pvVar12 = (void *)__this->energyFactor;
                    __this_03 = __this->energySlider;
                    if ((float)pvVar12 == 0.0) {
                      if (__this_03 != (UISliderCustomize *)0x0) {
                        method_00 = (void *)0x0;
LAB_002047c4:
                        UISliderCustomize::SetSelection(__this_03,(float)pvVar12,method_00);
                        __this->cash = __this->energy;
                        return;
                      }
                    }
                    else if (__this_03 != (UISliderCustomize *)0x0) {
                      uVar1 = FixedToFP(CONCAT44(extraout_s3_01,__this->energy),0,0,0,0x20);
                      method_00 = (void *)((float)uVar1 / (float)pvVar12);
                      pvVar12 = method_00;
                      goto LAB_002047c4;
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
  pUVar10 = (UIControl *)func_0x00e899f0();
  cVar2 = cRam0141c690;
  uStackY_3c = 0x2047db;
  puStackY_ac = auStackY_110;
  puStackY_bc = PTR____gxx_personality_sj0_0127c070;
  puStackY_b8 = &UNK_012580f0;
  puStackY_b0 = &UNK_00088745;
  ppiStackY_b4 = &piStackY_40;
  piStackY_40 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStackY_d4);
  if (cVar2 == '\0') {
    uStackY_d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStackY_d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar5;
    uStackY_d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    cRam0141c690 = '\x01';
  }
  uStackY_d0 = 0xffffffff;
  UIControl::Draw(pUVar10,(void *)0x0);
  uStackY_d0 = 0xffffffff;
  bVar3 = UIControl::get_Visible(pUVar10,(void *)0x0);
  if (bVar3) {
    if (pUVar10[1].klass == (void *)0x0) {
      uStackY_d0 = 0xffffffff;
      func_0x00e899f0();
      uStackY_d0 = 0xffffffff;
      func_0x00e0bfa0();
      uStackY_d0 = 0xffffffff;
      iVar9 = func_0x00085808(unaff_r8);
      cVar2 = cRam0141c65c;
      pUStackY_1a8 = (UIPanelX *)((iVar9 - extraout_r12 * extraout_r12) * 0x20);
      uStackY_114 = 0x887fb;
      pppiStackY_184 = &ppiStackY_118;
      puStackY_17c = (undefined1 *)&puStackY_1e0;
      puStackY_18c = PTR____gxx_personality_sj0_0127c070;
      puStackY_188 = &UNK_01258110;
      puStackY_180 = &UNK_0008897b;
      ppiStackY_118 = &piStackY_40;
      func_0x00e0bfbc(auStackY_1a4);
      puVar11 = extraout_r1;
      if (cVar2 == '\0') {
        uStackY_1a0 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar5;
        uStackY_1a0 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar5;
        uStackY_1a0 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar5;
        uStackY_1a0 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar5;
        uStackY_1a0 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x80000270);
        puVar11 = PTR_DAT_0127d140;
        *(undefined4 *)PTR_DAT_0127d140 = uVar5;
        cRam0141c65c = '\x01';
      }
      uStackY_1c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStackY_1c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStackY_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStackY_1c8 = 0;
      uStackY_1a0 = 0xffffffff;
      UIPanelX::Destory(pUStackY_1a8,puVar11);
      pvVar12 = (void *)pUStackY_1a8[1].m_Rect.m_XMin;
      if (pvVar12 == (void *)0x0) {
LAB_00088a24:
        if (pUStackY_1a8[1].m_Rect.m_YMin != 0.0) {
          uStackY_1a0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_1b0,7);
          uStackY_1a0 = 0xffffffff;
          (*(code *)*puStackY_1ac)(uStackY_1b0);
        }
        if (pUStackY_1a8[1].m_Rect.m_Width != 0.0) {
          uStackY_1a0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_1b0,7);
          uStackY_1a0 = 0xffffffff;
          (*(code *)*puStackY_1ac)(uStackY_1b0);
        }
        func_0x00e0bfa4(auStackY_1a4);
        return;
      }
      uStackY_1a0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_1c8,pvVar12);
      puStackY_1dc = (undefined4 *)PTR_DAT_0127d140;
      puStackY_1e0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStackY_1a0 = 3;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStackY_1c8,(void *)*puStackY_1dc);
        if (!bVar3) break;
        uStackY_1a0 = 4;
        pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStackY_1c8,(void *)*puStackY_1e0);
        if (pUVar4 != (UnityEngine_GUILayoutEntry *)0x0) {
          uStackY_1a0 = 1;
          func_0x00e97d5c(&uStackY_1b8,7);
          uStackY_1a0 = 2;
          (*(code *)*puStackY_1b4)(uStackY_1b8);
        }
      }
      uStackY_1d8 = uStackY_1c8;
      uStackY_1d4 = uStackY_1c4;
      uStackY_1d0 = uStackY_1c0;
      uStackY_1cc = uStackY_1bc;
      uStackY_1a0 = 0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar9 == 0) {
        uStackY_1a0 = 0xffffffff;
        func_0x00e899f0();
        uStackY_1a0 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStackY_1a0 = 0xffffffff;
        func_0x00e97d9c(&uStackY_1b0,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_1a0 = 0xffffffff;
        (*(code *)*puStackY_1ac)(uStackY_1b0);
        if (pUStackY_1a8[1].m_Rect.m_XMin != 0.0) {
          uStackY_1a0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_1b0,0x17);
          uStackY_1a0 = 0xffffffff;
          (*(code *)*puStackY_1ac)(uStackY_1b0);
          goto LAB_00088a24;
        }
      }
      uStackY_1a0 = 0xffffffff;
      func_0x00e899f0();
      uStackY_1a0 = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
    uStackY_d0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_e0,0x2b);
    uStackY_d0 = 0xffffffff;
    iStackY_d8 = (*(code *)*puStackY_dc)(uStackY_e0);
    if (iStackY_d8 == 0) {
      uStackY_d0 = 8;
      func_0x00e899f0();
    }
    else {
      puStackY_fc = (undefined4 *)PTR_DAT_0127c754;
      puStackY_100 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStackY_d0 = 9;
      func_0x00e97d9c(&uStackY_e8,1,*puStackY_fc,iStackY_d8);
      uStackY_d0 = 10;
      iVar9 = (*(code *)*puStackY_e4)(uStackY_e8);
      puVar11 = PTR_DAT_0127c314;
      if (iVar9 == 0) break;
      uStackY_d0 = 1;
      func_0x00e97d9c(&uStackY_f8,0,*puStackY_fc,iStackY_d8);
      uStackY_d0 = 2;
      uVar5 = (*(code *)*puStackY_f4)(uStackY_f8);
      uStackY_d0 = 3;
      pUVar10 = (UIControl *)func_0x0008a690(uVar5,*puStackY_100);
      if (pUVar10 == (UIControl *)0x0) {
        uStackY_d0 = 4;
        func_0x00e899f0();
        pUVar10 = extraout_r2;
      }
      uStackY_d0 = 5;
      pUStackY_104 = pUVar10;
      bVar3 = UIControl::get_Visible(pUVar10,(void *)0x0);
      if (bVar3) {
        uStackY_d0 = 6;
        func_0x00e97d5c(&uStackY_f0,5,pUStackY_104);
        uStackY_d0 = 7;
        (*(code *)*puStackY_ec)(uStackY_f0);
      }
    }
    uStackY_d0 = 0xffffffff;
    iVar9 = func_0x00e91ac4(iStackY_d8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar9 != 0) {
      uStackY_d0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_e0,0,*(undefined4 *)puVar11);
      uStackY_d0 = 0xffffffff;
      (*(code *)*puStackY_dc)(uStackY_e0);
    }
  }
  func_0x00e0bfa4(auStackY_d4);
  return;
}



// void RefuelUI__Draw (RefuelUI_o* __this, const MethodInfo* method);
// RVA 0x2007dc

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefuelUI::Draw(RefuelUI *__this,void *method)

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



// bool RefuelUI__HandleInput (RefuelUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x2007e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RefuelUI::HandleInput(RefuelUI *__this,UITouchInner touch,void *method)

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



// void RefuelUI__HandleEvent (RefuelUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x200818

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefuelUI::HandleEvent
               (RefuelUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  ulonglong uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  undefined4 uVar7;
  UISliderCustomize *__this_00;
  AudioManager *__this_01;
  RefuelUI *__this_02;
  int iVar8;
  uint uVar9;
  System_Array *pSVar10;
  UITab *pUVar11;
  Res2DManager *pRVar12;
  UISliderTab *pUVar13;
  UISliderTab *method_00;
  float fVar14;
  UITab *extraout_r0;
  UITab *__this_03;
  int *piVar15;
  UIScroller *__this_04;
  void *method_01;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIComboBox_UIItemIcon *pUVar16;
  uint uVar17;
  int iVar18;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  void *method_02;
  undefined4 extraout_r0_06;
  UIComboBox *extraout_r0_07;
  undefined4 extraout_r0_08;
  void *method_03;
  undefined4 extraout_r0_09;
  UIComboBox *extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  void *extraout_r0_15;
  uint extraout_r0_16;
  FrUIText **extraout_r0_17;
  undefined4 extraout_r0_18;
  void *extraout_r0_19;
  undefined4 extraout_r0_20;
  FrUIText **extraout_r0_21;
  undefined4 extraout_r0_22;
  UIComboBox_UIItemIcon *pUVar19;
  int iVar20;
  undefined4 extraout_r0_23;
  undefined4 extraout_r0_24;
  undefined4 extraout_r0_25;
  void *method_04;
  undefined4 extraout_r0_26;
  UIComboBox *extraout_r0_27;
  undefined4 extraout_r0_28;
  void *method_05;
  undefined4 extraout_r0_29;
  UIComboBox *extraout_r0_30;
  undefined4 extraout_r0_31;
  uint uVar21;
  undefined4 extraout_r0_32;
  void **ppvVar22;
  undefined4 extraout_r0_33;
  undefined4 extraout_r0_34;
  void *method_06;
  void **extraout_r0_35;
  undefined4 extraout_r0_36;
  undefined4 extraout_r0_37;
  void *method_07;
  undefined4 extraout_r0_38;
  undefined4 extraout_r0_39;
  undefined4 extraout_r0_40;
  undefined4 extraout_r0_41;
  undefined4 extraout_r0_42;
  undefined4 extraout_r0_43;
  GameApp *pGVar23;
  GameMode *pGVar24;
  UIControl *__this_05;
  undefined1 uVar25;
  System_String *pSVar26;
  UIImage *extraout_r1;
  UIImage *pUVar27;
  void *extraout_r1_00;
  void *pvVar28;
  void *extraout_r1_01;
  UIImage *extraout_r1_02;
  UIImage *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  UIImage *extraout_r1_06;
  void *method_08;
  int extraout_r2;
  void *extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  UISliderTab *__this_06;
  UIComboBox_UIItemIcon *pUVar29;
  UIComboBox_UIItemIcon *pUVar30;
  FrUIText *pFVar31;
  UnitUI *pUVar32;
  void **method_09;
  UISliderSwitch *pUVar33;
  code *pcVar34;
  UnitUI *pUVar35;
  UIComboBox *__this_07;
  UnitUI *pUVar36;
  UISliderTab *unaff_r8;
  FrUIText **ppFVar37;
  FrUIText **ppFVar38;
  UITab *unaff_r10;
  UnitUI *unaff_r11;
  UIComboBox *pUVar39;
  undefined4 uVar40;
  undefined1 extraout_var [12];
  undefined1 auVar41 [16];
  UnityEngine_Rect UVar42;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_05 [12];
  undefined1 auVar43 [16];
  undefined1 extraout_var_06 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_08 [12];
  undefined1 auVar44 [16];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_13 [12];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_18 [12];
  undefined1 auVar47 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Color color_00;
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_22 [12];
  undefined1 auVar48 [16];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_27 [12];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_32 [12];
  undefined1 auVar52 [16];
  undefined1 extraout_var_33 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_35 [12];
  undefined1 auVar53 [16];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_36 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_37 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_38 [12];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_39 [12];
  UnityEngine_Rect __this_37;
  undefined1 extraout_var_40 [12];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 extraout_var_41 [12];
  UnityEngine_Rect __this_38;
  undefined1 extraout_var_42 [12];
  UnityEngine_Rect __this_39;
  undefined1 extraout_var_43 [12];
  UnityEngine_Rect __this_40;
  undefined1 extraout_var_44 [12];
  UnityEngine_Rect __this_41;
  undefined1 extraout_var_45 [12];
  undefined1 auVar56 [16];
  undefined1 extraout_var_46 [12];
  UnityEngine_Color color_02;
  undefined1 extraout_var_47 [12];
  UnityEngine_Rect __this_42;
  undefined1 extraout_var_48 [12];
  undefined1 auVar57 [16];
  UnityEngine_Rect __this_43;
  undefined1 extraout_var_49 [12];
  UnityEngine_Rect __this_44;
  undefined1 extraout_var_50 [12];
  UnityEngine_Rect __this_45;
  undefined1 extraout_var_51 [12];
  UnityEngine_Rect __this_46;
  undefined1 extraout_var_52 [12];
  UnityEngine_Rect __this_47;
  undefined1 extraout_var_53 [12];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 extraout_var_54 [12];
  UnityEngine_Rect __this_48;
  undefined1 extraout_var_55 [12];
  UnityEngine_Rect __this_49;
  undefined1 extraout_var_56 [12];
  UnityEngine_Rect __this_50;
  undefined1 extraout_var_57 [12];
  UnityEngine_Rect __this_51;
  undefined1 extraout_var_58 [12];
  undefined1 auVar60 [16];
  undefined1 extraout_var_59 [12];
  UnityEngine_Color color_03;
  undefined1 extraout_var_60 [12];
  undefined4 extraout_s4;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 uVar61;
  UnityEngine_Rect rct;
  UnityEngine_Rect rct_00;
  undefined8 uVar62;
  ulonglong uVar63;
  longlong lVar64;
  undefined1 auStack_6a0 [32];
  undefined1 auStack_680 [20];
  void *pvStack_66c;
  void *pvStack_668;
  float fStack_664;
  undefined1 auStack_660 [32];
  void *pvStack_640;
  void *pvStack_63c;
  void *pvStack_638;
  float fStack_634;
  void *pvStack_630;
  void *pvStack_62c;
  void *pvStack_628;
  float fStack_624;
  void *pvStack_620;
  void *pvStack_61c;
  void *pvStack_618;
  float fStack_614;
  undefined1 auStack_584 [40];
  undefined1 auStack_55c [32];
  UnitUI UStack_53c;
  Anim *pAStack_524;
  Frame *pFStack_520;
  void *pvStack_51c;
  void *pvStack_518;
  Anim *pAStack_514;
  Frame *pFStack_510;
  undefined4 uStack_50c;
  undefined4 *puStack_508;
  UIComboBox_UIItemIcon *pUStack_4fc;
  undefined4 uStack_4f8;
  int iStack_4f4;
  UIComboBox *pUStack_4f0;
  undefined4 uStack_4ec;
  UnitUI *pUStack_4e8;
  int ******ppppppiStack_4e4;
  undefined4 uStack_4e0;
  undefined1 auStack_494 [40];
  undefined1 auStack_46c [32];
  void *pvStack_44c;
  System_Collections_ArrayList *pSStack_448;
  UIComboBox_UIItemIcon *pUStack_444;
  UIComboBox_UIItemIcon *pUStack_440;
  void *pvStack_43c;
  System_Collections_ArrayList *pSStack_438;
  UIComboBox_UIItemIcon *pUStack_434;
  UIComboBox_UIItemIcon *pUStack_430;
  void *pvStack_42c;
  System_Collections_ArrayList *pSStack_428;
  UIComboBox_UIItemIcon *pUStack_424;
  UIComboBox_UIItemIcon *pUStack_420;
  float fStack_41c;
  System_Collections_ArrayList *pSStack_418;
  FrUIText **ppFStack_40c;
  float fStack_408;
  UIComboBox_UIItemIcon *pUStack_404;
  UIComboBox_UIItemIcon *pUStack_400;
  UnitUI *pUStack_3fc;
  UnitUI *pUStack_3f8;
  int ******ppppppiStack_3f4;
  UIImage *pUStack_3f0;
  void *pvStack_3a8;
  undefined1 auStack_3a0 [40];
  undefined1 auStack_378 [32];
  UnitUI UStack_358;
  Anim *pAStack_340;
  Frame *pFStack_33c;
  FrUIText *pFStack_338;
  void *pvStack_334;
  Anim *pAStack_330;
  Frame *pFStack_32c;
  float fStack_328;
  undefined4 *puStack_324;
  void *pvStack_318;
  UIComboBox_UIItemIcon *pUStack_314;
  float fStack_310;
  UIComboBox_UIItemIcon *pUStack_30c;
  UIComboBox *pUStack_308;
  System_Collections_ArrayList *pSStack_304;
  int *****pppppiStack_300;
  UIImage *pUStack_2fc;
  undefined1 auStack_2b0 [40];
  void *pvStack_288;
  System_Collections_ArrayList *pSStack_284;
  UIComboBox_UIItemIcon *pUStack_280;
  UIComboBox_UIItemIcon *pUStack_27c;
  undefined1 auStack_278 [32];
  void *pvStack_258;
  System_Collections_ArrayList *pSStack_254;
  UIComboBox_UIItemIcon *pUStack_250;
  UIComboBox_UIItemIcon *pUStack_24c;
  void *pvStack_248;
  System_Collections_ArrayList *pSStack_244;
  UIComboBox_UIItemIcon *pUStack_240;
  UIComboBox_UIItemIcon *pUStack_23c;
  float fStack_238;
  undefined4 *puStack_234;
  int ****ppppiStack_210;
  UIImage *pUStack_20c;
  undefined1 auStack_1c4 [40];
  undefined1 auStack_19c [32];
  UnitUI UStack_17c;
  Anim *pAStack_164;
  Frame *pFStack_160;
  void *pvStack_15c;
  void *pvStack_158;
  Anim *pAStack_154;
  Frame *pFStack_150;
  undefined4 uStack_14c;
  undefined4 *puStack_148;
  UISliderTab *pUStack_144;
  UITab *pUStack_140;
  UnitUI *pUStack_13c;
  UISliderTab *pUStack_138;
  UITab *pUStack_134;
  UITab *pUStack_130;
  int ***pppiStack_12c;
  undefined4 uStack_128;
  UITab *pUStack_10c;
  void *pvStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [20];
  void *pvStack_cc;
  void *pvStack_c8;
  float fStack_c4;
  undefined1 auStack_c0 [20];
  void *pvStack_ac;
  void *pvStack_a8;
  float fStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  float fStack_94;
  void *pvStack_90;
  void *pvStack_8c;
  void *pvStack_88;
  float fStack_84;
  void *pvStack_80;
  void *pvStack_7c;
  void *pvStack_78;
  float fStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  float fStack_64;
  float fStack_60;
  undefined4 *puStack_5c;
  int **ppiStack_40;
  void *pvStack_3c;
  RefuelUI *pRStack_38;
  UIControl *pUStack_34;
  code *pcStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  pcVar34 = (code *)0x141e58c;
  if (cRam0141e58c == '\0') {
    uVar7 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar7;
    uVar7 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
    cRam0141e58c = '\x01';
  }
  __this_00 = __this->energySlider;
  if ((UISliderCustomize *)control == __this_00) {
    if (__this_00 != (UISliderCustomize *)0x0) {
      UISliderCustomize::GetScrollerPos(__this_00,(void *)0x0);
      auVar41._0_4_ = __this->energyFactor;
      auVar41._4_12_ = extraout_var;
      uVar62 = FloatVectorMult(CONCAT44(__this_02,__this_02),auVar41._0_8_,2,0x20);
      uVar62 = FPToFixed(uVar62,0,0,3,0x20);
      iVar8 = (int)uVar62;
      __this->energy = iVar8;
      __this->cash = iVar8;
      pSVar26 = FormatNum(__this_02,iVar8,method_08);
      __this->strEnergy = pSVar26;
      return;
    }
  }
  else if ((UITextButton *)control == __this->backTxtBtn) {
    if (__this->m_Parent != (void *)0x0) {
      func_0x00e97d9c(&uStack_1c,1,*(undefined4 *)PTR_DAT_0127d394);
      pcVar34 = (code *)*puStack_18;
      uStack_24 = 0;
      puStack_20 = puStack_18;
      (*pcVar34)(uStack_1c,__this,1,0);
      __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      control = (UIControl *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this = (RefuelUI *)0x0;
      if (__this_01 != (AudioManager *)0x0) {
        pSVar26 = *(System_String **)(*(int *)(*(int *)control + 0x50) + 8);
        goto LAB_00204974;
      }
    }
  }
  else {
    if ((UITextButton *)control != __this->confirmTxtBtn) {
      return;
    }
    if (__this->m_Parent != (void *)0x0) {
      func_0x00e97d9c(&uStack_1c,1,*(undefined4 *)PTR_DAT_0127d394);
      pcVar34 = (code *)*puStack_18;
      uStack_24 = 0;
      puStack_20 = puStack_18;
      (*pcVar34)(uStack_1c,__this,0,0);
      __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      control = (UIControl *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this = (RefuelUI *)0x0;
      if (__this_01 != (AudioManager *)0x0) {
        pSVar26 = (System_String *)**(undefined4 **)(*(int *)control + 0x50);
LAB_00204974:
        AudioManager::PlaySound(__this_01,pSVar26,(void *)0x0);
        return;
      }
    }
  }
  func_0x00e899f0();
  uStack_28 = 0x204985;
  pRStack_38 = __this;
  pUStack_34 = control;
  pcStack_30 = pcVar34;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141e590 == '\0') {
    uVar7 = func_0x00e8e7f8(0x3ad);
    *(undefined4 *)PTR_DAT_0127eec0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar7;
    uVar7 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar7;
    iVar8 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef2c = *(int *)(iVar8 + 0x30) + 0x168;
    iVar8 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef30 = *(int *)(iVar8 + 0x30) + 0x17c;
    iVar8 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef34 = *(int *)(iVar8 + 0x30) + 400;
    iVar8 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef38 = *(int *)(iVar8 + 0x30) + 0x1a4;
    iVar8 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef3c = *(int *)(iVar8 + 0x30) + 0x1b8;
    iVar8 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef40 = *(int *)(iVar8 + 0x30) + 0x1cc;
    iVar8 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef44 = *(int *)(iVar8 + 0x30) + 0x1e0;
    cRam0141e590 = '\x01';
  }
  puVar3 = PTR_DAT_0127eec0;
  puVar2 = PTR_DAT_0127ca38;
  **(undefined2 **)(*(int *)PTR_DAT_0127eec0 + 0x50) = 0x2003;
  uVar7 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar7);
  iVar8 = func_0x00e860a0(uVar7,2);
  if (iVar8 != 0) {
    uVar9 = *(uint *)(iVar8 + 0xc);
    if (uVar9 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar9 = *(uint *)(iVar8 + 0xc);
    }
    *(undefined1 *)(iVar8 + 0x10) = 0x23;
    if (uVar9 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar8 + 0x11) = 0x25;
    *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 4) = iVar8;
    uVar7 = *(undefined4 *)puVar2;
    func_0x00e87108(uVar7);
    iVar8 = func_0x00e860a0(uVar7,2);
    if (iVar8 != 0) {
      uVar9 = *(uint *)(iVar8 + 0xc);
      if (uVar9 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar9 = *(uint *)(iVar8 + 0xc);
      }
      *(undefined1 *)(iVar8 + 0x10) = 0x22;
      if (uVar9 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar8 + 0x11) = 0x24;
      *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 8) = iVar8;
      uVar7 = *(undefined4 *)puVar2;
      func_0x00e87108(uVar7);
      iVar8 = func_0x00e860a0(uVar7,2);
      if (iVar8 != 0) {
        uVar9 = *(uint *)(iVar8 + 0xc);
        if (uVar9 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = *(uint *)(iVar8 + 0xc);
        }
        *(undefined1 *)(iVar8 + 0x10) = 0x21;
        if (uVar9 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar8 + 0x11) = 0x27;
        *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0xc) = iVar8;
        uVar7 = *(undefined4 *)puVar2;
        func_0x00e87108(uVar7);
        iVar8 = func_0x00e860a0(uVar7,2);
        if (iVar8 != 0) {
          uVar9 = *(uint *)(iVar8 + 0xc);
          if (uVar9 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar9 = *(uint *)(iVar8 + 0xc);
          }
          *(undefined1 *)(iVar8 + 0x10) = 0x20;
          if (uVar9 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar8 + 0x11) = 0x26;
          *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x10) = iVar8;
          uVar7 = *(undefined4 *)puVar2;
          func_0x00e87108(uVar7);
          pSVar10 = (System_Array *)func_0x00e860a0(uVar7,6);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,pSVar10,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127ef2c,
                     (void *)0x0);
          puVar4 = PTR_DAT_0127d124;
          *(System_Array **)(*(int *)(*(int *)puVar3 + 0x50) + 0x14) = pSVar10;
          uVar7 = *(undefined4 *)puVar4;
          func_0x00e87108(uVar7);
          pSVar10 = (System_Array *)func_0x00e86138(uVar7,2,2);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,pSVar10,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127ef30,
                     (void *)0x0);
          *(System_Array **)(*(int *)(*(int *)puVar3 + 0x50) + 0x18) = pSVar10;
          uVar7 = *(undefined4 *)puVar2;
          func_0x00e87108(uVar7);
          pSVar10 = (System_Array *)func_0x00e860a0(uVar7,7);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,pSVar10,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127ef34,
                     (void *)0x0);
          *(System_Array **)(*(int *)(*(int *)puVar3 + 0x50) + 0x1c) = pSVar10;
          uVar7 = *(undefined4 *)puVar2;
          func_0x00e87108(uVar7);
          pSVar10 = (System_Array *)func_0x00e860a0(uVar7,7);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,pSVar10,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127ef38,
                     (void *)0x0);
          *(System_Array **)(*(int *)(*(int *)puVar3 + 0x50) + 0x20) = pSVar10;
          uVar7 = *(undefined4 *)puVar2;
          func_0x00e87108(uVar7);
          pSVar10 = (System_Array *)func_0x00e860a0(uVar7,7);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,pSVar10,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127ef3c,
                     (void *)0x0);
          *(System_Array **)(*(int *)(*(int *)puVar3 + 0x50) + 0x24) = pSVar10;
          uVar7 = *(undefined4 *)puVar2;
          func_0x00e87108(uVar7);
          pSVar10 = (System_Array *)func_0x00e860a0(uVar7,7);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,pSVar10,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127ef40,
                     (void *)0x0);
          *(System_Array **)(*(int *)(*(int *)puVar3 + 0x50) + 0x28) = pSVar10;
          uVar7 = *(undefined4 *)puVar2;
          func_0x00e87108(uVar7);
          pSVar10 = (System_Array *)func_0x00e860a0(uVar7,7);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,pSVar10,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127ef44,
                     (void *)0x0);
          *(System_Array **)(*(int *)(*(int *)puVar3 + 0x50) + 0x2c) = pSVar10;
          return;
        }
      }
    }
  }
  pUVar11 = (UITab *)func_0x00e899f0();
  pvStack_3c = (void *)0x204d1b;
  __this_06 = (UISliderTab *)0x141e59c;
  ppiStack_40 = &piStack_2c;
  if (cRam0141e59c == '\0') {
    uVar7 = func_0x00e8e7f8(900);
    *(undefined4 *)PTR_DAT_0127efe8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3ad);
    *(undefined4 *)PTR_DAT_0127eec0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141e59c = '\x01';
  }
  pvStack_9c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_98 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_94 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_80 = (void *)0x0;
  pvStack_90 = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pUVar11[2].monitor = (void *)0x4;
  pvStack_8c = pvStack_9c;
  pvStack_88 = pvStack_98;
  fStack_84 = fStack_94;
  pvStack_7c = pvStack_9c;
  pvStack_78 = pvStack_98;
  fStack_74 = fStack_94;
  pvStack_6c = pvStack_9c;
  pvStack_68 = pvStack_98;
  fStack_64 = fStack_94;
  pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar12 != (Res2DManager *)0x0) {
    __this_06 = pRVar12->vUI;
  }
  __this_03 = (UITab *)&pvStack_70;
  if (pRVar12 != (Res2DManager *)0x0 && __this_06 != (UISliderTab *)0x0) {
    if ((uint)__this_06->m_Id < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar13 = (UISliderTab *)pUVar11[1].m_ClipRect.m_Width;
    if (pUVar13 != (UISliderTab *)0x0) {
      unaff_r11 = *(UnitUI **)&__this_06->m_Visible;
      __this_06 = (UISliderTab *)0x0;
      UISliderTab::Clear(pUVar13,(void *)0x0);
      pUVar13 = (UISliderTab *)pUVar11[1].m_ClipRect.m_Width;
      if (pUVar13 != (UISliderTab *)0x0) {
        UISliderTab::SetBackground(pUVar13,unaff_r11,4,0x30,(void *)0x0);
        pUVar13 = (UISliderTab *)pUVar11[1].m_ClipRect.m_Width;
        unaff_r10 = (UITab *)&pvStack_70;
        if (pUVar13 != (UISliderTab *)0x0) {
          UISliderTab::SetSlider(pUVar13,unaff_r11,4,0x35,(void *)0x0);
          unaff_r8 = (UISliderTab *)pUVar11[1].m_ClipRect.m_Width;
          pUVar27 = extraout_r1;
          if (unaff_r8 != (UISliderTab *)0x0) {
            pUVar27 = unaff_r8->backgroundImg;
          }
          if (unaff_r8 != (UISliderTab *)0x0 && pUVar27 != (UIImage *)0x0) {
            UVar42 = UIImage::get_Rect((UIImage *)(auStack_c0 + 0x10),pUVar27);
            pvStack_70 = (void *)auStack_c0._16_4_;
            pvStack_6c = pvStack_ac;
            pvStack_68 = pvStack_a8;
            fStack_64 = fStack_a4;
            UnityEngine.Rect::get_x(UVar42,(UITab *)&pvStack_70);
            fVar14 = pUVar11[1].m_ClipRect.m_Width;
            pvVar28 = extraout_r1_00;
            if (fVar14 != 0.0) {
              pvVar28 = *(void **)((int)fVar14 + 0x54);
            }
            __this_06 = method_00;
            __this_03 = (UITab *)(auStack_c0 + 0x10);
            if (fVar14 != 0.0 && pvVar28 != (void *)0x0) {
              UVar42 = UIImage::get_Rect((UIImage *)auStack_c0,pvVar28);
              pvStack_80 = (void *)auStack_c0._0_4_;
              pvStack_7c = (void *)auStack_c0._4_4_;
              pvStack_78 = (void *)auStack_c0._8_4_;
              fStack_74 = (float)auStack_c0._12_4_;
              UnityEngine.Rect::get_y(UVar42,&pvStack_80);
              fVar14 = pUVar11[1].m_ClipRect.m_Width;
              pvVar28 = (void *)0x0;
              if (fVar14 != 0.0) {
                pvVar28 = *(void **)((int)fVar14 + 0x54);
              }
              __this_03 = (UITab *)auStack_c0;
              if (fVar14 != 0.0 && pvVar28 != (void *)0x0) {
                UVar42 = UIImage::get_Rect((UIImage *)(auStack_e0 + 0x10),pvVar28);
                pvStack_90 = (void *)auStack_e0._16_4_;
                pvStack_8c = pvStack_cc;
                pvStack_88 = pvStack_c8;
                fStack_84 = fStack_c4;
                UnityEngine.Rect::get_width(UVar42,&pvStack_90);
                fVar14 = pUVar11[1].m_ClipRect.m_Width;
                pvVar28 = extraout_r1_01;
                if (fVar14 != 0.0) {
                  pvVar28 = *(void **)((int)fVar14 + 0x54);
                  pUStack_10c = pUVar11;
                }
                __this_03 = extraout_r0;
                if (fVar14 != 0.0 && pvVar28 != (void *)0x0) {
                  pUVar11 = (UITab *)0x0;
                  UVar42 = UIImage::get_Rect((UIImage *)auStack_e0,pvVar28);
                  pvStack_a0 = (void *)auStack_e0._0_4_;
                  pvStack_9c = (void *)auStack_e0._4_4_;
                  pvStack_98 = (void *)auStack_e0._8_4_;
                  fStack_94 = (float)auStack_e0._12_4_;
                  fVar14 = UnityEngine.Rect::get_height(UVar42,&pvStack_a0);
                  UISliderTab::SetClipRect
                            (unaff_r8,fVar14,extraout_var_00._0_4_,extraout_var_00._4_4_,
                             extraout_var_00._8_4_,method_00);
                  puVar2 = PTR_DAT_0127efe8;
                  __this_06 = (UISliderTab *)PTR_DAT_0127eec0;
                  unaff_r8 = (UISliderTab *)PTR_DAT_0127ccd8;
                  unaff_r10 = (UITab *)0x0;
                  while( true ) {
                    iVar8 = *(int *)unaff_r8;
                    pUVar27 = (UIImage *)(uint)*(byte *)(iVar8 + 0xad);
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                       (pUVar27 = *(UIImage **)(iVar8 + 0x60), pUVar27 == (UIImage *)0x0)) {
                      func_0x00e97f1c();
                      iVar8 = *(int *)unaff_r8;
                      pUVar27 = extraout_r1_02;
                    }
                    if ((int)(uint)*(byte *)(*(int *)(iVar8 + 0x50) + 0x78) <= (int)unaff_r10)
                    break;
                    __this_03 = (UITab *)func_0x00e919f4(*(undefined4 *)puVar2);
                    UITab::_ctor(__this_03,(void *)0x0);
                    iVar8 = *(int *)__this_06;
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar8 = *(int *)__this_06;
                    }
                    piVar15 = *(int **)(*(int *)(iVar8 + 0x50) + 0x18);
                    if (piVar15 == (int *)0x0 || __this_03 == (UITab *)0x0) goto LAB_002050c2;
                    UITab::AddObject(__this_03,0,unaff_r11,4,
                                     (uint)*(byte *)((int)piVar15 +
                                                    *(int *)(piVar15[2] + 8) * (int)unaff_r10 *
                                                    *(int *)(*piVar15 + 0x80) + 0x10),(void *)0x0);
                    piVar15 = *(int **)(*(int *)(*(int *)__this_06 + 0x50) + 0x18);
                    if (piVar15 == (int *)0x0) goto LAB_002050c2;
                    UITab::AddObject(__this_03,1,unaff_r11,4,
                                     (uint)*(byte *)((int)piVar15 +
                                                    (*(int *)(piVar15[2] + 8) * (int)unaff_r10 + 1)
                                                    * *(int *)(*piVar15 + 0x80) + 0x10),(void *)0x0)
                    ;
                    UVar42 = UITab::GetObjectRect
                                       ((UITab *)(auStack_100 + 0x10),(int)__this_03,(void *)0x0);
                    UITab::set_Rect(__this_03,UVar42,(void *)auStack_100._16_4_);
                    UIControl::set_Enable((UIControl *)__this_03,false,(void *)0x0);
                    if (pUStack_10c[1].m_ClipRect.m_Width == 0.0) goto LAB_002050c2;
                    func_0x00e97d5c(&fStack_60,0x11);
                    (*(code *)*puStack_5c)(fStack_60,__this_03);
                    unaff_r10 = (UITab *)((int)&unaff_r10->klass + 1);
                  }
                  __this_06 = (UISliderTab *)pUStack_10c[1].m_ClipRect.m_Width;
                  if (__this_06 != (UISliderTab *)0x0) {
                    pUVar27 = __this_06->backgroundImg;
                  }
                  __this_03 = pUStack_10c;
                  if (__this_06 != (UISliderTab *)0x0 && pUVar27 != (UIImage *)0x0) {
                    pUVar11 = (UITab *)0x0;
                    UVar42 = UIImage::get_Rect((UIImage *)auStack_100,pUVar27);
                    rct.m_XMin = UVar42.m_Height;
                    rct.m_YMin = (float)extraout_s4;
                    rct.m_Height = (float)extraout_s6;
                    rct.m_Width = (float)extraout_s5;
                    UISliderTab::SetScroller
                              (__this_06,UVar42.m_XMin,UVar42.m_YMin,UVar42.m_Width,rct,(void *)0x0)
                    ;
                    fVar14 = pUStack_10c[1].m_ClipRect.m_Width;
                    __this_04 = (UIScroller *)0x0;
                    if (fVar14 != 0.0) {
                      __this_04 = *(UIScroller **)((int)fVar14 + 0x3c);
                    }
                    if (fVar14 != 0.0 && __this_04 != (UIScroller *)0x0) {
                      pUVar11 = (UITab *)0x0;
                      UIScroller::set_DeltaTime(__this_04,UVar42.m_XMin,(void *)0x3c83126f);
                      __this_06 = (UISliderTab *)pUStack_10c[1].m_ClipRect.m_Width;
                      uStack_104 = 0;
                      pvStack_108 = (void *)0x0;
                      UnityEngine.Vector2::_ctor
                                (UVar42._0_8_,UVar42.m_Width,UVar42.m_Height,&pvStack_108);
                      if (__this_06 != (UISliderTab *)0x0) {
                        UISliderTab::SetVelocity(__this_06,UVar42._0_8_,pvStack_108);
                        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar23 != (GameApp *)0x0) &&
                           (pGVar24 = GameApp::GetGameMode(pGVar23,(void *)0x0),
                           pGVar24 != (GameMode *)0x0)) {
                          bVar6 = GameMode::IsVSMode(pGVar24,(int)pUStack_10c[2].monitor,(void *)0x0
                                                    );
                          pUVar13 = (UISliderTab *)pUStack_10c[1].m_ClipRect.m_Width;
                          if (pUVar13 != (UISliderTab *)0x0) {
                            UISliderTab::SetSelection(pUVar13,(uint)!bVar6,(void *)0x0);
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
LAB_002050c2:
  uVar62 = func_0x00e899f0();
  pUVar19 = (UIComboBox_UIItemIcon *)((ulonglong)uVar62 >> 0x20);
  iVar8 = (int)uVar62;
  uStack_128 = 0x2050c7;
  pvVar28 = (void *)0x141e5a0;
  pUStack_144 = unaff_r8;
  pUStack_140 = unaff_r10;
  pUStack_13c = unaff_r11;
  pUStack_138 = __this_06;
  pUStack_134 = pUVar11;
  pUStack_130 = __this_03;
  pppiStack_12c = &ppiStack_40;
  if (cRam0141e5a0 == '\0') {
    uVar7 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    cRam0141e5a0 = '\x01';
  }
  UStack_17c.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_164 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_160 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_17c.vModule = (void *)0x0;
  pvStack_15c = (void *)0x0;
  pUVar30 = pUVar19;
  pvStack_158 = UStack_17c.sDibInfo;
  pAStack_154 = pAStack_164;
  pFStack_150 = pFStack_160;
  if (*(UIComboBox **)(iVar8 + 0x54) != (UIComboBox *)0x0) {
    UIComboBox::Clear(*(UIComboBox **)(iVar8 + 0x54),(void *)0x0);
    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar12 != (Res2DManager *)0x0) {
      pvVar28 = pRVar12->vUI;
    }
    if (pRVar12 != (Res2DManager *)0x0 && pvVar28 != (void *)0x0) {
      if (*(uint *)((int)pvVar28 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pUVar19 != (UIComboBox_UIItemIcon *)0x0) {
        uVar9 = pUVar19->m_Id;
        pUVar35 = *(UnitUI **)((int)pvVar28 + 0x20);
        if (uVar9 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = pUVar19->m_Id;
        }
        if (uVar9 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pUVar35 != (UnitUI *)0x0) {
          UVar42 = UnitUI::GetModulePositionRect
                             (&UStack_17c,(int)pUVar35,0,
                              (uint)*(byte *)((int)&(pUVar19->m_Rect).m_XMin + 1),
                              (void *)(uint)*(byte *)((int)&(pUVar19->m_Rect).m_XMin + 2));
          pvStack_15c = UStack_17c.klass;
          pvStack_158 = UStack_17c.monitor;
          pAStack_154 = UStack_17c.vAnim;
          pFStack_150 = UStack_17c.vFrame;
          pUVar39 = *(UIComboBox **)(iVar8 + 0x54);
          UVar42.m_XMin = UnityEngine.Rect::get_x(UVar42,&pvStack_15c);
          UVar42.m_YMin = (float)extraout_var_01._0_4_;
          UVar42.m_Width = (float)extraout_var_01._4_4_;
          UVar42.m_Height = (float)extraout_var_01._8_4_;
          __this_08.m_XMin = UnityEngine.Rect::get_y(UVar42,&pvStack_15c);
          __this_08.m_YMin = (float)extraout_var_02._0_4_;
          __this_08.m_Width = (float)extraout_var_02._4_4_;
          __this_08.m_Height = (float)extraout_var_02._8_4_;
          __this_09.m_XMin = UnityEngine.Rect::get_height(__this_08,&pvStack_15c);
          __this_09.m_YMin = (float)extraout_var_03._0_4_;
          __this_09.m_Width = (float)extraout_var_03._4_4_;
          __this_09.m_Height = (float)extraout_var_03._8_4_;
          if (extraout_r2 != 0) {
            __this_10.m_XMin = UnityEngine.Rect::get_width(__this_09,&pvStack_15c);
            __this_10.m_YMin = (float)extraout_var_04._0_4_;
            __this_10.m_Width = (float)extraout_var_04._4_4_;
            __this_10.m_Height = (float)extraout_var_04._8_4_;
            UnityEngine.Rect::get_height(__this_10,&pvStack_15c);
            if (pUVar39 != (UIComboBox *)0x0) {
              auVar43._0_4_ = *(undefined4 *)(extraout_r2 + 0xc);
              auVar43._4_12_ = extraout_var_05;
              uVar61 = FixedToFP(auVar43._0_8_,0,0,0,0x20);
              uVar62 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),uVar61,2,0x20);
              FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),uVar62,2,0x20);
              uVar62 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),uVar61,2,0x20);
              UIComboBox::SetClipRect
                        (pUVar39,(float)uVar62,(float)((ulonglong)uVar62 >> 0x20),
                         extraout_var_05._4_4_,extraout_var_05._8_4_,method_01);
              puVar4 = PTR_DAT_0127ef98;
              puVar3 = PTR_DAT_0127d408;
              puVar2 = PTR_DAT_0127ccd8;
              for (uVar9 = 0; pUVar39 = *(UIComboBox **)(iVar8 + 0x54),
                  (int)uVar9 < *(int *)(extraout_r2 + 0xc); uVar9 = uVar9 + 1) {
                pUVar16 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
                UIComboBox.UIItemIcon::_ctor(pUVar16,pUVar39,(void *)0x0);
                pUVar30 = pUVar19;
                if (pUVar16 == (UIComboBox_UIItemIcon *)0x0) goto LAB_0020549c;
                uVar17 = pUVar19->m_Id;
                pUVar27 = pUVar16->m_background;
                if (uVar17 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar17 = pUVar19->m_Id;
                }
                if (uVar17 < 4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (pUVar27 == (UIImage *)0x0) goto LAB_0020549c;
                UIImage::AddObject(pUVar27,pUVar35,
                                   (uint)*(byte *)((int)&(pUVar19->m_Rect).m_XMin + 1),
                                   (uint)*(byte *)((int)&(pUVar19->m_Rect).m_XMin + 3),(void *)0x0);
                pUVar27 = pUVar16->m_background;
                pUVar30 = (UIComboBox_UIItemIcon *)0x0;
                if (pUVar27 == (UIImage *)0x0) goto LAB_0020549c;
                UVar42 = UIImage::GetObjectRect((UIImage *)(auStack_19c + 0x10),pUVar27);
                UIImage::set_Rect(pUVar27,UVar42,(void *)auStack_19c._16_4_);
                pUVar29 = (UIComboBox_UIItemIcon *)pUVar16->m_text;
                if (*(uint *)(extraout_r2 + 0xc) <= uVar9) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar18 = *(int *)puVar2;
                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar18 = *(int *)puVar2;
                }
                pUVar30 = pUVar29;
                if (pUVar16->m_background == (UIImage *)0x0) goto LAB_0020549c;
                pvVar28 = *(void **)(*(int *)(iVar18 + 0x50) + 0xf4);
                pUVar30 = *(UIComboBox_UIItemIcon **)(*(int *)(iVar18 + 0x50) + 0x100);
                UVar42 = UIImage::get_Rect((UIImage *)auStack_19c,pUVar16->m_background);
                UStack_17c.vModule = (void *)auStack_19c._0_4_;
                UStack_17c.sDibInfo = (void *)auStack_19c._4_4_;
                pAStack_164 = (Anim *)auStack_19c._8_4_;
                pFStack_160 = (Frame *)auStack_19c._12_4_;
                UnityEngine.Rect::get_width(UVar42,&UStack_17c.vModule);
                if (pUVar29 == (UIComboBox_UIItemIcon *)0x0) goto LAB_0020549c;
                color._8_8_ = extraout_var_06._4_8_;
                color.g = (float)extraout_r0_03;
                color.r = (float)extraout_r0_03;
                FrUIText::Set((FrUIText *)pUVar29,*(System_String **)puVar3,
                              *(System_String **)(extraout_r2 + 0x10 + uVar9 * 4),color,width,
                              pvVar28);
                if (pUVar16->m_text == (FrUIText *)0x0) goto LAB_0020549c;
                FrUIText::set_AlignStyle(pUVar16->m_text,3,(void *)0x0);
                pUVar30 = pUVar19;
                if (pUVar16->m_background == (UIImage *)0x0) goto LAB_0020549c;
                pFVar31 = pUVar16->m_text;
                UVar42 = UIImage::get_Rect((UIImage *)(auStack_1c4 + 0x18),pUVar16->m_background);
                if (pFVar31 == (FrUIText *)0x0) goto LAB_0020549c;
                FrUIText::set_Rect(pFVar31,UVar42,(void *)auStack_1c4._24_4_);
                if (*(int *)(iVar8 + 0x54) == 0) goto LAB_0020549c;
                UIComboBox.UIItemIcon::SetClip
                          (pUVar16,UVar42,*(void **)(*(int *)(iVar8 + 0x54) + 0x5c));
                UIControl::set_Visible((UIControl *)pUVar16,false,(void *)0x0);
                UIControl::set_Enable((UIControl *)pUVar16,false,(void *)0x0);
                auStack_1c4._20_4_ = 0.0;
                auStack_1c4._16_4_ = 0.0;
                UnityEngine.Vector2::_ctor
                          (UVar42._0_8_,UVar42.m_Width,UVar42.m_Height,auStack_1c4 + 0x10);
                (pUVar16->m_textOffsetLeftTop).x = (float)auStack_1c4._16_4_;
                (pUVar16->m_textOffsetLeftTop).y = (float)auStack_1c4._20_4_;
                if (pUVar16->m_background == (UIImage *)0x0) goto LAB_0020549c;
                UVar42 = UIImage::get_Rect((UIImage *)auStack_1c4,pUVar16->m_background);
                UIComboBox.UIItemIcon::set_Rect(pUVar16,UVar42,(void *)auStack_1c4._0_4_);
                if (*(int *)(iVar8 + 0x54) == 0) goto LAB_0020549c;
                func_0x00e97d5c(&uStack_14c,0x11);
                (*(code *)*puStack_148)(uStack_14c,pUVar16);
              }
              pUVar30 = pUVar19;
              if (pUVar39 != (UIComboBox *)0x0) {
                UIComboBox::SetSelection(pUVar39,0,(void *)0x0);
                if (*(UIControl **)(iVar8 + 0x54) != (UIControl *)0x0) {
                  UIControl::set_Enable(*(UIControl **)(iVar8 + 0x54),true,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0020549c:
  uVar63 = func_0x00e899f0();
  pUVar19 = (UIComboBox_UIItemIcon *)(uVar63 >> 0x20);
  iVar8 = (int)uVar63;
  pUStack_20c = (UIImage *)(RoomSearchUI::ResetUIGameSubModeForCoop + 1);
  pUVar39 = (UIComboBox *)0x141e5a4;
  ppppiStack_210 = &pppiStack_12c;
  if (cRam0141e5a4 == '\0') {
    uVar7 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    cRam0141e5a4 = '\x01';
  }
  pSStack_254 = *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_250 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_24c = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_248 = (void *)0x0;
  pvStack_258 = (void *)0x0;
  pvVar28 = extraout_r2_00;
  pUVar16 = (UIComboBox_UIItemIcon *)&pvStack_248;
  pSStack_244 = pSStack_254;
  pUStack_240 = pUStack_250;
  pUStack_23c = pUStack_24c;
  uVar1 = uVar63;
  if (*(UIComboBox **)(iVar8 + 0x50) != (UIComboBox *)0x0) {
    UIComboBox::Clear(*(UIComboBox **)(iVar8 + 0x50),(void *)0x0);
    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar12 != (Res2DManager *)0x0) {
      pUVar39 = pRVar12->vUI;
    }
    if (pRVar12 != (Res2DManager *)0x0 && pUVar39 != (UIComboBox *)0x0) {
      if ((Frame *)pUVar39->m_Id < (Frame *)0x5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pUVar19 != (UIComboBox_UIItemIcon *)0x0) {
        uVar9 = pUVar19->m_Id;
        pUVar29 = *(UIComboBox_UIItemIcon **)&pUVar39->m_Visible;
        if (uVar9 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = pUVar19->m_Id;
        }
        if (uVar9 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar30 = pUVar29;
        if (pUVar29 != (UIComboBox_UIItemIcon *)0x0) {
          pUVar39 = (UIComboBox *)(auStack_278 + 0x10);
          UVar42 = UnitUI::GetModulePositionRect
                             ((UnitUI *)pUVar39,(int)pUVar29,0,
                              (uint)*(byte *)((int)&(pUVar19->m_Rect).m_XMin + 1),
                              (void *)(uint)*(byte *)((int)&(pUVar19->m_Rect).m_XMin + 2));
          pvStack_248 = (void *)auStack_278._16_4_;
          pSStack_244 = (System_Collections_ArrayList *)auStack_278._20_4_;
          pUStack_240 = (UIComboBox_UIItemIcon *)auStack_278._24_4_;
          pUStack_23c = (UIComboBox_UIItemIcon *)auStack_278._28_4_;
          __this_11.m_XMin = UnityEngine.Rect::get_y(UVar42,(UIComboBox_UIItemIcon *)&pvStack_248);
          __this_11.m_YMin = (float)extraout_var_07._0_4_;
          __this_11.m_Width = (float)extraout_var_07._4_4_;
          __this_11.m_Height = (float)extraout_var_07._8_4_;
          if (extraout_r2_00 != (void *)0x0) {
            UnityEngine.Rect::get_height(__this_11,&pvStack_248);
            auVar44._0_4_ = *(undefined4 *)((int)extraout_r2_00 + 0xc);
            auVar44._4_12_ = extraout_var_08;
            pUVar30 = *(UIComboBox_UIItemIcon **)(iVar8 + 0x50);
            uVar62 = FixedToFP(auVar44._0_8_,0,0,0,0x20);
            uVar62 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),uVar62,2,0x20);
            __this_12._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),uVar62,2,0x20);
            __this_12.m_Width = 10.0;
            __this_12.m_Height = 10.0;
            if (10.0 <= (float)__this_12._0_8_) {
              __this_17.m_XMin = UnityEngine.Rect::get_x(__this_12,&pvStack_248);
              __this_17.m_YMin = (float)extraout_var_14._0_4_;
              __this_17.m_Width = (float)extraout_var_14._4_4_;
              __this_17.m_Height = (float)extraout_var_14._8_4_;
              __this_18.m_XMin = UnityEngine.Rect::get_y(__this_17,&pvStack_248);
              __this_18.m_YMin = (float)extraout_var_15._0_4_;
              __this_18.m_Width = (float)extraout_var_15._4_4_;
              __this_18.m_Height = (float)extraout_var_15._8_4_;
              __this_19.m_XMin = UnityEngine.Rect::get_height(__this_18,&pvStack_248);
              __this_19.m_YMin = (float)extraout_var_16._0_4_;
              __this_19.m_Width = (float)extraout_var_16._4_4_;
              __this_19.m_Height = (float)extraout_var_16._8_4_;
              __this_20.m_XMin = UnityEngine.Rect::get_width(__this_19,&pvStack_248);
              __this_20.m_YMin = (float)extraout_var_17._0_4_;
              __this_20.m_Width = (float)extraout_var_17._4_4_;
              __this_20.m_Height = (float)extraout_var_17._8_4_;
              UnityEngine.Rect::get_height(__this_20,&pvStack_248);
              pUVar39 = extraout_r0_10;
              pUVar16 = pUVar19;
              uVar1 = CONCAT44(&pvStack_248,iVar8);
              if (pUVar30 != (UIComboBox_UIItemIcon *)0x0) {
                auVar47._0_4_ = *(undefined4 *)((int)extraout_r2_00 + 0xc);
                auVar47._4_12_ = extraout_var_18;
                uVar61 = FixedToFP(auVar47._0_8_,0,0,0,0x20);
                uVar62 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),uVar61,2,0x20);
                FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar62,2,0x20);
                uVar62 = FloatVectorMult(CONCAT44(extraout_r0_11,extraout_r0_11),uVar61,2,0x20);
                UIComboBox::SetClipRect
                          ((UIComboBox *)pUVar30,(float)uVar62,(float)((ulonglong)uVar62 >> 0x20),
                           extraout_var_18._4_4_,extraout_var_18._8_4_,method_03);
LAB_002056e2:
                puVar4 = PTR_DAT_0127ef98;
                puVar3 = PTR_DAT_0127d408;
                puVar2 = PTR_DAT_0127ccd8;
                uVar9 = 0;
                while( true ) {
                  pUVar39 = *(UIComboBox **)(iVar8 + 0x50);
                  pUVar30 = pUVar19;
                  if (*(int *)((int)extraout_r2_00 + 0xc) <= (int)uVar9) break;
                  pUVar16 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
                  UIComboBox.UIItemIcon::_ctor(pUVar16,pUVar39,(void *)0x0);
                  pvVar28 = extraout_r2_00;
                  uVar1 = uVar63 & 0xffffffff;
                  if (pUVar16 == (UIComboBox_UIItemIcon *)0x0) goto LAB_00205930;
                  uVar17 = pUVar19->m_Id;
                  pUVar27 = pUVar16->m_background;
                  if (uVar17 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar17 = pUVar19->m_Id;
                  }
                  if (uVar17 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  pUVar39 = (UIComboBox *)0x0;
                  uVar1 = uVar63 & 0xffffffff;
                  if (pUVar27 == (UIImage *)0x0) goto LAB_00205930;
                  UIImage::AddObject(pUVar27,(UnitUI *)pUVar29,
                                     (uint)*(byte *)((int)&(pUVar19->m_Rect).m_XMin + 1),
                                     (uint)*(byte *)((int)&(pUVar19->m_Rect).m_XMin + 3),(void *)0x0
                                    );
                  pUVar39 = (UIComboBox *)pUVar16->m_background;
                  uVar1 = uVar63 & 0xffffffff;
                  if (pUVar39 == (UIComboBox *)0x0) goto LAB_00205930;
                  UVar42 = UIImage::GetObjectRect((UIImage *)auStack_278,pUVar39);
                  UIImage::set_Rect((UIImage *)pUVar39,UVar42,(void *)auStack_278._0_4_);
                  pFVar31 = pUVar16->m_text;
                  if (*(uint *)((int)extraout_r2_00 + 0xc) <= uVar9) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar18 = *(int *)puVar2;
                  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar18 = *(int *)puVar2;
                  }
                  uVar1 = uVar63 & 0xffffffff;
                  if (pUVar16->m_background == (UIImage *)0x0) goto LAB_00205930;
                  iVar18 = *(int *)(iVar18 + 0x50);
                  pUVar39 = (UIComboBox *)&pvStack_288;
                  pvVar28 = *(void **)(iVar18 + 0xf4);
                  uVar7 = *(undefined4 *)(iVar18 + 0xf8);
                  uVar40 = *(undefined4 *)(iVar18 + 0xfc);
                  pUVar30 = *(UIComboBox_UIItemIcon **)(iVar18 + 0x100);
                  UVar42 = UIImage::get_Rect((UIImage *)pUVar39,pUVar16->m_background);
                  pvStack_258 = pvStack_288;
                  pSStack_254 = pSStack_284;
                  pUStack_250 = pUStack_280;
                  pUStack_24c = pUStack_27c;
                  UnityEngine.Rect::get_width(UVar42,&pvStack_258);
                  uVar1 = CONCAT44(uVar7,uVar40);
                  if (pFVar31 == (FrUIText *)0x0) goto LAB_00205930;
                  color_00._8_8_ = extraout_var_19._4_8_;
                  color_00.g = (float)extraout_r0_12;
                  color_00.r = (float)extraout_r0_12;
                  FrUIText::Set(pFVar31,*(System_String **)puVar3,
                                *(System_String **)((int)extraout_r2_00 + uVar9 * 4 + 0x10),color_00
                                ,width_00,pvVar28);
                  uVar1 = CONCAT44(uVar7,uVar40);
                  if (pUVar16->m_text == (FrUIText *)0x0) goto LAB_00205930;
                  FrUIText::set_AlignStyle(pUVar16->m_text,3,(void *)0x0);
                  pvVar28 = extraout_r2_00;
                  uVar1 = CONCAT44(uVar7,iVar8);
                  if (pUVar16->m_background == (UIImage *)0x0) goto LAB_00205930;
                  pUVar39 = (UIComboBox *)pUVar16->m_text;
                  UVar42 = UIImage::get_Rect((UIImage *)(auStack_2b0 + 0x18),pUVar16->m_background);
                  pUVar30 = pUVar19;
                  uVar1 = uVar63 & 0xffffffff;
                  if (pUVar39 == (UIComboBox *)0x0) goto LAB_00205930;
                  FrUIText::set_Rect((FrUIText *)pUVar39,UVar42,(void *)auStack_2b0._24_4_);
                  uVar1 = uVar63 & 0xffffffff;
                  if (*(int *)(iVar8 + 0x50) == 0) goto LAB_00205930;
                  UIComboBox.UIItemIcon::SetClip
                            (pUVar16,UVar42,*(void **)(*(int *)(iVar8 + 0x50) + 0x5c));
                  UIControl::set_Visible((UIControl *)pUVar16,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pUVar16,false,(void *)0x0);
                  auStack_2b0._20_4_ = 0.0;
                  auStack_2b0._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar42._0_8_,UVar42.m_Width,UVar42.m_Height,auStack_2b0 + 0x10);
                  (pUVar16->m_textOffsetLeftTop).x = (float)auStack_2b0._16_4_;
                  (pUVar16->m_textOffsetLeftTop).y = (float)auStack_2b0._20_4_;
                  uVar1 = uVar63 & 0xffffffff;
                  if (pUVar16->m_background == (UIImage *)0x0) goto LAB_00205930;
                  UVar42 = UIImage::get_Rect((UIImage *)auStack_2b0,pUVar16->m_background);
                  UIComboBox.UIItemIcon::set_Rect(pUVar16,UVar42,(void *)auStack_2b0._0_4_);
                  uVar1 = uVar63 & 0xffffffff;
                  if (*(int *)(iVar8 + 0x50) == 0) goto LAB_00205930;
                  func_0x00e97d5c(&fStack_238,0x11);
                  (*(code *)*puStack_234)(fStack_238,pUVar16);
                  uVar9 = uVar9 + 1;
                }
                pvVar28 = extraout_r2_00;
                uVar1 = uVar63 & 0xffffffff;
                if (pUVar39 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(pUVar39,0,(void *)0x0);
                  uVar1 = uVar63 & 0xffffffff;
                  if (*(UIControl **)(iVar8 + 0x50) != (UIControl *)0x0) {
                    UIControl::set_Enable(*(UIControl **)(iVar8 + 0x50),true,(void *)0x0);
                    return;
                  }
                }
              }
            }
            else if (pUVar30 != (UIComboBox_UIItemIcon *)0x0) {
              UIComboBox::SetComboBox((UIComboBox *)pUVar30,0,(void *)0x0);
              pUVar16 = *(UIComboBox_UIItemIcon **)(iVar8 + 0x50);
              __this_13.m_XMin =
                   UnityEngine.Rect::get_x(__this_12,(UIComboBox_UIItemIcon *)&pvStack_248);
              __this_13.m_YMin = (float)extraout_var_09._0_4_;
              __this_13.m_Width = (float)extraout_var_09._4_4_;
              __this_13.m_Height = (float)extraout_var_09._8_4_;
              __this_14.m_XMin =
                   UnityEngine.Rect::get_y(__this_13,(UIComboBox_UIItemIcon *)&pvStack_248);
              __this_14.m_YMin = (float)extraout_var_10._0_4_;
              __this_14.m_Width = (float)extraout_var_10._4_4_;
              __this_14.m_Height = (float)extraout_var_10._8_4_;
              __this_15.m_XMin =
                   UnityEngine.Rect::get_height(__this_14,(UIComboBox_UIItemIcon *)&pvStack_248);
              __this_15.m_YMin = (float)extraout_var_11._0_4_;
              __this_15.m_Width = (float)extraout_var_11._4_4_;
              __this_15.m_Height = (float)extraout_var_11._8_4_;
              __this_16.m_XMin =
                   UnityEngine.Rect::get_width(__this_15,(UIComboBox_UIItemIcon *)&pvStack_248);
              __this_16.m_YMin = (float)extraout_var_12._0_4_;
              __this_16.m_Width = (float)extraout_var_12._4_4_;
              __this_16.m_Height = (float)extraout_var_12._8_4_;
              UnityEngine.Rect::get_height(__this_16,(UIComboBox_UIItemIcon *)&pvStack_248);
              pUVar30 = (UIComboBox_UIItemIcon *)&pvStack_248;
              pUVar39 = extraout_r0_07;
              uVar1 = CONCAT44(extraout_r0_06,iVar8);
              if (pUVar16 != (UIComboBox_UIItemIcon *)0x0) {
                auVar45._8_8_ = extraout_var_13._4_8_;
                auVar45._0_8_ =
                     FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),
                                    CONCAT44(extraout_r0_07,extraout_r0_07),2);
                auVar46._4_12_ = auVar45._4_12_;
                auVar46._0_4_ = *(undefined4 *)((int)extraout_r2_00 + 0xc);
                uVar62 = FixedToFP(auVar46._0_8_,0,0,0,0x20);
                uVar62 = FloatVectorMult(CONCAT44(extraout_r0_08,extraout_r0_08),uVar62,2,0x20);
                UIComboBox::SetClipRect
                          ((UIComboBox *)pUVar16,(float)uVar62,(float)((ulonglong)uVar62 >> 0x20),
                           extraout_var_13._4_4_,extraout_var_13._8_4_,method_02);
                goto LAB_002056e2;
              }
            }
          }
        }
      }
    }
  }
LAB_00205930:
  uVar62 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar62 >> 0x20);
  pUVar36 = (UnitUI *)uVar62;
  pUStack_2fc = (UIImage *)(RoomSearchUI::ResetUIPlayerNum + 1);
  pUVar35 = (UnitUI *)0x141e5a8;
  pvStack_318 = pvVar28;
  pUStack_314 = pUVar16;
  pUStack_30c = pUVar30;
  pUStack_308 = pUVar39;
  pppppiStack_300 = &ppppiStack_210;
  uVar63 = uVar1;
  if (cRam0141e5a8 == '\0') {
    fStack_310 = (float)uVar1;
    pSStack_304 = (System_Collections_ArrayList *)(uVar1 >> 0x20);
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    uVar63 = CONCAT44(pSStack_304,fStack_310);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    cRam0141e5a8 = '\x01';
  }
  pSStack_304 = (System_Collections_ArrayList *)(uVar63 >> 0x20);
  fStack_310 = (float)uVar63;
  UStack_358.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_340 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_33c = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pFStack_338 = (FrUIText *)0x0;
  UStack_358.vModule = (void *)0x0;
  ppFVar38 = &pFStack_338;
  pvStack_334 = UStack_358.sDibInfo;
  pAStack_330 = pAStack_340;
  pFStack_32c = pFStack_33c;
  if (pUVar36[3].vModule != (UIComboBox *)0x0) {
    UIComboBox::Clear(pUVar36[3].vModule,(void *)0x0);
    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    uVar63 = CONCAT44(pSStack_304,fStack_310);
    if (pRVar12 != (Res2DManager *)0x0) {
      pUVar35 = pRVar12->vUI;
    }
    if (pRVar12 != (Res2DManager *)0x0 && pUVar35 != (UnitUI *)0x0) {
      if (pUVar35->vFrame < (Frame *)0x5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar63 = CONCAT44(pSStack_304,fStack_310);
      if (iVar8 != 0) {
        uVar9 = *(uint *)(iVar8 + 0xc);
        pUVar32 = (UnitUI *)pUVar35[1].vAnim;
        if (uVar9 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = *(uint *)(iVar8 + 0xc);
        }
        if (uVar9 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar63 = CONCAT44(pSStack_304,fStack_310);
        pUVar35 = pUVar32;
        if (pUVar32 != (UnitUI *)0x0) {
          __this_21 = UnitUI::GetModulePositionRect
                                (&UStack_358,(int)pUVar32,0,(uint)*(byte *)(iVar8 + 0x11),
                                 (void *)(uint)*(byte *)(iVar8 + 0x12));
          puVar2 = PTR_DAT_0127ccd8;
          pFStack_338 = UStack_358.klass;
          pvStack_334 = UStack_358.monitor;
          pAStack_330 = UStack_358.vAnim;
          pFStack_32c = UStack_358.vFrame;
          iVar18 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            __this_21.m_XMin = (float)func_0x00e97f1c();
            __this_21.m_YMin = (float)extraout_var_20._0_4_;
            __this_21.m_Width = (float)extraout_var_20._4_4_;
            __this_21.m_Height = (float)extraout_var_20._8_4_;
            iVar18 = *(int *)puVar2;
          }
          iVar18 = *(int *)(*(int *)(iVar18 + 0x50) + 0xa8);
          __this_22.m_XMin = UnityEngine.Rect::get_y(__this_21,&pFStack_338);
          uVar63 = CONCAT44(pSStack_304,fStack_310);
          __this_22.m_YMin = (float)extraout_var_21._0_4_;
          __this_22.m_Width = (float)extraout_var_21._4_4_;
          __this_22.m_Height = (float)extraout_var_21._8_4_;
          uVar1 = CONCAT44(iVar18,(float)uVar1);
          if (iVar18 != 0) {
            UnityEngine.Rect::get_height(__this_22,&pFStack_338);
            uVar63 = CONCAT44(pSStack_304,fStack_310);
            auVar48._0_4_ = *(undefined4 *)(iVar18 + 0xc);
            auVar48._4_12_ = extraout_var_22;
            pUVar39 = pUVar36[3].vModule;
            uVar61 = FixedToFP(auVar48._0_8_,0,0,0,0x20);
            uVar61 = FloatVectorMult(CONCAT44(extraout_r0_14,extraout_r0_14),uVar61,2,0x20);
            __this_23._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_13,extraout_r0_13),uVar61,2,0x20);
            __this_23.m_Width = 10.0;
            __this_23.m_Height = 10.0;
            if (10.0 <= (float)__this_23._0_8_) {
              __this_28.m_XMin = UnityEngine.Rect::get_x(__this_23,&pFStack_338);
              __this_28.m_YMin = (float)extraout_var_28._0_4_;
              __this_28.m_Width = (float)extraout_var_28._4_4_;
              __this_28.m_Height = (float)extraout_var_28._8_4_;
              __this_29.m_XMin = UnityEngine.Rect::get_y(__this_28,&pFStack_338);
              __this_29.m_YMin = (float)extraout_var_29._0_4_;
              __this_29.m_Width = (float)extraout_var_29._4_4_;
              __this_29.m_Height = (float)extraout_var_29._8_4_;
              __this_30.m_XMin = UnityEngine.Rect::get_height(__this_29,&pFStack_338);
              __this_30.m_YMin = (float)extraout_var_30._0_4_;
              __this_30.m_Width = (float)extraout_var_30._4_4_;
              __this_30.m_Height = (float)extraout_var_30._8_4_;
              __this_31.m_XMin = UnityEngine.Rect::get_width(__this_30,&pFStack_338);
              __this_31.m_YMin = (float)extraout_var_31._0_4_;
              __this_31.m_Width = (float)extraout_var_31._4_4_;
              __this_31.m_Height = (float)extraout_var_31._8_4_;
              UnityEngine.Rect::get_height(__this_31,&pFStack_338);
              uVar63 = CONCAT44(pSStack_304,fStack_310);
              pUVar35 = pUVar36;
              ppFVar38 = extraout_r0_21;
              uVar1 = CONCAT44(extraout_r0_20,pUVar39);
              uVar62 = CONCAT44(iVar8,&pFStack_338);
              if (pUVar39 != (UIComboBox *)0x0) {
                auVar52._0_4_ = *(undefined4 *)(iVar18 + 0xc);
                auVar52._4_12_ = extraout_var_32;
                uVar61 = FixedToFP(auVar52._0_8_,0,0,0,0x20);
                uVar62 = FloatVectorMult(CONCAT44(extraout_r0_21,extraout_r0_21),uVar61,2,0x20);
                auVar51._8_8_ = extraout_var_32._4_8_;
                FloatVectorSub(CONCAT44(extraout_r0_20,extraout_r0_20),uVar62,2,0x20);
                auVar51._0_8_ =
                     FloatVectorMult(CONCAT44(extraout_r0_22,extraout_r0_22),uVar61,2,0x20);
                pvStack_3a8 = extraout_r0_19;
LAB_00205b8c:
                pUVar19 = (UIComboBox_UIItemIcon *)&pFStack_338;
                UIComboBox::SetClipRect
                          (pUVar39,auVar51._0_4_,auVar51._4_4_,auVar51._8_4_,auVar51._12_4_,
                           pvStack_3a8);
                puVar5 = PTR_DAT_0127ef98;
                puVar4 = PTR_DAT_0127d408;
                puVar3 = PTR_DAT_0127ca98;
                ppFVar37 = (FrUIText **)0x0;
                while( true ) {
                  uVar63 = CONCAT44(pSStack_304,fStack_310);
                  pUVar39 = pUVar36[3].vModule;
                  ppFVar38 = ppFVar37;
                  if (*(int *)(iVar18 + 0xc) <= (int)ppFVar37) break;
                  pUVar19 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar5);
                  UIComboBox.UIItemIcon::_ctor(pUVar19,pUVar39,(void *)0x0);
                  uVar63 = CONCAT44(pSStack_304,fStack_310);
                  pUVar35 = pUVar36;
                  uVar1 = ZEXT48(pUVar39) << 0x20;
                  uVar62 = CONCAT44(iVar8,pUVar19);
                  if (pUVar19 == (UIComboBox_UIItemIcon *)0x0) goto LAB_00205e08;
                  uVar9 = *(uint *)(iVar8 + 0xc);
                  pUVar27 = pUVar19->m_background;
                  if (uVar9 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar9 = *(uint *)(iVar8 + 0xc);
                  }
                  if (uVar9 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar63 = CONCAT44(pSStack_304,fStack_310);
                  pUVar35 = pUVar32;
                  uVar1 = 0;
                  uVar62 = CONCAT44(iVar8,pUVar19);
                  if (pUVar27 == (UIImage *)0x0) goto LAB_00205e08;
                  UIImage::AddObject(pUVar27,pUVar32,(uint)*(byte *)(iVar8 + 0x11),
                                     (uint)*(byte *)(iVar8 + 0x13),(void *)0x0);
                  uVar63 = CONCAT44(pSStack_304,fStack_310);
                  pUVar27 = pUVar19->m_background;
                  uVar1 = ZEXT48(pUVar27) << 0x20;
                  uVar62 = CONCAT44(iVar8,pUVar19);
                  if (pUVar27 == (UIImage *)0x0) goto LAB_00205e08;
                  UVar42 = UIImage::GetObjectRect((UIImage *)(auStack_378 + 0x10),pUVar27);
                  UIImage::set_Rect(pUVar27,UVar42,(void *)auStack_378._16_4_);
                  pFVar31 = pUVar19->m_text;
                  if (*(FrUIText ***)(iVar18 + 0xc) <= ppFVar37) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar26 = System.Convert::ToString
                                      ((void *)0x0,
                                       *(System_String **)(iVar18 + 0x10 + (int)ppFVar37 * 4),
                                       (void *)0x0);
                  iVar20 = *(int *)puVar2;
                  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar20 = *(int *)puVar2;
                  }
                  uVar63 = CONCAT44(pSStack_304,fStack_310);
                  uVar1 = ZEXT48(pUVar27) << 0x20;
                  uVar62 = CONCAT44(iVar8,pUVar19);
                  if (pUVar19->m_background == (UIImage *)0x0) goto LAB_00205e08;
                  iVar20 = *(int *)(iVar20 + 0x50);
                  ppFVar38 = *(FrUIText ***)(iVar20 + 0xf4);
                  pUVar35 = *(UnitUI **)(iVar20 + 0xf8);
                  uVar7 = *(undefined4 *)(iVar20 + 0xfc);
                  uVar40 = *(undefined4 *)(iVar20 + 0x100);
                  UVar42 = UIImage::get_Rect((UIImage *)auStack_378,pUVar19->m_background);
                  UStack_358.vModule = (void *)auStack_378._0_4_;
                  UStack_358.sDibInfo = (void *)auStack_378._4_4_;
                  pAStack_340 = (Anim *)auStack_378._8_4_;
                  pFStack_33c = (Frame *)auStack_378._12_4_;
                  UnityEngine.Rect::get_width(UVar42,&UStack_358.vModule);
                  uVar63 = CONCAT44(pSStack_304,fStack_310);
                  uVar1 = CONCAT44((UIImage *)auStack_378,uVar40);
                  uVar62 = CONCAT44(uVar7,pUVar19);
                  if (pFVar31 == (FrUIText *)0x0) goto LAB_00205e08;
                  color_01._8_8_ = extraout_var_33._4_8_;
                  color_01.g = (float)extraout_r0_23;
                  color_01.r = (float)extraout_r0_23;
                  FrUIText::Set(pFVar31,*(System_String **)puVar4,pSVar26,color_01,width_01,ppFVar38
                               );
                  uVar63 = CONCAT44(pSStack_304,fStack_310);
                  uVar1 = CONCAT44((UIImage *)auStack_378,uVar40);
                  uVar62 = CONCAT44(uVar7,pUVar19);
                  if (pUVar19->m_text == (FrUIText *)0x0) goto LAB_00205e08;
                  FrUIText::set_AlignStyle(pUVar19->m_text,3,(void *)0x0);
                  uVar63 = CONCAT44(pSStack_304,fStack_310);
                  pUVar35 = pUVar36;
                  uVar1 = CONCAT44((UIImage *)auStack_378,uVar40);
                  uVar62 = CONCAT44(iVar8,pUVar19);
                  if (pUVar19->m_background == (UIImage *)0x0) goto LAB_00205e08;
                  pFVar31 = pUVar19->m_text;
                  UVar42 = UIImage::get_Rect((UIImage *)(auStack_3a0 + 0x18),pUVar19->m_background);
                  uVar63 = CONCAT44(pSStack_304,fStack_310);
                  uVar1 = ZEXT48(pFVar31) << 0x20;
                  uVar62 = CONCAT44(iVar8,pUVar19);
                  if (pFVar31 == (FrUIText *)0x0) goto LAB_00205e08;
                  FrUIText::set_Rect(pFVar31,UVar42,(void *)auStack_3a0._24_4_);
                  uVar63 = CONCAT44(pSStack_304,fStack_310);
                  uVar1 = ZEXT48(pFVar31) << 0x20;
                  uVar62 = CONCAT44(iVar8,pUVar19);
                  if (pUVar36[3].vModule == (void *)0x0) goto LAB_00205e08;
                  UIComboBox.UIItemIcon::SetClip
                            (pUVar19,UVar42,*(void **)((int)pUVar36[3].vModule + 0x5c));
                  UIControl::set_Visible((UIControl *)pUVar19,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pUVar19,false,(void *)0x0);
                  auStack_3a0._20_4_ = 0.0;
                  auStack_3a0._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar42._0_8_,UVar42.m_Width,UVar42.m_Height,auStack_3a0 + 0x10);
                  uVar63 = CONCAT44(pSStack_304,fStack_310);
                  (pUVar19->m_textOffsetLeftTop).x = (float)auStack_3a0._16_4_;
                  (pUVar19->m_textOffsetLeftTop).y = (float)auStack_3a0._20_4_;
                  uVar1 = ZEXT48(pFVar31) << 0x20;
                  uVar62 = CONCAT44(iVar8,pUVar19);
                  if (pUVar19->m_background == (UIImage *)0x0) goto LAB_00205e08;
                  UVar42 = UIImage::get_Rect((UIImage *)auStack_3a0,pUVar19->m_background);
                  UIComboBox.UIItemIcon::set_Rect(pUVar19,UVar42,(void *)auStack_3a0._0_4_);
                  uVar63 = CONCAT44(pSStack_304,fStack_310);
                  uVar1 = ZEXT48(pFVar31) << 0x20;
                  uVar62 = CONCAT44(iVar8,pUVar19);
                  if (pUVar36[3].vModule == (void *)0x0) goto LAB_00205e08;
                  func_0x00e97d5c(&fStack_328,0x11);
                  (*(code *)*puStack_324)(fStack_328,pUVar19);
                  ppFVar37 = (FrUIText **)((int)ppFVar37 + 1);
                }
                pUVar35 = pUVar36;
                uVar1 = ZEXT48(pUVar39) << 0x20;
                uVar62 = CONCAT44(iVar8,pUVar19);
                if (pUVar39 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(pUVar39,0,(void *)0x0);
                  return;
                }
              }
            }
            else {
              uVar1 = CONCAT44(iVar18,pUVar39);
              if (pUVar39 != (UIComboBox *)0x0) {
                UIComboBox::SetComboBox(pUVar39,0,(void *)0x0);
                pUVar39 = pUVar36[3].vModule;
                __this_24.m_XMin = UnityEngine.Rect::get_x(__this_23,&pFStack_338);
                __this_24.m_YMin = (float)extraout_var_23._0_4_;
                __this_24.m_Width = (float)extraout_var_23._4_4_;
                __this_24.m_Height = (float)extraout_var_23._8_4_;
                __this_25.m_XMin = UnityEngine.Rect::get_y(__this_24,&pFStack_338);
                __this_25.m_YMin = (float)extraout_var_24._0_4_;
                __this_25.m_Width = (float)extraout_var_24._4_4_;
                __this_25.m_Height = (float)extraout_var_24._8_4_;
                __this_26.m_XMin = UnityEngine.Rect::get_height(__this_25,&pFStack_338);
                __this_26.m_YMin = (float)extraout_var_25._0_4_;
                __this_26.m_Width = (float)extraout_var_25._4_4_;
                __this_26.m_Height = (float)extraout_var_25._8_4_;
                __this_27.m_XMin = UnityEngine.Rect::get_width(__this_26,&pFStack_338);
                __this_27.m_YMin = (float)extraout_var_26._0_4_;
                __this_27.m_Width = (float)extraout_var_26._4_4_;
                __this_27.m_Height = (float)extraout_var_26._8_4_;
                UnityEngine.Rect::get_height(__this_27,&pFStack_338);
                uVar63 = CONCAT44(pSStack_304,fStack_310);
                pUVar35 = pUVar36;
                ppFVar38 = extraout_r0_17;
                uVar1 = (ulonglong)extraout_r0_16 << 0x20;
                uVar62 = CONCAT44(iVar8,&pFStack_338);
                if (pUVar39 != (UIComboBox *)0x0) {
                  auVar49._8_8_ = extraout_var_27._4_8_;
                  auVar49._0_8_ =
                       FloatVectorAdd(CONCAT44(extraout_r0_16,extraout_r0_16),
                                      CONCAT44(extraout_r0_17,extraout_r0_17),2);
                  auVar50._4_12_ = auVar49._4_12_;
                  auVar50._0_4_ = *(undefined4 *)(iVar18 + 0xc);
                  uVar62 = FixedToFP(auVar50._0_8_,0,0,0,0x20);
                  auVar51._0_8_ =
                       FloatVectorMult(CONCAT44(extraout_r0_18,extraout_r0_18),uVar62,2,0x20);
                  auVar51._8_8_ = auVar49._8_8_;
                  pvStack_3a8 = extraout_r0_15;
                  goto LAB_00205b8c;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00205e08:
  pSStack_304 = (System_Collections_ArrayList *)(uVar63 >> 0x20);
  fStack_310 = (float)uVar63;
  pUVar36 = (UnitUI *)(uVar1 >> 0x20);
  lVar64 = func_0x00e899f0();
  uVar9 = (uint)((ulonglong)lVar64 >> 0x20);
  pUVar32 = (UnitUI *)lVar64;
  pUStack_3f0 = (UIImage *)(RoomSearchUI::ResetUIWinConditionCmb + 1);
  pUVar39 = (UIComboBox *)0x141e5ac;
  ppFStack_40c = ppFVar38;
  pUStack_3fc = pUVar35;
  ppppppiStack_3f4 = &pppppiStack_300;
  if (cRam0141e5ac == '\0') {
    fStack_408 = (float)uVar62;
    pUStack_404 = (UIComboBox_UIItemIcon *)uVar1;
    pUStack_400 = (UIComboBox_UIItemIcon *)((ulonglong)uVar62 >> 0x20);
    pUStack_3f8 = pUVar36;
    uVar7 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
    uVar62 = CONCAT44(pUStack_400,fStack_408);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    cRam0141e5ac = '\x01';
  }
  pUStack_3f8 = (UnitUI *)(uVar1 >> 0x20);
  pUStack_404 = (UIComboBox_UIItemIcon *)uVar1;
  pUStack_400 = (UIComboBox_UIItemIcon *)((ulonglong)uVar62 >> 0x20);
  fStack_408 = (float)uVar62;
  pSStack_438 = *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_434 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_430 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar19 = (UIComboBox_UIItemIcon *)&pvStack_42c;
  pvStack_42c = (void *)0x0;
  pvStack_43c = (void *)0x0;
  iVar8 = extraout_r2_01;
  pSStack_428 = pSStack_438;
  pUStack_424 = pUStack_434;
  pUStack_420 = pUStack_430;
  if (pUVar32[3].sDibInfo != (UIComboBox *)0x0) {
    UIComboBox::Clear(pUVar32[3].sDibInfo,(void *)0x0);
    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
    uVar62 = CONCAT44(pUStack_400,fStack_408);
    if (pRVar12 != (Res2DManager *)0x0) {
      pUVar39 = pRVar12->vUI;
    }
    if (pRVar12 != (Res2DManager *)0x0 && pUVar39 != (UIComboBox *)0x0) {
      if ((Frame *)pUVar39->m_Id < (Frame *)0x5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
      uVar62 = CONCAT44(pUStack_400,fStack_408);
      if (uVar9 != 0) {
        uVar17 = *(uint *)(uVar9 + 0xc);
        pUVar35 = *(UnitUI **)&pUVar39->m_Visible;
        if (uVar17 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar17 = *(uint *)(uVar9 + 0xc);
        }
        if (uVar17 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
        uVar62 = CONCAT44(pUStack_400,fStack_408);
        pUVar36 = pUVar35;
        if (pUVar35 != (UnitUI *)0x0) {
          pUVar39 = (UIComboBox *)&pvStack_44c;
          UVar42 = UnitUI::GetModulePositionRect
                             ((UnitUI *)pUVar39,(int)pUVar35,0,(uint)*(byte *)(uVar9 + 0x11),
                              (void *)(uint)*(byte *)(uVar9 + 0x12));
          pvStack_42c = pvStack_44c;
          pSStack_428 = pSStack_448;
          pUStack_424 = pUStack_444;
          pUStack_420 = pUStack_440;
          __this_32.m_XMin = UnityEngine.Rect::get_y(UVar42,pUVar19);
          uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
          uVar62 = CONCAT44(pUStack_400,fStack_408);
          __this_32.m_YMin = (float)extraout_var_34._0_4_;
          __this_32.m_Width = (float)extraout_var_34._4_4_;
          __this_32.m_Height = (float)extraout_var_34._8_4_;
          if (extraout_r2_01 != 0) {
            UnityEngine.Rect::get_height(__this_32,&pvStack_42c);
            uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
            uVar62 = CONCAT44(pUStack_400,fStack_408);
            auVar53._0_4_ = *(undefined4 *)(extraout_r2_01 + 0xc);
            auVar53._4_12_ = extraout_var_35;
            pUVar19 = pUVar32[3].sDibInfo;
            uVar61 = FixedToFP(auVar53._0_8_,0,0,0,0x20);
            uVar61 = FloatVectorMult(CONCAT44(extraout_r0_25,extraout_r0_25),uVar61,2,0x20);
            __this_33._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_24,extraout_r0_24),uVar61,2,0x20);
            __this_33.m_Width = 10.0;
            __this_33.m_Height = 10.0;
            if (10.0 <= (float)__this_33._0_8_) {
              __this_38.m_XMin = UnityEngine.Rect::get_x(__this_33,&pvStack_42c);
              __this_38.m_YMin = (float)extraout_var_41._0_4_;
              __this_38.m_Width = (float)extraout_var_41._4_4_;
              __this_38.m_Height = (float)extraout_var_41._8_4_;
              __this_39.m_XMin = UnityEngine.Rect::get_y(__this_38,&pvStack_42c);
              __this_39.m_YMin = (float)extraout_var_42._0_4_;
              __this_39.m_Width = (float)extraout_var_42._4_4_;
              __this_39.m_Height = (float)extraout_var_42._8_4_;
              __this_40.m_XMin = UnityEngine.Rect::get_height(__this_39,&pvStack_42c);
              __this_40.m_YMin = (float)extraout_var_43._0_4_;
              __this_40.m_Width = (float)extraout_var_43._4_4_;
              __this_40.m_Height = (float)extraout_var_43._8_4_;
              __this_41.m_XMin = UnityEngine.Rect::get_width(__this_40,&pvStack_42c);
              __this_41.m_YMin = (float)extraout_var_44._0_4_;
              __this_41.m_Width = (float)extraout_var_44._4_4_;
              __this_41.m_Height = (float)extraout_var_44._8_4_;
              UnityEngine.Rect::get_height(__this_41,&pvStack_42c);
              uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
              uVar62 = CONCAT44(pUStack_400,fStack_408);
              pUVar39 = extraout_r0_30;
              pUVar36 = pUVar32;
              lVar64 = CONCAT44(uVar9,&pvStack_42c);
              if (pUVar19 != (UIComboBox_UIItemIcon *)0x0) {
                auVar56._0_4_ = *(undefined4 *)(extraout_r2_01 + 0xc);
                auVar56._4_12_ = extraout_var_45;
                uVar61 = FixedToFP(auVar56._0_8_,0,0,0,0x20);
                uVar62 = FloatVectorMult(CONCAT44(extraout_r0_30,extraout_r0_30),uVar61,2,0x20);
                FloatVectorSub(CONCAT44(extraout_r0_29,extraout_r0_29),uVar62,2,0x20);
                uVar62 = FloatVectorMult(CONCAT44(extraout_r0_31,extraout_r0_31),uVar61,2,0x20);
                UIComboBox::SetClipRect
                          ((UIComboBox *)pUVar19,(float)uVar62,(float)((ulonglong)uVar62 >> 0x20),
                           extraout_var_45._4_4_,extraout_var_45._8_4_,method_05);
LAB_0020605a:
                puVar4 = PTR_DAT_0127ef98;
                puVar3 = PTR_DAT_0127d408;
                puVar2 = PTR_DAT_0127ccd8;
                uVar17 = 0;
                while( true ) {
                  uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
                  uVar62 = CONCAT44(pUStack_400,fStack_408);
                  pUVar39 = pUVar32[3].sDibInfo;
                  if (*(int *)(extraout_r2_01 + 0xc) <= (int)uVar17) break;
                  pUVar19 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
                  UIComboBox.UIItemIcon::_ctor(pUVar19,pUVar39,(void *)0x0);
                  uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
                  uVar62 = CONCAT44(pUStack_400,fStack_408);
                  pUVar36 = pUVar32;
                  iVar8 = extraout_r2_01;
                  lVar64 = (ulonglong)uVar9 << 0x20;
                  if (pUVar19 == (UIComboBox_UIItemIcon *)0x0) goto LAB_0020629e;
                  uVar21 = *(uint *)(uVar9 + 0xc);
                  pUVar27 = pUVar19->m_background;
                  if (uVar21 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar21 = *(uint *)(uVar9 + 0xc);
                  }
                  if (uVar21 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
                  uVar62 = CONCAT44(pUStack_400,fStack_408);
                  pUVar39 = (UIComboBox *)0x0;
                  lVar64 = (ulonglong)uVar9 << 0x20;
                  if (pUVar27 == (UIImage *)0x0) goto LAB_0020629e;
                  UIImage::AddObject(pUVar27,pUVar35,(uint)*(byte *)(uVar9 + 0x11),
                                     (uint)*(byte *)(uVar9 + 0x13),(void *)0x0);
                  uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
                  uVar62 = CONCAT44(pUStack_400,fStack_408);
                  pUVar39 = (UIComboBox *)pUVar19->m_background;
                  lVar64 = (ulonglong)uVar9 << 0x20;
                  if (pUVar39 == (UIComboBox *)0x0) goto LAB_0020629e;
                  UVar42 = UIImage::GetObjectRect((UIImage *)(auStack_46c + 0x10),pUVar39);
                  UIImage::set_Rect((UIImage *)pUVar39,UVar42,(void *)auStack_46c._16_4_);
                  pFVar31 = pUVar19->m_text;
                  if (*(uint *)(extraout_r2_01 + 0xc) <= uVar17) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar18 = *(int *)puVar2;
                  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar18 = *(int *)puVar2;
                  }
                  uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
                  uVar62 = CONCAT44(pUStack_400,fStack_408);
                  lVar64 = (ulonglong)uVar9 << 0x20;
                  if (pUVar19->m_background == (UIImage *)0x0) goto LAB_0020629e;
                  iVar18 = *(int *)(iVar18 + 0x50);
                  pUVar39 = (UIComboBox *)auStack_46c;
                  pvVar28 = *(void **)(iVar18 + 0xf4);
                  iVar8 = *(int *)(iVar18 + 0xf8);
                  uVar7 = *(undefined4 *)(iVar18 + 0xfc);
                  pUVar36 = *(UnitUI **)(iVar18 + 0x100);
                  UVar42 = UIImage::get_Rect((UIImage *)pUVar39,pUVar19->m_background);
                  pvStack_43c = (void *)auStack_46c._0_4_;
                  pSStack_438 = (System_Collections_ArrayList *)auStack_46c._4_4_;
                  pUStack_434 = (UIComboBox_UIItemIcon *)auStack_46c._8_4_;
                  pUStack_430 = (UIComboBox_UIItemIcon *)auStack_46c._12_4_;
                  UnityEngine.Rect::get_width(UVar42,&pvStack_43c);
                  uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
                  uVar62 = CONCAT44(pUStack_400,fStack_408);
                  lVar64 = CONCAT44(pvVar28,uVar7);
                  if (pFVar31 == (FrUIText *)0x0) goto LAB_0020629e;
                  color_02._8_8_ = extraout_var_46._4_8_;
                  color_02.g = (float)extraout_r0_32;
                  color_02.r = (float)extraout_r0_32;
                  FrUIText::Set(pFVar31,*(System_String **)puVar3,
                                *(System_String **)(extraout_r2_01 + 0x10 + uVar17 * 4),color_02,
                                width_02,pvVar28);
                  uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
                  uVar62 = CONCAT44(pUStack_400,fStack_408);
                  lVar64 = CONCAT44(pvVar28,uVar7);
                  if (pUVar19->m_text == (FrUIText *)0x0) goto LAB_0020629e;
                  FrUIText::set_AlignStyle(pUVar19->m_text,3,(void *)0x0);
                  uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
                  uVar62 = CONCAT44(pUStack_400,fStack_408);
                  iVar8 = extraout_r2_01;
                  lVar64 = CONCAT44(uVar9,uVar7);
                  if (pUVar19->m_background == (UIImage *)0x0) goto LAB_0020629e;
                  pUVar39 = (UIComboBox *)pUVar19->m_text;
                  UVar42 = UIImage::get_Rect((UIImage *)(auStack_494 + 0x18),pUVar19->m_background);
                  uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
                  uVar62 = CONCAT44(pUStack_400,fStack_408);
                  pUVar36 = pUVar32;
                  lVar64 = (ulonglong)uVar9 << 0x20;
                  if (pUVar39 == (UIComboBox *)0x0) goto LAB_0020629e;
                  FrUIText::set_Rect((FrUIText *)pUVar39,UVar42,(void *)auStack_494._24_4_);
                  uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
                  uVar62 = CONCAT44(pUStack_400,fStack_408);
                  lVar64 = (ulonglong)uVar9 << 0x20;
                  if (pUVar32[3].sDibInfo == (void *)0x0) goto LAB_0020629e;
                  UIComboBox.UIItemIcon::SetClip
                            (pUVar19,UVar42,*(void **)((int)pUVar32[3].sDibInfo + 0x5c));
                  UIControl::set_Visible((UIControl *)pUVar19,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pUVar19,false,(void *)0x0);
                  auStack_494._20_4_ = 0.0;
                  auStack_494._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar42._0_8_,UVar42.m_Width,UVar42.m_Height,auStack_494 + 0x10);
                  uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
                  uVar62 = CONCAT44(pUStack_400,fStack_408);
                  (pUVar19->m_textOffsetLeftTop).x = (float)auStack_494._16_4_;
                  (pUVar19->m_textOffsetLeftTop).y = (float)auStack_494._20_4_;
                  lVar64 = (ulonglong)uVar9 << 0x20;
                  if (pUVar19->m_background == (UIImage *)0x0) goto LAB_0020629e;
                  UVar42 = UIImage::get_Rect((UIImage *)auStack_494,pUVar19->m_background);
                  UIComboBox.UIItemIcon::set_Rect(pUVar19,UVar42,(void *)auStack_494._0_4_);
                  uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
                  uVar62 = CONCAT44(pUStack_400,fStack_408);
                  lVar64 = (ulonglong)uVar9 << 0x20;
                  if (pUVar32[3].sDibInfo == (void *)0x0) goto LAB_0020629e;
                  func_0x00e97d5c(&fStack_41c,0x11);
                  (*pSStack_418->klass)(fStack_41c,pUVar19);
                  uVar17 = uVar17 + 1;
                }
                pUVar36 = pUVar32;
                iVar8 = extraout_r2_01;
                lVar64 = (ulonglong)uVar9 << 0x20;
                if (pUVar39 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(pUVar39,0,(void *)0x0);
                  return;
                }
              }
            }
            else if (pUVar19 != (UIComboBox_UIItemIcon *)0x0) {
              UIComboBox::SetComboBox((UIComboBox *)pUVar19,0,(void *)0x0);
              pUVar19 = (UIComboBox_UIItemIcon *)&pvStack_42c;
              __this_07 = pUVar32[3].sDibInfo;
              __this_34.m_XMin = UnityEngine.Rect::get_x(__this_33,pUVar19);
              __this_34.m_YMin = (float)extraout_var_36._0_4_;
              __this_34.m_Width = (float)extraout_var_36._4_4_;
              __this_34.m_Height = (float)extraout_var_36._8_4_;
              __this_35.m_XMin = UnityEngine.Rect::get_y(__this_34,pUVar19);
              __this_35.m_YMin = (float)extraout_var_37._0_4_;
              __this_35.m_Width = (float)extraout_var_37._4_4_;
              __this_35.m_Height = (float)extraout_var_37._8_4_;
              __this_36.m_XMin = UnityEngine.Rect::get_height(__this_35,pUVar19);
              __this_36.m_YMin = (float)extraout_var_38._0_4_;
              __this_36.m_Width = (float)extraout_var_38._4_4_;
              __this_36.m_Height = (float)extraout_var_38._8_4_;
              __this_37.m_XMin = UnityEngine.Rect::get_width(__this_36,pUVar19);
              __this_37.m_YMin = (float)extraout_var_39._0_4_;
              __this_37.m_Width = (float)extraout_var_39._4_4_;
              __this_37.m_Height = (float)extraout_var_39._8_4_;
              UnityEngine.Rect::get_height(__this_37,pUVar19);
              uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
              uVar62 = CONCAT44(pUStack_400,fStack_408);
              pUVar39 = extraout_r0_27;
              pUVar36 = (UnitUI *)0x0;
              lVar64 = CONCAT44(uVar9,extraout_r0_26);
              if (__this_07 != (UIComboBox *)0x0) {
                auVar54._8_8_ = extraout_var_40._4_8_;
                auVar54._0_8_ =
                     FloatVectorAdd(CONCAT44(extraout_r0_26,extraout_r0_26),
                                    CONCAT44(extraout_r0_27,extraout_r0_27),2);
                auVar55._4_12_ = auVar54._4_12_;
                auVar55._0_4_ = *(undefined4 *)(extraout_r2_01 + 0xc);
                uVar62 = FixedToFP(auVar55._0_8_,0,0,0,0x20);
                uVar62 = FloatVectorMult(CONCAT44(extraout_r0_28,extraout_r0_28),uVar62,2,0x20);
                UIComboBox::SetClipRect
                          (__this_07,(float)uVar62,(float)((ulonglong)uVar62 >> 0x20),
                           extraout_var_40._4_4_,extraout_var_40._8_4_,method_04);
                goto LAB_0020605a;
              }
            }
          }
        }
      }
    }
  }
LAB_0020629e:
  pUStack_3f8 = (UnitUI *)(uVar1 >> 0x20);
  pUStack_404 = (UIComboBox_UIItemIcon *)uVar1;
  pUStack_400 = (UIComboBox_UIItemIcon *)((ulonglong)uVar62 >> 0x20);
  fStack_408 = (float)uVar62;
  uVar62 = func_0x00e899f0();
  iVar18 = (int)((ulonglong)uVar62 >> 0x20);
  ppvVar22 = (void **)uVar62;
  uStack_4e0 = 0x2062a3;
  pvVar28 = (void *)0x141e5b0;
  pUStack_4fc = pUVar19;
  iStack_4f4 = iVar8;
  pUStack_4f0 = pUVar39;
  pUStack_4e8 = pUVar36;
  ppppppiStack_4e4 = (int ******)&ppppppiStack_3f4;
  if (cRam0141e5b0 == '\0') {
    uStack_4f8 = (int)((ulonglong)lVar64 >> 0x20);
    uStack_4ec = (int)lVar64;
    uVar7 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    cRam0141e5b0 = '\x01';
  }
  uStack_4f8 = (undefined4)((ulonglong)lVar64 >> 0x20);
  uStack_4ec = (undefined4)lVar64;
  UStack_53c.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_524 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_520 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_51c = (void *)0x0;
  UStack_53c.vModule = (void *)0x0;
  method_09 = ppvVar22;
  pvStack_518 = UStack_53c.sDibInfo;
  pAStack_514 = pAStack_524;
  pFStack_510 = pFStack_520;
  if (ppvVar22[0x18] != (UIComboBox *)0x0) {
    UIComboBox::Clear(ppvVar22[0x18],(void *)0x0);
    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
    if (pRVar12 != (Res2DManager *)0x0) {
      pvVar28 = pRVar12->vUI;
    }
    if (pRVar12 != (Res2DManager *)0x0 && pvVar28 != (void *)0x0) {
      if (*(uint *)((int)pvVar28 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
      if (iVar18 != 0) {
        uVar9 = *(uint *)(iVar18 + 0xc);
        pUVar35 = *(UnitUI **)((int)pvVar28 + 0x20);
        if (uVar9 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = *(uint *)(iVar18 + 0xc);
        }
        if (uVar9 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
        if (pUVar35 != (UnitUI *)0x0) {
          UVar42 = UnitUI::GetModulePositionRect
                             (&UStack_53c,(int)pUVar35,0,(uint)*(byte *)(iVar18 + 0x11),
                              (void *)(uint)*(byte *)(iVar18 + 0x12));
          pvStack_51c = UStack_53c.klass;
          pvStack_518 = UStack_53c.monitor;
          pAStack_514 = UStack_53c.vAnim;
          pFStack_510 = UStack_53c.vFrame;
          __this_42.m_XMin = UnityEngine.Rect::get_y(UVar42,&pvStack_51c);
          lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
          __this_42.m_YMin = (float)extraout_var_47._0_4_;
          __this_42.m_Width = (float)extraout_var_47._4_4_;
          __this_42.m_Height = (float)extraout_var_47._8_4_;
          if (extraout_r2_02 != 0) {
            UnityEngine.Rect::get_height(__this_42,&pvStack_51c);
            lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
            auVar57._0_4_ = *(undefined4 *)(extraout_r2_02 + 0xc);
            auVar57._4_12_ = extraout_var_48;
            pUVar39 = ppvVar22[0x18];
            uVar62 = FixedToFP(auVar57._0_8_,0,0,0,0x20);
            uVar62 = FloatVectorMult(CONCAT44(extraout_r0_34,extraout_r0_34),uVar62,2,0x20);
            __this_43._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_33,extraout_r0_33),uVar62,2,0x20);
            __this_43.m_Width = 10.0;
            __this_43.m_Height = 10.0;
            if (10.0 <= (float)__this_43._0_8_) {
              method_09 = &pvStack_51c;
              __this_48.m_XMin = UnityEngine.Rect::get_x(__this_43,method_09);
              __this_48.m_YMin = (float)extraout_var_54._0_4_;
              __this_48.m_Width = (float)extraout_var_54._4_4_;
              __this_48.m_Height = (float)extraout_var_54._8_4_;
              __this_49.m_XMin = UnityEngine.Rect::get_y(__this_48,method_09);
              __this_49.m_YMin = (float)extraout_var_55._0_4_;
              __this_49.m_Width = (float)extraout_var_55._4_4_;
              __this_49.m_Height = (float)extraout_var_55._8_4_;
              __this_50.m_XMin = UnityEngine.Rect::get_height(__this_49,method_09);
              __this_50.m_YMin = (float)extraout_var_56._0_4_;
              __this_50.m_Width = (float)extraout_var_56._4_4_;
              __this_50.m_Height = (float)extraout_var_56._8_4_;
              __this_51.m_XMin = UnityEngine.Rect::get_width(__this_50,method_09);
              __this_51.m_YMin = (float)extraout_var_57._0_4_;
              __this_51.m_Width = (float)extraout_var_57._4_4_;
              __this_51.m_Height = (float)extraout_var_57._8_4_;
              UnityEngine.Rect::get_height(__this_51,method_09);
              lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
              if (pUVar39 == (UIComboBox *)0x0) goto LAB_00206736;
              auVar60._0_4_ = *(undefined4 *)(extraout_r2_02 + 0xc);
              auVar60._4_12_ = extraout_var_58;
              uVar61 = FixedToFP(auVar60._0_8_,0,0,0,0x20);
              uVar62 = FloatVectorMult(CONCAT44(extraout_r0_39,extraout_r0_39),uVar61,2,0x20);
              FloatVectorSub(CONCAT44(extraout_r0_38,extraout_r0_38),uVar62,2,0x20);
              uVar62 = FloatVectorMult(CONCAT44(extraout_r0_40,extraout_r0_40),uVar61,2,0x20);
              UIComboBox::SetClipRect
                        (pUVar39,(float)uVar62,(float)((ulonglong)uVar62 >> 0x20),
                         extraout_var_58._4_4_,extraout_var_58._8_4_,method_07);
            }
            else {
              if (pUVar39 == (UIComboBox *)0x0) goto LAB_00206736;
              UIComboBox::SetComboBox(pUVar39,0,(void *)0x0);
              pUVar39 = ppvVar22[0x18];
              __this_44.m_XMin = UnityEngine.Rect::get_x(__this_43,&pvStack_51c);
              __this_44.m_YMin = (float)extraout_var_49._0_4_;
              __this_44.m_Width = (float)extraout_var_49._4_4_;
              __this_44.m_Height = (float)extraout_var_49._8_4_;
              __this_45.m_XMin = UnityEngine.Rect::get_y(__this_44,&pvStack_51c);
              __this_45.m_YMin = (float)extraout_var_50._0_4_;
              __this_45.m_Width = (float)extraout_var_50._4_4_;
              __this_45.m_Height = (float)extraout_var_50._8_4_;
              __this_46.m_XMin = UnityEngine.Rect::get_height(__this_45,&pvStack_51c);
              __this_46.m_YMin = (float)extraout_var_51._0_4_;
              __this_46.m_Width = (float)extraout_var_51._4_4_;
              __this_46.m_Height = (float)extraout_var_51._8_4_;
              __this_47.m_XMin = UnityEngine.Rect::get_width(__this_46,&pvStack_51c);
              __this_47.m_YMin = (float)extraout_var_52._0_4_;
              __this_47.m_Width = (float)extraout_var_52._4_4_;
              __this_47.m_Height = (float)extraout_var_52._8_4_;
              UnityEngine.Rect::get_height(__this_47,&pvStack_51c);
              lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
              method_09 = extraout_r0_35;
              if (pUVar39 == (UIComboBox *)0x0) goto LAB_00206736;
              auVar58._8_8_ = extraout_var_53._4_8_;
              auVar58._0_8_ =
                   FloatVectorAdd(CONCAT44(extraout_r0_35,extraout_r0_35),
                                  CONCAT44(extraout_r0_36,extraout_r0_36),2);
              auVar59._4_12_ = auVar58._4_12_;
              auVar59._0_4_ = *(undefined4 *)(extraout_r2_02 + 0xc);
              uVar62 = FixedToFP(auVar59._0_8_,0,0,0,0x20);
              uVar62 = FloatVectorMult(CONCAT44(extraout_r0_37,extraout_r0_37),uVar62,2,0x20);
              UIComboBox::SetClipRect
                        (pUVar39,(float)uVar62,(float)((ulonglong)uVar62 >> 0x20),
                         extraout_var_53._4_4_,extraout_var_53._8_4_,method_06);
            }
            puVar4 = PTR_DAT_0127ef98;
            puVar3 = PTR_DAT_0127d408;
            puVar2 = PTR_DAT_0127ccd8;
            uVar9 = 0;
            while( true ) {
              lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
              method_09 = (void **)0x0;
              pUVar39 = ppvVar22[0x18];
              if (*(int *)(extraout_r2_02 + 0xc) <= (int)uVar9) break;
              pUVar19 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
              UIComboBox.UIItemIcon::_ctor(pUVar19,pUVar39,(void *)0x0);
              lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
              if (pUVar19 == (UIComboBox_UIItemIcon *)0x0) goto LAB_00206736;
              uVar17 = *(uint *)(iVar18 + 0xc);
              pUVar27 = pUVar19->m_background;
              if (uVar17 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar17 = *(uint *)(iVar18 + 0xc);
              }
              if (uVar17 < 4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
              if (pUVar27 == (UIImage *)0x0) goto LAB_00206736;
              UIImage::AddObject(pUVar27,pUVar35,(uint)*(byte *)(iVar18 + 0x11),
                                 (uint)*(byte *)(iVar18 + 0x13),(void *)0x0);
              lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
              pUVar27 = pUVar19->m_background;
              if (pUVar27 == (UIImage *)0x0) goto LAB_00206736;
              UVar42 = UIImage::GetObjectRect((UIImage *)(auStack_55c + 0x10),pUVar27);
              UIImage::set_Rect(pUVar27,UVar42,(void *)auStack_55c._16_4_);
              pFVar31 = pUVar19->m_text;
              if (*(uint *)(extraout_r2_02 + 0xc) <= uVar9) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar8 = *(int *)puVar2;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar2;
              }
              lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
              if (pUVar19->m_background == (UIImage *)0x0) goto LAB_00206736;
              pvVar28 = *(void **)(*(int *)(iVar8 + 0x50) + 0xf4);
              method_09 = *(void ***)(*(int *)(iVar8 + 0x50) + 0xfc);
              UVar42 = UIImage::get_Rect((UIImage *)auStack_55c,pUVar19->m_background);
              UStack_53c.vModule = (void *)auStack_55c._0_4_;
              UStack_53c.sDibInfo = (void *)auStack_55c._4_4_;
              pAStack_524 = (Anim *)auStack_55c._8_4_;
              pFStack_520 = (Frame *)auStack_55c._12_4_;
              UnityEngine.Rect::get_width(UVar42,&UStack_53c.vModule);
              lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
              if (pFVar31 == (FrUIText *)0x0) goto LAB_00206736;
              color_03._8_8_ = extraout_var_59._4_8_;
              color_03.g = (float)extraout_r0_41;
              color_03.r = (float)extraout_r0_41;
              FrUIText::Set(pFVar31,*(System_String **)puVar3,
                            *(System_String **)(extraout_r2_02 + 0x10 + uVar9 * 4),color_03,width_03
                            ,pvVar28);
              lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
              if (pUVar19->m_text == (FrUIText *)0x0) goto LAB_00206736;
              FrUIText::set_AlignStyle(pUVar19->m_text,3,(void *)0x0);
              lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
              if (pUVar19->m_background == (UIImage *)0x0) goto LAB_00206736;
              pFVar31 = pUVar19->m_text;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_584 + 0x18),pUVar19->m_background);
              lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
              method_09 = (void **)0x0;
              if (pFVar31 == (FrUIText *)0x0) goto LAB_00206736;
              FrUIText::set_Rect(pFVar31,UVar42,(void *)auStack_584._24_4_);
              lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
              if (ppvVar22[0x17] == (void *)0x0) goto LAB_00206736;
              UIComboBox.UIItemIcon::SetClip(pUVar19,UVar42,*(void **)((int)ppvVar22[0x17] + 0x5c));
              UIControl::set_Visible((UIControl *)pUVar19,false,(void *)0x0);
              UIControl::set_Enable((UIControl *)pUVar19,false,(void *)0x0);
              auStack_584._20_4_ = 0.0;
              auStack_584._16_4_ = 0.0;
              UnityEngine.Vector2::_ctor
                        (UVar42._0_8_,UVar42.m_Width,UVar42.m_Height,auStack_584 + 0x10);
              lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
              (pUVar19->m_textOffsetLeftTop).x = (float)auStack_584._16_4_;
              (pUVar19->m_textOffsetLeftTop).y = (float)auStack_584._20_4_;
              if (pUVar19->m_background == (UIImage *)0x0) goto LAB_00206736;
              UVar42 = UIImage::get_Rect((UIImage *)auStack_584,pUVar19->m_background);
              UIComboBox.UIItemIcon::set_Rect(pUVar19,UVar42,(void *)auStack_584._0_4_);
              lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
              if (ppvVar22[0x18] == (void *)0x0) goto LAB_00206736;
              func_0x00e97d5c(&uStack_50c,0x11);
              (*(code *)*puStack_508)(uStack_50c,pUVar19);
              uVar9 = uVar9 + 1;
            }
            if (pUVar39 != (UIComboBox *)0x0) {
              UIComboBox::SetSelection(pUVar39,0,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_00206736:
  uStack_4f8 = (undefined4)((ulonglong)lVar64 >> 0x20);
  uStack_4ec = (undefined4)lVar64;
  iVar8 = func_0x00e899f0();
  pvStack_63c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_638 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_634 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auStack_660._16_8_ = ZEXT48(pvStack_63c) << 0x20;
  auStack_660._28_4_ = fStack_634;
  auStack_660._24_4_ = pvStack_638;
  pvStack_620 = (void *)0x0;
  pvStack_630 = (void *)0x0;
  pvStack_640 = (void *)0x0;
  pvStack_62c = pvStack_63c;
  pvStack_628 = pvStack_638;
  fStack_624 = fStack_634;
  pvStack_61c = pvStack_63c;
  pvStack_618 = pvStack_638;
  fStack_614 = fStack_634;
  pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar12 != (Res2DManager *)0x0) {
    method_09 = pRVar12->vUI;
  }
  if (pRVar12 != (Res2DManager *)0x0 && method_09 != (void **)0x0) {
    if (method_09[3] < (void *)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UISliderSwitch **)(iVar8 + 0x68) != (UISliderSwitch *)0x0) {
      pUVar35 = method_09[8];
      UISliderSwitch::SetBackground(*(UISliderSwitch **)(iVar8 + 0x68),pUVar35,6,9,(void *)0x0);
      if (*(UISliderSwitch **)(iVar8 + 0x68) != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider(*(UISliderSwitch **)(iVar8 + 0x68),pUVar35,6,8,(void *)0x0);
        pUVar33 = *(UISliderSwitch **)(iVar8 + 0x68);
        pUVar27 = extraout_r1_03;
        if (pUVar33 != (UISliderSwitch *)0x0) {
          pUVar27 = pUVar33->backgroundImg;
        }
        if (pUVar33 != (UISliderSwitch *)0x0 && pUVar27 != (UIImage *)0x0) {
          UVar42 = UIImage::get_Rect((UIImage *)auStack_660,pUVar27);
          pvStack_620 = (void *)auStack_660._0_4_;
          pvStack_61c = (void *)auStack_660._4_4_;
          pvStack_618 = (void *)auStack_660._8_4_;
          fStack_614 = (float)auStack_660._12_4_;
          UnityEngine.Rect::get_x(UVar42,&pvStack_620);
          iVar18 = *(int *)(iVar8 + 0x68);
          pvVar28 = extraout_r1_04;
          if (iVar18 != 0) {
            pvVar28 = *(void **)(iVar18 + 0x54);
          }
          if (iVar18 != 0 && pvVar28 != (void *)0x0) {
            UVar42 = UIImage::get_Rect((UIImage *)(auStack_680 + 0x10),pvVar28);
            pvStack_630 = (void *)auStack_680._16_4_;
            pvStack_62c = pvStack_66c;
            pvStack_628 = pvStack_668;
            fStack_624 = fStack_664;
            UnityEngine.Rect::get_y(UVar42,&pvStack_630);
            iVar18 = *(int *)(iVar8 + 0x68);
            pvVar28 = extraout_r1_05;
            if (iVar18 != 0) {
              pvVar28 = *(void **)(iVar18 + 0x54);
            }
            if (iVar18 != 0 && pvVar28 != (void *)0x0) {
              UVar42 = UIImage::get_Rect((UIImage *)auStack_680,pvVar28);
              pvStack_640 = (void *)auStack_680._0_4_;
              pvStack_63c = (void *)auStack_680._4_4_;
              pvStack_638 = (void *)auStack_680._8_4_;
              fStack_634 = (float)auStack_680._12_4_;
              UnityEngine.Rect::get_width(UVar42,&pvStack_640);
              iVar18 = *(int *)(iVar8 + 0x68);
              pvVar28 = (void *)0x0;
              if (iVar18 != 0) {
                pvVar28 = *(void **)(iVar18 + 0x54);
              }
              if (iVar18 != 0 && pvVar28 != (void *)0x0) {
                UVar42 = UIImage::get_Rect((UIImage *)(auStack_6a0 + 0x10),pvVar28);
                FloatVectorAdd(CONCAT44(extraout_r0_43,extraout_r0_43),0xc0000000c0000000,2);
                uVar62 = FloatVectorAdd(CONCAT44(extraout_r0_42,extraout_r0_42),0x3f8000003f800000,2
                                       );
                auStack_660._16_8_ = auStack_6a0._16_8_;
                auStack_660._24_8_ = auStack_6a0._24_8_;
                fVar14 = UnityEngine.Rect::get_height(UVar42,auStack_660 + 0x10);
                UISliderSwitch::SetClipRect
                          (pUVar33,fVar14,extraout_var_60._0_4_,extraout_var_60._4_4_,
                           extraout_var_60._8_4_,(void *)uVar62);
                pUVar33 = *(UISliderSwitch **)(iVar8 + 0x68);
                pUVar27 = extraout_r1_06;
                if (pUVar33 != (UISliderSwitch *)0x0) {
                  pUVar27 = pUVar33->backgroundImg;
                }
                if (pUVar33 != (UISliderSwitch *)0x0 && pUVar27 != (UIImage *)0x0) {
                  UVar42 = UIImage::get_Rect((UIImage *)auStack_6a0,pUVar27);
                  rct_00.m_XMin = UVar42.m_Height;
                  rct_00.m_YMin = (float)extraout_s4_00;
                  rct_00.m_Height = (float)extraout_s6_00;
                  rct_00.m_Width = (float)extraout_s5_00;
                  UISliderSwitch::SetScroller
                            (pUVar33,UVar42.m_XMin,UVar42.m_YMin,UVar42.m_Width,rct_00,(void *)0x0);
                  if (*(UISliderSwitch **)(iVar8 + 0x68) != (UISliderSwitch *)0x0) {
                    UISliderSwitch::SetSelection(*(UISliderSwitch **)(iVar8 + 0x68),0,(void *)0x0);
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
  iVar8 = func_0x00e899f0();
  if (cRam0141e598 == '\x01') {
    iVar18 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar18 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar18;
    cRam0141e598 = '\x01';
  }
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar23 != (GameApp *)0x0) &&
     (pGVar24 = GameApp::GetGameMode(pGVar23,(void *)0x0), pGVar24 != (GameMode *)0x0)) {
    bVar6 = GameMode::IsCoopMode(pGVar24,*(int *)(iVar8 + 0x84),(void *)0x0);
    if (!bVar6) goto LAB_002069f6;
    if (*(UIControl **)(iVar8 + 0x58) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)(iVar8 + 0x58),true,(void *)0x0);
      if (*(UIControl **)(iVar8 + 0x58) != (UIControl *)0x0) {
        UIControl::set_Enable(*(UIControl **)(iVar8 + 0x58),true,(void *)0x0);
        if (*(UIControl **)(iVar8 + 0x50) != (UIControl *)0x0) {
          UIControl::set_Visible(*(UIControl **)(iVar8 + 0x50),true,(void *)0x0);
          if (*(UIControl **)(iVar8 + 0x50) != (UIControl *)0x0) {
            UIControl::set_Enable(*(UIControl **)(iVar8 + 0x50),true,(void *)0x0);
            if (*(UIControl **)(iVar8 + 0x54) != (UIControl *)0x0) {
              UIControl::set_Visible(*(UIControl **)(iVar8 + 0x54),false,(void *)0x0);
              if (*(UIControl **)(iVar8 + 0x54) != (UIControl *)0x0) {
                UIControl::set_Enable(*(UIControl **)(iVar8 + 0x54),false,(void *)0x0);
                if (*(UIComboBox **)(iVar8 + 0x54) != (UIComboBox *)0x0) {
                  UIComboBox::SetState(*(UIComboBox **)(iVar8 + 0x54),3,(void *)0x0);
                  if (*(UIControl **)(iVar8 + 0x5c) != (UIControl *)0x0) {
                    UIControl::set_Visible(*(UIControl **)(iVar8 + 0x5c),false,(void *)0x0);
                    if (*(UIControl **)(iVar8 + 0x60) != (UIControl *)0x0) {
                      UIControl::set_Visible(*(UIControl **)(iVar8 + 0x60),false,(void *)0x0);
                      if (*(UIControl **)(iVar8 + 0x68) != (UIControl *)0x0) {
                        UIControl::set_Visible(*(UIControl **)(iVar8 + 0x68),false,(void *)0x0);
                        if (*(int *)(iVar8 + 100) != 0) {
                          *(undefined1 *)(*(int *)(iVar8 + 100) + 0x20) = 0;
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
LAB_002069f2:
  do {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      func_0x00e899f0();
LAB_002069f6:
                    } while (*(UIControl **)(iVar8 + 0x54) == (UIControl *)0x0);
                    UIControl::set_Visible(*(UIControl **)(iVar8 + 0x54),true,(void *)0x0);
                  } while (*(UIControl **)(iVar8 + 0x54) == (UIControl *)0x0);
                  UIControl::set_Enable(*(UIControl **)(iVar8 + 0x54),true,(void *)0x0);
                } while (*(UIControl **)(iVar8 + 0x50) == (UIControl *)0x0);
                UIControl::set_Visible(*(UIControl **)(iVar8 + 0x50),false,(void *)0x0);
              } while (*(UIControl **)(iVar8 + 0x50) == (UIControl *)0x0);
              UIControl::set_Enable(*(UIControl **)(iVar8 + 0x50),false,(void *)0x0);
            } while (*(UIComboBox **)(iVar8 + 0x50) == (UIComboBox *)0x0);
            UIComboBox::SetState(*(UIComboBox **)(iVar8 + 0x50),3,(void *)0x0);
          } while (*(UIControl **)(iVar8 + 0x58) == (UIControl *)0x0);
          UIControl::set_Visible(*(UIControl **)(iVar8 + 0x58),false,(void *)0x0);
        } while (*(UIControl **)(iVar8 + 0x58) == (UIControl *)0x0);
        UIControl::set_Enable(*(UIControl **)(iVar8 + 0x58),false,(void *)0x0);
      } while (*(UIComboBox **)(iVar8 + 0x58) == (UIComboBox *)0x0);
      UIComboBox::SetState(*(UIComboBox **)(iVar8 + 0x58),3,(void *)0x0);
    } while (*(UIControl **)(iVar8 + 0x5c) == (UIControl *)0x0);
    UIControl::set_Visible(*(UIControl **)(iVar8 + 0x5c),true,(void *)0x0);
  } while (*(UIControl **)(iVar8 + 0x60) == (UIControl *)0x0);
  UIControl::set_Visible(*(UIControl **)(iVar8 + 0x60),true,(void *)0x0);
  if ((*(uint *)(iVar8 + 0x84) < 10) && ((1 << (*(uint *)(iVar8 + 0x84) & 0xff) & 0x330U) != 0)) {
    if (*(UIControl **)(iVar8 + 0x68) == (UIControl *)0x0) goto LAB_002069f2;
    UIControl::set_Visible(*(UIControl **)(iVar8 + 0x68),true,(void *)0x0);
    __this_05 = *(UIControl **)(iVar8 + 100);
    if (__this_05 == (UIControl *)0x0) goto LAB_002069f2;
    bVar6 = true;
  }
  else {
    if (*(UIControl **)(iVar8 + 0x68) == (UIControl *)0x0) goto LAB_002069f2;
    UIControl::set_Visible(*(UIControl **)(iVar8 + 0x68),false,(void *)0x0);
    __this_05 = *(UIControl **)(iVar8 + 100);
    if (__this_05 == (UIControl *)0x0) goto LAB_002069f2;
    bVar6 = false;
  }
  UIControl::set_Visible(__this_05,bVar6,(void *)0x0);
  if ((*(uint *)(iVar8 + 0x84) < 10) && ((1 << (*(uint *)(iVar8 + 0x84) & 0xff) & 0x360U) != 0)) {
    if (*(UIComboBox **)(iVar8 + 0x5c) != (UIComboBox *)0x0) {
      UIComboBox::SetSelection(*(UIComboBox **)(iVar8 + 0x5c),1,(void *)0x0);
      if (*(UIControl **)(iVar8 + 0x60) != (UIControl *)0x0) {
        UIControl::set_Enable(*(UIControl **)(iVar8 + 0x60),true,(void *)0x0);
        iVar18 = *(int *)(iVar8 + 0x5c);
        if (iVar18 != 0) {
          uVar25 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  else {
    iVar18 = *(int *)(iVar8 + 0x5c);
    if (iVar18 != 0) {
      uVar25 = 1;
code_r0x000ee728:
      *(undefined1 *)(iVar18 + 0x21) = uVar25;
      return;
    }
  }
  goto LAB_002069f2;
}



