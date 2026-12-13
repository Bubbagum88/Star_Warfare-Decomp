// AdsUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdsUI__Create (AdsUI_o* __this, const MethodInfo* method);
// RVA 0x1c37e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdsUI::Create(AdsUI *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  bool bVar5;
  undefined4 uVar6;
  Res2DManager *pRVar7;
  UIControl *__this_00;
  int iVar8;
  UIImage *pUVar9;
  UIClickButton *pUVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  GameApp *pGVar11;
  UserState *pUVar12;
  UIStateManager *pUVar13;
  UIManager *__this_01;
  void *pvVar14;
  UIBlock *pUVar15;
  UnitUI *ui;
  undefined1 extraout_var [12];
  undefined1 auVar16 [16];
  undefined1 auVar22 [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar17 [16];
  UnityEngine_Rect UVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  float extraout_s4;
  float extraout_s4_00;
  float left;
  float left_00;
  float extraout_s5;
  float extraout_s5_00;
  float top;
  float top_00;
  float extraout_s6;
  float extraout_s6_00;
  float width;
  float width_00;
  float extraout_s7;
  float extraout_s7_00;
  float height;
  float height_00;
  void *pvVar23;
  UISpriteX *pUVar24;
  void *pvVar25;
  UISpriteX *pUVar26;
  undefined8 unaff_d11;
  undefined8 uVar27;
  UISpriteX *pUVar28;
  undefined1 auStack_250 [32];
  undefined1 auStack_230 [32];
  undefined1 auStack_210 [32];
  undefined1 auStack_1f0 [32];
  undefined1 auStack_1d0 [32];
  undefined1 auStack_1b0 [32];
  undefined1 auStack_190 [32];
  undefined1 auStack_170 [32];
  undefined1 auStack_150 [32];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [32];
  undefined1 auStack_f0 [32];
  void *pvStack_d0;
  float fStack_cc;
  undefined1 auStack_c8 [32];
  UnityEngine_Vector2 UStack_a8;
  void *pvStack_a0;
  UISpriteX *pUStack_9c;
  UnityEngine_Vector2 UStack_98;
  void *pvStack_90;
  UISpriteX *pUStack_8c;
  UnityEngine_Vector2 UStack_88;
  void *pvStack_80;
  UISpriteX *pUStack_7c;
  longlong lStack_78;
  void *pvStack_70;
  UISpriteX *pUStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  pvVar14 = (void *)0x141e2b8;
  if (cRam0141e2b8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    cRam0141e2b8 = '\x01';
  }
  pvVar23 = (void *)0x0;
  pUVar24 = *(UISpriteX **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar25 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar26 = *(UISpriteX **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_78 = ZEXT48(pUVar24) << 0x20;
  pUStack_6c = pUVar26;
  pvStack_70 = pvVar25;
  UStack_88 = (UnityEngine_Vector2)(ZEXT48(pUVar24) << 0x20);
  pUStack_7c = pUVar26;
  pvStack_80 = pvVar25;
  UStack_98 = (UnityEngine_Vector2)(ZEXT48(pUVar24) << 0x20);
  pUStack_8c = pUVar26;
  pvStack_90 = pvVar25;
  UStack_a8 = (UnityEngine_Vector2)(ZEXT48(pUVar24) << 0x20);
  pUStack_9c = pUVar26;
  pvStack_a0 = pvVar25;
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    pvVar14 = pRVar7->vUI;
  }
  if (pRVar7 == (Res2DManager *)0x0 || pvVar14 == (void *)0x0) goto LAB_001c8a2e;
  if (*(uint *)((int)pvVar14 + 0xc) < 0x1d) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  ui = *(UnitUI **)((int)pvVar14 + 0x80);
  if (ui == (UnitUI *)0x0) {
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar7 == (Res2DManager *)0x0) goto LAB_001c8a2e;
    Res2DManager::LoadImmediately(pRVar7,0x1c,(void *)0x0);
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar7 != (Res2DManager *)0x0) {
      pvVar14 = pRVar7->vUI;
    }
    if (pRVar7 == (Res2DManager *)0x0 || pvVar14 == (void *)0x0) goto LAB_001c8a2e;
    if (*(uint *)((int)pvVar14 + 0xc) < 0x1d) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = *(UnitUI **)((int)pvVar14 + 0x80);
  }
  __this_00 = (UIControl *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
  auVar16._12_4_ = 0;
  auVar16._0_12_ = extraout_var;
  auVar16 = auVar16 << 0x20;
  UIBlock::_ctor(__this_00,(void *)0x0);
  auVar22 = auVar16._4_12_;
  __this->m_block = (UIBlock *)__this_00;
  puVar2 = PTR_DAT_0127ccd8;
  iVar8 = *(int *)PTR_DAT_0127ccd8;
  left = extraout_s4;
  top = extraout_s5;
  width = extraout_s6;
  height = extraout_s7;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar2;
    left = extraout_s4_00;
    top = extraout_s5_00;
    width = extraout_s6_00;
    height = extraout_s7_00;
    auVar22 = extraout_var_00;
  }
  auVar17._0_4_ = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0xc);
  auVar17._4_12_ = auVar22;
  UVar18._0_8_ = auVar17._0_8_;
  UVar18._8_8_ = auVar22._4_8_;
  auStack_c8._16_4_ = pvVar23;
  auStack_c8._20_4_ = pUVar24;
  auStack_c8._24_4_ = pvVar25;
  auStack_c8._28_4_ = pUVar26;
  UnityEngine.Rect::_ctor(UVar18,left,top,width,height,auStack_c8 + 0x10);
  if (__this_00 == (UIControl *)0x0) goto LAB_001c8a2e;
  uVar6 = 0;
  pUVar28 = (UISpriteX *)auStack_c8._28_4_;
  UIControl::set_Rect(__this_00,UVar18,(void *)auStack_c8._16_4_);
  pUVar15 = __this->m_block;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar15,puStack_64,(code *)*puStack_64,pUVar28,uVar6);
  puVar3 = PTR_DAT_0127d3a0;
  pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar9,(void *)0x0);
  __this->shadowImg = pUVar9;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar9,ui,0,0,(void *)0x0);
  pUVar9 = __this->shadowImg;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar18 = UIImage::GetObjectRect((UIImage *)auStack_c8,pUVar9);
  UIImage::set_Rect(pUVar9,UVar18,(void *)auStack_c8._0_4_);
  auVar19._4_12_ = UVar18._4_12_;
  auVar19._0_4_ = 0x42c80000;
  pUVar9 = __this->shadowImg;
  auVar20._12_4_ = UVar18.m_Height;
  auVar20._0_8_ = auVar19._0_8_;
  auVar20._8_4_ = *(float *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
  auVar21._8_8_ = auVar20._8_8_;
  auVar21._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(auVar21._8_8_,auVar20._0_8_,2);
  fStack_cc = 0.0;
  pvStack_d0 = (void *)0x0;
  UnityEngine.Vector2::_ctor(auVar21._0_8_,auVar20._8_4_,auVar20._12_4_,&pvStack_d0);
  if (pUVar9 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::SetSize(pUVar9,auVar21._0_8_,pvStack_d0);
  pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(pUVar9,(void *)0x0);
  __this->backBround = pUVar9;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar9,ui,0,1,(void *)0x0);
  pUVar9 = __this->backBround;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar18 = UIImage::GetObjectRect((UIImage *)(auStack_f0 + 0x10),pUVar9);
  UIImage::set_Rect(pUVar9,UVar18,(void *)auStack_f0._16_4_);
  puVar2 = PTR_DAT_0127d890;
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->backBtn = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,2,(void *)0x0);
  if (__this->backBtn == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->backBtn,1,ui,0,2,(void *)0x0);
  pUVar10 = __this->backBtn;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_f0,(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_f0._0_4_);
  pUVar10 = __this->backBtn;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIClickButton::get_Rect((UIClickButton *)(auStack_110 + 0x10),pUVar10);
  lStack_78 = auStack_110._16_8_;
  pvStack_70 = (void *)auStack_110._24_4_;
  pUStack_6c = (UISpriteX *)auStack_110._28_4_;
  UnityEngine.Rect::get_xMin(UVar18,&lStack_78);
  if (__this->backBtn == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIClickButton::get_Rect((UIClickButton *)auStack_110,__this->backBtn);
  UStack_88.x = (float)auStack_110._0_4_;
  UStack_88.y = (float)auStack_110._4_4_;
  pvStack_80 = (void *)auStack_110._8_4_;
  pUStack_7c = (UISpriteX *)auStack_110._12_4_;
  UnityEngine.Rect::get_yMin(UVar18,&UStack_88);
  if (__this->backBtn == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIClickButton::get_Rect((UIClickButton *)auStack_120,__this->backBtn);
  UStack_98.x = (float)auStack_120._0_4_;
  UStack_98.y = (float)auStack_120._4_4_;
  pvStack_90 = (void *)auStack_120._8_4_;
  pUStack_8c = (UISpriteX *)auStack_120._12_4_;
  UnityEngine.Rect::get_width(UVar18,&UStack_98);
  if (__this->backBtn == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIClickButton::get_Rect((UIClickButton *)auStack_130,__this->backBtn);
  __this_02._4_12_ = UVar18._4_12_;
  __this_02.m_XMin = -40.0;
  uVar27 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x42a00000);
  FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),__this_02._0_8_,2);
  FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar27,2);
  FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),__this_02._0_8_,2);
  UStack_a8.x = (float)auStack_130._0_4_;
  UStack_a8.y = (float)auStack_130._4_4_;
  pvStack_a0 = (void *)auStack_130._8_4_;
  pUStack_9c = (UISpriteX *)auStack_130._12_4_;
  UnityEngine.Rect::get_height(__this_02,&UStack_a8);
  __this_03._8_8_ = extraout_var_01._4_8_;
  __this_03._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),uVar27,2);
  auStack_150._16_4_ = pvVar23;
  auStack_150._20_4_ = pUVar24;
  auStack_150._24_4_ = pvVar25;
  auStack_150._28_4_ = pUVar26;
  UnityEngine.Rect::_ctor(__this_03,left_00,top_00,width_00,height_00,auStack_150 + 0x10);
  UIClickButton::set_Rect(pUVar10,__this_03,(void *)auStack_150._16_4_);
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->tapJoyIcon = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,3,(void *)0x0);
  if (__this->tapJoyIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->tapJoyIcon,1,ui,0,3,(void *)0x0);
  pUVar10 = __this->tapJoyIcon;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_150,(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_150._0_4_);
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->tapJoyButton = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,4,(void *)0x0);
  if (__this->tapJoyButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->tapJoyButton,1,ui,0,4,(void *)0x0);
  pUVar10 = __this->tapJoyButton;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_170 + 0x10),(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_170._16_4_);
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar8 = GameApp::get_TapJoyStatus(pGVar11,(void *)0x0);
  if (iVar8 == 0) {
    if (__this->tapJoyButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->tapJoyButton,false,(void *)0x0);
    if (__this->tapJoyIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->tapJoyIcon,false,(void *)0x0);
    if (__this->tapJoyIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->tapJoyIcon,false,(void *)0x0);
    if (__this->tapJoyButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->tapJoyButton,false,(void *)0x0);
  }
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->flurryIcon = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,5,(void *)0x0);
  if (__this->flurryIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->flurryIcon,1,ui,0,5,(void *)0x0);
  pUVar10 = __this->flurryIcon;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_170,(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_170._0_4_);
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->flurryButton = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,6,(void *)0x0);
  if (__this->flurryButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->flurryButton,1,ui,0,6,(void *)0x0);
  pUVar10 = __this->flurryButton;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_190 + 0x10),(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_190._16_4_);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar8 = GameApp::get_FlurryStatus(pGVar11,(void *)0x0);
  if (iVar8 == 0) {
    if (__this->flurryIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->flurryIcon,false,(void *)0x0);
    if (__this->flurryButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->flurryButton,false,(void *)0x0);
    if (__this->flurryButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->flurryButton,false,(void *)0x0);
    if (__this->flurryIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->flurryIcon,false,(void *)0x0);
  }
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->adcolonyIcon = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,7,(void *)0x0);
  if (__this->adcolonyIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->adcolonyIcon,1,ui,0,7,(void *)0x0);
  pUVar10 = __this->adcolonyIcon;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_190,(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_190._0_4_);
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->adcolonyButton = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,0xc,(void *)0x0);
  if (__this->adcolonyButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->adcolonyButton,1,ui,0,0xc,(void *)0x0);
  pUVar10 = __this->adcolonyButton;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_1b0 + 0x10),(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_1b0._16_4_);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar8 = GameApp::get_AdcolonyStatus(pGVar11,(void *)0x0);
  if (iVar8 == 0) {
    if (__this->adcolonyIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->adcolonyIcon,false,(void *)0x0);
    if (__this->adcolonyButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->adcolonyButton,false,(void *)0x0);
    if (__this->adcolonyButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->adcolonyButton,false,(void *)0x0);
    if (__this->adcolonyIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->adcolonyIcon,false,(void *)0x0);
  }
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->nativeXIcon = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,0x12,(void *)0x0);
  if (__this->nativeXIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->nativeXIcon,1,ui,0,0x12,(void *)0x0);
  pUVar10 = __this->nativeXIcon;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_1b0,(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_1b0._0_4_);
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->nativeXButton = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,0x13,(void *)0x0);
  if (__this->nativeXButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->nativeXButton,1,ui,0,0x13,(void *)0x0);
  pUVar10 = __this->nativeXButton;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_1d0 + 0x10),(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_1d0._16_4_);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar8 = GameApp::get_NativeXStatus(pGVar11,(void *)0x0);
  if (iVar8 == 0) {
    if (__this->nativeXIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->nativeXIcon,false,(void *)0x0);
    if (__this->nativeXButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->nativeXButton,false,(void *)0x0);
    if (__this->nativeXButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->nativeXButton,false,(void *)0x0);
    if (__this->nativeXIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->nativeXIcon,false,(void *)0x0);
  }
  pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(pUVar9,(void *)0x0);
  __this->facebookIcon = pUVar9;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar9,ui,0,8,(void *)0x0);
  pUVar9 = __this->facebookIcon;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar18 = UIImage::GetObjectRect((UIImage *)auStack_1d0,pUVar9);
  UIImage::set_Rect(pUVar9,UVar18,(void *)auStack_1d0._0_4_);
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->facebookButton = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,9,(void *)0x0);
  if (__this->facebookButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->facebookButton,1,ui,0,9,(void *)0x0);
  pUVar10 = __this->facebookButton;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_1f0 + 0x10),(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_1f0._16_4_);
  pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(pUVar9,(void *)0x0);
  __this->twitterIcon = pUVar9;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar9,ui,0,10,(void *)0x0);
  pUVar9 = __this->twitterIcon;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar18 = UIImage::GetObjectRect((UIImage *)auStack_1f0,pUVar9);
  UIImage::set_Rect(pUVar9,UVar18,(void *)auStack_1f0._0_4_);
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->twitterButton = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,0xb,(void *)0x0);
  if (__this->twitterButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->twitterButton,1,ui,0,0xb,(void *)0x0);
  pUVar10 = __this->twitterButton;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_210 + 0x10),(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_210._16_4_);
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->FreeMithril_RunBlade = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,0xd,(void *)0x0);
  if (__this->FreeMithril_RunBlade == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->FreeMithril_RunBlade,1,ui,0,0xd,(void *)0x0);
  pUVar10 = __this->FreeMithril_RunBlade;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_210,(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_210._0_4_);
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->sponsorpayIcon = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,0xf,(void *)0x0);
  if (__this->sponsorpayIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->sponsorpayIcon,1,ui,0,0xf,(void *)0x0);
  pUVar10 = __this->sponsorpayIcon;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_230 + 0x10),(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_230._16_4_);
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->sponsorpayOfferWallIcon = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,0x10,(void *)0x0);
  if (__this->sponsorpayOfferWallIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->sponsorpayOfferWallIcon,1,ui,0,0x10,(void *)0x0);
  pUVar10 = __this->sponsorpayOfferWallIcon;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_230,(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_230._0_4_);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar8 = GameApp::get_SponsorPayStatus(pGVar11,(void *)0x0);
  if (iVar8 == 0) {
    if (__this->sponsorpayIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->sponsorpayIcon,false,(void *)0x0);
    if (__this->sponsorpayOfferWallIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->sponsorpayOfferWallIcon,false,(void *)0x0);
    if (__this->sponsorpayIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->sponsorpayIcon,false,(void *)0x0);
    if (__this->sponsorpayOfferWallIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->sponsorpayOfferWallIcon,false,(void *)0x0);
  }
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->tapJoyOfferWallButton = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,0xe,(void *)0x0);
  if (__this->tapJoyOfferWallButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->tapJoyOfferWallButton,1,ui,0,0xe,(void *)0x0);
  pUVar10 = __this->tapJoyOfferWallButton;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_250 + 0x10),(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_250._16_4_);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar8 = GameApp::get_TapJoyStatus(pGVar11,(void *)0x0);
  if (iVar8 == 0) {
    if (__this->tapJoyOfferWallButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->tapJoyOfferWallButton,false,(void *)0x0);
    if (__this->tapJoyOfferWallButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->tapJoyOfferWallButton,false,(void *)0x0);
  }
  pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(pUVar9,(void *)0x0);
  __this->rushtext = pUVar9;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar9,ui,0,0x11,(void *)0x0);
  pUVar9 = __this->rushtext;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar18 = UIImage::GetObjectRect((UIImage *)auStack_250,pUVar9);
  UIImage::set_Rect(pUVar9,UVar18,(void *)auStack_250._0_4_);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) goto LAB_001c8a2e;
  bVar4 = GameApp::get_AppStatus(pGVar11,(void *)0x0);
  if ((bVar4 == 1) &&
     (iVar8 = UnityEngine.Application::get_systemLanguage((void *)0x0,(void *)0x0), iVar8 != 6)) {
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar11 == (GameApp *)0x0) goto LAB_001c8a2e;
    iVar8 = GameApp::get_SponsorPayStatus(pGVar11,(void *)0x0);
    if (iVar8 == 1) {
      FlurryScript::PlayFyber((void *)0x0,(void *)0x0);
    }
  }
  pUVar9 = __this->shadowImg;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar9);
  pUVar9 = __this->backBround;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar9);
  pUVar10 = __this->backBtn;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar10 = __this->tapJoyIcon;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar10 = __this->tapJoyButton;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar10 = __this->sponsorpayOfferWallIcon;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar10 = __this->sponsorpayIcon;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar10 = __this->tapJoyOfferWallButton;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar10 = __this->flurryIcon;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar10 = __this->flurryButton;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar9 = __this->facebookIcon;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar9);
  pUVar10 = __this->facebookButton;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar9 = __this->twitterIcon;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar9);
  pUVar10 = __this->twitterButton;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar10 = __this->adcolonyIcon;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar10 = __this->adcolonyButton;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar10 = __this->nativeXIcon;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar10 = __this->nativeXButton;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar10 = __this->FreeMithril_RunBlade;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar9 = __this->rushtext;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar9);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar11 == (GameApp *)0x0) ||
     (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
  goto LAB_001c8a2e;
  bVar5 = UserState::GetFacebook(pUVar12,(void *)0x0);
  if (bVar5) {
    if (__this->facebookButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->facebookButton,false,(void *)0x0);
    if (__this->facebookButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->facebookButton,false,(void *)0x0);
    if (__this->facebookIcon == (UIImage *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->facebookIcon,false,(void *)0x0);
    if (__this->facebookIcon == (UIImage *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->facebookIcon,false,(void *)0x0);
  }
  bVar5 = UserState::GetTwitter(pUVar12,(void *)0x0);
  if (bVar5) {
    if (__this->twitterButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->twitterButton,false,(void *)0x0);
    if (__this->twitterButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->twitterButton,false,(void *)0x0);
    if (__this->twitterIcon == (UIImage *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->twitterIcon,false,(void *)0x0);
    if (__this->twitterIcon == (UIImage *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->twitterIcon,false,(void *)0x0);
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) goto LAB_001c8a2e;
  bVar4 = GameApp::get_AppStatus(pGVar11,(void *)0x0);
  if (bVar4 == 1) {
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
    goto LAB_001c8a2e;
    bVar4 = UserState::GetRewardStatus(pUVar12,(void *)0x0);
    if (bVar4 == 2) goto LAB_001c891a;
    if (__this->FreeMithril_RunBlade == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->FreeMithril_RunBlade,true,(void *)0x0);
    if (__this->FreeMithril_RunBlade == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->FreeMithril_RunBlade,true,(void *)0x0);
    if (__this->rushtext == (UIImage *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->rushtext,true,(void *)0x0);
  }
  else {
LAB_001c891a:
    if (__this->FreeMithril_RunBlade == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->FreeMithril_RunBlade,false,(void *)0x0);
    if (__this->FreeMithril_RunBlade == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->FreeMithril_RunBlade,false,(void *)0x0);
    if (__this->rushtext == (UIImage *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->rushtext,false,(void *)0x0);
    if (__this->rushtext == (UIImage *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->rushtext,false,(void *)0x0);
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar8 = GameApp::get_RushStatus(pGVar11,(void *)0x0);
  if (iVar8 == 0) {
    if (__this->FreeMithril_RunBlade == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->FreeMithril_RunBlade,false,(void *)0x0);
    if (__this->FreeMithril_RunBlade == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->FreeMithril_RunBlade,false,(void *)0x0);
    if (__this->rushtext == (UIImage *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->rushtext,false,(void *)0x0);
    if (__this->rushtext == (UIImage *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->rushtext,false,(void *)0x0);
  }
  pUVar13 = __this->stateMgr;
  __this_01 = (UIManager *)0x0;
  if (pUVar13 != (UIStateManager *)0x0) {
    __this_01 = pUVar13->m_UIManager;
  }
  if (pUVar13 != (UIStateManager *)0x0 && __this_01 != (UIManager *)0x0) {
    UIManager::SetEnable(__this_01,false,(void *)0x0);
    UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
    return;
  }
LAB_001c8a2e:
  func_0x00e899f0();
  return;
}
