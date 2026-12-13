// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMenuUI__Create (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x27b038

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::Create(MainMenuUI *__this,void *method)

{
  byte bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  UIImage *pUVar4;
  UIAnimation *pUVar5;
  float fVar6;
  UIClickButton *pUVar7;
  NavigationMenuUI *pNVar8;
  undefined4 uVar9;
  GameApp *pGVar10;
  FrUIText *pFVar11;
  UIGift *pUVar12;
  MessageBoxUI *pMVar13;
  NetLoadingUI *pNVar14;
  UnityEngine_Object *pUVar15;
  UnityEngine_Transform *pUVar16;
  MainMenuUI *__this_00;
  UserState *pUVar17;
  uint uVar18;
  int iVar19;
  System_String *pSVar20;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_01;
  UIStateManager *pUVar21;
  void *pvVar22;
  UIManager *pUVar23;
  UnityEngine_GameObject *__this_01;
  UnitUI *ui;
  UIImage *method_02;
  NavigationMenuUI *method_03;
  UnitUI *ui_00;
  float extraout_s0;
  float fVar24;
  UnityEngine_Vector2 size;
  UnityEngine_Vector3 UVar25;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar27 [16];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect value_06;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect value_07;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect value_08;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect value_09;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect value_10;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Quaternion UVar28;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_18 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_19 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_20 [12];
  undefined1 auVar32 [16];
  float extraout_s4;
  float extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar33;
  longlong lVar34;
  undefined8 uVar35;
  UnityEngine_Quaternion rotation;
  UISpriteX *pUVar36;
  void *pvVar37;
  undefined4 uVar38;
  void *pvStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined1 auStack_210 [20];
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  undefined1 auStack_1f0 [20];
  System_Collections_ArrayList *pSStack_1dc;
  void *pvStack_1d8;
  UIStateManager *pUStack_1d4;
  undefined1 auStack_1d0 [20];
  UIImage *pUStack_1bc;
  UITextButton *pUStack_1b8;
  UISpriteX *pUStack_1b4;
  undefined1 auStack_1b0 [28];
  UISpriteX *pUStack_194;
  undefined1 auStack_190 [20];
  void *pvStack_17c;
  float fStack_178;
  UISpriteX *pUStack_174;
  undefined1 auStack_170 [20];
  void *pvStack_15c;
  float fStack_158;
  float fStack_154;
  void *pvStack_150;
  float fStack_14c;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [32];
  void *pvStack_f8;
  void *pvStack_f4;
  void *pvStack_f0;
  UIImage *pUStack_ec;
  void *pvStack_e8;
  void *pvStack_e4;
  void *pvStack_e0;
  void *pvStack_dc;
  void *pvStack_d8;
  int iStack_d4;
  void *pvStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  void *pvStack_c0;
  void *pvStack_bc;
  void *pvStack_b8;
  float fStack_b4;
  void *pvStack_b0;
  System_Collections_ArrayList *pSStack_ac;
  void *pvStack_a8;
  UIStateManager *pUStack_a4;
  IAPUI *pIStack_a0;
  UIImage *pUStack_9c;
  UITextButton *pUStack_98;
  UISpriteX *pUStack_94;
  FrUIText *pFStack_90;
  UITextButton *pUStack_8c;
  UITextButton *pUStack_88;
  float fStack_84;
  void *pvStack_80;
  void *pvStack_7c;
  float fStack_78;
  UISpriteX *pUStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  float fStack_68;
  float fStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  UIImage *pUStack_4c;
  void *pvStack_48;
  float fStack_44;
  
  if (cRam00e72768 == '\0') {
    func_0x00b9583c(0x19f9);
    method = (void *)0x1;
    cRam00e72768 = '\x01';
  }
  lVar34 = ZEXT48(method) << 0x20;
  fStack_44 = 0.0;
  pvStack_48 = (void *)0x0;
  pUStack_4c = (UIImage *)0x0;
  pvStack_54 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_5c = (void *)0x0;
  fStack_64 = 0.0;
  fStack_68 = 0.0;
  pvStack_6c = (void *)0x0;
  pUStack_74 = (UISpriteX *)0x0;
  fStack_78 = 0.0;
  pvStack_7c = (void *)0x0;
  fStack_84 = 0.0;
  pUStack_88 = (UITextButton *)0x0;
  pUStack_8c = (UITextButton *)0x0;
  pUStack_94 = (UISpriteX *)0x0;
  pUStack_98 = (UITextButton *)0x0;
  pUStack_9c = (UIImage *)0x0;
  pUStack_a4 = (UIStateManager *)0x0;
  pvStack_a8 = (void *)0x0;
  pSStack_ac = (System_Collections_ArrayList *)0x0;
  fStack_b4 = 0.0;
  pvStack_b8 = (void *)0x0;
  pvStack_bc = (void *)0x0;
  fStack_c4 = 0.0;
  fStack_c8 = 0.0;
  fStack_cc = 0.0;
  iStack_d4 = 0;
  pvStack_d8 = (void *)0x0;
  pvStack_dc = (void *)0x0;
  pvStack_e4 = (void *)0x0;
  pvStack_e8 = (void *)0x0;
  pUStack_ec = (UIImage *)0x0;
  pvStack_f4 = (void *)0x0;
  pvStack_f8 = (void *)0x0;
  auStack_118._28_4_ = (void *)0x0;
  auStack_118._20_4_ = (void *)0x0;
  pvStack_50 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pvStack_80 = (void *)0x0;
  pFStack_90 = (FrUIText *)0x0;
  pIStack_a0 = (IAPUI *)0x0;
  pvStack_b0 = (void *)0x0;
  pvStack_c0 = (void *)0x0;
  pvStack_d0 = (void *)0x0;
  pvStack_e0 = (void *)0x0;
  pvStack_f0 = (void *)0x0;
  auStack_118._24_4_ = (void *)0x0;
  auStack_118._16_4_ = (void *)0x0;
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    lVar34 = func_0x00bbf674(0,method);
  }
  pUVar23 = pUVar21->m_UIManager;
  if (pUVar23 == (UIManager *)0x0) {
    func_0x00bbf674((int)lVar34,(int)((ulonglong)lVar34 >> 0x20));
  }
  UIManager::RemoveAll(pUVar23,(void *)0x0);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar23 = pUVar21->m_UIPopupManager;
  if (pUVar23 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar23,(void *)0x0);
  __this->logining = false;
  __this->count = 0;
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar22 = pRVar2->vUI;
  if (pvVar22 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar22 + 0xc) < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui_00 = *(UnitUI **)((int)pvVar22 + 0x14);
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar22 = pRVar2->vUI;
  if (pvVar22 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar22 + 0xc) < 3) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui = *(UnitUI **)((int)pvVar22 + 0x18);
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->touchToMenu = pUVar4;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui_00,1,0,(void *)0x0);
  pUVar4 = __this->touchToMenu;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_118,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)auStack_118,pUVar4);
  }
  UIImage::set_Rect(pUVar4,value,(void *)auStack_118._0_4_);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar23 = pUVar21->m_UIManager;
  pUVar5 = (UIAnimation *)func_0x00bcd2dc(_DAT_00e656a4);
  fVar24 = extraout_s0;
  UIAnimation::_ctor(pUVar5,pUVar23,(void *)0x0);
  __this->titleAnima = pUVar5;
  if (pUVar5 == (UIAnimation *)0x0) {
    fVar24 = (float)func_0x00bbf674();
  }
  UIAnimation::AddAnimation(pUVar5,_DAT_00e716a8,ui,(void *)0x0);
  pUVar5 = __this->titleAnima;
  if (pUVar5 == (UIAnimation *)0x0) {
    fVar24 = (float)func_0x00bbf674();
  }
  UIAnimation::SetSize(pUVar5,_DAT_00e716a8,fVar24,(void *)0x3f333333);
  pUVar5 = __this->titleAnima;
  if (pUVar5 == (UIAnimation *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar5,false,(void *)0x0);
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->titleImg = pUVar4;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui_00,0,0,8,(void *)0x0);
  pUVar4 = __this->titleImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_128,(void *)0x0);
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_00._0_4_;
    value_00.m_Width = (float)extraout_var_00._4_4_;
    value_00.m_Height = (float)extraout_var_00._8_4_;
  }
  else {
    value_00 = UIImage::GetObjectRect((UIImage *)auStack_128,pUVar4);
  }
  uVar3 = 0;
  pvVar22 = (void *)auStack_128._12_4_;
  UIImage::set_Rect(pUVar4,value_00,(void *)auStack_128._0_4_);
  pUVar4 = __this->titleImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_138,pUVar4);
  pvStack_50 = (void *)auStack_138._0_4_;
  pUStack_4c = (UIImage *)auStack_138._4_4_;
  pvStack_48 = (void *)auStack_138._8_4_;
  fStack_44 = (float)auStack_138._12_4_;
  fVar24 = (float)func_0x00ae9298(&pvStack_50,0,auStack_138._0_4_,auStack_138._4_4_,pvVar22,uVar3);
  method_02 = __this->titleImg;
  if (method_02 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_148,method_02);
  pvStack_60 = (void *)auStack_148._0_4_;
  pvStack_5c = (void *)auStack_148._4_4_;
  pvStack_58 = (void *)auStack_148._8_4_;
  pvStack_54 = (void *)auStack_148._12_4_;
  fVar6 = (float)func_0x00ae92b8(&pvStack_60,0);
  fStack_14c = 0.0;
  pvStack_150 = (void *)0x0;
  auVar26._0_4_ = func_0x00ae916c(&pvStack_150,fVar24 * 0.7,fVar6 * 0.7,0);
  auVar26._4_12_ = extraout_var_01;
  size = auVar26._0_8_;
  if (pUVar4 == (UIImage *)0x0) {
    auVar27._0_4_ = func_0x00bbf674();
    auVar27._4_12_ = extraout_var_02;
    size = auVar27._0_8_;
  }
  UIImage::SetSize(pUVar4,size,pvStack_150);
  pUVar4 = __this->titleImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar4,false,(void *)0x0);
  pUVar4 = __this->titleImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_170 + 0x10),pUVar4);
  pvStack_70 = (void *)auStack_170._16_4_;
  pvStack_6c = pvStack_15c;
  fStack_68 = fStack_158;
  fStack_64 = fStack_154;
  fVar24 = (float)func_0x00ae9138(&pvStack_70,0);
  __this->titlePosY = (int)(fVar24 + 150.0);
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->titleBGImg = pUVar4;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui_00,2,0,(void *)0x0);
  pUVar4 = __this->titleBGImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_170,(void *)0x0);
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_03._0_4_;
    value_01.m_Width = (float)extraout_var_03._4_4_;
    value_01.m_Height = (float)extraout_var_03._8_4_;
  }
  else {
    value_01 = UIImage::GetObjectRect((UIImage *)auStack_170,pUVar4);
  }
  UIImage::set_Rect(pUVar4,value_01,(void *)auStack_170._0_4_);
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)(auStack_190 + 0x10),(int)ui_00,0,0,(void *)0x8);
  pvStack_80 = (void *)auStack_190._16_4_;
  pvStack_7c = pvStack_17c;
  fStack_78 = fStack_178;
  pUStack_74 = pUStack_174;
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->bgBtn = pUVar4;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui_00,0,8,(void *)0x0);
  pUVar4 = __this->bgBtn;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_190,(void *)0x0);
    value_02.m_XMin = (float)func_0x00bbf674();
    value_02.m_YMin = (float)extraout_var_04._0_4_;
    value_02.m_Width = (float)extraout_var_04._4_4_;
    value_02.m_Height = (float)extraout_var_04._8_4_;
  }
  else {
    value_02 = UIImage::GetObjectRect((UIImage *)auStack_190,pUVar4);
  }
  UIImage::set_Rect(pUVar4,value_02,(void *)auStack_190._0_4_);
  pUVar7 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar7,(void *)0x0);
  __this->soloBtn = pUVar7;
  if (((*(byte *)(_DAT_00e656a8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e656a8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar22 = (void *)**(undefined4 **)(_DAT_00e656a8 + 0x50);
  if (pUVar7 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar7,0,ui_00,0,pvVar22,(void *)0x0);
  pUVar7 = __this->soloBtn;
  pvVar22 = *(void **)(*(int *)(_DAT_00e656a8 + 0x50) + 4);
  if (pUVar7 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar7,1,ui_00,0,pvVar22,(void *)0x0);
  pUVar7 = __this->soloBtn;
  if (pUVar7 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  value_03 = UIButtonBase::GetObjectRect
                       ((UIButtonBase *)(auStack_1b0 + 0x10),(int)pUVar7,(void *)0x0);
  if (pUVar7 == (UIClickButton *)0x0) {
    value_03.m_XMin = (float)func_0x00bbf674();
    value_03.m_YMin = (float)extraout_var_05._0_4_;
    value_03.m_Width = (float)extraout_var_05._4_4_;
    value_03.m_Height = (float)extraout_var_05._8_4_;
  }
  uVar3 = 0;
  UIClickButton::set_Rect(pUVar7,value_03,(void *)auStack_1b0._16_4_);
  pUVar7 = __this->soloBtn;
  pUVar36 = pUStack_194;
  if (pUVar7 == (UIClickButton *)0x0) {
    func_0x00bbf674();
    pUVar36 = pUStack_194;
  }
  UIClickButton::get_Rect((UIClickButton *)auStack_1b0,pUVar7);
  pFStack_90 = (FrUIText *)auStack_1b0._0_4_;
  pUStack_8c = (UITextButton *)auStack_1b0._4_4_;
  pUStack_88 = (UITextButton *)auStack_1b0._8_4_;
  fStack_84 = (float)auStack_1b0._12_4_;
  fVar24 = (float)func_0x00ae9118(&pFStack_90,0,auStack_1b0._0_4_,auStack_1b0._4_4_,pUVar36,uVar3);
  fVar6 = (float)func_0x00ae9118(&pvStack_80,0);
  (__this->soloOffset).x = fVar24 - fVar6;
  pUVar7 = __this->soloBtn;
  if (pUVar7 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIClickButton::get_Rect((UIClickButton *)(auStack_1d0 + 0x10),pUVar7);
  pIStack_a0 = (IAPUI *)auStack_1d0._16_4_;
  pUStack_9c = pUStack_1bc;
  pUStack_98 = pUStack_1b8;
  pUStack_94 = pUStack_1b4;
  fVar24 = (float)func_0x00ae9138(&pIStack_a0,0);
  fVar6 = (float)func_0x00ae9138(&pvStack_80,0);
  (__this->soloOffset).y = fVar24 - fVar6;
  pUVar7 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar7,(void *)0x0);
  __this->coopBtn = pUVar7;
  pvVar22 = *(void **)(*(int *)(_DAT_00e656a8 + 0x50) + 8);
  if (pUVar7 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar7,0,ui_00,0,pvVar22,(void *)0x0);
  pUVar7 = __this->coopBtn;
  pvVar22 = *(void **)(*(int *)(_DAT_00e656a8 + 0x50) + 0xc);
  if (pUVar7 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar7,1,ui_00,0,pvVar22,(void *)0x0);
  pUVar7 = __this->coopBtn;
  if (pUVar7 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  value_04 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_1d0,(int)pUVar7,(void *)0x0);
  if (pUVar7 == (UIClickButton *)0x0) {
    value_04.m_XMin = (float)func_0x00bbf674();
    value_04.m_YMin = (float)extraout_var_06._0_4_;
    value_04.m_Width = (float)extraout_var_06._4_4_;
    value_04.m_Height = (float)extraout_var_06._8_4_;
  }
  uVar3 = 0;
  UIClickButton::set_Rect(pUVar7,value_04,(void *)auStack_1d0._0_4_);
  pUVar7 = __this->coopBtn;
  pUVar4 = (UIImage *)auStack_1d0._12_4_;
  if (pUVar7 == (UIClickButton *)0x0) {
    func_0x00bbf674();
    pUVar4 = (UIImage *)auStack_1d0._12_4_;
  }
  UIClickButton::get_Rect((UIClickButton *)(auStack_1f0 + 0x10),pUVar7);
  pvStack_b0 = (void *)auStack_1f0._16_4_;
  pSStack_ac = pSStack_1dc;
  pvStack_a8 = pvStack_1d8;
  pUStack_a4 = pUStack_1d4;
  fVar24 = (float)func_0x00ae9118(&pvStack_b0,0,auStack_1f0._16_4_,pSStack_1dc,pUVar4,uVar3);
  fVar6 = (float)func_0x00ae9118(&pvStack_80,0);
  (__this->coopOffset).x = fVar24 - fVar6;
  pUVar7 = __this->coopBtn;
  if (pUVar7 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIClickButton::get_Rect((UIClickButton *)auStack_1f0,pUVar7);
  pvStack_c0 = (void *)auStack_1f0._0_4_;
  pvStack_bc = (void *)auStack_1f0._4_4_;
  pvStack_b8 = (void *)auStack_1f0._8_4_;
  fStack_b4 = (float)auStack_1f0._12_4_;
  fVar24 = (float)func_0x00ae9138(&pvStack_c0,0);
  fVar6 = (float)func_0x00ae9138(&pvStack_80,0);
  (__this->coopOffset).y = fVar24 - fVar6;
  pUVar21 = __this->stateMgr;
  pNVar8 = (NavigationMenuUI *)func_0x00bcd2dc(_DAT_00e651f4);
  NavigationMenuUI::_ctor(pNVar8,pUVar21,(void *)0x0);
  __this->navigationMenu = pNVar8;
  if (pNVar8 == (NavigationMenuUI *)0x0) {
    func_0x00bbf674();
  }
  NavigationMenuUI::Create(pNVar8,(void *)0x0);
  pNVar8 = __this->navigationMenu;
  if (pNVar8 == (NavigationMenuUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pNVar8->klass + 0x124))(pNVar8,*(undefined4 *)((int)pNVar8->klass + 0x128));
  pNVar8 = __this->navigationMenu;
  if (pNVar8 == (NavigationMenuUI *)0x0) {
    func_0x00bbf674();
  }
  NavigationMenuUI::get_Rect((NavigationMenuUI *)(auStack_210 + 0x10),pNVar8);
  pvStack_d0 = (void *)auStack_210._16_4_;
  fStack_cc = fStack_1fc;
  fStack_c8 = fStack_1f8;
  fStack_c4 = fStack_1f4;
  fVar24 = (float)func_0x00ae9138(&pvStack_d0,0);
  __this->navigationMenuPosY = (int)fVar24;
  pNVar8 = __this->navigationMenu;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) == 0) || (*(int *)(_DAT_00e64fdc + 0x60) != 0)) {
    method_03 = pNVar8;
  }
  else {
    func_0x00ba83b8();
    method_03 = __this->navigationMenu;
  }
  uVar3 = *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
  uVar33 = *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  if (method_03 == (NavigationMenuUI *)0x0) {
    func_0x00bbf674();
  }
  NavigationMenuUI::get_Rect((NavigationMenuUI *)auStack_210,method_03);
  pvStack_e0 = (void *)auStack_210._0_4_;
  pvStack_dc = (void *)auStack_210._4_4_;
  pvStack_d8 = (void *)auStack_210._8_4_;
  iStack_d4 = auStack_210._12_4_;
  uVar9 = func_0x00ae92b8(&pvStack_e0,0);
  uStack_214 = 0;
  uStack_218 = 0;
  uStack_21c = 0;
  pvStack_220 = (void *)0x0;
  value_05.m_XMin = (float)func_0x00ae90c0(&pvStack_220,0,uVar33,uVar3,uVar9,0);
  value_05.m_YMin = (float)extraout_var_07._0_4_;
  value_05.m_Width = (float)extraout_var_07._4_4_;
  value_05.m_Height = (float)extraout_var_07._8_4_;
  if (pNVar8 == (NavigationMenuUI *)0x0) {
    value_05.m_XMin = (float)func_0x00bbf674();
    value_05.m_YMin = (float)extraout_var_08._0_4_;
    value_05.m_Width = (float)extraout_var_08._4_4_;
    value_05.m_Height = (float)extraout_var_08._8_4_;
  }
  NavigationMenuUI::set_Rect(pNVar8,value_05,pvStack_220);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar23 = pUVar21->m_UIManager;
  pUVar4 = __this->titleBGImg;
  if (pUVar23 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar23,(UIControl *)pUVar4,(void *)0x0);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar23 = pUVar21->m_UIManager;
  pUVar4 = __this->touchToMenu;
  if (pUVar23 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar23,(UIControl *)pUVar4,(void *)0x0);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar23 = pUVar21->m_UIManager;
  pUVar4 = __this->titleImg;
  if (pUVar23 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar23,(UIControl *)pUVar4,(void *)0x0);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar23 = pUVar21->m_UIManager;
  pUVar4 = __this->bgBtn;
  if (pUVar23 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar23,(UIControl *)pUVar4,(void *)0x0);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar23 = pUVar21->m_UIManager;
  pUVar7 = __this->soloBtn;
  if (pUVar23 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar23,(UIControl *)pUVar7,(void *)0x0);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar23 = pUVar21->m_UIManager;
  pUVar7 = __this->coopBtn;
  if (pUVar23 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar23,(UIControl *)pUVar7,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar10 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  if (pGVar10->openfreemithril != false) {
    pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar4,(void *)0x0);
    __this->freeGotMithrilImg = pUVar4;
    if (pUVar4 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar4,ui_00,0,0x11,(void *)0x0);
    pUVar4 = __this->freeGotMithrilImg;
    if (pUVar4 == (UIImage *)0x0) {
      func_0x00bbf674();
      UIImage::GetObjectRect((UIImage *)auStack_118,(void *)0x0);
      value_06.m_XMin = (float)func_0x00bbf674();
      value_06.m_YMin = (float)extraout_var_09._0_4_;
      value_06.m_Width = (float)extraout_var_09._4_4_;
      value_06.m_Height = (float)extraout_var_09._8_4_;
    }
    else {
      value_06 = UIImage::GetObjectRect((UIImage *)auStack_118,pUVar4);
    }
    UIImage::set_Rect(pUVar4,value_06,(void *)auStack_118._0_4_);
    pUVar4 = __this->freeGotMithrilImg;
    if (pUVar4 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar4,true,(void *)0x0);
    pUVar21 = __this->stateMgr;
    if (pUVar21 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar23 = pUVar21->m_UIManager;
    pUVar4 = __this->freeGotMithrilImg;
    if (pUVar23 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar23,(UIControl *)pUVar4,(void *)0x0);
    pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar4,(void *)0x0);
    __this->New = pUVar4;
    if (pUVar4 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar4,ui_00,0,0x14,(void *)0x0);
    pUVar4 = __this->New;
    if (pUVar4 == (UIImage *)0x0) {
      func_0x00bbf674();
      UIImage::GetObjectRect((UIImage *)auStack_128,(void *)0x0);
      value_07.m_XMin = (float)func_0x00bbf674();
      value_07.m_YMin = (float)extraout_var_10._0_4_;
      value_07.m_Width = (float)extraout_var_10._4_4_;
      value_07.m_Height = (float)extraout_var_10._8_4_;
    }
    else {
      value_07 = UIImage::GetObjectRect((UIImage *)auStack_128,pUVar4);
    }
    UIImage::set_Rect(pUVar4,value_07,(void *)auStack_128._0_4_);
    pUVar4 = __this->New;
    if (pUVar4 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar4,true,(void *)0x0);
    pUVar21 = __this->stateMgr;
    if (pUVar21 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar23 = pUVar21->m_UIManager;
    pUVar4 = __this->New;
    if (pUVar23 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar23,(UIControl *)pUVar4,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar10 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameApp::get_AppStatus(pGVar10,(void *)0x0);
    if (bVar1 == 1) {
      pUVar4 = __this->New;
      if (pUVar4 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar4,false,(void *)0x0);
    }
  }
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->twitterImg = pUVar4;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui_00,0,0x12,(void *)0x0);
  pUVar4 = __this->twitterImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_118,(void *)0x0);
    value_08.m_XMin = (float)func_0x00bbf674();
    value_08.m_YMin = (float)extraout_var_11._0_4_;
    value_08.m_Width = (float)extraout_var_11._4_4_;
    value_08.m_Height = (float)extraout_var_11._8_4_;
  }
  else {
    value_08 = UIImage::GetObjectRect((UIImage *)auStack_118,pUVar4);
  }
  UIImage::set_Rect(pUVar4,value_08,(void *)auStack_118._0_4_);
  pUVar4 = __this->twitterImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar4,false,(void *)0x0);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar23 = pUVar21->m_UIManager;
  pUVar4 = __this->twitterImg;
  if (pUVar23 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar23,(UIControl *)pUVar4,(void *)0x0);
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->facebookImg = pUVar4;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui_00,0,0x13,(void *)0x0);
  pUVar4 = __this->facebookImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_128,(void *)0x0);
    value_09.m_XMin = (float)func_0x00bbf674();
    value_09.m_YMin = (float)extraout_var_12._0_4_;
    value_09.m_Width = (float)extraout_var_12._4_4_;
    value_09.m_Height = (float)extraout_var_12._8_4_;
  }
  else {
    value_09 = UIImage::GetObjectRect((UIImage *)auStack_128,pUVar4);
  }
  UIImage::set_Rect(pUVar4,value_09,(void *)auStack_128._0_4_);
  pUVar4 = __this->facebookImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar4,false,(void *)0x0);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar23 = pUVar21->m_UIManager;
  pUVar4 = __this->facebookImg;
  if (pUVar23 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar23,(UIControl *)pUVar4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar10 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  GameApp::SetGameStart(pGVar10,(void *)0x0);
  InitFreeGotMithril(__this,method_00);
  pFVar11 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  FrUIText::_ctor(pFVar11,(void *)0x0);
  __this->versionTxt = pFVar11;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  auStack_138._12_4_ = (void *)0x0;
  auStack_138._8_4_ = (void *)0x0;
  auStack_138._4_4_ = (UIImage *)0x0;
  auStack_138._0_4_ = (void *)0x0;
  value_10.m_XMin =
       (float)func_0x00ae90c0(auStack_138,0x41200000,
                              *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc) + -20.0,0x42c80000,
                              0x41a00000,0);
  value_10.m_YMin = (float)extraout_var_13._0_4_;
  value_10.m_Width = (float)extraout_var_13._4_4_;
  value_10.m_Height = (float)extraout_var_13._8_4_;
  if (pFVar11 == (FrUIText *)0x0) {
    value_10.m_XMin = (float)func_0x00bbf674();
    value_10.m_YMin = (float)extraout_var_14._0_4_;
    value_10.m_Width = (float)extraout_var_14._4_4_;
    value_10.m_Height = (float)extraout_var_14._8_4_;
  }
  FrUIText::set_Rect(pFVar11,value_10,(void *)auStack_138._0_4_);
  pFVar11 = __this->versionTxt;
  pvVar22 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x114);
  fVar24 = extraout_s4;
  if (pFVar11 == (FrUIText *)0x0) {
    value_10.m_XMin = (float)func_0x00bbf674();
    value_10.m_YMin = (float)extraout_var_15._0_4_;
    value_10.m_Width = (float)extraout_var_15._4_4_;
    value_10.m_Height = (float)extraout_var_15._8_4_;
    fVar24 = extraout_s4_00;
  }
  FrUIText::Set(pFVar11,_DAT_00e71008,_DAT_00e716ac,(UnityEngine_Color)value_10,fVar24,pvVar22);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar23 = pUVar21->m_UIManager;
  pFVar11 = __this->versionTxt;
  if (pUVar23 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar23,(UIControl *)pFVar11,(void *)0x0);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar23 = pUVar21->m_UIManager;
  pUVar5 = __this->titleAnima;
  if (pUVar23 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar23,(UIControl *)pUVar5,(void *)0x0);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar23 = pUVar21->m_UIPopupManager;
  pNVar8 = __this->navigationMenu;
  if (pUVar23 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar23,(UIControl *)pNVar8,(void *)0x0);
  pUVar21 = __this->stateMgr;
  pUVar12 = (UIGift *)func_0x00bcd2dc(_DAT_00e656ac);
  UIGift::_ctor(pUVar12,pUVar21,(void *)0x0);
  __this->giftUI = pUVar12;
  if (pUVar12 == (UIGift *)0x0) {
    func_0x00bbf674();
  }
  UIGift::Create(pUVar12,(void *)0x0);
  pUVar12 = __this->giftUI;
  if (pUVar12 == (UIGift *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar12->klass + 0x11c))(pUVar12,*(undefined4 *)((int)pUVar12->klass + 0x120));
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar23 = pUVar21->m_UIPopupManager;
  pUVar12 = __this->giftUI;
  if (pUVar23 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar23,(UIControl *)pUVar12,(void *)0x0);
  pUVar21 = __this->stateMgr;
  pMVar13 = (MessageBoxUI *)func_0x00bcd2dc(_DAT_00e650c4);
  UIPanelX::_ctor((UIPanelX *)pMVar13,(void *)0x0);
  pMVar13->stateMgr = pUVar21;
  __this->msgUI = pMVar13;
  pvVar22 = extraout_r1;
  if (pMVar13 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
    pvVar22 = extraout_r1_00;
  }
  MessageBoxUI::Create(pMVar13,pvVar22);
  pMVar13 = __this->msgUI;
  if (pMVar13 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pMVar13->klass + 0x11c))(pMVar13,*(undefined4 *)((int)pMVar13->klass + 0x120));
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar23 = pUVar21->m_UIPopupManager;
  pMVar13 = __this->msgUI;
  if (pUVar23 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar23,(UIControl *)pMVar13,(void *)0x0);
  pUVar21 = __this->stateMgr;
  pNVar14 = (NetLoadingUI *)func_0x00bcd2dc(_DAT_00e65538);
  NetLoadingUI::_ctor(pNVar14,pUVar21,(void *)0x0);
  __this->netLoadingUI = pNVar14;
  if (pNVar14 == (NetLoadingUI *)0x0) {
    func_0x00bbf674();
  }
  NetLoadingUI::Create(pNVar14,(void *)0x0);
  pNVar14 = __this->netLoadingUI;
  if (pNVar14 == (NetLoadingUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pNVar14->klass + 0x11c))(pNVar14,*(undefined4 *)((int)pNVar14->klass + 0x120));
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar23 = pUVar21->m_UIPopupManager;
  pNVar14 = __this->netLoadingUI;
  if (pUVar23 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar23,(UIControl *)pNVar14,(void *)0x0);
  pUVar15 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e716b0,(void *)0x0);
  fStack_158 = 0.0;
  pvStack_15c = (void *)0x0;
  auStack_170._16_4_ = (void *)0x0;
  func_0x00ae7d38(auStack_170 + 0x10,0xbf970a3d,0x3fb33333,0x40200000,0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar28 = UnityEngine.Quaternion::get_identity(auStack_148,(void *)0x0);
  uVar3 = extraout_s4_01;
  uVar33 = extraout_s5;
  uVar9 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar28.x = (float)func_0x00ba83b8();
    UVar28.y = (float)extraout_var_16._0_4_;
    UVar28.z = (float)extraout_var_16._4_4_;
    UVar28.w = (float)extraout_var_16._8_4_;
    uVar3 = extraout_s4_02;
    uVar33 = extraout_s5_00;
    uVar9 = extraout_s6_00;
  }
  uVar38 = 0;
  rotation.x = UVar28.w;
  rotation.y = (float)uVar3;
  rotation.w = (float)uVar9;
  rotation.z = (float)uVar33;
  pvVar22 = (void *)auStack_148._0_4_;
  pvVar37 = (void *)auStack_148._4_4_;
  pUVar15 = UnityEngine.Object::Instantiate
                      ((void *)0x0,pUVar15,UVar28._0_12_,rotation,(void *)auStack_170._16_4_);
  if ((pUVar15 == (UnityEngine_Object *)0x0) || (pUVar15->klass != _DAT_00e64608)) {
    pUVar15 = (UnityEngine_Object *)0x0;
    __this->blink = (UnityEngine_GameObject *)0x0;
  }
  else {
    __this->blink = (UnityEngine_GameObject *)pUVar15;
    if (pUVar15 != (UnityEngine_Object *)0x0) goto LAB_0028c6c4;
  }
  func_0x00bbf674();
LAB_0028c6c4:
  pUVar16 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar15,(void *)0x0);
  auStack_170._8_4_ = (void *)0x0;
  auStack_170._4_4_ = (void *)0x0;
  auStack_170._0_4_ = (void *)0x0;
  auVar29._0_4_ =
       func_0x00ae7d38(auStack_170,0x43870000,0,0,0,pvVar22,pvVar37,auStack_148._8_4_,
                       auStack_148._12_4_,uVar38);
  auVar29._4_12_ = extraout_var_17;
  UVar25 = auVar29._0_12_;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    auVar30._0_4_ = func_0x00bbf674();
    auVar30._4_12_ = extraout_var_18;
    UVar25 = auVar30._0_12_;
  }
  UnityEngine.Transform::Rotate(pUVar16,UVar25,(void *)auStack_170._0_4_);
  __this_01 = __this->blink;
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
  fStack_178 = 0.0;
  pvStack_17c = (void *)0x0;
  auStack_190._16_4_ = (void *)0x0;
  auVar31._0_4_ = func_0x00ae7d38(auStack_190 + 0x10,0x3f800000,0x3f800000,0x3f800000,0);
  auVar31._4_12_ = extraout_var_19;
  UVar25 = auVar31._0_12_;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_20;
    UVar25 = auVar32._0_12_;
  }
  UnityEngine.Transform::set_localScale(pUVar16,UVar25,(void *)auStack_190._16_4_);
  SetRoleName(__this_00,method_01);
  if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (*(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34) == 1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar10 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = GameApp::GetUserState(pGVar10,(void *)0x0);
    if (pUVar17 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    uVar18 = (uint)pUVar17->bPurchaseRookie;
  }
  else {
    if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar18 = *(uint *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34);
  }
  if (uVar18 == 0) {
    AndroidIAPPluginScript::GetRestorePurchse((void *)0x0,(void *)0x0);
  }
  pUVar17 = __this->userState;
  if (pUVar17 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar19 = UserState::GetDiscountStatus(pUVar17,(void *)0x0);
  if (iVar19 == 2) {
    pUVar17 = __this->userState;
    if (pUVar17 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pSVar20 = UserState::GetDiscountTime(pUVar17,(void *)0x0);
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::Parse((System_DateTime *)auStack_118,(void *)0x0,pSVar20,(void *)0x0);
    System.DateTime::get_Now((System_DateTime *)auStack_128,(void *)0x0,(void *)0x0);
    auStack_118._24_4_ = auStack_128._0_4_;
    auStack_118._28_4_ = auStack_128._4_4_;
    pvStack_f8 = (void *)auStack_128._8_4_;
    pvStack_f4 = (void *)auStack_128._12_4_;
    pSVar20 = (System_String *)func_0x008cd868(auStack_118 + 0x18,_DAT_00e716b4,0);
    System.DateTime::Parse((System_DateTime *)auStack_138,(void *)0x0,pSVar20,(void *)0x0);
    pvStack_f0 = (void *)auStack_138._0_4_;
    pUStack_ec = (UIImage *)auStack_138._4_4_;
    pvStack_e8 = (void *)auStack_138._8_4_;
    pvStack_e4 = (void *)auStack_138._12_4_;
    func_0x008cd5dc(auStack_148,&pvStack_f0,auStack_118._0_4_,auStack_118._4_4_,auStack_118._8_4_,
                    auStack_118._12_4_,0);
    auStack_118._20_4_ = auStack_148._4_4_;
    auStack_118._16_4_ = auStack_148._0_4_;
    uVar35 = func_0x009467d8(auStack_118 + 0x10,0);
    if ((int)uVar35 != 0) {
      ClearDisCount(__this,(void *)((ulonglong)uVar35 >> 0x20));
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar10 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      GameApp::Save(pGVar10,(void *)0x0);
    }
  }
  pUVar17 = __this->userState;
  if (pUVar17 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar19 = UserState::GetShowNotify(pUVar17,(void *)0x0);
  if (iVar19 == 1) {
    pUVar17 = __this->userState;
    if (pUVar17 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    iVar19 = UserState::GetDiscountStatus(pUVar17,(void *)0x0);
    if (iVar19 == 1) {
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,_DAT_00e71080,(void *)0x0);
      pUVar21 = __this->stateMgr;
      if (pUVar21 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      UIStateManager::FrGoToPhase(pUVar21,4,false,false,false,(void *)0x0);
    }
  }
  return;
}
