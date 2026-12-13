// IAPUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IAPUI__Create (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x172c6c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::Create(IAPUI *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  GameApp *pGVar3;
  Request *__this_00;
  Res2DManager *pRVar4;
  undefined4 uVar5;
  UIBlock *__this_01;
  UIImage *pUVar6;
  UIClickButton *pUVar7;
  System_String *pSVar8;
  int iVar9;
  float fVar10;
  int *piVar11;
  UINumeric *pUVar12;
  void *__this_02;
  UnityEngine_Renderer *item;
  UISliderIAP *__this_03;
  NetLoadingUI *pNVar13;
  MessageBoxUI *pMVar14;
  Shop *__this_04;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  UnitUI *ui;
  void *method_00;
  void *extraout_r1_01;
  void *method_01;
  void *method_02;
  void *extraout_r3;
  void *extraout_r3_00;
  code *pcVar15;
  NetworkManager *pNVar16;
  void *pvVar17;
  uint uVar18;
  UIStateManager *pUVar19;
  undefined4 uVar20;
  UIButtonBase *pUVar21;
  UserState *pUVar22;
  UIManager *__this_05;
  void *pvVar23;
  undefined1 *puVar24;
  int index;
  FrUIText *pFVar25;
  UnitUI *ui_00;
  int iVar26;
  undefined4 uVar27;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  UnityEngine_Vector2 size;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar29 [16];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar31 [12];
  UnityEngine_Color color;
  UnityEngine_Rect value_04;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect value_06;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect value_07;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect value_08;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect value_09;
  UnityEngine_Rect value_10;
  undefined1 extraout_var_17 [12];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float fVar32;
  ulonglong uVar33;
  undefined8 uVar34;
  Frame *pFVar35;
  undefined1 auStack_1a8 [32];
  undefined4 uStack_188;
  void *pvStack_184;
  undefined1 auStack_180 [28];
  float fStack_164;
  undefined1 auStack_160 [32];
  undefined1 auStack_140 [20];
  void *pvStack_12c;
  float fStack_128;
  UISpriteX *pUStack_124;
  undefined1 auStack_120 [20];
  void *pvStack_10c;
  float fStack_108;
  UISpriteX *pUStack_104;
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [36];
  float fStack_bc;
  undefined1 auStack_b8 [32];
  float fStack_98;
  void *pvStack_94;
  void *pvStack_90;
  float fStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  float fStack_80;
  UISpriteX *pUStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  void *pvStack_70;
  float fStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  float fStack_60;
  UISpriteX *pUStack_5c;
  
  if (cRam00e6309e == '\0') {
    func_0x00b9583c(0x153b);
    cRam00e6309e = '\x01';
  }
  pUStack_5c = (UISpriteX *)0x0;
  fStack_60 = 0.0;
  pvStack_64 = (void *)0x0;
  fStack_6c = 0.0;
  pvStack_70 = (void *)0x0;
  pvStack_74 = (void *)0x0;
  pUStack_7c = (UISpriteX *)0x0;
  fStack_80 = 0.0;
  pvStack_84 = (void *)0x0;
  fStack_8c = 0.0;
  pvStack_90 = (void *)0x0;
  pvStack_94 = (void *)0x0;
  auStack_b8._28_4_ = (Frame *)0x0;
  auStack_b8._24_4_ = (Anim *)0x0;
  auStack_b8._20_4_ = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  fStack_98 = 0.0;
  auStack_b8._16_4_ = (void *)0x0;
  uVar33 = (ulonglong)CONCAT14(*(byte *)((int)_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)((int)_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar33 = CONCAT44(*(int *)((int)_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)((int)_DAT_00e64fbc + 0x60) == 0)) {
    uVar33 = func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)uVar33,(void *)(uVar33 >> 0x20));
  uVar34 = CONCAT44(extraout_r1,pGVar3);
  if (pGVar3 == (GameApp *)0x0) {
    uVar34 = func_0x00bbf674();
  }
  pNVar16 = pGVar3->networkMgrIAP;
  pGVar3 = GameApp::GetInstance((void *)uVar34,(void *)((ulonglong)uVar34 >> 0x20));
  uVar34 = CONCAT44(extraout_r1_00,pGVar3);
  if (pGVar3 == (GameApp *)0x0) {
    uVar34 = func_0x00bbf674();
  }
  bVar2 = GameApp::IsConnectedToInternet((GameApp *)uVar34,(void *)((ulonglong)uVar34 >> 0x20));
  if (pNVar16 == (NetworkManager *)0x0 && bVar2) {
    if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (*(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34) == 0) {
      uVar33 = (ulonglong)CONCAT14(*(byte *)((int)_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
      if (((*(byte *)((int)_DAT_00e64fbc + 0xb2) & 1) != 0) &&
         (uVar33 = CONCAT44(*(int *)((int)_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
         *(int *)((int)_DAT_00e64fbc + 0x60) == 0)) {
        uVar33 = func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)uVar33,(void *)(uVar33 >> 0x20));
      pvVar17 = extraout_r3;
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
        pvVar17 = extraout_r3_00;
      }
      pNVar16 = GameApp::CreateNetworkIAP(pGVar3,_DAT_00e71518,0x1f9f,pvVar17);
      __this_00 = (Request *)func_0x00bcd2dc(_DAT_00e6552c);
      Request::_ctor(__this_00,(void *)0x0);
      if (pNVar16 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(pNVar16,__this_00,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,_DAT_00e7151c,(void *)0x0);
    }
  }
  __this->m_bGotMithril = false;
  if (((*(byte *)(_DAT_00e651fc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e651fc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  *(undefined1 *)(*(int *)(_DAT_00e651fc + 0x50) + 0x1c) = 0;
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar17 = pRVar4->vUI;
  if (pvVar17 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar17 + 0xc) < 0x16) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  ui_00 = *(UnitUI **)((int)pvVar17 + 100);
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar17 = pRVar4->vUI;
  if (pvVar17 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar17 + 0xc) < 0x12) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  ui = *(UnitUI **)((int)pvVar17 + 0x54);
  __this->curTag = 0;
  __this_01 = (UIBlock *)func_0x00bcd2dc(_DAT_00e64fd8);
  UIBlock::_ctor(__this_01,(void *)0x0);
  __this->m_block = __this_01;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  auStack_b8._12_4_ = (Frame *)0x0;
  auStack_b8._8_4_ = (Anim *)0x0;
  auStack_b8._4_4_ = (void *)0x0;
  auStack_b8._0_4_ = (void *)0x0;
  value.m_XMin = (float)func_0x00ae90c0(auStack_b8,0,0,
                                        *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),
                                        *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc),0);
  value.m_YMin = (float)extraout_var._0_4_;
  value.m_Width = (float)extraout_var._4_4_;
  value.m_Height = (float)extraout_var._8_4_;
  if (__this_01 == (UIBlock *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_00._0_4_;
    value.m_Width = (float)extraout_var_00._4_4_;
    value.m_Height = (float)extraout_var_00._8_4_;
  }
  uVar5 = 0;
  pFVar35 = (Frame *)auStack_b8._12_4_;
  UIControl::set_Rect((UIControl *)__this_01,value,(void *)auStack_b8._0_4_);
  pcVar15 = *(code **)((int)__this->klass + 300);
  (*pcVar15)(__this,__this->m_block,*(undefined4 *)((int)__this->klass + 0x130),pcVar15,pFVar35,
             uVar5);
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
    UIImage::GetObjectRect((UIImage *)(auStack_e0 + 0x18),(void *)0x0);
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_01._0_4_;
    value_00.m_Width = (float)extraout_var_01._4_4_;
    value_00.m_Height = (float)extraout_var_01._8_4_;
  }
  else {
    value_00 = UIImage::GetObjectRect((UIImage *)(auStack_e0 + 0x18),pUVar6);
  }
  uVar5 = 0;
  UIImage::set_Rect(pUVar6,value_00,(void *)auStack_e0._24_4_);
  pUVar6 = __this->shadowImg;
  auStack_e0._20_4_ = (void *)0x0;
  auStack_e0._16_4_ = (void *)0x0;
  auVar28._0_4_ =
       func_0x00ae916c(auStack_e0 + 0x10,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),
                       *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc),0,fStack_bc,uVar5);
  auVar28._4_12_ = extraout_var_02;
  size = auVar28._0_8_;
  if (pUVar6 == (UIImage *)0x0) {
    auVar29._0_4_ = func_0x00bbf674();
    auVar29._4_12_ = extraout_var_03;
    size = auVar29._0_8_;
  }
  UIImage::SetSize(pUVar6,size,(void *)auStack_e0._16_4_);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->IAPImg = pUVar6;
  pvVar17 = (void *)**(undefined4 **)(_DAT_00e651fc + 0x50);
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui_00,0,pvVar17,(void *)0x0);
  pUVar6 = __this->IAPImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_e0,(void *)0x0);
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_04._0_4_;
    value_01.m_Width = (float)extraout_var_04._4_4_;
    value_01.m_Height = (float)extraout_var_04._8_4_;
  }
  else {
    value_01 = UIImage::GetObjectRect((UIImage *)auStack_e0,pUVar6);
  }
  UIImage::set_Rect(pUVar6,value_01,(void *)auStack_e0._0_4_);
  pUVar7 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar7,(void *)0x0);
  __this->backBtn = pUVar7;
  pvVar17 = *(void **)(*(int *)(_DAT_00e651fc + 0x50) + 0x10);
  if (pUVar7 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar7,0,ui_00,0,pvVar17,(void *)0x0);
  pUVar7 = __this->backBtn;
  pvVar17 = *(void **)(*(int *)(_DAT_00e651fc + 0x50) + 0x14);
  if (pUVar7 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar7,1,ui_00,0,pvVar17,(void *)0x0);
  pUVar7 = __this->backBtn;
  if (pUVar7 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  value_02 = UIButtonBase::GetObjectRect
                       ((UIButtonBase *)(auStack_100 + 0x10),(int)pUVar7,(void *)0x0);
  if (pUVar7 == (UIClickButton *)0x0) {
    value_02.m_XMin = (float)func_0x00bbf674();
    value_02.m_YMin = (float)extraout_var_05._0_4_;
    value_02.m_Width = (float)extraout_var_05._4_4_;
    value_02.m_Height = (float)extraout_var_05._8_4_;
  }
  UIClickButton::set_Rect(pUVar7,value_02,(void *)auStack_100._16_4_);
  pUVar7 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar7,(void *)0x0);
  __this->restoreBtn = pUVar7;
  if (pUVar7 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar7,0,ui_00,0,0x1a,(void *)0x0);
  pUVar7 = __this->restoreBtn;
  if (pUVar7 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar7,1,ui_00,0,0x19,(void *)0x0);
  pUVar7 = __this->restoreBtn;
  if (pUVar7 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  value_03 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_100,(int)pUVar7,(void *)0x0);
  if (pUVar7 == (UIClickButton *)0x0) {
    value_03.m_XMin = (float)func_0x00bbf674();
    value_03.m_YMin = (float)extraout_var_06._0_4_;
    value_03.m_Width = (float)extraout_var_06._4_4_;
    value_03.m_Height = (float)extraout_var_06._8_4_;
  }
  UIClickButton::set_Rect(pUVar7,value_03,(void *)auStack_100._0_4_);
  pUVar7 = __this->restoreBtn;
  if (pUVar7 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar7,false,(void *)0x0);
  pUVar7 = __this->restoreBtn;
  if (pUVar7 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Enable((UIControl *)pUVar7,false,(void *)0x0);
  pSVar8 = UIConstant::GetMessage((void *)0x0,0x2c,(void *)0x0);
  if (pSVar8 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  pSVar8 = System.String::Replace(pSVar8,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
  uVar34 = func_0x00bcd2dc(_DAT_00e651dc);
  pFVar25 = (FrUIText *)uVar34;
  auVar30._12_4_ = 0;
  auVar30._0_12_ = extraout_var_07;
  auVar30 = auVar30 << 0x20;
  FrUIText::_ctor(pFVar25,(void *)((ulonglong)uVar34 >> 0x20));
  auVar31 = auVar30._4_12_;
  __this->tipsTxt = pFVar25;
  fVar10 = extraout_s4;
  if (pFVar25 == (FrUIText *)0x0) {
    func_0x00bbf674();
    fVar10 = extraout_s4_00;
    auVar31 = extraout_var_08;
  }
  pFVar25->m_AlignStyle = 0;
  pFVar25 = __this->tipsTxt;
  iVar9 = *(int *)(_DAT_00e64fdc + 0x50);
  pvVar17 = *(void **)(iVar9 + 0x174);
  uVar27 = *(undefined4 *)(iVar9 + 0x178);
  uVar20 = *(undefined4 *)(iVar9 + 0x17c);
  uVar5 = *(undefined4 *)(iVar9 + 0x180);
  color.r = *(float *)(iVar9 + 8);
  if (pFVar25 == (FrUIText *)0x0) {
    func_0x00bbf674();
    fVar10 = extraout_s4_01;
    auVar31 = extraout_var_09;
  }
  color.r = color.r + -150.0;
  color.g = (float)auVar31._0_4_;
  color.b = (float)auVar31._4_4_;
  color.a = (float)auVar31._8_4_;
  FrUIText::Set(pFVar25,_DAT_00e71008,pSVar8,color,fVar10,pvVar17);
  pUVar7 = __this->backBtn;
  pFVar25 = __this->tipsTxt;
  if (pUVar7 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIClickButton::get_Rect((UIClickButton *)(auStack_120 + 0x10),pUVar7);
  pvStack_68 = (void *)auStack_120._16_4_;
  pvStack_64 = pvStack_10c;
  fStack_60 = fStack_108;
  pUStack_5c = pUStack_104;
  fVar10 = (float)func_0x00ae9118(&pvStack_68,0,auStack_120._16_4_,pvStack_10c,uVar27,uVar20,uVar5,
                                  color.r);
  pUVar7 = __this->backBtn;
  if (pUVar7 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIClickButton::get_Rect((UIClickButton *)auStack_120,pUVar7);
  pvStack_78 = (void *)auStack_120._0_4_;
  pvStack_74 = (void *)auStack_120._4_4_;
  pvStack_70 = (void *)auStack_120._8_4_;
  fStack_6c = (float)auStack_120._12_4_;
  color.r = (float)func_0x00ae9298(&pvStack_78,0);
  pUVar7 = __this->backBtn;
  if (pUVar7 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIClickButton::get_Rect((UIClickButton *)(auStack_140 + 0x10),pUVar7);
  pvStack_88 = (void *)auStack_140._16_4_;
  pvStack_84 = pvStack_12c;
  fStack_80 = fStack_128;
  pUStack_7c = pUStack_124;
  uVar5 = func_0x00ae9138(&pvStack_88,0);
  pUVar7 = __this->backBtn;
  fVar32 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
  if (pUVar7 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIClickButton::get_Rect((UIClickButton *)auStack_140,pUVar7);
  fStack_98 = (float)auStack_140._0_4_;
  pvStack_94 = (void *)auStack_140._4_4_;
  pvStack_90 = (void *)auStack_140._8_4_;
  fStack_8c = (float)auStack_140._12_4_;
  uVar20 = func_0x00ae92b8(&fStack_98,0);
  auStack_160._28_4_ = (UISpriteX *)0x0;
  auStack_160._24_4_ = 0.0;
  auStack_160._20_4_ = (void *)0x0;
  auStack_160._16_4_ = 0.0;
  func_0x00ae90c0(auStack_160 + 0x10,fVar10 + color.r + 20.0,uVar5,fVar32 + -150.0,uVar20,0);
  if (pFVar25 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  (pFVar25->m_Rect).m_XMin = (float)auStack_160._16_4_;
  (pFVar25->m_Rect).m_YMin = (float)auStack_160._20_4_;
  (pFVar25->m_Rect).m_Width = (float)auStack_160._24_4_;
  (pFVar25->m_Rect).m_Height = (float)auStack_160._28_4_;
  FrUIText::UpdateText(pFVar25,(void *)auStack_160._20_4_);
  IniIAPList(__this,method_00);
  (**(code **)((int)__this->klass + 300))
            (__this,__this->shadowImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->IAPImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->backBtn,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->tipsTxt,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->restoreBtn,*(undefined4 *)((int)__this->klass + 0x130));
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar5 = _DAT_00e65530;
  uVar20 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x88);
  func_0x00b89484(_DAT_00e65530);
  piVar11 = (int *)func_0x00bd28a4(uVar5,uVar20);
  __this->categoryTxtBtn = piVar11;
  pUVar7 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar7,(void *)0x0);
  if (piVar11 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pUVar7 != (UIClickButton *)0x0) &&
     (iVar9 = func_0x00bcd4d4(pUVar7,*(undefined4 *)(*piVar11 + 0x18)), iVar9 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if (piVar11[3] == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar11[4] = (int)pUVar7;
  pvVar17 = __this->categoryTxtBtn;
  if (pvVar17 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar17 + 0xc) == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pUVar21 = *(UIButtonBase **)((int)pvVar17 + 0x10);
  pvVar17 = *(void **)(*(int *)(_DAT_00e651fc + 0x50) + 4);
  if (pUVar21 == (UIButtonBase *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject(pUVar21,0,ui_00,0,pvVar17,(void *)0x0);
  pvVar17 = __this->categoryTxtBtn;
  if (pvVar17 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar17 + 0xc) == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pUVar21 = *(UIButtonBase **)((int)pvVar17 + 0x10);
  pvVar17 = *(void **)(*(int *)(_DAT_00e651fc + 0x50) + 4);
  if (pUVar21 == (UIButtonBase *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject(pUVar21,1,ui_00,0,pvVar17,(void *)0x0);
  pvVar17 = __this->categoryTxtBtn;
  if (pvVar17 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar17 + 0xc) == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pvVar23 = __this->categoryTxtBtn;
  pUVar7 = *(UIClickButton **)((int)pvVar17 + 0x10);
  uVar18 = *(uint *)(*(int *)(_DAT_00e6504c + 0x50) + 0x94);
  if (pvVar23 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar23 + 0xc) <= uVar18) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  iVar9 = *(int *)((int)pvVar23 + uVar18 * 4 + 0x10);
  if (iVar9 == 0) {
    func_0x00bbf674();
  }
  value_04 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_160,iVar9,(void *)0x0);
  if (pUVar7 == (UIClickButton *)0x0) {
    value_04.m_XMin = (float)func_0x00bbf674();
    value_04.m_YMin = (float)extraout_var_10._0_4_;
    value_04.m_Width = (float)extraout_var_10._4_4_;
    value_04.m_Height = (float)extraout_var_10._8_4_;
  }
  uVar5 = 0;
  UIClickButton::set_Rect(pUVar7,value_04,(void *)auStack_160._0_4_);
  pvVar17 = __this->categoryTxtBtn;
  fVar10 = (float)auStack_160._12_4_;
  if (pvVar17 == (void *)0x0) {
    func_0x00bbf674();
    fVar10 = (float)auStack_160._12_4_;
  }
  if (*(int *)((int)pvVar17 + 0xc) == 0) {
    uVar20 = func_0x00bc04b4();
    func_0x00bbf534(uVar20,0);
  }
  pcVar15 = *(code **)((int)__this->klass + 300);
  (*pcVar15)(__this,*(undefined4 *)((int)pvVar17 + 0x10),*(undefined4 *)((int)__this->klass + 0x130)
             ,pcVar15,fVar10,uVar5);
  piVar11 = __this->categoryTxtBtn;
  pUVar7 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar7,(void *)0x0);
  if (piVar11 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pUVar7 != (UIClickButton *)0x0) &&
     (iVar9 = func_0x00bcd4d4(pUVar7,*(undefined4 *)(*piVar11 + 0x18)), iVar9 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar11[3] < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar11[5] = (int)pUVar7;
  pvVar17 = __this->categoryTxtBtn;
  if (pvVar17 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar17 + 0xc) < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pUVar21 = *(UIButtonBase **)((int)pvVar17 + 0x14);
  pvVar17 = *(void **)(*(int *)(_DAT_00e651fc + 0x50) + 8);
  if (pUVar21 == (UIButtonBase *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject(pUVar21,0,ui_00,0,pvVar17,(void *)0x0);
  pvVar17 = __this->categoryTxtBtn;
  if (pvVar17 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar17 + 0xc) < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pUVar21 = *(UIButtonBase **)((int)pvVar17 + 0x14);
  pvVar17 = *(void **)(*(int *)(_DAT_00e651fc + 0x50) + 8);
  if (pUVar21 == (UIButtonBase *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject(pUVar21,1,ui_00,0,pvVar17,(void *)0x0);
  pvVar17 = __this->categoryTxtBtn;
  if (pvVar17 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar17 + 0xc) < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pvVar23 = __this->categoryTxtBtn;
  pUVar7 = *(UIClickButton **)((int)pvVar17 + 0x14);
  uVar18 = *(uint *)(*(int *)(_DAT_00e6504c + 0x50) + 0x98);
  if (pvVar23 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar23 + 0xc) <= uVar18) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  iVar9 = *(int *)((int)pvVar23 + uVar18 * 4 + 0x10);
  if (iVar9 == 0) {
    func_0x00bbf674();
  }
  value_05 = UIButtonBase::GetObjectRect((UIButtonBase *)(auStack_180 + 0x10),iVar9,(void *)0x0);
  if (pUVar7 == (UIClickButton *)0x0) {
    value_05.m_XMin = (float)func_0x00bbf674();
    value_05.m_YMin = (float)extraout_var_11._0_4_;
    value_05.m_Width = (float)extraout_var_11._4_4_;
    value_05.m_Height = (float)extraout_var_11._8_4_;
  }
  uVar5 = 0;
  UIClickButton::set_Rect(pUVar7,value_05,(void *)auStack_180._16_4_);
  pvVar17 = __this->categoryTxtBtn;
  fVar10 = fStack_164;
  if (pvVar17 == (void *)0x0) {
    func_0x00bbf674();
    fVar10 = fStack_164;
  }
  if (*(uint *)((int)pvVar17 + 0xc) < 2) {
    uVar20 = func_0x00bc04b4();
    func_0x00bbf534(uVar20,0);
  }
  pcVar15 = *(code **)((int)__this->klass + 300);
  (*pcVar15)(__this,*(undefined4 *)((int)pvVar17 + 0x14),*(undefined4 *)((int)__this->klass + 0x130)
             ,pcVar15,fVar10,uVar5);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->selectCategoryImg = pUVar6;
  bVar1 = *(byte *)(*(int *)(_DAT_00e651fc + 0x50) + 0xc);
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui_00,0,(uint)bVar1,(void *)0x0);
  pvVar17 = __this->categoryTxtBtn;
  pUVar6 = __this->selectCategoryImg;
  bVar1 = __this->curTag;
  if (pvVar17 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar17 + 0xc) <= (uint)bVar1) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pvVar17 = *(void **)((int)pvVar17 + (uint)bVar1 * 4 + 0x10);
  if (pvVar17 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_06 = UIClickButton::get_Rect((UIClickButton *)auStack_180,pvVar17);
  if (pUVar6 == (UIImage *)0x0) {
    value_06.m_XMin = (float)func_0x00bbf674();
    value_06.m_YMin = (float)extraout_var_12._0_4_;
    value_06.m_Width = (float)extraout_var_12._4_4_;
    value_06.m_Height = (float)extraout_var_12._8_4_;
  }
  uVar5 = 0;
  UIImage::set_Rect(pUVar6,value_06,(void *)auStack_180._0_4_);
  pcVar15 = *(code **)((int)__this->klass + 300);
  (*pcVar15)(__this,__this->selectCategoryImg,*(undefined4 *)((int)__this->klass + 0x130),pcVar15,
             auStack_180._12_4_,uVar5);
  pUVar12 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  fVar10 = extraout_s0;
  UINumeric::_ctor(pUVar12,(void *)0x0);
  __this->mithrilNum = pUVar12;
  pvVar23 = (void *)(uint)*(byte *)((int)_DAT_00e64fbc + 0xb2);
  pvVar17 = _DAT_00e64fbc;
  if (((*(byte *)((int)_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (pvVar23 = *(void **)((int)_DAT_00e64fbc + 0x60), pvVar23 == (void *)0x0)) {
    pvVar17 = (void *)func_0x00ba83b8();
    pvVar23 = extraout_r1_01;
    fVar10 = extraout_s0_00;
  }
  pGVar3 = GameApp::GetInstance(pvVar17,pvVar23);
  if (pGVar3 == (GameApp *)0x0) {
    fVar10 = (float)func_0x00bbf674();
  }
  pUVar22 = pGVar3->userState;
  if (pUVar22 == (UserState *)0x0) {
    fVar10 = (float)func_0x00bbf674();
  }
  pvVar17 = (void *)UserState::GetMithril(pUVar22,(void *)0x0);
  pUVar12 = __this->mithrilNum;
  if (pUVar12 == (UINumeric *)0x0) {
    fVar10 = (float)func_0x00bbf674();
  }
  UINumeric::set_AlignStyle(pUVar12,2,(void *)0x0);
  pUVar12 = __this->mithrilNum;
  if (pUVar12 == (UINumeric *)0x0) {
    fVar10 = (float)func_0x00bbf674();
  }
  UINumeric::set_SpacingOffsetX(pUVar12,fVar10,(void *)0xc1000000);
  pUVar12 = __this->mithrilNum;
  pvStack_184 = pvVar17;
  pvVar17 = (void *)func_0x00bcd24c(_DAT_00e635dc,&pvStack_184);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar8 = System.String::Format((void *)0x0,_DAT_00e71038,pvVar17,(void *)0x0);
  pSVar8 = System.String::Concat((void *)0x0,_DAT_00e6c7ec,pSVar8,(void *)0x0);
  if (pUVar12 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UINumeric::SetNumeric(pUVar12,ui,1,pSVar8,(void *)0x0);
  pUVar12 = __this->mithrilNum;
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  value_07 = UnitUI::GetModulePositionRect
                       ((UnitUI *)(auStack_1a8 + 0x14),(int)ui_00,0,0,(void *)0xe);
  if (pUVar12 == (UINumeric *)0x0) {
    value_07.m_XMin = (float)func_0x00bbf674();
    value_07.m_YMin = (float)extraout_var_13._0_4_;
    value_07.m_Width = (float)extraout_var_13._4_4_;
    value_07.m_Height = (float)extraout_var_13._8_4_;
  }
  uVar5 = 0;
  UINumeric::set_Rect(pUVar12,value_07,(void *)auStack_1a8._20_4_);
  pcVar15 = *(code **)((int)__this->klass + 300);
  (*pcVar15)(__this,__this->mithrilNum,*(undefined4 *)((int)__this->klass + 0x130),pcVar15,
             uStack_188,uVar5);
  pUVar12 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  fVar10 = extraout_s0_01;
  UINumeric::_ctor(pUVar12,(void *)0x0);
  __this->cashNum = pUVar12;
  pGVar3 = GameApp::GetInstance(__this_02,method_01);
  if (pGVar3 == (GameApp *)0x0) {
    fVar10 = (float)func_0x00bbf674();
  }
  pUVar22 = pGVar3->userState;
  if (pUVar22 == (UserState *)0x0) {
    fVar10 = (float)func_0x00bbf674();
  }
  pvVar17 = (void *)UserState::GetCash(pUVar22,(void *)0x0);
  pUVar12 = __this->cashNum;
  if (pUVar12 == (UINumeric *)0x0) {
    fVar10 = (float)func_0x00bbf674();
  }
  UINumeric::set_AlignStyle(pUVar12,0,(void *)0x0);
  pUVar12 = __this->cashNum;
  if (pUVar12 == (UINumeric *)0x0) {
    fVar10 = (float)func_0x00bbf674();
  }
  UINumeric::set_SpacingOffsetX(pUVar12,fVar10,(void *)0xc1000000);
  pUVar12 = __this->cashNum;
  auStack_1a8._16_4_ = pvVar17;
  pvVar17 = (void *)func_0x00bcd24c(_DAT_00e635dc,auStack_1a8 + 0x10);
  pSVar8 = System.String::Format((void *)0x0,_DAT_00e71038,pvVar17,(void *)0x0);
  pSVar8 = System.String::Concat((void *)0x0,_DAT_00e6c7f0,pSVar8,(void *)0x0);
  if (pUVar12 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UINumeric::SetNumeric(pUVar12,ui,1,pSVar8,(void *)0x0);
  pUVar12 = __this->cashNum;
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  value_08 = UnitUI::GetModulePositionRect((UnitUI *)auStack_1a8,(int)ui_00,0,0,(void *)0xf);
  if (pUVar12 == (UINumeric *)0x0) {
    value_08.m_XMin = (float)func_0x00bbf674();
    value_08.m_YMin = (float)extraout_var_14._0_4_;
    value_08.m_Width = (float)extraout_var_14._4_4_;
    value_08.m_Height = (float)extraout_var_14._8_4_;
  }
  uVar5 = 0;
  UINumeric::set_Rect(pUVar12,value_08,(void *)auStack_1a8._0_4_);
  pcVar15 = *(code **)((int)__this->klass + 300);
  (*pcVar15)(__this,__this->cashNum,*(undefined4 *)((int)__this->klass + 0x130),pcVar15,
             auStack_1a8._12_4_,uVar5);
  pvVar17 = __this->pageNavImg;
  if (pvVar17 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar17,_DAT_00e68a90);
  pvVar17 = (void *)func_0x00bcd2dc(_DAT_00e651c0);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar17,_DAT_00e68a88);
  __this->pageNavImg = pvVar17;
  puVar24 = auStack_b8 + 0x10;
  uVar18 = 0;
  while( true ) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x88) <= (int)uVar18) break;
    if (ui_00 == (UnitUI *)0x0) {
      func_0x00bbf674();
    }
    UnitUI::GetModulePositionRect((UnitUI *)auStack_b8,(int)ui_00,0,0,(void *)0x11);
    auStack_b8._16_4_ = auStack_b8._0_4_;
    auStack_b8._20_4_ = auStack_b8._4_4_;
    auStack_b8._24_4_ = auStack_b8._8_4_;
    auStack_b8._28_4_ = auStack_b8._12_4_;
    fVar10 = (float)func_0x00ae9118(puVar24,0);
    color.r = (float)func_0x00ae9298(puVar24,0);
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar9 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x9c);
    if (iVar9 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar9 + 0xc) <= uVar18) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    iVar9 = *(int *)(iVar9 + uVar18 * 4 + 0x10);
    item = (UnityEngine_Renderer *)func_0x00bcd2dc(_DAT_00e65130);
    System.Collections.Generic.List<Renderer>::_ctor(item,_DAT_00e68a40);
    iVar26 = -1;
    fVar32 = (float)VectorSignedToFloat(iVar9 * 0x20 + -0x20,(byte)(in_fpscr >> 0x16) & 3);
    fVar10 = (fVar10 + color.r * 0.5) - fVar32 * 0.5;
    while( true ) {
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar9 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x9c);
      if (iVar9 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar9 + 0xc) <= uVar18) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      iVar26 = iVar26 + 1;
      if (*(int *)(iVar9 + uVar18 * 4 + 0x10) <= iVar26) break;
      pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar6,(void *)0x0);
      if (pUVar6 == (UIImage *)0x0) {
        func_0x00bbf674();
        UIImage::AddObject((UIImage *)0x0,ui_00,0,0x11,(void *)0x0);
        color.r = (float)func_0x00ae9298(puVar24,0);
        uVar5 = func_0x00ae9138(puVar24,0);
        uVar20 = func_0x00ae9298(puVar24,0);
        uVar27 = func_0x00ae92b8(puVar24,0);
        auStack_b8._12_4_ = (Frame *)0x0;
        auStack_b8._8_4_ = (Anim *)0x0;
        auStack_b8._4_4_ = (void *)0x0;
        auStack_b8._0_4_ = (void *)0x0;
        func_0x00ae90c0(auStack_b8,fVar10 + color.r * -0.5,uVar5,uVar20,uVar27,0);
        value_09.m_XMin = (float)func_0x00bbf674();
        value_09.m_YMin = (float)extraout_var_16._0_4_;
        value_09.m_Width = (float)extraout_var_16._4_4_;
        value_09.m_Height = (float)extraout_var_16._8_4_;
      }
      else {
        UIImage::AddObject(pUVar6,ui_00,0,0x11,(void *)0x0);
        color.r = (float)func_0x00ae9298(puVar24,0);
        uVar5 = func_0x00ae9138(puVar24,0);
        uVar20 = func_0x00ae9298(puVar24,0);
        uVar27 = func_0x00ae92b8(puVar24,0);
        auStack_b8._12_4_ = (Frame *)0x0;
        auStack_b8._8_4_ = (Anim *)0x0;
        auStack_b8._4_4_ = (void *)0x0;
        auStack_b8._0_4_ = (void *)0x0;
        value_09.m_XMin =
             (float)func_0x00ae90c0(auStack_b8,fVar10 + color.r * -0.5,uVar5,uVar20,uVar27,0);
        value_09.m_YMin = (float)extraout_var_15._0_4_;
        value_09.m_Width = (float)extraout_var_15._4_4_;
        value_09.m_Height = (float)extraout_var_15._8_4_;
      }
      UIImage::set_Rect(pUVar6,value_09,(void *)auStack_b8._0_4_);
      if (item == (UnityEngine_Renderer *)0x0) {
        func_0x00bbf674();
      }
      fVar10 = fVar10 + 32.0;
      System.Collections.Generic.List<Renderer>::Add
                (item,(UnityEngine_Renderer *)pUVar6,_DAT_00e68a48);
    }
    pvVar17 = __this->pageNavImg;
    if (pvVar17 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add(pvVar17,item,_DAT_00e68aa8);
    uVar18 = uVar18 + 1;
  }
  iVar9 = 0;
  while( true ) {
    pvVar17 = __this->pageNavImg;
    if (pvVar17 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar26 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar17,_DAT_00e68abc);
    index = 0;
    if (iVar26 <= iVar9) break;
    while( true ) {
      pvVar17 = __this->pageNavImg;
      if (pvVar17 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar17 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar17,iVar9,_DAT_00e68ab8);
      if (pvVar17 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar26 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                         (pvVar17,_DAT_00e68a58);
      if (iVar26 <= index) break;
      pvVar17 = __this->pageNavImg;
      if (pvVar17 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar17 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar17,iVar9,_DAT_00e68ab8);
      if (pvVar17 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar17 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar17,index,_DAT_00e68a54);
      (**(code **)((int)__this->klass + 300))
                (__this,pvVar17,*(undefined4 *)((int)__this->klass + 0x130));
      index = index + 1;
    }
    iVar9 = iVar9 + 1;
  }
  iVar9 = 4;
  while( true ) {
    pvVar17 = __this->selectPageImg;
    uVar18 = iVar9 - 4;
    if (pvVar17 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar17 + 0xc) <= (int)uVar18) break;
    piVar11 = __this->selectPageImg;
    pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    if (piVar11 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UIImage *)0x0) &&
       (iVar26 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar11 + 0x18)), iVar26 == 0)) {
      uVar5 = func_0x00bc061c();
      func_0x00bbf534(uVar5,0);
    }
    if ((uint)piVar11[3] <= uVar18) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    piVar11[iVar9] = (int)pUVar6;
    pvVar17 = __this->selectPageImg;
    if (pvVar17 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar17 + 0xc) <= uVar18) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    pUVar6 = *(UIImage **)((int)pvVar17 + iVar9 * 4);
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar6,ui_00,0,0x12,(void *)0x0);
    pvVar17 = __this->selectPageImg;
    if (pvVar17 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar17 + 0xc) <= uVar18) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    pUVar6 = *(UIImage **)((int)pvVar17 + iVar9 * 4);
    bVar1 = __this->curTag;
    pvVar17 = __this->pageNavImg;
    if (pvVar17 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar17 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar17,(uint)bVar1,_DAT_00e68ab8);
    if (pvVar17 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar17 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar17,uVar18,_DAT_00e68a54);
    if (pvVar17 == (void *)0x0) {
      func_0x00bbf674();
    }
    value_10 = UIImage::get_Rect((UIImage *)auStack_b8,pvVar17);
    if (pUVar6 == (UIImage *)0x0) {
      value_10.m_XMin = (float)func_0x00bbf674();
      value_10.m_YMin = (float)extraout_var_17._0_4_;
      value_10.m_Width = (float)extraout_var_17._4_4_;
      value_10.m_Height = (float)extraout_var_17._8_4_;
    }
    uVar5 = 0;
    pFVar35 = (Frame *)auStack_b8._12_4_;
    UIImage::set_Rect(pUVar6,value_10,(void *)auStack_b8._0_4_);
    pvVar17 = __this->selectPageImg;
    if (pvVar17 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar17 + 0xc) <= uVar18) {
      uVar20 = func_0x00bc04b4();
      func_0x00bbf534(uVar20,0);
    }
    pcVar15 = *(code **)((int)__this->klass + 300);
    (*pcVar15)(__this,*(undefined4 *)((int)pvVar17 + iVar9 * 4),
               *(undefined4 *)((int)__this->klass + 0x130),pcVar15,pFVar35,uVar5);
    iVar9 = iVar9 + 1;
  }
  __this_03 = (UISliderIAP *)func_0x00bcd2dc(_DAT_00e65534);
  UISliderIAP::_ctor(__this_03,(void *)0x0);
  __this->swapIAP = __this_03;
  if (__this_03 == (UISliderIAP *)0x0) {
    func_0x00bbf674();
  }
  UISliderIAP::Create(__this_03,ui_00,(void *)0x0);
  SetUIIAP(__this,0,method_02);
  (**(code **)((int)__this->klass + 300))
            (__this,__this->swapIAP,*(undefined4 *)((int)__this->klass + 0x130));
  pUVar19 = __this->stateMgr;
  pNVar13 = (NetLoadingUI *)func_0x00bcd2dc(_DAT_00e65538);
  NetLoadingUI::_ctor(pNVar13,pUVar19,(void *)0x0);
  __this->netLoadingUI = pNVar13;
  if (pNVar13 == (NetLoadingUI *)0x0) {
    func_0x00bbf674();
  }
  NetLoadingUI::Create(pNVar13,(void *)0x0);
  pNVar13 = __this->netLoadingUI;
  if (pNVar13 == (NetLoadingUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pNVar13->klass + 0x11c))(pNVar13,*(undefined4 *)((int)pNVar13->klass + 0x120));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->netLoadingUI,*(undefined4 *)((int)__this->klass + 0x130));
  pFVar25 = __this->tipsTxt;
  if (pFVar25 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pFVar25,false,(void *)0x0);
  pFVar25 = __this->tipsTxt;
  if (pFVar25 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Enable((UIControl *)pFVar25,false,(void *)0x0);
  pUVar19 = __this->stateMgr;
  pMVar14 = (MessageBoxUI *)func_0x00bcd2dc(_DAT_00e650c4);
  MessageBoxUI::_ctor(pMVar14,pUVar19,(void *)0x0);
  __this->msgUI = pMVar14;
  if (pMVar14 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  MessageBoxUI::Create(pMVar14,(void *)0x0);
  pMVar14 = __this->msgUI;
  if (pMVar14 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pMVar14->klass + 0x11c))(pMVar14,*(undefined4 *)((int)pMVar14->klass + 0x120));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->msgUI,*(undefined4 *)((int)__this->klass + 0x130));
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  pUVar19 = __this->stateMgr;
  if (pUVar19 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  __this_05 = pUVar19->m_UIManager;
  if (__this_05 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetEnable(__this_05,false,(void *)0x0);
  __this_04 = (Shop *)func_0x00bcd2dc(_DAT_00e6553c);
  Shop::_ctor(__this_04,(void *)0x0);
  if (__this_04 == (Shop *)0x0) {
    func_0x00bbf674();
    Shop::CreateIAPShopData((Shop *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    Shop::CreateIAPShopData(__this_04,(void *)0x0);
  }
  pvVar17 = Shop::GetIAPList(__this_04,(void *)0x0);
  __this->itemList = pvVar17;
  return;
}
