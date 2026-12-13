// LoadingUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LoadingUI__Create (LoadingUI_o* __this, const MethodInfo* method);
// RVA 0x209878

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoadingUI::Create(LoadingUI *__this,void *method)

{
  undefined1 auVar1 [16];
  byte bVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  UIImage *pUVar5;
  uint uVar6;
  FrUIText *pFVar7;
  int iVar8;
  float extraout_r0;
  int iVar9;
  UIStateManager *pUVar10;
  void *pvVar11;
  UIManager *pUVar12;
  FadeAnimationScript *__this_00;
  System_String *pSVar13;
  UnitUI *pUVar14;
  undefined4 uVar15;
  UIImage *pUVar16;
  undefined4 uVar17;
  bool bVar18;
  uint in_fpscr;
  uint uVar19;
  UnityEngine_Vector2 UVar20;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar22 [16];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar23 [16];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 auVar32 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_14 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_17 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_19 [12];
  UnityEngine_Color color_02;
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_22 [12];
  undefined1 auVar27 [16];
  UnityEngine_Color color_03;
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_25 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect value_06;
  undefined1 extraout_var_27 [12];
  UnityEngine_Color color_04;
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_30 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect value_07;
  undefined1 extraout_var_32 [12];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float fVar33;
  float fVar34;
  float fVar35;
  longlong lVar36;
  undefined4 uVar37;
  void *pvStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [32];
  undefined1 auStack_e8 [32];
  undefined1 auStack_c8 [20];
  void *pvStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined1 auStack_a8 [52];
  void *pvStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  int iStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  float fStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  float fStack_44;
  
  if (cRam00e72590 == '\0') {
    func_0x00b9583c(0x19a0);
    method = (void *)0x1;
    cRam00e72590 = '\x01';
  }
  lVar36 = ZEXT48(method) << 0x20;
  fStack_44 = 0.0;
  pvStack_48 = (void *)0x0;
  pvStack_4c = (void *)0x0;
  fStack_54 = 0.0;
  pvStack_58 = (void *)0x0;
  pvStack_5c = (void *)0x0;
  iStack_64 = 0;
  pvStack_68 = (void *)0x0;
  pvStack_6c = (void *)0x0;
  pvStack_50 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pUVar10 = __this->stateMgr;
  if (pUVar10 == (UIStateManager *)0x0) {
    lVar36 = func_0x00bbf674(0,method);
  }
  pUVar12 = pUVar10->m_UIPopupManager;
  if (pUVar12 == (UIManager *)0x0) {
    func_0x00bbf674((int)lVar36,(int)((ulonglong)lVar36 >> 0x20));
  }
  UIManager::RemoveAll(pUVar12,(void *)0x0);
  __this->rotate = 0.0;
  __this_00 = __this->fade;
  if (__this_00 == (FadeAnimationScript *)0x0) {
    func_0x00bbf674();
  }
  FadeAnimationScript::FadeOutBlack(__this_00,(void *)0x0);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar11 = pRVar3->vUI;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar11 + 0xc) < 0x17) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  pUVar14 = *(UnitUI **)((int)pvVar11 + 0x68);
  pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this->shadowImg = pUVar5;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar5,pUVar14,0,0,(void *)0x0);
  pUVar5 = __this->shadowImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_a8 + 0x28),(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)(auStack_a8 + 0x28),pUVar5);
  }
  UIImage::set_Rect(pUVar5,value,(void *)auStack_a8._40_4_);
  pUVar5 = __this->shadowImg;
  color = UnityEngine.Color::get_black(auStack_a8 + 0x18,(void *)0x0);
  if (pUVar5 == (UIImage *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_00._0_4_;
    color.b = (float)extraout_var_00._4_4_;
    color.a = (float)extraout_var_00._8_4_;
  }
  uVar4 = 0;
  UIImage::SetColor(pUVar5,color,(void *)auStack_a8._24_4_);
  pUVar5 = __this->shadowImg;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  auStack_a8._20_4_ = (void *)0x0;
  auStack_a8._16_4_ = (void *)0x0;
  auVar21._0_4_ =
       func_0x00ae916c(auStack_a8 + 0x10,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),
                       *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc),0,auStack_a8._36_4_,
                       uVar4);
  auVar21._4_12_ = extraout_var_01;
  UVar20 = auVar21._0_8_;
  if (pUVar5 == (UIImage *)0x0) {
    auVar22._0_4_ = func_0x00bbf674();
    auVar22._4_12_ = extraout_var_02;
    UVar20 = auVar22._0_8_;
  }
  UIImage::SetSize(pUVar5,UVar20,(void *)auStack_a8._16_4_);
  pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this->loadImg = pUVar5;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar5,pUVar14,0,1,(void *)0x0);
  pUVar5 = __this->loadImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_a8,(void *)0x0);
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_03._0_4_;
    value_00.m_Width = (float)extraout_var_03._4_4_;
    value_00.m_Height = (float)extraout_var_03._8_4_;
  }
  else {
    value_00 = UIImage::GetObjectRect((UIImage *)auStack_a8,pUVar5);
  }
  UIImage::set_Rect(pUVar5,value_00,(void *)auStack_a8._0_4_);
  pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this->loadLightImg = pUVar5;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar5,pUVar14,0,2,(void *)0x0);
  pUVar5 = __this->loadLightImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_c8 + 0x10),(void *)0x0);
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_04._0_4_;
    value_01.m_Width = (float)extraout_var_04._4_4_;
    value_01.m_Height = (float)extraout_var_04._8_4_;
  }
  else {
    value_01 = UIImage::GetObjectRect((UIImage *)(auStack_c8 + 0x10),pUVar5);
  }
  UIImage::set_Rect(pUVar5,value_01,(void *)auStack_c8._16_4_);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar11 = Res2DManager::GetGameText(pRVar3,(void *)0x0);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar11 + 0xc) < 7) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  pSVar13 = *(System_String **)((int)pvVar11 + 0x28);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar11 = Res2DManager::SplitString(pRVar3,pSVar13,(void *)0x0);
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar6 = UnityEngine.Random::Range((void *)0x0,0,*(int *)((int)pvVar11 + 0xc),(void *)0x0);
  pFVar7 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  auVar23._12_4_ = 0;
  auVar23._0_12_ = extraout_var_05;
  auVar23 = auVar23 << 0x20;
  FrUIText::_ctor(pFVar7,(void *)0x0);
  __this->tipsTxt = pFVar7;
  if (pFVar7 == (FrUIText *)0x0) {
    func_0x00bbf674();
    auVar1._12_4_ = 0;
    auVar1._0_12_ = extraout_var_06;
    auVar23 = auVar1 << 0x20;
  }
  FrUIText::set_AlignStyle(pFVar7,1,(void *)0x0);
  auVar32 = auVar23._4_12_;
  pFVar7 = __this->tipsTxt;
  fVar34 = extraout_s4;
  if (*(uint *)((int)pvVar11 + 0xc) <= uVar6) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
    fVar34 = extraout_s4_00;
    auVar32 = extraout_var_07;
  }
  pSVar13 = *(System_String **)((int)pvVar11 + uVar6 * 4 + 0x10);
  iVar8 = *(int *)(_DAT_00e64fdc + 0x50);
  color_00.r = *(float *)(iVar8 + 8);
  pvVar11 = *(void **)(iVar8 + 0x174);
  uVar4 = *(undefined4 *)(iVar8 + 0x178);
  uVar15 = *(undefined4 *)(iVar8 + 0x17c);
  uVar17 = *(undefined4 *)(iVar8 + 0x180);
  if (pFVar7 == (FrUIText *)0x0) {
    func_0x00bbf674();
    fVar34 = extraout_s4_01;
    auVar32 = extraout_var_08;
  }
  uVar37 = 0;
  color_00.r = color_00.r + -150.0;
  color_00.g = (float)auVar32._0_4_;
  color_00.b = (float)auVar32._4_4_;
  color_00.a = (float)auVar32._8_4_;
  FrUIText::Set(pFVar7,_DAT_00e70fd8,pSVar13,color_00,fVar34,pvVar11);
  pUVar5 = __this->loadLightImg;
  pFVar7 = __this->tipsTxt;
  fVar34 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_c8,pUVar5);
  pvStack_50 = (void *)auStack_c8._0_4_;
  pvStack_4c = (void *)auStack_c8._4_4_;
  pvStack_48 = (void *)auStack_c8._8_4_;
  fStack_44 = (float)auStack_c8._12_4_;
  color_00.r = (float)func_0x00ae9138(&pvStack_50,0,auStack_c8._0_4_,auStack_c8._4_4_,uVar4,uVar15,
                                      uVar17,color_00.r,uVar37);
  auStack_e8._28_4_ = 0.0;
  auStack_e8._24_4_ = 0.0;
  auStack_e8._20_4_ = (void *)0x0;
  auStack_e8._16_4_ = (void *)0x0;
  value_02.m_XMin =
       (float)func_0x00ae90c0(auStack_e8 + 0x10,0x42960000,0x42480000,fVar34 + -150.0,
                              color_00.r + -150.0,0);
  value_02.m_YMin = (float)extraout_var_09._0_4_;
  value_02.m_Width = (float)extraout_var_09._4_4_;
  value_02.m_Height = (float)extraout_var_09._8_4_;
  if (pFVar7 == (FrUIText *)0x0) {
    value_02.m_XMin = (float)func_0x00bbf674();
    value_02.m_YMin = (float)extraout_var_10._0_4_;
    value_02.m_Width = (float)extraout_var_10._4_4_;
    value_02.m_Height = (float)extraout_var_10._8_4_;
  }
  FrUIText::set_Rect(pFVar7,value_02,(void *)auStack_e8._16_4_);
  pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this->topLineImg = pUVar5;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar5,pUVar14,1,4,2,(void *)0x0);
  pUVar5 = __this->loadLightImg;
  pUVar16 = __this->topLineImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_e8,pUVar5);
  pvStack_60 = (void *)auStack_e8._0_4_;
  pvStack_5c = (void *)auStack_e8._4_4_;
  pvStack_58 = (void *)auStack_e8._8_4_;
  fStack_54 = (float)auStack_e8._12_4_;
  fVar34 = (float)func_0x00ae9138(&pvStack_60,0);
  auStack_108._28_4_ = 0.0;
  auStack_108._24_4_ = 0.0;
  auStack_108._20_4_ = 0.0;
  auStack_108._16_4_ = (void *)0x0;
  value_03.m_XMin =
       (float)func_0x00ae90c0(auStack_108 + 0x10,0x42960000,fVar34 + -150.0 + 50.0,
                              *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) + -150.0,0x41200000,0);
  value_03.m_YMin = (float)extraout_var_11._0_4_;
  value_03.m_Width = (float)extraout_var_11._4_4_;
  value_03.m_Height = (float)extraout_var_11._8_4_;
  if (pUVar16 == (UIImage *)0x0) {
    value_03.m_XMin = (float)func_0x00bbf674();
    value_03.m_YMin = (float)extraout_var_12._0_4_;
    value_03.m_Width = (float)extraout_var_12._4_4_;
    value_03.m_Height = (float)extraout_var_12._8_4_;
  }
  UIImage::set_Rect(pUVar16,value_03,(void *)auStack_108._16_4_);
  pFVar7 = __this->tipsTxt;
  if (pFVar7 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  FrUIText::get_GetTextHeight(pFVar7,(void *)0x0);
  pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this->bottomLineImg = pUVar5;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar5,pUVar14,1,4,2,(void *)0x0);
  pUVar5 = __this->loadLightImg;
  pUVar16 = __this->bottomLineImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_108,pUVar5);
  pvStack_70 = (void *)auStack_108._0_4_;
  pvStack_6c = (void *)auStack_108._4_4_;
  pvStack_68 = (void *)auStack_108._8_4_;
  iStack_64 = auStack_108._12_4_;
  fVar34 = (float)func_0x00ae9138(&pvStack_70,0);
  uStack_10c = 0;
  uStack_110 = 0;
  uStack_114 = 0;
  pvStack_118 = (void *)0x0;
  value_04.m_XMin =
       (float)func_0x00ae90c0(&pvStack_118,0x42960000,
                              ((fVar34 + -150.0 + 50.0) - extraout_r0) + -10.0,
                              *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) + -150.0,0x41200000,0);
  value_04.m_YMin = (float)extraout_var_13._0_4_;
  value_04.m_Width = (float)extraout_var_13._4_4_;
  value_04.m_Height = (float)extraout_var_13._8_4_;
  if (pUVar16 == (UIImage *)0x0) {
    value_04.m_XMin = (float)func_0x00bbf674();
    value_04.m_YMin = (float)extraout_var_14._0_4_;
    value_04.m_Width = (float)extraout_var_14._4_4_;
    value_04.m_Height = (float)extraout_var_14._8_4_;
  }
  UIImage::set_Rect(pUVar16,value_04,pvStack_118);
  pUVar10 = __this->stateMgr;
  if (pUVar10 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar12 = pUVar10->m_UIManager;
  pUVar5 = __this->shadowImg;
  if (pUVar12 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar12,(UIControl *)pUVar5,(void *)0x0);
  pUVar10 = __this->stateMgr;
  if (pUVar10 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar12 = pUVar10->m_UIManager;
  pUVar5 = __this->loadImg;
  if (pUVar12 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar12,(UIControl *)pUVar5,(void *)0x0);
  pUVar10 = __this->stateMgr;
  if (pUVar10 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar12 = pUVar10->m_UIManager;
  pUVar5 = __this->loadLightImg;
  if (pUVar12 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar12,(UIControl *)pUVar5,(void *)0x0);
  pUVar10 = __this->stateMgr;
  if (pUVar10 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar12 = pUVar10->m_UIManager;
  pFVar7 = __this->tipsTxt;
  if (pUVar12 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar12,(UIControl *)pFVar7,(void *)0x0);
  pUVar10 = __this->stateMgr;
  if (pUVar10 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar12 = pUVar10->m_UIManager;
  pUVar5 = __this->bottomLineImg;
  if (pUVar12 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar12,(UIControl *)pUVar5,(void *)0x0);
  pUVar10 = __this->stateMgr;
  if (pUVar10 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar12 = pUVar10->m_UIManager;
  pUVar5 = __this->topLineImg;
  if (pUVar12 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar12,(UIControl *)pUVar5,(void *)0x0);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar11 = pRVar3->vUI;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar11 + 0xc) < 0x17) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  pUVar14 = *(UnitUI **)((int)pvVar11 + 0x68);
  iVar8 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar34 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
  color_00.r = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
  fVar34 = fVar34 / color_00.r -
           *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) /
           *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  uVar6 = in_fpscr & 0xfffffff | (uint)(fVar34 < 0.0) << 0x1f | (uint)(fVar34 == 0.0) << 0x1e;
  uVar19 = uVar6 | (uint)NAN(fVar34) << 0x1c;
  bVar2 = (byte)(uVar6 >> 0x18);
  bVar18 = (bool)(bVar2 >> 7);
  if ((bool)(bVar2 >> 6 & 1) || bVar18 != (bool)((byte)(uVar19 >> 0x1c) & 1)) {
    if (!bVar18) {
      return;
    }
    iVar8 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar33 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
    fVar35 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar5,(void *)0x0);
    fVar34 = (float)VectorSignedToFloat(iVar8,(byte)(uVar19 >> 0x16) & 3);
    color_00.r = (float)VectorSignedToFloat(iVar9,(byte)(uVar19 >> 0x16) & 3);
    fVar34 = (float)VectorSignedToFloat((int)ABS((fVar34 * fVar35) / fVar33 - color_00.r) / 2,
                                        (byte)(uVar19 >> 0x16) & 3);
    if (pUVar5 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    fVar34 = fVar34 * 1.5;
    UIImage::AddObject(pUVar5,pUVar14,0,(void *)0x0);
    color_03 = UnityEngine.Color::get_black(auStack_a8 + 0x28,(void *)0x0);
    if (pUVar5 == (UIImage *)0x0) {
      color_03.r = (float)func_0x00bbf674();
      color_03.g = (float)extraout_var_23._0_4_;
      color_03.b = (float)extraout_var_23._4_4_;
      color_03.a = (float)extraout_var_23._8_4_;
    }
    uVar4 = 0;
    UIImage::SetColor(pUVar5,color_03,(void *)auStack_a8._40_4_);
    auStack_c8._4_4_ = (void *)0x0;
    auStack_c8._0_4_ = (void *)0x0;
    auVar28._0_4_ =
         func_0x00ae916c(auStack_c8,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),fVar34,0,
                         pvStack_74,uVar4);
    auVar28._4_12_ = extraout_var_24;
    UVar20 = auVar28._0_8_;
    if (pUVar5 == (UIImage *)0x0) {
      auVar29._0_4_ = func_0x00bbf674();
      auVar29._4_12_ = extraout_var_25;
      UVar20 = auVar29._0_8_;
    }
    UIImage::SetSize(pUVar5,UVar20,(void *)auStack_c8._0_4_);
    auStack_a8._36_4_ = 0.0;
    auStack_a8[0x20] = false;
    auStack_a8[0x21] = false;
    auStack_a8[0x22] = false;
    auStack_a8[0x23] = 0;
    auStack_a8._28_4_ = 0.0;
    auStack_a8._24_4_ = (void *)0x0;
    value_06.m_XMin =
         (float)func_0x00ae90c0(auStack_a8 + 0x18,
                                *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) * 0.5,fVar34 * -0.5,0
                                ,0,0);
    value_06.m_YMin = (float)extraout_var_26._0_4_;
    value_06.m_Width = (float)extraout_var_26._4_4_;
    value_06.m_Height = (float)extraout_var_26._8_4_;
    if (pUVar5 == (UIImage *)0x0) {
      value_06.m_XMin = (float)func_0x00bbf674();
      value_06.m_YMin = (float)extraout_var_27._0_4_;
      value_06.m_Width = (float)extraout_var_27._4_4_;
      value_06.m_Height = (float)extraout_var_27._8_4_;
    }
    UIImage::set_Rect(pUVar5,value_06,(void *)auStack_a8._24_4_);
    pUVar10 = __this->stateMgr;
    if (pUVar10 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar12 = pUVar10->m_UIPopupManager;
    if (pUVar12 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar12,(UIControl *)pUVar5,(void *)0x0);
    pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar5,(void *)0x0);
    if (pUVar5 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar5,pUVar14,0,(void *)0x0);
    color_04 = UnityEngine.Color::get_black(auStack_a8,(void *)0x0);
    if (pUVar5 == (UIImage *)0x0) {
      color_04.r = (float)func_0x00bbf674();
      color_04.g = (float)extraout_var_28._0_4_;
      color_04.b = (float)extraout_var_28._4_4_;
      color_04.a = (float)extraout_var_28._8_4_;
    }
    uVar4 = 0;
    UIImage::SetColor(pUVar5,color_04,(void *)auStack_a8._0_4_);
    auStack_e8._20_4_ = (void *)0x0;
    auStack_e8._16_4_ = (void *)0x0;
    auVar30._0_4_ =
         func_0x00ae916c(auStack_e8 + 0x10,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),
                         fVar34,0,auStack_a8._12_4_,uVar4);
    auVar30._4_12_ = extraout_var_29;
    UVar20 = auVar30._0_8_;
    if (pUVar5 == (UIImage *)0x0) {
      auVar31._0_4_ = func_0x00bbf674();
      auVar31._4_12_ = extraout_var_30;
      UVar20 = auVar31._0_8_;
    }
    UIImage::SetSize(pUVar5,UVar20,(void *)auStack_e8._16_4_);
    color_00.r = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) * 0.5;
    fVar34 = fVar34 * 0.5 + *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  }
  else {
    iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar33 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
    fVar35 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    iVar9 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar5,(void *)0x0);
    fVar34 = (float)VectorSignedToFloat(iVar8,(byte)(uVar19 >> 0x16) & 3);
    color_00.r = (float)VectorSignedToFloat(iVar9,(byte)(uVar19 >> 0x16) & 3);
    fVar34 = (float)VectorSignedToFloat((int)ABS((fVar34 * fVar33) / fVar35 - color_00.r) / 2,
                                        (byte)(uVar19 >> 0x16) & 3);
    if (pUVar5 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    fVar34 = fVar34 * 1.5;
    UIImage::AddObject(pUVar5,pUVar14,0,(void *)0x0);
    color_01 = UnityEngine.Color::get_black(auStack_a8 + 0x28,(void *)0x0);
    if (pUVar5 == (UIImage *)0x0) {
      color_01.r = (float)func_0x00bbf674();
      color_01.g = (float)extraout_var_15._0_4_;
      color_01.b = (float)extraout_var_15._4_4_;
      color_01.a = (float)extraout_var_15._8_4_;
    }
    uVar4 = 0;
    UIImage::SetColor(pUVar5,color_01,(void *)auStack_a8._40_4_);
    auStack_c8._4_4_ = (void *)0x0;
    auStack_c8._0_4_ = (void *)0x0;
    auVar24._0_4_ =
         func_0x00ae916c(auStack_c8,fVar34,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc),0,
                         pvStack_74,uVar4);
    auVar24._4_12_ = extraout_var_16;
    UVar20 = auVar24._0_8_;
    if (pUVar5 == (UIImage *)0x0) {
      auVar25._0_4_ = func_0x00bbf674();
      auVar25._4_12_ = extraout_var_17;
      UVar20 = auVar25._0_8_;
    }
    UIImage::SetSize(pUVar5,UVar20,(void *)auStack_c8._0_4_);
    auStack_a8._36_4_ = 0.0;
    auStack_a8[0x20] = false;
    auStack_a8[0x21] = false;
    auStack_a8[0x22] = false;
    auStack_a8[0x23] = 0;
    auStack_a8._28_4_ = 0.0;
    auStack_a8._24_4_ = (void *)0x0;
    value_05.m_XMin =
         (float)func_0x00ae90c0(auStack_a8 + 0x18,fVar34 * -0.5,
                                *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc) * 0.5,0,0,0);
    value_05.m_YMin = (float)extraout_var_18._0_4_;
    value_05.m_Width = (float)extraout_var_18._4_4_;
    value_05.m_Height = (float)extraout_var_18._8_4_;
    if (pUVar5 == (UIImage *)0x0) {
      value_05.m_XMin = (float)func_0x00bbf674();
      value_05.m_YMin = (float)extraout_var_19._0_4_;
      value_05.m_Width = (float)extraout_var_19._4_4_;
      value_05.m_Height = (float)extraout_var_19._8_4_;
    }
    UIImage::set_Rect(pUVar5,value_05,(void *)auStack_a8._24_4_);
    pUVar10 = __this->stateMgr;
    if (pUVar10 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar12 = pUVar10->m_UIPopupManager;
    if (pUVar12 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar12,(UIControl *)pUVar5,(void *)0x0);
    pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar5,(void *)0x0);
    if (pUVar5 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar5,pUVar14,0,(void *)0x0);
    color_02 = UnityEngine.Color::get_black(auStack_a8,(void *)0x0);
    if (pUVar5 == (UIImage *)0x0) {
      color_02.r = (float)func_0x00bbf674();
      color_02.g = (float)extraout_var_20._0_4_;
      color_02.b = (float)extraout_var_20._4_4_;
      color_02.a = (float)extraout_var_20._8_4_;
    }
    uVar4 = 0;
    UIImage::SetColor(pUVar5,color_02,(void *)auStack_a8._0_4_);
    auStack_e8._20_4_ = (void *)0x0;
    auStack_e8._16_4_ = (void *)0x0;
    auVar26._0_4_ =
         func_0x00ae916c(auStack_e8 + 0x10,fVar34,
                         *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc),0,auStack_a8._12_4_,
                         uVar4);
    auVar26._4_12_ = extraout_var_21;
    UVar20 = auVar26._0_8_;
    if (pUVar5 == (UIImage *)0x0) {
      auVar27._0_4_ = func_0x00bbf674();
      auVar27._4_12_ = extraout_var_22;
      UVar20 = auVar27._0_8_;
    }
    UIImage::SetSize(pUVar5,UVar20,(void *)auStack_e8._16_4_);
    color_00.r = fVar34 * 0.5 + *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
    fVar34 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc) * 0.5;
  }
  fStack_ac = 0.0;
  fStack_b0 = 0.0;
  pvStack_b4 = (void *)0x0;
  auStack_c8._16_4_ = (void *)0x0;
  value_07.m_XMin = (float)func_0x00ae90c0(auStack_c8 + 0x10,color_00.r,fVar34,0,0,0);
  value_07.m_YMin = (float)extraout_var_31._0_4_;
  value_07.m_Width = (float)extraout_var_31._4_4_;
  value_07.m_Height = (float)extraout_var_31._8_4_;
  if (pUVar5 == (UIImage *)0x0) {
    value_07.m_XMin = (float)func_0x00bbf674();
    value_07.m_YMin = (float)extraout_var_32._0_4_;
    value_07.m_Width = (float)extraout_var_32._4_4_;
    value_07.m_Height = (float)extraout_var_32._8_4_;
  }
  UIImage::set_Rect(pUVar5,value_07,(void *)auStack_c8._16_4_);
  pUVar10 = __this->stateMgr;
  if (pUVar10 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar12 = pUVar10->m_UIPopupManager;
  if (pUVar12 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar12,(UIControl *)pUVar5,(void *)0x0);
  return;
}
