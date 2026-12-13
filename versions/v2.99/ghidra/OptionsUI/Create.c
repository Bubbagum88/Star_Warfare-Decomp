// OptionsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void OptionsUI__Create (OptionsUI_o* __this, const MethodInfo* method);
// RVA 0x2ee5c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::Create(OptionsUI *__this,void *method)

{
  byte bVar1;
  undefined2 uVar2;
  UnityEngine_Rect rct;
  UnityEngine_Rect rct_00;
  UnityEngine_Rect rct_01;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  UIImage *pUVar5;
  NavigationBarUI *pNVar6;
  undefined4 uVar7;
  UIClickButton *pUVar8;
  int iVar9;
  FrUIText *pFVar10;
  float fVar11;
  float fVar12;
  GameApp *pGVar13;
  System_String *pSVar14;
  float extraout_r0;
  UISliderCustomize *pUVar15;
  UISliderCustomize_UISliderStruct *pUVar16;
  float extraout_r0_00;
  UISliderSwitch *pUVar17;
  NavigationMenuUI *pNVar18;
  void *method_00;
  void *method_01;
  void *method_02;
  UIStateManager *pUVar19;
  UIManager *pUVar20;
  void *pvVar21;
  int *piVar22;
  UserState *pUVar23;
  UIButtonBase *pUVar24;
  UIControl *control;
  void **ppvVar25;
  UnitUI *ui;
  int iVar26;
  uint uVar27;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  UnityEngine_Vector2 size;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar29 [16];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect value_06;
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect value_07;
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  UnityEngine_Color color_02;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect UVar30;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect UVar31;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect UVar32;
  undefined1 extraout_var_26 [12];
  undefined1 auVar34 [12];
  undefined1 extraout_var_27 [12];
  undefined1 auVar33 [16];
  UnityEngine_Rect value_08;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect value_09;
  undefined1 extraout_var_29 [12];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s4_07;
  float extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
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
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float extraout_s7_04;
  longlong lVar35;
  Frame *pFVar36;
  undefined4 uVar37;
  undefined1 auStack_b8 [20];
  float fStack_a4;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [20];
  void *pvStack_74;
  float fStack_70;
  float fStack_6c;
  UnitUI UStack_68;
  Anim *pAStack_50;
  Frame *pFStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  float fStack_40;
  float fStack_3c;
  
  if (cRam00e7299a == '\0') {
    func_0x00b9583c(0x1e16);
    method = (void *)0x1;
    cRam00e7299a = '\x01';
  }
  lVar35 = ZEXT48(method) << 0x20;
  fStack_3c = 0.0;
  fStack_40 = 0.0;
  pvStack_44 = (void *)0x0;
  pFStack_4c = (Frame *)0x0;
  pAStack_50 = (Anim *)0x0;
  UStack_68.sDibInfo = (void *)0x0;
  pvStack_48 = (void *)0x0;
  UStack_68.vModule = (void *)0x0;
  pUVar19 = __this->stateMgr;
  if (pUVar19 == (UIStateManager *)0x0) {
    lVar35 = func_0x00bbf674(0,method);
  }
  pUVar20 = pUVar19->m_UIManager;
  if (pUVar20 == (UIManager *)0x0) {
    func_0x00bbf674((int)lVar35,(int)((ulonglong)lVar35 >> 0x20));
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
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar21 = pRVar3->vUI;
  if (pvVar21 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar21 + 0xc) < 9) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui = *(UnitUI **)((int)pvVar21 + 0x30);
  pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this->optionImg = pUVar5;
  if (((*(byte *)(_DAT_00e65740 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65740 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar21 = (void *)**(undefined4 **)(_DAT_00e65740 + 0x50);
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar5,ui,0,pvVar21,(void *)0x0);
  pUVar5 = __this->optionImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)&UStack_68,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)&UStack_68,pUVar5);
  }
  UIImage::set_Rect(pUVar5,value,UStack_68.klass);
  pUVar19 = __this->stateMgr;
  pNVar6 = (NavigationBarUI *)func_0x00bcd2dc(_DAT_00e651c8);
  NavigationBarUI::_ctor(pNVar6,pUVar19,(void *)0x0);
  __this->navigationBar = pNVar6;
  if (pNVar6 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
  }
  NavigationBarUI::Create(pNVar6,(void *)0x0);
  pNVar6 = __this->navigationBar;
  if (pNVar6 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
  }
  NavigationBarUI::SetTitle(pNVar6,_DAT_00e717a4,(void *)0x0);
  pNVar6 = __this->navigationBar;
  if (pNVar6 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pNVar6->klass + 0x124))(pNVar6,*(undefined4 *)((int)pNVar6->klass + 0x128));
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)(auStack_88 + 0x10),(int)ui,0,0,(void *)0x3);
  pvStack_48 = (void *)auStack_88._16_4_;
  pvStack_44 = pvStack_74;
  fStack_40 = fStack_70;
  fStack_3c = fStack_6c;
  pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this->frameBGImg = pUVar5;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar5,ui,0,2,(void *)0x0);
  pUVar5 = __this->frameBGImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_88,(void *)0x0);
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_00._0_4_;
    value_00.m_Width = (float)extraout_var_00._4_4_;
    value_00.m_Height = (float)extraout_var_00._8_4_;
  }
  else {
    value_00 = UIImage::GetObjectRect((UIImage *)auStack_88,pUVar5);
  }
  uVar37 = 0;
  pFVar36 = (Frame *)auStack_88._12_4_;
  UIImage::set_Rect(pUVar5,value_00,(void *)auStack_88._0_4_);
  pUVar5 = __this->frameBGImg;
  uVar4 = func_0x00ae9298(&pvStack_48,0);
  uVar7 = func_0x00ae92b8(&pvStack_48,0);
  fStack_a4 = 0.0;
  auStack_b8._16_4_ = (void *)0x0;
  auVar28._0_4_ = func_0x00ae916c(auStack_b8 + 0x10,uVar4,uVar7,0,pFVar36,uVar37);
  auVar28._4_12_ = extraout_var_01;
  size = auVar28._0_8_;
  if (pUVar5 == (UIImage *)0x0) {
    auVar29._0_4_ = func_0x00bbf674();
    auVar29._4_12_ = extraout_var_02;
    size = auVar29._0_8_;
  }
  UIImage::SetSize(pUVar5,size,(void *)auStack_b8._16_4_);
  pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this->frameImg = pUVar5;
  uVar2 = *(undefined2 *)(*(int *)(_DAT_00e65740 + 0x50) + 4);
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar5,ui,0,(byte)uVar2,(byte)((ushort)uVar2 >> 8),(void *)0x0);
  pUVar5 = __this->frameImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_98,(void *)0x0);
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_03._0_4_;
    value_01.m_Width = (float)extraout_var_03._4_4_;
    value_01.m_Height = (float)extraout_var_03._8_4_;
  }
  else {
    value_01 = UIImage::GetObjectRect((UIImage *)auStack_98,pUVar5);
  }
  UIImage::set_Rect(pUVar5,value_01,(void *)auStack_98._0_4_);
  pUVar19 = __this->stateMgr;
  if (pUVar19 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar20 = pUVar19->m_UIManager;
  pUVar5 = __this->optionImg;
  if (pUVar20 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar20,(UIControl *)pUVar5,(void *)0x0);
  pUVar19 = __this->stateMgr;
  if (pUVar19 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar20 = pUVar19->m_UIManager;
  pNVar6 = __this->navigationBar;
  if (pUVar20 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar20,(UIControl *)pNVar6,(void *)0x0);
  pUVar19 = __this->stateMgr;
  if (pUVar19 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar20 = pUVar19->m_UIManager;
  pUVar5 = __this->frameImg;
  if (pUVar20 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar20,(UIControl *)pUVar5,(void *)0x0);
  pUVar19 = __this->stateMgr;
  if (pUVar19 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar20 = pUVar19->m_UIManager;
  pUVar5 = __this->frameBGImg;
  if (pUVar20 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar20,(UIControl *)pUVar5,(void *)0x0);
  uVar4 = _DAT_00e65530;
  func_0x00b89484(_DAT_00e65530);
  pvVar21 = (void *)func_0x00bd28a4(uVar4,2);
  __this->categoryBtn = pvVar21;
  iVar26 = 4;
  while( true ) {
    uVar27 = iVar26 - 4;
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar21 + 0xc) <= (int)uVar27) break;
    piVar22 = __this->categoryBtn;
    pUVar8 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
    UIClickButton::_ctor(pUVar8,(void *)0x0);
    if (piVar22 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UIClickButton *)0x0) &&
       (iVar9 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar22 + 0x18)), iVar9 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    if ((uint)piVar22[3] <= uVar27) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    piVar22[iVar26] = (int)pUVar8;
    pvVar21 = __this->categoryBtn;
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar27) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar24 = *(UIButtonBase **)((int)pvVar21 + iVar26 * 4);
    if (iVar26 == 4) {
      if (((*(ushort *)(_DAT_00e65740 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e65740 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar21 = *(void **)(*(int *)(_DAT_00e65740 + 0x50) + 0x10);
      if (pUVar24 == (UIButtonBase *)0x0) {
        func_0x00bbf674();
      }
      UIButtonBase::AddObject(pUVar24,0,ui,0,pvVar21,(void *)0x0);
      pvVar21 = __this->categoryBtn;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(int *)((int)pvVar21 + 0xc) == 0) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar24 = *(UIButtonBase **)((int)pvVar21 + 0x10);
      pvVar21 = *(void **)(*(int *)(_DAT_00e65740 + 0x50) + 0x10);
    }
    else {
      if (((*(ushort *)(_DAT_00e65740 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e65740 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar21 = *(void **)(*(int *)(_DAT_00e65740 + 0x50) + 0x14);
      if (pUVar24 == (UIButtonBase *)0x0) {
        func_0x00bbf674();
      }
      UIButtonBase::AddObject(pUVar24,0,ui,0,pvVar21,(void *)0x0);
      pvVar21 = __this->categoryBtn;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar27) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar24 = *(UIButtonBase **)((int)pvVar21 + iVar26 * 4);
      pvVar21 = *(void **)(*(int *)(_DAT_00e65740 + 0x50) + 0x14);
    }
    if (pUVar24 == (UIButtonBase *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::AddObject(pUVar24,1,ui,0,pvVar21,(void *)0x0);
    pvVar21 = __this->categoryBtn;
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar27) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar8 = *(UIClickButton **)((int)pvVar21 + iVar26 * 4);
    pvVar21 = __this->categoryBtn;
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar27) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    iVar9 = *(int *)((int)pvVar21 + iVar26 * 4);
    if (iVar9 == 0) {
      func_0x00bbf674();
    }
    value_02 = UIButtonBase::GetObjectRect((UIButtonBase *)&UStack_68,iVar9,(void *)0x0);
    if (pUVar8 == (UIClickButton *)0x0) {
      value_02.m_XMin = (float)func_0x00bbf674();
      value_02.m_YMin = (float)extraout_var_04._0_4_;
      value_02.m_Width = (float)extraout_var_04._4_4_;
      value_02.m_Height = (float)extraout_var_04._8_4_;
    }
    UIClickButton::set_Rect(pUVar8,value_02,UStack_68.klass);
    pUVar19 = __this->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar21 = __this->categoryBtn;
    pUVar20 = pUVar19->m_UIManager;
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar27) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    control = *(UIControl **)((int)pvVar21 + iVar26 * 4);
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar20,control,(void *)0x0);
    pvVar21 = __this->categoryBtn;
    iVar26 = iVar26 + 1;
  }
  pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this->selectCategoryImg = pUVar5;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar5,ui,0,0x24,(void *)0x0);
  pvVar21 = __this->categoryBtn;
  pUVar5 = __this->selectCategoryImg;
  bVar1 = __this->curType;
  if (pvVar21 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar21 + 0xc) <= (uint)bVar1) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  pvVar21 = *(void **)((int)pvVar21 + (uint)bVar1 * 4 + 0x10);
  if (pvVar21 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_03 = UIClickButton::get_Rect((UIClickButton *)&UStack_68,pvVar21);
  if (pUVar5 == (UIImage *)0x0) {
    value_03.m_XMin = (float)func_0x00bbf674();
    value_03.m_YMin = (float)extraout_var_05._0_4_;
    value_03.m_Width = (float)extraout_var_05._4_4_;
    value_03.m_Height = (float)extraout_var_05._8_4_;
  }
  UIImage::set_Rect(pUVar5,value_03,UStack_68.klass);
  pUVar19 = __this->stateMgr;
  if (pUVar19 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar20 = pUVar19->m_UIManager;
  pUVar5 = __this->selectCategoryImg;
  if (pUVar20 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar20,(UIControl *)pUVar5,(void *)0x0);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)(auStack_88 + 0x10),(int)ui,0,0,(void *)0x33);
  UStack_68.vModule = (void *)auStack_88._16_4_;
  UStack_68.sDibInfo = pvStack_74;
  pAStack_50 = (Anim *)fStack_70;
  pFStack_4c = (Frame *)fStack_6c;
  pFVar10 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  value_04.m_YMin = (float)extraout_var_06._0_4_;
  value_04.m_Width = (float)extraout_var_06._4_4_;
  value_04.m_Height = (float)extraout_var_06._8_4_;
  value_04.m_XMin = extraout_s0;
  FrUIText::_ctor(pFVar10,(void *)0x0);
  pvVar21 = UStack_68.vModule;
  __this->BGMTitle = pFVar10;
  if (pFVar10 == (FrUIText *)0x0) {
    value_04.m_XMin = (float)func_0x00bbf674();
    value_04.m_YMin = (float)extraout_var_07._0_4_;
    value_04.m_Width = (float)extraout_var_07._4_4_;
    value_04.m_Height = (float)extraout_var_07._8_4_;
  }
  FrUIText::set_Rect(pFVar10,value_04,pvVar21);
  pFVar10 = __this->BGMTitle;
  if (pFVar10 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  FrUIText::set_AlignStyle(pFVar10,2,(void *)0x0);
  pFVar10 = __this->BGMTitle;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar21 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x144);
  color.r = (float)func_0x00ae9298(&UStack_68.vModule,0);
  color.g = (float)extraout_var_08._0_4_;
  color.b = (float)extraout_var_08._4_4_;
  color.a = (float)extraout_var_08._8_4_;
  fVar11 = extraout_s4;
  if (pFVar10 == (FrUIText *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_09._0_4_;
    color.b = (float)extraout_var_09._4_4_;
    color.a = (float)extraout_var_09._8_4_;
    fVar11 = extraout_s4_00;
  }
  FrUIText::Set(pFVar10,_DAT_00e70fd8,_DAT_00e71818,color,fVar11,pvVar21);
  pUVar19 = __this->stateMgr;
  if (pUVar19 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar20 = pUVar19->m_UIManager;
  pFVar10 = __this->BGMTitle;
  if (pUVar20 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar20,(UIControl *)pFVar10,(void *)0x0);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_88,(int)ui,0,0,(void *)0x34);
  UStack_68.vModule = (void *)auStack_88._0_4_;
  UStack_68.sDibInfo = (void *)auStack_88._4_4_;
  pAStack_50 = (Anim *)auStack_88._8_4_;
  pFStack_4c = (Frame *)auStack_88._12_4_;
  pFVar10 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  value_05.m_YMin = (float)extraout_var_10._0_4_;
  value_05.m_Width = (float)extraout_var_10._4_4_;
  value_05.m_Height = (float)extraout_var_10._8_4_;
  value_05.m_XMin = extraout_s0_00;
  FrUIText::_ctor(pFVar10,(void *)0x0);
  pvVar21 = UStack_68.vModule;
  __this->SFXTitle = pFVar10;
  if (pFVar10 == (FrUIText *)0x0) {
    value_05.m_XMin = (float)func_0x00bbf674();
    value_05.m_YMin = (float)extraout_var_11._0_4_;
    value_05.m_Width = (float)extraout_var_11._4_4_;
    value_05.m_Height = (float)extraout_var_11._8_4_;
  }
  FrUIText::set_Rect(pFVar10,value_05,pvVar21);
  pFVar10 = __this->SFXTitle;
  if (pFVar10 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  FrUIText::set_AlignStyle(pFVar10,2,(void *)0x0);
  pFVar10 = __this->SFXTitle;
  pvVar21 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x144);
  color_00.r = (float)func_0x00ae9298(&UStack_68.vModule,0);
  color_00.g = (float)extraout_var_12._0_4_;
  color_00.b = (float)extraout_var_12._4_4_;
  color_00.a = (float)extraout_var_12._8_4_;
  fVar11 = extraout_s4_01;
  if (pFVar10 == (FrUIText *)0x0) {
    color_00.r = (float)func_0x00bbf674();
    color_00.g = (float)extraout_var_13._0_4_;
    color_00.b = (float)extraout_var_13._4_4_;
    color_00.a = (float)extraout_var_13._8_4_;
    fVar11 = extraout_s4_02;
  }
  FrUIText::Set(pFVar10,_DAT_00e70fd8,_DAT_00e71814,color_00,fVar11,pvVar21);
  pUVar19 = __this->stateMgr;
  if (pUVar19 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar20 = pUVar19->m_UIManager;
  pFVar10 = __this->SFXTitle;
  if (pUVar20 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar20,(UIControl *)pFVar10,(void *)0x0);
  ppvVar25 = &UStack_68.vModule;
  fVar11 = (float)func_0x00ae9118(ppvVar25,0);
  fVar12 = (float)func_0x00ae9138(ppvVar25,0);
  func_0x00ae90c0(ppvVar25,fVar11 + -100.0,fVar12 + -150.0,0x42c80000,0x42c80000,0);
  pFVar10 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  value_06.m_YMin = (float)extraout_var_14._0_4_;
  value_06.m_Width = (float)extraout_var_14._4_4_;
  value_06.m_Height = (float)extraout_var_14._8_4_;
  value_06.m_XMin = extraout_s0_01;
  FrUIText::_ctor(pFVar10,(void *)0x0);
  pvVar21 = UStack_68.vModule;
  __this->UDIDText = pFVar10;
  if (pFVar10 == (FrUIText *)0x0) {
    value_06.m_XMin = (float)func_0x00bbf674();
    value_06.m_YMin = (float)extraout_var_15._0_4_;
    value_06.m_Width = (float)extraout_var_15._4_4_;
    value_06.m_Height = (float)extraout_var_15._8_4_;
  }
  FrUIText::set_Rect(pFVar10,value_06,pvVar21);
  pFVar10 = __this->UDIDText;
  if (pFVar10 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  FrUIText::set_AlignStyle(pFVar10,0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (*(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34) == 0) {
    pFVar10 = __this->UDIDText;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar13 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pSVar14 = GameApp::get_UUID(pGVar13,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar14 = System.String::Concat((void *)0x0,_DAT_00e716c8,pSVar14,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar21 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x144);
    color_01.r = (float)func_0x00ae9298(&UStack_68.vModule,0);
    color_01.g = (float)extraout_var_18._0_4_;
    color_01.b = (float)extraout_var_18._4_4_;
    color_01.a = (float)extraout_var_18._8_4_;
    fVar11 = extraout_s4_05;
    if (pFVar10 == (FrUIText *)0x0) {
      color_01.r = (float)func_0x00bbf674();
      color_01.g = (float)extraout_var_19._0_4_;
      color_01.b = (float)extraout_var_19._4_4_;
      color_01.a = (float)extraout_var_19._8_4_;
      fVar11 = extraout_s4_06;
    }
  }
  else {
    if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (*(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34) != 1) goto LAB_002ff688;
    pFVar10 = __this->UDIDText;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar13 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pSVar14 = GameApp::get_UUID(pGVar13,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar14 = System.String::Concat((void *)0x0,_DAT_00e716cc,pSVar14,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar21 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x144);
    color_01.r = (float)func_0x00ae9298(&UStack_68.vModule,0);
    color_01.g = (float)extraout_var_16._0_4_;
    color_01.b = (float)extraout_var_16._4_4_;
    color_01.a = (float)extraout_var_16._8_4_;
    fVar11 = extraout_s4_03;
    if (pFVar10 == (FrUIText *)0x0) {
      color_01.r = (float)func_0x00bbf674();
      color_01.g = (float)extraout_var_17._0_4_;
      color_01.b = (float)extraout_var_17._4_4_;
      color_01.a = (float)extraout_var_17._8_4_;
      fVar11 = extraout_s4_04;
    }
  }
  FrUIText::Set(pFVar10,_DAT_00e70fd8,pSVar14,color_01,fVar11,pvVar21);
LAB_002ff688:
  pUVar19 = __this->stateMgr;
  if (pUVar19 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar20 = pUVar19->m_UIManager;
  pFVar10 = __this->UDIDText;
  if (pUVar20 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar20,(UIControl *)pFVar10,(void *)0x0);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect(&UStack_68,(int)ui,0,1,(void *)0x3);
  UStack_68.vModule = UStack_68.klass;
  pFVar10 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  value_07.m_YMin = (float)extraout_var_20._0_4_;
  value_07.m_Width = (float)extraout_var_20._4_4_;
  value_07.m_Height = (float)extraout_var_20._8_4_;
  value_07.m_XMin = extraout_s0_02;
  FrUIText::_ctor(pFVar10,(void *)0x0);
  __this->ConTitle = pFVar10;
  if (pFVar10 == (FrUIText *)0x0) {
    value_07.m_XMin = (float)func_0x00bbf674();
    value_07.m_YMin = (float)extraout_var_21._0_4_;
    value_07.m_Width = (float)extraout_var_21._4_4_;
    value_07.m_Height = (float)extraout_var_21._8_4_;
  }
  FrUIText::set_Rect(pFVar10,value_07,UStack_68.vModule);
  pFVar10 = __this->ConTitle;
  if (pFVar10 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  FrUIText::set_AlignStyle(pFVar10,0,(void *)0x0);
  pFVar10 = __this->ConTitle;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar21 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x144);
  color_02.r = (float)func_0x00ae9298(&UStack_68.vModule,0);
  color_02.g = (float)extraout_var_22._0_4_;
  color_02.b = (float)extraout_var_22._4_4_;
  color_02.a = (float)extraout_var_22._8_4_;
  fVar11 = extraout_s4_07;
  if (pFVar10 == (FrUIText *)0x0) {
    color_02.r = (float)func_0x00bbf674();
    color_02.g = (float)extraout_var_23._0_4_;
    color_02.b = (float)extraout_var_23._4_4_;
    color_02.a = (float)extraout_var_23._8_4_;
    fVar11 = extraout_s4_08;
  }
  FrUIText::Set(pFVar10,_DAT_00e70fd8,_DAT_00e7181c,color_02,fVar11,pvVar21);
  pUVar19 = __this->stateMgr;
  if (pUVar19 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar20 = pUVar19->m_UIManager;
  pFVar10 = __this->ConTitle;
  if (pUVar20 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar20,(UIControl *)pFVar10,(void *)0x0);
  pUVar23 = __this->userState;
  if (pUVar23 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::GetMusicVolume(pUVar23,(void *)0x0);
  __this->musicVolume = extraout_r0;
  pUVar15 = (UISliderCustomize *)func_0x00bcd2dc(_DAT_00e657f8);
  UISliderCustomize::_ctor(pUVar15,(void *)0x0);
  __this->musicVolumeSlider = pUVar15;
  pUVar16 = (UISliderCustomize_UISliderStruct *)func_0x00bcd2dc(_DAT_00e657fc);
  UISliderCustomize.UISliderStruct::_ctor(pUVar16,0,0x2e,0,0x2f,0,0x30,(void *)0x0);
  pUVar15 = __this->musicVolumeSlider;
  if (pUVar15 == (UISliderCustomize *)0x0) {
    func_0x00bbf674();
  }
  UISliderCustomize::Create(pUVar15,ui,pUVar16,(void *)0x0);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UVar30 = UnitUI::GetModulePositionRect((UnitUI *)(auStack_88 + 0x10),(int)ui,0,0,(void *)0x2e);
  pUVar15 = __this->musicVolumeSlider;
  uVar4 = extraout_s4_09;
  uVar7 = extraout_s5;
  uVar37 = extraout_s6;
  fVar11 = extraout_s7;
  if (pUVar15 == (UISliderCustomize *)0x0) {
    UVar30.m_XMin = (float)func_0x00bbf674();
    UVar30.m_YMin = (float)extraout_var_24._0_4_;
    UVar30.m_Width = (float)extraout_var_24._4_4_;
    UVar30.m_Height = (float)extraout_var_24._8_4_;
    uVar4 = extraout_s4_10;
    uVar7 = extraout_s5_00;
    uVar37 = extraout_s6_00;
    fVar11 = extraout_s7_00;
  }
  rct.m_YMin = (float)uVar7;
  rct.m_XMin = (float)uVar4;
  rct.m_Width = (float)uVar37;
  rct.m_Height = fVar11;
  UISliderCustomize::SetScroller
            (pUVar15,UVar30.m_XMin,UVar30.m_YMin,UVar30.m_Width,UVar30.m_Height,rct,(void *)0x0);
  pUVar15 = __this->musicVolumeSlider;
  fVar11 = __this->musicVolume;
  if (pUVar15 == (UISliderCustomize *)0x0) {
    func_0x00bbf674();
  }
  fVar11 = (float)VectorSignedToFloat((int)(fVar11 * 100.0),(byte)(in_fpscr >> 0x16) & 3);
  UISliderCustomize::SetSelection(pUVar15,fVar11,(void *)fVar11);
  pUVar19 = __this->stateMgr;
  if (pUVar19 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar20 = pUVar19->m_UIManager;
  pUVar15 = __this->musicVolumeSlider;
  if (pUVar20 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar20,(UIControl *)pUVar15,(void *)0x0);
  pUVar23 = __this->userState;
  if (pUVar23 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::GetSoundVolume(pUVar23,(void *)0x0);
  __this->soundVolume = extraout_r0_00;
  pUVar15 = (UISliderCustomize *)func_0x00bcd2dc(_DAT_00e657f8);
  UISliderCustomize::_ctor(pUVar15,(void *)0x0);
  __this->soundVolumeSlider = pUVar15;
  pUVar16 = (UISliderCustomize_UISliderStruct *)func_0x00bcd2dc(_DAT_00e657fc);
  UISliderCustomize.UISliderStruct::_ctor(pUVar16,0,0x29,0,0x2a,0,0x2b,(void *)0x0);
  pUVar15 = __this->soundVolumeSlider;
  if (pUVar15 == (UISliderCustomize *)0x0) {
    func_0x00bbf674();
  }
  UISliderCustomize::Create(pUVar15,ui,pUVar16,(void *)0x0);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UVar31 = UnitUI::GetModulePositionRect((UnitUI *)auStack_88,(int)ui,0,0,(void *)0x29);
  pUVar15 = __this->soundVolumeSlider;
  uVar4 = extraout_s4_11;
  uVar7 = extraout_s5_01;
  uVar37 = extraout_s6_01;
  fVar11 = extraout_s7_01;
  if (pUVar15 == (UISliderCustomize *)0x0) {
    UVar31.m_XMin = (float)func_0x00bbf674();
    UVar31.m_YMin = (float)extraout_var_25._0_4_;
    UVar31.m_Width = (float)extraout_var_25._4_4_;
    UVar31.m_Height = (float)extraout_var_25._8_4_;
    uVar4 = extraout_s4_12;
    uVar7 = extraout_s5_02;
    uVar37 = extraout_s6_02;
    fVar11 = extraout_s7_02;
  }
  rct_00.m_YMin = (float)uVar7;
  rct_00.m_XMin = (float)uVar4;
  rct_00.m_Width = (float)uVar37;
  rct_00.m_Height = fVar11;
  UISliderCustomize::SetScroller
            (pUVar15,UVar31.m_XMin,UVar31.m_YMin,UVar31.m_Width,UVar31.m_Height,rct_00,(void *)0x0);
  pUVar15 = __this->soundVolumeSlider;
  fVar11 = __this->soundVolume;
  if (pUVar15 == (UISliderCustomize *)0x0) {
    func_0x00bbf674();
  }
  fVar11 = (float)VectorSignedToFloat((int)(fVar11 * 100.0),(byte)(in_fpscr >> 0x16) & 3);
  UISliderCustomize::SetSelection(pUVar15,fVar11,(void *)fVar11);
  pUVar19 = __this->stateMgr;
  if (pUVar19 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar20 = pUVar19->m_UIManager;
  pUVar15 = __this->soundVolumeSlider;
  if (pUVar20 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar20,(UIControl *)pUVar15,(void *)0x0);
  pUVar17 = (UISliderSwitch *)func_0x00bcd2dc(_DAT_00e6518c);
  UISliderSwitch::_ctor(pUVar17,(void *)0x0);
  __this->music = pUVar17;
  if (pUVar17 == (UISliderSwitch *)0x0) {
    func_0x00bbf674();
  }
  UISliderSwitch::Create(pUVar17,ui,(void *)0x0);
  InitMusic(__this,method_00);
  pUVar19 = __this->stateMgr;
  if (pUVar19 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar20 = pUVar19->m_UIManager;
  pUVar17 = __this->music;
  if (pUVar20 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar20,(UIControl *)pUVar17,(void *)0x0);
  pUVar17 = (UISliderSwitch *)func_0x00bcd2dc(_DAT_00e6518c);
  UISliderSwitch::_ctor(pUVar17,(void *)0x0);
  __this->sound = pUVar17;
  if (pUVar17 == (UISliderSwitch *)0x0) {
    func_0x00bbf674();
  }
  UISliderSwitch::Create(pUVar17,ui,(void *)0x0);
  InitSound(__this,method_01);
  pUVar19 = __this->stateMgr;
  if (pUVar19 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar20 = pUVar19->m_UIManager;
  pUVar17 = __this->sound;
  if (pUVar20 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar20,(UIControl *)pUVar17,(void *)0x0);
  pUVar23 = __this->userState;
  if (pUVar23 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar26 = UserState::get_TouchInputSensitivity(pUVar23,(void *)0x0);
  __this->sensitivity = (byte)iVar26;
  pUVar15 = (UISliderCustomize *)func_0x00bcd2dc(_DAT_00e657f8);
  UISliderCustomize::_ctor(pUVar15,(void *)0x0);
  __this->sensitivitySlider = pUVar15;
  pUVar16 = (UISliderCustomize_UISliderStruct *)func_0x00bcd2dc(_DAT_00e657fc);
  UISliderCustomize.UISliderStruct::_ctor(pUVar16,1,0,1,1,1,2,(void *)0x0);
  pUVar15 = __this->sensitivitySlider;
  if (pUVar15 == (UISliderCustomize *)0x0) {
    func_0x00bbf674();
  }
  UISliderCustomize::Create(pUVar15,ui,pUVar16,(void *)0x0);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UVar32 = UnitUI::GetModulePositionRect((UnitUI *)auStack_98,(int)ui,0,1,(void *)0x0);
  pUVar15 = __this->sensitivitySlider;
  uVar4 = extraout_s4_13;
  uVar7 = extraout_s5_03;
  uVar37 = extraout_s6_03;
  fVar11 = extraout_s7_03;
  if (pUVar15 == (UISliderCustomize *)0x0) {
    UVar32.m_XMin = (float)func_0x00bbf674();
    UVar32.m_YMin = (float)extraout_var_26._0_4_;
    UVar32.m_Width = (float)extraout_var_26._4_4_;
    UVar32.m_Height = (float)extraout_var_26._8_4_;
    uVar4 = extraout_s4_14;
    uVar7 = extraout_s5_04;
    uVar37 = extraout_s6_04;
    fVar11 = extraout_s7_04;
  }
  rct_01.m_YMin = (float)uVar7;
  rct_01.m_XMin = (float)uVar4;
  rct_01.m_Width = (float)uVar37;
  rct_01.m_Height = fVar11;
  UISliderCustomize::SetScroller
            (pUVar15,UVar32.m_XMin,UVar32.m_YMin,UVar32.m_Width,UVar32.m_Height,rct_01,(void *)0x0);
  auVar34 = UVar32._4_12_;
  pUVar15 = __this->sensitivitySlider;
  bVar1 = __this->sensitivity;
  if (pUVar15 == (UISliderCustomize *)0x0) {
    func_0x00bbf674();
    auVar34 = extraout_var_27;
  }
  auVar33._0_4_ = (float)VectorUnsignedToFloat((uint)bVar1,(byte)(in_fpscr >> 0x16) & 3);
  auVar33._4_12_ = auVar34;
  UISliderCustomize::SetSelection(pUVar15,auVar33._0_4_,(void *)auVar33._0_4_);
  fVar11 = auVar33._0_4_;
  pUVar15 = __this->sensitivitySlider;
  if (pUVar15 == (UISliderCustomize *)0x0) {
    fVar11 = (float)func_0x00bbf674();
  }
  UISliderCustomize::SetWidthFactor(pUVar15,fVar11,(void *)0x3f6b851f);
  pUVar19 = __this->stateMgr;
  if (pUVar19 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar20 = pUVar19->m_UIManager;
  pUVar15 = __this->sensitivitySlider;
  if (pUVar20 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar20,(UIControl *)pUVar15,(void *)0x0);
  pUVar8 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar8,(void *)0x0);
  __this->confirmBtn = pUVar8;
  if (((*(byte *)(_DAT_00e65740 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65740 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar21 = *(void **)(*(int *)(_DAT_00e65740 + 0x50) + 8);
  if (pUVar8 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar8,0,ui,0,pvVar21,(void *)0x0);
  pUVar8 = __this->confirmBtn;
  pvVar21 = *(void **)(*(int *)(_DAT_00e65740 + 0x50) + 0xc);
  if (pUVar8 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar8,1,ui,0,pvVar21,(void *)0x0);
  pUVar8 = __this->confirmBtn;
  if (pUVar8 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  value_08 = UIButtonBase::GetObjectRect
                       ((UIButtonBase *)(auStack_b8 + 0x10),(int)pUVar8,(void *)0x0);
  if (pUVar8 == (UIClickButton *)0x0) {
    value_08.m_XMin = (float)func_0x00bbf674();
    value_08.m_YMin = (float)extraout_var_28._0_4_;
    value_08.m_Width = (float)extraout_var_28._4_4_;
    value_08.m_Height = (float)extraout_var_28._8_4_;
  }
  UIClickButton::set_Rect(pUVar8,value_08,(void *)auStack_b8._16_4_);
  pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this->decorateImg = pUVar5;
  pvVar21 = *(void **)(*(int *)(_DAT_00e65740 + 0x50) + 0x18);
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar5,ui,0,pvVar21,(void *)0x0);
  pUVar5 = __this->decorateImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_b8,(void *)0x0);
    value_09.m_XMin = (float)func_0x00bbf674();
    value_09.m_YMin = (float)extraout_var_29._0_4_;
    value_09.m_Width = (float)extraout_var_29._4_4_;
    value_09.m_Height = (float)extraout_var_29._8_4_;
  }
  else {
    value_09 = UIImage::GetObjectRect((UIImage *)auStack_b8,pUVar5);
  }
  UIImage::set_Rect(pUVar5,value_09,(void *)auStack_b8._0_4_);
  SetOption(__this,__this->curType,method_02);
  pUVar19 = __this->stateMgr;
  if (pUVar19 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar20 = pUVar19->m_UIManager;
  pUVar8 = __this->confirmBtn;
  if (pUVar20 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar20,(UIControl *)pUVar8,(void *)0x0);
  pUVar19 = __this->stateMgr;
  if (pUVar19 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar20 = pUVar19->m_UIManager;
  pUVar5 = __this->decorateImg;
  if (pUVar20 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar20,(UIControl *)pUVar5,(void *)0x0);
  pUVar19 = __this->stateMgr;
  pNVar18 = (NavigationMenuUI *)func_0x00bcd2dc(_DAT_00e651f4);
  NavigationMenuUI::_ctor(pNVar18,pUVar19,(void *)0x0);
  __this->navigationMenu = pNVar18;
  if (pNVar18 == (NavigationMenuUI *)0x0) {
    func_0x00bbf674();
  }
  NavigationMenuUI::Create(pNVar18,(void *)0x0);
  pNVar18 = __this->navigationMenu;
  if (pNVar18 == (NavigationMenuUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pNVar18->klass + 0x124))(pNVar18,*(undefined4 *)((int)pNVar18->klass + 0x128));
  pUVar19 = __this->stateMgr;
  if (pUVar19 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar20 = pUVar19->m_UIPopupManager;
  pNVar18 = __this->navigationMenu;
  if (pUVar20 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar20,(UIControl *)pNVar18,(void *)0x0);
  return;
}
