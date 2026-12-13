// PropsStoreUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PropsStoreUI__Create (PropsStoreUI_o* __this, const MethodInfo* method);
// RVA 0x321a00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropsStoreUI::Create(PropsStoreUI *__this,void *method)

{
  byte bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  UIImage *pUVar4;
  NavigationBarUI *pNVar5;
  UITextButton *pUVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Renderer *item;
  undefined4 uVar10;
  UISliderProps *pUVar11;
  NavigationMenuUI *pNVar12;
  MessageBoxUI *pMVar13;
  IAPUI *__this_00;
  void *method_00;
  UIStateManager *pUVar14;
  UIManager *pUVar15;
  void *pvVar16;
  undefined4 uVar17;
  int *piVar18;
  UIButtonBase *pUVar19;
  UIControl *pUVar20;
  uint uVar21;
  int index;
  System_String *text;
  UnitUI *ui;
  int iVar22;
  void **ppvVar23;
  uint in_fpscr;
  float fVar24;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect value_02;
  UnityEngine_Rect value_03;
  undefined1 extraout_var_13 [12];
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
  float extraout_s4_09;
  float extraout_s4_10;
  float extraout_s4_11;
  float extraout_s4_12;
  float extraout_s4_13;
  float extraout_s4_14;
  float extraout_s4_15;
  float extraout_s4_16;
  float extraout_s4_17;
  float extraout_s4_18;
  float extraout_s4_19;
  float extraout_s4_20;
  float extraout_s4_21;
  float extraout_s4_22;
  float extraout_s4_23;
  float extraout_s4_24;
  undefined1 extraout_var_14 [12];
  UnityEngine_Color pressedColor;
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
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
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  UnitUI UStack_70;
  Anim *pAStack_58;
  Frame *pFStack_54;
  
  if (cRam00e72a6d == '\0') {
    func_0x00b9583c(0x1ff9);
    cRam00e72a6d = '\x01';
  }
  pFStack_54 = (Frame *)0x0;
  pAStack_58 = (Anim *)0x0;
  UStack_70.sDibInfo = (void *)0x0;
  UStack_70.vModule = (void *)0x0;
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,_DAT_00e7193c,(void *)0x0);
  pUVar14 = __this->stateMgr;
  if (pUVar14 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar15 = pUVar14->m_UIManager;
  if (pUVar15 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar15,(void *)0x0);
  pUVar14 = __this->stateMgr;
  if (pUVar14 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar15 = pUVar14->m_UIPopupManager;
  if (pUVar15 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar15,(void *)0x0);
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar16 = pRVar2->vUI;
  if (pvVar16 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar16 + 0xc) < 0xe) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui = *(UnitUI **)((int)pvVar16 + 0x44);
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->propsStoreImg = pUVar4;
  if (((*(byte *)(_DAT_00e6573c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6573c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar16 = (void *)**(undefined4 **)(_DAT_00e6573c + 0x50);
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui,0,pvVar16,(void *)0x0);
  pUVar4 = __this->propsStoreImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)&UStack_70,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)&UStack_70,pUVar4);
  }
  UIImage::set_Rect(pUVar4,value,UStack_70.klass);
  pUVar14 = __this->stateMgr;
  pNVar5 = (NavigationBarUI *)func_0x00bcd2dc(_DAT_00e651c8);
  NavigationBarUI::_ctor(pNVar5,pUVar14,(void *)0x0);
  __this->navigationBar = pNVar5;
  if (pNVar5 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
  }
  NavigationBarUI::Create(pNVar5,(void *)0x0);
  pNVar5 = __this->navigationBar;
  if (pNVar5 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
  }
  NavigationBarUI::SetTitle(pNVar5,_DAT_00e717ac,(void *)0x0);
  pNVar5 = __this->navigationBar;
  if (pNVar5 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pNVar5->klass + 0x124))(pNVar5,*(undefined4 *)((int)pNVar5->klass + 0x128));
  pUVar14 = __this->stateMgr;
  if (pUVar14 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar15 = pUVar14->m_UIManager;
  pUVar4 = __this->propsStoreImg;
  if (pUVar15 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar15,(UIControl *)pUVar4,(void *)0x0);
  pUVar14 = __this->stateMgr;
  if (pUVar14 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar15 = pUVar14->m_UIManager;
  pNVar5 = __this->navigationBar;
  if (pUVar15 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar15,(UIControl *)pNVar5,(void *)0x0);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar3 = _DAT_00e65898;
  uVar17 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x10);
  func_0x00b89484(_DAT_00e65898);
  pvVar16 = (void *)func_0x00bd28a4(uVar3,uVar17);
  iVar22 = 4;
  __this->categoryTxtBtn = pvVar16;
  while( true ) {
    uVar21 = iVar22 - 4;
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar16 + 0xc) <= (int)uVar21) break;
    piVar18 = __this->categoryTxtBtn;
    pUVar6 = (UITextButton *)func_0x00bcd2dc(_DAT_00e651cc);
    pressedColor.g = (float)extraout_var_14._0_4_;
    pressedColor.b = (float)extraout_var_14._4_4_;
    pressedColor.a = (float)extraout_var_14._8_4_;
    pressedColor.r = extraout_s4;
    UITextButton::_ctor(pUVar6,(void *)0x0);
    if (piVar18 == (int *)0x0) {
      func_0x00bbf674();
      pressedColor.g = (float)extraout_var_15._0_4_;
      pressedColor.b = (float)extraout_var_15._4_4_;
      pressedColor.a = (float)extraout_var_15._8_4_;
      pressedColor.r = extraout_s4_00;
    }
    if (pUVar6 != (UITextButton *)0x0) {
      iVar7 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar18 + 0x18));
      pressedColor.g = (float)extraout_var_16._0_4_;
      pressedColor.b = (float)extraout_var_16._4_4_;
      pressedColor.a = (float)extraout_var_16._8_4_;
      pressedColor.r = extraout_s4_01;
      if (iVar7 == 0) {
        uVar3 = func_0x00bc061c();
        func_0x00bbf534(uVar3,0);
        pressedColor.g = (float)extraout_var_17._0_4_;
        pressedColor.b = (float)extraout_var_17._4_4_;
        pressedColor.a = (float)extraout_var_17._8_4_;
        pressedColor.r = extraout_s4_02;
      }
    }
    if ((uint)piVar18[3] <= uVar21) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      pressedColor.g = (float)extraout_var_18._0_4_;
      pressedColor.b = (float)extraout_var_18._4_4_;
      pressedColor.a = (float)extraout_var_18._8_4_;
      pressedColor.r = extraout_s4_03;
    }
    piVar18[iVar22] = (int)pUVar6;
    pvVar16 = __this->categoryTxtBtn;
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
      pressedColor.g = (float)extraout_var_19._0_4_;
      pressedColor.b = (float)extraout_var_19._4_4_;
      pressedColor.a = (float)extraout_var_19._8_4_;
      pressedColor.r = extraout_s4_04;
    }
    if (*(uint *)((int)pvVar16 + 0xc) <= uVar21) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      pressedColor.g = (float)extraout_var_20._0_4_;
      pressedColor.b = (float)extraout_var_20._4_4_;
      pressedColor.a = (float)extraout_var_20._8_4_;
      pressedColor.r = extraout_s4_05;
    }
    pUVar19 = *(UIButtonBase **)((int)pvVar16 + iVar22 * 4);
    if (pUVar19 == (UIButtonBase *)0x0) {
      func_0x00bbf674();
      pressedColor.g = (float)extraout_var_21._0_4_;
      pressedColor.b = (float)extraout_var_21._4_4_;
      pressedColor.a = (float)extraout_var_21._8_4_;
      pressedColor.r = extraout_s4_06;
    }
    UIButtonBase::AddObject(pUVar19,0,ui,0,iVar22 + -1,(void *)0x0);
    pvVar16 = __this->categoryTxtBtn;
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
      pressedColor.g = (float)extraout_var_22._0_4_;
      pressedColor.b = (float)extraout_var_22._4_4_;
      pressedColor.a = (float)extraout_var_22._8_4_;
      pressedColor.r = extraout_s4_07;
    }
    if (*(uint *)((int)pvVar16 + 0xc) <= iVar22 - 4U) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      pressedColor.g = (float)extraout_var_23._0_4_;
      pressedColor.b = (float)extraout_var_23._4_4_;
      pressedColor.a = (float)extraout_var_23._8_4_;
      pressedColor.r = extraout_s4_08;
    }
    pUVar19 = *(UIButtonBase **)((int)pvVar16 + iVar22 * 4);
    if (pUVar19 == (UIButtonBase *)0x0) {
      func_0x00bbf674();
      pressedColor.g = (float)extraout_var_24._0_4_;
      pressedColor.b = (float)extraout_var_24._4_4_;
      pressedColor.a = (float)extraout_var_24._8_4_;
      pressedColor.r = extraout_s4_09;
    }
    UIButtonBase::AddObject(pUVar19,1,ui,0,iVar22 + -1,(void *)0x0);
    pvVar16 = __this->categoryTxtBtn;
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
      pressedColor.g = (float)extraout_var_25._0_4_;
      pressedColor.b = (float)extraout_var_25._4_4_;
      pressedColor.a = (float)extraout_var_25._8_4_;
      pressedColor.r = extraout_s4_10;
    }
    uVar21 = iVar22 - 4;
    if (*(uint *)((int)pvVar16 + 0xc) <= uVar21) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      pressedColor.g = (float)extraout_var_26._0_4_;
      pressedColor.b = (float)extraout_var_26._4_4_;
      pressedColor.a = (float)extraout_var_26._8_4_;
      pressedColor.r = extraout_s4_11;
    }
    pUVar6 = *(UITextButton **)((int)pvVar16 + iVar22 * 4);
    pvVar16 = __this->categoryTxtBtn;
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
      pressedColor.g = (float)extraout_var_27._0_4_;
      pressedColor.b = (float)extraout_var_27._4_4_;
      pressedColor.a = (float)extraout_var_27._8_4_;
      pressedColor.r = extraout_s4_12;
    }
    if (*(uint *)((int)pvVar16 + 0xc) <= uVar21) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      pressedColor.g = (float)extraout_var_28._0_4_;
      pressedColor.b = (float)extraout_var_28._4_4_;
      pressedColor.a = (float)extraout_var_28._8_4_;
      pressedColor.r = extraout_s4_13;
    }
    iVar7 = *(int *)((int)pvVar16 + iVar22 * 4);
    if (iVar7 == 0) {
      func_0x00bbf674();
      pressedColor.g = (float)extraout_var_29._0_4_;
      pressedColor.b = (float)extraout_var_29._4_4_;
      pressedColor.a = (float)extraout_var_29._8_4_;
      pressedColor.r = extraout_s4_14;
    }
    value_00 = UIButtonBase::GetObjectRect((UIButtonBase *)&UStack_70,iVar7,(void *)0x0);
    if (pUVar6 == (UITextButton *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      pressedColor.g = (float)extraout_var_30._0_4_;
      pressedColor.b = (float)extraout_var_30._4_4_;
      pressedColor.a = (float)extraout_var_30._8_4_;
      pressedColor.r = extraout_s4_15;
      value_00.m_YMin = (float)extraout_var_00._0_4_;
      value_00.m_Width = (float)extraout_var_00._4_4_;
      value_00.m_Height = (float)extraout_var_00._8_4_;
    }
    UITextButton::set_Rect(pUVar6,value_00,UStack_70.klass);
    pvVar16 = __this->categoryTxtBtn;
    if (pvVar16 == (void *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      pressedColor.g = (float)extraout_var_31._0_4_;
      pressedColor.b = (float)extraout_var_31._4_4_;
      pressedColor.a = (float)extraout_var_31._8_4_;
      pressedColor.r = extraout_s4_16;
      value_00.m_YMin = (float)extraout_var_01._0_4_;
      value_00.m_Width = (float)extraout_var_01._4_4_;
      value_00.m_Height = (float)extraout_var_01._8_4_;
    }
    if (*(uint *)((int)pvVar16 + 0xc) <= uVar21) {
      uVar3 = func_0x00bc04b4();
      value_00.m_XMin = (float)func_0x00bbf534(uVar3,0);
      pressedColor.g = (float)extraout_var_32._0_4_;
      pressedColor.b = (float)extraout_var_32._4_4_;
      pressedColor.a = (float)extraout_var_32._8_4_;
      pressedColor.r = extraout_s4_17;
      value_00.m_YMin = (float)extraout_var_02._0_4_;
      value_00.m_Width = (float)extraout_var_02._4_4_;
      value_00.m_Height = (float)extraout_var_02._8_4_;
    }
    pUVar6 = *(UITextButton **)((int)pvVar16 + iVar22 * 4);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      value_00.m_XMin = (float)func_0x00ba83b8();
      pressedColor.g = (float)extraout_var_33._0_4_;
      pressedColor.b = (float)extraout_var_33._4_4_;
      pressedColor.a = (float)extraout_var_33._8_4_;
      pressedColor.r = extraout_s4_18;
      value_00.m_YMin = (float)extraout_var_03._0_4_;
      value_00.m_Width = (float)extraout_var_03._4_4_;
      value_00.m_Height = (float)extraout_var_03._8_4_;
    }
    iVar7 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x34);
    if (iVar7 == 0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      pressedColor.g = (float)extraout_var_34._0_4_;
      pressedColor.b = (float)extraout_var_34._4_4_;
      pressedColor.a = (float)extraout_var_34._8_4_;
      pressedColor.r = extraout_s4_19;
      value_00.m_YMin = (float)extraout_var_04._0_4_;
      value_00.m_Width = (float)extraout_var_04._4_4_;
      value_00.m_Height = (float)extraout_var_04._8_4_;
    }
    if (*(uint *)(iVar7 + 0xc) <= uVar21) {
      uVar3 = func_0x00bc04b4();
      value_00.m_XMin = (float)func_0x00bbf534(uVar3,0);
      pressedColor.g = (float)extraout_var_35._0_4_;
      pressedColor.b = (float)extraout_var_35._4_4_;
      pressedColor.a = (float)extraout_var_35._8_4_;
      pressedColor.r = extraout_s4_20;
      value_00.m_YMin = (float)extraout_var_05._0_4_;
      value_00.m_Width = (float)extraout_var_05._4_4_;
      value_00.m_Height = (float)extraout_var_05._8_4_;
    }
    text = *(System_String **)(iVar7 + iVar22 * 4);
    pvVar16 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
    if (pUVar6 == (UITextButton *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      pressedColor.g = (float)extraout_var_36._0_4_;
      pressedColor.b = (float)extraout_var_36._4_4_;
      pressedColor.a = (float)extraout_var_36._8_4_;
      pressedColor.r = extraout_s4_21;
      value_00.m_YMin = (float)extraout_var_06._0_4_;
      value_00.m_Width = (float)extraout_var_06._4_4_;
      value_00.m_Height = (float)extraout_var_06._8_4_;
    }
    UITextButton::SetText(pUVar6,_DAT_00e71008,text,(UnityEngine_Color)value_00,pvVar16);
    pvVar16 = __this->categoryTxtBtn;
    if (pvVar16 == (void *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      pressedColor.g = (float)extraout_var_37._0_4_;
      pressedColor.b = (float)extraout_var_37._4_4_;
      pressedColor.a = (float)extraout_var_37._8_4_;
      pressedColor.r = extraout_s4_22;
      value_00.m_YMin = (float)extraout_var_07._0_4_;
      value_00.m_Width = (float)extraout_var_07._4_4_;
      value_00.m_Height = (float)extraout_var_07._8_4_;
    }
    if (*(uint *)((int)pvVar16 + 0xc) <= uVar21) {
      uVar3 = func_0x00bc04b4();
      value_00.m_XMin = (float)func_0x00bbf534(uVar3,0);
      pressedColor.g = (float)extraout_var_38._0_4_;
      pressedColor.b = (float)extraout_var_38._4_4_;
      pressedColor.a = (float)extraout_var_38._8_4_;
      pressedColor.r = extraout_s4_23;
      value_00.m_YMin = (float)extraout_var_08._0_4_;
      value_00.m_Width = (float)extraout_var_08._4_4_;
      value_00.m_Height = (float)extraout_var_08._8_4_;
    }
    pUVar6 = *(UITextButton **)((int)pvVar16 + iVar22 * 4);
    pvVar16 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
    if (pUVar6 == (UITextButton *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      pressedColor.g = (float)extraout_var_39._0_4_;
      pressedColor.b = (float)extraout_var_39._4_4_;
      pressedColor.a = (float)extraout_var_39._8_4_;
      pressedColor.r = extraout_s4_24;
      value_00.m_YMin = (float)extraout_var_09._0_4_;
      value_00.m_Width = (float)extraout_var_09._4_4_;
      value_00.m_Height = (float)extraout_var_09._8_4_;
    }
    UITextButton::SetTextColor(pUVar6,(UnityEngine_Color)value_00,pressedColor,pvVar16);
    pUVar14 = __this->stateMgr;
    if (pUVar14 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar15 = pUVar14->m_UIManager;
    pvVar16 = __this->categoryTxtBtn;
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar16 + 0xc) <= uVar21) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar20 = *(UIControl **)((int)pvVar16 + iVar22 * 4);
    if (pUVar15 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar15,pUVar20,(void *)0x0);
    iVar22 = iVar22 + 1;
    pvVar16 = __this->categoryTxtBtn;
  }
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->selectCategoryImg = pUVar4;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui,0,6,(void *)0x0);
  pvVar16 = __this->categoryTxtBtn;
  pUVar4 = __this->selectCategoryImg;
  bVar1 = __this->curType;
  if (pvVar16 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar16 + 0xc) <= (uint)bVar1) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pvVar16 = *(void **)((int)pvVar16 + (uint)bVar1 * 4 + 0x10);
  if (pvVar16 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_01 = UITextButton::get_Rect((UITextButton *)&UStack_70,pvVar16);
  if (pUVar4 == (UIImage *)0x0) {
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_10._0_4_;
    value_01.m_Width = (float)extraout_var_10._4_4_;
    value_01.m_Height = (float)extraout_var_10._8_4_;
  }
  UIImage::set_Rect(pUVar4,value_01,UStack_70.klass);
  pUVar14 = __this->stateMgr;
  if (pUVar14 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar15 = pUVar14->m_UIManager;
  pUVar4 = __this->selectCategoryImg;
  if (pUVar15 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar15,(UIControl *)pUVar4,(void *)0x0);
  pvVar16 = __this->pageNavImg;
  if (pvVar16 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar16,_DAT_00e68a90);
  pvVar16 = (void *)func_0x00bcd2dc(_DAT_00e651c0);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar16,_DAT_00e68a88);
  ppvVar23 = &UStack_70.vModule;
  __this->pageNavImg = pvVar16;
  uVar21 = 0;
  while( true ) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x10) <= (int)uVar21) break;
    if (ui == (UnitUI *)0x0) {
      func_0x00bbf674();
    }
    UnitUI::GetModulePositionRect(&UStack_70,(int)ui,0,0,(void *)0xf);
    UStack_70.vModule = UStack_70.klass;
    UStack_70.sDibInfo = UStack_70.monitor;
    pAStack_58 = UStack_70.vAnim;
    pFStack_54 = UStack_70.vFrame;
    fVar8 = (float)func_0x00ae9138(ppvVar23,0);
    fVar9 = (float)func_0x00ae92b8(ppvVar23,0);
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar22 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x20);
    if (iVar22 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar22 + 0xc) <= uVar21) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar22 = *(int *)(iVar22 + uVar21 * 4 + 0x10);
    item = (UnityEngine_Renderer *)func_0x00bcd2dc(_DAT_00e65130);
    System.Collections.Generic.List<Renderer>::_ctor(item,_DAT_00e68a40);
    iVar7 = -1;
    fVar24 = (float)VectorSignedToFloat(iVar22 * 0x18 + -0x18,(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = fVar8 + fVar9 * 0.5 + fVar24 * 0.5;
    while( true ) {
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar22 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x20);
      if (iVar22 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar22 + 0xc) <= uVar21) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      iVar7 = iVar7 + 1;
      if (*(int *)(iVar22 + uVar21 * 4 + 0x10) <= iVar7) break;
      pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar4,(void *)0x0);
      if (pUVar4 == (UIImage *)0x0) {
        func_0x00bbf674();
        UIImage::AddObject((UIImage *)0x0,ui,0,0xf,(void *)0x0);
        uVar3 = func_0x00ae9118(ppvVar23,0);
        fVar9 = (float)func_0x00ae92b8(ppvVar23,0);
        uVar17 = func_0x00ae9298(ppvVar23,0);
        uVar10 = func_0x00ae92b8(ppvVar23,0);
        UStack_70.vFrame = (Frame *)0x0;
        UStack_70.vAnim = (Anim *)0x0;
        UStack_70.monitor = (void *)0x0;
        UStack_70.klass = (void *)0x0;
        func_0x00ae90c0(&UStack_70,uVar3,fVar8 + fVar9 * -0.5,uVar17,uVar10,0);
        value_02.m_XMin = (float)func_0x00bbf674();
        value_02.m_YMin = (float)extraout_var_12._0_4_;
        value_02.m_Width = (float)extraout_var_12._4_4_;
        value_02.m_Height = (float)extraout_var_12._8_4_;
      }
      else {
        UIImage::AddObject(pUVar4,ui,0,0xf,(void *)0x0);
        uVar3 = func_0x00ae9118(ppvVar23,0);
        fVar9 = (float)func_0x00ae92b8(ppvVar23,0);
        uVar17 = func_0x00ae9298(ppvVar23,0);
        uVar10 = func_0x00ae92b8(ppvVar23,0);
        UStack_70.vFrame = (Frame *)0x0;
        UStack_70.vAnim = (Anim *)0x0;
        UStack_70.monitor = (void *)0x0;
        UStack_70.klass = (void *)0x0;
        value_02.m_XMin =
             (float)func_0x00ae90c0(&UStack_70,uVar3,fVar8 + fVar9 * -0.5,uVar17,uVar10,0);
        value_02.m_YMin = (float)extraout_var_11._0_4_;
        value_02.m_Width = (float)extraout_var_11._4_4_;
        value_02.m_Height = (float)extraout_var_11._8_4_;
      }
      UIImage::set_Rect(pUVar4,value_02,UStack_70.klass);
      if (item == (UnityEngine_Renderer *)0x0) {
        func_0x00bbf674();
      }
      fVar8 = fVar8 + -24.0;
      System.Collections.Generic.List<Renderer>::Add
                (item,(UnityEngine_Renderer *)pUVar4,_DAT_00e68a48);
    }
    pvVar16 = __this->pageNavImg;
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add(pvVar16,item,_DAT_00e68aa8);
    uVar21 = uVar21 + 1;
  }
  iVar22 = 0;
  while( true ) {
    pvVar16 = __this->pageNavImg;
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar16,_DAT_00e68abc);
    index = 0;
    if (iVar7 <= iVar22) break;
    while( true ) {
      pvVar16 = __this->pageNavImg;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar16 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar16,iVar22,_DAT_00e68ab8);
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar16,_DAT_00e68a58)
      ;
      if (iVar7 <= index) break;
      pUVar14 = __this->stateMgr;
      if (pUVar14 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      pvVar16 = __this->pageNavImg;
      pUVar15 = pUVar14->m_UIManager;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar16 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar16,iVar22,_DAT_00e68ab8);
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar20 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar16,index,_DAT_00e68a54);
      if (pUVar15 == (UIManager *)0x0) {
        func_0x00bbf674();
      }
      UIManager::Add(pUVar15,pUVar20,(void *)0x0);
      index = index + 1;
    }
    iVar22 = iVar22 + 1;
  }
  pUVar11 = (UISliderProps *)func_0x00bcd2dc(_DAT_00e6589c);
  UISliderProps::_ctor(pUVar11,(void *)0x0);
  __this->swapProps = pUVar11;
  if (pUVar11 == (UISliderProps *)0x0) {
    func_0x00bbf674();
  }
  UISliderProps::Create(pUVar11,ui,(void *)0x0);
  SetProps(__this,__this->curType,method_00);
  pUVar14 = __this->stateMgr;
  if (pUVar14 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar15 = pUVar14->m_UIManager;
  pUVar11 = __this->swapProps;
  if (pUVar15 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar15,(UIControl *)pUVar11,(void *)0x0);
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->selectPropsPageImg = pUVar4;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui,0,0x10,(void *)0x0);
  pvVar16 = __this->pageNavImg;
  pUVar4 = __this->selectPropsPageImg;
  bVar1 = __this->curType;
  if (pvVar16 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar16 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar16,(uint)bVar1,_DAT_00e68ab8);
  if (pvVar16 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar16 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar16,0,_DAT_00e68a54);
  if (pvVar16 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_03 = UIImage::get_Rect((UIImage *)&UStack_70,pvVar16);
  if (pUVar4 == (UIImage *)0x0) {
    value_03.m_XMin = (float)func_0x00bbf674();
    value_03.m_YMin = (float)extraout_var_13._0_4_;
    value_03.m_Width = (float)extraout_var_13._4_4_;
    value_03.m_Height = (float)extraout_var_13._8_4_;
  }
  UIImage::set_Rect(pUVar4,value_03,UStack_70.klass);
  pUVar14 = __this->stateMgr;
  if (pUVar14 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar15 = pUVar14->m_UIManager;
  pUVar4 = __this->selectPropsPageImg;
  if (pUVar15 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar15,(UIControl *)pUVar4,(void *)0x0);
  pUVar14 = __this->stateMgr;
  pNVar12 = (NavigationMenuUI *)func_0x00bcd2dc(_DAT_00e651f4);
  NavigationMenuUI::_ctor(pNVar12,pUVar14,(void *)0x0);
  __this->navigationMenu = pNVar12;
  if (pNVar12 == (NavigationMenuUI *)0x0) {
    func_0x00bbf674();
  }
  NavigationMenuUI::Create(pNVar12,(void *)0x0);
  pNVar12 = __this->navigationMenu;
  if (pNVar12 == (NavigationMenuUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pNVar12->klass + 0x124))(pNVar12,*(undefined4 *)((int)pNVar12->klass + 0x128));
  pUVar14 = __this->stateMgr;
  if (pUVar14 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar15 = pUVar14->m_UIPopupManager;
  pNVar12 = __this->navigationMenu;
  if (pUVar15 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar15,(UIControl *)pNVar12,(void *)0x0);
  pUVar14 = __this->stateMgr;
  pMVar13 = (MessageBoxUI *)func_0x00bcd2dc(_DAT_00e650c4);
  MessageBoxUI::_ctor(pMVar13,pUVar14,(void *)0x0);
  __this->msgUI = pMVar13;
  if (pMVar13 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  MessageBoxUI::Create(pMVar13,(void *)0x0);
  pMVar13 = __this->msgUI;
  if (pMVar13 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pMVar13->klass + 0x11c))(pMVar13,*(undefined4 *)((int)pMVar13->klass + 0x120));
  pUVar14 = __this->stateMgr;
  if (pUVar14 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar15 = pUVar14->m_UIPopupManager;
  pMVar13 = __this->msgUI;
  if (pUVar15 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar15,(UIControl *)pMVar13,(void *)0x0);
  pUVar14 = __this->stateMgr;
  __this_00 = (IAPUI *)func_0x00bcd2dc(_DAT_00e651fc);
  IAPUI::_ctor(__this_00,pUVar14,(void *)0x0);
  __this->iapUI = __this_00;
  pUVar14 = __this->stateMgr;
  if (pUVar14 == (UIStateManager *)0x0) {
    func_0x00bbf674();
    __this_00 = __this->iapUI;
  }
  pUVar15 = pUVar14->m_UIPopupManager;
  if (pUVar15 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar15,(UIControl *)__this_00,(void *)0x0);
  return;
}
