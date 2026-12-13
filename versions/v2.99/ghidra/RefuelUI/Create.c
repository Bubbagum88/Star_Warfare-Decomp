// RefuelUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RefuelUI__Create (RefuelUI_o* __this, const MethodInfo* method);
// RVA 0x392ab0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefuelUI::Create(RefuelUI *__this,void *method)

{
  undefined2 uVar1;
  UnityEngine_Color pressedColor;
  UnityEngine_Color pressedColor_00;
  UnityEngine_Rect rct;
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
  GameApp *pGVar12;
  UserState *pUVar13;
  Weapon *__this_01;
  UITextImage *pUVar14;
  System_String *pSVar15;
  int *args;
  undefined4 uVar16;
  UISliderCustomize *pUVar17;
  UISliderCustomize_UISliderStruct *__this_02;
  FrUIText *pFVar18;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  UnitUI *ui;
  code *pcVar19;
  void *pvVar20;
  UnityEngine_Rect *pUVar21;
  UnitUI *ui_00;
  uint in_fpscr;
  undefined4 uVar22;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  UnityEngine_Vector2 UVar23;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar25 [16];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar27 [16];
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
  UnityEngine_Color color;
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_32 [12];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_35 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_36 [12];
  UnityEngine_Rect value_06;
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  UnityEngine_Rect rct_00;
  UnityEngine_Rect UVar31;
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  UnityEngine_Rect value_07;
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_43 [12];
  UnityEngine_Rect value_08;
  undefined1 extraout_var_44 [12];
  UnityEngine_Rect value_09;
  undefined1 extraout_var_45 [12];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s5_07;
  undefined4 extraout_s5_08;
  undefined4 extraout_s5_09;
  undefined4 extraout_s5_10;
  undefined8 extraout_d3;
  undefined1 auVar32 [12];
  undefined8 extraout_d3_00;
  undefined8 extraout_d3_01;
  undefined8 extraout_d3_02;
  undefined8 extraout_d3_03;
  undefined1 auVar33 [12];
  undefined8 extraout_d3_04;
  undefined8 extraout_d3_05;
  undefined8 extraout_d3_06;
  undefined8 extraout_d3_07;
  undefined1 auVar34 [12];
  undefined8 extraout_d3_08;
  undefined8 extraout_d3_09;
  undefined8 extraout_d3_10;
  undefined8 uVar35;
  undefined4 uVar36;
  undefined1 auStack_1c0 [28];
  undefined4 uStack_1a4;
  undefined1 auStack_1a0 [20];
  FrUIText *pFStack_18c;
  float fStack_188;
  float fStack_184;
  undefined1 auStack_180 [32];
  void *pvStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  undefined1 auStack_150 [20];
  void *pvStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [24];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [24];
  undefined1 auStack_f0 [32];
  float fStack_d0;
  FrUIText *pFStack_cc;
  float fStack_c8;
  float fStack_c4;
  void *pvStack_bc;
  void *pvStack_b8;
  FrUIText *pFStack_b4;
  void *pvStack_b0;
  float fStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  void *pvStack_a0;
  float fStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  Anim *pAStack_90;
  Frame *pFStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  void *pvStack_80;
  void *pvStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  Anim *pAStack_70;
  Frame *pFStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  Anim *pAStack_50;
  Frame *pFStack_4c;
  
  if (cRam00e72ba8 == '\0') {
    func_0x00b9583c(0x2234);
    method = (void *)0x1;
    cRam00e72ba8 = '\x01';
  }
  pFStack_4c = (Frame *)0x0;
  pAStack_50 = (Anim *)0x0;
  pvStack_54 = (void *)0x0;
  uStack_5c = 0;
  uStack_60 = 0;
  pvStack_64 = (void *)0x0;
  pFStack_6c = (Frame *)0x0;
  pAStack_70 = (Anim *)0x0;
  pvStack_74 = (void *)0x0;
  pvStack_7c = (void *)0x0;
  pvStack_80 = (void *)0x0;
  pvStack_84 = (void *)0x0;
  pFStack_8c = (Frame *)0x0;
  pAStack_90 = (Anim *)0x0;
  pvStack_94 = (void *)0x0;
  fStack_9c = 0.0;
  pvStack_a0 = (void *)0x0;
  pvStack_a4 = (void *)0x0;
  fStack_ac = 0.0;
  pvStack_b0 = (void *)0x0;
  pFStack_b4 = (FrUIText *)0x0;
  fStack_c4 = 0.0;
  fStack_c8 = 0.0;
  pFStack_cc = (FrUIText *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  pvStack_bc = (void *)0x0;
  fStack_d0 = 0.0;
  pRVar2 = Res2DManager::GetInstance((void *)0x0,method);
  uVar3 = extraout_r1;
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
    uVar3 = extraout_r1_00;
  }
  pvVar20 = pRVar2->vUI;
  if (pvVar20 == (void *)0x0) {
    func_0x00bbf674();
    uVar3 = extraout_r1_01;
  }
  uVar35 = CONCAT44(uVar3,*(uint *)((int)pvVar20 + 0xc));
  if (*(uint *)((int)pvVar20 + 0xc) < 0x13) {
    uVar3 = func_0x00bc04b4();
    uVar35 = func_0x00bbf534(uVar3,0);
  }
  ui_00 = *(UnitUI **)((int)pvVar20 + 0x58);
  pRVar2 = Res2DManager::GetInstance((void *)uVar35,(void *)((ulonglong)uVar35 >> 0x20));
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar20 = pRVar2->vUI;
  if (pvVar20 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar20 + 0xc) < 0x15) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui = *(UnitUI **)((int)pvVar20 + 0x60);
  __this_00 = (UIBlock *)func_0x00bcd2dc(_DAT_00e64fd8);
  UIBlock::_ctor(__this_00,(void *)0x0);
  __this->m_block = __this_00;
  iVar4 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar3 = VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  uVar22 = VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  auStack_f0._28_4_ = (void *)0x0;
  auStack_f0._24_4_ = 0.0;
  auStack_f0._20_4_ = (FrUIText *)0x0;
  auStack_f0._16_4_ = (void *)0x0;
  value.m_XMin = (float)func_0x00ae90c0(auStack_f0 + 0x10,0,0,uVar3,uVar22,0);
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
  pvVar20 = (void *)auStack_f0._28_4_;
  UIControl::set_Rect((UIControl *)__this_00,value,(void *)auStack_f0._16_4_);
  pcVar19 = *(code **)((int)__this->klass + 300);
  (*pcVar19)(__this,__this->m_block,*(undefined4 *)((int)__this->klass + 0x130),pcVar19,pvVar20,
             uVar3);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->shadowImg = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui_00,0,0,(void *)0x0);
  pUVar6 = __this->shadowImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_f0,(void *)0x0);
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_01._0_4_;
    value_00.m_Width = (float)extraout_var_01._4_4_;
    value_00.m_Height = (float)extraout_var_01._8_4_;
  }
  else {
    value_00 = UIImage::GetObjectRect((UIImage *)auStack_f0,pUVar6);
  }
  uVar3 = 0;
  pvVar20 = (void *)auStack_f0._12_4_;
  UIImage::set_Rect(pUVar6,value_00,(void *)auStack_f0._0_4_);
  pUVar6 = __this->shadowImg;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  auStack_108._20_4_ = (FrUIText *)0x0;
  auStack_108._16_4_ = (void *)0x0;
  auVar24._0_4_ =
       func_0x00ae916c(auStack_108 + 0x10,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),
                       *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc),0,pvVar20,uVar3);
  auVar24._4_12_ = extraout_var_02;
  UVar23 = auVar24._0_8_;
  if (pUVar6 == (UIImage *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_03;
    UVar23 = auVar25._0_8_;
  }
  UIImage::SetSize(pUVar6,UVar23,(void *)auStack_108._16_4_);
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_108,(int)ui_00,0,0,(void *)0x2);
  pvStack_58 = (void *)auStack_108._0_4_;
  pvStack_54 = (void *)auStack_108._4_4_;
  pAStack_50 = (Anim *)auStack_108._8_4_;
  pFStack_4c = (Frame *)auStack_108._12_4_;
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->refuelBGImg = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui_00,0,1,(void *)0x0);
  pUVar6 = __this->refuelBGImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_118,(void *)0x0);
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_04._0_4_;
    value_01.m_Width = (float)extraout_var_04._4_4_;
    value_01.m_Height = (float)extraout_var_04._8_4_;
  }
  else {
    value_01 = UIImage::GetObjectRect((UIImage *)auStack_118,pUVar6);
  }
  uVar36 = 0;
  fVar8 = (float)auStack_118._12_4_;
  UIImage::set_Rect(pUVar6,value_01,(void *)auStack_118._0_4_);
  pUVar6 = __this->refuelBGImg;
  uVar3 = func_0x00ae9298(&pvStack_58,0);
  uVar22 = func_0x00ae92b8(&pvStack_58,0);
  auStack_130._20_4_ = 0.0;
  auStack_130._16_4_ = (void *)0x0;
  auVar26._0_4_ = func_0x00ae916c(auStack_130 + 0x10,uVar3,uVar22,0,fVar8,uVar36);
  auVar26._4_12_ = extraout_var_05;
  UVar23 = auVar26._0_8_;
  if (pUVar6 == (UIImage *)0x0) {
    auVar27._0_4_ = func_0x00bbf674();
    auVar27._4_12_ = extraout_var_06;
    UVar23 = auVar27._0_8_;
  }
  UIImage::SetSize(pUVar6,UVar23,(void *)auStack_130._16_4_);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->refuelImg = pUVar6;
  if (((*(byte *)(_DAT_00e651f8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e651f8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar1 = **(undefined2 **)(_DAT_00e651f8 + 0x50);
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui_00,0,(byte)uVar1,(byte)((ushort)uVar1 >> 8),(void *)0x0);
  pUVar6 = __this->refuelImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_130,(void *)0x0);
    value_02.m_XMin = (float)func_0x00bbf674();
    value_02.m_YMin = (float)extraout_var_07._0_4_;
    value_02.m_Width = (float)extraout_var_07._4_4_;
    value_02.m_Height = (float)extraout_var_07._8_4_;
  }
  else {
    value_02 = UIImage::GetObjectRect((UIImage *)auStack_130,pUVar6);
  }
  UIImage::set_Rect(pUVar6,value_02,(void *)auStack_130._0_4_);
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)(auStack_150 + 0x10),(int)ui_00,0,0,(void *)0x1c);
  pvStack_68 = (void *)auStack_150._16_4_;
  pvStack_64 = pvStack_13c;
  uStack_60 = uStack_138;
  uStack_5c = uStack_134;
  pUVar7 = (UITextButton *)func_0x00bcd2dc(_DAT_00e651cc);
  UITextButton::_ctor(pUVar7,(void *)0x0);
  __this->backTxtBtn = pUVar7;
  if (pUVar7 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar7,0,ui_00,0,0x1c,(void *)0x0);
  pUVar7 = __this->backTxtBtn;
  if (pUVar7 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar7,1,ui_00,0,0x1b,(void *)0x0);
  pUVar7 = __this->backTxtBtn;
  fVar8 = (float)func_0x00ae9118(&pvStack_68,0);
  fVar9 = (float)func_0x00ae9138(&pvStack_68,0);
  fVar10 = (float)func_0x00ae9298(&pvStack_68,0);
  fVar11 = (float)func_0x00ae92b8(&pvStack_68,0);
  auStack_150._12_4_ = (Frame *)0x0;
  auStack_150._8_4_ = (Anim *)0x0;
  auStack_150._4_4_ = (void *)0x0;
  auStack_150._0_4_ = (void *)0x0;
  value_03.m_XMin =
       (float)func_0x00ae90c0(auStack_150,fVar8 + -15.0,fVar9 + -15.0,fVar10 + 30.0,fVar11 + 30.0,0)
  ;
  auVar32._4_8_ = extraout_d3;
  auVar32._0_4_ = extraout_s5;
  value_03.m_YMin = (float)extraout_var_08._0_4_;
  value_03.m_Width = (float)extraout_var_08._4_4_;
  value_03.m_Height = (float)extraout_var_08._8_4_;
  if (pUVar7 == (UITextButton *)0x0) {
    value_03.m_XMin = (float)func_0x00bbf674();
    auVar32._4_8_ = extraout_d3_00;
    auVar32._0_4_ = extraout_s5_00;
    value_03.m_YMin = (float)extraout_var_09._0_4_;
    value_03.m_Width = (float)extraout_var_09._4_4_;
    value_03.m_Height = (float)extraout_var_09._8_4_;
  }
  UITextButton::set_Rect(pUVar7,value_03,(void *)auStack_150._0_4_);
  pUVar7 = __this->backTxtBtn;
  pvVar20 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  if (pUVar7 == (UITextButton *)0x0) {
    value_03.m_XMin = (float)func_0x00bbf674();
    auVar32._4_8_ = extraout_d3_01;
    auVar32._0_4_ = extraout_s5_01;
    value_03.m_YMin = (float)extraout_var_10._0_4_;
    value_03.m_Width = (float)extraout_var_10._4_4_;
    value_03.m_Height = (float)extraout_var_10._8_4_;
  }
  UITextButton::SetText(pUVar7,_DAT_00e71008,_DAT_00e71820,(UnityEngine_Color)value_03,pvVar20);
  pUVar7 = __this->backTxtBtn;
  UnityEngine.Color::get_white(&pvStack_160,(void *)0x0);
  normalColor = UnityEngine.Color::get_white(auStack_180 + 0x10,(void *)0x0);
  fVar8 = extraout_s4;
  if (pUVar7 == (UITextButton *)0x0) {
    normalColor.r = (float)func_0x00bbf674();
    auVar32._4_8_ = extraout_d3_02;
    auVar32._0_4_ = extraout_s5_02;
    normalColor.g = (float)extraout_var_11._0_4_;
    normalColor.b = (float)extraout_var_11._4_4_;
    normalColor.a = (float)extraout_var_11._8_4_;
    fVar8 = extraout_s4_00;
  }
  pressedColor.g = (float)auVar32._0_4_;
  pressedColor.b = (float)auVar32._4_4_;
  pressedColor.a = (float)auVar32._8_4_;
  pressedColor.r = fVar8;
  UITextButton::SetTextColor(pUVar7,normalColor,pressedColor,pvStack_160);
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_180,(int)ui_00,0,0,(void *)0x1a);
  pvStack_78 = (void *)auStack_180._0_4_;
  pvStack_74 = (void *)auStack_180._4_4_;
  pAStack_70 = (Anim *)auStack_180._8_4_;
  pFStack_6c = (Frame *)auStack_180._12_4_;
  pUVar7 = (UITextButton *)func_0x00bcd2dc(_DAT_00e651cc);
  UITextButton::_ctor(pUVar7,(void *)0x0);
  __this->confirmTxtBtn = pUVar7;
  if (pUVar7 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar7,0,ui_00,0,0x1a,(void *)0x0);
  pUVar7 = __this->confirmTxtBtn;
  if (pUVar7 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar7,1,ui_00,0,0x19,(void *)0x0);
  pUVar7 = __this->confirmTxtBtn;
  fVar8 = (float)func_0x00ae9118(&pvStack_78,0);
  fVar9 = (float)func_0x00ae9138(&pvStack_78,0);
  fVar10 = (float)func_0x00ae9298(&pvStack_78,0);
  fVar11 = (float)func_0x00ae92b8(&pvStack_78,0);
  fStack_184 = 0.0;
  fStack_188 = 0.0;
  pFStack_18c = (FrUIText *)0x0;
  auStack_1a0._16_4_ = (void *)0x0;
  value_04.m_XMin =
       (float)func_0x00ae90c0(auStack_1a0 + 0x10,fVar8 + -15.0,fVar9 + -15.0,fVar10 + 30.0,
                              fVar11 + 30.0,0);
  auVar33._4_8_ = extraout_d3_03;
  auVar33._0_4_ = extraout_s5_03;
  value_04.m_YMin = (float)extraout_var_12._0_4_;
  value_04.m_Width = (float)extraout_var_12._4_4_;
  value_04.m_Height = (float)extraout_var_12._8_4_;
  if (pUVar7 == (UITextButton *)0x0) {
    value_04.m_XMin = (float)func_0x00bbf674();
    auVar33._4_8_ = extraout_d3_04;
    auVar33._0_4_ = extraout_s5_04;
    value_04.m_YMin = (float)extraout_var_13._0_4_;
    value_04.m_Width = (float)extraout_var_13._4_4_;
    value_04.m_Height = (float)extraout_var_13._8_4_;
  }
  UITextButton::set_Rect(pUVar7,value_04,(void *)auStack_1a0._16_4_);
  pUVar7 = __this->confirmTxtBtn;
  pvVar20 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  if (pUVar7 == (UITextButton *)0x0) {
    value_04.m_XMin = (float)func_0x00bbf674();
    auVar33._4_8_ = extraout_d3_05;
    auVar33._0_4_ = extraout_s5_05;
    value_04.m_YMin = (float)extraout_var_14._0_4_;
    value_04.m_Width = (float)extraout_var_14._4_4_;
    value_04.m_Height = (float)extraout_var_14._8_4_;
  }
  UITextButton::SetText(pUVar7,_DAT_00e71008,_DAT_00e6ee08,(UnityEngine_Color)value_04,pvVar20);
  pUVar7 = __this->confirmTxtBtn;
  UnityEngine.Color::get_white(auStack_1a0,(void *)0x0);
  normalColor_00 = UnityEngine.Color::get_white(auStack_1c0 + 0x10,(void *)0x0);
  fVar8 = extraout_s4_01;
  if (pUVar7 == (UITextButton *)0x0) {
    normalColor_00.r = (float)func_0x00bbf674();
    auVar33._4_8_ = extraout_d3_06;
    auVar33._0_4_ = extraout_s5_06;
    normalColor_00.g = (float)extraout_var_15._0_4_;
    normalColor_00.b = (float)extraout_var_15._4_4_;
    normalColor_00.a = (float)extraout_var_15._8_4_;
    fVar8 = extraout_s4_02;
  }
  pressedColor_00.g = (float)auVar33._0_4_;
  pressedColor_00.b = (float)auVar33._4_4_;
  pressedColor_00.a = (float)auVar33._8_4_;
  pressedColor_00.r = fVar8;
  UITextButton::SetTextColor(pUVar7,normalColor_00,pressedColor_00,(void *)auStack_1a0._0_4_);
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_1c0,(int)ui_00,0,0,(void *)0x14);
  pvStack_58 = (void *)auStack_1c0._0_4_;
  pvStack_54 = (void *)auStack_1c0._4_4_;
  pAStack_50 = (Anim *)auStack_1c0._8_4_;
  pFStack_4c = (Frame *)auStack_1c0._12_4_;
  fVar8 = (float)func_0x00ae9298(&pvStack_58,0);
  __this->gunIconWidth = (int)(fVar8 * 0.3);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar12 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar13 = GameApp::GetUserState(pGVar12,(void *)0x0);
  if (pUVar13 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar20 = UserState::GetBattleWeapons(pUVar13,(void *)0x0);
  if (pvVar20 == (void *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar20,0,_DAT_00e689ec);
  if (__this_01 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = Weapon::get_GunID(__this_01,(void *)0x0);
  __this->gunId = iVar4;
  pUVar14 = (UITextImage *)func_0x00bcd2dc(_DAT_00e65188);
  UITextImage::_ctor(pUVar14,(void *)0x0);
  __this->costTxtImg = pUVar14;
  if (pUVar14 == (UITextImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject((UIImage *)pUVar14,ui_00,0,0x14,(void *)0x0);
  pSVar15 = _DAT_00e719e0;
  if (__this_01 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = Weapon::get_EnegyConsume(__this_01,(void *)0x0);
  if (iVar4 != 0) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar12 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = GameApp::GetUserState(pGVar12,(void *)0x0);
    if (pUVar13 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = UserState::get_Enegy(pUVar13,(void *)0x0);
    if (__this_01 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = Weapon::get_EnegyConsume(__this_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar4 = func_0x00112e1c(iVar4,iVar5);
    pSVar15 = System.Convert::ToString((void *)0x0,iVar4,(void *)0x0);
  }
  uVar3 = _DAT_00e63614;
  pUVar14 = __this->costTxtImg;
  func_0x00b89484(_DAT_00e63614);
  args = (int *)func_0x00bd28a4(uVar3,5);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar4 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x7c);
  if (args == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((iVar4 != 0) && (iVar5 = func_0x00bcd4d4(iVar4,*(undefined4 *)(*args + 0x18)), iVar5 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  if (args[3] == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  args[4] = iVar4;
  if (__this_01 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  auStack_108._16_4_ = Weapon::get_EnegyConsume(__this_01,(void *)0x0);
  iVar4 = func_0x00bcd24c(_DAT_00e635dc,auStack_108 + 0x10);
  color.g = (float)extraout_var_16._0_4_;
  color.b = (float)extraout_var_16._4_4_;
  color.a = (float)extraout_var_16._8_4_;
  color.r = extraout_s0;
  if (iVar4 != 0) {
    iVar5 = func_0x00bcd4d4(iVar4,*(undefined4 *)(*args + 0x18));
    color.g = (float)extraout_var_17._0_4_;
    color.b = (float)extraout_var_17._4_4_;
    color.a = (float)extraout_var_17._8_4_;
    color.r = extraout_s0_00;
    if (iVar5 == 0) {
      uVar3 = func_0x00bc061c();
      color.r = (float)func_0x00bbf534(uVar3,0);
      color.g = (float)extraout_var_18._0_4_;
      color.b = (float)extraout_var_18._4_4_;
      color.a = (float)extraout_var_18._8_4_;
    }
  }
  if ((uint)args[3] < 2) {
    uVar3 = func_0x00bc04b4();
    color.r = (float)func_0x00bbf534(uVar3,0);
    color.g = (float)extraout_var_19._0_4_;
    color.b = (float)extraout_var_19._4_4_;
    color.a = (float)extraout_var_19._8_4_;
  }
  args[5] = iVar4;
  if (_DAT_00e6ea58 != 0) {
    iVar4 = func_0x00bcd4d4(_DAT_00e6ea58,*(undefined4 *)(*args + 0x18));
    color.g = (float)extraout_var_20._0_4_;
    color.b = (float)extraout_var_20._4_4_;
    color.a = (float)extraout_var_20._8_4_;
    color.r = extraout_s0_01;
    if (iVar4 == 0) {
      uVar3 = func_0x00bc061c();
      color.r = (float)func_0x00bbf534(uVar3,0);
      color.g = (float)extraout_var_21._0_4_;
      color.b = (float)extraout_var_21._4_4_;
      color.a = (float)extraout_var_21._8_4_;
    }
  }
  iVar4 = _DAT_00e6ea58;
  if ((uint)args[3] < 3) {
    uVar3 = func_0x00bc04b4();
    color.r = (float)func_0x00bbf534(uVar3,0);
    color.g = (float)extraout_var_22._0_4_;
    color.b = (float)extraout_var_22._4_4_;
    color.a = (float)extraout_var_22._8_4_;
  }
  args[6] = iVar4;
  iVar4 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x80);
  if (iVar4 != 0) {
    iVar5 = func_0x00bcd4d4(iVar4,*(undefined4 *)(*args + 0x18));
    color.g = (float)extraout_var_23._0_4_;
    color.b = (float)extraout_var_23._4_4_;
    color.a = (float)extraout_var_23._8_4_;
    color.r = extraout_s0_02;
    if (iVar5 == 0) {
      uVar3 = func_0x00bc061c();
      color.r = (float)func_0x00bbf534(uVar3,0);
      color.g = (float)extraout_var_24._0_4_;
      color.b = (float)extraout_var_24._4_4_;
      color.a = (float)extraout_var_24._8_4_;
    }
  }
  if ((uint)args[3] < 4) {
    uVar3 = func_0x00bc04b4();
    color.r = (float)func_0x00bbf534(uVar3,0);
    color.g = (float)extraout_var_25._0_4_;
    color.b = (float)extraout_var_25._4_4_;
    color.a = (float)extraout_var_25._8_4_;
  }
  args[7] = iVar4;
  if (pSVar15 != (System_String *)0x0) {
    iVar4 = func_0x00bcd4d4(pSVar15,*(undefined4 *)(*args + 0x18));
    color.g = (float)extraout_var_26._0_4_;
    color.b = (float)extraout_var_26._4_4_;
    color.a = (float)extraout_var_26._8_4_;
    color.r = extraout_s0_03;
    if (iVar4 == 0) {
      uVar3 = func_0x00bc061c();
      color.r = (float)func_0x00bbf534(uVar3,0);
      color.g = (float)extraout_var_27._0_4_;
      color.b = (float)extraout_var_27._4_4_;
      color.a = (float)extraout_var_27._8_4_;
    }
  }
  if ((uint)args[3] < 5) {
    uVar3 = func_0x00bc04b4();
    color.r = (float)func_0x00bbf534(uVar3,0);
    color.g = (float)extraout_var_28._0_4_;
    color.b = (float)extraout_var_28._4_4_;
    color.a = (float)extraout_var_28._8_4_;
  }
  args[8] = (int)pSVar15;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    color.r = (float)func_0x00ba83b8();
    color.g = (float)extraout_var_29._0_4_;
    color.b = (float)extraout_var_29._4_4_;
    color.a = (float)extraout_var_29._8_4_;
  }
  pSVar15 = System.String::Concat((void *)0x0,args,(void *)0x0);
  iVar4 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x114);
  pvVar20 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x118);
  if (pUVar14 == (UITextImage *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_30._0_4_;
    color.b = (float)extraout_var_30._4_4_;
    color.a = (float)extraout_var_30._8_4_;
  }
  UITextImage::SetText(pUVar14,_DAT_00e70fd8,pSVar15,color,iVar4,pvVar20);
  auVar32 = color._4_12_;
  pUVar14 = __this->costTxtImg;
  iVar4 = __this->gunIconWidth;
  if (pUVar14 == (UITextImage *)0x0) {
    func_0x00bbf674();
    auVar32 = extraout_var_31;
  }
  auVar28._0_4_ = (float)VectorSignedToFloat(iVar4 + 5,(byte)(in_fpscr >> 0x16) & 3);
  auVar28._4_12_ = auVar32;
  UITextImage::SetTextOffset(pUVar14,auVar28._0_4_,auVar32._0_4_,(void *)auVar28._0_4_);
  fVar8 = auVar28._0_4_;
  pUVar14 = __this->costTxtImg;
  if (pUVar14 == (UITextImage *)0x0) {
    fVar8 = (float)func_0x00bbf674();
  }
  UITextImage::SetTextLineSpacing(pUVar14,fVar8,(void *)0xc0000000);
  pUVar14 = __this->costTxtImg;
  uVar3 = func_0x00ae9118(&pvStack_58,0);
  uVar22 = func_0x00ae9138(&pvStack_58,0);
  uVar36 = func_0x00ae9298(&pvStack_58,0);
  uVar16 = func_0x00ae92b8(&pvStack_58,0);
  auStack_f0._28_4_ = (void *)0x0;
  auStack_f0._24_4_ = 0.0;
  auStack_f0._20_4_ = (FrUIText *)0x0;
  auStack_f0._16_4_ = (void *)0x0;
  value_05.m_XMin = (float)func_0x00ae90c0(auStack_f0 + 0x10,uVar3,uVar22,uVar36,uVar16,0);
  value_05.m_YMin = (float)extraout_var_32._0_4_;
  value_05.m_Width = (float)extraout_var_32._4_4_;
  value_05.m_Height = (float)extraout_var_32._8_4_;
  if (pUVar14 == (UITextImage *)0x0) {
    value_05.m_XMin = (float)func_0x00bbf674();
    value_05.m_YMin = (float)extraout_var_33._0_4_;
    value_05.m_Width = (float)extraout_var_33._4_4_;
    value_05.m_Height = (float)extraout_var_33._8_4_;
  }
  UITextImage::set_Rect(pUVar14,value_05,(void *)auStack_f0._16_4_);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->costImg = pUVar6;
  if (__this_01 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = Weapon::get_GunID(__this_01,(void *)0x0);
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui,0,iVar4,(void *)0x0);
  pUVar14 = __this->costTxtImg;
  pUVar6 = __this->costImg;
  iVar4 = __this->gunIconWidth;
  if (pUVar14 == (UITextImage *)0x0) {
    func_0x00bbf674();
  }
  UITextImage::get_Rect((UITextImage *)auStack_f0,pUVar14);
  pvStack_88 = (void *)auStack_f0._0_4_;
  pvStack_84 = (void *)auStack_f0._4_4_;
  pvStack_80 = (void *)auStack_f0._8_4_;
  pvStack_7c = (void *)auStack_f0._12_4_;
  uVar3 = func_0x00ae92b8(&pvStack_88,0);
  uVar22 = VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  auStack_1c0._4_4_ = (void *)0x0;
  auStack_1c0._0_4_ = (void *)0x0;
  auVar29._0_4_ = func_0x00ae916c(auStack_1c0,uVar22,uVar3,0);
  auVar29._4_12_ = extraout_var_34;
  UVar23 = auVar29._0_8_;
  if (pUVar6 == (UIImage *)0x0) {
    auVar30._0_4_ = func_0x00bbf674();
    auVar30._4_12_ = extraout_var_35;
    UVar23 = auVar30._0_8_;
  }
  UIImage::SetSize(pUVar6,UVar23,(void *)auStack_1c0._0_4_);
  pUVar14 = __this->costTxtImg;
  pUVar6 = __this->costImg;
  if (pUVar14 == (UITextImage *)0x0) {
    func_0x00bbf674();
  }
  UITextImage::get_Rect((UITextImage *)auStack_108,pUVar14);
  pvStack_98 = (void *)auStack_108._0_4_;
  pvStack_94 = (void *)auStack_108._4_4_;
  pAStack_90 = (Anim *)auStack_108._8_4_;
  pFStack_8c = (Frame *)auStack_108._12_4_;
  fVar8 = (float)func_0x00ae9118(&pvStack_98,0);
  pUVar14 = __this->costTxtImg;
  if (pUVar14 == (UITextImage *)0x0) {
    func_0x00bbf674();
  }
  UITextImage::get_Rect((UITextImage *)auStack_118,pUVar14);
  pvStack_a8 = (void *)auStack_118._0_4_;
  pvStack_a4 = (void *)auStack_118._4_4_;
  pvStack_a0 = (void *)auStack_118._8_4_;
  fStack_9c = (float)auStack_118._12_4_;
  uVar3 = func_0x00ae9138(&pvStack_a8,0);
  pUVar14 = __this->costTxtImg;
  iVar4 = __this->gunIconWidth;
  if (pUVar14 == (UITextImage *)0x0) {
    func_0x00bbf674();
  }
  UITextImage::get_Rect((UITextImage *)auStack_130,pUVar14);
  pvStack_b8 = (void *)auStack_130._0_4_;
  pFStack_b4 = (FrUIText *)auStack_130._4_4_;
  pvStack_b0 = (void *)auStack_130._8_4_;
  fStack_ac = (float)auStack_130._12_4_;
  uVar22 = func_0x00ae92b8(&pvStack_b8,0);
  uVar36 = VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  uStack_134 = 0;
  uStack_138 = 0;
  pvStack_13c = (void *)0x0;
  auStack_150._16_4_ = (void *)0x0;
  value_06.m_XMin = (float)func_0x00ae90c0(auStack_150 + 0x10,fVar8 + 5.0,uVar3,uVar36,uVar22,0);
  value_06.m_YMin = (float)extraout_var_36._0_4_;
  value_06.m_Width = (float)extraout_var_36._4_4_;
  value_06.m_Height = (float)extraout_var_36._8_4_;
  if (pUVar6 == (UIImage *)0x0) {
    value_06.m_XMin = (float)func_0x00bbf674();
    value_06.m_YMin = (float)extraout_var_37._0_4_;
    value_06.m_Width = (float)extraout_var_37._4_4_;
    value_06.m_Height = (float)extraout_var_37._8_4_;
  }
  UIImage::set_Rect(pUVar6,value_06,(void *)auStack_150._16_4_);
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_150,(int)ui_00,0,0,(void *)0x15);
  pUVar21 = &__this->energyTxtRect;
  pUVar21->m_XMin = (float)auStack_150._0_4_;
  (__this->energyTxtRect).m_YMin = (float)auStack_150._4_4_;
  (__this->energyTxtRect).m_Width = (float)auStack_150._8_4_;
  (__this->energyTxtRect).m_Height = (float)auStack_150._12_4_;
  fVar10 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  fVar8 = (float)func_0x00ae9138(pUVar21,0);
  fVar9 = (float)func_0x00ae92b8(pUVar21,0);
  rct_00.m_XMin = (float)func_0x00ae9148(pUVar21,(fVar10 - fVar8) - fVar9,0);
  rct_00.m_YMin = (float)extraout_var_38._0_4_;
  rct_00.m_Width = (float)extraout_var_38._4_4_;
  rct_00.m_Height = (float)extraout_var_38._8_4_;
  UIConstant::GetRectForScreenAdaptived(&pvStack_160,rct_00,(void *)0x0);
  pUVar21->m_XMin = (float)pvStack_160;
  (__this->energyTxtRect).m_YMin = fStack_15c;
  (__this->energyTxtRect).m_Width = fStack_158;
  (__this->energyTxtRect).m_Height = fStack_154;
  pUVar17 = (UISliderCustomize *)func_0x00bcd2dc(_DAT_00e657f8);
  UISliderCustomize::_ctor(pUVar17,(void *)0x0);
  __this->energySlider = pUVar17;
  __this_02 = (UISliderCustomize_UISliderStruct *)func_0x00bcd2dc(_DAT_00e657fc);
  auVar34._4_8_ = extraout_d3_07;
  auVar34._0_4_ = extraout_s5_07;
  UISliderCustomize.UISliderStruct::_ctor(__this_02,0,0x16,0,0x17,0,0x18,(void *)0x0);
  pUVar17 = __this->energySlider;
  if (pUVar17 == (UISliderCustomize *)0x0) {
    func_0x00bbf674();
    auVar34._4_8_ = extraout_d3_08;
    auVar34._0_4_ = extraout_s5_08;
  }
  UISliderCustomize::Create(pUVar17,ui_00,__this_02,(void *)0x0);
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
    auVar34._4_8_ = extraout_d3_09;
    auVar34._0_4_ = extraout_s5_09;
  }
  UVar31 = UnitUI::GetModulePositionRect((UnitUI *)(auStack_180 + 0x10),(int)ui_00,0,0,(void *)0x16)
  ;
  pUVar17 = __this->energySlider;
  fVar8 = extraout_s4_03;
  if (pUVar17 == (UISliderCustomize *)0x0) {
    UVar31.m_XMin = (float)func_0x00bbf674();
    auVar34._4_8_ = extraout_d3_10;
    auVar34._0_4_ = extraout_s5_10;
    UVar31.m_YMin = (float)extraout_var_39._0_4_;
    UVar31.m_Width = (float)extraout_var_39._4_4_;
    UVar31.m_Height = (float)extraout_var_39._8_4_;
    fVar8 = extraout_s4_04;
  }
  rct.m_YMin = (float)auVar34._0_4_;
  rct.m_Width = (float)auVar34._4_4_;
  rct.m_Height = (float)auVar34._8_4_;
  rct.m_XMin = fVar8;
  UISliderCustomize::SetScroller
            (pUVar17,UVar31.m_XMin,UVar31.m_YMin,UVar31.m_Width,UVar31.m_Height,rct,(void *)0x0);
  pUVar17 = __this->energySlider;
  if (pUVar17 == (UISliderCustomize *)0x0) {
    UVar31.m_XMin = (float)func_0x00bbf674();
    UVar31.m_YMin = (float)extraout_var_40._0_4_;
    UVar31.m_Width = (float)extraout_var_40._4_4_;
    UVar31.m_Height = (float)extraout_var_40._8_4_;
  }
  UISliderCustomize::SetScrollerMinSpeed(pUVar17,1,(void *)0x0);
  fVar8 = UVar31.m_XMin;
  pUVar17 = __this->energySlider;
  if (pUVar17 == (UISliderCustomize *)0x0) {
    fVar8 = (float)func_0x00bbf674();
  }
  UISliderCustomize::SetSelection(pUVar17,fVar8,(void *)0x0);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->cashImg = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui_00,0,0x13,(void *)0x0);
  pUVar6 = __this->cashImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_180,(void *)0x0);
    value_07.m_XMin = (float)func_0x00bbf674();
    value_07.m_YMin = (float)extraout_var_41._0_4_;
    value_07.m_Width = (float)extraout_var_41._4_4_;
    value_07.m_Height = (float)extraout_var_41._8_4_;
  }
  else {
    value_07 = UIImage::GetObjectRect((UIImage *)auStack_180,pUVar6);
  }
  UIImage::set_Rect(pUVar6,value_07,(void *)auStack_180._0_4_);
  pFVar18 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  FrUIText::_ctor(pFVar18,(void *)0x0);
  __this->cashTxt = pFVar18;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar12 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar13 = GameApp::GetUserState(pGVar12,(void *)0x0);
  if (pUVar13 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvStack_bc = (void *)UserState::GetCash(pUVar13,(void *)0x0);
  pSVar15 = (System_String *)func_0x00891a7c(&pvStack_bc,0);
  pUVar6 = __this->cashImg;
  pvVar20 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_1a0 + 0x10),pUVar6);
  fStack_d0 = (float)auStack_1a0._16_4_;
  pFStack_cc = pFStack_18c;
  fStack_c8 = fStack_188;
  fStack_c4 = fStack_184;
  color_00.r = (float)func_0x00ae9298(&fStack_d0,0);
  color_00.g = (float)extraout_var_42._0_4_;
  color_00.b = (float)extraout_var_42._4_4_;
  color_00.a = (float)extraout_var_42._8_4_;
  fVar8 = extraout_s4_05;
  if (pFVar18 == (FrUIText *)0x0) {
    color_00.r = (float)func_0x00bbf674();
    color_00.g = (float)extraout_var_43._0_4_;
    color_00.b = (float)extraout_var_43._4_4_;
    color_00.a = (float)extraout_var_43._8_4_;
    fVar8 = extraout_s4_06;
  }
  FrUIText::Set(pFVar18,_DAT_00e71008,pSVar15,color_00,fVar8,pvVar20);
  pFVar18 = __this->cashTxt;
  if (pFVar18 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  FrUIText::set_AlignStyle(pFVar18,3,(void *)0x0);
  pUVar6 = __this->cashImg;
  pFVar18 = __this->cashTxt;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  value_08 = UIImage::get_Rect((UIImage *)auStack_1a0,pUVar6);
  if (pFVar18 == (FrUIText *)0x0) {
    value_08.m_XMin = (float)func_0x00bbf674();
    value_08.m_YMin = (float)extraout_var_44._0_4_;
    value_08.m_Width = (float)extraout_var_44._4_4_;
    value_08.m_Height = (float)extraout_var_44._8_4_;
  }
  FrUIText::set_Rect(pFVar18,value_08,(void *)auStack_1a0._0_4_);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->decorateImg = pUVar6;
  if (((*(byte *)(_DAT_00e651f8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e651f8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar20 = *(void **)(*(int *)(_DAT_00e651f8 + 0x50) + 4);
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui_00,0,pvVar20,(void *)0x0);
  pUVar6 = __this->decorateImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_1c0 + 0x10),(void *)0x0);
    value_09.m_XMin = (float)func_0x00bbf674();
    value_09.m_YMin = (float)extraout_var_45._0_4_;
    value_09.m_Width = (float)extraout_var_45._4_4_;
    value_09.m_Height = (float)extraout_var_45._8_4_;
  }
  else {
    value_09 = UIImage::GetObjectRect((UIImage *)(auStack_1c0 + 0x10),pUVar6);
  }
  uVar3 = 0;
  UIImage::set_Rect(pUVar6,value_09,(void *)auStack_1c0._16_4_);
  pcVar19 = *(code **)((int)__this->klass + 300);
  (*pcVar19)(__this,__this->shadowImg,*(undefined4 *)((int)__this->klass + 0x130),pcVar19,uStack_1a4
             ,uVar3);
  (**(code **)((int)__this->klass + 300))
            (__this,__this->refuelImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->refuelBGImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->backTxtBtn,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->confirmTxtBtn,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->costTxtImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->costImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->cashImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->cashTxt,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->energySlider,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->decorateImg,*(undefined4 *)((int)__this->klass + 0x130));
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  return;
}
