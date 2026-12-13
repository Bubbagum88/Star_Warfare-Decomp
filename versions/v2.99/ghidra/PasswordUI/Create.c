// PasswordUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PasswordUI__Create (PasswordUI_o* __this, const MethodInfo* method);
// RVA 0x2f1bf8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PasswordUI::Create(PasswordUI *__this,void *method)

{
  undefined2 uVar1;
  UnityEngine_Color pressedColor;
  UnityEngine_Color pressedColor_00;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  UIBlock *__this_00;
  int iVar4;
  int iVar5;
  UIImage *pUVar6;
  UITextButton *pUVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  FrUIText *pFVar12;
  System_String *pSVar13;
  int *piVar14;
  UISliderNum *pUVar15;
  UISliderNum_UINumIcon *__this_01;
  UIImage **ppUVar16;
  float fVar17;
  float fVar18;
  code *pcVar19;
  void *pvVar20;
  void *pvVar21;
  uint uVar22;
  UnitUI *ui;
  uint in_fpscr;
  undefined4 uVar23;
  UnityEngine_Vector2 UVar24;
  float extraout_s2;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar26 [16];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar28 [16];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  UnityEngine_Color normalColor;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  UnityEngine_Color normalColor_00;
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect value_06;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect value_07;
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect value_08;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect value_09;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined1 extraout_var_24 [12];
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 uVar29;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  UnityEngine_Rect value_10;
  undefined1 extraout_var_25 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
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
  UnityEngine_Rect rct;
  Frame *pFVar30;
  undefined4 uVar31;
  undefined1 auStack_260 [20];
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  undefined1 auStack_240 [16];
  void *apvStack_230 [4];
  void *pvStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  UnitUI UStack_210;
  void *apvStack_1f0 [4];
  undefined1 auStack_1e0 [20];
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  undefined1 auStack_1c0 [28];
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  undefined1 auStack_198 [28];
  float fStack_17c;
  bool bStack_178;
  bool bStack_177;
  bool bStack_176;
  undefined1 uStack_175;
  float fStack_174;
  undefined1 auStack_170 [32];
  void *pvStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  void *pvStack_140;
  void *pvStack_13c;
  Anim *pAStack_138;
  Frame *pFStack_134;
  void *pvStack_130;
  float fStack_12c;
  undefined4 uStack_128;
  float fStack_124;
  void *pvStack_120;
  void *pvStack_11c;
  Anim *pAStack_118;
  Frame *pFStack_114;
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
  Anim *pAStack_e8;
  Frame *pFStack_e4;
  void *pvStack_e0;
  float fStack_dc;
  undefined4 uStack_d8;
  float fStack_d4;
  void *pvStack_d0;
  void *pvStack_cc;
  Anim *pAStack_c8;
  Frame *pFStack_c4;
  void *pvStack_c0;
  void *pvStack_bc;
  Anim *pAStack_b8;
  Frame *pFStack_b4;
  void *pvStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  Anim *pAStack_98;
  Frame *pFStack_94;
  void *pvStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  void *pvStack_80;
  void *pvStack_7c;
  Anim *pAStack_78;
  Frame *pFStack_74;
  
  if (cRam00e729a0 == '\0') {
    func_0x00b9583c(0x1e60);
    cRam00e729a0 = '\x01';
  }
  pFStack_74 = (Frame *)0x0;
  pAStack_78 = (Anim *)0x0;
  pvStack_7c = (void *)0x0;
  fStack_84 = 0.0;
  fStack_88 = 0.0;
  fStack_8c = 0.0;
  pFStack_94 = (Frame *)0x0;
  pAStack_98 = (Anim *)0x0;
  pvStack_9c = (void *)0x0;
  fStack_a4 = 0.0;
  fStack_a8 = 0.0;
  fStack_ac = 0.0;
  pFStack_b4 = (Frame *)0x0;
  pAStack_b8 = (Anim *)0x0;
  pvStack_bc = (void *)0x0;
  pFStack_c4 = (Frame *)0x0;
  pAStack_c8 = (Anim *)0x0;
  pvStack_cc = (void *)0x0;
  fStack_d4 = 0.0;
  uStack_d8._0_1_ = false;
  uStack_d8._1_1_ = false;
  uStack_d8._2_1_ = false;
  uStack_d8._3_1_ = 0;
  fStack_dc = 0.0;
  pFStack_e4 = (Frame *)0x0;
  pAStack_e8 = (Anim *)0x0;
  pvStack_ec = (void *)0x0;
  fStack_f4 = 0.0;
  fStack_f8 = 0.0;
  fStack_fc = 0.0;
  fStack_104 = 0.0;
  pvStack_108 = (void *)0x0;
  pvStack_10c = (void *)0x0;
  pFStack_114 = (Frame *)0x0;
  pAStack_118 = (Anim *)0x0;
  pvStack_11c = (void *)0x0;
  fStack_124 = 0.0;
  uStack_128._0_1_ = false;
  uStack_128._1_1_ = false;
  uStack_128._2_1_ = false;
  uStack_128._3_1_ = 0;
  fStack_12c = 0.0;
  pFStack_134 = (Frame *)0x0;
  pAStack_138 = (Anim *)0x0;
  pvStack_13c = (void *)0x0;
  fStack_144 = 0.0;
  fStack_148 = 0.0;
  fStack_14c = 0.0;
  auStack_170._28_4_ = 0.0;
  auStack_170._24_4_ = 0.0;
  auStack_170._20_4_ = (void *)0x0;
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
  auStack_170._16_4_ = (void *)0x0;
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar20 = pRVar2->vUI;
  if (pvVar20 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar20 + 0xc) < 5) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui = *(UnitUI **)((int)pvVar20 + 0x20);
  __this->bError = false;
  __this_00 = (UIBlock *)func_0x00bcd2dc(_DAT_00e64fd8);
  UIBlock::_ctor(__this_00,(void *)0x0);
  __this->m_block = __this_00;
  iVar4 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar3 = VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  uVar23 = VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  auStack_170._12_4_ = (Frame *)0x0;
  auStack_170._8_4_ = (Anim *)0x0;
  auStack_170._4_4_ = (void *)0x0;
  auStack_170._0_4_ = (void *)0x0;
  value.m_XMin = (float)func_0x00ae90c0(auStack_170,0,0,uVar3,uVar23,0);
  value.m_YMin = (float)extraout_var._0_4_;
  value.m_Width = (float)extraout_var._4_4_;
  value.m_Height = (float)extraout_var._8_4_;
  if (__this_00 == (UIBlock *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_00._0_4_;
    value.m_Width = (float)extraout_var_00._4_4_;
    value.m_Height = (float)extraout_var_00._8_4_;
  }
  uVar3 = 0;
  pFVar30 = (Frame *)auStack_170._12_4_;
  UIControl::set_Rect((UIControl *)__this_00,value,(void *)auStack_170._0_4_);
  pcVar19 = *(code **)((int)__this->klass + 300);
  (*pcVar19)(__this,__this->m_block,*(undefined4 *)((int)__this->klass + 0x130),pcVar19,pFVar30,
             uVar3);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->shadowImg = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui,1,0,(void *)0x0);
  pUVar6 = __this->shadowImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_198 + 0x18),(void *)0x0);
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_01._0_4_;
    value_00.m_Width = (float)extraout_var_01._4_4_;
    value_00.m_Height = (float)extraout_var_01._8_4_;
  }
  else {
    value_00 = UIImage::GetObjectRect((UIImage *)(auStack_198 + 0x18),pUVar6);
  }
  uVar3 = 0;
  fVar8 = fStack_174;
  UIImage::set_Rect(pUVar6,value_00,(void *)auStack_198._24_4_);
  pUVar6 = __this->shadowImg;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  auStack_198._20_4_ = (void *)0x0;
  auStack_198._16_4_ = (void *)0x0;
  auVar25._0_4_ =
       func_0x00ae916c(auStack_198 + 0x10,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),
                       *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc),0,fVar8,uVar3);
  auVar25._4_12_ = extraout_var_02;
  UVar24 = auVar25._0_8_;
  if (pUVar6 == (UIImage *)0x0) {
    auVar26._0_4_ = func_0x00bbf674();
    auVar26._4_12_ = extraout_var_03;
    UVar24 = auVar26._0_8_;
  }
  UIImage::SetSize(pUVar6,UVar24,(void *)auStack_198._16_4_);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_198,(int)ui,0,1,(void *)0x2);
  pvStack_80 = (void *)auStack_198._0_4_;
  pvStack_7c = (void *)auStack_198._4_4_;
  pAStack_78 = (Anim *)auStack_198._8_4_;
  pFStack_74 = (Frame *)auStack_198._12_4_;
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->passwordBoxBGImg = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui,1,1,(void *)0x0);
  pUVar6 = __this->passwordBoxBGImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_1c0 + 0x18),(void *)0x0);
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_04._0_4_;
    value_01.m_Width = (float)extraout_var_04._4_4_;
    value_01.m_Height = (float)extraout_var_04._8_4_;
  }
  else {
    value_01 = UIImage::GetObjectRect((UIImage *)(auStack_1c0 + 0x18),pUVar6);
  }
  uVar31 = 0;
  fVar8 = fStack_19c;
  UIImage::set_Rect(pUVar6,value_01,(void *)auStack_1c0._24_4_);
  pUVar6 = __this->passwordBoxBGImg;
  uVar3 = func_0x00ae9298(&pvStack_80,0);
  uVar23 = func_0x00ae92b8(&pvStack_80,0);
  auStack_1c0._20_4_ = (void *)0x0;
  auStack_1c0._16_4_ = (void *)0x0;
  auVar27._0_4_ = func_0x00ae916c(auStack_1c0 + 0x10,uVar3,uVar23,0,fVar8,uVar31);
  auVar27._4_12_ = extraout_var_05;
  UVar24 = auVar27._0_8_;
  if (pUVar6 == (UIImage *)0x0) {
    auVar28._0_4_ = func_0x00bbf674();
    auVar28._4_12_ = extraout_var_06;
    UVar24 = auVar28._0_8_;
  }
  UIImage::SetSize(pUVar6,UVar24,(void *)auStack_1c0._16_4_);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->passwordBoxImg = pUVar6;
  if (((*(byte *)(_DAT_00e65748 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65748 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar1 = **(undefined2 **)(_DAT_00e65748 + 0x50);
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui,1,(byte)uVar1,(byte)((ushort)uVar1 >> 8),(void *)0x0);
  pUVar6 = __this->passwordBoxImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_1c0,(void *)0x0);
    value_02.m_XMin = (float)func_0x00bbf674();
    value_02.m_YMin = (float)extraout_var_07._0_4_;
    value_02.m_Width = (float)extraout_var_07._4_4_;
    value_02.m_Height = (float)extraout_var_07._8_4_;
  }
  else {
    value_02 = UIImage::GetObjectRect((UIImage *)auStack_1c0,pUVar6);
  }
  UIImage::set_Rect(pUVar6,value_02,(void *)auStack_1c0._0_4_);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)(auStack_1e0 + 0x10),(int)ui,0,1,(void *)0x16);
  pvStack_90 = (void *)auStack_1e0._16_4_;
  fStack_8c = fStack_1cc;
  fStack_88 = fStack_1c8;
  fStack_84 = fStack_1c4;
  pUVar7 = (UITextButton *)func_0x00bcd2dc(_DAT_00e651cc);
  UITextButton::_ctor(pUVar7,(void *)0x0);
  __this->backTxtBtn = pUVar7;
  if (pUVar7 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar7,0,ui,1,0x16,(void *)0x0);
  pUVar7 = __this->backTxtBtn;
  if (pUVar7 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar7,1,ui,1,0x15,(void *)0x0);
  pUVar7 = __this->backTxtBtn;
  fVar8 = (float)func_0x00ae9118(&pvStack_90,0);
  fVar9 = (float)func_0x00ae9138(&pvStack_90,0);
  fVar10 = (float)func_0x00ae9298(&pvStack_90,0);
  fVar11 = (float)func_0x00ae92b8(&pvStack_90,0);
  auStack_1e0._12_4_ = 0;
  auStack_1e0._8_4_ = (void *)0x0;
  auStack_1e0._4_4_ = (void *)0x0;
  auStack_1e0._0_4_ = (void *)0x0;
  value_03.m_XMin =
       (float)func_0x00ae90c0(auStack_1e0,fVar8 + -15.0,fVar9 + -15.0,fVar10 + 30.0,fVar11 + 30.0,0)
  ;
  value_03.m_YMin = (float)extraout_var_08._0_4_;
  value_03.m_Width = (float)extraout_var_08._4_4_;
  value_03.m_Height = (float)extraout_var_08._8_4_;
  if (pUVar7 == (UITextButton *)0x0) {
    value_03.m_XMin = (float)func_0x00bbf674();
    value_03.m_YMin = (float)extraout_var_09._0_4_;
    value_03.m_Width = (float)extraout_var_09._4_4_;
    value_03.m_Height = (float)extraout_var_09._8_4_;
  }
  UITextButton::set_Rect(pUVar7,value_03,(void *)auStack_1e0._0_4_);
  pUVar7 = __this->backTxtBtn;
  pvVar20 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  if (pUVar7 == (UITextButton *)0x0) {
    value_03.m_XMin = (float)func_0x00bbf674();
    value_03.m_YMin = (float)extraout_var_10._0_4_;
    value_03.m_Width = (float)extraout_var_10._4_4_;
    value_03.m_Height = (float)extraout_var_10._8_4_;
  }
  UITextButton::SetText(pUVar7,_DAT_00e71008,_DAT_00e71820,(UnityEngine_Color)value_03,pvVar20);
  pUVar7 = __this->backTxtBtn;
  UnityEngine.Color::get_white(apvStack_1f0,(void *)0x0);
  normalColor = UnityEngine.Color::get_white(&UStack_210.vModule,(void *)0x0);
  uVar3 = extraout_s4;
  uVar23 = extraout_s5;
  uVar31 = extraout_s6;
  fVar8 = extraout_s7;
  if (pUVar7 == (UITextButton *)0x0) {
    normalColor.r = (float)func_0x00bbf674();
    normalColor.g = (float)extraout_var_11._0_4_;
    normalColor.b = (float)extraout_var_11._4_4_;
    normalColor.a = (float)extraout_var_11._8_4_;
    uVar3 = extraout_s4_00;
    uVar23 = extraout_s5_00;
    uVar31 = extraout_s6_00;
    fVar8 = extraout_s7_00;
  }
  pressedColor.g = (float)uVar23;
  pressedColor.r = (float)uVar3;
  pressedColor.b = (float)uVar31;
  pressedColor.a = fVar8;
  UITextButton::SetTextColor(pUVar7,normalColor,pressedColor,apvStack_1f0[0]);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect(&UStack_210,(int)ui,0,1,(void *)0x14);
  pvStack_a0 = UStack_210.klass;
  pvStack_9c = UStack_210.monitor;
  pAStack_98 = UStack_210.vAnim;
  pFStack_94 = UStack_210.vFrame;
  pUVar7 = (UITextButton *)func_0x00bcd2dc(_DAT_00e651cc);
  UITextButton::_ctor(pUVar7,(void *)0x0);
  __this->confirmTxtBtn = pUVar7;
  if (pUVar7 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar7,0,ui,1,0x14,(void *)0x0);
  pUVar7 = __this->confirmTxtBtn;
  if (pUVar7 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar7,1,ui,1,0x13,(void *)0x0);
  pUVar7 = __this->confirmTxtBtn;
  fVar8 = (float)func_0x00ae9118(&pvStack_a0,0);
  fVar9 = (float)func_0x00ae9138(&pvStack_a0,0);
  fVar10 = (float)func_0x00ae9298(&pvStack_a0,0);
  fVar11 = (float)func_0x00ae92b8(&pvStack_a0,0);
  uStack_214 = 0;
  uStack_218 = 0;
  uStack_21c = 0;
  pvStack_220 = (void *)0x0;
  value_04.m_XMin =
       (float)func_0x00ae90c0(&pvStack_220,fVar8 + -15.0,fVar9 + -15.0,fVar10 + 30.0,fVar11 + 30.0,0
                             );
  value_04.m_YMin = (float)extraout_var_12._0_4_;
  value_04.m_Width = (float)extraout_var_12._4_4_;
  value_04.m_Height = (float)extraout_var_12._8_4_;
  if (pUVar7 == (UITextButton *)0x0) {
    value_04.m_XMin = (float)func_0x00bbf674();
    value_04.m_YMin = (float)extraout_var_13._0_4_;
    value_04.m_Width = (float)extraout_var_13._4_4_;
    value_04.m_Height = (float)extraout_var_13._8_4_;
  }
  UITextButton::set_Rect(pUVar7,value_04,pvStack_220);
  pUVar7 = __this->confirmTxtBtn;
  pvVar20 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  if (pUVar7 == (UITextButton *)0x0) {
    value_04.m_XMin = (float)func_0x00bbf674();
    value_04.m_YMin = (float)extraout_var_14._0_4_;
    value_04.m_Width = (float)extraout_var_14._4_4_;
    value_04.m_Height = (float)extraout_var_14._8_4_;
  }
  UITextButton::SetText(pUVar7,_DAT_00e71008,_DAT_00e6ee08,(UnityEngine_Color)value_04,pvVar20);
  pUVar7 = __this->confirmTxtBtn;
  UnityEngine.Color::get_white(apvStack_230,(void *)0x0);
  normalColor_00 = UnityEngine.Color::get_white(auStack_240,(void *)0x0);
  uVar3 = extraout_s4_01;
  uVar23 = extraout_s5_01;
  uVar31 = extraout_s6_01;
  fVar8 = extraout_s7_01;
  if (pUVar7 == (UITextButton *)0x0) {
    normalColor_00.r = (float)func_0x00bbf674();
    normalColor_00.g = (float)extraout_var_15._0_4_;
    normalColor_00.b = (float)extraout_var_15._4_4_;
    normalColor_00.a = (float)extraout_var_15._8_4_;
    uVar3 = extraout_s4_02;
    uVar23 = extraout_s5_02;
    uVar31 = extraout_s6_02;
    fVar8 = extraout_s7_02;
  }
  pressedColor_00.g = (float)uVar23;
  pressedColor_00.r = (float)uVar3;
  pressedColor_00.b = (float)uVar31;
  pressedColor_00.a = fVar8;
  UITextButton::SetTextColor(pUVar7,normalColor_00,pressedColor_00,apvStack_230[0]);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)(auStack_260 + 0x10),(int)ui,0,1,(void *)0x1e);
  pvStack_b0 = (void *)auStack_260._16_4_;
  fStack_ac = fStack_24c;
  fStack_a8 = fStack_248;
  fStack_a4 = fStack_244;
  pFVar12 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  FrUIText::_ctor(pFVar12,(void *)0x0);
  __this->passwordTxt = pFVar12;
  pSVar13 = UIConstant::GetMessage((void *)0x0,0x23,(void *)0x0);
  if (pSVar13 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  pSVar13 = System.String::Replace(pSVar13,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
  pFVar12 = __this->passwordTxt;
  pvVar20 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  value_05.m_XMin = (float)func_0x00ae9298(&pvStack_b0,0);
  value_05.m_YMin = (float)extraout_var_16._0_4_;
  value_05.m_Width = (float)extraout_var_16._4_4_;
  value_05.m_Height = (float)extraout_var_16._8_4_;
  fVar8 = extraout_s4_03;
  if (pFVar12 == (FrUIText *)0x0) {
    value_05.m_XMin = (float)func_0x00bbf674();
    value_05.m_YMin = (float)extraout_var_17._0_4_;
    value_05.m_Width = (float)extraout_var_17._4_4_;
    value_05.m_Height = (float)extraout_var_17._8_4_;
    fVar8 = extraout_s4_04;
  }
  FrUIText::Set(pFVar12,_DAT_00e71008,pSVar13,(UnityEngine_Color)value_05,fVar8,pvVar20);
  pFVar12 = __this->passwordTxt;
  if (pFVar12 == (FrUIText *)0x0) {
    value_05.m_XMin = (float)func_0x00bbf674();
    value_05.m_YMin = (float)extraout_var_18._0_4_;
    value_05.m_Width = (float)extraout_var_18._4_4_;
    value_05.m_Height = (float)extraout_var_18._8_4_;
  }
  FrUIText::set_AlignStyle(pFVar12,3,(void *)0x0);
  pvVar20 = pvStack_b0;
  pFVar12 = __this->passwordTxt;
  if (pFVar12 == (FrUIText *)0x0) {
    value_05.m_XMin = (float)func_0x00bbf674();
    value_05.m_YMin = (float)extraout_var_19._0_4_;
    value_05.m_Width = (float)extraout_var_19._4_4_;
    value_05.m_Height = (float)extraout_var_19._8_4_;
  }
  FrUIText::set_Rect(pFVar12,value_05,pvVar20);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->passwordBGImg = pUVar6;
  pvVar20 = *(void **)(*(int *)(_DAT_00e65748 + 0x50) + 4);
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui,1,pvVar20,(void *)0x0);
  pUVar6 = __this->passwordBGImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_260,(void *)0x0);
    value_06.m_XMin = (float)func_0x00bbf674();
    value_06.m_YMin = (float)extraout_var_20._0_4_;
    value_06.m_Width = (float)extraout_var_20._4_4_;
    value_06.m_Height = (float)extraout_var_20._8_4_;
  }
  else {
    value_06 = UIImage::GetObjectRect((UIImage *)auStack_260,pUVar6);
  }
  UIImage::set_Rect(pUVar6,value_06,(void *)auStack_260._0_4_);
  uVar3 = _DAT_00e65190;
  func_0x00b89484(_DAT_00e65190);
  iVar4 = 4;
  piVar14 = (int *)func_0x00bd28a4(uVar3,4);
  __this->passwordMaskImg = piVar14;
  while( true ) {
    pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    if (piVar14 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UIImage *)0x0) &&
       (iVar5 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar14 + 0x18)), iVar5 == 0)) {
      uVar3 = func_0x00bc061c();
      func_0x00bbf534(uVar3,0);
    }
    if ((uint)piVar14[3] <= iVar4 - 4U) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    piVar14[iVar4] = (int)pUVar6;
    pvVar20 = __this->passwordMaskImg;
    if (pvVar20 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar20 + 0xc) <= iVar4 - 4U) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar6 = *(UIImage **)((int)pvVar20 + iVar4 * 4);
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar6,ui,1,iVar4 + 0x16,(void *)0x0);
    pvVar20 = __this->passwordMaskImg;
    if (pvVar20 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar22 = iVar4 - 4;
    if (*(uint *)((int)pvVar20 + 0xc) <= uVar22) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar6 = *(UIImage **)((int)pvVar20 + iVar4 * 4);
    pvVar20 = __this->passwordMaskImg;
    if (pvVar20 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar20 + 0xc) <= uVar22) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pvVar20 = *(void **)((int)pvVar20 + iVar4 * 4);
    if (pvVar20 == (void *)0x0) {
      func_0x00bbf674();
    }
    value_07 = UIImage::GetObjectRect((UIImage *)auStack_170,pvVar20);
    if (pUVar6 == (UIImage *)0x0) {
      value_07.m_XMin = (float)func_0x00bbf674();
      value_07.m_YMin = (float)extraout_var_21._0_4_;
      value_07.m_Width = (float)extraout_var_21._4_4_;
      value_07.m_Height = (float)extraout_var_21._8_4_;
    }
    UIImage::set_Rect(pUVar6,value_07,(void *)auStack_170._0_4_);
    uVar3 = _DAT_00e65194;
    if (uVar22 == 3) break;
    iVar4 = iVar4 + 1;
    piVar14 = __this->passwordMaskImg;
  }
  func_0x00b89484(_DAT_00e65194);
  pvVar20 = (void *)func_0x00bd28a4(uVar3,4);
  __this->passwordNum = pvVar20;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_170,(int)ui,0,2,(void *)0x0);
  uVar22 = 0;
  pvStack_c0 = (void *)auStack_170._0_4_;
  pvStack_bc = (void *)auStack_170._4_4_;
  pAStack_b8 = (Anim *)auStack_170._8_4_;
  pFStack_b4 = (Frame *)auStack_170._12_4_;
  do {
    piVar14 = __this->passwordNum;
    pUVar15 = (UISliderNum *)func_0x00bcd2dc(_DAT_00e65198);
    UISliderNum::_ctor(pUVar15,(void *)0x0);
    if (piVar14 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar15 != (UISliderNum *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar15,*(undefined4 *)(*piVar14 + 0x18)), iVar4 == 0)) {
      uVar3 = func_0x00bc061c();
      func_0x00bbf534(uVar3,0);
    }
    if ((uint)piVar14[3] <= uVar22) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    piVar14[uVar22 + 4] = (int)pUVar15;
    pvVar20 = __this->passwordNum;
    if (pvVar20 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar20 + 0xc) <= uVar22) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar15 = *(UISliderNum **)((int)pvVar20 + uVar22 * 4 + 0x10);
    if (pUVar15 == (UISliderNum *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = 0;
    UISliderNum::Create(pUVar15,ui,2,0,(void *)0x0);
    do {
      __this_01 = (UISliderNum_UINumIcon *)func_0x00bcd2dc(_DAT_00e6519c);
      UISliderNum.UINumIcon::_ctor(__this_01,(void *)0x0);
      pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar6,(void *)0x0);
      if (__this_01 == (UISliderNum_UINumIcon *)0x0) {
        func_0x00bbf674();
        pURam0000003c = pUVar6;
        func_0x00bbf674();
        ppUVar16 = (UIImage **)0x3c;
      }
      else {
        ppUVar16 = &__this_01->m_background;
        *ppUVar16 = pUVar6;
      }
      pUVar6 = *ppUVar16;
      if (pUVar6 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar6,ui,2,iVar4,(void *)0x0);
      if (__this_01 == (UISliderNum_UINumIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = *ppUVar16;
      if (pUVar6 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::GetObjectRect((UIImage *)auStack_170,pUVar6);
      pvStack_d0 = (void *)auStack_170._0_4_;
      pvStack_cc = (void *)auStack_170._4_4_;
      pAStack_c8 = (Anim *)auStack_170._8_4_;
      pFStack_c4 = (Frame *)auStack_170._12_4_;
      if (__this_01 == (UISliderNum_UINumIcon *)0x0) {
        func_0x00bbf674();
      }
      pvVar20 = __this->passwordMaskImg;
      pUVar6 = *ppUVar16;
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar20 + 0xc) <= uVar22) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      pvVar20 = *(void **)((int)pvVar20 + uVar22 * 4 + 0x10);
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(auStack_198 + 0x18),pvVar20);
      pvStack_e0 = (void *)auStack_198._24_4_;
      fStack_dc = fStack_17c;
      uStack_d8._0_1_ = bStack_178;
      uStack_d8._1_1_ = bStack_177;
      uStack_d8._2_1_ = bStack_176;
      uStack_d8._3_1_ = uStack_175;
      fStack_d4 = fStack_174;
      fVar8 = (float)func_0x00ae9118(&pvStack_e0,0);
      pvVar20 = __this->passwordMaskImg;
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar20 + 0xc) <= uVar22) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      pvVar20 = *(void **)((int)pvVar20 + uVar22 * 4 + 0x10);
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)auStack_198,pvVar20);
      pvStack_f0 = (void *)auStack_198._0_4_;
      pvStack_ec = (void *)auStack_198._4_4_;
      pAStack_e8 = (Anim *)auStack_198._8_4_;
      pFStack_e4 = (Frame *)auStack_198._12_4_;
      fVar9 = (float)func_0x00ae9298(&pvStack_f0,0);
      fVar10 = (float)func_0x00ae9298(&pvStack_d0,0);
      pvVar20 = __this->passwordMaskImg;
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar20 + 0xc) <= uVar22) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      pvVar20 = *(void **)((int)pvVar20 + uVar22 * 4 + 0x10);
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(auStack_1c0 + 0x18),pvVar20);
      pvStack_100 = (void *)auStack_1c0._24_4_;
      fStack_fc = fStack_1a4;
      fStack_f8 = fStack_1a0;
      fStack_f4 = fStack_19c;
      fVar11 = (float)func_0x00ae9138(&pvStack_100,0);
      pvVar20 = __this->passwordMaskImg;
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar20 + 0xc) <= uVar22) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      pvVar20 = *(void **)((int)pvVar20 + uVar22 * 4 + 0x10);
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)auStack_1c0,pvVar20);
      pvStack_110 = (void *)auStack_1c0._0_4_;
      pvStack_10c = (void *)auStack_1c0._4_4_;
      pvStack_108 = (void *)auStack_1c0._8_4_;
      fStack_104 = (float)auStack_1c0._12_4_;
      fVar17 = (float)func_0x00ae92b8(&pvStack_110,0);
      fVar18 = (float)func_0x00ae92b8(&pvStack_d0,0);
      uVar3 = func_0x00ae9298(&pvStack_d0,0);
      uVar23 = func_0x00ae92b8(&pvStack_d0,0);
      fStack_1c4 = 0.0;
      fStack_1c8 = 0.0;
      fStack_1cc = 0.0;
      auStack_1e0._16_4_ = (void *)0x0;
      value_08.m_XMin =
           (float)func_0x00ae90c0(auStack_1e0 + 0x10,fVar8 + (fVar9 - fVar10) * 0.5,
                                  fVar11 + (fVar17 - fVar18) * 0.5,uVar3,uVar23,0);
      value_08.m_YMin = (float)extraout_var_22._0_4_;
      value_08.m_Width = (float)extraout_var_22._4_4_;
      value_08.m_Height = (float)extraout_var_22._8_4_;
      if (pUVar6 == (UIImage *)0x0) {
        value_08.m_XMin = (float)func_0x00bbf674();
        value_08.m_YMin = (float)extraout_var_23._0_4_;
        value_08.m_Width = (float)extraout_var_23._4_4_;
        value_08.m_Height = (float)extraout_var_23._8_4_;
      }
      UIImage::set_Rect(pUVar6,value_08,(void *)auStack_1e0._16_4_);
      if (__this_01 == (UISliderNum_UINumIcon *)0x0) {
        func_0x00bbf674();
        UIControl::set_Visible((UIControl *)0x0,false,(void *)0x0);
        func_0x00bbf674();
        UIControl::set_Enable((UIControl *)0x0,false,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        UIControl::set_Visible((UIControl *)__this_01,false,(void *)0x0);
        UIControl::set_Enable((UIControl *)__this_01,false,(void *)0x0);
      }
      pUVar6 = *ppUVar16;
      if (pUVar6 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      value_09 = UIImage::get_Rect((UIImage *)auStack_1e0,pUVar6);
      if (__this_01 == (UISliderNum_UINumIcon *)0x0) {
        value_09.m_XMin = (float)func_0x00bbf674();
        value_09.m_YMin = (float)extraout_var_24._0_4_;
        value_09.m_Width = (float)extraout_var_24._4_4_;
        value_09.m_Height = (float)extraout_var_24._8_4_;
      }
      uVar3 = 0;
      iVar5 = auStack_1e0._12_4_;
      UISliderNum.UINumIcon::set_Rect(__this_01,value_09,(void *)auStack_1e0._0_4_);
      pvVar20 = __this->passwordNum;
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar20 + 0xc) <= uVar22) {
        uVar23 = func_0x00bc04b4();
        func_0x00bbf534(uVar23,0);
      }
      piVar14 = *(int **)((int)pvVar20 + uVar22 * 4 + 0x10);
      if (piVar14 == (int *)0x0) {
        func_0x00bbf674();
      }
      pcVar19 = *(code **)(*piVar14 + 0x13c);
      (*pcVar19)(piVar14,__this_01,*(undefined4 *)(*piVar14 + 0x140),pcVar19,iVar5,uVar3);
      iVar4 = iVar4 + 1;
    } while (iVar4 != 10);
    pvVar20 = __this->passwordNum;
    if (pvVar20 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar20 + 0xc) <= uVar22) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pvVar21 = __this->passwordMaskImg;
    pUVar15 = *(UISliderNum **)((int)pvVar20 + uVar22 * 4 + 0x10);
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar22) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pvVar20 = *(void **)((int)pvVar21 + uVar22 * 4 + 0x10);
    if (pvVar20 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_170,pvVar20);
    pvStack_120 = (void *)auStack_170._0_4_;
    pvStack_11c = (void *)auStack_170._4_4_;
    pAStack_118 = (Anim *)auStack_170._8_4_;
    pFStack_114 = (Frame *)auStack_170._12_4_;
    pvVar20 = (void *)func_0x00ae9118(&pvStack_120,0);
    pvVar21 = __this->passwordMaskImg;
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar22) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pvVar21 = *(void **)((int)pvVar21 + uVar22 * 4 + 0x10);
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)(auStack_198 + 0x18),pvVar21);
    pvStack_130 = (void *)auStack_198._24_4_;
    fStack_12c = fStack_17c;
    uStack_128._0_1_ = bStack_178;
    uStack_128._1_1_ = bStack_177;
    uStack_128._2_1_ = bStack_176;
    uStack_128._3_1_ = uStack_175;
    fStack_124 = fStack_174;
    func_0x00ae9138(&pvStack_130,0);
    pvVar21 = __this->passwordMaskImg;
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar22) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pvVar21 = *(void **)((int)pvVar21 + uVar22 * 4 + 0x10);
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_198,pvVar21);
    pvStack_140 = (void *)auStack_198._0_4_;
    pvStack_13c = (void *)auStack_198._4_4_;
    pAStack_138 = (Anim *)auStack_198._8_4_;
    pFStack_134 = (Frame *)auStack_198._12_4_;
    func_0x00ae9298(&pvStack_140,0);
    pvVar21 = __this->passwordMaskImg;
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar22) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pvVar21 = *(void **)((int)pvVar21 + uVar22 * 4 + 0x10);
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)(auStack_1c0 + 0x18),pvVar21);
    pvStack_150 = (void *)auStack_1c0._24_4_;
    fStack_14c = fStack_1a4;
    fStack_148 = fStack_1a0;
    fStack_144 = fStack_19c;
    fVar11 = (float)func_0x00ae92b8(&pvStack_150,0);
    fVar8 = extraout_s1;
    fVar9 = extraout_s2;
    fVar10 = extraout_s3;
    if (pUVar15 == (UISliderNum *)0x0) {
      fVar11 = (float)func_0x00bbf674();
      fVar8 = extraout_s1_00;
      fVar9 = extraout_s2_00;
      fVar10 = extraout_s3_00;
    }
    UISliderNum::SetClipRect(pUVar15,fVar11,fVar8,fVar9,fVar10,pvVar20);
    fVar8 = (float)func_0x00ae92b8(&pvStack_c0,0);
    pvVar20 = __this->passwordNum;
    if (pvVar20 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar20 + 0xc) <= uVar22) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar4 = *(int *)((int)pvVar20 + uVar22 * 4 + 0x10);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    fVar9 = (float)func_0x00ae9118(iVar4 + 0x44,0);
    pvVar20 = __this->passwordNum;
    if (pvVar20 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar20 + 0xc) <= uVar22) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar4 = *(int *)((int)pvVar20 + uVar22 * 4 + 0x10);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    fVar10 = (float)func_0x00ae9138(iVar4 + 0x44,0);
    pvVar20 = __this->passwordNum;
    if (pvVar20 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar20 + 0xc) <= uVar22) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar4 = *(int *)((int)pvVar20 + uVar22 * 4 + 0x10);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    fVar11 = (float)func_0x00ae9298(iVar4 + 0x44,0);
    pvVar20 = __this->passwordNum;
    if (pvVar20 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar20 + 0xc) <= uVar22) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar4 = *(int *)((int)pvVar20 + uVar22 * 4 + 0x10);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    fVar17 = (float)func_0x00ae92b8(iVar4 + 0x44,0);
    func_0x00ae90c0(auStack_170 + 0x10,fVar9 + -10.0,fVar10 + -10.0,fVar11 + 20.0,fVar17 + 20.0,0);
    pvVar20 = __this->passwordNum;
    uVar3 = extraout_s4_05;
    uVar23 = extraout_s5_03;
    uVar31 = extraout_s6_03;
    fVar9 = extraout_s1_01;
    fVar10 = extraout_s2_01;
    uVar29 = extraout_s3_01;
    if (pvVar20 == (void *)0x0) {
      func_0x00bbf674();
      uVar3 = extraout_s4_06;
      uVar23 = extraout_s5_04;
      uVar31 = extraout_s6_04;
      fVar9 = extraout_s1_02;
      fVar10 = extraout_s2_02;
      uVar29 = extraout_s3_02;
    }
    if (*(uint *)((int)pvVar20 + 0xc) <= uVar22) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      uVar3 = extraout_s4_07;
      uVar23 = extraout_s5_05;
      uVar31 = extraout_s6_05;
      fVar9 = extraout_s1_03;
      fVar10 = extraout_s2_03;
      uVar29 = extraout_s3_03;
    }
    pUVar15 = *(UISliderNum **)((int)pvVar20 + uVar22 * 4 + 0x10);
    if (pUVar15 == (UISliderNum *)0x0) {
      func_0x00bbf674();
      uVar3 = extraout_s4_08;
      uVar23 = extraout_s5_06;
      uVar31 = extraout_s6_06;
      fVar9 = extraout_s1_04;
      fVar10 = extraout_s2_04;
      uVar29 = extraout_s3_04;
    }
    fVar8 = (fVar8 + 5.0) * 10.0;
    rct.m_YMin = (float)uVar3;
    rct.m_XMin = (float)uVar29;
    rct.m_Height = (float)uVar31;
    rct.m_Width = (float)uVar23;
    UISliderNum::SetScroller(pUVar15,fVar8,fVar9,fVar10,rct,false,(void *)fVar8);
    pvVar20 = __this->passwordNum;
    if (pvVar20 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar20 + 0xc) <= uVar22) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar15 = *(UISliderNum **)((int)pvVar20 + uVar22 * 4 + 0x10);
    if (pUVar15 == (UISliderNum *)0x0) {
      func_0x00bbf674();
    }
    UISliderNum::SetSelection(pUVar15,0,(void *)0x0);
    uVar22 = uVar22 + 1;
  } while (uVar22 != 4);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->warningImg = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui,1,0x1f,(void *)0x0);
  pUVar6 = __this->warningImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_170,(void *)0x0);
    value_10.m_XMin = (float)func_0x00bbf674();
    value_10.m_YMin = (float)extraout_var_25._0_4_;
    value_10.m_Width = (float)extraout_var_25._4_4_;
    value_10.m_Height = (float)extraout_var_25._8_4_;
  }
  else {
    value_10 = UIImage::GetObjectRect((UIImage *)auStack_170,pUVar6);
  }
  uVar22 = 0;
  uVar3 = 0;
  pFVar30 = (Frame *)auStack_170._12_4_;
  UIImage::set_Rect(pUVar6,value_10,(void *)auStack_170._0_4_);
  pcVar19 = *(code **)((int)__this->klass + 300);
  (*pcVar19)(__this,__this->shadowImg,*(undefined4 *)((int)__this->klass + 0x130),pcVar19,pFVar30,
             uVar3);
  (**(code **)((int)__this->klass + 300))
            (__this,__this->passwordBoxImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->passwordBoxBGImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->passwordTxt,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->warningImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->passwordBGImg,*(undefined4 *)((int)__this->klass + 0x130));
  pvVar20 = __this->passwordNum;
  while( true ) {
    if (pvVar20 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar20 + 0xc) <= (int)uVar22) break;
    if (*(uint *)((int)pvVar20 + 0xc) <= uVar22) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    (**(code **)((int)__this->klass + 300))
              (__this,*(undefined4 *)((int)pvVar20 + uVar22 * 4 + 0x10),
               *(undefined4 *)((int)__this->klass + 0x130));
    uVar22 = uVar22 + 1;
  }
  pvVar20 = __this->passwordMaskImg;
  uVar22 = 0;
  while( true ) {
    if (pvVar20 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar20 + 0xc) <= (int)uVar22) break;
    if (*(uint *)((int)pvVar20 + 0xc) <= uVar22) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    (**(code **)((int)__this->klass + 300))
              (__this,*(undefined4 *)((int)pvVar20 + uVar22 * 4 + 0x10),
               *(undefined4 *)((int)__this->klass + 0x130));
    uVar22 = uVar22 + 1;
  }
  (**(code **)((int)__this->klass + 300))
            (__this,__this->backTxtBtn,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->confirmTxtBtn,*(undefined4 *)((int)__this->klass + 0x130));
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  return;
}
