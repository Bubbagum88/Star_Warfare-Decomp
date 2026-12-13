// NavigationBarUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NavigationBarUI__Create (NavigationBarUI_o* __this, const MethodInfo* method);
// RVA 0x4319c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::Create(NavigationBarUI *__this,void *method)

{
  UnityEngine_Color pressedColor;
  Res2DManager *pRVar1;
  undefined4 uVar2;
  UIImage *pUVar3;
  FrUIText *pFVar4;
  UITextButton *pUVar5;
  UINumeric *pUVar6;
  GameApp *pGVar7;
  UserState *pUVar8;
  int iVar9;
  System_String *pSVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  UnitUI *ui;
  code *pcVar14;
  void *pvVar15;
  UnitUI *ui_00;
  float extraout_s0;
  float fVar16;
  float extraout_s0_00;
  float extraout_s0_01;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect value_06;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect value_07;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect value_08;
  undefined1 extraout_var_14 [12];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined8 extraout_d3;
  undefined1 auVar17 [12];
  undefined8 extraout_d3_00;
  undefined8 extraout_d3_01;
  undefined8 extraout_d3_02;
  undefined8 extraout_d3_03;
  undefined8 extraout_d3_04;
  undefined8 extraout_d3_05;
  void *pvStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined1 auStack_2f8 [20];
  float fStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  undefined1 auStack_2d8 [20];
  void *pvStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  undefined1 auStack_2b8 [44];
  float fStack_28c;
  float fStack_288;
  void *pvStack_284;
  undefined1 auStack_280 [20];
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  undefined1 auStack_260 [20];
  void *pvStack_24c;
  float fStack_248;
  float fStack_244;
  void *pvStack_23c;
  void *pvStack_238;
  float fStack_234;
  float fStack_230;
  void *pvStack_22c;
  undefined1 auStack_228 [20];
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  undefined1 auStack_208 [20];
  void *pvStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  undefined1 auStack_1e8 [40];
  undefined1 auStack_1c0 [32];
  undefined1 auStack_1a0 [32];
  undefined1 auStack_180 [32];
  undefined1 auStack_160 [32];
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  void *pvStack_130;
  void *pvStack_12c;
  void *pvStack_128;
  float fStack_124;
  void *pvStack_120;
  void *pvStack_11c;
  float fStack_118;
  float fStack_114;
  void *pvStack_110;
  void *pvStack_10c;
  void *pvStack_108;
  float fStack_104;
  void *pvStack_100;
  float fStack_fc;
  float fStack_f8;
  void *pvStack_f4;
  void *pvStack_f0;
  void *pvStack_ec;
  void *pvStack_e8;
  int iStack_e4;
  void *pvStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  void *pvStack_d0;
  void *pvStack_cc;
  void *pvStack_c8;
  float fStack_c4;
  void *pvStack_c0;
  void *pvStack_bc;
  float fStack_b8;
  float fStack_b4;
  void *pvStack_b0;
  void *pvStack_ac;
  void *pvStack_a8;
  int iStack_a4;
  void *pvStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  void *pvStack_90;
  void *pvStack_8c;
  void *pvStack_88;
  float fStack_84;
  void *pvStack_80;
  void *pvStack_7c;
  float fStack_78;
  float fStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  float fStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  float fStack_54;
  
  if (cRam00e72e5b == '\0') {
    func_0x00b9583c(0x1c59);
    cRam00e72e5b = '\x01';
  }
  fStack_54 = 0.0;
  pvStack_58 = (void *)0x0;
  pvStack_5c = (void *)0x0;
  fStack_64 = 0.0;
  pvStack_68 = (void *)0x0;
  pvStack_6c = (void *)0x0;
  fStack_74 = 0.0;
  fStack_78 = 0.0;
  pvStack_7c = (void *)0x0;
  fStack_84 = 0.0;
  pvStack_88 = (void *)0x0;
  pvStack_8c = (void *)0x0;
  fStack_94 = 0.0;
  fStack_98 = 0.0;
  fStack_9c = 0.0;
  iStack_a4 = 0;
  pvStack_a8 = (void *)0x0;
  pvStack_ac = (void *)0x0;
  fStack_b4 = 0.0;
  fStack_b8 = 0.0;
  pvStack_bc = (void *)0x0;
  fStack_c4 = 0.0;
  pvStack_c8 = (void *)0x0;
  pvStack_cc = (void *)0x0;
  fStack_d4 = 0.0;
  fStack_d8 = 0.0;
  fStack_dc = 0.0;
  iStack_e4 = 0;
  pvStack_e8 = (void *)0x0;
  pvStack_ec = (void *)0x0;
  pvStack_f4 = (void *)0x0;
  fStack_f8 = 0.0;
  fStack_fc = 0.0;
  fStack_104 = 0.0;
  pvStack_108 = (void *)0x0;
  pvStack_10c = (void *)0x0;
  fStack_114 = 0.0;
  fStack_118 = 0.0;
  pvStack_11c = (void *)0x0;
  fStack_124 = 0.0;
  pvStack_128 = (void *)0x0;
  pvStack_12c = (void *)0x0;
  fStack_134 = 0.0;
  fStack_138 = 0.0;
  fStack_13c = 0.0;
  auStack_160._28_4_ = 0.0;
  auStack_160._24_4_ = 0.0;
  auStack_160._20_4_ = (void *)0x0;
  pvStack_60 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pvStack_80 = (void *)0x0;
  pvStack_90 = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  pvStack_b0 = (void *)0x0;
  pvStack_c0 = (void *)0x0;
  pvStack_d0 = (void *)0x0;
  pvStack_e0 = (void *)0x0;
  pvStack_f0 = (void *)0x0;
  pvStack_100 = (void *)0x0;
  pvStack_110 = (void *)0x0;
  pvStack_120 = (void *)0x0;
  pvStack_130 = (void *)0x0;
  fStack_140 = 0.0;
  auStack_160._16_4_ = 0.0;
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar15 = pRVar1->vUI;
  if (pvVar15 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar15 + 0xc) < 0x14) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  ui_00 = *(UnitUI **)((int)pvVar15 + 0x5c);
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar15 = pRVar1->vUI;
  if (pvVar15 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar15 + 0xc) < 0x12) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  ui = *(UnitUI **)((int)pvVar15 + 0x54);
  pUVar3 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar3,(void *)0x0);
  __this->navigationBarImg = pUVar3;
  if (((*(byte *)(_DAT_00e651c8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e651c8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar15 = (void *)**(undefined4 **)(_DAT_00e651c8 + 0x50);
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar3,ui_00,0,pvVar15,(void *)0x0);
  pUVar3 = __this->navigationBarImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_160,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)auStack_160,pUVar3);
  }
  UIImage::set_Rect(pUVar3,value,(void *)auStack_160._0_4_);
  pUVar3 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar3,(void *)0x0);
  __this->titleImg = pUVar3;
  pvVar15 = *(void **)(*(int *)(_DAT_00e651c8 + 0x50) + 4);
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar3,ui_00,0,pvVar15,(void *)0x0);
  pUVar3 = __this->titleImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_180 + 0x10),(void *)0x0);
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_00._0_4_;
    value_00.m_Width = (float)extraout_var_00._4_4_;
    value_00.m_Height = (float)extraout_var_00._8_4_;
  }
  else {
    value_00 = UIImage::GetObjectRect((UIImage *)(auStack_180 + 0x10),pUVar3);
  }
  UIImage::set_Rect(pUVar3,value_00,(void *)auStack_180._16_4_);
  pFVar4 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  FrUIText::_ctor(pFVar4,(void *)0x0);
  __this->titleTxt = pFVar4;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pUVar3 = __this->titleImg;
  pvVar15 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_180,pUVar3);
  pvStack_60 = (void *)auStack_180._0_4_;
  pvStack_5c = (void *)auStack_180._4_4_;
  pvStack_58 = (void *)auStack_180._8_4_;
  fStack_54 = (float)auStack_180._12_4_;
  color.r = (float)func_0x00ae9298(&pvStack_60,0);
  color.g = (float)extraout_var_01._0_4_;
  color.b = (float)extraout_var_01._4_4_;
  color.a = (float)extraout_var_01._8_4_;
  fVar16 = extraout_s4;
  if (pFVar4 == (FrUIText *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_02._0_4_;
    color.b = (float)extraout_var_02._4_4_;
    color.a = (float)extraout_var_02._8_4_;
    fVar16 = extraout_s4_00;
  }
  FrUIText::Set(pFVar4,_DAT_00e71798,_DAT_00e7179c,color,fVar16,pvVar15);
  pFVar4 = __this->titleTxt;
  if (pFVar4 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  FrUIText::set_AlignStyle(pFVar4,3,(void *)0x0);
  pUVar3 = __this->titleImg;
  pFVar4 = __this->titleTxt;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  value_01 = UIImage::get_Rect((UIImage *)(auStack_1a0 + 0x10),pUVar3);
  if (pFVar4 == (FrUIText *)0x0) {
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_03._0_4_;
    value_01.m_Width = (float)extraout_var_03._4_4_;
    value_01.m_Height = (float)extraout_var_03._8_4_;
  }
  FrUIText::set_Rect(pFVar4,value_01,(void *)auStack_1a0._16_4_);
  pUVar5 = (UITextButton *)func_0x00bcd2dc(_DAT_00e651cc);
  auVar17._4_8_ = extraout_d3;
  auVar17._0_4_ = extraout_s5;
  UITextButton::_ctor(pUVar5,(void *)0x0);
  __this->backTxtBtn = pUVar5;
  if (pUVar5 == (UITextButton *)0x0) {
    func_0x00bbf674();
    auVar17._4_8_ = extraout_d3_00;
    auVar17._0_4_ = extraout_s5_00;
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar5,0,ui_00,0,7,2,(void *)0x0);
  pUVar5 = __this->backTxtBtn;
  if (pUVar5 == (UITextButton *)0x0) {
    func_0x00bbf674();
    auVar17._4_8_ = extraout_d3_01;
    auVar17._0_4_ = extraout_s5_01;
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar5,1,ui_00,0,9,2,(void *)0x0);
  pUVar5 = __this->backTxtBtn;
  if (pUVar5 == (UITextButton *)0x0) {
    func_0x00bbf674();
    auVar17._4_8_ = extraout_d3_02;
    auVar17._0_4_ = extraout_s5_02;
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar5,2,ui_00,0,9,2,(void *)0x0);
  pUVar5 = __this->backTxtBtn;
  if (pUVar5 == (UITextButton *)0x0) {
    func_0x00bbf674();
    auVar17._4_8_ = extraout_d3_03;
    auVar17._0_4_ = extraout_s5_03;
  }
  value_02 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_1a0,(int)pUVar5,(void *)0x0);
  if (pUVar5 == (UITextButton *)0x0) {
    value_02.m_XMin = (float)func_0x00bbf674();
    auVar17._4_8_ = extraout_d3_04;
    auVar17._0_4_ = extraout_s5_04;
    value_02.m_YMin = (float)extraout_var_04._0_4_;
    value_02.m_Width = (float)extraout_var_04._4_4_;
    value_02.m_Height = (float)extraout_var_04._8_4_;
  }
  UITextButton::set_Rect(pUVar5,value_02,(void *)auStack_1a0._0_4_);
  pUVar5 = __this->backTxtBtn;
  pvVar15 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  fVar16 = extraout_s4_01;
  if (pUVar5 == (UITextButton *)0x0) {
    value_02.m_XMin = (float)func_0x00bbf674();
    auVar17._4_8_ = extraout_d3_05;
    auVar17._0_4_ = extraout_s5_05;
    value_02.m_YMin = (float)extraout_var_05._0_4_;
    value_02.m_Width = (float)extraout_var_05._4_4_;
    value_02.m_Height = (float)extraout_var_05._8_4_;
    fVar16 = extraout_s4_02;
  }
  pressedColor.g = (float)auVar17._0_4_;
  pressedColor.b = (float)auVar17._4_4_;
  pressedColor.a = (float)auVar17._8_4_;
  pressedColor.r = fVar16;
  UITextButton::SetTextColor(pUVar5,(UnityEngine_Color)value_02,pressedColor,pvVar15);
  pUVar3 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar3,(void *)0x0);
  __this->cashImg = pUVar3;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar3,ui_00,0,0xc,(void *)0x0);
  pUVar3 = __this->cashImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_1c0 + 0x10),(void *)0x0);
    value_03.m_XMin = (float)func_0x00bbf674();
    value_03.m_YMin = (float)extraout_var_06._0_4_;
    value_03.m_Width = (float)extraout_var_06._4_4_;
    value_03.m_Height = (float)extraout_var_06._8_4_;
  }
  else {
    value_03 = UIImage::GetObjectRect((UIImage *)(auStack_1c0 + 0x10),pUVar3);
  }
  UIImage::set_Rect(pUVar3,value_03,(void *)auStack_1c0._16_4_);
  pUVar3 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar3,(void *)0x0);
  __this->energyImg = pUVar3;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar3,ui_00,0,0xd,(void *)0x0);
  pUVar3 = __this->energyImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_1c0,(void *)0x0);
    value_04.m_XMin = (float)func_0x00bbf674();
    value_04.m_YMin = (float)extraout_var_07._0_4_;
    value_04.m_Width = (float)extraout_var_07._4_4_;
    value_04.m_Height = (float)extraout_var_07._8_4_;
  }
  else {
    value_04 = UIImage::GetObjectRect((UIImage *)auStack_1c0,pUVar3);
  }
  UIImage::set_Rect(pUVar3,value_04,(void *)auStack_1c0._0_4_);
  pUVar3 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar3,(void *)0x0);
  __this->mithrilImg = pUVar3;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar3,ui_00,0,0xb,(void *)0x0);
  pUVar3 = __this->mithrilImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_1e8 + 0x18),(void *)0x0);
    value_05.m_XMin = (float)func_0x00bbf674();
    value_05.m_YMin = (float)extraout_var_08._0_4_;
    value_05.m_Width = (float)extraout_var_08._4_4_;
    value_05.m_Height = (float)extraout_var_08._8_4_;
  }
  else {
    value_05 = UIImage::GetObjectRect((UIImage *)(auStack_1e8 + 0x18),pUVar3);
  }
  UIImage::set_Rect(pUVar3,value_05,(void *)auStack_1e8._24_4_);
  pUVar6 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  fVar16 = extraout_s0;
  UINumeric::_ctor(pUVar6,(void *)0x0);
  __this->cashNum = pUVar6;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    fVar16 = (float)func_0x00ba83b8();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
    fVar16 = (float)func_0x00bbf674();
  }
  pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0);
  if (pUVar8 == (UserState *)0x0) {
    fVar16 = (float)func_0x00bbf674();
  }
  iVar9 = UserState::GetCash(pUVar8,(void *)0x0);
  __this->cash = iVar9;
  pUVar6 = __this->cashNum;
  if (pUVar6 == (UINumeric *)0x0) {
    fVar16 = (float)func_0x00bbf674();
  }
  UINumeric::set_AlignStyle(pUVar6,0,(void *)0x0);
  pUVar6 = __this->cashNum;
  if (pUVar6 == (UINumeric *)0x0) {
    fVar16 = (float)func_0x00bbf674();
  }
  UINumeric::set_SpacingOffsetX(pUVar6,fVar16,(void *)0xc1000000);
  auStack_1e8._20_4_ = __this->cash;
  pUVar6 = __this->cashNum;
  pvVar15 = (void *)func_0x00bcd24c(_DAT_00e635dc,auStack_1e8 + 0x14);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar10 = System.String::Format((void *)0x0,_DAT_00e71038,pvVar15,(void *)0x0);
  if (pUVar6 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UINumeric::SetNumeric(pUVar6,ui,0,pSVar10,(void *)0x0);
  pUVar3 = __this->cashImg;
  pUVar6 = __this->cashNum;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_1e8,pUVar3);
  pvStack_70 = (void *)auStack_1e8._0_4_;
  pvStack_6c = (void *)auStack_1e8._4_4_;
  pvStack_68 = (void *)auStack_1e8._8_4_;
  fStack_64 = (float)auStack_1e8._12_4_;
  fVar16 = (float)func_0x00ae9118(&pvStack_70,0);
  pUVar3 = __this->cashImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_208 + 0x10),pUVar3);
  pvStack_80 = (void *)auStack_208._16_4_;
  pvStack_7c = pvStack_1f4;
  fStack_78 = fStack_1f0;
  fStack_74 = fStack_1ec;
  fVar11 = (float)func_0x00ae9298(&pvStack_80,0);
  pUVar3 = __this->cashImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_208,pUVar3);
  pvStack_90 = (void *)auStack_208._0_4_;
  pvStack_8c = (void *)auStack_208._4_4_;
  pvStack_88 = (void *)auStack_208._8_4_;
  fStack_84 = (float)auStack_208._12_4_;
  uVar2 = func_0x00ae9138(&pvStack_90,0);
  pUVar3 = __this->cashImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_228 + 0x10),pUVar3);
  pvStack_a0 = (void *)auStack_228._16_4_;
  fStack_9c = fStack_214;
  fStack_98 = fStack_210;
  fStack_94 = fStack_20c;
  uVar12 = func_0x00ae9298(&pvStack_a0,0);
  pUVar3 = __this->cashImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_228,pUVar3);
  pvStack_b0 = (void *)auStack_228._0_4_;
  pvStack_ac = (void *)auStack_228._4_4_;
  pvStack_a8 = (void *)auStack_228._8_4_;
  iStack_a4 = auStack_228._12_4_;
  fVar13 = (float)func_0x00ae92b8(&pvStack_b0,0);
  pvStack_22c = (void *)0x0;
  fStack_230 = 0.0;
  fStack_234 = 0.0;
  pvStack_238 = (void *)0x0;
  value_06.m_XMin =
       (float)func_0x00ae90c0(&pvStack_238,fVar16 + fVar11 + 3.0,uVar2,uVar12,fVar13 + 2.0,0);
  value_06.m_YMin = (float)extraout_var_09._0_4_;
  value_06.m_Width = (float)extraout_var_09._4_4_;
  value_06.m_Height = (float)extraout_var_09._8_4_;
  if (pUVar6 == (UINumeric *)0x0) {
    value_06.m_XMin = (float)func_0x00bbf674();
    value_06.m_YMin = (float)extraout_var_10._0_4_;
    value_06.m_Width = (float)extraout_var_10._4_4_;
    value_06.m_Height = (float)extraout_var_10._8_4_;
  }
  UINumeric::set_Rect(pUVar6,value_06,pvStack_238);
  pUVar6 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  fVar16 = extraout_s0_00;
  UINumeric::_ctor(pUVar6,(void *)0x0);
  __this->energyNum = pUVar6;
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
    fVar16 = (float)func_0x00bbf674();
  }
  pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0);
  if (pUVar8 == (UserState *)0x0) {
    fVar16 = (float)func_0x00bbf674();
  }
  iVar9 = UserState::get_Enegy(pUVar8,(void *)0x0);
  __this->energy = iVar9;
  pUVar6 = __this->energyNum;
  if (pUVar6 == (UINumeric *)0x0) {
    fVar16 = (float)func_0x00bbf674();
  }
  UINumeric::set_AlignStyle(pUVar6,0,(void *)0x0);
  pUVar6 = __this->energyNum;
  if (pUVar6 == (UINumeric *)0x0) {
    fVar16 = (float)func_0x00bbf674();
  }
  UINumeric::set_SpacingOffsetX(pUVar6,fVar16,(void *)0xc1000000);
  pvStack_23c = (void *)__this->energy;
  pUVar6 = __this->energyNum;
  pvVar15 = (void *)func_0x00bcd24c(_DAT_00e635dc,&pvStack_23c);
  pSVar10 = System.String::Format((void *)0x0,_DAT_00e71038,pvVar15,(void *)0x0);
  if (pUVar6 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UINumeric::SetNumeric(pUVar6,ui,0,pSVar10,(void *)0x0);
  pUVar3 = __this->energyImg;
  pUVar6 = __this->energyNum;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_260 + 0x10),pUVar3);
  pvStack_c0 = (void *)auStack_260._16_4_;
  pvStack_bc = pvStack_24c;
  fStack_b8 = fStack_248;
  fStack_b4 = fStack_244;
  fVar16 = (float)func_0x00ae9118(&pvStack_c0,0);
  pUVar3 = __this->energyImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_260,pUVar3);
  pvStack_d0 = (void *)auStack_260._0_4_;
  pvStack_cc = (void *)auStack_260._4_4_;
  pvStack_c8 = (void *)auStack_260._8_4_;
  fStack_c4 = (float)auStack_260._12_4_;
  fVar11 = (float)func_0x00ae9298(&pvStack_d0,0);
  pUVar3 = __this->energyImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_280 + 0x10),pUVar3);
  pvStack_e0 = (void *)auStack_280._16_4_;
  fStack_dc = fStack_26c;
  fStack_d8 = fStack_268;
  fStack_d4 = fStack_264;
  uVar2 = func_0x00ae9138(&pvStack_e0,0);
  pUVar3 = __this->energyImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_280,pUVar3);
  pvStack_f0 = (void *)auStack_280._0_4_;
  pvStack_ec = (void *)auStack_280._4_4_;
  pvStack_e8 = (void *)auStack_280._8_4_;
  iStack_e4 = auStack_280._12_4_;
  uVar12 = func_0x00ae9298(&pvStack_f0,0);
  pUVar3 = __this->energyImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_2b8 + 0x28),pUVar3);
  pvStack_100 = (void *)auStack_2b8._40_4_;
  fStack_fc = fStack_28c;
  fStack_f8 = fStack_288;
  pvStack_f4 = pvStack_284;
  fVar13 = (float)func_0x00ae92b8(&pvStack_100,0);
  auStack_2b8._36_4_ = 0.0;
  auStack_2b8[0x20] = false;
  auStack_2b8[0x21] = false;
  auStack_2b8[0x22] = false;
  auStack_2b8[0x23] = 0;
  auStack_2b8._28_4_ = 0.0;
  auStack_2b8._24_4_ = (void *)0x0;
  value_07.m_XMin =
       (float)func_0x00ae90c0(auStack_2b8 + 0x18,fVar16 + fVar11 + 3.0,uVar2,uVar12,fVar13 + 2.0,0);
  value_07.m_YMin = (float)extraout_var_11._0_4_;
  value_07.m_Width = (float)extraout_var_11._4_4_;
  value_07.m_Height = (float)extraout_var_11._8_4_;
  if (pUVar6 == (UINumeric *)0x0) {
    value_07.m_XMin = (float)func_0x00bbf674();
    value_07.m_YMin = (float)extraout_var_12._0_4_;
    value_07.m_Width = (float)extraout_var_12._4_4_;
    value_07.m_Height = (float)extraout_var_12._8_4_;
  }
  UINumeric::set_Rect(pUVar6,value_07,(void *)auStack_2b8._24_4_);
  pUVar6 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  fVar16 = extraout_s0_01;
  UINumeric::_ctor(pUVar6,(void *)0x0);
  __this->mithrilNum = pUVar6;
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
    fVar16 = (float)func_0x00bbf674();
  }
  pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0);
  if (pUVar8 == (UserState *)0x0) {
    fVar16 = (float)func_0x00bbf674();
  }
  iVar9 = UserState::GetMithril(pUVar8,(void *)0x0);
  __this->mithril = iVar9;
  pUVar6 = __this->mithrilNum;
  if (pUVar6 == (UINumeric *)0x0) {
    fVar16 = (float)func_0x00bbf674();
  }
  UINumeric::set_AlignStyle(pUVar6,0,(void *)0x0);
  pUVar6 = __this->mithrilNum;
  if (pUVar6 == (UINumeric *)0x0) {
    fVar16 = (float)func_0x00bbf674();
  }
  UINumeric::set_SpacingOffsetX(pUVar6,fVar16,(void *)0xc1000000);
  auStack_2b8._20_4_ = __this->mithril;
  pUVar6 = __this->mithrilNum;
  pvVar15 = (void *)func_0x00bcd24c(_DAT_00e635dc,auStack_2b8 + 0x14);
  pSVar10 = System.String::Format((void *)0x0,_DAT_00e71038,pvVar15,(void *)0x0);
  if (pUVar6 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UINumeric::SetNumeric(pUVar6,ui,0,pSVar10,(void *)0x0);
  pUVar3 = __this->mithrilImg;
  pUVar6 = __this->mithrilNum;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_2b8,pUVar3);
  pvStack_110 = (void *)auStack_2b8._0_4_;
  pvStack_10c = (void *)auStack_2b8._4_4_;
  pvStack_108 = (void *)auStack_2b8._8_4_;
  fStack_104 = (float)auStack_2b8._12_4_;
  fVar16 = (float)func_0x00ae9118(&pvStack_110,0);
  pUVar3 = __this->mithrilImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_2d8 + 0x10),pUVar3);
  pvStack_120 = (void *)auStack_2d8._16_4_;
  pvStack_11c = pvStack_2c4;
  fStack_118 = fStack_2c0;
  fStack_114 = fStack_2bc;
  fVar11 = (float)func_0x00ae9298(&pvStack_120,0);
  pUVar3 = __this->mithrilImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_2d8,pUVar3);
  pvStack_130 = (void *)auStack_2d8._0_4_;
  pvStack_12c = (void *)auStack_2d8._4_4_;
  pvStack_128 = (void *)auStack_2d8._8_4_;
  fStack_124 = (float)auStack_2d8._12_4_;
  uVar2 = func_0x00ae9138(&pvStack_130,0);
  pUVar3 = __this->mithrilImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_2f8 + 0x10),pUVar3);
  fStack_140 = (float)auStack_2f8._16_4_;
  fStack_13c = fStack_2e4;
  fStack_138 = fStack_2e0;
  fStack_134 = fStack_2dc;
  uVar12 = func_0x00ae9298(&fStack_140,0);
  pUVar3 = __this->mithrilImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_2f8,pUVar3);
  auStack_160._16_4_ = auStack_2f8._0_4_;
  auStack_160._20_4_ = auStack_2f8._4_4_;
  auStack_160._24_4_ = auStack_2f8._8_4_;
  auStack_160._28_4_ = auStack_2f8._12_4_;
  fVar13 = (float)func_0x00ae92b8(auStack_160 + 0x10,0);
  uStack_2fc = 0;
  uStack_300 = 0;
  uStack_304 = 0;
  pvStack_308 = (void *)0x0;
  value_08.m_XMin =
       (float)func_0x00ae90c0(&pvStack_308,fVar16 + fVar11 + 3.0,uVar2,uVar12,fVar13 + 2.0,0);
  value_08.m_YMin = (float)extraout_var_13._0_4_;
  value_08.m_Width = (float)extraout_var_13._4_4_;
  value_08.m_Height = (float)extraout_var_13._8_4_;
  if (pUVar6 == (UINumeric *)0x0) {
    value_08.m_XMin = (float)func_0x00bbf674();
    value_08.m_YMin = (float)extraout_var_14._0_4_;
    value_08.m_Width = (float)extraout_var_14._4_4_;
    value_08.m_Height = (float)extraout_var_14._8_4_;
  }
  uVar12 = 0;
  uVar2 = uStack_2fc;
  UINumeric::set_Rect(pUVar6,value_08,pvStack_308);
  pcVar14 = *(code **)((int)__this->klass + 300);
  (*pcVar14)(__this,__this->navigationBarImg,*(undefined4 *)((int)__this->klass + 0x130),pcVar14,
             uVar2,uVar12);
  (**(code **)((int)__this->klass + 300))
            (__this,__this->titleImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->titleTxt,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->backTxtBtn,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->cashImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->energyImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->mithrilImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->cashNum,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->energyNum,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->mithrilNum,*(undefined4 *)((int)__this->klass + 0x130));
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  return;
}
