// OptionsInGameUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void OptionsInGameUI__Create (OptionsInGameUI_o* __this, const MethodInfo* method);
// RVA 0x2ebfb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsInGameUI::Create(OptionsInGameUI *__this,void *method)

{
  uint uVar1;
  undefined2 uVar2;
  UnityEngine_Rect rct;
  UnityEngine_Rect rct_00;
  byte bVar3;
  Res2DManager *pRVar4;
  undefined4 uVar5;
  UIImage *pUVar6;
  int iVar7;
  FrUIText *pFVar8;
  float extraout_r0;
  UISliderCustomize *pUVar9;
  UISliderCustomize_UISliderStruct *pUVar10;
  float extraout_r0_00;
  UISliderSwitch *pUVar11;
  UIClickButton *pUVar12;
  int iVar13;
  void *method_00;
  void *method_01;
  undefined4 uVar14;
  void *pvVar15;
  UIStateManager *pUVar16;
  UIManager *pUVar17;
  UserState *pUVar18;
  UnitUI *pUVar19;
  bool bVar20;
  uint in_fpscr;
  uint uVar21;
  float fVar22;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector2 UVar23;
  float fVar38;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar25 [16];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar27 [16];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect UVar28;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect UVar29;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_19 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_22 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect value_06;
  undefined1 extraout_var_24 [12];
  UnityEngine_Color color_02;
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_27 [12];
  undefined1 auVar33 [16];
  UnityEngine_Color color_03;
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_30 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect value_07;
  undefined1 extraout_var_32 [12];
  UnityEngine_Color color_04;
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 auVar36 [16];
  undefined1 extraout_var_35 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_36 [12];
  UnityEngine_Rect value_08;
  undefined1 extraout_var_37 [12];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float fVar39;
  float fVar40;
  undefined4 uVar41;
  undefined1 auStack_f0 [32];
  undefined1 auStack_d0 [20];
  void *pvStack_bc;
  undefined1 auStack_b0 [20];
  void *pvStack_9c;
  float fStack_98;
  float fStack_94;
  undefined1 auStack_90 [28];
  float fStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  UnitUI UStack_68;
  Anim *pAStack_50;
  Frame *pFStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  Anim *pAStack_40;
  Frame *pFStack_3c;
  
  if (cRam00e72996 == '\0') {
    func_0x00b9583c(0x1e12);
    cRam00e72996 = '\x01';
  }
  pFStack_3c = (Frame *)0x0;
  pAStack_40 = (Anim *)0x0;
  pvStack_44 = (void *)0x0;
  pFStack_4c = (Frame *)0x0;
  pAStack_50 = (Anim *)0x0;
  UStack_68.sDibInfo = (void *)0x0;
  pvStack_48 = (void *)0x0;
  UStack_68.vModule = (void *)0x0;
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar15 = pRVar4->vUI;
  if (pvVar15 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar15 + 0xc) < 10) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pUVar19 = *(UnitUI **)((int)pvVar15 + 0x34);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->shadowImg = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,pUVar19,0,0,(void *)0x0);
  pUVar6 = __this->shadowImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)&UStack_68,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)&UStack_68,pUVar6);
  }
  UIImage::set_Rect(pUVar6,value,UStack_68.klass);
  iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar22 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  in_fpscr = in_fpscr & 0xfffffff;
  if (*(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) <= fVar22) {
    iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar22 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    in_fpscr = in_fpscr & 0xfffffff;
    if (*(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc) <= fVar22) {
      pUVar6 = __this->shadowImg;
      iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      uVar5 = VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
      uVar14 = VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
      goto LAB_002fc24c;
    }
  }
  pUVar6 = __this->shadowImg;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar5 = *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
  uVar14 = *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
LAB_002fc24c:
  UStack_68.monitor = (void *)0x0;
  UStack_68.klass = (void *)0x0;
  auVar24._0_4_ = func_0x00ae916c(&UStack_68,uVar5,uVar14,0);
  auVar24._4_12_ = extraout_var_00;
  UVar23 = auVar24._0_8_;
  if (pUVar6 == (UIImage *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_01;
    UVar23 = auVar25._0_8_;
  }
  UIImage::SetSize(pUVar6,UVar23,UStack_68.klass);
  if (pUVar19 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect(&UStack_68,(int)pUVar19,0,0,(void *)0x2);
  pvStack_48 = UStack_68.klass;
  pvStack_44 = UStack_68.monitor;
  pAStack_40 = UStack_68.vAnim;
  pFStack_3c = UStack_68.vFrame;
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->frameBGImg = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,pUVar19,0,1,(void *)0x0);
  pUVar6 = __this->frameBGImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_90 + 0x18),(void *)0x0);
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_02._0_4_;
    value_00.m_Width = (float)extraout_var_02._4_4_;
    value_00.m_Height = (float)extraout_var_02._8_4_;
  }
  else {
    value_00 = UIImage::GetObjectRect((UIImage *)(auStack_90 + 0x18),pUVar6);
  }
  uVar41 = 0;
  UIImage::set_Rect(pUVar6,value_00,(void *)auStack_90._24_4_);
  pUVar6 = __this->frameBGImg;
  uVar5 = func_0x00ae9298(&pvStack_48,0);
  uVar14 = func_0x00ae92b8(&pvStack_48,0);
  auStack_90._20_4_ = 0.0;
  auStack_90._16_4_ = (void *)0x0;
  auVar26._0_4_ = func_0x00ae916c(auStack_90 + 0x10,uVar5,uVar14,0,fStack_6c,uVar41);
  auVar26._4_12_ = extraout_var_03;
  UVar23 = auVar26._0_8_;
  if (pUVar6 == (UIImage *)0x0) {
    auVar27._0_4_ = func_0x00bbf674();
    auVar27._4_12_ = extraout_var_04;
    UVar23 = auVar27._0_8_;
  }
  UIImage::SetSize(pUVar6,UVar23,(void *)auStack_90._16_4_);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->frameImg = pUVar6;
  if (((*(byte *)(_DAT_00e65554 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65554 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar2 = **(undefined2 **)(_DAT_00e65554 + 0x50);
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,pUVar19,0,(byte)uVar2,(byte)((ushort)uVar2 >> 8),(void *)0x0);
  pUVar6 = __this->frameImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_90,(void *)0x0);
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_05._0_4_;
    value_01.m_Width = (float)extraout_var_05._4_4_;
    value_01.m_Height = (float)extraout_var_05._8_4_;
  }
  else {
    value_01 = UIImage::GetObjectRect((UIImage *)auStack_90,pUVar6);
  }
  UIImage::set_Rect(pUVar6,value_01,(void *)auStack_90._0_4_);
  pUVar16 = __this->stateMgr;
  if (pUVar16 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = pUVar16->m_UIManager;
  pUVar6 = __this->shadowImg;
  if (pUVar17 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar17,(UIControl *)pUVar6,(void *)0x0);
  pUVar16 = __this->stateMgr;
  if (pUVar16 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = pUVar16->m_UIManager;
  pUVar6 = __this->frameImg;
  if (pUVar17 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar17,(UIControl *)pUVar6,(void *)0x0);
  pUVar16 = __this->stateMgr;
  if (pUVar16 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = pUVar16->m_UIManager;
  pUVar6 = __this->frameBGImg;
  if (pUVar17 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar17,(UIControl *)pUVar6,(void *)0x0);
  if (pUVar19 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)(auStack_b0 + 0x10),(int)pUVar19,0,0,(void *)0x2d);
  UStack_68.vModule = (void *)auStack_b0._16_4_;
  UStack_68.sDibInfo = pvStack_9c;
  pAStack_50 = (Anim *)fStack_98;
  pFStack_4c = (Frame *)fStack_94;
  pFVar8 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  value_02.m_YMin = (float)extraout_var_06._0_4_;
  value_02.m_Width = (float)extraout_var_06._4_4_;
  value_02.m_Height = (float)extraout_var_06._8_4_;
  value_02.m_XMin = extraout_s0;
  FrUIText::_ctor(pFVar8,(void *)0x0);
  __this->BGMTitle = pFVar8;
  if (pFVar8 == (FrUIText *)0x0) {
    value_02.m_XMin = (float)func_0x00bbf674();
    value_02.m_YMin = (float)extraout_var_07._0_4_;
    value_02.m_Width = (float)extraout_var_07._4_4_;
    value_02.m_Height = (float)extraout_var_07._8_4_;
  }
  FrUIText::set_AlignStyle(pFVar8,2,(void *)0x0);
  pvVar15 = UStack_68.vModule;
  pFVar8 = __this->BGMTitle;
  if (pFVar8 == (FrUIText *)0x0) {
    value_02.m_XMin = (float)func_0x00bbf674();
    value_02.m_YMin = (float)extraout_var_08._0_4_;
    value_02.m_Width = (float)extraout_var_08._4_4_;
    value_02.m_Height = (float)extraout_var_08._8_4_;
  }
  FrUIText::set_Rect(pFVar8,value_02,pvVar15);
  pFVar8 = __this->BGMTitle;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar15 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x144);
  color.r = (float)func_0x00ae9298(&UStack_68.vModule,0);
  color.g = (float)extraout_var_09._0_4_;
  color.b = (float)extraout_var_09._4_4_;
  color.a = (float)extraout_var_09._8_4_;
  fVar22 = extraout_s4;
  if (pFVar8 == (FrUIText *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_10._0_4_;
    color.b = (float)extraout_var_10._4_4_;
    color.a = (float)extraout_var_10._8_4_;
    fVar22 = extraout_s4_00;
  }
  FrUIText::Set(pFVar8,_DAT_00e70fd8,_DAT_00e71810,color,fVar22,pvVar15);
  if (pUVar19 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_b0,(int)pUVar19,0,0,(void *)0x2e);
  UStack_68.vModule = (void *)auStack_b0._0_4_;
  UStack_68.sDibInfo = (void *)auStack_b0._4_4_;
  pAStack_50 = (Anim *)auStack_b0._8_4_;
  pFStack_4c = (Frame *)auStack_b0._12_4_;
  pFVar8 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  value_03.m_YMin = (float)extraout_var_11._0_4_;
  value_03.m_Width = (float)extraout_var_11._4_4_;
  value_03.m_Height = (float)extraout_var_11._8_4_;
  value_03.m_XMin = extraout_s0_00;
  FrUIText::_ctor(pFVar8,(void *)0x0);
  __this->SFXTitle = pFVar8;
  if (pFVar8 == (FrUIText *)0x0) {
    value_03.m_XMin = (float)func_0x00bbf674();
    value_03.m_YMin = (float)extraout_var_12._0_4_;
    value_03.m_Width = (float)extraout_var_12._4_4_;
    value_03.m_Height = (float)extraout_var_12._8_4_;
  }
  FrUIText::set_AlignStyle(pFVar8,2,(void *)0x0);
  pvVar15 = UStack_68.vModule;
  pFVar8 = __this->SFXTitle;
  if (pFVar8 == (FrUIText *)0x0) {
    value_03.m_XMin = (float)func_0x00bbf674();
    value_03.m_YMin = (float)extraout_var_13._0_4_;
    value_03.m_Width = (float)extraout_var_13._4_4_;
    value_03.m_Height = (float)extraout_var_13._8_4_;
  }
  FrUIText::set_Rect(pFVar8,value_03,pvVar15);
  pFVar8 = __this->SFXTitle;
  pvVar15 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x144);
  color_00.r = (float)func_0x00ae9298(&UStack_68.vModule,0);
  color_00.g = (float)extraout_var_14._0_4_;
  color_00.b = (float)extraout_var_14._4_4_;
  color_00.a = (float)extraout_var_14._8_4_;
  fVar22 = extraout_s4_01;
  if (pFVar8 == (FrUIText *)0x0) {
    color_00.r = (float)func_0x00bbf674();
    color_00.g = (float)extraout_var_15._0_4_;
    color_00.b = (float)extraout_var_15._4_4_;
    color_00.a = (float)extraout_var_15._8_4_;
    fVar22 = extraout_s4_02;
  }
  FrUIText::Set(pFVar8,_DAT_00e70fd8,_DAT_00e71814,color_00,fVar22,pvVar15);
  pUVar16 = __this->stateMgr;
  if (pUVar16 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = pUVar16->m_UIManager;
  pFVar8 = __this->BGMTitle;
  if (pUVar17 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar17,(UIControl *)pFVar8,(void *)0x0);
  pUVar16 = __this->stateMgr;
  if (pUVar16 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = pUVar16->m_UIManager;
  pFVar8 = __this->SFXTitle;
  if (pUVar17 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar17,(UIControl *)pFVar8,(void *)0x0);
  pUVar18 = __this->userState;
  if (pUVar18 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::GetMusicVolume(pUVar18,(void *)0x0);
  __this->musicVolume = extraout_r0;
  pUVar9 = (UISliderCustomize *)func_0x00bcd2dc(_DAT_00e657f8);
  UISliderCustomize::_ctor(pUVar9,(void *)0x0);
  __this->musicVolumeSlider = pUVar9;
  pUVar10 = (UISliderCustomize_UISliderStruct *)func_0x00bcd2dc(_DAT_00e657fc);
  UISliderCustomize.UISliderStruct::_ctor(pUVar10,0,0x2a,0,0x2b,0,0x2c,(void *)0x0);
  pUVar9 = __this->musicVolumeSlider;
  if (pUVar9 == (UISliderCustomize *)0x0) {
    func_0x00bbf674();
  }
  UISliderCustomize::Create(pUVar9,pUVar19,pUVar10,(void *)0x0);
  if (pUVar19 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UVar28 = UnitUI::GetModulePositionRect
                     ((UnitUI *)(auStack_d0 + 0x10),(int)pUVar19,0,0,(void *)0x2a);
  pUVar9 = __this->musicVolumeSlider;
  uVar5 = extraout_s4_03;
  uVar14 = extraout_s5;
  uVar41 = extraout_s6;
  fVar22 = extraout_s7;
  if (pUVar9 == (UISliderCustomize *)0x0) {
    UVar28.m_XMin = (float)func_0x00bbf674();
    UVar28.m_YMin = (float)extraout_var_16._0_4_;
    UVar28.m_Width = (float)extraout_var_16._4_4_;
    UVar28.m_Height = (float)extraout_var_16._8_4_;
    uVar5 = extraout_s4_04;
    uVar14 = extraout_s5_00;
    uVar41 = extraout_s6_00;
    fVar22 = extraout_s7_00;
  }
  rct.m_YMin = (float)uVar14;
  rct.m_XMin = (float)uVar5;
  rct.m_Width = (float)uVar41;
  rct.m_Height = fVar22;
  UISliderCustomize::SetScroller
            (pUVar9,UVar28.m_XMin,UVar28.m_YMin,UVar28.m_Width,UVar28.m_Height,rct,(void *)0x0);
  pUVar9 = __this->musicVolumeSlider;
  fVar22 = __this->musicVolume;
  if (pUVar9 == (UISliderCustomize *)0x0) {
    func_0x00bbf674();
  }
  fVar22 = (float)VectorSignedToFloat((int)(fVar22 * 100.0),(byte)(in_fpscr >> 0x16) & 3);
  UISliderCustomize::SetSelection(pUVar9,fVar22,(void *)fVar22);
  pUVar16 = __this->stateMgr;
  if (pUVar16 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = pUVar16->m_UIManager;
  pUVar9 = __this->musicVolumeSlider;
  if (pUVar17 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar17,(UIControl *)pUVar9,(void *)0x0);
  pUVar18 = __this->userState;
  if (pUVar18 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::GetSoundVolume(pUVar18,(void *)0x0);
  __this->soundVolume = extraout_r0_00;
  pUVar9 = (UISliderCustomize *)func_0x00bcd2dc(_DAT_00e657f8);
  UISliderCustomize::_ctor(pUVar9,(void *)0x0);
  __this->soundVolumeSlider = pUVar9;
  pUVar10 = (UISliderCustomize_UISliderStruct *)func_0x00bcd2dc(_DAT_00e657fc);
  UISliderCustomize.UISliderStruct::_ctor(pUVar10,0,0x25,0,0x26,0,0x27,(void *)0x0);
  pUVar9 = __this->soundVolumeSlider;
  if (pUVar9 == (UISliderCustomize *)0x0) {
    func_0x00bbf674();
  }
  UISliderCustomize::Create(pUVar9,pUVar19,pUVar10,(void *)0x0);
  if (pUVar19 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UVar29 = UnitUI::GetModulePositionRect((UnitUI *)auStack_d0,(int)pUVar19,0,0,(void *)0x25);
  pUVar9 = __this->soundVolumeSlider;
  uVar5 = extraout_s4_05;
  uVar14 = extraout_s5_01;
  uVar41 = extraout_s6_01;
  fVar22 = extraout_s7_01;
  if (pUVar9 == (UISliderCustomize *)0x0) {
    UVar29.m_XMin = (float)func_0x00bbf674();
    UVar29.m_YMin = (float)extraout_var_17._0_4_;
    UVar29.m_Width = (float)extraout_var_17._4_4_;
    UVar29.m_Height = (float)extraout_var_17._8_4_;
    uVar5 = extraout_s4_06;
    uVar14 = extraout_s5_02;
    uVar41 = extraout_s6_02;
    fVar22 = extraout_s7_02;
  }
  rct_00.m_YMin = (float)uVar14;
  rct_00.m_XMin = (float)uVar5;
  rct_00.m_Width = (float)uVar41;
  rct_00.m_Height = fVar22;
  UISliderCustomize::SetScroller
            (pUVar9,UVar29.m_XMin,UVar29.m_YMin,UVar29.m_Width,UVar29.m_Height,rct_00,(void *)0x0);
  pUVar9 = __this->soundVolumeSlider;
  fVar22 = __this->soundVolume;
  if (pUVar9 == (UISliderCustomize *)0x0) {
    func_0x00bbf674();
  }
  fVar22 = (float)VectorSignedToFloat((int)(fVar22 * 100.0),(byte)(in_fpscr >> 0x16) & 3);
  UISliderCustomize::SetSelection(pUVar9,fVar22,(void *)fVar22);
  pUVar16 = __this->stateMgr;
  if (pUVar16 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = pUVar16->m_UIManager;
  pUVar9 = __this->soundVolumeSlider;
  if (pUVar17 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar17,(UIControl *)pUVar9,(void *)0x0);
  pUVar11 = (UISliderSwitch *)func_0x00bcd2dc(_DAT_00e6518c);
  UISliderSwitch::_ctor(pUVar11,(void *)0x0);
  __this->music = pUVar11;
  if (pUVar11 == (UISliderSwitch *)0x0) {
    func_0x00bbf674();
  }
  UISliderSwitch::Create(pUVar11,pUVar19,(void *)0x0);
  InitMusic(__this,method_00);
  pUVar16 = __this->stateMgr;
  if (pUVar16 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = pUVar16->m_UIManager;
  pUVar11 = __this->music;
  if (pUVar17 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar17,(UIControl *)pUVar11,(void *)0x0);
  pUVar11 = (UISliderSwitch *)func_0x00bcd2dc(_DAT_00e6518c);
  UISliderSwitch::_ctor(pUVar11,(void *)0x0);
  __this->sound = pUVar11;
  if (pUVar11 == (UISliderSwitch *)0x0) {
    func_0x00bbf674();
  }
  UISliderSwitch::Create(pUVar11,pUVar19,(void *)0x0);
  InitSound(__this,method_01);
  pUVar16 = __this->stateMgr;
  if (pUVar16 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = pUVar16->m_UIManager;
  pUVar11 = __this->sound;
  if (pUVar17 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar17,(UIControl *)pUVar11,(void *)0x0);
  pUVar12 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar12,(void *)0x0);
  __this->backBtn = pUVar12;
  pvVar15 = *(void **)(*(int *)(_DAT_00e65554 + 0x50) + 4);
  if (pUVar12 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar12,0,pUVar19,0,pvVar15,(void *)0x0);
  pUVar12 = __this->backBtn;
  pvVar15 = *(void **)(*(int *)(_DAT_00e65554 + 0x50) + 8);
  if (pUVar12 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar12,1,pUVar19,0,pvVar15,(void *)0x0);
  pUVar12 = __this->backBtn;
  if (pUVar12 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  value_04 = UIButtonBase::GetObjectRect
                       ((UIButtonBase *)(auStack_f0 + 0x10),(int)pUVar12,(void *)0x0);
  if (pUVar12 == (UIClickButton *)0x0) {
    value_04.m_XMin = (float)func_0x00bbf674();
    value_04.m_YMin = (float)extraout_var_18._0_4_;
    value_04.m_Width = (float)extraout_var_18._4_4_;
    value_04.m_Height = (float)extraout_var_18._8_4_;
  }
  UIClickButton::set_Rect(pUVar12,value_04,(void *)auStack_f0._16_4_);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->decorateImg = pUVar6;
  pvVar15 = *(void **)(*(int *)(_DAT_00e65554 + 0x50) + 0x10);
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,pUVar19,0,pvVar15,(void *)0x0);
  pUVar6 = __this->decorateImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_f0,(void *)0x0);
    value_05.m_XMin = (float)func_0x00bbf674();
    value_05.m_YMin = (float)extraout_var_19._0_4_;
    value_05.m_Width = (float)extraout_var_19._4_4_;
    value_05.m_Height = (float)extraout_var_19._8_4_;
  }
  else {
    value_05 = UIImage::GetObjectRect((UIImage *)auStack_f0,pUVar6);
  }
  UIImage::set_Rect(pUVar6,value_05,(void *)auStack_f0._0_4_);
  pUVar16 = __this->stateMgr;
  if (pUVar16 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = pUVar16->m_UIManager;
  pUVar6 = __this->decorateImg;
  if (pUVar17 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar17,(UIControl *)pUVar6,(void *)0x0);
  pUVar16 = __this->stateMgr;
  if (pUVar16 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = pUVar16->m_UIManager;
  pUVar12 = __this->backBtn;
  if (pUVar17 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar17,(UIControl *)pUVar12,(void *)0x0);
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar15 = pRVar4->vUI;
  if (pvVar15 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar15 + 0xc) < 0x17) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pUVar19 = *(UnitUI **)((int)pvVar15 + 0x68);
  iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar22 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  fVar38 = (float)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
  fVar22 = fVar22 / fVar38 -
           *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) /
           *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar22 < 0.0) << 0x1f | (uint)(fVar22 == 0.0) << 0x1e;
  uVar21 = uVar1 | (uint)NAN(fVar22) << 0x1c;
  bVar3 = (byte)(uVar1 >> 0x18);
  bVar20 = (bool)(bVar3 >> 7);
  if ((bool)(bVar3 >> 6 & 1) || bVar20 != (bool)((byte)(uVar21 >> 0x1c) & 1)) {
    if (!bVar20) {
      return;
    }
    iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar39 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
    fVar40 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    fVar22 = (float)VectorSignedToFloat(iVar7,(byte)(uVar21 >> 0x16) & 3);
    fVar38 = (float)VectorSignedToFloat(iVar13,(byte)(uVar21 >> 0x16) & 3);
    fVar22 = (float)VectorSignedToFloat((int)ABS((fVar22 * fVar40) / fVar39 - fVar38) / 2,
                                        (byte)(uVar21 >> 0x16) & 3);
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    fVar22 = fVar22 * 1.5;
    UIImage::AddObject(pUVar6,pUVar19,0,(void *)0x0);
    color_03 = UnityEngine.Color::get_black(&UStack_68,(void *)0x0);
    if (pUVar6 == (UIImage *)0x0) {
      color_03.r = (float)func_0x00bbf674();
      color_03.g = (float)extraout_var_28._0_4_;
      color_03.b = (float)extraout_var_28._4_4_;
      color_03.a = (float)extraout_var_28._8_4_;
    }
    uVar5 = 0;
    UIImage::SetColor(pUVar6,color_03,UStack_68.klass);
    auStack_b0._4_4_ = (void *)0x0;
    auStack_b0._0_4_ = (void *)0x0;
    auVar34._0_4_ =
         func_0x00ae916c(auStack_b0,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),fVar22,0,
                         UStack_68.vFrame,uVar5);
    auVar34._4_12_ = extraout_var_29;
    UVar23 = auVar34._0_8_;
    if (pUVar6 == (UIImage *)0x0) {
      auVar35._0_4_ = func_0x00bbf674();
      auVar35._4_12_ = extraout_var_30;
      UVar23 = auVar35._0_8_;
    }
    UIImage::SetSize(pUVar6,UVar23,(void *)auStack_b0._0_4_);
    fStack_6c = 0.0;
    uStack_70._0_1_ = false;
    uStack_70._1_1_ = false;
    uStack_70._2_1_ = false;
    uStack_70._3_1_ = 0;
    fStack_74 = 0.0;
    auStack_90._24_4_ = (void *)0x0;
    value_07.m_XMin =
         (float)func_0x00ae90c0(auStack_90 + 0x18,
                                *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) * 0.5,fVar22 * -0.5,0
                                ,0,0);
    value_07.m_YMin = (float)extraout_var_31._0_4_;
    value_07.m_Width = (float)extraout_var_31._4_4_;
    value_07.m_Height = (float)extraout_var_31._8_4_;
    if (pUVar6 == (UIImage *)0x0) {
      value_07.m_XMin = (float)func_0x00bbf674();
      value_07.m_YMin = (float)extraout_var_32._0_4_;
      value_07.m_Width = (float)extraout_var_32._4_4_;
      value_07.m_Height = (float)extraout_var_32._8_4_;
    }
    UIImage::set_Rect(pUVar6,value_07,(void *)auStack_90._24_4_);
    pUVar16 = __this->stateMgr;
    if (pUVar16 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = pUVar16->m_UIPopupManager;
    if (pUVar17 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar17,(UIControl *)pUVar6,(void *)0x0);
    pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar6,pUVar19,0,(void *)0x0);
    color_04 = UnityEngine.Color::get_black(auStack_90,(void *)0x0);
    if (pUVar6 == (UIImage *)0x0) {
      color_04.r = (float)func_0x00bbf674();
      color_04.g = (float)extraout_var_33._0_4_;
      color_04.b = (float)extraout_var_33._4_4_;
      color_04.a = (float)extraout_var_33._8_4_;
    }
    uVar5 = 0;
    UIImage::SetColor(pUVar6,color_04,(void *)auStack_90._0_4_);
    pvStack_bc = (void *)0x0;
    auStack_d0._16_4_ = (void *)0x0;
    auVar36._0_4_ =
         func_0x00ae916c(auStack_d0 + 0x10,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),
                         fVar22,0,auStack_90._12_4_,uVar5);
    auVar36._4_12_ = extraout_var_34;
    UVar23 = auVar36._0_8_;
    if (pUVar6 == (UIImage *)0x0) {
      auVar37._0_4_ = func_0x00bbf674();
      auVar37._4_12_ = extraout_var_35;
      UVar23 = auVar37._0_8_;
    }
    UIImage::SetSize(pUVar6,UVar23,(void *)auStack_d0._16_4_);
    fVar38 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) * 0.5;
    fVar22 = fVar22 * 0.5 + *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  }
  else {
    iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar39 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
    fVar40 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    iVar13 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    fVar22 = (float)VectorSignedToFloat(iVar7,(byte)(uVar21 >> 0x16) & 3);
    fVar38 = (float)VectorSignedToFloat(iVar13,(byte)(uVar21 >> 0x16) & 3);
    fVar22 = (float)VectorSignedToFloat((int)ABS((fVar22 * fVar39) / fVar40 - fVar38) / 2,
                                        (byte)(uVar21 >> 0x16) & 3);
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    fVar22 = fVar22 * 1.5;
    UIImage::AddObject(pUVar6,pUVar19,0,(void *)0x0);
    color_01 = UnityEngine.Color::get_black(&UStack_68,(void *)0x0);
    if (pUVar6 == (UIImage *)0x0) {
      color_01.r = (float)func_0x00bbf674();
      color_01.g = (float)extraout_var_20._0_4_;
      color_01.b = (float)extraout_var_20._4_4_;
      color_01.a = (float)extraout_var_20._8_4_;
    }
    uVar5 = 0;
    UIImage::SetColor(pUVar6,color_01,UStack_68.klass);
    auStack_b0._4_4_ = (void *)0x0;
    auStack_b0._0_4_ = (void *)0x0;
    auVar30._0_4_ =
         func_0x00ae916c(auStack_b0,fVar22,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc),0,
                         UStack_68.vFrame,uVar5);
    auVar30._4_12_ = extraout_var_21;
    UVar23 = auVar30._0_8_;
    if (pUVar6 == (UIImage *)0x0) {
      auVar31._0_4_ = func_0x00bbf674();
      auVar31._4_12_ = extraout_var_22;
      UVar23 = auVar31._0_8_;
    }
    UIImage::SetSize(pUVar6,UVar23,(void *)auStack_b0._0_4_);
    fStack_6c = 0.0;
    uStack_70._0_1_ = false;
    uStack_70._1_1_ = false;
    uStack_70._2_1_ = false;
    uStack_70._3_1_ = 0;
    fStack_74 = 0.0;
    auStack_90._24_4_ = (void *)0x0;
    value_06.m_XMin =
         (float)func_0x00ae90c0(auStack_90 + 0x18,fVar22 * -0.5,
                                *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc) * 0.5,0,0,0);
    value_06.m_YMin = (float)extraout_var_23._0_4_;
    value_06.m_Width = (float)extraout_var_23._4_4_;
    value_06.m_Height = (float)extraout_var_23._8_4_;
    if (pUVar6 == (UIImage *)0x0) {
      value_06.m_XMin = (float)func_0x00bbf674();
      value_06.m_YMin = (float)extraout_var_24._0_4_;
      value_06.m_Width = (float)extraout_var_24._4_4_;
      value_06.m_Height = (float)extraout_var_24._8_4_;
    }
    UIImage::set_Rect(pUVar6,value_06,(void *)auStack_90._24_4_);
    pUVar16 = __this->stateMgr;
    if (pUVar16 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = pUVar16->m_UIPopupManager;
    if (pUVar17 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar17,(UIControl *)pUVar6,(void *)0x0);
    pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar6,pUVar19,0,(void *)0x0);
    color_02 = UnityEngine.Color::get_black(auStack_90,(void *)0x0);
    if (pUVar6 == (UIImage *)0x0) {
      color_02.r = (float)func_0x00bbf674();
      color_02.g = (float)extraout_var_25._0_4_;
      color_02.b = (float)extraout_var_25._4_4_;
      color_02.a = (float)extraout_var_25._8_4_;
    }
    uVar5 = 0;
    UIImage::SetColor(pUVar6,color_02,(void *)auStack_90._0_4_);
    pvStack_bc = (void *)0x0;
    auStack_d0._16_4_ = (void *)0x0;
    auVar32._0_4_ =
         func_0x00ae916c(auStack_d0 + 0x10,fVar22,
                         *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc),0,auStack_90._12_4_,
                         uVar5);
    auVar32._4_12_ = extraout_var_26;
    UVar23 = auVar32._0_8_;
    if (pUVar6 == (UIImage *)0x0) {
      auVar33._0_4_ = func_0x00bbf674();
      auVar33._4_12_ = extraout_var_27;
      UVar23 = auVar33._0_8_;
    }
    UIImage::SetSize(pUVar6,UVar23,(void *)auStack_d0._16_4_);
    fVar38 = fVar22 * 0.5 + *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
    fVar22 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc) * 0.5;
  }
  fStack_94 = 0.0;
  fStack_98 = 0.0;
  pvStack_9c = (void *)0x0;
  auStack_b0._16_4_ = (void *)0x0;
  value_08.m_XMin = (float)func_0x00ae90c0(auStack_b0 + 0x10,fVar38,fVar22,0,0,0);
  value_08.m_YMin = (float)extraout_var_36._0_4_;
  value_08.m_Width = (float)extraout_var_36._4_4_;
  value_08.m_Height = (float)extraout_var_36._8_4_;
  if (pUVar6 == (UIImage *)0x0) {
    value_08.m_XMin = (float)func_0x00bbf674();
    value_08.m_YMin = (float)extraout_var_37._0_4_;
    value_08.m_Width = (float)extraout_var_37._4_4_;
    value_08.m_Height = (float)extraout_var_37._8_4_;
  }
  UIImage::set_Rect(pUVar6,value_08,(void *)auStack_b0._16_4_);
  pUVar16 = __this->stateMgr;
  if (pUVar16 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = pUVar16->m_UIPopupManager;
  if (pUVar17 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar17,(UIControl *)pUVar6,(void *)0x0);
  return;
}
