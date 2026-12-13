// AdsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdsUI__Create (AdsUI_o* __this, const MethodInfo* method);
// RVA 0x3cfd14

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdsUI::Create(AdsUI *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  UIBlock *__this_00;
  UIImage *pUVar5;
  UIClickButton *pUVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  GameApp *pGVar13;
  UserState *pUVar14;
  code *pcVar15;
  void *pvVar16;
  UIStateManager *pUVar17;
  UIClickButton *pUVar18;
  UIManager *__this_01;
  UnitUI *ui;
  UnityEngine_Vector2 size;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar20 [16];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect value_06;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect value_07;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect value_08;
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect value_09;
  undefined1 extraout_var_19 [12];
  void *pvStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined1 auStack_230 [28];
  float fStack_214;
  void *pvStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  undefined1 auStack_200 [32];
  void *pvStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  undefined1 auStack_1d0 [20];
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  void *pvStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  void *pvStack_1a0;
  void *pvStack_19c;
  int iStack_198;
  undefined4 uStack_194;
  undefined1 auStack_190 [20];
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  void *pvStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  undefined1 auStack_160 [20];
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  undefined1 auStack_140 [20];
  void *pvStack_12c;
  float fStack_128;
  UISpriteX *pUStack_124;
  undefined1 auStack_120 [36];
  float fStack_fc;
  void *pvStack_f8;
  float fStack_f4;
  float fStack_f0;
  void *pvStack_ec;
  void *pvStack_e8;
  UISpriteX *pUStack_e4;
  void *pvStack_e0;
  float fStack_dc;
  void *pvStack_d8;
  void *pvStack_d4;
  void *pvStack_d0;
  int iStack_cc;
  void *pvStack_c8;
  void *pvStack_c4;
  void *pvStack_c0;
  UISpriteX *pUStack_bc;
  void *pvStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  void *pvStack_a0;
  int iStack_9c;
  void *pvStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  void *pvStack_80;
  int iStack_7c;
  void *pvStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  void *pvStack_60;
  float fStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  float fStack_50;
  UISpriteX *pUStack_4c;
  
  if (cRam00e72c8d == '\0') {
    func_0x00b9583c(0x5b);
    cRam00e72c8d = '\x01';
  }
  pUStack_4c = (UISpriteX *)0x0;
  fStack_50 = 0.0;
  pvStack_54 = (void *)0x0;
  fStack_5c = 0.0;
  pvStack_60 = (void *)0x0;
  pvStack_64 = (void *)0x0;
  fStack_6c = 0.0;
  fStack_70 = 0.0;
  fStack_74 = 0.0;
  iStack_7c = 0;
  pvStack_80 = (void *)0x0;
  pvStack_84 = (void *)0x0;
  fStack_8c = 0.0;
  fStack_90 = 0.0;
  fStack_94 = 0.0;
  iStack_9c = 0;
  pvStack_a0 = (void *)0x0;
  pvStack_a4 = (void *)0x0;
  fStack_ac = 0.0;
  fStack_b0 = 0.0;
  fStack_b4 = 0.0;
  pUStack_bc = (UISpriteX *)0x0;
  pvStack_c0 = (void *)0x0;
  pvStack_c4 = (void *)0x0;
  iStack_cc = 0;
  pvStack_d0 = (void *)0x0;
  pvStack_d4 = (void *)0x0;
  fStack_dc = 0.0;
  pvStack_e0 = (void *)0x0;
  pUStack_e4 = (UISpriteX *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  pvStack_c8 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  pvStack_e8 = (void *)0x0;
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar16 = pRVar3->vUI;
  if (pvVar16 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar16 + 0xc) < 0x1d) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui = *(UnitUI **)((int)pvVar16 + 0x80);
  if (ui == (UnitUI *)0x0) {
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::LoadImmediately(pRVar3,0x1c,(void *)0x0);
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar16 = pRVar3->vUI;
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar16 + 0xc) < 0x1d) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    ui = *(UnitUI **)((int)pvVar16 + 0x80);
  }
  __this_00 = (UIBlock *)func_0x00bcd2dc(_DAT_00e64fd8);
  UIBlock::_ctor(__this_00,(void *)0x0);
  __this->m_block = __this_00;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvStack_ec = (void *)0x0;
  fStack_f0 = 0.0;
  fStack_f4 = 0.0;
  pvStack_f8 = (void *)0x0;
  value.m_XMin = (float)func_0x00ae90c0(&pvStack_f8,0,0,
                                        *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),
                                        *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc),0);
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
  pvVar16 = pvStack_ec;
  UIControl::set_Rect((UIControl *)__this_00,value,pvStack_f8);
  pcVar15 = *(code **)((int)__this->klass + 300);
  (*pcVar15)(__this,__this->m_block,*(undefined4 *)((int)__this->klass + 0x130),pcVar15,pvVar16,
             uVar4);
  pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this->shadowImg = pUVar5;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar5,ui,0,0,(void *)0x0);
  pUVar5 = __this->shadowImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_120 + 0x18),(void *)0x0);
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_01._0_4_;
    value_00.m_Width = (float)extraout_var_01._4_4_;
    value_00.m_Height = (float)extraout_var_01._8_4_;
  }
  else {
    value_00 = UIImage::GetObjectRect((UIImage *)(auStack_120 + 0x18),pUVar5);
  }
  uVar4 = 0;
  UIImage::set_Rect(pUVar5,value_00,(void *)auStack_120._24_4_);
  pUVar5 = __this->shadowImg;
  auStack_120._20_4_ = (void *)0x0;
  auStack_120._16_4_ = (void *)0x0;
  auVar19._0_4_ =
       func_0x00ae916c(auStack_120 + 0x10,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),
                       *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc) + 100.0,0,fStack_fc,uVar4);
  auVar19._4_12_ = extraout_var_02;
  size = auVar19._0_8_;
  if (pUVar5 == (UIImage *)0x0) {
    auVar20._0_4_ = func_0x00bbf674();
    auVar20._4_12_ = extraout_var_03;
    size = auVar20._0_8_;
  }
  UIImage::SetSize(pUVar5,size,(void *)auStack_120._16_4_);
  pUVar6 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar6,(void *)0x0);
  __this->backBtn = pUVar6;
  if (pUVar6 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar6,0,ui,0,2,(void *)0x0);
  pUVar6 = __this->backBtn;
  if (pUVar6 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar6,1,ui,0,2,(void *)0x0);
  pUVar6 = __this->backBtn;
  if (pUVar6 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  value_01 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_120,(int)pUVar6,(void *)0x0);
  if (pUVar6 == (UIClickButton *)0x0) {
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_04._0_4_;
    value_01.m_Width = (float)extraout_var_04._4_4_;
    value_01.m_Height = (float)extraout_var_04._8_4_;
  }
  uVar4 = 0;
  UIClickButton::set_Rect(pUVar6,value_01,(void *)auStack_120._0_4_);
  pUVar6 = __this->backBtn;
  fVar7 = (float)auStack_120._12_4_;
  if (pUVar6 == (UIClickButton *)0x0) {
    func_0x00bbf674();
    fVar7 = (float)auStack_120._12_4_;
  }
  UIClickButton::get_Rect((UIClickButton *)(auStack_140 + 0x10),pUVar6);
  pvStack_58 = (void *)auStack_140._16_4_;
  pvStack_54 = pvStack_12c;
  fStack_50 = fStack_128;
  pUStack_4c = pUStack_124;
  fVar7 = (float)func_0x00ae9204(&pvStack_58,0,auStack_140._16_4_,pvStack_12c,fVar7,uVar4);
  pUVar18 = __this->backBtn;
  if (pUVar18 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIClickButton::get_Rect((UIClickButton *)auStack_140,pUVar18);
  pvStack_68 = (void *)auStack_140._0_4_;
  pvStack_64 = (void *)auStack_140._4_4_;
  pvStack_60 = (void *)auStack_140._8_4_;
  fStack_5c = (float)auStack_140._12_4_;
  fVar8 = (float)func_0x00ae920c(&pvStack_68,0);
  pUVar18 = __this->backBtn;
  if (pUVar18 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIClickButton::get_Rect((UIClickButton *)(auStack_160 + 0x10),pUVar18);
  pvStack_78 = (void *)auStack_160._16_4_;
  fStack_74 = fStack_14c;
  fStack_70 = fStack_148;
  fStack_6c = fStack_144;
  fVar9 = (float)func_0x00ae9298(&pvStack_78,0);
  pUVar18 = __this->backBtn;
  if (pUVar18 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIClickButton::get_Rect((UIClickButton *)auStack_160,pUVar18);
  pvStack_88 = (void *)auStack_160._0_4_;
  pvStack_84 = (void *)auStack_160._4_4_;
  pvStack_80 = (void *)auStack_160._8_4_;
  iStack_7c = auStack_160._12_4_;
  fVar10 = (float)func_0x00ae92b8(&pvStack_88,0);
  fStack_164 = 0.0;
  fStack_168 = 0.0;
  fStack_16c = 0.0;
  pvStack_170 = (void *)0x0;
  value_02.m_XMin =
       (float)func_0x00ae90c0(&pvStack_170,fVar7 + -40.0,fVar8 + -40.0,fVar9 + 80.0,fVar10 + 80.0,0)
  ;
  value_02.m_YMin = (float)extraout_var_05._0_4_;
  value_02.m_Width = (float)extraout_var_05._4_4_;
  value_02.m_Height = (float)extraout_var_05._8_4_;
  if (pUVar6 == (UIClickButton *)0x0) {
    value_02.m_XMin = (float)func_0x00bbf674();
    value_02.m_YMin = (float)extraout_var_06._0_4_;
    value_02.m_Width = (float)extraout_var_06._4_4_;
    value_02.m_Height = (float)extraout_var_06._8_4_;
  }
  UIClickButton::set_Rect(pUVar6,value_02,pvStack_170);
  pUVar6 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar6,(void *)0x0);
  __this->facebookButton = pUVar6;
  if (pUVar6 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar6,0,ui,0,9,(void *)0x0);
  pUVar6 = __this->facebookButton;
  if (pUVar6 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar6,1,ui,0,9,(void *)0x0);
  pUVar6 = __this->facebookButton;
  if (pUVar6 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::GetObjectRect((UIButtonBase *)(auStack_190 + 0x10),(int)pUVar6,(void *)0x0);
  pvStack_98 = (void *)auStack_190._16_4_;
  fStack_94 = fStack_17c;
  fStack_90 = fStack_178;
  fStack_8c = fStack_174;
  pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this->facebookIcon = pUVar5;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar5,ui,0,8,(void *)0x0);
  pUVar5 = __this->facebookIcon;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::GetObjectRect((UIImage *)auStack_190,pUVar5);
  pvStack_a8 = (void *)auStack_190._0_4_;
  pvStack_a4 = (void *)auStack_190._4_4_;
  pvStack_a0 = (void *)auStack_190._8_4_;
  iStack_9c = auStack_190._12_4_;
  pUVar5 = __this->facebookIcon;
  fVar9 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
  fVar7 = (float)func_0x00ae9298(&pvStack_a8,0);
  fVar8 = (float)func_0x00ae9298(&pvStack_98,0);
  uVar4 = func_0x00ae9138(&pvStack_a8,0);
  uVar11 = func_0x00ae9298(&pvStack_a8,0);
  uVar12 = func_0x00ae92b8(&pvStack_a8,0);
  uStack_194 = 0;
  iStack_198 = 0;
  pvStack_19c = (void *)0x0;
  pvStack_1a0 = (void *)0x0;
  value_03.m_XMin =
       (float)func_0x00ae90c0(&pvStack_1a0,((fVar9 - fVar7) - fVar8) * 0.5,uVar4,uVar11,uVar12,0);
  value_03.m_YMin = (float)extraout_var_07._0_4_;
  value_03.m_Width = (float)extraout_var_07._4_4_;
  value_03.m_Height = (float)extraout_var_07._8_4_;
  if (pUVar5 == (UIImage *)0x0) {
    value_03.m_XMin = (float)func_0x00bbf674();
    value_03.m_YMin = (float)extraout_var_08._0_4_;
    value_03.m_Width = (float)extraout_var_08._4_4_;
    value_03.m_Height = (float)extraout_var_08._8_4_;
  }
  UIImage::set_Rect(pUVar5,value_03,pvStack_1a0);
  pUVar6 = __this->facebookButton;
  fVar10 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
  fVar7 = (float)func_0x00ae9298(&pvStack_98,0);
  fVar8 = (float)func_0x00ae9298(&pvStack_a8,0);
  fVar9 = (float)func_0x00ae9298(&pvStack_a8,0);
  uVar4 = func_0x00ae9138(&pvStack_98,0);
  uVar11 = func_0x00ae9298(&pvStack_98,0);
  uVar12 = func_0x00ae92b8(&pvStack_98,0);
  fStack_1a4 = 0.0;
  fStack_1a8 = 0.0;
  fStack_1ac = 0.0;
  pvStack_1b0 = (void *)0x0;
  value_04.m_XMin =
       (float)func_0x00ae90c0(&pvStack_1b0,fVar9 + ((fVar10 - fVar7) - fVar8) * 0.5,uVar4,uVar11,
                              uVar12,0);
  value_04.m_YMin = (float)extraout_var_09._0_4_;
  value_04.m_Width = (float)extraout_var_09._4_4_;
  value_04.m_Height = (float)extraout_var_09._8_4_;
  if (pUVar6 == (UIClickButton *)0x0) {
    value_04.m_XMin = (float)func_0x00bbf674();
    value_04.m_YMin = (float)extraout_var_10._0_4_;
    value_04.m_Width = (float)extraout_var_10._4_4_;
    value_04.m_Height = (float)extraout_var_10._8_4_;
  }
  UIClickButton::set_Rect(pUVar6,value_04,pvStack_1b0);
  pUVar6 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar6,(void *)0x0);
  __this->twitterButton = pUVar6;
  if (pUVar6 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar6,0,ui,0,0xb,(void *)0x0);
  pUVar6 = __this->twitterButton;
  if (pUVar6 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar6,1,ui,0,0xb,(void *)0x0);
  pUVar6 = __this->twitterButton;
  if (pUVar6 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::GetObjectRect((UIButtonBase *)(auStack_1d0 + 0x10),(int)pUVar6,(void *)0x0);
  pvStack_b8 = (void *)auStack_1d0._16_4_;
  fStack_b4 = fStack_1bc;
  fStack_b0 = fStack_1b8;
  fStack_ac = fStack_1b4;
  pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this->twitterIcon = pUVar5;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar5,ui,0,10,(void *)0x0);
  pUVar5 = __this->twitterIcon;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::GetObjectRect((UIImage *)auStack_1d0,pUVar5);
  pvStack_c8 = (void *)auStack_1d0._0_4_;
  pvStack_c4 = (void *)auStack_1d0._4_4_;
  pvStack_c0 = (void *)auStack_1d0._8_4_;
  pUStack_bc = (UISpriteX *)auStack_1d0._12_4_;
  pUVar5 = __this->twitterIcon;
  fVar9 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
  fVar7 = (float)func_0x00ae9298(&pvStack_c8,0);
  fVar8 = (float)func_0x00ae9298(&pvStack_b8,0);
  uVar4 = func_0x00ae9138(&pvStack_c8,0);
  uVar11 = func_0x00ae9298(&pvStack_c8,0);
  uVar12 = func_0x00ae92b8(&pvStack_c8,0);
  fStack_1d4 = 0.0;
  fStack_1d8 = 0.0;
  fStack_1dc = 0.0;
  pvStack_1e0 = (void *)0x0;
  value_05.m_XMin =
       (float)func_0x00ae90c0(&pvStack_1e0,((fVar9 - fVar7) - fVar8) * 0.5,uVar4,uVar11,uVar12,0);
  value_05.m_YMin = (float)extraout_var_11._0_4_;
  value_05.m_Width = (float)extraout_var_11._4_4_;
  value_05.m_Height = (float)extraout_var_11._8_4_;
  if (pUVar5 == (UIImage *)0x0) {
    value_05.m_XMin = (float)func_0x00bbf674();
    value_05.m_YMin = (float)extraout_var_12._0_4_;
    value_05.m_Width = (float)extraout_var_12._4_4_;
    value_05.m_Height = (float)extraout_var_12._8_4_;
  }
  UIImage::set_Rect(pUVar5,value_05,pvStack_1e0);
  pUVar6 = __this->twitterButton;
  fVar10 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
  fVar7 = (float)func_0x00ae9298(&pvStack_b8,0);
  fVar8 = (float)func_0x00ae9298(&pvStack_c8,0);
  fVar9 = (float)func_0x00ae9298(&pvStack_c8,0);
  uVar4 = func_0x00ae9138(&pvStack_b8,0);
  uVar11 = func_0x00ae9298(&pvStack_b8,0);
  uVar12 = func_0x00ae92b8(&pvStack_b8,0);
  auStack_200._28_4_ = 0.0;
  auStack_200._24_4_ = 0.0;
  auStack_200._20_4_ = 0.0;
  auStack_200._16_4_ = (void *)0x0;
  value_06.m_XMin =
       (float)func_0x00ae90c0(auStack_200 + 0x10,fVar9 + ((fVar10 - fVar7) - fVar8) * 0.5,uVar4,
                              uVar11,uVar12,0);
  value_06.m_YMin = (float)extraout_var_13._0_4_;
  value_06.m_Width = (float)extraout_var_13._4_4_;
  value_06.m_Height = (float)extraout_var_13._8_4_;
  if (pUVar6 == (UIClickButton *)0x0) {
    value_06.m_XMin = (float)func_0x00bbf674();
    value_06.m_YMin = (float)extraout_var_14._0_4_;
    value_06.m_Width = (float)extraout_var_14._4_4_;
    value_06.m_Height = (float)extraout_var_14._8_4_;
  }
  UIClickButton::set_Rect(pUVar6,value_06,(void *)auStack_200._16_4_);
  pUVar6 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar6,(void *)0x0);
  __this->FreeMithril_RunBlade = pUVar6;
  if (pUVar6 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar6,0,ui,0,0xd,(void *)0x0);
  pUVar6 = __this->FreeMithril_RunBlade;
  if (pUVar6 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar6,1,ui,0,0xd,(void *)0x0);
  pUVar6 = __this->FreeMithril_RunBlade;
  if (pUVar6 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::GetObjectRect((UIButtonBase *)auStack_200,(int)pUVar6,(void *)0x0);
  pvStack_d8 = (void *)auStack_200._0_4_;
  pvStack_d4 = (void *)auStack_200._4_4_;
  pvStack_d0 = (void *)auStack_200._8_4_;
  iStack_cc = auStack_200._12_4_;
  pUVar6 = __this->FreeMithril_RunBlade;
  fVar8 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
  fVar7 = (float)func_0x00ae9298(&pvStack_d8,0);
  uVar4 = func_0x00ae9138(&pvStack_d8,0);
  uVar11 = func_0x00ae9298(&pvStack_d8,0);
  uVar12 = func_0x00ae92b8(&pvStack_d8,0);
  fStack_204 = 0.0;
  fStack_208 = 0.0;
  fStack_20c = 0.0;
  pvStack_210 = (void *)0x0;
  value_07.m_XMin = (float)func_0x00ae90c0(&pvStack_210,(fVar8 - fVar7) * 0.5,uVar4,uVar11,uVar12,0)
  ;
  value_07.m_YMin = (float)extraout_var_15._0_4_;
  value_07.m_Width = (float)extraout_var_15._4_4_;
  value_07.m_Height = (float)extraout_var_15._8_4_;
  if (pUVar6 == (UIClickButton *)0x0) {
    value_07.m_XMin = (float)func_0x00bbf674();
    value_07.m_YMin = (float)extraout_var_16._0_4_;
    value_07.m_Width = (float)extraout_var_16._4_4_;
    value_07.m_Height = (float)extraout_var_16._8_4_;
  }
  UIClickButton::set_Rect(pUVar6,value_07,pvStack_210);
  pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this->rushtext = pUVar5;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar5,ui,0,0x10,(void *)0x0);
  pUVar5 = __this->rushtext;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_230 + 0x10),(void *)0x0);
    value_08.m_XMin = (float)func_0x00bbf674();
    value_08.m_YMin = (float)extraout_var_17._0_4_;
    value_08.m_Width = (float)extraout_var_17._4_4_;
    value_08.m_Height = (float)extraout_var_17._8_4_;
  }
  else {
    value_08 = UIImage::GetObjectRect((UIImage *)(auStack_230 + 0x10),pUVar5);
  }
  uVar4 = 0;
  UIImage::set_Rect(pUVar5,value_08,(void *)auStack_230._16_4_);
  pUVar5 = __this->rushtext;
  fVar7 = fStack_214;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
    fVar7 = fStack_214;
  }
  UIImage::GetObjectRect((UIImage *)auStack_230,pUVar5);
  pvStack_e8 = (void *)auStack_230._0_4_;
  pUStack_e4 = (UISpriteX *)auStack_230._4_4_;
  pvStack_e0 = (void *)auStack_230._8_4_;
  fStack_dc = (float)auStack_230._12_4_;
  pUVar5 = __this->rushtext;
  fVar8 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
  fVar7 = (float)func_0x00ae9298(&pvStack_e8,0,auStack_230._0_4_,auStack_230._4_4_,fVar7,uVar4);
  uVar4 = func_0x00ae9138(&pvStack_e8,0);
  uVar11 = func_0x00ae9298(&pvStack_e8,0);
  uVar12 = func_0x00ae92b8(&pvStack_e8,0);
  uStack_234 = 0;
  uStack_238 = 0;
  uStack_23c = 0;
  pvStack_240 = (void *)0x0;
  value_09.m_XMin = (float)func_0x00ae90c0(&pvStack_240,(fVar8 - fVar7) * 0.5,uVar4,uVar11,uVar12,0)
  ;
  value_09.m_YMin = (float)extraout_var_18._0_4_;
  value_09.m_Width = (float)extraout_var_18._4_4_;
  value_09.m_Height = (float)extraout_var_18._8_4_;
  if (pUVar5 == (UIImage *)0x0) {
    value_09.m_XMin = (float)func_0x00bbf674();
    value_09.m_YMin = (float)extraout_var_19._0_4_;
    value_09.m_Width = (float)extraout_var_19._4_4_;
    value_09.m_Height = (float)extraout_var_19._8_4_;
  }
  uVar11 = 0;
  uVar4 = uStack_234;
  UIImage::set_Rect(pUVar5,value_09,pvStack_240);
  pcVar15 = *(code **)((int)__this->klass + 300);
  (*pcVar15)(__this,__this->shadowImg,*(undefined4 *)((int)__this->klass + 0x130),pcVar15,uVar4,
             uVar11);
  (**(code **)((int)__this->klass + 300))
            (__this,__this->backBtn,*(undefined4 *)((int)__this->klass + 0x130));
  if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  (**(code **)((int)__this->klass + 300))
            (__this,__this->facebookIcon,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->facebookButton,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->twitterIcon,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->twitterButton,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->FreeMithril_RunBlade,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->rushtext,*(undefined4 *)((int)__this->klass + 0x130));
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar13 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0);
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::GetFacebook(pUVar14,(void *)0x0);
  if (bVar1) {
    pUVar6 = __this->facebookButton;
    if (pUVar6 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)pUVar6,false,(void *)0x0);
    pUVar6 = __this->facebookButton;
    if (pUVar6 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar6,false,(void *)0x0);
    pUVar5 = __this->facebookIcon;
    if (pUVar5 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)pUVar5,false,(void *)0x0);
    pUVar5 = __this->facebookIcon;
    if (pUVar5 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar5,false,(void *)0x0);
  }
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::GetTwitter(pUVar14,(void *)0x0);
  if (bVar1) {
    pUVar6 = __this->twitterButton;
    if (pUVar6 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)pUVar6,false,(void *)0x0);
    pUVar6 = __this->twitterButton;
    if (pUVar6 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar6,false,(void *)0x0);
    pUVar5 = __this->twitterIcon;
    if (pUVar5 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)pUVar5,false,(void *)0x0);
    pUVar5 = __this->twitterIcon;
    if (pUVar5 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar5,false,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar13 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0);
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = UserState::GetRewardStatus(pUVar14,(void *)0x0);
  pUVar6 = __this->FreeMithril_RunBlade;
  if (pUVar6 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  if (bVar2 == 2) {
    UIControl::set_Enable((UIControl *)pUVar6,false,(void *)0x0);
    pUVar6 = __this->FreeMithril_RunBlade;
    if (pUVar6 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar6,false,(void *)0x0);
    pUVar5 = __this->rushtext;
    if (pUVar5 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar5,false,(void *)0x0);
    pUVar5 = __this->rushtext;
    if (pUVar5 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)pUVar5,false,(void *)0x0);
  }
  else {
    UIControl::set_Enable((UIControl *)pUVar6,true,(void *)0x0);
    pUVar6 = __this->FreeMithril_RunBlade;
    if (pUVar6 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar6,true,(void *)0x0);
    pUVar5 = __this->rushtext;
    if (pUVar5 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar5,true,(void *)0x0);
  }
  pUVar17 = __this->stateMgr;
  if (pUVar17 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = pUVar17->m_UIManager;
  if (__this_01 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetEnable(__this_01,false,(void *)0x0);
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  return;
}
