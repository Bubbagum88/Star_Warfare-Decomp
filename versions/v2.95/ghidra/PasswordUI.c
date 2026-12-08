// PasswordUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PasswordUI__Clear (PasswordUI_o* __this, const MethodInfo* method);
// RVA 0x1ed068

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PasswordUI::Clear(PasswordUI *__this,void *method)

{
  UIControl *__this_00;
  UISliderNum *__this_01;
  UIMarquee_UINumIcon *__this_02;
  void *method_00;
  uint uVar1;
  undefined4 unaff_r5;
  void *pvVar2;
  undefined4 *unaff_r6;
  undefined8 uVar3;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined1 auStack_20 [8];
  
  pvVar2 = __this->passwordNum;
  if (pvVar2 == (void *)0x0) {
LAB_001f10a0:
    func_0x00e899f0();
  }
  else {
    uVar1 = 0;
    while( true ) {
      if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar1) break;
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_01 = *(UISliderNum **)((int)pvVar2 + uVar1 * 4 + 0x10);
      if (__this_01 == (UISliderNum *)0x0) goto LAB_001f10a0;
      UISliderNum::Clear(__this_01,(void *)0x0);
      uVar1 = uVar1 + 1;
    }
  }
  if (__this->m_Controls != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(auStack_20 + 0x10,0x1f);
    (*(code *)*unaff_r6)(unaff_r5);
    return;
  }
  uVar3 = func_0x00e899f0(__this,0);
  __this_02 = (UIMarquee_UINumIcon *)((ulonglong)uVar3 >> 0x20);
  if (__this_02 != (UIMarquee_UINumIcon *)0x0) {
    UIMarquee.UINumIcon::SetParentEx(__this_02,(void *)uVar3,method_00);
    if (*(int *)((int)(void *)uVar3 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*puStack_24)(uStack_28,__this_02);
      return;
    }
  }
  __this_00 = (UIControl *)func_0x00e899f0();
  UIControl::set_Visible(__this_00,true,(void *)0x0);
  __this_00->m_Enable = true;
  return;
}



// void PasswordUI___ctor (PasswordUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1ee3a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PasswordUI::_ctor(PasswordUI *__this,UIStateManager *stateMgr,void *method)

{
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  return;
}



// void PasswordUI__Create (PasswordUI_o* __this, const MethodInfo* method);
// RVA 0x1ee3bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PasswordUI::Create(PasswordUI *__this,void *method)

{
  UnityEngine_Color pressedColor;
  UnityEngine_Color pressedColor_00;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  Res2DManager *pRVar7;
  UIControl *__this_00;
  int iVar8;
  UIImage *pUVar9;
  UITextButton *pUVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  FrUIText *pFVar11;
  System_String *pSVar12;
  undefined4 extraout_r0_07;
  int *piVar13;
  int iVar14;
  UISliderNum *pUVar15;
  UISliderNum_UINumIcon *__this_01;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  void *method_00;
  float x;
  undefined4 extraout_r0_14;
  undefined4 extraout_r0_15;
  undefined4 extraout_r0_16;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  void *pvVar16;
  UIBlock *pUVar17;
  void *pvVar18;
  uint uVar19;
  UnitUI *ui;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined1 extraout_var [12];
  undefined1 auVar20 [16];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect UVar21;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_07;
  UnityEngine_Color UVar23;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_24;
  float left;
  float left_00;
  undefined4 extraout_s4;
  float left_01;
  undefined4 extraout_s4_00;
  float width;
  float left_02;
  float left_03;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float top;
  float top_00;
  undefined4 extraout_s5;
  float top_01;
  undefined4 extraout_s5_00;
  float top_02;
  float top_03;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 uVar24;
  float width_00;
  float width_01;
  undefined4 extraout_s6;
  float width_02;
  undefined4 extraout_s6_00;
  float width_03;
  float width_04;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 uVar25;
  float height;
  float height_00;
  float extraout_s7;
  float height_01;
  float extraout_s7_00;
  float height_02;
  float height_03;
  void *pvVar26;
  float fVar27;
  Anim *pAVar28;
  Frame *pFVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  UnityEngine_Rect rct;
  Frame *pFVar32;
  float fVar33;
  int iStack_33c;
  undefined1 auStack_338 [32];
  undefined1 auStack_318 [32];
  undefined1 auStack_2f8 [28];
  float fStack_2dc;
  void *pvStack_2d8;
  float fStack_2d4;
  Anim *pAStack_2d0;
  Frame *pFStack_2cc;
  undefined1 auStack_2c8 [32];
  undefined1 auStack_2a8 [32];
  undefined1 auStack_288 [32];
  undefined1 auStack_268 [32];
  UnitUI UStack_248;
  void *apvStack_228 [4];
  void *pvStack_218;
  float fStack_214;
  Anim *pAStack_210;
  Frame *pFStack_20c;
  UnitUI UStack_208;
  void *apvStack_1e8 [4];
  void *pvStack_1d8;
  float fStack_1d4;
  Anim *pAStack_1d0;
  Frame *pFStack_1cc;
  undefined1 auStack_1c8 [32];
  void *pvStack_1a8;
  undefined4 uStack_1a4;
  undefined1 auStack_1a0 [32];
  void *pvStack_180;
  float fStack_17c;
  UIImage UStack_178;
  Frame *pFStack_13c;
  longlong lStack_138;
  Anim *pAStack_130;
  Frame *pFStack_12c;
  longlong lStack_128;
  Anim *pAStack_120;
  Frame *pFStack_11c;
  longlong lStack_118;
  Anim *pAStack_110;
  Frame *pFStack_10c;
  longlong lStack_108;
  Anim *pAStack_100;
  Frame *pFStack_fc;
  longlong lStack_f8;
  Anim *pAStack_f0;
  Frame *pFStack_ec;
  longlong lStack_e8;
  Anim *pAStack_e0;
  Frame *pFStack_dc;
  undefined4 uStack_d8;
  float fStack_d4;
  Anim *pAStack_d0;
  Frame *pFStack_cc;
  longlong lStack_c8;
  Anim *pAStack_c0;
  Frame *pFStack_bc;
  longlong lStack_b8;
  Anim *pAStack_b0;
  Frame *pFStack_ac;
  longlong lStack_a8;
  Anim *pAStack_a0;
  Frame *pFStack_9c;
  longlong lStack_98;
  Anim *pAStack_90;
  Frame *pFStack_8c;
  longlong lStack_88;
  Anim *pAStack_80;
  Frame *pFStack_7c;
  longlong lStack_78;
  Anim *pAStack_70;
  Frame *pFStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  pvVar16 = (void *)0x141e4fc;
  if (cRam0141e4fc == '\0') {
    uVar6 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar6;
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3ac);
    *(undefined4 *)PTR_DAT_0127ee9c = uVar6;
    uVar6 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar6;
    uVar6 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar6;
    uVar6 = func_0x00e8e7f8(0x37f);
    *(undefined4 *)PTR_DAT_0127efc4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x380);
    *(undefined4 *)PTR_DAT_0127efc8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x381);
    *(undefined4 *)PTR_DAT_0127efa4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar6;
    uVar6 = func_0x00e8f1d0(0x4e7);
    *(undefined4 *)PTR_DAT_0127f178 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4e8);
    *(undefined4 *)PTR_DAT_0127f17c = uVar6;
    uVar6 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar6;
    cRam0141e4fc = '\x01';
  }
  pvVar26 = (void *)0x0;
  fVar27 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar28 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar29 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = (ulonglong)(uint)fVar27 << 0x20;
  pFStack_7c = pFVar29;
  pAStack_80 = pAVar28;
  lStack_98 = (ulonglong)(uint)fVar27 << 0x20;
  pFStack_8c = pFVar29;
  pAStack_90 = pAVar28;
  lStack_a8 = (ulonglong)(uint)fVar27 << 0x20;
  pFStack_9c = pFVar29;
  pAStack_a0 = pAVar28;
  lStack_b8 = (ulonglong)(uint)fVar27 << 0x20;
  pFStack_ac = pFVar29;
  pAStack_b0 = pAVar28;
  lStack_c8 = (ulonglong)(uint)fVar27 << 0x20;
  pFStack_bc = pFVar29;
  pAStack_c0 = pAVar28;
  uStack_d8 = 0;
  lStack_e8 = (ulonglong)(uint)fVar27 << 0x20;
  pFStack_dc = pFVar29;
  pAStack_e0 = pAVar28;
  lStack_f8 = (ulonglong)(uint)fVar27 << 0x20;
  pFStack_ec = pFVar29;
  pAStack_f0 = pAVar28;
  lStack_108 = (ulonglong)(uint)fVar27 << 0x20;
  pFStack_fc = pFVar29;
  pAStack_100 = pAVar28;
  lStack_118 = (ulonglong)(uint)fVar27 << 0x20;
  pFStack_10c = pFVar29;
  pAStack_110 = pAVar28;
  lStack_128 = (ulonglong)(uint)fVar27 << 0x20;
  pFStack_11c = pFVar29;
  pAStack_120 = pAVar28;
  lStack_138 = (ulonglong)(uint)fVar27 << 0x20;
  pFStack_12c = pFVar29;
  pAStack_130 = pAVar28;
  UStack_178._48_8_ = (ulonglong)(uint)fVar27 << 0x20;
  pFStack_13c = pFVar29;
  UStack_178.m_TouchFingerId = (int)pAVar28;
  UStack_178._32_8_ = (ulonglong)(uint)fVar27 << 0x20;
  UStack_178.m_ClipRect.m_Width = (float)pFVar29;
  UStack_178.m_ClipRect.m_YMin = (float)pAVar28;
  lStack_78 = (ulonglong)(uint)fVar27 << 0x20;
  pFStack_6c = pFVar29;
  pAStack_70 = pAVar28;
  fStack_d4 = fVar27;
  pAStack_d0 = pAVar28;
  pFStack_cc = pFVar29;
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    pvVar16 = pRVar7->vUI;
  }
  if (pRVar7 == (Res2DManager *)0x0 || pvVar16 == (void *)0x0) goto LAB_001f3574;
  if (*(uint *)((int)pvVar16 + 0xc) < 5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  ui = *(UnitUI **)((int)pvVar16 + 0x20);
  __this->bError = false;
  __this_00 = (UIControl *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
  auVar20._12_4_ = 0;
  auVar20._0_12_ = extraout_var;
  auVar20 = auVar20 << 0x20;
  UIBlock::_ctor(__this_00,(void *)0x0);
  __this->m_block = (UIBlock *)__this_00;
  iVar8 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
  iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  UVar21._8_8_ = auVar20._8_8_;
  UVar21._0_8_ = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
  UStack_178.m_Rect.m_XMin = (float)pvVar26;
  UStack_178.m_Rect.m_YMin = fVar27;
  UStack_178.m_Rect.m_Width = (float)pAVar28;
  UStack_178.m_Rect.m_Height = (float)pFVar29;
  UnityEngine.Rect::_ctor(UVar21,left,top,width_00,height,&UStack_178.m_Rect);
  if (__this_00 == (UIControl *)0x0) goto LAB_001f3574;
  uVar6 = 0;
  pFVar32 = (Frame *)UStack_178.m_Rect.m_Height;
  UIControl::set_Rect(__this_00,UVar21,(void *)UStack_178.m_Rect.m_XMin);
  pUVar17 = __this->m_block;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar17,puStack_64,(code *)*puStack_64,pFVar32,uVar6);
  puVar2 = PTR_DAT_0127d3a0;
  pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar9,(void *)0x0);
  __this->shadowImg = pUVar9;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001f3574;
  UIImage::AddObject(pUVar9,ui,1,0,(void *)0x0);
  pUVar9 = __this->shadowImg;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001f3574;
  value = UIImage::GetObjectRect(&UStack_178,pUVar9);
  UIImage::set_Rect(pUVar9,value,UStack_178.klass);
  puVar1 = PTR_DAT_0127ccd8;
  pUVar9 = __this->shadowImg;
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    value.m_XMin = (float)func_0x00e97f1c();
    value.m_YMin = (float)extraout_var_00._0_4_;
    value.m_Width = (float)extraout_var_00._4_4_;
    value.m_Height = (float)extraout_var_00._8_4_;
  }
  fStack_17c = 0.0;
  pvStack_180 = (void *)0x0;
  UnityEngine.Vector2::_ctor(value._0_8_,value.m_Width,value.m_Height,&pvStack_180);
  if ((pUVar9 == (UIImage *)0x0) ||
     (UIImage::SetSize(pUVar9,value._0_8_,pvStack_180), ui == (UnitUI *)0x0)) goto LAB_001f3574;
  UnitUI::GetModulePositionRect((UnitUI *)(auStack_1a0 + 0x10),(int)ui,0,1,(void *)0x2);
  lStack_78 = auStack_1a0._16_8_;
  pAStack_70 = (Anim *)auStack_1a0._24_4_;
  pFStack_6c = (Frame *)auStack_1a0._28_4_;
  pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(pUVar9,(void *)0x0);
  __this->passwordBoxBGImg = pUVar9;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001f3574;
  UIImage::AddObject(pUVar9,ui,1,1,(void *)0x0);
  pUVar9 = __this->passwordBoxBGImg;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001f3574;
  UVar21 = UIImage::GetObjectRect((UIImage *)auStack_1a0,pUVar9);
  UIImage::set_Rect(pUVar9,UVar21,(void *)auStack_1a0._0_4_);
  pUVar9 = __this->passwordBoxBGImg;
  __this_02.m_XMin = UnityEngine.Rect::get_width(UVar21,&lStack_78);
  __this_02.m_YMin = (float)extraout_var_01._0_4_;
  __this_02.m_Width = (float)extraout_var_01._4_4_;
  __this_02.m_Height = (float)extraout_var_01._8_4_;
  auVar22._0_4_ = UnityEngine.Rect::get_height(__this_02,&lStack_78);
  auVar22._4_12_ = extraout_var_02;
  uStack_1a4 = 0;
  pvStack_1a8 = (void *)0x0;
  UnityEngine.Vector2::_ctor(auVar22._0_8_,extraout_var_02._4_4_,extraout_var_02._8_4_,&pvStack_1a8)
  ;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001f3574;
  UIImage::SetSize(pUVar9,auVar22._0_8_,pvStack_1a8);
  pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(pUVar9,(void *)0x0);
  __this->passwordBoxImg = pUVar9;
  puVar4 = PTR_DAT_0127ee9c;
  iVar8 = *(int *)PTR_DAT_0127ee9c;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar4;
  }
  if (pUVar9 == (UIImage *)0x0) goto LAB_001f3574;
  UIImage::AddObject(pUVar9,ui,1,**(byte **)(iVar8 + 0x50),(*(byte **)(iVar8 + 0x50))[1],(void *)0x0
                    );
  pUVar9 = __this->passwordBoxImg;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001f3574;
  UVar21 = UIImage::GetObjectRect((UIImage *)(auStack_1c8 + 0x10),pUVar9);
  UIImage::set_Rect(pUVar9,UVar21,(void *)auStack_1c8._16_4_);
  UnitUI::GetModulePositionRect((UnitUI *)auStack_1c8,(int)ui,0,1,(void *)0x16);
  puVar3 = PTR_DAT_0127d3c8;
  lStack_88 = auStack_1c8._0_8_;
  pAStack_80 = (Anim *)auStack_1c8._8_4_;
  pFStack_7c = (Frame *)auStack_1c8._12_4_;
  pUVar10 = (UITextButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3c8);
  __this_03.m_YMin = (float)extraout_var_03._0_4_;
  __this_03.m_Width = (float)extraout_var_03._4_4_;
  __this_03.m_Height = (float)extraout_var_03._8_4_;
  __this_03.m_XMin = extraout_s0;
  UITextButton::_ctor(pUVar10,(void *)0x0);
  __this->backTxtBtn = pUVar10;
  if (pUVar10 == (UITextButton *)0x0) goto LAB_001f3574;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,1,0x16,(void *)0x0);
  if (__this->backTxtBtn == (UITextButton *)0x0) goto LAB_001f3574;
  UIButtonBase::AddObject((UIButtonBase *)__this->backTxtBtn,1,ui,1,0x15,(void *)0x0);
  pUVar10 = __this->backTxtBtn;
  __this_04.m_XMin = UnityEngine.Rect::get_x(__this_03,&lStack_88);
  __this_04.m_YMin = (float)extraout_var_04._0_4_;
  __this_04.m_Width = (float)extraout_var_04._4_4_;
  __this_04.m_Height = (float)extraout_var_04._8_4_;
  FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0xc1700000c1700000,2);
  __this_05.m_XMin = UnityEngine.Rect::get_y(__this_04,&lStack_88);
  __this_05.m_YMin = (float)extraout_var_05._0_4_;
  __this_05.m_Width = (float)extraout_var_05._4_4_;
  __this_05.m_Height = (float)extraout_var_05._8_4_;
  __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,&lStack_88);
  __this_06.m_YMin = (float)extraout_var_06._0_4_;
  __this_06.m_Width = (float)extraout_var_06._4_4_;
  __this_06.m_Height = (float)extraout_var_06._8_4_;
  FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0xc1700000c1700000,2);
  FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x41f0000041f00000,2);
  UnityEngine.Rect::get_height(__this_06,&lStack_88);
  __this_07._8_8_ = extraout_var_07._4_8_;
  __this_07._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0x41f0000041f00000,2);
  pvStack_1d8 = pvVar26;
  fStack_1d4 = fVar27;
  pAStack_1d0 = pAVar28;
  pFStack_1cc = pFVar29;
  UnityEngine.Rect::_ctor(__this_07,left_00,top_00,width_01,height_00,&pvStack_1d8);
  if (pUVar10 == (UITextButton *)0x0) goto LAB_001f3574;
  UITextButton::set_Rect(pUVar10,__this_07,pvStack_1d8);
  puVar5 = PTR_DAT_0127f07c;
  if (__this->backTxtBtn == (UITextButton *)0x0) goto LAB_001f3574;
  UITextButton::SetText
            (__this->backTxtBtn,*(System_String **)PTR_DAT_0127f07c,
             *(System_String **)PTR_DAT_0127f178,(UnityEngine_Color)__this_07,
             *(void **)(*(int *)(*(int *)puVar1 + 0x50) + 0xf4));
  pUVar10 = __this->backTxtBtn;
  UnityEngine.Color::get_white(apvStack_1e8,(void *)0x0);
  UVar23 = UnityEngine.Color::get_white(&UStack_208.vModule,(void *)0x0);
  if (pUVar10 == (UITextButton *)0x0) goto LAB_001f3574;
  pressedColor.g = (float)extraout_s5;
  pressedColor.r = (float)extraout_s4;
  pressedColor.b = (float)extraout_s6;
  pressedColor.a = extraout_s7;
  UITextButton::SetTextColor(pUVar10,UVar23,pressedColor,apvStack_1e8[0]);
  UnitUI::GetModulePositionRect(&UStack_208,(int)ui,0,1,(void *)0x14);
  lStack_98._0_4_ = UStack_208.klass;
  lStack_98._4_4_ = UStack_208.monitor;
  pAStack_90 = UStack_208.vAnim;
  pFStack_8c = UStack_208.vFrame;
  pUVar10 = (UITextButton *)func_0x00e919f4(*(undefined4 *)puVar3);
  __this_08.m_YMin = (float)extraout_var_08._0_4_;
  __this_08.m_Width = (float)extraout_var_08._4_4_;
  __this_08.m_Height = (float)extraout_var_08._8_4_;
  __this_08.m_XMin = extraout_s0_00;
  UITextButton::_ctor(pUVar10,(void *)0x0);
  __this->confirmTxtBtn = pUVar10;
  if (pUVar10 == (UITextButton *)0x0) goto LAB_001f3574;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,1,0x14,(void *)0x0);
  if (__this->confirmTxtBtn == (UITextButton *)0x0) goto LAB_001f3574;
  UIButtonBase::AddObject((UIButtonBase *)__this->confirmTxtBtn,1,ui,1,0x13,(void *)0x0);
  pUVar10 = __this->confirmTxtBtn;
  __this_09.m_XMin = UnityEngine.Rect::get_x(__this_08,&lStack_98);
  __this_09.m_YMin = (float)extraout_var_09._0_4_;
  __this_09.m_Width = (float)extraout_var_09._4_4_;
  __this_09.m_Height = (float)extraout_var_09._8_4_;
  FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0xc1700000c1700000,2);
  __this_10.m_XMin = UnityEngine.Rect::get_y(__this_09,&lStack_98);
  __this_10.m_YMin = (float)extraout_var_10._0_4_;
  __this_10.m_Width = (float)extraout_var_10._4_4_;
  __this_10.m_Height = (float)extraout_var_10._8_4_;
  __this_11.m_XMin = UnityEngine.Rect::get_width(__this_10,&lStack_98);
  __this_11.m_YMin = (float)extraout_var_11._0_4_;
  __this_11.m_Width = (float)extraout_var_11._4_4_;
  __this_11.m_Height = (float)extraout_var_11._8_4_;
  FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),0xc1700000c1700000,2);
  FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),0x41f0000041f00000,2);
  UnityEngine.Rect::get_height(__this_11,&lStack_98);
  __this_12._8_8_ = extraout_var_12._4_8_;
  __this_12._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),0x41f0000041f00000,2);
  pvStack_218 = pvVar26;
  fStack_214 = fVar27;
  pAStack_210 = pAVar28;
  pFStack_20c = pFVar29;
  UnityEngine.Rect::_ctor(__this_12,left_01,top_01,width_02,height_01,&pvStack_218);
  if (pUVar10 == (UITextButton *)0x0) goto LAB_001f3574;
  UITextButton::set_Rect(pUVar10,__this_12,pvStack_218);
  if (__this->confirmTxtBtn == (UITextButton *)0x0) goto LAB_001f3574;
  UITextButton::SetText
            (__this->confirmTxtBtn,*(System_String **)puVar5,*(System_String **)PTR_DAT_0127f17c,
             (UnityEngine_Color)__this_12,*(void **)(*(int *)(*(int *)puVar1 + 0x50) + 0xf4));
  pUVar10 = __this->confirmTxtBtn;
  UnityEngine.Color::get_white(apvStack_228,(void *)0x0);
  UVar23 = UnityEngine.Color::get_white(&UStack_248.vModule,(void *)0x0);
  if (pUVar10 == (UITextButton *)0x0) goto LAB_001f3574;
  pressedColor_00.g = (float)extraout_s5_00;
  pressedColor_00.r = (float)extraout_s4_00;
  pressedColor_00.b = (float)extraout_s6_00;
  pressedColor_00.a = extraout_s7_00;
  UITextButton::SetTextColor(pUVar10,UVar23,pressedColor_00,apvStack_228[0]);
  UnitUI::GetModulePositionRect(&UStack_248,(int)ui,0,1,(void *)0x1e);
  lStack_a8._0_4_ = UStack_248.klass;
  lStack_a8._4_4_ = UStack_248.monitor;
  pAStack_a0 = UStack_248.vAnim;
  pFStack_9c = UStack_248.vFrame;
  pFVar11 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  __this_13.m_YMin = (float)extraout_var_13._0_4_;
  __this_13.m_Width = (float)extraout_var_13._4_4_;
  __this_13.m_Height = (float)extraout_var_13._8_4_;
  __this_13.m_XMin = extraout_s0_01;
  FrUIText::_ctor(pFVar11,(void *)0x0);
  __this->passwordTxt = pFVar11;
  pSVar12 = UIConstant::GetMessage((void *)0x0,0x23,(void *)0x0);
  if (pSVar12 == (System_String *)0x0) goto LAB_001f3574;
  pSVar12 = System.String::Replace
                      (pSVar12,*(System_String **)PTR_DAT_0127f0c8,
                       *(System_String **)PTR_DAT_0127c910,(void *)0x0);
  pFVar11 = __this->passwordTxt;
  pvVar16 = *(void **)(*(int *)(*(int *)puVar1 + 0x50) + 0xf4);
  UnityEngine.Rect::get_width(__this_13,&lStack_a8);
  if (pFVar11 == (FrUIText *)0x0) goto LAB_001f3574;
  value_00._8_8_ = extraout_var_14._4_8_;
  value_00.m_YMin = (float)extraout_r0_07;
  value_00.m_XMin = (float)extraout_r0_07;
  FrUIText::Set(pFVar11,*(System_String **)puVar5,pSVar12,(UnityEngine_Color)value_00,width,pvVar16)
  ;
  if (__this->passwordTxt == (FrUIText *)0x0) goto LAB_001f3574;
  FrUIText::set_AlignStyle(__this->passwordTxt,3,(void *)0x0);
  if (__this->passwordTxt == (FrUIText *)0x0) goto LAB_001f3574;
  FrUIText::set_Rect(__this->passwordTxt,value_00,(void *)lStack_a8);
  pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(pUVar9,(void *)0x0);
  __this->passwordBGImg = pUVar9;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001f3574;
  UIImage::AddObject(pUVar9,ui,1,*(void **)(*(int *)(*(int *)puVar4 + 0x50) + 4),(void *)0x0);
  pUVar9 = __this->passwordBGImg;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001f3574;
  UVar21 = UIImage::GetObjectRect((UIImage *)(auStack_268 + 0x10),pUVar9);
  UIImage::set_Rect(pUVar9,UVar21,(void *)auStack_268._16_4_);
  uVar6 = *(undefined4 *)PTR_DAT_0127ef94;
  func_0x00e87108(uVar6);
  iVar8 = 4;
  piVar13 = (int *)func_0x00e860a0(uVar6,4);
  __this->passwordMaskImg = piVar13;
  while( true ) {
    pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
    UIImage::_ctor(pUVar9,(void *)0x0);
    if (piVar13 == (int *)0x0) break;
    if ((uint)piVar13[3] <= iVar8 - 4U) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pUVar9 != (UIImage *)0x0) &&
       (iVar14 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),pUVar9->klass), iVar14 == 0))
    goto LAB_001f356c;
    piVar13[iVar8] = (int)pUVar9;
    pvVar16 = __this->passwordMaskImg;
    if (pvVar16 == (void *)0x0) break;
    if (*(uint *)((int)pvVar16 + 0xc) <= iVar8 - 4U) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar9 = *(UIImage **)((int)pvVar16 + iVar8 * 4);
    if (pUVar9 == (UIImage *)0x0) break;
    UIImage::AddObject(pUVar9,ui,1,iVar8 + 0x16,(void *)0x0);
    pvVar16 = __this->passwordMaskImg;
    if (pvVar16 == (void *)0x0) break;
    pvVar18 = pvVar16;
    if (*(uint *)((int)pvVar16 + 0xc) <= iVar8 - 4U) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar18 = __this->passwordMaskImg;
      if (pvVar18 == (void *)0x0) break;
    }
    if (*(uint *)((int)pvVar18 + 0xc) <= iVar8 - 4U) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar18 = *(void **)((int)pvVar18 + iVar8 * 4);
    if (pvVar18 == (void *)0x0) break;
    UVar21 = UIImage::GetObjectRect((UIImage *)auStack_268,pvVar18);
    pUVar9 = *(UIImage **)((int)pvVar16 + iVar8 * 4);
    if (pUVar9 == (UIImage *)0x0) break;
    UIImage::set_Rect(pUVar9,UVar21,(void *)auStack_268._0_4_);
    if (3 < iVar8 + -3) {
      uVar6 = *(undefined4 *)PTR_DAT_0127efc4;
      func_0x00e87108(uVar6);
      pvVar16 = (void *)func_0x00e860a0(uVar6,4);
      __this->passwordNum = pvVar16;
      UnitUI::GetModulePositionRect((UnitUI *)(auStack_288 + 0x10),(int)ui,0,2,(void *)0x0);
      puVar4 = PTR_DAT_0127efc8;
      puVar1 = PTR_DAT_0127efa4;
      uVar19 = 0;
      lStack_b8 = auStack_288._16_8_;
      pAStack_b0 = (Anim *)auStack_288._24_4_;
      pFStack_ac = (Frame *)auStack_288._28_4_;
      goto LAB_001f2df0;
    }
    piVar13 = __this->passwordMaskImg;
    iVar8 = iVar8 + 1;
  }
  goto LAB_001f3568;
  while( true ) {
    if ((uint)piVar13[3] <= uVar19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pUVar15 != (UISliderNum *)0x0) &&
       (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),pUVar15->klass), iVar8 == 0))
    goto LAB_001f356c;
    piVar13[uVar19 + 4] = (int)pUVar15;
    pvVar16 = __this->passwordNum;
    if (pvVar16 == (void *)0x0) goto LAB_001f3568;
    if (*(uint *)((int)pvVar16 + 0xc) <= uVar19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar15 = *(UISliderNum **)((int)pvVar16 + uVar19 * 4 + 0x10);
    if (pUVar15 == (UISliderNum *)0x0) goto LAB_001f3568;
    iStack_33c = 0;
    UISliderNum::Create(pUVar15,ui,2,0,(void *)0x0);
    do {
      __this_01 = (UISliderNum_UINumIcon *)func_0x00e919f4(*(undefined4 *)puVar1);
      UISliderNum.UINumIcon::_ctor(__this_01,(void *)0x0);
      pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
      UIImage::_ctor(pUVar9,(void *)0x0);
      if (__this_01 != (UISliderNum_UINumIcon *)0x0) {
        __this_01->m_background = pUVar9;
      }
      if (__this_01 == (UISliderNum_UINumIcon *)0x0 || pUVar9 == (UIImage *)0x0) goto LAB_001f3568;
      UIImage::AddObject(pUVar9,ui,2,iStack_33c,(void *)0x0);
      if (__this_01->m_background == (UIImage *)0x0) goto LAB_001f3568;
      UIImage::GetObjectRect((UIImage *)auStack_288,__this_01->m_background);
      lStack_c8 = auStack_288._0_8_;
      pAStack_c0 = (Anim *)auStack_288._8_4_;
      pFStack_bc = (Frame *)auStack_288._12_4_;
      pvVar16 = __this->passwordMaskImg;
      if (pvVar16 == (void *)0x0) goto LAB_001f3568;
      pUVar9 = __this_01->m_background;
      if (*(uint *)((int)pvVar16 + 0xc) <= uVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar16 = *(void **)((int)pvVar16 + uVar19 * 4 + 0x10);
      if (pvVar16 == (void *)0x0) goto LAB_001f3568;
      UVar21 = UIImage::get_Rect((UIImage *)(auStack_2a8 + 0x10),pvVar16);
      lStack_e8 = auStack_2a8._16_8_;
      pAStack_e0 = (Anim *)auStack_2a8._24_4_;
      pFStack_dc = (Frame *)auStack_2a8._28_4_;
      UnityEngine.Rect::get_x(UVar21,&lStack_e8);
      pvVar16 = __this->passwordMaskImg;
      if (pvVar16 == (void *)0x0) goto LAB_001f3568;
      if (*(uint *)((int)pvVar16 + 0xc) <= uVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar16 = *(void **)((int)pvVar16 + uVar19 * 4 + 0x10);
      if (pvVar16 == (void *)0x0) goto LAB_001f3568;
      UVar21 = UIImage::get_Rect((UIImage *)auStack_2a8,pvVar16);
      lStack_f8 = auStack_2a8._0_8_;
      pAStack_f0 = (Anim *)auStack_2a8._8_4_;
      pFStack_ec = (Frame *)auStack_2a8._12_4_;
      __this_14.m_XMin = UnityEngine.Rect::get_width(UVar21,&lStack_f8);
      __this_14.m_YMin = (float)extraout_var_15._0_4_;
      __this_14.m_Width = (float)extraout_var_15._4_4_;
      __this_14.m_Height = (float)extraout_var_15._8_4_;
      UnityEngine.Rect::get_width(__this_14,&lStack_c8);
      pvVar16 = __this->passwordMaskImg;
      if (pvVar16 == (void *)0x0) goto LAB_001f3568;
      if (*(uint *)((int)pvVar16 + 0xc) <= uVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar16 = *(void **)((int)pvVar16 + uVar19 * 4 + 0x10);
      if (pvVar16 == (void *)0x0) goto LAB_001f3568;
      UVar21 = UIImage::get_Rect((UIImage *)(auStack_2c8 + 0x10),pvVar16);
      lStack_108 = auStack_2c8._16_8_;
      pAStack_100 = (Anim *)auStack_2c8._24_4_;
      pFStack_fc = (Frame *)auStack_2c8._28_4_;
      UnityEngine.Rect::get_y(UVar21,&lStack_108);
      pvVar16 = __this->passwordMaskImg;
      if (pvVar16 == (void *)0x0) goto LAB_001f3568;
      if (*(uint *)((int)pvVar16 + 0xc) <= uVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar16 = *(void **)((int)pvVar16 + uVar19 * 4 + 0x10);
      if (pvVar16 == (void *)0x0) goto LAB_001f3568;
      UVar21 = UIImage::get_Rect((UIImage *)auStack_2c8,pvVar16);
      uVar30 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),
                              CONCAT44(extraout_r0_10,extraout_r0_10),2,0x20);
      lStack_118 = auStack_2c8._0_8_;
      pAStack_110 = (Anim *)auStack_2c8._8_4_;
      pFStack_10c = (Frame *)auStack_2c8._12_4_;
      uVar30 = FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
      __this_15.m_XMin = UnityEngine.Rect::get_height(UVar21,&lStack_118);
      __this_15.m_YMin = (float)extraout_var_16._0_4_;
      __this_15.m_Width = (float)extraout_var_16._4_4_;
      __this_15.m_Height = (float)extraout_var_16._8_4_;
      __this_16.m_XMin = UnityEngine.Rect::get_height(__this_15,&lStack_c8);
      __this_16.m_YMin = (float)extraout_var_17._0_4_;
      __this_16.m_Width = (float)extraout_var_17._4_4_;
      __this_16.m_Height = (float)extraout_var_17._8_4_;
      uVar31 = FloatVectorSub(CONCAT44(extraout_r0_12,extraout_r0_12),
                              CONCAT44(extraout_r0_13,extraout_r0_13),2,0x20);
      FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar30,2);
      uVar30 = FloatVectorMult(uVar31,0x3f0000003f000000,2,0x20);
      FloatVectorAdd(CONCAT44(extraout_r0_11,extraout_r0_11),uVar30,2);
      __this_17.m_XMin = UnityEngine.Rect::get_width(__this_16,&lStack_c8);
      __this_17.m_YMin = (float)extraout_var_18._0_4_;
      __this_17.m_Width = (float)extraout_var_18._4_4_;
      __this_17.m_Height = (float)extraout_var_18._8_4_;
      __this_18.m_XMin = UnityEngine.Rect::get_height(__this_17,&lStack_c8);
      __this_18.m_YMin = (float)extraout_var_19._0_4_;
      __this_18.m_Width = (float)extraout_var_19._4_4_;
      __this_18.m_Height = (float)extraout_var_19._8_4_;
      pvStack_2d8 = pvVar26;
      fStack_2d4 = fVar27;
      pAStack_2d0 = pAVar28;
      pFStack_2cc = pFVar29;
      UnityEngine.Rect::_ctor(__this_18,left_02,top_02,width_03,height_02,&pvStack_2d8);
      if (pUVar9 == (UIImage *)0x0) goto LAB_001f3568;
      UIImage::set_Rect(pUVar9,__this_18,pvStack_2d8);
      UIControl::set_Visible((UIControl *)__this_01,false,(void *)0x0);
      UIControl::set_Enable((UIControl *)__this_01,false,(void *)0x0);
      if (__this_01->m_background == (UIImage *)0x0) goto LAB_001f3568;
      UVar21 = UIImage::get_Rect((UIImage *)(auStack_2f8 + 0x10),__this_01->m_background);
      uVar6 = 0;
      fVar33 = fStack_2dc;
      UISliderNum.UINumIcon::set_Rect(__this_01,UVar21,(void *)auStack_2f8._16_4_);
      pvVar16 = __this->passwordNum;
      if (pvVar16 == (void *)0x0) goto LAB_001f3568;
      if (*(uint *)((int)pvVar16 + 0xc) <= uVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)((int)pvVar16 + uVar19 * 4 + 0x10) == 0) goto LAB_001f3568;
      func_0x00e97d5c(&uStack_68,0x11);
      (*(code *)*puStack_64)(uStack_68,__this_01,puStack_64,(code *)*puStack_64,fVar33,uVar6);
      iStack_33c = iStack_33c + 1;
    } while (iStack_33c < 10);
    pvVar16 = __this->passwordNum;
    if (pvVar16 == (void *)0x0) goto LAB_001f3568;
    if (*(uint *)((int)pvVar16 + 0xc) <= uVar19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar18 = __this->passwordMaskImg;
    if (pvVar18 == (void *)0x0) goto LAB_001f3568;
    if (*(uint *)((int)pvVar18 + 0xc) <= uVar19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar18 = *(void **)((int)pvVar18 + uVar19 * 4 + 0x10);
    if (pvVar18 == (void *)0x0) goto LAB_001f3568;
    UVar21 = UIImage::get_Rect((UIImage *)auStack_2f8,pvVar18);
    lStack_128 = auStack_2f8._0_8_;
    pAStack_120 = (Anim *)auStack_2f8._8_4_;
    pFStack_11c = (Frame *)auStack_2f8._12_4_;
    UnityEngine.Rect::get_x(UVar21,&lStack_128);
    pvVar18 = __this->passwordMaskImg;
    if (pvVar18 == (void *)0x0) goto LAB_001f3568;
    if (*(uint *)((int)pvVar18 + 0xc) <= uVar19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar18 = *(void **)((int)pvVar18 + uVar19 * 4 + 0x10);
    if (pvVar18 == (void *)0x0) goto LAB_001f3568;
    UVar21 = UIImage::get_Rect((UIImage *)(auStack_318 + 0x10),pvVar18);
    lStack_138 = auStack_318._16_8_;
    pAStack_130 = (Anim *)auStack_318._24_4_;
    pFStack_12c = (Frame *)auStack_318._28_4_;
    UnityEngine.Rect::get_y(UVar21,&lStack_138);
    pvVar18 = __this->passwordMaskImg;
    if (pvVar18 == (void *)0x0) goto LAB_001f3568;
    if (*(uint *)((int)pvVar18 + 0xc) <= uVar19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar18 = *(void **)((int)pvVar18 + uVar19 * 4 + 0x10);
    if (pvVar18 == (void *)0x0) goto LAB_001f3568;
    UVar21 = UIImage::get_Rect((UIImage *)auStack_318,pvVar18);
    UStack_178.m_ClipRect.m_Height = (float)auStack_318._0_4_;
    UStack_178.m_SpriteSet = (void *)auStack_318._4_4_;
    UStack_178.m_TouchFingerId = auStack_318._8_4_;
    pFStack_13c = (Frame *)auStack_318._12_4_;
    UnityEngine.Rect::get_width(UVar21,&UStack_178.m_ClipRect.m_Height);
    pvVar18 = __this->passwordMaskImg;
    if (pvVar18 == (void *)0x0) goto LAB_001f3568;
    if (*(uint *)((int)pvVar18 + 0xc) <= uVar19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar18 = *(void **)((int)pvVar18 + uVar19 * 4 + 0x10);
    if (pvVar18 == (void *)0x0) goto LAB_001f3568;
    UVar21 = UIImage::get_Rect((UIImage *)(auStack_338 + 0x10),pvVar18);
    UStack_178.m_Visible = (bool)auStack_338[0x10];
    UStack_178.m_Enable = (bool)auStack_338[0x11];
    UStack_178.m_Clip = (bool)auStack_338[0x12];
    UStack_178._35_1_ = auStack_338[0x13];
    UStack_178.m_ClipRect.m_XMin = (float)auStack_338._20_4_;
    UStack_178.m_ClipRect.m_YMin = (float)auStack_338._24_4_;
    UStack_178.m_ClipRect.m_Width = (float)auStack_338._28_4_;
    UnityEngine.Rect::get_height(UVar21,&UStack_178.m_Visible);
    pUVar15 = *(UISliderNum **)((int)pvVar16 + uVar19 * 4 + 0x10);
    if (pUVar15 == (UISliderNum *)0x0) goto LAB_001f3568;
    __this_19._8_8_ = extraout_var_20._4_8_;
    __this_19.m_YMin = x;
    __this_19.m_XMin = x;
    UISliderNum::SetClipRect(pUVar15,x,x,extraout_var_20._4_4_,extraout_var_20._8_4_,method_00);
    __this_20.m_XMin = UnityEngine.Rect::get_height(__this_19,&lStack_b8);
    __this_20.m_YMin = (float)extraout_var_21._0_4_;
    __this_20.m_Width = (float)extraout_var_21._4_4_;
    __this_20.m_Height = (float)extraout_var_21._8_4_;
    pvVar16 = __this->passwordNum;
    if (pvVar16 == (void *)0x0) goto LAB_001f3568;
    if (*(uint *)((int)pvVar16 + 0xc) <= uVar19) {
      func_0x00e89b48();
      __this_20.m_XMin = (float)func_0x00e89944();
      __this_20.m_YMin = (float)extraout_var_22._0_4_;
      __this_20.m_Width = (float)extraout_var_22._4_4_;
      __this_20.m_Height = (float)extraout_var_22._8_4_;
    }
    iVar8 = *(int *)((int)pvVar16 + uVar19 * 4 + 0x10);
    if (iVar8 == 0) goto LAB_001f3568;
    __this_21.m_XMin = UnityEngine.Rect::get_x(__this_20,(void *)(iVar8 + 0x44));
    __this_21.m_YMin = (float)extraout_var_23._0_4_;
    __this_21.m_Width = (float)extraout_var_23._4_4_;
    __this_21.m_Height = (float)extraout_var_23._8_4_;
    pvVar16 = __this->passwordNum;
    if (pvVar16 == (void *)0x0) goto LAB_001f3568;
    if (*(uint *)((int)pvVar16 + 0xc) <= uVar19) {
      func_0x00e89b48();
      __this_21.m_XMin = (float)func_0x00e89944();
      __this_21.m_YMin = (float)extraout_var_24._0_4_;
      __this_21.m_Width = (float)extraout_var_24._4_4_;
      __this_21.m_Height = (float)extraout_var_24._8_4_;
    }
    iVar8 = *(int *)((int)pvVar16 + uVar19 * 4 + 0x10);
    if (iVar8 == 0) goto LAB_001f3568;
    __this_22.m_XMin = UnityEngine.Rect::get_y(__this_21,(void *)(iVar8 + 0x44));
    __this_22.m_YMin = (float)extraout_var_25._0_4_;
    __this_22.m_Width = (float)extraout_var_25._4_4_;
    __this_22.m_Height = (float)extraout_var_25._8_4_;
    pvVar16 = __this->passwordNum;
    if (pvVar16 == (void *)0x0) goto LAB_001f3568;
    if (*(uint *)((int)pvVar16 + 0xc) <= uVar19) {
      func_0x00e89b48();
      __this_22.m_XMin = (float)func_0x00e89944();
      __this_22.m_YMin = (float)extraout_var_26._0_4_;
      __this_22.m_Width = (float)extraout_var_26._4_4_;
      __this_22.m_Height = (float)extraout_var_26._8_4_;
    }
    iVar8 = *(int *)((int)pvVar16 + uVar19 * 4 + 0x10);
    if (iVar8 == 0) goto LAB_001f3568;
    __this_23.m_XMin = UnityEngine.Rect::get_width(__this_22,(void *)(iVar8 + 0x44));
    __this_23.m_YMin = (float)extraout_var_27._0_4_;
    __this_23.m_Width = (float)extraout_var_27._4_4_;
    __this_23.m_Height = (float)extraout_var_27._8_4_;
    pvVar16 = __this->passwordNum;
    if (pvVar16 == (void *)0x0) goto LAB_001f3568;
    if (*(uint *)((int)pvVar16 + 0xc) <= uVar19) {
      func_0x00e89b48();
      __this_23.m_XMin = (float)func_0x00e89944();
      __this_23.m_YMin = (float)extraout_var_28._0_4_;
      __this_23.m_Width = (float)extraout_var_28._4_4_;
      __this_23.m_Height = (float)extraout_var_28._8_4_;
    }
    iVar8 = *(int *)((int)pvVar16 + uVar19 * 4 + 0x10);
    if (iVar8 == 0) goto LAB_001f3568;
    FloatVectorAdd(CONCAT44(extraout_r0_17,extraout_r0_17),0x41a0000041a00000,2);
    FloatVectorAdd(CONCAT44(extraout_r0_16,extraout_r0_16),0xc1200000c1200000,2);
    FloatVectorAdd(CONCAT44(extraout_r0_15,extraout_r0_15),0xc1200000c1200000,2);
    UnityEngine.Rect::get_height(__this_23,(void *)(iVar8 + 0x44));
    __this_24._8_8_ = extraout_var_29._4_8_;
    __this_24._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_18,extraout_r0_18),0x41a0000041a00000,2);
    UnityEngine.Rect::_ctor(__this_24,left_03,top_03,width_04,height_03,&uStack_d8);
    pvVar16 = __this->passwordNum;
    if (pvVar16 == (void *)0x0) goto LAB_001f3568;
    uVar6 = extraout_s4_01;
    uVar24 = extraout_s5_01;
    uVar25 = extraout_s6_01;
    if (*(uint *)((int)pvVar16 + 0xc) <= uVar19) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar6 = extraout_s4_02;
      uVar24 = extraout_s5_02;
      uVar25 = extraout_s6_02;
    }
    pUVar15 = *(UISliderNum **)((int)pvVar16 + uVar19 * 4 + 0x10);
    if (pUVar15 == (UISliderNum *)0x0) goto LAB_001f3568;
    uVar30 = FloatVectorAdd(CONCAT44(extraout_r0_14,extraout_r0_14),0x40a0000040a00000,2);
    uVar31 = FloatVectorMult(uVar30,0x4120000041200000,2,0x20);
    rct.m_XMin = (undefined4)((ulonglong)uVar31 >> 0x20);
    rct.m_YMin = (float)uVar6;
    rct.m_Height = (float)uVar25;
    rct.m_Width = (float)uVar24;
    UISliderNum::SetScroller
              (pUVar15,(float)uVar30,(float)((ulonglong)uVar30 >> 0x20),(float)uVar31,rct,false,
               (void *)(float)uVar31);
    pvVar16 = __this->passwordNum;
    if (pvVar16 == (void *)0x0) goto LAB_001f3568;
    if (*(uint *)((int)pvVar16 + 0xc) <= uVar19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar15 = *(UISliderNum **)((int)pvVar16 + uVar19 * 4 + 0x10);
    if (pUVar15 == (UISliderNum *)0x0) goto LAB_001f3568;
    UISliderNum::SetSelection(pUVar15,0,(void *)0x0);
    uVar19 = uVar19 + 1;
    if (3 < (int)uVar19) break;
LAB_001f2df0:
    piVar13 = __this->passwordNum;
    pUVar15 = (UISliderNum *)func_0x00e919f4(*(undefined4 *)puVar4);
    UISliderNum::_ctor(pUVar15,(void *)0x0);
    if (piVar13 == (int *)0x0) goto LAB_001f3568;
  }
  pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(pUVar9,(void *)0x0);
  __this->warningImg = pUVar9;
  if (pUVar9 != (UIImage *)0x0) {
    UIImage::AddObject(pUVar9,ui,1,0x1f,(void *)0x0);
    pUVar9 = __this->warningImg;
    if (pUVar9 != (UIImage *)0x0) {
      UVar21 = UIImage::GetObjectRect((UIImage *)auStack_338,pUVar9);
      uVar6 = 0;
      UIImage::set_Rect(pUVar9,UVar21,(void *)auStack_338._0_4_);
      pUVar9 = __this->shadowImg;
      func_0x00e97d5c(&uStack_68,0xf,__this);
      (*(code *)*puStack_64)
                (uStack_68,pUVar9,puStack_64,(code *)*puStack_64,auStack_338._12_4_,uVar6);
      pUVar9 = __this->passwordBoxImg;
      func_0x00e97d5c(&uStack_68,0xf,__this);
      (*(code *)*puStack_64)(uStack_68,pUVar9);
      pUVar9 = __this->passwordBoxBGImg;
      func_0x00e97d5c(&uStack_68,0xf,__this);
      (*(code *)*puStack_64)(uStack_68,pUVar9);
      pFVar11 = __this->passwordTxt;
      func_0x00e97d5c(&uStack_68,0xf,__this);
      (*(code *)*puStack_64)(uStack_68,pFVar11);
      pUVar9 = __this->warningImg;
      func_0x00e97d5c(&uStack_68,0xf,__this);
      (*(code *)*puStack_64)(uStack_68,pUVar9);
      pUVar9 = __this->passwordBGImg;
      func_0x00e97d5c(&uStack_68,0xf,__this);
      (*(code *)*puStack_64)(uStack_68,pUVar9);
      pvVar16 = __this->passwordNum;
      if (pvVar16 != (void *)0x0) {
        for (uVar19 = 0; (int)uVar19 < (int)*(uint *)((int)pvVar16 + 0xc); uVar19 = uVar19 + 1) {
          if (*(uint *)((int)pvVar16 + 0xc) <= uVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar6 = *(undefined4 *)((int)pvVar16 + uVar19 * 4 + 0x10);
          func_0x00e97d5c(&uStack_68,0xf,__this);
          (*(code *)*puStack_64)(uStack_68,uVar6);
        }
        pvVar16 = __this->passwordMaskImg;
        if (pvVar16 != (void *)0x0) {
          for (uVar19 = 0; (int)uVar19 < (int)*(uint *)((int)pvVar16 + 0xc); uVar19 = uVar19 + 1) {
            if (*(uint *)((int)pvVar16 + 0xc) <= uVar19) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar6 = *(undefined4 *)((int)pvVar16 + uVar19 * 4 + 0x10);
            func_0x00e97d5c(&uStack_68,0xf,__this);
            (*(code *)*puStack_64)(uStack_68,uVar6);
          }
          pUVar10 = __this->backTxtBtn;
          func_0x00e97d5c(&uStack_68,0xf,__this);
          (*(code *)*puStack_64)(uStack_68,pUVar10);
          pUVar10 = __this->confirmTxtBtn;
          func_0x00e97d5c(&uStack_68,0xf,__this);
          (*(code *)*puStack_64)(uStack_68,pUVar10);
          UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_001f3568:
  func_0x00e899f0();
LAB_001f356c:
  func_0x00e89c8c();
  func_0x001c50f0();
LAB_001f3574:
  uVar30 = func_0x00e899f0();
  UIPanelX::_ctor((UIPanelX *)uVar30,(void *)0x0);
  ((UIPanelX *)uVar30)[1].klass = (void *)((ulonglong)uVar30 >> 0x20);
  return;
}



// void PasswordUI__Init (PasswordUI_o* __this, const MethodInfo* method);
// RVA 0x1f3174

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PasswordUI::Init(PasswordUI *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  System_String *pSVar4;
  undefined4 extraout_r0;
  UISliderNum *__this_00;
  UnitUI *ui;
  void *pvVar5;
  uint uVar6;
  FrUIText *__this_01;
  UnityEngine_Rect __this_02;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Color color;
  float width;
  undefined8 uVar7;
  UnitUI UStack_40;
  Anim *pAStack_28;
  Frame *pFStack_24;
  
  pvVar5 = (void *)0x141e500;
  if (cRam0141e500 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar2;
    cRam0141e500 = '\x01';
  }
  UStack_40.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_28 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_24 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_40.vModule = (void *)0x0;
  __this->bError = false;
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    pvVar5 = pRVar3->vUI;
  }
  if (pRVar3 != (Res2DManager *)0x0 && pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = *(UnitUI **)((int)pvVar5 + 0x20);
    if (ui != (UnitUI *)0x0) {
      __this_02 = UnitUI::GetModulePositionRect(&UStack_40,(int)ui,0,1,(void *)0x1e);
      puVar1 = PTR_DAT_0127ccd8;
      UStack_40.vModule = UStack_40.klass;
      UStack_40.sDibInfo = UStack_40.monitor;
      pAStack_28 = UStack_40.vAnim;
      pFStack_24 = UStack_40.vFrame;
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        __this_02.m_XMin = (float)func_0x00e97f1c();
        __this_02.m_YMin = (float)extraout_var._0_4_;
        __this_02.m_Width = (float)extraout_var._4_4_;
        __this_02.m_Height = (float)extraout_var._8_4_;
      }
      pSVar4 = UIConstant::GetMessage((void *)0x0,0x23,(void *)0x0);
      if (pSVar4 != (System_String *)0x0) {
        pSVar4 = System.String::Replace
                           (pSVar4,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        __this_01 = __this->passwordTxt;
        pvVar5 = *(void **)(*(int *)(*(int *)puVar1 + 0x50) + 0xf4);
        UnityEngine.Rect::get_width(__this_02,&UStack_40.vModule);
        if (__this_01 != (FrUIText *)0x0) {
          color._8_8_ = extraout_var_00._4_8_;
          color.g = (float)extraout_r0;
          color.r = (float)extraout_r0;
          FrUIText::Set(__this_01,*(System_String **)PTR_DAT_0127f07c,pSVar4,color,width,pvVar5);
          if (__this->warningImg != (UIImage *)0x0) {
            uVar6 = 0;
            UIImage::SetTexture(__this->warningImg,ui,1,0x1f,(void *)0x0);
            pvVar5 = __this->passwordNum;
            while( true ) {
              if (pvVar5 == (void *)0x0) {
                uVar7 = func_0x00e899f0();
                PasswordToShort((PasswordUI *)uVar7,(void *)((ulonglong)uVar7 >> 0x20));
                return;
              }
              if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar6) {
                return;
              }
              if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              __this_00 = *(UISliderNum **)((int)pvVar5 + uVar6 * 4 + 0x10);
              if (__this_00 == (UISliderNum *)0x0) break;
              UISliderNum::SetSelection(__this_00,0,(void *)0x0);
              pvVar5 = __this->passwordNum;
              uVar6 = uVar6 + 1;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// bool PasswordUI__Verify (PasswordUI_o* __this, int16_t roomPassword, const MethodInfo* method);
// RVA 0x1f333c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PasswordUI::Verify(PasswordUI *__this,short roomPassword,void *method)

{
  short sVar1;
  
  sVar1 = PasswordToShort(__this,(void *)(int)roomPassword);
  return sVar1 == roomPassword;
}



// void PasswordUI__ShowErrorMsg (PasswordUI_o* __this, const MethodInfo* method);
// RVA 0x1f3354

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PasswordUI::ShowErrorMsg(PasswordUI *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  System_String *pSVar4;
  int iVar5;
  undefined4 extraout_r0;
  uint uVar6;
  void *pvVar7;
  GameApp *pGVar8;
  UserState *pUVar9;
  int iVar10;
  UnitUI *ui;
  UnitUI *pUVar11;
  FrUIText *unaff_r5;
  int iVar12;
  void **ppvVar13;
  UINumeric *pUVar14;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  UnityEngine_Rect __this_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Color color;
  float width;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  PasswordUI *pPStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined *puStack_80;
  void **ppvStack_7c;
  int **ppiStack_78;
  undefined4 uStack_74;
  UnitUI *pUStack_70;
  FrUIText *pFStack_6c;
  void **ppvStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  UnitUI UStack_40;
  Anim *pAStack_28;
  Frame *pFStack_24;
  
  pUVar11 = (UnitUI *)0x141e504;
  if (cRam0141e504 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar2;
    cRam0141e504 = '\x01';
  }
  UStack_40.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_28 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_24 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppvVar13 = &UStack_40.vModule;
  UStack_40.vModule = (void *)0x0;
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    pUVar11 = pRVar3->vUI;
  }
  if (pRVar3 != (Res2DManager *)0x0 && pUVar11 != (UnitUI *)0x0) {
    if (pUVar11->vFrame < (Frame *)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (UnitUI *)pUVar11[1].vAnim;
    if (ui != (UnitUI *)0x0) {
      pUVar11 = &UStack_40;
      __this_00 = UnitUI::GetModulePositionRect(pUVar11,(int)ui,0,1,(void *)0x1e);
      unaff_r5 = (FrUIText *)PTR_DAT_0127ccd8;
      UStack_40.vModule = UStack_40.klass;
      UStack_40.sDibInfo = UStack_40.monitor;
      pAStack_28 = UStack_40.vAnim;
      pFStack_24 = UStack_40.vFrame;
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        __this_00.m_XMin = (float)func_0x00e97f1c();
        __this_00.m_YMin = (float)extraout_var._0_4_;
        __this_00.m_Width = (float)extraout_var._4_4_;
        __this_00.m_Height = (float)extraout_var._8_4_;
      }
      pSVar4 = UIConstant::GetMessage((void *)0x0,0x20,(void *)0x0);
      if (pSVar4 != (System_String *)0x0) {
        pSVar4 = System.String::Replace
                           (pSVar4,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        iVar5 = *(int *)unaff_r5;
        unaff_r5 = __this->passwordTxt;
        iVar5 = *(int *)(iVar5 + 0x50);
        pUVar11 = *(UnitUI **)(iVar5 + 0xf4);
        unaff_r11 = *(undefined4 *)(iVar5 + 0xf8);
        ppvVar13 = *(void ***)(iVar5 + 0xfc);
        unaff_r10 = *(undefined4 *)(iVar5 + 0x100);
        UnityEngine.Rect::get_width(__this_00,&UStack_40.vModule);
        if (unaff_r5 != (FrUIText *)0x0) {
          color._8_8_ = extraout_var_00._4_8_;
          color.g = (float)extraout_r0;
          color.r = (float)extraout_r0;
          FrUIText::Set(unaff_r5,*(System_String **)PTR_DAT_0127f07c,pSVar4,color,width,pUVar11);
          if (__this->warningImg != (UIImage *)0x0) {
            UIImage::SetTexture(__this->warningImg,ui,1,0x20,(void *)0x0);
            __this->bError = true;
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  uStack_60 = 0x1f74e7;
  pUStack_70 = pUVar11;
  pFStack_6c = unaff_r5;
  ppvStack_68 = ppvVar13;
  piStack_64 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e470 == '\0') {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar2;
    cRam0141e470 = '\x01';
  }
  puVar1 = PTR_DAT_0127ca38;
  uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar2);
  iVar5 = func_0x00e860a0(uVar2,4);
  if (iVar5 != 0) {
    uVar6 = *(uint *)(iVar5 + 0xc);
    if (uVar6 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar6 = *(uint *)(iVar5 + 0xc);
    }
    *(undefined1 *)(iVar5 + 0x11) = 1;
    if (uVar6 < 3) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar6 = *(uint *)(iVar5 + 0xc);
    }
    *(undefined1 *)(iVar5 + 0x12) = 2;
    if (uVar6 < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppvVar13 = (void **)PTR_DAT_0127ee60;
    *(undefined1 *)(iVar5 + 0x13) = 3;
    **(int **)((int)*ppvVar13 + 0x50) = iVar5;
    uVar2 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar2);
    iVar5 = func_0x00e860a0(uVar2,3);
    if (iVar5 != 0) {
      uVar6 = *(uint *)(iVar5 + 0xc);
      if (uVar6 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar6 = *(uint *)(iVar5 + 0xc);
      }
      *(undefined1 *)(iVar5 + 0x10) = 4;
      if (uVar6 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar6 = *(uint *)(iVar5 + 0xc);
      }
      *(undefined1 *)(iVar5 + 0x11) = 5;
      if (uVar6 < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar5 + 0x12) = 6;
      *(int *)(*(int *)((int)*ppvVar13 + 0x50) + 4) = iVar5;
      return;
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_74 = 0x1f75e9;
  puStack_80 = puVar1;
  pPStack_90 = __this;
  uStack_8c = unaff_r10;
  uStack_88 = unaff_r11;
  uStack_84 = 0;
  ppvStack_7c = ppvVar13;
  ppiStack_78 = &piStack_64;
  if (cRam0141e478 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4b4);
    cRam0141e478 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar2;
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar7 = (void *)0x0;
  if (pRVar3 != (Res2DManager *)0x0) {
    pvVar7 = pRVar3->vUI;
  }
  if (pRVar3 != (Res2DManager *)0x0 && pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 != (Res2DManager *)0x0) {
      ppvVar13 = pRVar3->vUI;
    }
    if (pRVar3 != (Res2DManager *)0x0 && ppvVar13 != (void **)0x0) {
      if (ppvVar13[3] < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127cb14;
      iVar12 = *(int *)(iVar5 + 0x68);
      pUVar11 = ppvVar13[0x15];
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 != (GameApp *)0x0) &&
         (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 != (UserState *)0x0)) {
        iVar10 = UserState::GetCash(pUVar9,(void *)0x0);
        if (iVar12 != iVar10) {
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar8 == (GameApp *)0x0) ||
             (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 == (UserState *)0x0))
          goto LAB_001f795c;
          iStack_94 = UserState::GetCash(pUVar9,(void *)0x0);
          *(int *)(iVar5 + 0x68) = iStack_94;
          pUVar14 = *(UINumeric **)(iVar5 + 100);
          pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_94);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar4 = System.String::Format
                             ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar7,(void *)0x0);
          if (pUVar14 == (UINumeric *)0x0) goto LAB_001f795c;
          UINumeric::SetNumeric(pUVar14,pUVar11,0,pSVar4,(void *)0x0);
        }
        iVar12 = *(int *)(iVar5 + 0x6c);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 != (GameApp *)0x0) &&
           (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 != (UserState *)0x0)) {
          iVar10 = UserState::get_Enegy(pUVar9,(void *)0x0);
          if (iVar12 != iVar10) {
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar8 == (GameApp *)0x0) ||
               (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 == (UserState *)0x0))
            goto LAB_001f795c;
            iStack_98 = UserState::get_Enegy(pUVar9,(void *)0x0);
            *(int *)(iVar5 + 0x6c) = iStack_98;
            pUVar14 = *(UINumeric **)(iVar5 + 0x5c);
            pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_98);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar4 = System.String::Format
                               ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar7,(void *)0x0);
            if (pUVar14 == (UINumeric *)0x0) goto LAB_001f795c;
            UINumeric::SetNumeric(pUVar14,pUVar11,0,pSVar4,(void *)0x0);
          }
          iVar12 = *(int *)(iVar5 + 0x70);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar8 != (GameApp *)0x0) &&
             (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 != (UserState *)0x0)) {
            iVar10 = UserState::GetMithril(pUVar9,(void *)0x0);
            if (iVar12 == iVar10) {
              return;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar8 != (GameApp *)0x0) &&
               (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 != (UserState *)0x0)) {
              iStack_9c = UserState::GetMithril(pUVar9,(void *)0x0);
              *(int *)(iVar5 + 0x70) = iStack_9c;
              pUVar14 = *(UINumeric **)(iVar5 + 0x60);
              pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_9c);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar4 = System.String::Format
                                 ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar7,(void *)0x0
                                 );
              if (pUVar14 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar14,pUVar11,0,pSVar4,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_001f795c:
  iVar5 = func_0x00e899f0();
  iVar5 = *(int *)(iVar5 + 0x44);
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0();
  }
  *(undefined1 *)(iVar5 + 0x21) = 0;
  return;
}



// void PasswordUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1f9cc8

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PasswordUI::_cctor(void *__this,void *method)

{
  char cVar1;
  bool bVar2;
  UnityEngine_GUILayoutEntry *pUVar3;
  int iVar4;
  uint uVar5;
  UISliderNum *__this_00;
  UIControl *pUVar6;
  undefined *extraout_r1;
  undefined *puVar7;
  void *method_00;
  UIControl *extraout_r2;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int extraout_r12;
  undefined4 *puStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 uStack_1a0;
  undefined4 *puStack_19c;
  UIPanelX *pUStack_198;
  undefined1 auStack_194 [4];
  undefined4 uStack_190;
  undefined *puStack_17c;
  undefined *puStack_178;
  int ****ppppiStack_174;
  undefined *puStack_170;
  undefined1 *puStack_16c;
  int ***pppiStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [12];
  UIControl *pUStack_f4;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int ***pppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  int **ppiStack_38;
  undefined4 uStack_34;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141e4f8 == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar8 = func_0x00e8e7f8(0x3ac);
    *(undefined4 *)PTR_DAT_0127ee9c = uVar8;
    uVar8 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar8;
    cRam0141e4f8 = '\x01';
  }
  puVar7 = PTR_DAT_0127ee9c;
  **(undefined2 **)(*(int *)PTR_DAT_0127ee9c + 0x50) = 0x1003;
  func_0x00e87108(uVar8);
  iVar4 = func_0x00e860a0(uVar8,3);
  if (iVar4 != 0) {
    uVar5 = *(uint *)(iVar4 + 0xc);
    if (uVar5 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = *(uint *)(iVar4 + 0xc);
    }
    *(undefined1 *)(iVar4 + 0x10) = 0x17;
    if (uVar5 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = *(uint *)(iVar4 + 0xc);
    }
    *(undefined1 *)(iVar4 + 0x11) = 0x18;
    if (uVar5 < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar4 + 0x12) = 0x19;
    *(int *)(*(int *)(*(int *)puVar7 + 0x50) + 4) = iVar4;
    return;
  }
  iVar4 = func_0x00e899f0();
  iStack_14 = 0x1fdd87;
  iVar9 = *(int *)(iVar4 + 100);
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (iVar9 != 0) {
    uVar5 = *(uint *)(iVar9 + 0xc);
    if ((int)uVar5 < 1) {
      return;
    }
    while (iVar9 != 0) {
      uVar10 = uVar5 - 1;
      if (*(uint *)(iVar9 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_00 = *(UISliderNum **)(iVar9 + uVar5 * 4 + 0xc);
      if (__this_00 == (UISliderNum *)0x0) break;
      UISliderNum::GetSelectedIndex(__this_00,(void *)0x0);
      if ((int)uVar10 < 1) {
        return;
      }
      uVar5 = uVar10;
      iVar9 = *(int *)(iVar4 + 100);
    }
  }
  pUVar6 = (UIControl *)func_0x00e899f0();
  cVar1 = cRam0141c690;
  uStack_34 = 0x1fddf1;
  puStack_9c = auStack_100;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_012580f0;
  puStack_a0 = &UNK_00088745;
  pppiStack_a4 = &ppiStack_38;
  ppiStack_38 = &piStack_18;
  func_0x00e0bfbc(auStack_c4);
  if (cVar1 == '\0') {
    uStack_c0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar8;
    uStack_c0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar8;
    uStack_c0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    cRam0141c690 = '\x01';
  }
  uStack_c0 = 0xffffffff;
  UIControl::Draw(pUVar6,(void *)0x0);
  uStack_c0 = 0xffffffff;
  bVar2 = UIControl::get_Visible(pUVar6,(void *)0x0);
  if (bVar2) {
    if (pUVar6[1].klass == (void *)0x0) {
      uStack_c0 = 0xffffffff;
      func_0x00e899f0();
      uStack_c0 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_c0 = 0xffffffff;
      iVar4 = func_0x00085808(iVar4);
      cVar1 = cRam0141c65c;
      pUStack_198 = (UIPanelX *)((iVar4 - extraout_r12 * extraout_r12) * 0x20);
      uStack_104 = 0x887fb;
      ppppiStack_174 = &pppiStack_108;
      puStack_16c = (undefined1 *)&puStack_1d0;
      puStack_17c = PTR____gxx_personality_sj0_0127c070;
      puStack_178 = &UNK_01258110;
      puStack_170 = &UNK_0008897b;
      pppiStack_108 = &ppiStack_38;
      func_0x00e0bfbc(auStack_194);
      puVar7 = extraout_r1;
      if (cVar1 == '\0') {
        uStack_190 = 0xffffffff;
        uVar8 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar8;
        uStack_190 = 0xffffffff;
        uVar8 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar8;
        uStack_190 = 0xffffffff;
        uVar8 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar8;
        uStack_190 = 0xffffffff;
        uVar8 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar8;
        uStack_190 = 0xffffffff;
        uVar8 = func_0x00e8e864(0x80000270);
        puVar7 = PTR_DAT_0127d140;
        *(undefined4 *)PTR_DAT_0127d140 = uVar8;
        cRam0141c65c = '\x01';
      }
      uStack_1b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_1b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_1ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_1b8 = 0;
      uStack_190 = 0xffffffff;
      UIPanelX::Destory(pUStack_198,puVar7);
      method_00 = (void *)pUStack_198[1].m_Rect.m_XMin;
      if (method_00 == (void *)0x0) {
LAB_00088a24:
        if (pUStack_198[1].m_Rect.m_YMin != 0.0) {
          uStack_190 = 0xffffffff;
          func_0x00e97d5c(&uStack_1a0,7);
          uStack_190 = 0xffffffff;
          (*(code *)*puStack_19c)(uStack_1a0);
        }
        if (pUStack_198[1].m_Rect.m_Width != 0.0) {
          uStack_190 = 0xffffffff;
          func_0x00e97d5c(&uStack_1a0,7);
          uStack_190 = 0xffffffff;
          (*(code *)*puStack_19c)(uStack_1a0);
        }
        func_0x00e0bfa4(auStack_194);
        return;
      }
      uStack_190 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1b8,method_00);
      puStack_1cc = (undefined4 *)PTR_DAT_0127d140;
      puStack_1d0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_190 = 3;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1b8,(void *)*puStack_1cc);
        if (!bVar2) break;
        uStack_190 = 4;
        pUVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_1b8,(void *)*puStack_1d0);
        if (pUVar3 != (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_190 = 1;
          func_0x00e97d5c(&uStack_1a8,7);
          uStack_190 = 2;
          (*(code *)*puStack_1a4)(uStack_1a8);
        }
      }
      uStack_1c8 = uStack_1b8;
      uStack_1c4 = uStack_1b4;
      uStack_1c0 = uStack_1b0;
      uStack_1bc = uStack_1ac;
      uStack_190 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar4 == 0) {
        uStack_190 = 0xffffffff;
        func_0x00e899f0();
        uStack_190 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_190 = 0xffffffff;
        func_0x00e97d9c(&uStack_1a0,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_190 = 0xffffffff;
        (*(code *)*puStack_19c)(uStack_1a0);
        if (pUStack_198[1].m_Rect.m_XMin != 0.0) {
          uStack_190 = 0xffffffff;
          func_0x00e97d5c(&uStack_1a0,0x17);
          uStack_190 = 0xffffffff;
          (*(code *)*puStack_19c)(uStack_1a0);
          goto LAB_00088a24;
        }
      }
      uStack_190 = 0xffffffff;
      func_0x00e899f0();
      uStack_190 = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
    uStack_c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_d0,0x2b);
    uStack_c0 = 0xffffffff;
    iStack_c8 = (*(code *)*puStack_cc)(uStack_d0);
    if (iStack_c8 == 0) {
      uStack_c0 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_ec = (undefined4 *)PTR_DAT_0127c754;
      puStack_f0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_c0 = 9;
      func_0x00e97d9c(&uStack_d8,1,*puStack_ec,iStack_c8);
      uStack_c0 = 10;
      iVar4 = (*(code *)*puStack_d4)(uStack_d8);
      puVar7 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_c0 = 1;
      func_0x00e97d9c(&uStack_e8,0,*puStack_ec,iStack_c8);
      uStack_c0 = 2;
      uVar8 = (*(code *)*puStack_e4)(uStack_e8);
      uStack_c0 = 3;
      pUVar6 = (UIControl *)func_0x0008a690(uVar8,*puStack_f0);
      if (pUVar6 == (UIControl *)0x0) {
        uStack_c0 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r2;
      }
      uStack_c0 = 5;
      pUStack_f4 = pUVar6;
      bVar2 = UIControl::get_Visible(pUVar6,(void *)0x0);
      if (bVar2) {
        uStack_c0 = 6;
        func_0x00e97d5c(&uStack_e0,5,pUStack_f4);
        uStack_c0 = 7;
        (*(code *)*puStack_dc)(uStack_e0);
      }
    }
    uStack_c0 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)puVar7);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_cc)(uStack_d0);
    }
  }
  func_0x00e0bfa4(auStack_c4);
  return;
}



// int16_t PasswordUI__PasswordToShort (PasswordUI_o* __this, const MethodInfo* method);
// RVA 0x1f9d88

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short PasswordUI::PasswordToShort(PasswordUI *__this,void *method)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  UISliderNum *__this_00;
  int iVar6;
  UIControl *pUVar7;
  undefined *extraout_r1;
  undefined *puVar8;
  UIControl *extraout_r2;
  int extraout_r2_00;
  void *pvVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int extraout_r12;
  undefined4 *puStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 *puStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  UIPanelX *pUStack_188;
  undefined1 auStack_184 [4];
  undefined4 uStack_180;
  undefined *puStack_16c;
  undefined *puStack_168;
  int ***pppiStack_164;
  undefined *puStack_160;
  undefined1 *puStack_15c;
  int **ppiStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [12];
  UIControl *pUStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_28;
  int iStack_24;
  
  pvVar9 = __this->passwordNum;
  if (pvVar9 != (void *)0x0) {
    iVar10 = 0;
    if ((int)*(uint *)((int)pvVar9 + 0xc) < 1) {
      return 0;
    }
    iVar12 = 1;
    uVar13 = *(uint *)((int)pvVar9 + 0xc);
    while (pvVar9 != (void *)0x0) {
      uVar11 = uVar13 - 1;
      if (*(uint *)((int)pvVar9 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_00 = *(UISliderNum **)((int)pvVar9 + uVar13 * 4 + 0xc);
      if (__this_00 == (UISliderNum *)0x0) break;
      iVar6 = UISliderNum::GetSelectedIndex(__this_00,(void *)0x0);
      iVar10 = iVar6 * iVar12 + iVar10;
      if ((int)uVar11 < 1) {
        return (short)iVar10;
      }
      iVar12 = iVar12 * 10;
      uVar13 = uVar11;
      pvVar9 = __this->passwordNum;
    }
  }
  pUVar7 = (UIControl *)func_0x00e899f0();
  cVar1 = cRam0141c690;
  iStack_24 = 0x1fddf1;
  puStack_8c = auStack_f0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_012580f0;
  puStack_90 = &UNK_00088745;
  ppiStack_94 = &piStack_28;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_b4);
  if (cVar1 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    cRam0141c690 = '\x01';
  }
  uStack_b0 = 0xffffffff;
  UIControl::Draw(pUVar7,(void *)0x0);
  uStack_b0 = 0xffffffff;
  bVar2 = UIControl::get_Visible(pUVar7,(void *)0x0);
  if (bVar2) {
    if (pUVar7[1].klass == (void *)0x0) {
      uStack_b0 = 0xffffffff;
      func_0x00e899f0();
      uStack_b0 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_b0 = 0xffffffff;
      iVar10 = func_0x00085808(__this);
      cVar1 = cRam0141c65c;
      pUStack_188 = (UIPanelX *)((iVar10 - extraout_r12 * extraout_r12) * 0x20);
      uStack_f4 = 0x887fb;
      pppiStack_164 = &ppiStack_f8;
      puStack_15c = (undefined1 *)&puStack_1c0;
      puStack_16c = PTR____gxx_personality_sj0_0127c070;
      puStack_168 = &UNK_01258110;
      puStack_160 = &UNK_0008897b;
      ppiStack_f8 = &piStack_28;
      func_0x00e0bfbc(auStack_184);
      puVar8 = extraout_r1;
      if (cVar1 == '\0') {
        uStack_180 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar4;
        uStack_180 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar4;
        uStack_180 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar4;
        uStack_180 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar4;
        uStack_180 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x80000270);
        puVar8 = PTR_DAT_0127d140;
        *(undefined4 *)PTR_DAT_0127d140 = uVar4;
        cRam0141c65c = '\x01';
      }
      uStack_1a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_1a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_19c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_1a8 = 0;
      uStack_180 = 0xffffffff;
      UIPanelX::Destory(pUStack_188,puVar8);
      pvVar9 = (void *)pUStack_188[1].m_Rect.m_XMin;
      if (pvVar9 == (void *)0x0) {
LAB_00088a24:
        if (pUStack_188[1].m_Rect.m_YMin != 0.0) {
          uStack_180 = 0xffffffff;
          func_0x00e97d5c(&uStack_190,7);
          uStack_180 = 0xffffffff;
          (*(code *)*puStack_18c)(uStack_190);
        }
        if (pUStack_188[1].m_Rect.m_Width != 0.0) {
          uStack_180 = 0xffffffff;
          func_0x00e97d5c(&uStack_190,7);
          uStack_180 = 0xffffffff;
          (*(code *)*puStack_18c)(uStack_190);
        }
        sVar3 = func_0x00e0bfa4(auStack_184);
        return sVar3;
      }
      uStack_180 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1a8,pvVar9);
      puStack_1bc = (undefined4 *)PTR_DAT_0127d140;
      puStack_1c0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_180 = 3;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1a8,(void *)*puStack_1bc);
        if (!bVar2) break;
        uStack_180 = 4;
        pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_1a8,(void *)*puStack_1c0);
        if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_180 = 1;
          func_0x00e97d5c(&uStack_198,7);
          uStack_180 = 2;
          (*(code *)*puStack_194)(uStack_198);
        }
      }
      uStack_1b8 = uStack_1a8;
      uStack_1b4 = uStack_1a4;
      uStack_1b0 = uStack_1a0;
      uStack_1ac = uStack_19c;
      uStack_180 = 0xffffffff;
      iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar10 == 0) {
        uStack_180 = 0xffffffff;
        func_0x00e899f0();
        uStack_180 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_180 = 0xffffffff;
        func_0x00e97d9c(&uStack_190,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_180 = 0xffffffff;
        (*(code *)*puStack_18c)(uStack_190);
        if (pUStack_188[1].m_Rect.m_XMin != 0.0) {
          uStack_180 = 0xffffffff;
          func_0x00e97d5c(&uStack_190,0x17);
          uStack_180 = 0xffffffff;
          (*(code *)*puStack_18c)(uStack_190);
          goto LAB_00088a24;
        }
      }
      uStack_180 = 0xffffffff;
      func_0x00e899f0();
      uStack_180 = 0xffffffff;
      func_0x00e0bfa0();
      return (short)*(undefined4 *)(extraout_r2_00 + 0x11c);
    }
    uStack_b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_c0,0x2b);
    uStack_b0 = 0xffffffff;
    iStack_b8 = (*(code *)*puStack_bc)(uStack_c0);
    if (iStack_b8 == 0) {
      uStack_b0 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_dc = (undefined4 *)PTR_DAT_0127c754;
      puStack_e0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_b0 = 9;
      func_0x00e97d9c(&uStack_c8,1,*puStack_dc,iStack_b8);
      uStack_b0 = 10;
      iVar10 = (*(code *)*puStack_c4)(uStack_c8);
      puVar8 = PTR_DAT_0127c314;
      if (iVar10 == 0) break;
      uStack_b0 = 1;
      func_0x00e97d9c(&uStack_d8,0,*puStack_dc,iStack_b8);
      uStack_b0 = 2;
      uVar4 = (*(code *)*puStack_d4)(uStack_d8);
      uStack_b0 = 3;
      pUVar7 = (UIControl *)func_0x0008a690(uVar4,*puStack_e0);
      if (pUVar7 == (UIControl *)0x0) {
        uStack_b0 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r2;
      }
      uStack_b0 = 5;
      pUStack_e4 = pUVar7;
      bVar2 = UIControl::get_Visible(pUVar7,(void *)0x0);
      if (bVar2) {
        uStack_b0 = 6;
        func_0x00e97d5c(&uStack_d0,5,pUStack_e4);
        uStack_b0 = 7;
        (*(code *)*puStack_cc)(uStack_d0);
      }
    }
    uStack_b0 = 0xffffffff;
    iVar10 = func_0x00e91ac4(iStack_b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar10 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)puVar8);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
    }
  }
  sVar3 = func_0x00e0bfa4(auStack_b4);
  return sVar3;
}



// void PasswordUI__Draw (PasswordUI_o* __this, const MethodInfo* method);
// RVA 0x1f9df0

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PasswordUI::Draw(PasswordUI *__this,void *method)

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



// bool PasswordUI__HandleInput (PasswordUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x1f9df8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PasswordUI::HandleInput(PasswordUI *__this,UITouchInner touch,void *method)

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



// void PasswordUI__HandleEvent (PasswordUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1f9e2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PasswordUI::HandleEvent
               (PasswordUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined *puVar1;
  Res2DManager *pRVar2;
  System_String *pSVar3;
  undefined4 extraout_r0;
  UISliderNum *__this_00;
  undefined4 uVar4;
  AudioManager *__this_01;
  UnitUI *ui;
  undefined *unaff_r5;
  void *pvVar5;
  FrUIText *__this_02;
  code *unaff_r6;
  uint uVar6;
  UnityEngine_Rect __this_03;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Color color;
  float width;
  undefined8 uVar7;
  undefined1 auStack_40 [12];
  Frame *pFStack_34;
  void *pvStack_30;
  undefined4 *puStack_2c;
  Anim *pAStack_28;
  Frame *pFStack_24;
  
  if (cRam0141e508 == '\0') {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    uVar4 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
    cRam0141e508 = '\x01';
  }
  if ((UITextButton *)control == __this->backTxtBtn) {
    if (__this->m_Parent != (void *)0x0) {
      func_0x00e97d9c(&pAStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
      unaff_r6 = pFStack_24->klass;
      pvStack_30 = (void *)0x0;
      puStack_2c = &pFStack_24->klass;
      (*unaff_r6)(pAStack_28,__this,1,0);
      __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      unaff_r5 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_01 != (AudioManager *)0x0) {
        pSVar3 = *(System_String **)(*(int *)(*(int *)unaff_r5 + 0x50) + 8);
LAB_001fdfa6:
        AudioManager::PlaySound(__this_01,pSVar3,(void *)0x0);
        return;
      }
    }
  }
  else {
    if ((UITextButton *)control != __this->confirmTxtBtn) {
      if (__this->bError == false) {
        return;
      }
      pvVar5 = __this->passwordNum;
      unaff_r5 = (undefined *)0x0;
      if (pvVar5 != (void *)0x0) {
        uVar6 = 0;
        while( true ) {
          if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar6) {
            return;
          }
          if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((*(UIControl **)((int)pvVar5 + uVar6 * 4 + 0x10) == control) && ((uint)command < 2))
          break;
          uVar6 = uVar6 + 1;
        }
        pvVar5 = (void *)0x141e500;
        if (cRam0141e500 == '\0') {
          uVar4 = func_0x00e8e7f8(0x123);
          *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
          uVar4 = func_0x00e8f1d0(0x4bb);
          *(undefined4 *)PTR_DAT_0127f0c8 = uVar4;
          uVar4 = func_0x00e8f1d0(0x84);
          *(undefined4 *)PTR_DAT_0127c910 = uVar4;
          uVar4 = func_0x00e8f1d0(0x4a6);
          *(undefined4 *)PTR_DAT_0127f07c = uVar4;
          cRam0141e500 = '\x01';
        }
        puStack_2c = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        pAStack_28 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        pFStack_24 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pvStack_30 = (void *)0x0;
        __this->bError = false;
        pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar2 != (Res2DManager *)0x0) {
          pvVar5 = pRVar2->vUI;
        }
        if (pRVar2 != (Res2DManager *)0x0 && pvVar5 != (void *)0x0) {
          if (*(uint *)((int)pvVar5 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          ui = *(UnitUI **)((int)pvVar5 + 0x20);
          if (ui != (UnitUI *)0x0) {
            __this_03 = UnitUI::GetModulePositionRect((UnitUI *)auStack_40,(int)ui,0,1,(void *)0x1e)
            ;
            puVar1 = PTR_DAT_0127ccd8;
            pvStack_30 = (void *)auStack_40._0_4_;
            puStack_2c = (undefined4 *)auStack_40._4_4_;
            pAStack_28 = (Anim *)auStack_40._8_4_;
            pFStack_24 = pFStack_34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              __this_03.m_XMin = (float)func_0x00e97f1c();
              __this_03.m_YMin = (float)extraout_var._0_4_;
              __this_03.m_Width = (float)extraout_var._4_4_;
              __this_03.m_Height = (float)extraout_var._8_4_;
            }
            pSVar3 = UIConstant::GetMessage((void *)0x0,0x23,(void *)0x0);
            if (pSVar3 != (System_String *)0x0) {
              pSVar3 = System.String::Replace
                                 (pSVar3,*(System_String **)PTR_DAT_0127f0c8,
                                  *(System_String **)PTR_DAT_0127c910,(void *)0x0);
              __this_02 = __this->passwordTxt;
              pvVar5 = *(void **)(*(int *)(*(int *)puVar1 + 0x50) + 0xf4);
              UnityEngine.Rect::get_width(__this_03,&pvStack_30);
              if (__this_02 != (FrUIText *)0x0) {
                color._8_8_ = extraout_var_00._4_8_;
                color.g = (float)extraout_r0;
                color.r = (float)extraout_r0;
                FrUIText::Set(__this_02,*(System_String **)PTR_DAT_0127f07c,pSVar3,color,width,
                              pvVar5);
                if (__this->warningImg != (UIImage *)0x0) {
                  uVar6 = 0;
                  UIImage::SetTexture(__this->warningImg,ui,1,0x1f,(void *)0x0);
                  pvVar5 = __this->passwordNum;
                  while( true ) {
                    if (pvVar5 == (void *)0x0) {
                      uVar7 = func_0x00e899f0();
                      PasswordToShort((PasswordUI *)uVar7,(void *)((ulonglong)uVar7 >> 0x20));
                      return;
                    }
                    if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar6) {
                      return;
                    }
                    if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    __this_00 = *(UISliderNum **)((int)pvVar5 + uVar6 * 4 + 0x10);
                    if (__this_00 == (UISliderNum *)0x0) break;
                    UISliderNum::SetSelection(__this_00,0,(void *)0x0);
                    pvVar5 = __this->passwordNum;
                    uVar6 = uVar6 + 1;
                  }
                }
              }
            }
          }
        }
        func_0x00e899f0();
        return;
      }
      goto LAB_001fdfba;
    }
    if (__this->m_Parent != (void *)0x0) {
      func_0x00e97d9c(&pAStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
      unaff_r6 = pFStack_24->klass;
      pvStack_30 = (void *)0x0;
      puStack_2c = &pFStack_24->klass;
      (*unaff_r6)(pAStack_28,__this,0,0);
      __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      unaff_r5 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_01 != (AudioManager *)0x0) {
        pSVar3 = (System_String *)**(undefined4 **)(*(int *)unaff_r5 + 0x50);
        goto LAB_001fdfa6;
      }
    }
  }
  func_0x00e899f0();
LAB_001fdfba:
  uVar7 = func_0x00e899f0();
  pvVar5 = (void *)uVar7;
  pFStack_34 = (Frame *)0x1fdfbf;
  auStack_40._0_4_ = unaff_r5;
  auStack_40._4_4_ = unaff_r6;
  auStack_40._8_4_ = (Anim *)(auStack_40 + 0x38);
  System.Object::_ctor(pvVar5,(void *)0x0);
  *(int *)((int)pvVar5 + 8) = (int)((ulonglong)uVar7 >> 0x20);
  *(undefined1 *)((int)pvVar5 + 0x10) = 0;
  return;
}



