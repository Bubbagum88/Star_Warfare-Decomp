// MultiPlayerUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool MultiPlayerUI__Create (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x2a81bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MultiPlayerUI::Create(MultiPlayerUI *__this,void *method)

{
  byte eventID;
  byte flag;
  UnityEngine_Color pressedColor;
  UnityEngine_Color pressedColor_00;
  UnityEngine_Color pressedColor_01;
  GameApp *__this_00;
  GameMode *__this_01;
  Res2DManager *pRVar1;
  undefined4 uVar2;
  UIImage *pUVar3;
  NavigationBarUI *pNVar4;
  UITextButton *pUVar5;
  UIClickButton *pUVar6;
  float fVar7;
  float fVar8;
  UIListRoom *pUVar9;
  NavigationMenuUI *pNVar10;
  CreateRoomUI *pCVar11;
  PasswordUI *pPVar12;
  RoomSearchUI *pRVar13;
  UISliderTab *pUVar14;
  MessageBoxUI *pMVar15;
  System_String *pSVar16;
  NetLoadingUI *pNVar17;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_02;
  bool bVar18;
  UIStateManager *pUVar19;
  UIManager *pUVar20;
  void *pvVar21;
  UnityEngine_Rect *pUVar22;
  void *pvVar23;
  UnitUI *ui;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect rct;
  UnityEngine_Rect value_05;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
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
  undefined4 extraout_s5_11;
  undefined4 extraout_s5_12;
  undefined4 extraout_s5_13;
  undefined4 extraout_s5_14;
  undefined4 extraout_s5_15;
  undefined4 extraout_s5_16;
  undefined8 extraout_d3;
  undefined1 auVar24 [12];
  undefined8 extraout_d3_00;
  undefined8 extraout_d3_01;
  undefined8 extraout_d3_02;
  undefined8 extraout_d3_03;
  undefined8 extraout_d3_04;
  undefined8 extraout_d3_05;
  undefined8 extraout_d3_06;
  undefined8 extraout_d3_07;
  undefined1 auVar25 [12];
  undefined8 extraout_d3_08;
  undefined8 extraout_d3_09;
  undefined8 extraout_d3_10;
  undefined8 extraout_d3_11;
  undefined8 extraout_d3_12;
  undefined8 extraout_d3_13;
  undefined8 extraout_d3_14;
  undefined1 auVar26 [12];
  undefined8 extraout_d3_15;
  undefined8 extraout_d3_16;
  float fVar27;
  longlong lVar28;
  undefined1 auStack_e8 [28];
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined1 auStack_b8 [32];
  undefined1 auStack_98 [32];
  void *apvStack_78 [4];
  void *apvStack_68 [4];
  void *apvStack_58 [4];
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  UISpriteX *pUStack_3c;
  
  if (cRam00e7281d == '\0') {
    func_0x00b9583c(0x1c1d);
    method = (void *)0x1;
    cRam00e7281d = '\x01';
  }
  lVar28 = ZEXT48(method) << 0x20;
  pUStack_3c = (UISpriteX *)0x0;
  pvStack_40 = (void *)0x0;
  pvStack_44 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  pUVar19 = __this->stateMgr;
  if (pUVar19 == (UIStateManager *)0x0) {
    lVar28 = func_0x00bbf674(0,method);
  }
  pUVar20 = pUVar19->m_UIManager;
  if (pUVar20 == (UIManager *)0x0) {
    func_0x00bbf674((int)lVar28,(int)((ulonglong)lVar28 >> 0x20));
  }
  UIManager::RemoveAll(pUVar20,(void *)0x0);
  pUVar19 = __this->stateMgr;
  if (pUVar19 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar20 = pUVar19->m_UIPopupManager;
  if (pUVar20 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar20,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameMode(__this_00,(void *)0x0);
  if (__this_01 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  GameMode::set_ModePlay(__this_01,9,(void *)0x0);
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar21 = pRVar1->vUI;
  if (pvVar21 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar21 + 0xc) < 5) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  ui = *(UnitUI **)((int)pvVar21 + 0x20);
  if (ui == (UnitUI *)0x0) {
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar18 = false;
    UnityEngine.Debug::Log((void *)0x0,_DAT_00e71774,(void *)0x0);
  }
  else {
    pUVar3 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar3,(void *)0x0);
    __this->multiPlayerImg = pUVar3;
    if (((*(byte *)(_DAT_00e65730 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65730 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar21 = (void *)**(undefined4 **)(_DAT_00e65730 + 0x50);
    if (pUVar3 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar3,ui,0,pvVar21,(void *)0x0);
    pUVar3 = __this->multiPlayerImg;
    if (pUVar3 == (UIImage *)0x0) {
      func_0x00bbf674();
      UIImage::GetObjectRect((UIImage *)apvStack_58,(void *)0x0);
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
    }
    else {
      value = UIImage::GetObjectRect((UIImage *)apvStack_58,pUVar3);
    }
    UIImage::set_Rect(pUVar3,value,apvStack_58[0]);
    pUVar19 = __this->stateMgr;
    pNVar4 = (NavigationBarUI *)func_0x00bcd2dc(_DAT_00e651c8);
    NavigationBarUI::_ctor(pNVar4,pUVar19,(void *)0x0);
    __this->navigationBar = pNVar4;
    if (pNVar4 == (NavigationBarUI *)0x0) {
      func_0x00bbf674();
    }
    NavigationBarUI::Create(pNVar4,(void *)0x0);
    pNVar4 = __this->navigationBar;
    if (pNVar4 == (NavigationBarUI *)0x0) {
      func_0x00bbf674();
    }
    NavigationBarUI::SetTitle(pNVar4,_DAT_00e71778,(void *)0x0);
    pNVar4 = __this->navigationBar;
    if (pNVar4 == (NavigationBarUI *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pNVar4->klass + 0x124))(pNVar4,*(undefined4 *)((int)pNVar4->klass + 0x128));
    pUVar5 = (UITextButton *)func_0x00bcd2dc(_DAT_00e651cc);
    auVar24._4_8_ = extraout_d3;
    auVar24._0_4_ = extraout_s5;
    UITextButton::_ctor(pUVar5,(void *)0x0);
    __this->createBtn = pUVar5;
    if (pUVar5 == (UITextButton *)0x0) {
      func_0x00bbf674();
      auVar24._4_8_ = extraout_d3_00;
      auVar24._0_4_ = extraout_s5_00;
    }
    UIButtonBase::AddObject((UIButtonBase *)pUVar5,0,ui,0,3,(void *)0x0);
    pUVar5 = __this->createBtn;
    if (pUVar5 == (UITextButton *)0x0) {
      func_0x00bbf674();
      auVar24._4_8_ = extraout_d3_01;
      auVar24._0_4_ = extraout_s5_01;
    }
    UIButtonBase::AddObject((UIButtonBase *)pUVar5,1,ui,0,2,(void *)0x0);
    pUVar5 = __this->createBtn;
    if (pUVar5 == (UITextButton *)0x0) {
      func_0x00bbf674();
      auVar24._4_8_ = extraout_d3_02;
      auVar24._0_4_ = extraout_s5_02;
    }
    value_00 = UIButtonBase::GetObjectRect((UIButtonBase *)apvStack_68,(int)pUVar5,(void *)0x0);
    if (pUVar5 == (UITextButton *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      auVar24._4_8_ = extraout_d3_03;
      auVar24._0_4_ = extraout_s5_03;
      value_00.m_YMin = (float)extraout_var_00._0_4_;
      value_00.m_Width = (float)extraout_var_00._4_4_;
      value_00.m_Height = (float)extraout_var_00._8_4_;
    }
    UITextButton::set_Rect(pUVar5,value_00,apvStack_68[0]);
    pUVar5 = __this->createBtn;
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      value_00.m_XMin = (float)func_0x00ba83b8();
      auVar24._4_8_ = extraout_d3_04;
      auVar24._0_4_ = extraout_s5_04;
      value_00.m_YMin = (float)extraout_var_01._0_4_;
      value_00.m_Width = (float)extraout_var_01._4_4_;
      value_00.m_Height = (float)extraout_var_01._8_4_;
    }
    pvVar21 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
    if (pUVar5 == (UITextButton *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      auVar24._4_8_ = extraout_d3_05;
      auVar24._0_4_ = extraout_s5_05;
      value_00.m_YMin = (float)extraout_var_02._0_4_;
      value_00.m_Width = (float)extraout_var_02._4_4_;
      value_00.m_Height = (float)extraout_var_02._8_4_;
    }
    UITextButton::SetText(pUVar5,_DAT_00e70fd8,_DAT_00e7177c,(UnityEngine_Color)value_00,pvVar21);
    pUVar5 = __this->createBtn;
    pvVar21 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
    fVar7 = extraout_s4;
    if (pUVar5 == (UITextButton *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      auVar24._4_8_ = extraout_d3_06;
      auVar24._0_4_ = extraout_s5_06;
      value_00.m_YMin = (float)extraout_var_03._0_4_;
      value_00.m_Width = (float)extraout_var_03._4_4_;
      value_00.m_Height = (float)extraout_var_03._8_4_;
      fVar7 = extraout_s4_00;
    }
    pressedColor.g = (float)auVar24._0_4_;
    pressedColor.b = (float)auVar24._4_4_;
    pressedColor.a = (float)auVar24._8_4_;
    pressedColor.r = fVar7;
    UITextButton::SetTextColor(pUVar5,(UnityEngine_Color)value_00,pressedColor,pvVar21);
    pUVar5 = (UITextButton *)func_0x00bcd2dc(_DAT_00e651cc);
    auVar25._4_8_ = extraout_d3_07;
    auVar25._0_4_ = extraout_s5_07;
    UITextButton::_ctor(pUVar5,(void *)0x0);
    __this->joinBtn = pUVar5;
    if (pUVar5 == (UITextButton *)0x0) {
      func_0x00bbf674();
      auVar25._4_8_ = extraout_d3_08;
      auVar25._0_4_ = extraout_s5_08;
    }
    UIButtonBase::AddObject((UIButtonBase *)pUVar5,0,ui,0,5,(void *)0x0);
    pUVar5 = __this->joinBtn;
    if (pUVar5 == (UITextButton *)0x0) {
      func_0x00bbf674();
      auVar25._4_8_ = extraout_d3_09;
      auVar25._0_4_ = extraout_s5_09;
    }
    UIButtonBase::AddObject((UIButtonBase *)pUVar5,1,ui,0,4,(void *)0x0);
    pUVar5 = __this->joinBtn;
    if (pUVar5 == (UITextButton *)0x0) {
      func_0x00bbf674();
      auVar25._4_8_ = extraout_d3_10;
      auVar25._0_4_ = extraout_s5_10;
    }
    value_01 = UIButtonBase::GetObjectRect((UIButtonBase *)apvStack_78,(int)pUVar5,(void *)0x0);
    if (pUVar5 == (UITextButton *)0x0) {
      value_01.m_XMin = (float)func_0x00bbf674();
      auVar25._4_8_ = extraout_d3_11;
      auVar25._0_4_ = extraout_s5_11;
      value_01.m_YMin = (float)extraout_var_04._0_4_;
      value_01.m_Width = (float)extraout_var_04._4_4_;
      value_01.m_Height = (float)extraout_var_04._8_4_;
    }
    UITextButton::set_Rect(pUVar5,value_01,apvStack_78[0]);
    pUVar5 = __this->joinBtn;
    pvVar21 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
    if (pUVar5 == (UITextButton *)0x0) {
      value_01.m_XMin = (float)func_0x00bbf674();
      auVar25._4_8_ = extraout_d3_12;
      auVar25._0_4_ = extraout_s5_12;
      value_01.m_YMin = (float)extraout_var_05._0_4_;
      value_01.m_Width = (float)extraout_var_05._4_4_;
      value_01.m_Height = (float)extraout_var_05._8_4_;
    }
    UITextButton::SetText(pUVar5,_DAT_00e70fd8,_DAT_00e71780,(UnityEngine_Color)value_01,pvVar21);
    pUVar5 = __this->joinBtn;
    pvVar21 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
    fVar7 = extraout_s4_01;
    if (pUVar5 == (UITextButton *)0x0) {
      value_01.m_XMin = (float)func_0x00bbf674();
      auVar25._4_8_ = extraout_d3_13;
      auVar25._0_4_ = extraout_s5_13;
      value_01.m_YMin = (float)extraout_var_06._0_4_;
      value_01.m_Width = (float)extraout_var_06._4_4_;
      value_01.m_Height = (float)extraout_var_06._8_4_;
      fVar7 = extraout_s4_02;
    }
    pressedColor_00.g = (float)auVar25._0_4_;
    pressedColor_00.b = (float)auVar25._4_4_;
    pressedColor_00.a = (float)auVar25._8_4_;
    pressedColor_00.r = fVar7;
    UITextButton::SetTextColor(pUVar5,(UnityEngine_Color)value_01,pressedColor_00,pvVar21);
    pUVar6 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
    UIClickButton::_ctor(pUVar6,(void *)0x0);
    __this->refreshBtn = pUVar6;
    pvVar21 = *(void **)(*(int *)(_DAT_00e65730 + 0x50) + 4);
    if (pUVar6 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::AddObject((UIButtonBase *)pUVar6,0,ui,0,pvVar21,(void *)0x0);
    pUVar6 = __this->refreshBtn;
    pvVar21 = *(void **)(*(int *)(_DAT_00e65730 + 0x50) + 8);
    if (pUVar6 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::AddObject((UIButtonBase *)pUVar6,1,ui,0,pvVar21,(void *)0x0);
    pUVar6 = __this->refreshBtn;
    if (pUVar6 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    value_02 = UIButtonBase::GetObjectRect
                         ((UIButtonBase *)(auStack_98 + 0x10),(int)pUVar6,(void *)0x0);
    if (pUVar6 == (UIClickButton *)0x0) {
      value_02.m_XMin = (float)func_0x00bbf674();
      value_02.m_YMin = (float)extraout_var_07._0_4_;
      value_02.m_Width = (float)extraout_var_07._4_4_;
      value_02.m_Height = (float)extraout_var_07._8_4_;
    }
    UIClickButton::set_Rect(pUVar6,value_02,(void *)auStack_98._16_4_);
    __this->m_advancedSearch = false;
    pUVar5 = (UITextButton *)func_0x00bcd2dc(_DAT_00e651cc);
    UITextButton::_ctor(pUVar5,(void *)0x0);
    __this->detailSearchBtn = pUVar5;
    if (pUVar5 == (UITextButton *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::AddObject((UIButtonBase *)pUVar5,0,ui,0,0x16,(void *)0x0);
    pUVar5 = __this->detailSearchBtn;
    if (pUVar5 == (UITextButton *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::AddObject((UIButtonBase *)pUVar5,1,ui,0,0x15,(void *)0x0);
    pUVar5 = __this->detailSearchBtn;
    if (pUVar5 == (UITextButton *)0x0) {
      func_0x00bbf674();
    }
    value_03 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_98,(int)pUVar5,(void *)0x0);
    if (pUVar5 == (UITextButton *)0x0) {
      value_03.m_XMin = (float)func_0x00bbf674();
      value_03.m_YMin = (float)extraout_var_08._0_4_;
      value_03.m_Width = (float)extraout_var_08._4_4_;
      value_03.m_Height = (float)extraout_var_08._8_4_;
    }
    UITextButton::set_Rect(pUVar5,value_03,(void *)auStack_98._0_4_);
    SetAdvancedBtnText(__this,method_00);
    pUVar3 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar3,(void *)0x0);
    __this->searchImg = pUVar3;
    if (pUVar3 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar3,ui,0,0x12,(void *)0x0);
    pUVar3 = __this->searchImg;
    if (pUVar3 == (UIImage *)0x0) {
      func_0x00bbf674();
      UIImage::GetObjectRect((UIImage *)(auStack_b8 + 0x10),(void *)0x0);
      value_04.m_XMin = (float)func_0x00bbf674();
      value_04.m_YMin = (float)extraout_var_09._0_4_;
      value_04.m_Width = (float)extraout_var_09._4_4_;
      value_04.m_Height = (float)extraout_var_09._8_4_;
    }
    else {
      value_04 = UIImage::GetObjectRect((UIImage *)(auStack_b8 + 0x10),pUVar3);
    }
    UIImage::set_Rect(pUVar3,value_04,(void *)auStack_b8._16_4_);
    pUVar3 = __this->searchImg;
    if (pUVar3 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)pUVar3,true,(void *)0x0);
    UnitUI::GetModulePositionRect((UnitUI *)auStack_b8,(int)ui,0,0,(void *)0x11);
    pUVar22 = &__this->clearTextRect;
    pUVar22->m_XMin = (float)auStack_b8._0_4_;
    (__this->clearTextRect).m_YMin = (float)auStack_b8._4_4_;
    (__this->clearTextRect).m_Width = (float)auStack_b8._8_4_;
    (__this->clearTextRect).m_Height = (float)auStack_b8._12_4_;
    fVar27 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    fVar7 = (float)func_0x00ae9138(pUVar22,0);
    fVar8 = (float)func_0x00ae92b8(pUVar22,0);
    rct.m_XMin = (float)func_0x00ae9148(pUVar22,(fVar27 - fVar7) - fVar8,0);
    rct.m_YMin = (float)extraout_var_10._0_4_;
    rct.m_Width = (float)extraout_var_10._4_4_;
    rct.m_Height = (float)extraout_var_10._8_4_;
    UIConstant::GetRectForScreenAdaptived(&fStack_c8,rct,(void *)0x0);
    pUVar22->m_XMin = fStack_c8;
    (__this->clearTextRect).m_YMin = fStack_c4;
    (__this->clearTextRect).m_Width = fStack_c0;
    (__this->clearTextRect).m_Height = fStack_bc;
    pUVar5 = (UITextButton *)func_0x00bcd2dc(_DAT_00e651cc);
    UITextButton::_ctor(pUVar5,(void *)0x0);
    __this->quickJoinBtn = pUVar5;
    if (pUVar5 == (UITextButton *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::AddObject((UIButtonBase *)pUVar5,0,ui,0,7,(void *)0x0);
    pUVar5 = __this->quickJoinBtn;
    if (pUVar5 == (UITextButton *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::AddObject((UIButtonBase *)pUVar5,1,ui,0,6,(void *)0x0);
    pUVar5 = __this->quickJoinBtn;
    if (pUVar5 == (UITextButton *)0x0) {
      func_0x00bbf674();
    }
    value_05 = UIButtonBase::GetObjectRect
                         ((UIButtonBase *)(auStack_e8 + 0x10),(int)pUVar5,(void *)0x0);
    if (pUVar5 == (UITextButton *)0x0) {
      value_05.m_XMin = (float)func_0x00bbf674();
      value_05.m_YMin = (float)extraout_var_11._0_4_;
      value_05.m_Width = (float)extraout_var_11._4_4_;
      value_05.m_Height = (float)extraout_var_11._8_4_;
    }
    uVar2 = 0;
    UITextButton::set_Rect(pUVar5,value_05,(void *)auStack_e8._16_4_);
    pUVar5 = __this->quickJoinBtn;
    pvVar21 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
    fVar7 = fStack_cc;
    if (pUVar5 == (UITextButton *)0x0) {
      func_0x00bbf674();
      fVar7 = fStack_cc;
    }
    UITextButton::get_Rect((UITextButton *)auStack_e8,pUVar5);
    pvStack_48 = (void *)auStack_e8._0_4_;
    pvStack_44 = (void *)auStack_e8._4_4_;
    pvStack_40 = (void *)auStack_e8._8_4_;
    pUStack_3c = (UISpriteX *)auStack_e8._12_4_;
    color.r = (float)func_0x00ae9298(&pvStack_48,0,auStack_e8._0_4_,auStack_e8._4_4_,fVar7,uVar2);
    auVar26._4_8_ = extraout_d3_14;
    auVar26._0_4_ = extraout_s5_14;
    color.g = (float)extraout_var_12._0_4_;
    color.b = (float)extraout_var_12._4_4_;
    color.a = (float)extraout_var_12._8_4_;
    fVar7 = extraout_s4_03;
    if (pUVar5 == (UITextButton *)0x0) {
      color.r = (float)func_0x00bbf674();
      auVar26._4_8_ = extraout_d3_15;
      auVar26._0_4_ = extraout_s5_15;
      color.g = (float)extraout_var_13._0_4_;
      color.b = (float)extraout_var_13._4_4_;
      color.a = (float)extraout_var_13._8_4_;
      fVar7 = extraout_s4_04;
    }
    UITextButton::SetText(pUVar5,_DAT_00e70fd8,_DAT_00e71784,color,fVar7,pvVar21);
    pUVar5 = __this->quickJoinBtn;
    pvVar23 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
    pvVar21 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x100);
    fVar7 = extraout_s4_05;
    if (pUVar5 == (UITextButton *)0x0) {
      color.r = (float)func_0x00bbf674();
      auVar26._4_8_ = extraout_d3_16;
      auVar26._0_4_ = extraout_s5_16;
      color.g = (float)extraout_var_14._0_4_;
      color.b = (float)extraout_var_14._4_4_;
      color.a = (float)extraout_var_14._8_4_;
      fVar7 = extraout_s4_06;
    }
    pressedColor_01.g = (float)auVar26._0_4_;
    pressedColor_01.b = (float)auVar26._4_4_;
    pressedColor_01.a = (float)auVar26._8_4_;
    pressedColor_01.r = fVar7;
    UITextButton::SetTextColor(pUVar5,color,pressedColor_01,pvVar23);
    pUVar9 = (UIListRoom *)func_0x00bcd2dc(_DAT_00e65744);
    UIListRoom::_ctor(pUVar9,(void *)0x0);
    __this->listRoom = pUVar9;
    if (pUVar9 == (UIListRoom *)0x0) {
      func_0x00bbf674();
    }
    UIListRoom::Create(pUVar9,ui,(void *)0x0);
    ResetUIRoom(__this,0,method_02);
    pUVar19 = __this->stateMgr;
    pNVar10 = (NavigationMenuUI *)func_0x00bcd2dc(_DAT_00e651f4);
    NavigationMenuUI::_ctor(pNVar10,pUVar19,(void *)0x0);
    __this->navigationMenu = pNVar10;
    if (pNVar10 == (NavigationMenuUI *)0x0) {
      func_0x00bbf674();
    }
    NavigationMenuUI::Create(pNVar10,(void *)0x0);
    pNVar10 = __this->navigationMenu;
    if (pNVar10 == (NavigationMenuUI *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pNVar10->klass + 0x124))(pNVar10,*(undefined4 *)((int)pNVar10->klass + 0x128))
    ;
    pUVar19 = __this->stateMgr;
    pCVar11 = (CreateRoomUI *)func_0x00bcd2dc(_DAT_00e6517c);
    CreateRoomUI::_ctor(pCVar11,pUVar19,(void *)0x0);
    __this->createRoom = pCVar11;
    if (pCVar11 == (CreateRoomUI *)0x0) {
      func_0x00bbf674();
    }
    CreateRoomUI::Create(pCVar11,(void *)0x0);
    pCVar11 = __this->createRoom;
    if (pCVar11 == (CreateRoomUI *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pCVar11->klass + 0x11c))(pCVar11,*(undefined4 *)((int)pCVar11->klass + 0x120))
    ;
    pUVar19 = __this->stateMgr;
    pPVar12 = (PasswordUI *)func_0x00bcd2dc(_DAT_00e65748);
    PasswordUI::_ctor(pPVar12,pUVar19,(void *)0x0);
    __this->inputPassword = pPVar12;
    if (pPVar12 == (PasswordUI *)0x0) {
      func_0x00bbf674();
    }
    PasswordUI::Create(pPVar12,(void *)0x0);
    pPVar12 = __this->inputPassword;
    if (pPVar12 == (PasswordUI *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pPVar12->klass + 0x11c))(pPVar12,*(undefined4 *)((int)pPVar12->klass + 0x120))
    ;
    pUVar19 = __this->stateMgr;
    pRVar13 = (RoomSearchUI *)func_0x00bcd2dc(_DAT_00e6574c);
    RoomSearchUI::_ctor(pRVar13,pUVar19,(void *)0x0);
    __this->roomSearch = pRVar13;
    if (pRVar13 == (RoomSearchUI *)0x0) {
      func_0x00bbf674();
    }
    RoomSearchUI::Create(pRVar13,(void *)0x0);
    pRVar13 = __this->roomSearch;
    if (pRVar13 == (RoomSearchUI *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pRVar13->klass + 0x11c))(pRVar13,*(undefined4 *)((int)pRVar13->klass + 0x120))
    ;
    pUVar14 = (UISliderTab *)func_0x00bcd2dc(_DAT_00e65180);
    UISliderTab::_ctor(pUVar14,(void *)0x0);
    __this->roomCategory = pUVar14;
    if (pUVar14 == (UISliderTab *)0x0) {
      func_0x00bbf674();
    }
    UISliderTab::Create(pUVar14,(void *)0x0);
    InitRoomCategory(__this,method_01);
    pUVar19 = __this->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_UIManager;
    pUVar3 = __this->multiPlayerImg;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar20,(UIControl *)pUVar3,(void *)0x0);
    pUVar19 = __this->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_UIManager;
    pNVar4 = __this->navigationBar;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar20,(UIControl *)pNVar4,(void *)0x0);
    pUVar19 = __this->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_UIManager;
    pUVar14 = __this->roomCategory;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar20,(UIControl *)pUVar14,(void *)0x0);
    pUVar19 = __this->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_UIManager;
    pUVar5 = __this->createBtn;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar20,(UIControl *)pUVar5,(void *)0x0);
    pUVar19 = __this->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_UIManager;
    pUVar5 = __this->joinBtn;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar20,(UIControl *)pUVar5,(void *)0x0);
    pUVar19 = __this->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_UIManager;
    pUVar5 = __this->quickJoinBtn;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar20,(UIControl *)pUVar5,(void *)0x0);
    pUVar19 = __this->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_UIManager;
    pUVar9 = __this->listRoom;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar20,(UIControl *)pUVar9,(void *)0x0);
    pUVar19 = __this->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_UIManager;
    pUVar3 = __this->searchImg;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar20,(UIControl *)pUVar3,(void *)0x0);
    pUVar19 = __this->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_UIManager;
    pUVar6 = __this->refreshBtn;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar20,(UIControl *)pUVar6,(void *)0x0);
    pUVar19 = __this->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_UIManager;
    pUVar5 = __this->detailSearchBtn;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar20,(UIControl *)pUVar5,(void *)0x0);
    pUVar19 = __this->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_UIPopupManager;
    pNVar10 = __this->navigationMenu;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar20,(UIControl *)pNVar10,(void *)0x0);
    pUVar19 = __this->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_UIPopupManager;
    pPVar12 = __this->inputPassword;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar20,(UIControl *)pPVar12,(void *)0x0);
    pUVar19 = __this->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_UIPopupManager;
    pCVar11 = __this->createRoom;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar20,(UIControl *)pCVar11,(void *)0x0);
    pUVar19 = __this->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_UIPopupManager;
    pRVar13 = __this->roomSearch;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar20,(UIControl *)pRVar13,(void *)0x0);
    pUVar19 = __this->stateMgr;
    pMVar15 = (MessageBoxUI *)func_0x00bcd2dc(_DAT_00e650c4);
    UIPanelX::_ctor((UIPanelX *)pMVar15,(void *)0x0);
    pMVar15->stateMgr = pUVar19;
    __this->msgUI = pMVar15;
    pvVar23 = extraout_r1;
    if (pMVar15 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
      pvVar23 = extraout_r1_00;
    }
    MessageBoxUI::Create(pMVar15,pvVar23);
    pSVar16 = UIConstant::GetMessage((void *)0x0,0x15,(void *)0x0);
    if (pSVar16 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pSVar16 = System.String::Replace(pSVar16,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
    pMVar15 = __this->msgUI;
    if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    eventID = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x16);
    flag = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2c);
    if (pMVar15 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
    }
    MessageBoxUI::CreateConfirm(pMVar15,pSVar16,flag,eventID,pvVar21);
    pMVar15 = __this->msgUI;
    if (pMVar15 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pMVar15->klass + 0x11c))(pMVar15,*(undefined4 *)((int)pMVar15->klass + 0x120))
    ;
    pUVar19 = __this->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_UIPopupManager;
    pMVar15 = __this->msgUI;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar20,(UIControl *)pMVar15,(void *)0x0);
    pUVar19 = __this->stateMgr;
    pNVar17 = (NetLoadingUI *)func_0x00bcd2dc(_DAT_00e65538);
    NetLoadingUI::_ctor(pNVar17,pUVar19,(void *)0x0);
    __this->netLoadingUI = pNVar17;
    if (pNVar17 == (NetLoadingUI *)0x0) {
      func_0x00bbf674();
    }
    NetLoadingUI::Create(pNVar17,(void *)0x0);
    pNVar17 = __this->netLoadingUI;
    if (pNVar17 == (NetLoadingUI *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pNVar17->klass + 0x11c))(pNVar17,*(undefined4 *)((int)pNVar17->klass + 0x120))
    ;
    pUVar19 = __this->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_UIPopupManager;
    pNVar17 = __this->netLoadingUI;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar20,(UIControl *)pNVar17,(void *)0x0);
    bVar18 = true;
  }
  return bVar18;
}
