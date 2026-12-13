// NavigationMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NavigationMenuUI__Create (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x433634

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationMenuUI::Create(NavigationMenuUI *__this,void *method)

{
  byte bVar1;
  undefined2 uVar2;
  UnityEngine_Color pressedColor;
  UnityEngine_Color pressedColor_00;
  UnityEngine_Color pressedColor_01;
  UnityEngine_Color pressedColor_02;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  UIImage *pUVar5;
  float fVar6;
  float fVar7;
  GameApp *pGVar8;
  UserState *__this_00;
  Rank *pRVar9;
  UITextButton *pUVar10;
  uint uVar11;
  void *pvVar12;
  int iVar13;
  FrUIText *pFVar14;
  NavigationMenuUI *__this_01;
  System_String *text;
  IAPUI *__this_02;
  int iVar15;
  void *method_00;
  code *pcVar16;
  void *pvVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  UIStateManager *stateMgr;
  undefined4 uVar20;
  undefined4 uVar21;
  UnitUI *pUVar22;
  undefined4 uVar23;
  bool bVar24;
  uint in_fpscr;
  uint uVar25;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector2 UVar26;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar28 [16];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect value_06;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect value_07;
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect value_08;
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect value_09;
  UnityEngine_Color color_01;
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_30 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect value_10;
  undefined1 extraout_var_32 [12];
  UnityEngine_Color color_02;
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_35 [12];
  undefined1 auVar32 [16];
  UnityEngine_Color color_03;
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_38 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_39 [12];
  UnityEngine_Rect value_11;
  undefined1 extraout_var_40 [12];
  UnityEngine_Color color_04;
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_43 [12];
  undefined1 auVar36 [16];
  undefined1 extraout_var_44 [12];
  UnityEngine_Rect value_12;
  undefined1 extraout_var_45 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float extraout_s7_04;
  float extraout_s7_05;
  float extraout_s7_06;
  float fVar37;
  float fVar38;
  undefined4 uVar39;
  undefined1 auStack_388 [20];
  float fStack_374;
  float fStack_370;
  float fStack_36c;
  undefined1 auStack_368 [20];
  void *pvStack_354;
  float fStack_350;
  UISpriteX *pUStack_34c;
  undefined1 auStack_348 [32];
  undefined1 auStack_328 [20];
  void *pvStack_314;
  float fStack_310;
  UISpriteX *pUStack_30c;
  undefined1 auStack_308 [20];
  void *pvStack_2f4;
  void *pvStack_2f0;
  FrFont *pFStack_2ec;
  undefined1 auStack_2e8 [20];
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  undefined1 auStack_2c8 [20];
  void *pvStack_2b4;
  float fStack_2b0;
  UISpriteX *pUStack_2ac;
  undefined1 auStack_2a8 [32];
  undefined1 auStack_288 [20];
  void *pvStack_274;
  float fStack_270;
  UISpriteX *pUStack_26c;
  undefined1 auStack_268 [20];
  void *pvStack_254;
  float fStack_250;
  float fStack_24c;
  undefined1 auStack_248 [28];
  float fStack_22c;
  undefined1 auStack_228 [20];
  void *pvStack_214;
  float fStack_210;
  float fStack_20c;
  undefined1 auStack_208 [20];
  void *pvStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  undefined1 auStack_1e8 [28];
  float fStack_1cc;
  void *pvStack_1c8;
  float fStack_1c4;
  undefined1 auStack_1c0 [20];
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  undefined1 auStack_1a0 [12];
  Frame *pFStack_194;
  Anim *pAStack_190;
  void *pvStack_18c;
  void *pvStack_188;
  int iStack_184;
  void *pvStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  void *pvStack_170;
  void *pvStack_16c;
  float fStack_168;
  UISpriteX *pUStack_164;
  void *pvStack_160;
  void *pvStack_15c;
  void *pvStack_158;
  FrUIText *pFStack_154;
  void *pvStack_150;
  void *pvStack_14c;
  void *pvStack_148;
  float fStack_144;
  void *pvStack_140;
  void *pvStack_13c;
  float fStack_138;
  UISpriteX *pUStack_134;
  void *pvStack_130;
  void *pvStack_12c;
  Anim *pAStack_128;
  FrUIText *pFStack_124;
  void *pvStack_120;
  void *pvStack_11c;
  void *pvStack_118;
  FrFont *pFStack_114;
  void *pvStack_110;
  void *pvStack_10c;
  void *pvStack_108;
  float fStack_104;
  void *pvStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  void *pvStack_f0;
  void *pvStack_ec;
  float fStack_e8;
  UISpriteX *pUStack_e4;
  void *pvStack_e0;
  void *pvStack_dc;
  void *pvStack_d8;
  FrUIText *pFStack_d4;
  void *pvStack_d0;
  void *pvStack_cc;
  void *pvStack_c8;
  float fStack_c4;
  void *pvStack_c0;
  void *pvStack_bc;
  float fStack_b8;
  UISpriteX *pUStack_b4;
  void *pvStack_b0;
  void *pvStack_ac;
  float fStack_a8;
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
  float fStack_78;
  float fStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  float fStack_68;
  float fStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  float fStack_54;
  void *pvStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if (cRam00e72e60 == '\0') {
    func_0x00b9583c(0x1c5e);
    cRam00e72e60 = '\x01';
  }
  uStack_44 = 0;
  uStack_48 = 0;
  uStack_4c = 0;
  fStack_54 = 0.0;
  pvStack_58 = (void *)0x0;
  pvStack_5c = (void *)0x0;
  fStack_64 = 0.0;
  fStack_68 = 0.0;
  pvStack_6c = (void *)0x0;
  fStack_74 = 0.0;
  fStack_78 = 0.0;
  pvStack_7c = (void *)0x0;
  fStack_84 = 0.0;
  pvStack_88 = (void *)0x0;
  pvStack_8c = (void *)0x0;
  fStack_94 = 0.0;
  pvStack_98 = (void *)0x0;
  pvStack_9c = (void *)0x0;
  fStack_a4 = 0.0;
  fStack_a8 = 0.0;
  pvStack_ac = (void *)0x0;
  pUStack_b4 = (UISpriteX *)0x0;
  fStack_b8 = 0.0;
  pvStack_bc = (void *)0x0;
  fStack_c4 = 0.0;
  pvStack_c8 = (void *)0x0;
  pvStack_cc = (void *)0x0;
  pFStack_d4 = (FrUIText *)0x0;
  pvStack_d8 = (void *)0x0;
  pvStack_dc = (void *)0x0;
  pUStack_e4 = (UISpriteX *)0x0;
  fStack_e8 = 0.0;
  pvStack_ec = (void *)0x0;
  fStack_f4 = 0.0;
  fStack_f8 = 0.0;
  fStack_fc = 0.0;
  fStack_104 = 0.0;
  pvStack_108 = (void *)0x0;
  pvStack_10c = (void *)0x0;
  pFStack_114 = (FrFont *)0x0;
  pvStack_118 = (void *)0x0;
  pvStack_11c = (void *)0x0;
  pFStack_124 = (FrUIText *)0x0;
  pAStack_128 = (Anim *)0x0;
  pvStack_12c = (void *)0x0;
  pUStack_134 = (UISpriteX *)0x0;
  fStack_138 = 0.0;
  pvStack_13c = (void *)0x0;
  fStack_144 = 0.0;
  pvStack_148 = (void *)0x0;
  pvStack_14c = (void *)0x0;
  pFStack_154 = (FrUIText *)0x0;
  pvStack_158 = (void *)0x0;
  pvStack_15c = (void *)0x0;
  pUStack_164 = (UISpriteX *)0x0;
  fStack_168 = 0.0;
  pvStack_16c = (void *)0x0;
  fStack_174 = 0.0;
  fStack_178 = 0.0;
  fStack_17c = 0.0;
  iStack_184 = 0;
  pvStack_188 = (void *)0x0;
  pvStack_18c = (void *)0x0;
  pvStack_50 = (void *)0x0;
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
  pvStack_140 = (void *)0x0;
  pvStack_150 = (void *)0x0;
  pvStack_160 = (void *)0x0;
  pvStack_170 = (void *)0x0;
  pvStack_180 = (void *)0x0;
  pAStack_190 = (Anim *)0x0;
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,_DAT_00e717a0,(void *)0x0);
  __this->m_state = 0;
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar17 = pRVar3->vUI;
  if (pvVar17 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar17 + 0xc) < 0xf) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  pUVar22 = *(UnitUI **)((int)pvVar17 + 0x48);
  if (pUVar22 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetFramePosition((UnitUI *)(auStack_1a0 + 8),(int)pUVar22,0,(void *)0x0);
  if (pUVar22 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetFrameSize((UnitUI *)auStack_1a0,(int)pUVar22,0,(void *)0x0);
  func_0x00ae90c0(&pvStack_50,auStack_1a0._8_4_,pFStack_194,auStack_1a0._0_4_,auStack_1a0._4_4_,0);
  __this->m_interval = 2;
  __this->m_count = 0;
  __this->m_time = 255.0;
  __this->m_bIncrease = false;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now((System_DateTime *)(auStack_1c0 + 0x10),(void *)0x0,(void *)0x0);
  *(undefined4 *)&(__this->m_beginTime).ticks._ticks = auStack_1c0._16_4_;
  *(float *)((int)&(__this->m_beginTime).ticks._ticks + 4) = fStack_1ac;
  (__this->m_beginTime).kind = (int)fStack_1a8;
  *(float *)&__this->field_0xd4 = fStack_1a4;
  pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this->shadowImg = pUVar5;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar5,pUVar22,1,0,(void *)0x0);
  pUVar5 = __this->shadowImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_1c0,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)auStack_1c0,pUVar5);
  }
  uVar4 = 0;
  pvVar17 = (void *)auStack_1c0._12_4_;
  UIImage::set_Rect(pUVar5,value,(void *)auStack_1c0._0_4_);
  pUVar5 = __this->shadowImg;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fStack_1c4 = 0.0;
  pvStack_1c8 = (void *)0x0;
  auVar27._0_4_ =
       func_0x00ae916c(&pvStack_1c8,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),
                       *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc),0,pvVar17,uVar4);
  auVar27._4_12_ = extraout_var_00;
  UVar26 = auVar27._0_8_;
  if (pUVar5 == (UIImage *)0x0) {
    auVar28._0_4_ = func_0x00bbf674();
    auVar28._4_12_ = extraout_var_01;
    UVar26 = auVar28._0_8_;
  }
  UIImage::SetSize(pUVar5,UVar26,pvStack_1c8);
  pUVar5 = __this->shadowImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar5,false,(void *)0x0);
  pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this->navigationMenuImg = pUVar5;
  if (((*(byte *)(_DAT_00e651f4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e651f4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar2 = **(undefined2 **)(_DAT_00e651f4 + 0x50);
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar5,pUVar22,0,(byte)uVar2,(byte)((ushort)uVar2 >> 8),(void *)0x0);
  pUVar5 = __this->navigationMenuImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_1e8 + 0x10),(void *)0x0);
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_02._0_4_;
    value_00.m_Width = (float)extraout_var_02._4_4_;
    value_00.m_Height = (float)extraout_var_02._8_4_;
  }
  else {
    value_00 = UIImage::GetObjectRect((UIImage *)(auStack_1e8 + 0x10),pUVar5);
  }
  uVar4 = 0;
  fVar6 = fStack_1cc;
  UIImage::set_Rect(pUVar5,value_00,(void *)auStack_1e8._16_4_);
  pUVar5 = __this->navigationMenuImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_1e8,pUVar5);
  pvStack_60 = (void *)auStack_1e8._0_4_;
  pvStack_5c = (void *)auStack_1e8._4_4_;
  pvStack_58 = (void *)auStack_1e8._8_4_;
  fStack_54 = (float)auStack_1e8._12_4_;
  fVar6 = (float)func_0x00ae9118(&pvStack_60,0,auStack_1e8._0_4_,auStack_1e8._4_4_,fVar6,uVar4);
  fVar7 = (float)func_0x00ae9118(&pvStack_50,0);
  (__this->navigationOffset).x = fVar6 - fVar7;
  pUVar5 = __this->navigationMenuImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_208 + 0x10),pUVar5);
  pvStack_70 = (void *)auStack_208._16_4_;
  pvStack_6c = pvStack_1f4;
  fStack_68 = fStack_1f0;
  fStack_64 = fStack_1ec;
  fVar6 = (float)func_0x00ae9138(&pvStack_70,0);
  fVar7 = (float)func_0x00ae9138(&pvStack_50,0);
  (__this->navigationOffset).y = fVar6 - fVar7;
  pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this->activeMenuImg = pUVar5;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar5,pUVar22,0,3,(void *)0x0);
  pUVar5 = __this->activeMenuImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_208,(void *)0x0);
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_03._0_4_;
    value_01.m_Width = (float)extraout_var_03._4_4_;
    value_01.m_Height = (float)extraout_var_03._8_4_;
  }
  else {
    value_01 = UIImage::GetObjectRect((UIImage *)auStack_208,pUVar5);
  }
  UIImage::set_Rect(pUVar5,value_01,(void *)auStack_208._0_4_);
  pUVar5 = __this->activeMenuImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Enable((UIControl *)pUVar5,true,(void *)0x0);
  pUVar5 = __this->activeMenuImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_228 + 0x10),pUVar5);
  pvStack_80 = (void *)auStack_228._16_4_;
  pvStack_7c = pvStack_214;
  fStack_78 = fStack_210;
  fStack_74 = fStack_20c;
  fVar6 = (float)func_0x00ae9118(&pvStack_80,0);
  fVar7 = (float)func_0x00ae9118(&pvStack_50,0);
  (__this->activeOffset).x = fVar6 - fVar7;
  pUVar5 = __this->activeMenuImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_228,pUVar5);
  pvStack_90 = (void *)auStack_228._0_4_;
  pvStack_8c = (void *)auStack_228._4_4_;
  pvStack_88 = (void *)auStack_228._8_4_;
  fStack_84 = (float)auStack_228._12_4_;
  fVar6 = (float)func_0x00ae9138(&pvStack_90,0);
  fVar7 = (float)func_0x00ae9138(&pvStack_50,0);
  (__this->activeOffset).y = fVar6 - fVar7;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetUserState(pGVar8,(void *)0x0);
  if (__this_00 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pRVar9 = UserState::GetRank(__this_00,(void *)0x0);
  if (pRVar9 == (Rank *)0x0) {
    func_0x00bbf674();
  }
  __this->m_rank = pRVar9->rankID;
  pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this->rankImg = pUVar5;
  bVar1 = __this->m_rank;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar5,pUVar22,0,bVar1 + 0x15,(void *)0x0);
  pUVar5 = __this->rankImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_248 + 0x10),(void *)0x0);
    value_02.m_XMin = (float)func_0x00bbf674();
    value_02.m_YMin = (float)extraout_var_04._0_4_;
    value_02.m_Width = (float)extraout_var_04._4_4_;
    value_02.m_Height = (float)extraout_var_04._8_4_;
  }
  else {
    value_02 = UIImage::GetObjectRect((UIImage *)(auStack_248 + 0x10),pUVar5);
  }
  uVar4 = 0;
  UIImage::set_Rect(pUVar5,value_02,(void *)auStack_248._16_4_);
  pUVar5 = __this->rankImg;
  fVar6 = fStack_22c;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
    fVar6 = fStack_22c;
  }
  UIImage::get_Rect((UIImage *)auStack_248,pUVar5);
  pvStack_a0 = (void *)auStack_248._0_4_;
  pvStack_9c = (void *)auStack_248._4_4_;
  pvStack_98 = (void *)auStack_248._8_4_;
  fStack_94 = (float)auStack_248._12_4_;
  fVar6 = (float)func_0x00ae9118(&pvStack_a0,0,auStack_248._0_4_,auStack_248._4_4_,fVar6,uVar4);
  fVar7 = (float)func_0x00ae9118(&pvStack_50,0);
  (__this->rankOffset).x = fVar6 - fVar7;
  pUVar5 = __this->rankImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_268 + 0x10),pUVar5);
  pvStack_b0 = (void *)auStack_268._16_4_;
  pvStack_ac = pvStack_254;
  fStack_a8 = fStack_250;
  fStack_a4 = fStack_24c;
  fVar6 = (float)func_0x00ae9138(&pvStack_b0,0);
  fVar7 = (float)func_0x00ae9138(&pvStack_50,0);
  (__this->rankOffset).y = fVar6 - fVar7;
  pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this->IAPImg = pUVar5;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar5,pUVar22,0,4,(void *)0x0);
  pUVar5 = __this->IAPImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_268,(void *)0x0);
    value_03.m_XMin = (float)func_0x00bbf674();
    value_03.m_YMin = (float)extraout_var_05._0_4_;
    value_03.m_Width = (float)extraout_var_05._4_4_;
    value_03.m_Height = (float)extraout_var_05._8_4_;
  }
  else {
    value_03 = UIImage::GetObjectRect((UIImage *)auStack_268,pUVar5);
  }
  UIImage::set_Rect(pUVar5,value_03,(void *)auStack_268._0_4_);
  pUVar5 = __this->IAPImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Enable((UIControl *)pUVar5,true,(void *)0x0);
  pUVar5 = __this->IAPImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_288 + 0x10),pUVar5);
  pvStack_c0 = (void *)auStack_288._16_4_;
  pvStack_bc = pvStack_274;
  fStack_b8 = fStack_270;
  pUStack_b4 = pUStack_26c;
  fVar6 = (float)func_0x00ae9118(&pvStack_c0,0);
  fVar7 = (float)func_0x00ae9118(&pvStack_50,0);
  (__this->IAPOffset).x = fVar6 - fVar7;
  pUVar5 = __this->IAPImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_288,pUVar5);
  pvStack_d0 = (void *)auStack_288._0_4_;
  pvStack_cc = (void *)auStack_288._4_4_;
  pvStack_c8 = (void *)auStack_288._8_4_;
  fStack_c4 = (float)auStack_288._12_4_;
  fVar6 = (float)func_0x00ae9138(&pvStack_d0,0);
  fVar7 = (float)func_0x00ae9138(&pvStack_50,0);
  (__this->IAPOffset).y = fVar6 - fVar7;
  pUVar10 = (UITextButton *)func_0x00bcd2dc(_DAT_00e651cc);
  UITextButton::_ctor(pUVar10,(void *)0x0);
  __this->optionTxtBtn = pUVar10;
  uVar4 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar17 = (void *)func_0x00bd28a4(uVar4,2);
  if (pvVar17 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar11 = *(uint *)((int)pvVar17 + 0xc);
  if (uVar11 == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
    uVar11 = *(uint *)((int)pvVar17 + 0xc);
  }
  *(undefined1 *)((int)pvVar17 + 0x10) = 6;
  if (uVar11 < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(undefined1 *)((int)pvVar17 + 0x11) = 8;
  uVar4 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar12 = (void *)func_0x00bd28a4(uVar4,2);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar11 = *(uint *)((int)pvVar12 + 0xc);
  if (uVar11 == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
    uVar11 = *(uint *)((int)pvVar12 + 0xc);
  }
  *(undefined1 *)((int)pvVar12 + 0x10) = 5;
  if (uVar11 < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(undefined1 *)((int)pvVar12 + 0x11) = 7;
  pUVar10 = __this->optionTxtBtn;
  if (pUVar10 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,pUVar22,0,pvVar17,(void *)0x0);
  pUVar10 = __this->optionTxtBtn;
  if (pUVar10 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,1,pUVar22,0,pvVar12,(void *)0x0);
  pUVar10 = __this->optionTxtBtn;
  if (pUVar10 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  value_04 = UIButtonBase::GetObjectRect
                       ((UIButtonBase *)(auStack_2a8 + 0x10),(int)pUVar10,(void *)0x0);
  if (pUVar10 == (UITextButton *)0x0) {
    value_04.m_XMin = (float)func_0x00bbf674();
    value_04.m_YMin = (float)extraout_var_06._0_4_;
    value_04.m_Width = (float)extraout_var_06._4_4_;
    value_04.m_Height = (float)extraout_var_06._8_4_;
  }
  UITextButton::set_Rect(pUVar10,value_04,(void *)auStack_2a8._16_4_);
  pUVar10 = __this->optionTxtBtn;
  pvVar17 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  if (pUVar10 == (UITextButton *)0x0) {
    value_04.m_XMin = (float)func_0x00bbf674();
    value_04.m_YMin = (float)extraout_var_07._0_4_;
    value_04.m_Width = (float)extraout_var_07._4_4_;
    value_04.m_Height = (float)extraout_var_07._8_4_;
  }
  UITextButton::SetText(pUVar10,_DAT_00e70fd8,_DAT_00e717a4,(UnityEngine_Color)value_04,pvVar17);
  pUVar10 = __this->optionTxtBtn;
  if (pUVar10 == (UITextButton *)0x0) {
    value_04.m_XMin = (float)func_0x00bbf674();
    value_04.m_YMin = (float)extraout_var_08._0_4_;
    value_04.m_Width = (float)extraout_var_08._4_4_;
    value_04.m_Height = (float)extraout_var_08._8_4_;
  }
  UITextButton::SetTextOffset(pUVar10,value_04.m_XMin,value_04.m_YMin,(void *)0x0);
  pUVar10 = __this->optionTxtBtn;
  iVar13 = *(int *)(_DAT_00e64fdc + 0x50);
  pvVar17 = *(void **)(iVar13 + 0xf4);
  uVar20 = *(undefined4 *)(iVar13 + 0xf8);
  uVar23 = *(undefined4 *)(iVar13 + 0xfc);
  uVar18 = *(undefined4 *)(iVar13 + 0x100);
  uVar4 = extraout_s4;
  uVar19 = extraout_s5;
  uVar21 = extraout_s6;
  fVar6 = extraout_s7;
  if (pUVar10 == (UITextButton *)0x0) {
    value_04.m_XMin = (float)func_0x00bbf674();
    value_04.m_YMin = (float)extraout_var_09._0_4_;
    value_04.m_Width = (float)extraout_var_09._4_4_;
    value_04.m_Height = (float)extraout_var_09._8_4_;
    uVar4 = extraout_s4_00;
    uVar19 = extraout_s5_00;
    uVar21 = extraout_s6_00;
    fVar6 = extraout_s7_00;
  }
  uVar39 = 0;
  pressedColor.g = (float)uVar19;
  pressedColor.r = (float)uVar4;
  pressedColor.b = (float)uVar21;
  pressedColor.a = fVar6;
  uVar4 = uVar18;
  UITextButton::SetTextColor(pUVar10,(UnityEngine_Color)value_04,pressedColor,pvVar17);
  pUVar10 = __this->optionTxtBtn;
  if (pUVar10 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UITextButton::get_Rect((UITextButton *)auStack_2a8,pUVar10);
  pvStack_e0 = (void *)auStack_2a8._0_4_;
  pvStack_dc = (void *)auStack_2a8._4_4_;
  pvStack_d8 = (void *)auStack_2a8._8_4_;
  pFStack_d4 = (FrUIText *)auStack_2a8._12_4_;
  fVar6 = (float)func_0x00ae9118(&pvStack_e0,0,auStack_2a8._0_4_,auStack_2a8._4_4_,uVar18,pvVar17,
                                 uVar20,uVar23,uVar4,uVar39);
  fVar7 = (float)func_0x00ae9118(&pvStack_50,0);
  (__this->optionOffset).x = fVar6 - fVar7;
  pUVar10 = __this->optionTxtBtn;
  if (pUVar10 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UITextButton::get_Rect((UITextButton *)(auStack_2c8 + 0x10),pUVar10);
  pvStack_f0 = (void *)auStack_2c8._16_4_;
  pvStack_ec = pvStack_2b4;
  fStack_e8 = fStack_2b0;
  pUStack_e4 = pUStack_2ac;
  fVar6 = (float)func_0x00ae9138(&pvStack_f0,0);
  fVar7 = (float)func_0x00ae9138(&pvStack_50,0);
  (__this->optionOffset).y = fVar6 - fVar7;
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  GameApp::GetUserState(pGVar8,(void *)0x0);
  pUVar10 = (UITextButton *)func_0x00bcd2dc(_DAT_00e651cc);
  UITextButton::_ctor(pUVar10,(void *)0x0);
  __this->roleNameBtn = pUVar10;
  if (pUVar10 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,pUVar22,0,0x24,(void *)0x0);
  pUVar10 = __this->roleNameBtn;
  if (pUVar10 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,1,pUVar22,0,0x23,(void *)0x0);
  pUVar10 = __this->roleNameBtn;
  if (pUVar10 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  value_05 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_2c8,(int)pUVar10,(void *)0x0);
  if (pUVar10 == (UITextButton *)0x0) {
    value_05.m_XMin = (float)func_0x00bbf674();
    value_05.m_YMin = (float)extraout_var_10._0_4_;
    value_05.m_Width = (float)extraout_var_10._4_4_;
    value_05.m_Height = (float)extraout_var_10._8_4_;
  }
  uVar4 = 0;
  UITextButton::set_Rect(pUVar10,value_05,(void *)auStack_2c8._0_4_);
  pUVar10 = __this->roleNameBtn;
  pvVar17 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  fVar6 = (float)auStack_2c8._12_4_;
  if (pUVar10 == (UITextButton *)0x0) {
    func_0x00bbf674();
    fVar6 = (float)auStack_2c8._12_4_;
  }
  UITextButton::get_Rect((UITextButton *)(auStack_2e8 + 0x10),pUVar10);
  pvStack_100 = (void *)auStack_2e8._16_4_;
  fStack_fc = fStack_2d4;
  fStack_f8 = fStack_2d0;
  fStack_f4 = fStack_2cc;
  color.r = (float)func_0x00ae9298(&pvStack_100,0,auStack_2e8._16_4_,fStack_2d4,fVar6,uVar4);
  color.g = (float)extraout_var_11._0_4_;
  color.b = (float)extraout_var_11._4_4_;
  color.a = (float)extraout_var_11._8_4_;
  fVar6 = extraout_s4_01;
  if (pUVar10 == (UITextButton *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_12._0_4_;
    color.b = (float)extraout_var_12._4_4_;
    color.a = (float)extraout_var_12._8_4_;
    fVar6 = extraout_s4_02;
  }
  UITextButton::SetText(pUVar10,_DAT_00e71008,_DAT_00e717a8,color,fVar6,pvVar17);
  pUVar10 = __this->roleNameBtn;
  if (pUVar10 == (UITextButton *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_13._0_4_;
    color.b = (float)extraout_var_13._4_4_;
    color.a = (float)extraout_var_13._8_4_;
  }
  UITextButton::SetTextOffset(pUVar10,color.r,color.g,(void *)0x0);
  pUVar10 = __this->roleNameBtn;
  iVar13 = *(int *)(_DAT_00e64fdc + 0x50);
  pvVar17 = *(void **)(iVar13 + 0xf4);
  uVar20 = *(undefined4 *)(iVar13 + 0xf8);
  uVar23 = *(undefined4 *)(iVar13 + 0xfc);
  uVar18 = *(undefined4 *)(iVar13 + 0x100);
  uVar4 = extraout_s4_03;
  uVar19 = extraout_s5_01;
  uVar21 = extraout_s6_01;
  fVar6 = extraout_s7_01;
  if (pUVar10 == (UITextButton *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_14._0_4_;
    color.b = (float)extraout_var_14._4_4_;
    color.a = (float)extraout_var_14._8_4_;
    uVar4 = extraout_s4_04;
    uVar19 = extraout_s5_02;
    uVar21 = extraout_s6_02;
    fVar6 = extraout_s7_02;
  }
  uVar39 = 0;
  pressedColor_00.g = (float)uVar19;
  pressedColor_00.r = (float)uVar4;
  pressedColor_00.b = (float)uVar21;
  pressedColor_00.a = fVar6;
  uVar4 = uVar18;
  UITextButton::SetTextColor(pUVar10,color,pressedColor_00,pvVar17);
  pUVar10 = __this->roleNameBtn;
  if (pUVar10 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UITextButton::get_Rect((UITextButton *)auStack_2e8,pUVar10);
  pvStack_110 = (void *)auStack_2e8._0_4_;
  pvStack_10c = (void *)auStack_2e8._4_4_;
  pvStack_108 = (void *)auStack_2e8._8_4_;
  fStack_104 = (float)auStack_2e8._12_4_;
  fVar6 = (float)func_0x00ae9118(&pvStack_110,0,auStack_2e8._0_4_,auStack_2e8._4_4_,uVar18,pvVar17,
                                 uVar20,uVar23,uVar4,uVar39);
  fVar7 = (float)func_0x00ae9118(&pvStack_50,0);
  (__this->changenameOffset).x = fVar6 - fVar7;
  pUVar10 = __this->roleNameBtn;
  if (pUVar10 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UITextButton::get_Rect((UITextButton *)(auStack_308 + 0x10),pUVar10);
  pvStack_120 = (void *)auStack_308._16_4_;
  pvStack_11c = pvStack_2f4;
  pvStack_118 = pvStack_2f0;
  pFStack_114 = pFStack_2ec;
  fVar6 = (float)func_0x00ae9138(&pvStack_120,0);
  fVar7 = (float)func_0x00ae9138(&pvStack_50,0);
  (__this->changenameOffset).y = fVar6 - fVar7;
  pFVar14 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  FrUIText::_ctor(pFVar14,(void *)0x0);
  __this->roleNameTxt = pFVar14;
  if (pUVar22 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_308,(int)pUVar22,0,0,(void *)0x25);
  pvStack_130 = (void *)auStack_308._0_4_;
  pvStack_12c = (void *)auStack_308._4_4_;
  pAStack_128 = (Anim *)auStack_308._8_4_;
  pFStack_124 = (FrUIText *)auStack_308._12_4_;
  pFVar14 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  value_06.m_YMin = (float)extraout_var_15._0_4_;
  value_06.m_Width = (float)extraout_var_15._4_4_;
  value_06.m_Height = (float)extraout_var_15._8_4_;
  value_06.m_XMin = extraout_s0;
  FrUIText::_ctor(pFVar14,(void *)0x0);
  pvVar17 = pvStack_130;
  __this->roleNameTxt = pFVar14;
  if (pFVar14 == (FrUIText *)0x0) {
    value_06.m_XMin = (float)func_0x00bbf674();
    value_06.m_YMin = (float)extraout_var_16._0_4_;
    value_06.m_Width = (float)extraout_var_16._4_4_;
    value_06.m_Height = (float)extraout_var_16._8_4_;
  }
  FrUIText::set_Rect(pFVar14,value_06,pvVar17);
  pFVar14 = __this->roleNameTxt;
  text = UpdateRoleName(__this_01,method_00);
  iVar13 = *(int *)(_DAT_00e64fdc + 0x50);
  pvVar17 = *(void **)(iVar13 + 0x144);
  uVar19 = *(undefined4 *)(iVar13 + 0x148);
  uVar21 = *(undefined4 *)(iVar13 + 0x14c);
  uVar18 = *(undefined4 *)(iVar13 + 0x150);
  uVar4 = func_0x00ae9298(&pvStack_130,0);
  color_00.g = (float)extraout_var_17._0_4_;
  color_00.b = (float)extraout_var_17._4_4_;
  color_00.a = (float)extraout_var_17._8_4_;
  color_00.r = extraout_s0_00;
  fVar6 = extraout_s4_05;
  if (pFVar14 == (FrUIText *)0x0) {
    color_00.r = (float)func_0x00bbf674();
    color_00.g = (float)extraout_var_18._0_4_;
    color_00.b = (float)extraout_var_18._4_4_;
    color_00.a = (float)extraout_var_18._8_4_;
    fVar6 = extraout_s4_06;
  }
  uVar20 = 0;
  FrUIText::Set(pFVar14,_DAT_00e71008,text,color_00,fVar6,pvVar17);
  pFVar14 = __this->roleNameTxt;
  if (pFVar14 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  FrUIText::get_Rect((FrUIText *)(auStack_328 + 0x10),pFVar14);
  pvStack_140 = (void *)auStack_328._16_4_;
  pvStack_13c = pvStack_314;
  fStack_138 = fStack_310;
  pUStack_134 = pUStack_30c;
  fVar6 = (float)func_0x00ae9118(&pvStack_140,0,auStack_328._16_4_,pvStack_314,uVar19,uVar21,uVar18,
                                 uVar4,uVar20);
  fVar7 = (float)func_0x00ae9118(&pvStack_50,0);
  (__this->rolenameOffset).x = fVar6 - fVar7;
  pFVar14 = __this->roleNameTxt;
  if (pFVar14 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  FrUIText::get_Rect((FrUIText *)auStack_328,pFVar14);
  pvStack_150 = (void *)auStack_328._0_4_;
  pvStack_14c = (void *)auStack_328._4_4_;
  pvStack_148 = (void *)auStack_328._8_4_;
  fStack_144 = (float)auStack_328._12_4_;
  fVar6 = (float)func_0x00ae9138(&pvStack_150,0);
  fVar7 = (float)func_0x00ae9138(&pvStack_50,0);
  (__this->rolenameOffset).y = fVar6 - fVar7;
  pUVar10 = (UITextButton *)func_0x00bcd2dc(_DAT_00e651cc);
  UITextButton::_ctor(pUVar10,(void *)0x0);
  __this->customizeTxtBtn = pUVar10;
  uVar4 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar17 = (void *)func_0x00bd28a4(uVar4,2);
  if (pvVar17 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar11 = *(uint *)((int)pvVar17 + 0xc);
  if (uVar11 == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
    uVar11 = *(uint *)((int)pvVar17 + 0xc);
  }
  *(undefined1 *)((int)pvVar17 + 0x10) = 0x12;
  if (uVar11 < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(undefined1 *)((int)pvVar17 + 0x11) = 0x14;
  uVar4 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar12 = (void *)func_0x00bd28a4(uVar4,2);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar11 = *(uint *)((int)pvVar12 + 0xc);
  if (uVar11 == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
    uVar11 = *(uint *)((int)pvVar12 + 0xc);
  }
  *(undefined1 *)((int)pvVar12 + 0x10) = 0x11;
  if (uVar11 < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(undefined1 *)((int)pvVar12 + 0x11) = 0x13;
  pUVar10 = __this->customizeTxtBtn;
  if (pUVar10 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,pUVar22,0,pvVar17,(void *)0x0);
  pUVar10 = __this->customizeTxtBtn;
  if (pUVar10 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,1,pUVar22,0,pvVar12,(void *)0x0);
  pUVar10 = __this->customizeTxtBtn;
  if (pUVar10 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  value_07 = UIButtonBase::GetObjectRect
                       ((UIButtonBase *)(auStack_348 + 0x10),(int)pUVar10,(void *)0x0);
  if (pUVar10 == (UITextButton *)0x0) {
    value_07.m_XMin = (float)func_0x00bbf674();
    value_07.m_YMin = (float)extraout_var_19._0_4_;
    value_07.m_Width = (float)extraout_var_19._4_4_;
    value_07.m_Height = (float)extraout_var_19._8_4_;
  }
  UITextButton::set_Rect(pUVar10,value_07,(void *)auStack_348._16_4_);
  pUVar10 = __this->customizeTxtBtn;
  pvVar17 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  if (pUVar10 == (UITextButton *)0x0) {
    value_07.m_XMin = (float)func_0x00bbf674();
    value_07.m_YMin = (float)extraout_var_20._0_4_;
    value_07.m_Width = (float)extraout_var_20._4_4_;
    value_07.m_Height = (float)extraout_var_20._8_4_;
  }
  UITextButton::SetText(pUVar10,_DAT_00e70fd8,_DAT_00e70ff8,(UnityEngine_Color)value_07,pvVar17);
  pUVar10 = __this->customizeTxtBtn;
  if (pUVar10 == (UITextButton *)0x0) {
    value_07.m_XMin = (float)func_0x00bbf674();
    value_07.m_YMin = (float)extraout_var_21._0_4_;
    value_07.m_Width = (float)extraout_var_21._4_4_;
    value_07.m_Height = (float)extraout_var_21._8_4_;
  }
  UITextButton::SetTextOffset(pUVar10,value_07.m_XMin,value_07.m_YMin,(void *)0x0);
  pUVar10 = __this->customizeTxtBtn;
  iVar13 = *(int *)(_DAT_00e64fdc + 0x50);
  pvVar17 = *(void **)(iVar13 + 0xf4);
  uVar20 = *(undefined4 *)(iVar13 + 0xf8);
  uVar23 = *(undefined4 *)(iVar13 + 0xfc);
  uVar18 = *(undefined4 *)(iVar13 + 0x100);
  uVar4 = extraout_s4_07;
  uVar19 = extraout_s5_03;
  uVar21 = extraout_s6_03;
  fVar6 = extraout_s7_03;
  if (pUVar10 == (UITextButton *)0x0) {
    value_07.m_XMin = (float)func_0x00bbf674();
    value_07.m_YMin = (float)extraout_var_22._0_4_;
    value_07.m_Width = (float)extraout_var_22._4_4_;
    value_07.m_Height = (float)extraout_var_22._8_4_;
    uVar4 = extraout_s4_08;
    uVar19 = extraout_s5_04;
    uVar21 = extraout_s6_04;
    fVar6 = extraout_s7_04;
  }
  uVar39 = 0;
  pressedColor_01.g = (float)uVar19;
  pressedColor_01.r = (float)uVar4;
  pressedColor_01.b = (float)uVar21;
  pressedColor_01.a = fVar6;
  uVar4 = uVar18;
  UITextButton::SetTextColor(pUVar10,(UnityEngine_Color)value_07,pressedColor_01,pvVar17);
  pUVar10 = __this->customizeTxtBtn;
  if (pUVar10 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UITextButton::get_Rect((UITextButton *)auStack_348,pUVar10);
  pvStack_160 = (void *)auStack_348._0_4_;
  pvStack_15c = (void *)auStack_348._4_4_;
  pvStack_158 = (void *)auStack_348._8_4_;
  pFStack_154 = (FrUIText *)auStack_348._12_4_;
  fVar6 = (float)func_0x00ae9118(&pvStack_160,0,auStack_348._0_4_,auStack_348._4_4_,uVar18,pvVar17,
                                 uVar20,uVar23,uVar4,uVar39);
  fVar7 = (float)func_0x00ae9118(&pvStack_50,0);
  (__this->customizeOffset).x = fVar6 - fVar7;
  pUVar10 = __this->customizeTxtBtn;
  if (pUVar10 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UITextButton::get_Rect((UITextButton *)(auStack_368 + 0x10),pUVar10);
  pvStack_170 = (void *)auStack_368._16_4_;
  pvStack_16c = pvStack_354;
  fStack_168 = fStack_350;
  pUStack_164 = pUStack_34c;
  fVar6 = (float)func_0x00ae9138(&pvStack_170,0);
  fVar7 = (float)func_0x00ae9138(&pvStack_50,0);
  (__this->customizeOffset).y = fVar6 - fVar7;
  pUVar10 = (UITextButton *)func_0x00bcd2dc(_DAT_00e651cc);
  UITextButton::_ctor(pUVar10,(void *)0x0);
  __this->shopTxtBtn = pUVar10;
  uVar4 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar17 = (void *)func_0x00bd28a4(uVar4,2);
  if (pvVar17 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar11 = *(uint *)((int)pvVar17 + 0xc);
  if (uVar11 == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
    uVar11 = *(uint *)((int)pvVar17 + 0xc);
  }
  *(undefined1 *)((int)pvVar17 + 0x10) = 0xe;
  if (uVar11 < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(undefined1 *)((int)pvVar17 + 0x11) = 0x10;
  uVar4 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar12 = (void *)func_0x00bd28a4(uVar4,2);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar11 = *(uint *)((int)pvVar12 + 0xc);
  if (uVar11 == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
    uVar11 = *(uint *)((int)pvVar12 + 0xc);
  }
  *(undefined1 *)((int)pvVar12 + 0x10) = 0xd;
  if (uVar11 < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(undefined1 *)((int)pvVar12 + 0x11) = 0xf;
  pUVar10 = __this->shopTxtBtn;
  if (pUVar10 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,pUVar22,0,pvVar17,(void *)0x0);
  pUVar10 = __this->shopTxtBtn;
  if (pUVar10 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,1,pUVar22,0,pvVar12,(void *)0x0);
  pUVar10 = __this->shopTxtBtn;
  if (pUVar10 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  value_08 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_368,(int)pUVar10,(void *)0x0);
  if (pUVar10 == (UITextButton *)0x0) {
    value_08.m_XMin = (float)func_0x00bbf674();
    value_08.m_YMin = (float)extraout_var_23._0_4_;
    value_08.m_Width = (float)extraout_var_23._4_4_;
    value_08.m_Height = (float)extraout_var_23._8_4_;
  }
  UITextButton::set_Rect(pUVar10,value_08,(void *)auStack_368._0_4_);
  pUVar10 = __this->shopTxtBtn;
  pvVar17 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  if (pUVar10 == (UITextButton *)0x0) {
    value_08.m_XMin = (float)func_0x00bbf674();
    value_08.m_YMin = (float)extraout_var_24._0_4_;
    value_08.m_Width = (float)extraout_var_24._4_4_;
    value_08.m_Height = (float)extraout_var_24._8_4_;
  }
  UITextButton::SetText(pUVar10,_DAT_00e70fd8,_DAT_00e717ac,(UnityEngine_Color)value_08,pvVar17);
  pUVar10 = __this->shopTxtBtn;
  if (pUVar10 == (UITextButton *)0x0) {
    value_08.m_XMin = (float)func_0x00bbf674();
    value_08.m_YMin = (float)extraout_var_25._0_4_;
    value_08.m_Width = (float)extraout_var_25._4_4_;
    value_08.m_Height = (float)extraout_var_25._8_4_;
  }
  UITextButton::SetTextOffset(pUVar10,value_08.m_XMin,value_08.m_YMin,(void *)0x0);
  pUVar10 = __this->shopTxtBtn;
  iVar13 = *(int *)(_DAT_00e64fdc + 0x50);
  pvVar17 = *(void **)(iVar13 + 0xf4);
  uVar20 = *(undefined4 *)(iVar13 + 0xf8);
  uVar23 = *(undefined4 *)(iVar13 + 0xfc);
  uVar18 = *(undefined4 *)(iVar13 + 0x100);
  uVar4 = extraout_s4_09;
  uVar19 = extraout_s5_05;
  uVar21 = extraout_s6_05;
  fVar6 = extraout_s7_05;
  if (pUVar10 == (UITextButton *)0x0) {
    value_08.m_XMin = (float)func_0x00bbf674();
    value_08.m_YMin = (float)extraout_var_26._0_4_;
    value_08.m_Width = (float)extraout_var_26._4_4_;
    value_08.m_Height = (float)extraout_var_26._8_4_;
    uVar4 = extraout_s4_10;
    uVar19 = extraout_s5_06;
    uVar21 = extraout_s6_06;
    fVar6 = extraout_s7_06;
  }
  uVar39 = 0;
  pressedColor_02.g = (float)uVar19;
  pressedColor_02.r = (float)uVar4;
  pressedColor_02.b = (float)uVar21;
  pressedColor_02.a = fVar6;
  uVar4 = uVar18;
  UITextButton::SetTextColor(pUVar10,(UnityEngine_Color)value_08,pressedColor_02,pvVar17);
  pUVar10 = __this->shopTxtBtn;
  if (pUVar10 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UITextButton::get_Rect((UITextButton *)(auStack_388 + 0x10),pUVar10);
  pvStack_180 = (void *)auStack_388._16_4_;
  fStack_17c = fStack_374;
  fStack_178 = fStack_370;
  fStack_174 = fStack_36c;
  fVar6 = (float)func_0x00ae9118(&pvStack_180,0,auStack_388._16_4_,fStack_374,uVar18,pvVar17,uVar20,
                                 uVar23,uVar4,uVar39);
  fVar7 = (float)func_0x00ae9118(&pvStack_50,0);
  (__this->shopOffset).x = fVar6 - fVar7;
  pUVar10 = __this->shopTxtBtn;
  if (pUVar10 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UITextButton::get_Rect((UITextButton *)auStack_388,pUVar10);
  pAStack_190 = (Anim *)auStack_388._0_4_;
  pvStack_18c = (void *)auStack_388._4_4_;
  pvStack_188 = (void *)auStack_388._8_4_;
  iStack_184 = auStack_388._12_4_;
  fVar6 = (float)func_0x00ae9138(&pAStack_190,0);
  fVar7 = (float)func_0x00ae9138(&pvStack_50,0);
  (__this->shopOffset).y = fVar6 - fVar7;
  (**(code **)((int)__this->klass + 300))
            (__this,__this->shadowImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->navigationMenuImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->activeMenuImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->rankImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->optionTxtBtn,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->roleNameBtn,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->roleNameTxt,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->customizeTxtBtn,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->shopTxtBtn,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->IAPImg,*(undefined4 *)((int)__this->klass + 0x130));
  stateMgr = __this->stateMgr;
  __this_02 = (IAPUI *)func_0x00bcd2dc(_DAT_00e651fc);
  IAPUI::_ctor(__this_02,stateMgr,(void *)0x0);
  __this->iapUI = __this_02;
  value_09.m_XMin =
       (float)(**(code **)((int)__this->klass + 300))
                        (__this,__this_02,*(undefined4 *)((int)__this->klass + 0x130));
  value_09.m_YMin = (float)extraout_var_27._0_4_;
  value_09.m_Width = (float)extraout_var_27._4_4_;
  value_09.m_Height = (float)extraout_var_27._8_4_;
  set_Rect(__this,value_09,pvStack_50);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar17 = pRVar3->vUI;
  if (pvVar17 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar17 + 0xc) < 0x17) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  pUVar22 = *(UnitUI **)((int)pvVar17 + 0x68);
  iVar13 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar15 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar6 = (float)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
  fVar7 = (float)VectorSignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
  fVar6 = fVar6 / fVar7 -
          *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) /
          *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  uVar11 = in_fpscr & 0xfffffff | (uint)(fVar6 < 0.0) << 0x1f | (uint)(fVar6 == 0.0) << 0x1e;
  uVar25 = uVar11 | (uint)NAN(fVar6) << 0x1c;
  bVar1 = (byte)(uVar11 >> 0x18);
  bVar24 = (bool)(bVar1 >> 7);
  if ((bool)(bVar1 >> 6 & 1) || bVar24 != (bool)((byte)(uVar25 >> 0x1c) & 1)) {
    if (!bVar24) goto LAB_004457dc;
    iVar13 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar37 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
    fVar38 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    iVar15 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar5,(void *)0x0);
    fVar6 = (float)VectorSignedToFloat(iVar13,(byte)(uVar25 >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat(iVar15,(byte)(uVar25 >> 0x16) & 3);
    fVar6 = (float)VectorSignedToFloat((int)ABS((fVar6 * fVar38) / fVar37 - fVar7) / 2,
                                       (byte)(uVar25 >> 0x16) & 3);
    __this->ipadImg = pUVar5;
    if (pUVar5 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    fVar6 = fVar6 * 1.5;
    UIImage::AddObject(pUVar5,pUVar22,0,(void *)0x0);
    pUVar5 = __this->ipadImg;
    color_03 = UnityEngine.Color::get_black(auStack_1c0 + 0x10,(void *)0x0);
    if (pUVar5 == (UIImage *)0x0) {
      color_03.r = (float)func_0x00bbf674();
      color_03.g = (float)extraout_var_36._0_4_;
      color_03.b = (float)extraout_var_36._4_4_;
      color_03.a = (float)extraout_var_36._8_4_;
    }
    uVar4 = 0;
    UIImage::SetColor(pUVar5,color_03,(void *)auStack_1c0._16_4_);
    pUVar5 = __this->ipadImg;
    pvStack_1f4 = (void *)0x0;
    auStack_208._16_4_ = (void *)0x0;
    auVar33._0_4_ =
         func_0x00ae916c(auStack_208 + 0x10,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),
                         fVar6,0,fStack_1a4,uVar4);
    auVar33._4_12_ = extraout_var_37;
    UVar26 = auVar33._0_8_;
    if (pUVar5 == (UIImage *)0x0) {
      auVar34._0_4_ = func_0x00bbf674();
      auVar34._4_12_ = extraout_var_38;
      UVar26 = auVar34._0_8_;
    }
    UIImage::SetSize(pUVar5,UVar26,(void *)auStack_208._16_4_);
    pUVar5 = __this->ipadImg;
    auStack_1c0._12_4_ = (void *)0x0;
    auStack_1c0._8_4_ = (void *)0x0;
    auStack_1c0._4_4_ = (void *)0x0;
    auStack_1c0._0_4_ = (void *)0x0;
    value_11.m_XMin =
         (float)func_0x00ae90c0(auStack_1c0,*(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) * 0.5,
                                fVar6 * -0.5,0,0,0);
    value_11.m_YMin = (float)extraout_var_39._0_4_;
    value_11.m_Width = (float)extraout_var_39._4_4_;
    value_11.m_Height = (float)extraout_var_39._8_4_;
    if (pUVar5 == (UIImage *)0x0) {
      value_11.m_XMin = (float)func_0x00bbf674();
      value_11.m_YMin = (float)extraout_var_40._0_4_;
      value_11.m_Width = (float)extraout_var_40._4_4_;
      value_11.m_Height = (float)extraout_var_40._8_4_;
    }
    uVar4 = 0;
    pvVar17 = (void *)auStack_1c0._12_4_;
    UIImage::set_Rect(pUVar5,value_11,(void *)auStack_1c0._0_4_);
    pcVar16 = *(code **)((int)__this->klass + 300);
    (*pcVar16)(__this,__this->ipadImg,*(undefined4 *)((int)__this->klass + 0x130),pcVar16,pvVar17,
               uVar4);
    pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar5,(void *)0x0);
    __this->ipadImg = pUVar5;
    if (pUVar5 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar5,pUVar22,0,(void *)0x0);
    pUVar5 = __this->ipadImg;
    color_04 = UnityEngine.Color::get_black(auStack_1e8 + 0x10,(void *)0x0);
    if (pUVar5 == (UIImage *)0x0) {
      color_04.r = (float)func_0x00bbf674();
      color_04.g = (float)extraout_var_41._0_4_;
      color_04.b = (float)extraout_var_41._4_4_;
      color_04.a = (float)extraout_var_41._8_4_;
    }
    uVar4 = 0;
    UIImage::SetColor(pUVar5,color_04,(void *)auStack_1e8._16_4_);
    pUVar5 = __this->ipadImg;
    auStack_208._4_4_ = (void *)0x0;
    auStack_208._0_4_ = (void *)0x0;
    auVar35._0_4_ =
         func_0x00ae916c(auStack_208,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),fVar6,0,
                         fStack_1cc,uVar4);
    auVar35._4_12_ = extraout_var_42;
    UVar26 = auVar35._0_8_;
    if (pUVar5 == (UIImage *)0x0) {
      auVar36._0_4_ = func_0x00bbf674();
      auVar36._4_12_ = extraout_var_43;
      UVar26 = auVar36._0_8_;
    }
    UIImage::SetSize(pUVar5,UVar26,(void *)auStack_208._0_4_);
    fVar7 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) * 0.5;
    fVar6 = fVar6 * 0.5 + *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  }
  else {
    iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar37 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
    fVar38 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    iVar15 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar5,(void *)0x0);
    fVar6 = (float)VectorSignedToFloat(iVar13,(byte)(uVar25 >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat(iVar15,(byte)(uVar25 >> 0x16) & 3);
    fVar6 = (float)VectorSignedToFloat((int)ABS((fVar6 * fVar37) / fVar38 - fVar7) / 2,
                                       (byte)(uVar25 >> 0x16) & 3);
    __this->ipadImg = pUVar5;
    if (pUVar5 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    fVar6 = fVar6 * 1.5;
    UIImage::AddObject(pUVar5,pUVar22,0,(void *)0x0);
    pUVar5 = __this->ipadImg;
    color_01 = UnityEngine.Color::get_black(auStack_1c0 + 0x10,(void *)0x0);
    if (pUVar5 == (UIImage *)0x0) {
      color_01.r = (float)func_0x00bbf674();
      color_01.g = (float)extraout_var_28._0_4_;
      color_01.b = (float)extraout_var_28._4_4_;
      color_01.a = (float)extraout_var_28._8_4_;
    }
    uVar4 = 0;
    UIImage::SetColor(pUVar5,color_01,(void *)auStack_1c0._16_4_);
    pUVar5 = __this->ipadImg;
    pvStack_1f4 = (void *)0x0;
    auStack_208._16_4_ = (void *)0x0;
    auVar29._0_4_ =
         func_0x00ae916c(auStack_208 + 0x10,fVar6,
                         *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc),0,fStack_1a4,uVar4);
    auVar29._4_12_ = extraout_var_29;
    UVar26 = auVar29._0_8_;
    if (pUVar5 == (UIImage *)0x0) {
      auVar30._0_4_ = func_0x00bbf674();
      auVar30._4_12_ = extraout_var_30;
      UVar26 = auVar30._0_8_;
    }
    UIImage::SetSize(pUVar5,UVar26,(void *)auStack_208._16_4_);
    pUVar5 = __this->ipadImg;
    auStack_1c0._12_4_ = (void *)0x0;
    auStack_1c0._8_4_ = (void *)0x0;
    auStack_1c0._4_4_ = (void *)0x0;
    auStack_1c0._0_4_ = (void *)0x0;
    value_10.m_XMin =
         (float)func_0x00ae90c0(auStack_1c0,fVar6 * -0.5,
                                *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc) * 0.5,0,0,0);
    value_10.m_YMin = (float)extraout_var_31._0_4_;
    value_10.m_Width = (float)extraout_var_31._4_4_;
    value_10.m_Height = (float)extraout_var_31._8_4_;
    if (pUVar5 == (UIImage *)0x0) {
      value_10.m_XMin = (float)func_0x00bbf674();
      value_10.m_YMin = (float)extraout_var_32._0_4_;
      value_10.m_Width = (float)extraout_var_32._4_4_;
      value_10.m_Height = (float)extraout_var_32._8_4_;
    }
    uVar4 = 0;
    pvVar17 = (void *)auStack_1c0._12_4_;
    UIImage::set_Rect(pUVar5,value_10,(void *)auStack_1c0._0_4_);
    pcVar16 = *(code **)((int)__this->klass + 300);
    (*pcVar16)(__this,__this->ipadImg,*(undefined4 *)((int)__this->klass + 0x130),pcVar16,pvVar17,
               uVar4);
    pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar5,(void *)0x0);
    __this->ipadImg = pUVar5;
    if (pUVar5 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar5,pUVar22,0,(void *)0x0);
    pUVar5 = __this->ipadImg;
    color_02 = UnityEngine.Color::get_black(auStack_1e8 + 0x10,(void *)0x0);
    if (pUVar5 == (UIImage *)0x0) {
      color_02.r = (float)func_0x00bbf674();
      color_02.g = (float)extraout_var_33._0_4_;
      color_02.b = (float)extraout_var_33._4_4_;
      color_02.a = (float)extraout_var_33._8_4_;
    }
    uVar4 = 0;
    UIImage::SetColor(pUVar5,color_02,(void *)auStack_1e8._16_4_);
    pUVar5 = __this->ipadImg;
    auStack_208._4_4_ = (void *)0x0;
    auStack_208._0_4_ = (void *)0x0;
    auVar31._0_4_ =
         func_0x00ae916c(auStack_208,fVar6,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc),0,
                         fStack_1cc,uVar4);
    auVar31._4_12_ = extraout_var_34;
    UVar26 = auVar31._0_8_;
    if (pUVar5 == (UIImage *)0x0) {
      auVar32._0_4_ = func_0x00bbf674();
      auVar32._4_12_ = extraout_var_35;
      UVar26 = auVar32._0_8_;
    }
    UIImage::SetSize(pUVar5,UVar26,(void *)auStack_208._0_4_);
    fVar7 = fVar6 * 0.5 + *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
    fVar6 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc) * 0.5;
  }
  pUVar5 = __this->ipadImg;
  auStack_1e8._12_4_ = 0.0;
  auStack_1e8._8_4_ = (void *)0x0;
  auStack_1e8._4_4_ = (void *)0x0;
  auStack_1e8._0_4_ = (void *)0x0;
  value_12.m_XMin = (float)func_0x00ae90c0(auStack_1e8,fVar7,fVar6,0,0,0);
  value_12.m_YMin = (float)extraout_var_44._0_4_;
  value_12.m_Width = (float)extraout_var_44._4_4_;
  value_12.m_Height = (float)extraout_var_44._8_4_;
  if (pUVar5 == (UIImage *)0x0) {
    value_12.m_XMin = (float)func_0x00bbf674();
    value_12.m_YMin = (float)extraout_var_45._0_4_;
    value_12.m_Width = (float)extraout_var_45._4_4_;
    value_12.m_Height = (float)extraout_var_45._8_4_;
  }
  uVar4 = 0;
  fVar6 = (float)auStack_1e8._12_4_;
  UIImage::set_Rect(pUVar5,value_12,(void *)auStack_1e8._0_4_);
  pcVar16 = *(code **)((int)__this->klass + 300);
  (*pcVar16)(__this,__this->ipadImg,*(undefined4 *)((int)__this->klass + 0x130),pcVar16,fVar6,uVar4)
  ;
LAB_004457dc:
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  return;
}
