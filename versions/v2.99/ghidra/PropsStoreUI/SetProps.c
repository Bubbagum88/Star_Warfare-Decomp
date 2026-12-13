// PropsStoreUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PropsStoreUI__SetProps (PropsStoreUI_o* __this, uint8_t type, const MethodInfo* method);
// RVA 0x322c78

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropsStoreUI::SetProps(PropsStoreUI *__this,byte type,void *method)

{
  UnityEngine_Color pressedColor;
  byte bVar1;
  bool bVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  UnitUI *ui;
  UnitUI *ui_00;
  int iVar5;
  int iVar6;
  UIControl *pUVar7;
  UISliderProps_UIPropsBoxIcon *__this_00;
  Item *__this_01;
  int iVar8;
  undefined4 *puVar9;
  System_String *pSVar10;
  float fVar11;
  float fVar12;
  uint index;
  code *pcVar13;
  UISliderProps *pUVar14;
  void *pvVar15;
  UserState *__this_02;
  UIImage *pUVar16;
  UIImage *pUVar17;
  UINumericButton *pUVar18;
  FrUIText *pFVar19;
  ItemEffect *pIVar20;
  int iVar21;
  System_String *pSVar22;
  uint uVar23;
  UnitUI *ui_01;
  uint uVar24;
  System_String *pSVar25;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_01;
  float fVar26;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s2;
  float extraout_s2_00;
  float spacing;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_02;
  float extraout_s0_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Color normalColor;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect UVar27;
  undefined1 extraout_var_15 [12];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar28;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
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
  undefined4 extraout_s4_09;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 uVar29;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s5_07;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 uVar30;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined4 extraout_s6_07;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  UnityEngine_Rect rct;
  UISpriteX *pUVar31;
  float fStack_e4;
  float fStack_e0;
  void *pvStack_dc;
  void *pvStack_d8;
  FrFont *pFStack_d4;
  undefined1 auStack_d0 [20];
  void *pvStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [32];
  void *pvStack_80;
  void *pvStack_7c;
  Anim *pAStack_78;
  UISpriteX *pUStack_74;
  float fStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  FrFont *pFStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  float fStack_58;
  float fStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  float fStack_44;
  
  index = (uint)type;
  if (cRam00e72a6e == '\0') {
    func_0x00b9583c(0x1ffd);
    cRam00e72a6e = '\x01';
  }
  fStack_44 = 0.0;
  pvStack_48 = (void *)0x0;
  pvStack_4c = (void *)0x0;
  fStack_54 = 0.0;
  fStack_58 = 0.0;
  pvStack_5c = (void *)0x0;
  pFStack_64 = (FrFont *)0x0;
  pvStack_68 = (void *)0x0;
  pvStack_6c = (void *)0x0;
  pUStack_74 = (UISpriteX *)0x0;
  pAStack_78 = (Anim *)0x0;
  pvStack_7c = (void *)0x0;
  auStack_a0._28_4_ = 0.0;
  auStack_a0._24_4_ = 0.0;
  auStack_a0._20_4_ = (void *)0x0;
  pvStack_50 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  fStack_70 = 0.0;
  pvStack_80 = (void *)0x0;
  auStack_a0._16_4_ = (void *)0x0;
  __this->curType = type;
  pUVar14 = __this->swapProps;
  if (pUVar14 == (UISliderProps *)0x0) {
    func_0x00bbf674();
  }
  UISliderProps::Clear(pUVar14,(void *)0x0);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar15 = pRVar3->vUI;
  if (pvVar15 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar15 + 0xc) < 0xe) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui_01 = *(UnitUI **)((int)pvVar15 + 0x44);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar15 = pRVar3->vUI;
  if (pvVar15 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar15 + 0xc) < 0x15) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui = *(UnitUI **)((int)pvVar15 + 0x60);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar15 = pRVar3->vUI;
  if (pvVar15 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar15 + 0xc) < 0x12) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui_00 = *(UnitUI **)((int)pvVar15 + 0x54);
  uVar24 = 0;
  while( true ) {
    pvVar15 = __this->pageNavImg;
    if (pvVar15 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar15,_DAT_00e68abc);
    if (iVar5 <= (int)uVar24) break;
    iVar5 = 0;
    while( true ) {
      pvVar15 = __this->pageNavImg;
      if (pvVar15 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar15 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar15,uVar24,_DAT_00e68ab8);
      if (pvVar15 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar15,_DAT_00e68a58)
      ;
      if (iVar6 <= iVar5) break;
      pvVar15 = __this->pageNavImg;
      if (pvVar15 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar15 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar15,uVar24,_DAT_00e68ab8);
      if (pvVar15 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar15,iVar5,_DAT_00e68a54);
      if (pUVar7 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible(pUVar7,false,(void *)0x0);
      if (index == uVar24) {
        pvVar15 = __this->pageNavImg;
        if (pvVar15 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar15 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar15,index,_DAT_00e68ab8);
        if (pvVar15 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar15,iVar5,_DAT_00e68a54);
        if (pUVar7 == (UIControl *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible(pUVar7,true,(void *)0x0);
      }
      iVar5 = iVar5 + 1;
    }
    uVar24 = uVar24 + 1;
  }
  if (index == 2) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar5 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x2c);
  }
  else if (index == 1) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar5 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x28);
  }
  else {
    iVar5 = 0;
    if (index == 0) {
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar5 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x24);
    }
  }
  uVar24 = 0;
  while( true ) {
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    if (*(int *)(iVar5 + 0xc) <= (int)uVar24) break;
    pUVar14 = __this->swapProps;
    __this_00 = (UISliderProps_UIPropsBoxIcon *)func_0x00bcd2dc(_DAT_00e658a0);
    UISliderProps.UIPropsBoxIcon::_ctor(__this_00,pUVar14,(void *)0x0);
    if (*(uint *)(iVar5 + 0xc) <= uVar24) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    __this_02 = __this->userState;
    iVar6 = *(int *)(iVar5 + uVar24 * 4 + 0x10);
    if (__this_02 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar15 = UserState::GetItem(__this_02,(void *)0x0);
    if (pvVar15 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar15,iVar6,_DAT_00e68fb8);
    if (__this_00 == (UISliderProps_UIPropsBoxIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = __this_00->m_background;
    if (pUVar16 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar16,ui_01,0,7,(void *)0x0);
    pUVar16 = __this_00->m_background;
    if (pUVar16 == (UIImage *)0x0) {
      func_0x00bbf674();
      UIImage::GetObjectRect((UIImage *)auStack_a0,(void *)0x0);
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
    }
    else {
      value = UIImage::GetObjectRect((UIImage *)auStack_a0,pUVar16);
    }
    UIImage::set_Rect(pUVar16,value,(void *)auStack_a0._0_4_);
    pUVar16 = __this_00->m_plateImg;
    if (pUVar16 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar16,ui_01,0,0xc,(void *)0x0);
    pUVar16 = __this_00->m_plateImg;
    if (pUVar16 == (UIImage *)0x0) {
      func_0x00bbf674();
      UIImage::GetObjectRect((UIImage *)auStack_b0,(void *)0x0);
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var_00._0_4_;
      value_00.m_Width = (float)extraout_var_00._4_4_;
      value_00.m_Height = (float)extraout_var_00._8_4_;
    }
    else {
      value_00 = UIImage::GetObjectRect((UIImage *)auStack_b0,pUVar16);
    }
    UIImage::set_Rect(pUVar16,value_00,(void *)auStack_b0._0_4_);
    pUVar16 = __this_00->m_propsImg;
    if (__this_01 == (Item *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = Item::get_ItemID(__this_01,(void *)0x0);
    if (pUVar16 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar16,ui,1,iVar8 + -0x51,(void *)0x0);
    if (__this_00 == (UISliderProps_UIPropsBoxIcon *)0x0) {
      func_0x00bbf674();
      pUVar16 = pURam0000004c;
      func_0x00bbf674();
    }
    else {
      pUVar16 = __this_00->m_propsImg;
    }
    pUVar17 = __this_00->m_plateImg;
    if (pUVar17 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    value_01 = UIImage::get_Rect((UIImage *)(auStack_d0 + 0x10),pUVar17);
    if (pUVar16 == (UIImage *)0x0) {
      value_01.m_XMin = (float)func_0x00bbf674();
      value_01.m_YMin = (float)extraout_var_01._0_4_;
      value_01.m_Width = (float)extraout_var_01._4_4_;
      value_01.m_Height = (float)extraout_var_01._8_4_;
    }
    UIImage::set_Rect(pUVar16,value_01,(void *)auStack_d0._16_4_);
    if (__this_00 == (UISliderProps_UIPropsBoxIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = __this_00->m_buyBtn;
    if (pUVar18 == (UINumericButton *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::AddObject((UIButtonBase *)pUVar18,0,ui_01,0,0xb,(void *)0x0);
    pUVar18 = __this_00->m_buyBtn;
    if (pUVar18 == (UINumericButton *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::AddObject((UIButtonBase *)pUVar18,1,ui_01,0,10,(void *)0x0);
    pUVar18 = __this_00->m_buyBtn;
    if (pUVar18 == (UINumericButton *)0x0) {
      func_0x00bbf674();
      UIButtonBase::GetObjectRect((UIButtonBase *)auStack_d0,0,(void *)0x0);
      value_02.m_XMin = (float)func_0x00bbf674();
      value_02.m_YMin = (float)extraout_var_02._0_4_;
      value_02.m_Width = (float)extraout_var_02._4_4_;
      value_02.m_Height = (float)extraout_var_02._8_4_;
    }
    else {
      value_02 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_d0,(int)pUVar18,(void *)0x0);
    }
    UINumericButton::set_Rect(pUVar18,value_02,(void *)auStack_d0._0_4_);
    if (__this_01 == (Item *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = Item::get_Mithril(__this_01,(void *)0x0);
    if (__this_00 == (UISliderProps_UIPropsBoxIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = __this_00->m_buyBtn;
    if (__this_01 == (Item *)0x0) {
      func_0x00bbf674();
    }
    if (iVar8 == 0) {
      auStack_a0._0_4_ = Item::get_Price(__this_01,(void *)0x0);
      pvVar15 = (void *)func_0x00bcd24c(_DAT_00e635dc,auStack_a0);
      normalColor.g = (float)extraout_var_05._0_4_;
      normalColor.b = (float)extraout_var_05._4_4_;
      normalColor.a = (float)extraout_var_05._8_4_;
      normalColor.r = extraout_s0_00;
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        normalColor.r = (float)func_0x00ba83b8();
        normalColor.g = (float)extraout_var_06._0_4_;
        normalColor.b = (float)extraout_var_06._4_4_;
        normalColor.a = (float)extraout_var_06._8_4_;
      }
      puVar9 = (undefined4 *)&DAT_00e6c7f0;
    }
    else {
      auStack_a0._0_4_ = Item::get_Mithril(__this_01,(void *)0x0);
      pvVar15 = (void *)func_0x00bcd24c(_DAT_00e635dc,auStack_a0);
      normalColor.g = (float)extraout_var_03._0_4_;
      normalColor.b = (float)extraout_var_03._4_4_;
      normalColor.a = (float)extraout_var_03._8_4_;
      normalColor.r = extraout_s0;
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        normalColor.r = (float)func_0x00ba83b8();
        normalColor.g = (float)extraout_var_04._0_4_;
        normalColor.b = (float)extraout_var_04._4_4_;
        normalColor.a = (float)extraout_var_04._8_4_;
      }
      puVar9 = (undefined4 *)&DAT_00e6c7ec;
    }
    pSVar10 = System.String::Concat((void *)0x0,(void *)*puVar9,pvVar15,(void *)0x0);
    if (pUVar18 == (UINumericButton *)0x0) {
      normalColor.r = (float)func_0x00bbf674();
      normalColor.g = (float)extraout_var_07._0_4_;
      normalColor.b = (float)extraout_var_07._4_4_;
      normalColor.a = (float)extraout_var_07._8_4_;
    }
    UINumericButton::SetNumeric(pUVar18,ui_00,1,pSVar10,normalColor.r,(void *)0xc0a00000);
    uVar4 = extraout_s4;
    uVar29 = extraout_s5;
    uVar30 = extraout_s6;
    fVar11 = extraout_s7;
    if (__this_00 == (UISliderProps_UIPropsBoxIcon *)0x0) {
      normalColor.r = (float)func_0x00bbf674();
      normalColor.g = (float)extraout_var_08._0_4_;
      normalColor.b = (float)extraout_var_08._4_4_;
      normalColor.a = (float)extraout_var_08._8_4_;
      uVar4 = extraout_s4_00;
      uVar29 = extraout_s5_00;
      uVar30 = extraout_s6_00;
      fVar11 = extraout_s7_00;
    }
    pUVar18 = __this_00->m_buyBtn;
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      normalColor.r = (float)func_0x00ba83b8();
      normalColor.g = (float)extraout_var_09._0_4_;
      normalColor.b = (float)extraout_var_09._4_4_;
      normalColor.a = (float)extraout_var_09._8_4_;
      uVar4 = extraout_s4_01;
      uVar29 = extraout_s5_01;
      uVar30 = extraout_s6_01;
      fVar11 = extraout_s7_01;
    }
    pvVar15 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x114);
    if (pUVar18 == (UINumericButton *)0x0) {
      normalColor.r = (float)func_0x00bbf674();
      normalColor.g = (float)extraout_var_10._0_4_;
      normalColor.b = (float)extraout_var_10._4_4_;
      normalColor.a = (float)extraout_var_10._8_4_;
      uVar4 = extraout_s4_02;
      uVar29 = extraout_s5_02;
      uVar30 = extraout_s6_02;
      fVar11 = extraout_s7_02;
    }
    pressedColor.g = (float)uVar29;
    pressedColor.r = (float)uVar4;
    pressedColor.b = (float)uVar30;
    pressedColor.a = fVar11;
    UINumericButton::SetTextColor(pUVar18,normalColor,pressedColor,pvVar15);
    if (__this_00 == (UISliderProps_UIPropsBoxIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = __this_00->m_nameImg;
    if (__this_01 == (Item *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = Item::get_ItemID(__this_01,(void *)0x0);
    if (pUVar16 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar16,ui_01,1,iVar8 + -0x51,(void *)0x0);
    if (__this_00 == (UISliderProps_UIPropsBoxIcon *)0x0) {
      func_0x00bbf674();
      pUVar16 = pURam00000050;
      func_0x00bbf674();
      pUVar17 = pURam00000050;
    }
    else {
      pUVar16 = __this_00->m_nameImg;
      pUVar17 = pUVar16;
    }
    if (pUVar17 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    value_03 = UIImage::GetObjectRect((UIImage *)auStack_a0,pUVar17);
    if (pUVar16 == (UIImage *)0x0) {
      value_03.m_XMin = (float)func_0x00bbf674();
      value_03.m_YMin = (float)extraout_var_11._0_4_;
      value_03.m_Width = (float)extraout_var_11._4_4_;
      value_03.m_Height = (float)extraout_var_11._8_4_;
    }
    uVar4 = 0;
    pUVar31 = (UISpriteX *)auStack_a0._12_4_;
    UIImage::set_Rect(pUVar16,value_03,(void *)auStack_a0._0_4_);
    if (__this_00 == (UISliderProps_UIPropsBoxIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = __this_00->m_nameImg;
    if (pUVar16 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_b0,pUVar16);
    pvStack_50 = (void *)auStack_b0._0_4_;
    pvStack_4c = (void *)auStack_b0._4_4_;
    pvStack_48 = (void *)auStack_b0._8_4_;
    fStack_44 = (float)auStack_b0._12_4_;
    fVar11 = (float)func_0x00ae9298(&pvStack_50,0,auStack_b0._0_4_,auStack_b0._4_4_,pUVar31,uVar4);
    __this_00->m_nameWidth = (int)fVar11;
    pUVar16 = __this_00->m_nameImg;
    if (pUVar16 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)(auStack_d0 + 0x10),pUVar16);
    pvStack_60 = (void *)auStack_d0._16_4_;
    pvStack_5c = pvStack_bc;
    fStack_58 = fStack_b8;
    fStack_54 = fStack_b4;
    fVar11 = (float)func_0x00ae92b8(&pvStack_60,0);
    __this_00->m_nameHeight = (int)fVar11;
    pvVar15 = __this->mPropsDescriptions;
    if (__this_01 == (Item *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = Item::get_ItemID(__this_01,(void *)0x0);
    if (pvVar15 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar15 + 0xc) <= iVar8 - 0x51U) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pSVar10 = *(System_String **)((int)pvVar15 + (iVar8 - 0x51U) * 4 + 0x10);
    if (__this_00 == (UISliderProps_UIPropsBoxIcon *)0x0) {
      func_0x00bbf674();
    }
    pFVar19 = __this_00->m_description;
    if (pFVar19 == (FrUIText *)0x0) {
      func_0x00bbf674();
    }
    FrUIText::set_AlignStyle(pFVar19,0,(void *)0x0);
    pFVar19 = __this_00->m_description;
    if (ui_01 == (UnitUI *)0x0) {
      func_0x00bbf674();
    }
    value_04 = UnitUI::GetModulePositionRect((UnitUI *)auStack_d0,(int)ui_01,0,0,(void *)0xd);
    if (pFVar19 == (FrUIText *)0x0) {
      value_04.m_XMin = (float)func_0x00bbf674();
      value_04.m_YMin = (float)extraout_var_12._0_4_;
      value_04.m_Width = (float)extraout_var_12._4_4_;
      value_04.m_Height = (float)extraout_var_12._8_4_;
    }
    FrUIText::set_Rect(pFVar19,value_04,(void *)auStack_d0._0_4_);
    if (__this_01 == (Item *)0x0) {
      func_0x00bbf674();
    }
    pIVar20 = __this_01->itemEffect;
    if (pIVar20 == (ItemEffect *)0x0) {
      func_0x00bbf674();
    }
    pvVar15 = ItemEffect::GetEffect(pIVar20,(void *)0x0);
    if (pvVar15 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&fStack_e0,pvVar15);
    fStack_70 = fStack_e0;
    pvStack_6c = pvStack_dc;
    pvStack_68 = pvStack_d8;
    pFStack_64 = pFStack_d4;
    while (iVar8 = func_0x0097fc68(&fStack_70,_DAT_00e68fc4), iVar8 != 0) {
      iVar8 = func_0x0097fd2c(&fStack_70,_DAT_00e68fc0);
      fVar11 = extraout_s0_01;
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        fVar11 = (float)func_0x00ba83b8();
      }
      pSVar25 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
      if (__this_01 == (Item *)0x0) {
        fVar11 = (float)func_0x00bbf674();
      }
      pIVar20 = __this_01->itemEffect;
      if (iVar8 == 0) {
        fVar11 = (float)func_0x00bbf674();
      }
      iVar21 = *(int *)(iVar8 + 8);
      if (pIVar20 == (ItemEffect *)0x0) {
        fVar11 = (float)func_0x00bbf674();
      }
      bVar2 = ItemEffect::HasSign(pIVar20,iVar21,(void *)0x0);
      if (bVar2) {
        if (iVar8 == 0) {
          func_0x00bbf674();
        }
        fVar11 = *(float *)(iVar8 + 0xc);
        uVar23 = in_fpscr & 0xfffffff | (uint)(fVar11 < 0.0) << 0x1f | (uint)(fVar11 == 0.0) << 0x1e
        ;
        in_fpscr = uVar23 | (uint)NAN(fVar11) << 0x1c;
        bVar1 = (byte)(uVar23 >> 0x18);
        if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            fVar11 = (float)func_0x00ba83b8();
          }
          pSVar25 = System.String::Concat((void *)0x0,pSVar25,_DAT_00e6c80c,(void *)0x0);
        }
      }
      if (__this_01 == (Item *)0x0) {
        fVar11 = (float)func_0x00bbf674();
      }
      pIVar20 = __this_01->itemEffect;
      if (iVar8 == 0) {
        fVar11 = (float)func_0x00bbf674();
      }
      iVar21 = *(int *)(iVar8 + 8);
      if (pIVar20 == (ItemEffect *)0x0) {
        fVar11 = (float)func_0x00bbf674();
      }
      bVar2 = ItemEffect::IsPercetage(pIVar20,iVar21,(void *)0x0);
      if (bVar2) {
        if (iVar8 == 0) {
          func_0x00bbf674();
        }
        fStack_e4 = *(float *)(iVar8 + 0xc) * 100.0;
        pvVar15 = (void *)func_0x00bcd24c(_DAT_00e637f0,&fStack_e4);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar25 = System.String::Concat((void *)0x0,pSVar25,pvVar15,_DAT_00e6c800,(void *)0x0);
      }
      else {
        if (iVar8 == 0) {
          fVar11 = (float)func_0x00bbf674();
        }
        pvVar15 = *(void **)(iVar8 + 0xc);
        if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
          fVar11 = (float)func_0x00ba83b8();
        }
        pSVar22 = System.Convert::ToString((void *)0x0,fVar11,pvVar15);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar25 = System.String::Concat((void *)0x0,pSVar25,pSVar22,(void *)0x0);
      }
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar21 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x2a4);
      if (iVar8 == 0) {
        func_0x00bbf674();
      }
      uVar23 = *(uint *)(iVar8 + 8);
      if (iVar21 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar21 + 0xc) <= uVar23) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pSVar22 = *(System_String **)(iVar21 + uVar23 * 4 + 0x10);
      if (pSVar10 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      pSVar10 = System.String::Replace(pSVar10,pSVar22,pSVar25,(void *)0x0);
    }
    func_0x0097fc48(&fStack_70,_DAT_00e68fc8);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar25 = *(System_String **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x2a8);
    if (__this_01 == (Item *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = Item::get_Duration(__this_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar22 = System.Convert::ToString((void *)0x0,iVar8,(void *)0x0);
    if (pSVar10 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pSVar10 = System.String::Replace(pSVar10,pSVar25,pSVar22,(void *)0x0);
    if (__this_00 == (UISliderProps_UIPropsBoxIcon *)0x0) {
      func_0x00bbf674();
    }
    pFVar19 = __this_00->m_description;
    if (pFVar19 == (FrUIText *)0x0) {
      func_0x00bbf674();
    }
    FrUIText::set_AlignStyle(pFVar19,0,(void *)0x0);
    pFVar19 = __this_00->m_description;
    pvVar15 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x154);
    if (pFVar19 == (FrUIText *)0x0) {
      func_0x00bbf674();
    }
    FrUIText::get_Rect((FrUIText *)auStack_a0,pFVar19);
    pvStack_80 = (void *)auStack_a0._0_4_;
    pvStack_7c = (void *)auStack_a0._4_4_;
    pAStack_78 = (Anim *)auStack_a0._8_4_;
    pUStack_74 = (UISpriteX *)auStack_a0._12_4_;
    color.r = (float)func_0x00ae9298(&pvStack_80,0);
    color.g = (float)extraout_var_13._0_4_;
    color.b = (float)extraout_var_13._4_4_;
    color.a = (float)extraout_var_13._8_4_;
    fVar11 = extraout_s4_03;
    if (pFVar19 == (FrUIText *)0x0) {
      color.r = (float)func_0x00bbf674();
      color.g = (float)extraout_var_14._0_4_;
      color.b = (float)extraout_var_14._4_4_;
      color.a = (float)extraout_var_14._8_4_;
      fVar11 = extraout_s4_04;
    }
    FrUIText::Set(pFVar19,_DAT_00e71008,pSVar10,color,fVar11,pvVar15);
    if (__this_00 == (UISliderProps_UIPropsBoxIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = __this_00->m_buyBtn;
    if (pUVar18 == (UINumericButton *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Id((UIControl *)pUVar18,iVar6,(void *)0x0);
    UIControl::set_Id((UIControl *)__this_00,iVar6,(void *)0x0);
    pUVar16 = __this_00->m_background;
    if (pUVar16 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UVar27 = UIImage::get_Rect((UIImage *)auStack_b0,pUVar16);
    uVar4 = 0;
    fVar11 = (float)auStack_b0._12_4_;
    UISliderProps.UIPropsBoxIcon::set_Rect(__this_00,UVar27,(void *)auStack_b0._0_4_);
    (**(code **)((int)__this_00->klass + 0x124))
              (__this_00,*(undefined4 *)((int)__this_00->klass + 0x128));
    pUVar14 = __this->swapProps;
    if (pUVar14 == (UISliderProps *)0x0) {
      func_0x00bbf674();
    }
    pcVar13 = *(code **)((int)pUVar14->klass + 0x13c);
    (*pcVar13)(pUVar14,__this_00,*(undefined4 *)((int)pUVar14->klass + 0x140),pcVar13,fVar11,uVar4);
    uVar24 = uVar24 + 1;
  }
  if (ui_01 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UVar27 = UnitUI::GetModulePositionRect((UnitUI *)auStack_a0,(int)ui_01,0,0,(void *)0x2);
  uVar4 = auStack_a0._0_4_;
  auStack_a0._16_4_ = auStack_a0._0_4_;
  auStack_a0._20_4_ = auStack_a0._4_4_;
  auStack_a0._24_4_ = auStack_a0._8_4_;
  auStack_a0._28_4_ = auStack_a0._12_4_;
  pUVar14 = __this->swapProps;
  if (pUVar14 == (UISliderProps *)0x0) {
    UVar27.m_XMin = (float)func_0x00bbf674();
    UVar27.m_YMin = (float)extraout_var_15._0_4_;
    UVar27.m_Width = (float)extraout_var_15._4_4_;
    UVar27.m_Height = (float)extraout_var_15._8_4_;
  }
  UISliderProps::SetClipRect(pUVar14,UVar27,(void *)uVar4);
  fVar12 = (float)func_0x00ae92b8(auStack_a0 + 0x10,0);
  pUVar14 = __this->swapProps;
  uVar4 = extraout_s4_05;
  uVar29 = extraout_s5_03;
  uVar30 = extraout_s6_03;
  fVar11 = extraout_s1;
  spacing = extraout_s2;
  uVar28 = extraout_s3;
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
    uVar4 = extraout_s4_06;
    uVar29 = extraout_s5_04;
    uVar30 = extraout_s6_04;
    fVar11 = extraout_s1_00;
    spacing = extraout_s2_00;
    uVar28 = extraout_s3_00;
  }
  iVar5 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x20);
  if (iVar5 == 0) {
    func_0x00bbf674();
    uVar4 = extraout_s4_07;
    uVar29 = extraout_s5_05;
    uVar30 = extraout_s6_05;
    fVar11 = extraout_s1_01;
    spacing = extraout_s2_01;
    uVar28 = extraout_s3_01;
  }
  if (*(uint *)(iVar5 + 0xc) <= index) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
    uVar4 = extraout_s4_08;
    uVar29 = extraout_s5_06;
    uVar30 = extraout_s6_06;
    fVar11 = extraout_s1_02;
    spacing = extraout_s2_02;
    uVar28 = extraout_s3_02;
  }
  iVar5 = *(int *)(iVar5 + index * 4 + 0x10);
  if (pUVar14 == (UISliderProps *)0x0) {
    func_0x00bbf674();
    uVar4 = extraout_s4_09;
    uVar29 = extraout_s5_07;
    uVar30 = extraout_s6_07;
    fVar11 = extraout_s1_03;
    spacing = extraout_s2_03;
    uVar28 = extraout_s3_03;
  }
  fVar26 = (float)VectorSignedToFloat(iVar5 + -1,(byte)(in_fpscr >> 0x16) & 3);
  rct.m_YMin = (float)uVar4;
  rct.m_XMin = (float)uVar28;
  rct.m_Height = (float)uVar30;
  rct.m_Width = (float)uVar29;
  UISliderProps::SetScroller(pUVar14,(fVar12 / 3.0) * fVar26,fVar11,spacing,rct,(void *)0x0);
  pUVar14 = __this->swapProps;
  if (pUVar14 == (UISliderProps *)0x0) {
    func_0x00bbf674();
  }
  UISliderProps::SetSelection(pUVar14,0,(void *)0x0);
  return;
}
