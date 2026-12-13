// RoomSearchUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RoomSearchUI__Create (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1b80cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomSearchUI::Create(RoomSearchUI *__this,void *method)

{
  byte bVar1;
  undefined2 uVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  UIBlock *__this_00;
  int iVar5;
  int iVar6;
  UIImage *pUVar7;
  UIClickButton *pUVar8;
  UISliderTab *__this_01;
  UIComboBox *pUVar9;
  UITextImage *pUVar10;
  UISliderSwitch *__this_02;
  UISliderNum *pUVar11;
  GameApp *pGVar12;
  UserState *pUVar13;
  UISliderNum_UINumIcon *pUVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  void *pvVar21;
  Rank *pRVar22;
  UnitUI *ui;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  code *pcVar23;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *pvVar24;
  UIImage *pUVar25;
  UIImage **ppUVar26;
  UnitUI *ui_00;
  uint in_fpscr;
  undefined4 uVar27;
  float extraout_s0;
  UnityEngine_Vector2 UVar28;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s2;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar33 [16];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect value_05;
  undefined8 uVar29;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_14 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect value_06;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect value_07;
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect value_08;
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect value_09;
  float extraout_s1;
  float extraout_s1_00;
  undefined1 extraout_var_20 [12];
  float extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 auVar35 [12];
  UnityEngine_Rect value_10;
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect value_11;
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect value_12;
  undefined1 extraout_var_28 [12];
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s3_01;
  float extraout_s3_02;
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 extraout_var_32 [12];
  float extraout_s4;
  float extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  UnityEngine_Rect rct;
  UnityEngine_Rect rct_00;
  Frame *pFVar36;
  undefined4 uVar37;
  undefined1 auStack_278 [32];
  undefined1 auStack_258 [20];
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  undefined1 auStack_238 [20];
  void *pvStack_224;
  float fStack_220;
  float fStack_21c;
  undefined1 auStack_218 [20];
  void *pvStack_204;
  float fStack_200;
  float fStack_1fc;
  void *pvStack_1f8;
  float fStack_1f4;
  undefined1 auStack_1f0 [28];
  void *pvStack_1d4;
  int iStack_1d0;
  float fStack_1cc;
  undefined1 auStack_1c8 [32];
  float fStack_1a8;
  void *pvStack_1a4;
  Anim *pAStack_1a0;
  Frame *pFStack_19c;
  void *pvStack_198;
  void *pvStack_194;
  int iStack_190;
  float fStack_18c;
  void *pvStack_188;
  void *pvStack_184;
  void *pvStack_180;
  void *pvStack_17c;
  void *pvStack_178;
  void *pvStack_174;
  void *pvStack_170;
  float fStack_16c;
  void *pvStack_168;
  void *pvStack_164;
  float fStack_160;
  float fStack_15c;
  void *pvStack_158;
  void *pvStack_154;
  Anim *pAStack_150;
  Frame *pFStack_14c;
  void *pvStack_148;
  void *pvStack_144;
  int iStack_140;
  float fStack_13c;
  void *pvStack_138;
  void *pvStack_134;
  void *pvStack_130;
  void *pvStack_12c;
  void *pvStack_128;
  void *pvStack_124;
  float fStack_120;
  float fStack_11c;
  void *pvStack_118;
  void *pvStack_114;
  Anim *pAStack_110;
  Frame *pFStack_10c;
  void *pvStack_108;
  void *pvStack_104;
  int iStack_100;
  float fStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  void *pvStack_f0;
  void *pvStack_ec;
  void *pvStack_e8;
  void *pvStack_e4;
  void *pvStack_e0;
  float fStack_dc;
  void *pvStack_d8;
  void *pvStack_d4;
  float fStack_d0;
  float fStack_cc;
  void *pvStack_c8;
  void *pvStack_c4;
  Anim *pAStack_c0;
  Frame *pFStack_bc;
  void *pvStack_b8;
  void *pvStack_b4;
  int iStack_b0;
  float fStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  Anim *pAStack_90;
  Frame *pFStack_8c;
  void *pvStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  Anim *pAStack_70;
  Frame *pFStack_6c;
  
  if (cRam00e723f7 == '\0') {
    func_0x00b9583c(0x232b);
    cRam00e723f7 = '\x01';
  }
  pFStack_6c = (Frame *)0x0;
  pAStack_70 = (Anim *)0x0;
  pvStack_74 = (void *)0x0;
  fStack_7c = 0.0;
  fStack_80 = 0.0;
  fStack_84 = 0.0;
  pFStack_8c = (Frame *)0x0;
  pAStack_90 = (Anim *)0x0;
  pvStack_94 = (void *)0x0;
  pvStack_9c = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  pvStack_a4 = (void *)0x0;
  fStack_ac = 0.0;
  iStack_b0 = 0;
  pvStack_b4 = (void *)0x0;
  pFStack_bc = (Frame *)0x0;
  pAStack_c0 = (Anim *)0x0;
  pvStack_c4 = (void *)0x0;
  fStack_cc = 0.0;
  fStack_d0 = 0.0;
  pvStack_d4 = (void *)0x0;
  fStack_dc = 0.0;
  pvStack_e0 = (void *)0x0;
  pvStack_e4 = (void *)0x0;
  pvStack_ec = (void *)0x0;
  pvStack_f0 = (void *)0x0;
  pvStack_f4 = (void *)0x0;
  fStack_fc = 0.0;
  iStack_100 = 0;
  pvStack_104 = (void *)0x0;
  pFStack_10c = (Frame *)0x0;
  pAStack_110 = (Anim *)0x0;
  pvStack_114 = (void *)0x0;
  fStack_11c = 0.0;
  fStack_120 = 0.0;
  pvStack_124 = (void *)0x0;
  pvStack_12c = (void *)0x0;
  pvStack_130 = (void *)0x0;
  pvStack_134 = (void *)0x0;
  fStack_13c = 0.0;
  iStack_140 = 0;
  pvStack_144 = (void *)0x0;
  pFStack_14c = (Frame *)0x0;
  pAStack_150 = (Anim *)0x0;
  pvStack_154 = (void *)0x0;
  fStack_15c = 0.0;
  fStack_160 = 0.0;
  pvStack_164 = (void *)0x0;
  fStack_16c = 0.0;
  pvStack_170 = (void *)0x0;
  pvStack_174 = (void *)0x0;
  pvStack_17c = (void *)0x0;
  pvStack_180 = (void *)0x0;
  pvStack_184 = (void *)0x0;
  fStack_18c = 0.0;
  iStack_190 = 0;
  pvStack_194 = (void *)0x0;
  pFStack_19c = (Frame *)0x0;
  pAStack_1a0 = (Anim *)0x0;
  pvStack_1a4 = (void *)0x0;
  auStack_1c8._28_4_ = 0.0;
  auStack_1c8._24_4_ = 0.0;
  auStack_1c8._20_4_ = 0.0;
  pvStack_78 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  pvStack_c8 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  pvStack_e8 = (void *)0x0;
  pvStack_f8 = (void *)0x0;
  pvStack_108 = (void *)0x0;
  pvStack_118 = (void *)0x0;
  pvStack_128 = (void *)0x0;
  pvStack_138 = (void *)0x0;
  pvStack_148 = (void *)0x0;
  pvStack_158 = (void *)0x0;
  pvStack_168 = (void *)0x0;
  pvStack_178 = (void *)0x0;
  pvStack_188 = (void *)0x0;
  pvStack_198 = (void *)0x0;
  fStack_1a8 = 0.0;
  auStack_1c8._16_4_ = 0.0;
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar24 = pRVar3->vUI;
  if (pvVar24 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar24 + 0xc) < 5) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui_00 = *(UnitUI **)((int)pvVar24 + 0x20);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar24 = pRVar3->vUI;
  if (pvVar24 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar24 + 0xc) < 0xf) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui = *(UnitUI **)((int)pvVar24 + 0x48);
  __this_00 = (UIBlock *)func_0x00bcd2dc(_DAT_00e64fd8);
  UIBlock::_ctor(__this_00,(void *)0x0);
  __this->m_block = __this_00;
  iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar4 = VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  uVar27 = VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  auStack_1c8._12_4_ = (void *)0x0;
  auStack_1c8._8_4_ = (void *)0x0;
  auStack_1c8._4_4_ = (void *)0x0;
  auStack_1c8._0_4_ = (void *)0x0;
  value.m_XMin = (float)func_0x00ae90c0(auStack_1c8,0,0,uVar4,uVar27,0);
  value.m_YMin = (float)extraout_var._0_4_;
  value.m_Width = (float)extraout_var._4_4_;
  value.m_Height = (float)extraout_var._8_4_;
  if (__this_00 == (UIBlock *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_00._0_4_;
    value.m_Width = (float)extraout_var_00._4_4_;
    value.m_Height = (float)extraout_var_00._8_4_;
  }
  uVar4 = 0;
  pvVar24 = (void *)auStack_1c8._12_4_;
  UIControl::set_Rect((UIControl *)__this_00,value,(void *)auStack_1c8._0_4_);
  pcVar23 = *(code **)((int)__this->klass + 300);
  (*pcVar23)(__this,__this->m_block,*(undefined4 *)((int)__this->klass + 0x130),pcVar23,pvVar24,
             uVar4);
  pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this->shadowImg = pUVar7;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar7,ui_00,4,0,(void *)0x0);
  pUVar7 = __this->shadowImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_1f0 + 0x18),(void *)0x0);
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_01._0_4_;
    value_00.m_Width = (float)extraout_var_01._4_4_;
    value_00.m_Height = (float)extraout_var_01._8_4_;
  }
  else {
    value_00 = UIImage::GetObjectRect((UIImage *)(auStack_1f0 + 0x18),pUVar7);
  }
  uVar4 = 0;
  fVar15 = fStack_1cc;
  UIImage::set_Rect(pUVar7,value_00,(void *)auStack_1f0._24_4_);
  pUVar7 = __this->shadowImg;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  auStack_1f0._20_4_ = (UISpriteX *)0x0;
  auStack_1f0._16_4_ = (void *)0x0;
  auVar30._0_4_ =
       func_0x00ae916c(auStack_1f0 + 0x10,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),
                       *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc),0,fVar15,uVar4);
  auVar30._4_12_ = extraout_var_02;
  UVar28 = auVar30._0_8_;
  if (pUVar7 == (UIImage *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_03;
    UVar28 = auVar31._0_8_;
  }
  UIImage::SetSize(pUVar7,UVar28,(void *)auStack_1f0._16_4_);
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_1f0,(int)ui_00,0,4,(void *)0x1);
  pvStack_78 = (void *)auStack_1f0._0_4_;
  pvStack_74 = (void *)auStack_1f0._4_4_;
  pAStack_70 = (Anim *)auStack_1f0._8_4_;
  pFStack_6c = (Frame *)auStack_1f0._12_4_;
  pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  value_01.m_YMin = (float)extraout_var_04._0_4_;
  value_01.m_Width = (float)extraout_var_04._4_4_;
  value_01.m_Height = (float)extraout_var_04._8_4_;
  value_01.m_XMin = extraout_s0;
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this->fillBGImg = pUVar7;
  if (pUVar7 == (UIImage *)0x0) {
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_05._0_4_;
    value_01.m_Width = (float)extraout_var_05._4_4_;
    value_01.m_Height = (float)extraout_var_05._8_4_;
  }
  UIImage::AddObject(pUVar7,ui_00,4,2,(void *)0x0);
  pFVar36 = pFStack_6c;
  pvVar24 = pvStack_78;
  pUVar7 = __this->fillBGImg;
  if (pUVar7 == (UIImage *)0x0) {
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_06._0_4_;
    value_01.m_Width = (float)extraout_var_06._4_4_;
    value_01.m_Height = (float)extraout_var_06._8_4_;
  }
  uVar37 = 0;
  UIImage::set_Rect(pUVar7,value_01,pvVar24);
  pUVar7 = __this->fillBGImg;
  uVar4 = func_0x00ae9298(&pvStack_78,0);
  uVar27 = func_0x00ae92b8(&pvStack_78,0);
  fStack_1f4 = 0.0;
  pvStack_1f8 = (void *)0x0;
  auVar32._0_4_ = func_0x00ae916c(&pvStack_1f8,uVar4,uVar27,0,pFVar36,uVar37);
  auVar32._4_12_ = extraout_var_07;
  UVar28 = auVar32._0_8_;
  if (pUVar7 == (UIImage *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_08;
    UVar28 = auVar33._0_8_;
  }
  UIImage::SetSize(pUVar7,UVar28,pvStack_1f8);
  pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this->backgroundImg = pUVar7;
  if (((*(byte *)(_DAT_00e6574c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6574c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar2 = **(undefined2 **)(_DAT_00e6574c + 0x50);
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar7,ui_00,4,(byte)uVar2,(byte)((ushort)uVar2 >> 8),(void *)0x0);
  pUVar7 = __this->backgroundImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_218 + 0x10),(void *)0x0);
    value_02.m_XMin = (float)func_0x00bbf674();
    value_02.m_YMin = (float)extraout_var_09._0_4_;
    value_02.m_Width = (float)extraout_var_09._4_4_;
    value_02.m_Height = (float)extraout_var_09._8_4_;
  }
  else {
    value_02 = UIImage::GetObjectRect((UIImage *)(auStack_218 + 0x10),pUVar7);
  }
  UIImage::set_Rect(pUVar7,value_02,(void *)auStack_218._16_4_);
  pUVar8 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar8,(void *)0x0);
  __this->cancelBtn = pUVar8;
  pvVar24 = *(void **)(*(int *)(_DAT_00e6574c + 0x50) + 0xc);
  if (pUVar8 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar8,0,ui_00,4,pvVar24,(void *)0x0);
  pUVar8 = __this->cancelBtn;
  pvVar24 = *(void **)(*(int *)(_DAT_00e6574c + 0x50) + 0x10);
  if (pUVar8 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar8,1,ui_00,4,pvVar24,(void *)0x0);
  pUVar8 = __this->cancelBtn;
  pvVar24 = *(void **)(*(int *)(_DAT_00e6574c + 0x50) + 0xc);
  if (pUVar8 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar8,2,ui_00,4,pvVar24,(void *)0x0);
  pUVar8 = __this->cancelBtn;
  if (pUVar8 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  value_03 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_218,(int)pUVar8,(void *)0x0);
  if (pUVar8 == (UIClickButton *)0x0) {
    value_03.m_XMin = (float)func_0x00bbf674();
    value_03.m_YMin = (float)extraout_var_10._0_4_;
    value_03.m_Width = (float)extraout_var_10._4_4_;
    value_03.m_Height = (float)extraout_var_10._8_4_;
  }
  UIClickButton::set_Rect(pUVar8,value_03,(void *)auStack_218._0_4_);
  pUVar8 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar8,(void *)0x0);
  __this->confirmBtn = pUVar8;
  pvVar24 = *(void **)(*(int *)(_DAT_00e6574c + 0x50) + 4);
  if (pUVar8 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar8,0,ui_00,4,pvVar24,(void *)0x0);
  pUVar8 = __this->confirmBtn;
  pvVar24 = *(void **)(*(int *)(_DAT_00e6574c + 0x50) + 8);
  if (pUVar8 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar8,1,ui_00,4,pvVar24,(void *)0x0);
  pUVar8 = __this->confirmBtn;
  pvVar24 = *(void **)(*(int *)(_DAT_00e6574c + 0x50) + 4);
  if (pUVar8 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar8,2,ui_00,4,pvVar24,(void *)0x0);
  pUVar8 = __this->confirmBtn;
  if (pUVar8 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  value_04 = UIButtonBase::GetObjectRect
                       ((UIButtonBase *)(auStack_238 + 0x10),(int)pUVar8,(void *)0x0);
  if (pUVar8 == (UIClickButton *)0x0) {
    value_04.m_XMin = (float)func_0x00bbf674();
    value_04.m_YMin = (float)extraout_var_11._0_4_;
    value_04.m_Width = (float)extraout_var_11._4_4_;
    value_04.m_Height = (float)extraout_var_11._8_4_;
  }
  UIClickButton::set_Rect(pUVar8,value_04,(void *)auStack_238._16_4_);
  __this_01 = (UISliderTab *)func_0x00bcd2dc(_DAT_00e65180);
  UISliderTab::_ctor(__this_01,(void *)0x0);
  __this->vsModeTab = __this_01;
  if (__this_01 == (UISliderTab *)0x0) {
    func_0x00bbf674();
  }
  UISliderTab::Create(__this_01,(void *)0x0);
  InitVSMode(__this,method_00);
  pUVar9 = (UIComboBox *)func_0x00bcd2dc(_DAT_00e65184);
  UIComboBox::_ctor(pUVar9,(void *)0x0);
  __this->gameModeVSCmb = pUVar9;
  pvVar24 = *(void **)(*(int *)(_DAT_00e6574c + 0x50) + 0x1c);
  if (pUVar9 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::Create(pUVar9,ui_00,pvVar24,(void *)0x0);
  ResetUIGameSubModeForVS
            (__this,*(void **)(*(int *)(_DAT_00e6574c + 0x50) + 0x1c),
             *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xa4),method_04);
  pUVar9 = (UIComboBox *)func_0x00bcd2dc(_DAT_00e65184);
  UIComboBox::_ctor(pUVar9,(void *)0x0);
  __this->gameModeCoopCmb = pUVar9;
  pvVar24 = *(void **)(*(int *)(_DAT_00e6574c + 0x50) + 0x20);
  if (pUVar9 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::Create(pUVar9,ui_00,pvVar24,(void *)0x0);
  ResetUIGameSubModeForCoop
            (__this,*(void **)(*(int *)(_DAT_00e6574c + 0x50) + 0x20),
             *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xa0),method_05);
  pUVar9 = (UIComboBox *)func_0x00bcd2dc(_DAT_00e65184);
  UIComboBox::_ctor(pUVar9,(void *)0x0);
  __this->playerNumCmb = pUVar9;
  pvVar24 = *(void **)(*(int *)(_DAT_00e6574c + 0x50) + 0x24);
  if (pUVar9 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::Create(pUVar9,ui_00,pvVar24,(void *)0x0);
  ResetUIPlayerNum(__this,*(void **)(*(int *)(_DAT_00e6574c + 0x50) + 0x24),method_03);
  pUVar9 = (UIComboBox *)func_0x00bcd2dc(_DAT_00e65184);
  UIComboBox::_ctor(pUVar9,(void *)0x0);
  __this->winConditionCmb = pUVar9;
  pvVar24 = *(void **)(*(int *)(_DAT_00e6574c + 0x50) + 0x28);
  if (pUVar9 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::Create(pUVar9,ui_00,pvVar24,(void *)0x0);
  ResetUIWinConditionCmb
            (__this,*(void **)(*(int *)(_DAT_00e6574c + 0x50) + 0x28),
             *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xac),method_06);
  pUVar9 = (UIComboBox *)func_0x00bcd2dc(_DAT_00e65184);
  UIComboBox::_ctor(pUVar9,(void *)0x0);
  __this->winValueCmb = pUVar9;
  pvVar24 = *(void **)(*(int *)(_DAT_00e6574c + 0x50) + 0x2c);
  if (pUVar9 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::Create(pUVar9,ui_00,pvVar24,(void *)0x0);
  ResetUIWinValueCmb(__this,*(void **)(*(int *)(_DAT_00e6574c + 0x50) + 0x2c),
                     *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xb0),method_07);
  pUVar9 = __this->winValueCmb;
  if (pUVar9 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Enable((UIControl *)pUVar9,false,(void *)0x0);
  pUVar10 = (UITextImage *)func_0x00bcd2dc(_DAT_00e65188);
  UITextImage::_ctor(pUVar10,(void *)0x0);
  __this->balanceImg = pUVar10;
  if (pUVar10 == (UITextImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject((UIImage *)pUVar10,ui_00,6,7,(void *)0x0);
  pUVar10 = __this->balanceImg;
  if (pUVar10 == (UITextImage *)0x0) {
    func_0x00bbf674();
  }
  value_05 = UIImage::GetObjectRect((UIImage *)auStack_238,pUVar10);
  if (pUVar10 == (UITextImage *)0x0) {
    value_05.m_XMin = (float)func_0x00bbf674();
    value_05.m_YMin = (float)extraout_var_12._0_4_;
    value_05.m_Width = (float)extraout_var_12._4_4_;
    value_05.m_Height = (float)extraout_var_12._8_4_;
  }
  UITextImage::set_Rect(pUVar10,value_05,(void *)auStack_238._0_4_);
  uVar29 = value_05._0_8_;
  pUVar10 = __this->balanceImg;
  if (pUVar10 == (UITextImage *)0x0) {
    auVar34._0_4_ = func_0x00bbf674();
    auVar34._4_12_ = extraout_var_13;
    uVar29 = auVar34._0_8_;
  }
  UITextImage::SetTextOffset
            (pUVar10,(float)uVar29,(float)((ulonglong)uVar29 >> 0x20),(void *)0x41900000);
  pUVar10 = __this->balanceImg;
  pvVar24 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x118);
  iVar5 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x114);
  if (pUVar10 == (UITextImage *)0x0) {
    func_0x00bbf674();
  }
  UITextImage::get_Rect((UITextImage *)(auStack_258 + 0x10),pUVar10);
  pvStack_88 = (void *)auStack_258._16_4_;
  fStack_84 = fStack_244;
  fStack_80 = fStack_240;
  fStack_7c = fStack_23c;
  color.r = (float)func_0x00ae9298(&pvStack_88,0);
  color.g = (float)extraout_var_14._0_4_;
  color.b = (float)extraout_var_14._4_4_;
  color.a = (float)extraout_var_14._8_4_;
  fVar15 = extraout_s4;
  if (pUVar10 == (UITextImage *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_15._0_4_;
    color.b = (float)extraout_var_15._4_4_;
    color.a = (float)extraout_var_15._8_4_;
    fVar15 = extraout_s4_00;
  }
  UITextImage::SetText(pUVar10,_DAT_00e70fd8,_DAT_00e70fdc,color,iVar5,fVar15,pvVar24);
  __this_02 = (UISliderSwitch *)func_0x00bcd2dc(_DAT_00e6518c);
  UISliderSwitch::_ctor(__this_02,(void *)0x0);
  __this->balanceSwitch = __this_02;
  if (__this_02 == (UISliderSwitch *)0x0) {
    func_0x00bbf674();
  }
  UISliderSwitch::Create(__this_02,ui_00,(void *)0x0);
  InitbalanceSwitch(__this,method_01);
  InitModePanel(__this,method_02);
  pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this->rankBG = pUVar7;
  pvVar24 = *(void **)(*(int *)(_DAT_00e6574c + 0x50) + 0x14);
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar7,ui_00,4,pvVar24,(void *)0x0);
  pUVar7 = __this->rankBG;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_258,(void *)0x0);
    value_06.m_XMin = (float)func_0x00bbf674();
    value_06.m_YMin = (float)extraout_var_16._0_4_;
    value_06.m_Width = (float)extraout_var_16._4_4_;
    value_06.m_Height = (float)extraout_var_16._8_4_;
  }
  else {
    value_06 = UIImage::GetObjectRect((UIImage *)auStack_258,pUVar7);
  }
  UIImage::set_Rect(pUVar7,value_06,(void *)auStack_258._0_4_);
  pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this->rankLowerMaskImg = pUVar7;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar7,ui_00,4,0x2e,(void *)0x0);
  pUVar7 = __this->rankLowerMaskImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_278 + 0x10),(void *)0x0);
    value_07.m_XMin = (float)func_0x00bbf674();
    value_07.m_YMin = (float)extraout_var_17._0_4_;
    value_07.m_Width = (float)extraout_var_17._4_4_;
    value_07.m_Height = (float)extraout_var_17._8_4_;
  }
  else {
    value_07 = UIImage::GetObjectRect((UIImage *)(auStack_278 + 0x10),pUVar7);
  }
  UIImage::set_Rect(pUVar7,value_07,(void *)auStack_278._16_4_);
  pUVar11 = (UISliderNum *)func_0x00bcd2dc(_DAT_00e65198);
  UISliderNum::_ctor(pUVar11,(void *)0x0);
  __this->rankLower = pUVar11;
  if (pUVar11 == (UISliderNum *)0x0) {
    func_0x00bbf674();
  }
  UISliderNum::Create(pUVar11,ui,0,0x15,(void *)0x0);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_278,(int)ui,0,0,(void *)0x15);
  pvStack_98 = (void *)auStack_278._0_4_;
  pvStack_94 = (void *)auStack_278._4_4_;
  pAStack_90 = (Anim *)auStack_278._8_4_;
  pFStack_8c = (Frame *)auStack_278._12_4_;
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
  pvVar24 = UserState::GetRankList(pUVar13,(void *)0x0);
  iVar5 = 0;
  while( true ) {
    if (pvVar24 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar24,_DAT_00e68a78);
    if (iVar6 <= iVar5) break;
    pUVar14 = (UISliderNum_UINumIcon *)func_0x00bcd2dc(_DAT_00e6519c);
    UISliderNum.UINumIcon::_ctor(pUVar14,(void *)0x0);
    pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar7,(void *)0x0);
    if (pUVar14 == (UISliderNum_UINumIcon *)0x0) {
      func_0x00bbf674();
      ppUVar26 = (UIImage **)0x3c;
      pURam0000003c = pUVar7;
      func_0x00bbf674();
    }
    else {
      ppUVar26 = &pUVar14->m_background;
      *ppUVar26 = pUVar7;
    }
    pUVar7 = *ppUVar26;
    if (pUVar7 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar7,ui,0,iVar5 + 0x15,(void *)0x0);
    if (pUVar14 == (UISliderNum_UINumIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = *ppUVar26;
    if (pUVar7 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::GetObjectRect((UIImage *)auStack_1c8,pUVar7);
    pvStack_a8 = (void *)auStack_1c8._0_4_;
    pvStack_a4 = (void *)auStack_1c8._4_4_;
    pvStack_a0 = (void *)auStack_1c8._8_4_;
    pvStack_9c = (void *)auStack_1c8._12_4_;
    if (pUVar14 == (UISliderNum_UINumIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar25 = __this->rankLowerMaskImg;
    pUVar7 = *ppUVar26;
    if (pUVar25 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)(auStack_1f0 + 0x18),pUVar25);
    pvStack_b8 = (void *)auStack_1f0._24_4_;
    pvStack_b4 = pvStack_1d4;
    iStack_b0 = iStack_1d0;
    fStack_ac = fStack_1cc;
    fVar15 = (float)func_0x00ae9118(&pvStack_b8,0);
    pUVar25 = __this->rankLowerMaskImg;
    if (pUVar25 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_1f0,pUVar25);
    pvStack_c8 = (void *)auStack_1f0._0_4_;
    pvStack_c4 = (void *)auStack_1f0._4_4_;
    pAStack_c0 = (Anim *)auStack_1f0._8_4_;
    pFStack_bc = (Frame *)auStack_1f0._12_4_;
    fVar16 = (float)func_0x00ae9298(&pvStack_c8,0);
    fVar17 = (float)func_0x00ae9298(&pvStack_a8,0);
    pUVar25 = __this->rankLowerMaskImg;
    if (pUVar25 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)(auStack_218 + 0x10),pUVar25);
    pvStack_d8 = (void *)auStack_218._16_4_;
    pvStack_d4 = pvStack_204;
    fStack_d0 = fStack_200;
    fStack_cc = fStack_1fc;
    fVar18 = (float)func_0x00ae9138(&pvStack_d8,0);
    pUVar25 = __this->rankLowerMaskImg;
    if (pUVar25 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_218,pUVar25);
    pvStack_e8 = (void *)auStack_218._0_4_;
    pvStack_e4 = (void *)auStack_218._4_4_;
    pvStack_e0 = (void *)auStack_218._8_4_;
    fStack_dc = (float)auStack_218._12_4_;
    fVar19 = (float)func_0x00ae92b8(&pvStack_e8,0);
    fVar20 = (float)func_0x00ae92b8(&pvStack_a8,0);
    uVar4 = func_0x00ae9298(&pvStack_a8,0);
    uVar27 = func_0x00ae92b8(&pvStack_a8,0);
    fStack_21c = 0.0;
    fStack_220 = 0.0;
    pvStack_224 = (void *)0x0;
    auStack_238._16_4_ = (void *)0x0;
    value_08.m_XMin =
         (float)func_0x00ae90c0(auStack_238 + 0x10,fVar15 + (fVar16 - fVar17) * 0.5,
                                fVar18 + (fVar19 - fVar20) * 0.5,uVar4,uVar27,0);
    value_08.m_YMin = (float)extraout_var_18._0_4_;
    value_08.m_Width = (float)extraout_var_18._4_4_;
    value_08.m_Height = (float)extraout_var_18._8_4_;
    if (pUVar7 == (UIImage *)0x0) {
      value_08.m_XMin = (float)func_0x00bbf674();
      value_08.m_YMin = (float)extraout_var_19._0_4_;
      value_08.m_Width = (float)extraout_var_19._4_4_;
      value_08.m_Height = (float)extraout_var_19._8_4_;
    }
    UIImage::set_Rect(pUVar7,value_08,(void *)auStack_238._16_4_);
    if (pUVar14 == (UISliderNum_UINumIcon *)0x0) {
      func_0x00bbf674();
      UIControl::set_Visible((UIControl *)0x0,false,(void *)0x0);
      func_0x00bbf674();
      UIControl::set_Enable((UIControl *)0x0,false,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      UIControl::set_Visible((UIControl *)pUVar14,false,(void *)0x0);
      UIControl::set_Enable((UIControl *)pUVar14,false,(void *)0x0);
    }
    pUVar7 = *ppUVar26;
    if (pUVar7 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    value_09 = UIImage::get_Rect((UIImage *)auStack_238,pUVar7);
    if (pUVar14 == (UISliderNum_UINumIcon *)0x0) {
      value_09.m_XMin = (float)func_0x00bbf674();
      value_09.m_YMin = (float)extraout_var_20._0_4_;
      value_09.m_Width = (float)extraout_var_20._4_4_;
      value_09.m_Height = (float)extraout_var_20._8_4_;
    }
    uVar4 = 0;
    fVar15 = (float)auStack_238._12_4_;
    UISliderNum.UINumIcon::set_Rect(pUVar14,value_09,(void *)auStack_238._0_4_);
    pUVar11 = __this->rankLower;
    if (pUVar11 == (UISliderNum *)0x0) {
      func_0x00bbf674();
    }
    pcVar23 = *(code **)((int)pUVar11->klass + 0x13c);
    (*pcVar23)(pUVar11,pUVar14,*(undefined4 *)((int)pUVar11->klass + 0x140),pcVar23,fVar15,uVar4);
    iVar5 = iVar5 + 1;
  }
  pUVar7 = __this->rankLowerMaskImg;
  pUVar11 = __this->rankLower;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_1c8,pUVar7);
  pvStack_f8 = (void *)auStack_1c8._0_4_;
  pvStack_f4 = (void *)auStack_1c8._4_4_;
  pvStack_f0 = (void *)auStack_1c8._8_4_;
  pvStack_ec = (void *)auStack_1c8._12_4_;
  pvVar21 = (void *)func_0x00ae9118(&pvStack_f8,0);
  pUVar7 = __this->rankLowerMaskImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_1f0 + 0x18),pUVar7);
  pvStack_108 = (void *)auStack_1f0._24_4_;
  pvStack_104 = pvStack_1d4;
  iStack_100 = iStack_1d0;
  fStack_fc = fStack_1cc;
  func_0x00ae9138(&pvStack_108,0);
  pUVar7 = __this->rankLowerMaskImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_1f0,pUVar7);
  pvStack_118 = (void *)auStack_1f0._0_4_;
  pvStack_114 = (void *)auStack_1f0._4_4_;
  pAStack_110 = (Anim *)auStack_1f0._8_4_;
  pFStack_10c = (Frame *)auStack_1f0._12_4_;
  func_0x00ae9298(&pvStack_118,0);
  pUVar7 = __this->rankLowerMaskImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_218 + 0x10),pUVar7);
  pvStack_128 = (void *)auStack_218._16_4_;
  pvStack_124 = pvStack_204;
  fStack_120 = fStack_200;
  fStack_11c = fStack_1fc;
  fVar18 = (float)func_0x00ae92b8(&pvStack_128,0);
  fVar15 = extraout_s1;
  fVar16 = extraout_s2;
  fVar17 = extraout_s3;
  if (pUVar11 == (UISliderNum *)0x0) {
    fVar18 = (float)func_0x00bbf674();
    fVar15 = extraout_s1_00;
    fVar16 = extraout_s2_00;
    fVar17 = extraout_s3_00;
  }
  UISliderNum::SetClipRect(pUVar11,fVar18,fVar15,fVar16,fVar17,pvVar21);
  fVar15 = (float)func_0x00ae92b8(&pvStack_98,0);
  pUVar11 = __this->rankLower;
  auVar35 = extraout_var_21;
  if (pvVar24 == (void *)0x0) {
    func_0x00bbf674();
    auVar35 = extraout_var_22;
  }
  iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar24,_DAT_00e68a78);
  uVar4 = extraout_s4_01;
  uVar27 = extraout_s5;
  uVar37 = extraout_s6;
  if (__this->rankLower == (UISliderNum *)0x0) {
    func_0x00bbf674();
    uVar4 = extraout_s4_02;
    uVar27 = extraout_s5_00;
    uVar37 = extraout_s6_00;
    auVar35 = extraout_var_23;
  }
  if (pUVar11 == (UISliderNum *)0x0) {
    func_0x00bbf674();
    uVar4 = extraout_s4_03;
    uVar27 = extraout_s5_01;
    uVar37 = extraout_s6_01;
    auVar35 = extraout_var_24;
  }
  fVar16 = (float)VectorSignedToFloat(iVar5 + -1,(byte)(in_fpscr >> 0x16) & 3);
  fVar16 = (fVar15 + 5.0) * fVar16;
  rct.m_XMin = auVar35._8_4_;
  rct.m_YMin = (float)uVar4;
  rct.m_Height = (float)uVar37;
  rct.m_Width = (float)uVar27;
  UISliderNum::SetScroller(pUVar11,fVar16,auVar35._0_4_,auVar35._4_4_,rct,false,(void *)fVar16);
  pUVar11 = __this->rankLower;
  if (pUVar11 == (UISliderNum *)0x0) {
    func_0x00bbf674();
  }
  UISliderNum::SetSelection(pUVar11,0,(void *)0x0);
  pUVar11 = __this->rankLower;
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
  pRVar22 = UserState::GetRank(pUVar13,(void *)0x0);
  if (pRVar22 == (Rank *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = pRVar22->rankID;
  if (pUVar11 == (UISliderNum *)0x0) {
    func_0x00bbf674();
  }
  fVar16 = (float)VectorUnsignedToFloat((uint)bVar1,(byte)(in_fpscr >> 0x16) & 3);
  UISliderNum::SetRangePos(pUVar11,0,(int)((fVar15 + 5.0) * fVar16),(void *)0x0);
  pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this->rankUpperMaskImg = pUVar7;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar7,ui_00,4,0x2f,(void *)0x0);
  pUVar7 = __this->rankUpperMaskImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_218,(void *)0x0);
    value_10.m_XMin = (float)func_0x00bbf674();
    value_10.m_YMin = (float)extraout_var_25._0_4_;
    value_10.m_Width = (float)extraout_var_25._4_4_;
    value_10.m_Height = (float)extraout_var_25._8_4_;
  }
  else {
    value_10 = UIImage::GetObjectRect((UIImage *)auStack_218,pUVar7);
  }
  UIImage::set_Rect(pUVar7,value_10,(void *)auStack_218._0_4_);
  pUVar11 = (UISliderNum *)func_0x00bcd2dc(_DAT_00e65198);
  UISliderNum::_ctor(pUVar11,(void *)0x0);
  __this->rankUpper = pUVar11;
  if (pUVar11 == (UISliderNum *)0x0) {
    func_0x00bbf674();
  }
  UISliderNum::Create(pUVar11,ui,0,0x15,(void *)0x0);
  iVar5 = 0;
  while( true ) {
    if (pvVar24 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar24,_DAT_00e68a78);
    if (iVar6 <= iVar5) break;
    pUVar14 = (UISliderNum_UINumIcon *)func_0x00bcd2dc(_DAT_00e6519c);
    UISliderNum.UINumIcon::_ctor(pUVar14,(void *)0x0);
    pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar7,(void *)0x0);
    if (pUVar14 == (UISliderNum_UINumIcon *)0x0) {
      func_0x00bbf674();
      ppUVar26 = (UIImage **)0x3c;
      pURam0000003c = pUVar7;
      func_0x00bbf674();
    }
    else {
      ppUVar26 = &pUVar14->m_background;
      *ppUVar26 = pUVar7;
    }
    pUVar7 = *ppUVar26;
    if (pUVar7 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar7,ui,0,iVar5 + 0x15,(void *)0x0);
    if (pUVar14 == (UISliderNum_UINumIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = *ppUVar26;
    if (pUVar7 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::GetObjectRect((UIImage *)auStack_1c8,pUVar7);
    pvStack_138 = (void *)auStack_1c8._0_4_;
    pvStack_134 = (void *)auStack_1c8._4_4_;
    pvStack_130 = (void *)auStack_1c8._8_4_;
    pvStack_12c = (void *)auStack_1c8._12_4_;
    if (pUVar14 == (UISliderNum_UINumIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar25 = __this->rankUpperMaskImg;
    pUVar7 = *ppUVar26;
    if (pUVar25 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)(auStack_1f0 + 0x18),pUVar25);
    pvStack_148 = (void *)auStack_1f0._24_4_;
    pvStack_144 = pvStack_1d4;
    iStack_140 = iStack_1d0;
    fStack_13c = fStack_1cc;
    fVar15 = (float)func_0x00ae9118(&pvStack_148,0);
    pUVar25 = __this->rankUpperMaskImg;
    if (pUVar25 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_1f0,pUVar25);
    pvStack_158 = (void *)auStack_1f0._0_4_;
    pvStack_154 = (void *)auStack_1f0._4_4_;
    pAStack_150 = (Anim *)auStack_1f0._8_4_;
    pFStack_14c = (Frame *)auStack_1f0._12_4_;
    fVar16 = (float)func_0x00ae9298(&pvStack_158,0);
    fVar17 = (float)func_0x00ae9298(&pvStack_138,0);
    pUVar25 = __this->rankUpperMaskImg;
    if (pUVar25 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)(auStack_218 + 0x10),pUVar25);
    pvStack_168 = (void *)auStack_218._16_4_;
    pvStack_164 = pvStack_204;
    fStack_160 = fStack_200;
    fStack_15c = fStack_1fc;
    fVar18 = (float)func_0x00ae9138(&pvStack_168,0);
    pUVar25 = __this->rankUpperMaskImg;
    if (pUVar25 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_218,pUVar25);
    pvStack_178 = (void *)auStack_218._0_4_;
    pvStack_174 = (void *)auStack_218._4_4_;
    pvStack_170 = (void *)auStack_218._8_4_;
    fStack_16c = (float)auStack_218._12_4_;
    fVar19 = (float)func_0x00ae92b8(&pvStack_178,0);
    fVar20 = (float)func_0x00ae92b8(&pvStack_138,0);
    uVar4 = func_0x00ae9298(&pvStack_138,0);
    uVar27 = func_0x00ae92b8(&pvStack_138,0);
    fStack_21c = 0.0;
    fStack_220 = 0.0;
    pvStack_224 = (void *)0x0;
    auStack_238._16_4_ = (void *)0x0;
    value_11.m_XMin =
         (float)func_0x00ae90c0(auStack_238 + 0x10,fVar15 + (fVar16 - fVar17) * 0.5,
                                fVar18 + (fVar19 - fVar20) * 0.5,uVar4,uVar27,0);
    value_11.m_YMin = (float)extraout_var_26._0_4_;
    value_11.m_Width = (float)extraout_var_26._4_4_;
    value_11.m_Height = (float)extraout_var_26._8_4_;
    if (pUVar7 == (UIImage *)0x0) {
      value_11.m_XMin = (float)func_0x00bbf674();
      value_11.m_YMin = (float)extraout_var_27._0_4_;
      value_11.m_Width = (float)extraout_var_27._4_4_;
      value_11.m_Height = (float)extraout_var_27._8_4_;
    }
    UIImage::set_Rect(pUVar7,value_11,(void *)auStack_238._16_4_);
    if (pUVar14 == (UISliderNum_UINumIcon *)0x0) {
      func_0x00bbf674();
      UIControl::set_Visible((UIControl *)0x0,false,(void *)0x0);
      func_0x00bbf674();
      UIControl::set_Enable((UIControl *)0x0,false,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      UIControl::set_Visible((UIControl *)pUVar14,false,(void *)0x0);
      UIControl::set_Enable((UIControl *)pUVar14,false,(void *)0x0);
    }
    pUVar7 = *ppUVar26;
    if (pUVar7 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    value_12 = UIImage::get_Rect((UIImage *)auStack_238,pUVar7);
    if (pUVar14 == (UISliderNum_UINumIcon *)0x0) {
      value_12.m_XMin = (float)func_0x00bbf674();
      value_12.m_YMin = (float)extraout_var_28._0_4_;
      value_12.m_Width = (float)extraout_var_28._4_4_;
      value_12.m_Height = (float)extraout_var_28._8_4_;
    }
    uVar4 = 0;
    fVar15 = (float)auStack_238._12_4_;
    UISliderNum.UINumIcon::set_Rect(pUVar14,value_12,(void *)auStack_238._0_4_);
    pUVar11 = __this->rankUpper;
    if (pUVar11 == (UISliderNum *)0x0) {
      func_0x00bbf674();
    }
    pcVar23 = *(code **)((int)pUVar11->klass + 0x13c);
    (*pcVar23)(pUVar11,pUVar14,*(undefined4 *)((int)pUVar11->klass + 0x140),pcVar23,fVar15,uVar4);
    iVar5 = iVar5 + 1;
  }
  pUVar7 = __this->rankUpperMaskImg;
  pUVar11 = __this->rankUpper;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_1c8,pUVar7);
  pvStack_188 = (void *)auStack_1c8._0_4_;
  pvStack_184 = (void *)auStack_1c8._4_4_;
  pvStack_180 = (void *)auStack_1c8._8_4_;
  pvStack_17c = (void *)auStack_1c8._12_4_;
  pvVar21 = (void *)func_0x00ae9118(&pvStack_188,0);
  pUVar7 = __this->rankUpperMaskImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_1f0 + 0x18),pUVar7);
  pvStack_198 = (void *)auStack_1f0._24_4_;
  pvStack_194 = pvStack_1d4;
  iStack_190 = iStack_1d0;
  fStack_18c = fStack_1cc;
  func_0x00ae9138(&pvStack_198,0);
  pUVar7 = __this->rankUpperMaskImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_1f0,pUVar7);
  fStack_1a8 = (float)auStack_1f0._0_4_;
  pvStack_1a4 = (void *)auStack_1f0._4_4_;
  pAStack_1a0 = (Anim *)auStack_1f0._8_4_;
  pFStack_19c = (Frame *)auStack_1f0._12_4_;
  func_0x00ae9298(&fStack_1a8,0);
  pUVar7 = __this->rankUpperMaskImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_218 + 0x10),pUVar7);
  auStack_1c8._16_4_ = auStack_218._16_4_;
  auStack_1c8._20_4_ = pvStack_204;
  auStack_1c8._24_4_ = fStack_200;
  auStack_1c8._28_4_ = fStack_1fc;
  fVar18 = (float)func_0x00ae92b8(auStack_1c8 + 0x10,0);
  fVar15 = extraout_s1_01;
  fVar16 = extraout_s2_01;
  fVar17 = extraout_s3_01;
  if (pUVar11 == (UISliderNum *)0x0) {
    fVar18 = (float)func_0x00bbf674();
    fVar15 = extraout_s1_02;
    fVar16 = extraout_s2_02;
    fVar17 = extraout_s3_02;
  }
  UISliderNum::SetClipRect(pUVar11,fVar18,fVar15,fVar16,fVar17,pvVar21);
  fVar15 = (float)func_0x00ae92b8(&pvStack_98,0);
  pUVar11 = __this->rankUpper;
  auVar35 = extraout_var_29;
  if (pvVar24 == (void *)0x0) {
    func_0x00bbf674();
    auVar35 = extraout_var_30;
  }
  iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar24,_DAT_00e68a78);
  uVar4 = extraout_s4_04;
  uVar27 = extraout_s5_02;
  uVar37 = extraout_s6_02;
  if (__this->rankUpper == (UISliderNum *)0x0) {
    func_0x00bbf674();
    uVar4 = extraout_s4_05;
    uVar27 = extraout_s5_03;
    uVar37 = extraout_s6_03;
    auVar35 = extraout_var_31;
  }
  if (pUVar11 == (UISliderNum *)0x0) {
    func_0x00bbf674();
    uVar4 = extraout_s4_06;
    uVar27 = extraout_s5_04;
    uVar37 = extraout_s6_04;
    auVar35 = extraout_var_32;
  }
  fVar16 = (float)VectorSignedToFloat(iVar5 + -1,(byte)(in_fpscr >> 0x16) & 3);
  fVar16 = (fVar15 + 5.0) * fVar16;
  rct_00.m_XMin = auVar35._8_4_;
  rct_00.m_YMin = (float)uVar4;
  rct_00.m_Height = (float)uVar37;
  rct_00.m_Width = (float)uVar27;
  UISliderNum::SetScroller(pUVar11,fVar16,auVar35._0_4_,auVar35._4_4_,rct_00,false,(void *)fVar16);
  pUVar11 = __this->rankUpper;
  if (pvVar24 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar24,_DAT_00e68a78);
  if (pUVar11 == (UISliderNum *)0x0) {
    func_0x00bbf674();
  }
  UISliderNum::SetSelection(pUVar11,iVar5 + -1,(void *)0x0);
  pUVar11 = __this->rankUpper;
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
  pRVar22 = UserState::GetRank(pUVar13,(void *)0x0);
  if (pRVar22 == (Rank *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = pRVar22->rankID;
  if (pUVar11 == (UISliderNum *)0x0) {
    func_0x00bbf674();
  }
  fVar16 = (float)VectorUnsignedToFloat((uint)bVar1,(byte)(in_fpscr >> 0x16) & 3);
  UISliderNum::SetRangePos(pUVar11,(int)((fVar15 + 5.0) * fVar16),10000,(void *)0x0);
  (**(code **)((int)__this->klass + 300))
            (__this,__this->shadowImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->backgroundImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->fillBGImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->rankBG,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->rankLower,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->rankLowerMaskImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->rankUpper,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->rankUpperMaskImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->vsModeTab,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->balanceImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->balanceSwitch,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->winConditionCmb,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->winValueCmb,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->playerNumCmb,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->gameModeVSCmb,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->gameModeCoopCmb,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->cancelBtn,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->confirmBtn,*(undefined4 *)((int)__this->klass + 0x130));
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  return;
}
