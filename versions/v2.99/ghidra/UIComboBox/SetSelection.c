// UIComboBox - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIComboBox__SetSelection (UIComboBox_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x499004

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::SetSelection(UIComboBox *__this,int index,void *method)

{
  byte bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  Res2DManager *pRVar27;
  undefined4 uVar28;
  int iVar29;
  System_String *text;
  UISpriteSet *pUVar30;
  Sprite *pSVar31;
  int module;
  void *method_00;
  void *method_01;
  void *pvVar32;
  float fVar33;
  FrUIText *pFVar34;
  UIImage *pUVar35;
  System_Collections_ArrayList *pSVar36;
  float fVar37;
  void *pvVar38;
  UIComboBox_UIItemIcon *pUVar39;
  FrUIText *pFVar40;
  Sprite *__this_00;
  UnitUI *ui;
  uint in_fpscr;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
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
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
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
  undefined1 auVar42 [12];
  UnityEngine_Color color;
  undefined8 extraout_d1;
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
  UnityEngine_Rect UVar41;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  void *apvStack_3c [2];
  void *apvStack_34 [4];
  
  if (cRam00e72ef8 == '\0') {
    func_0x00b9583c(0x2c1d);
    in_q0._12_4_ = 0;
    in_q0._0_12_ = extraout_var;
    in_q0 = in_q0 << 0x20;
    cRam00e72ef8 = '\x01';
  }
  pRVar27 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar27 == (Res2DManager *)0x0) {
    func_0x00bbf674();
    auVar2._12_4_ = 0;
    auVar2._0_12_ = extraout_var_00;
    in_q0 = auVar2 << 0x20;
  }
  pvVar38 = __this->m_resource;
  pvVar32 = pRVar27->vUI;
  if (pvVar38 == (void *)0x0) {
    func_0x00bbf674();
    auVar3._12_4_ = 0;
    auVar3._0_12_ = extraout_var_01;
    in_q0 = auVar3 << 0x20;
  }
  if (*(int *)((int)pvVar38 + 0xc) == 0) {
    uVar28 = func_0x00bc04b4();
    func_0x00bbf534(uVar28,0);
    auVar4._12_4_ = 0;
    auVar4._0_12_ = extraout_var_02;
    in_q0 = auVar4 << 0x20;
  }
  bVar1 = *(byte *)((int)pvVar38 + 0x10);
  if (pvVar32 == (void *)0x0) {
    func_0x00bbf674();
    auVar5._12_4_ = 0;
    auVar5._0_12_ = extraout_var_03;
    in_q0 = auVar5 << 0x20;
  }
  if (*(uint *)((int)pvVar32 + 0xc) <= (uint)bVar1) {
    uVar28 = func_0x00bc04b4();
    func_0x00bbf534(uVar28,0);
    auVar6._12_4_ = 0;
    auVar6._0_12_ = extraout_var_04;
    in_q0 = auVar6 << 0x20;
  }
  pRVar27 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar27 == (Res2DManager *)0x0) {
    func_0x00bbf674();
    auVar7._12_4_ = 0;
    auVar7._0_12_ = extraout_var_05;
    in_q0 = auVar7 << 0x20;
  }
  pvVar38 = __this->m_resource;
  pvVar32 = pRVar27->vUI;
  if (pvVar38 == (void *)0x0) {
    func_0x00bbf674();
    auVar8._12_4_ = 0;
    auVar8._0_12_ = extraout_var_06;
    in_q0 = auVar8 << 0x20;
  }
  if (*(uint *)((int)pvVar38 + 0xc) < 6) {
    uVar28 = func_0x00bc04b4();
    func_0x00bbf534(uVar28,0);
    auVar9._12_4_ = 0;
    auVar9._0_12_ = extraout_var_07;
    in_q0 = auVar9 << 0x20;
  }
  bVar1 = *(byte *)((int)pvVar38 + 0x15);
  if (pvVar32 == (void *)0x0) {
    func_0x00bbf674();
    auVar10._12_4_ = 0;
    auVar10._0_12_ = extraout_var_08;
    in_q0 = auVar10 << 0x20;
  }
  if (*(uint *)((int)pvVar32 + 0xc) <= (uint)bVar1) {
    uVar28 = func_0x00bc04b4();
    func_0x00bbf534(uVar28,0);
    auVar11._12_4_ = 0;
    auVar11._0_12_ = extraout_var_09;
    in_q0 = auVar11 << 0x20;
  }
  ui = *(UnitUI **)((int)pvVar32 + (uint)bVar1 * 4 + 0x10);
  __this->m_selectIndex = (byte)index;
  pvVar32 = __this->m_itemList;
  pUVar39 = __this->m_currentItem;
  if (pvVar32 == (void *)0x0) {
    func_0x00bbf674();
    auVar12._12_4_ = 0;
    auVar12._0_12_ = extraout_var_10;
    in_q0 = auVar12 << 0x20;
  }
  pvVar32 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar32,index,_DAT_00e69508);
  if (pvVar32 == (void *)0x0) {
    func_0x00bbf674();
    auVar13._12_4_ = 0;
    auVar13._0_12_ = extraout_var_11;
    in_q0 = auVar13 << 0x20;
  }
  fVar37 = *(float *)((int)pvVar32 + 0x44);
  fVar33 = *(float *)((int)pvVar32 + 0x48);
  if (pUVar39 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
    auVar14._12_4_ = 0;
    auVar14._0_12_ = extraout_var_12;
    in_q0 = auVar14 << 0x20;
  }
  (pUVar39->m_textOffsetLeftTop).x = fVar37;
  (pUVar39->m_textOffsetLeftTop).y = fVar33;
  pvVar32 = __this->m_itemList;
  pUVar39 = __this->m_currentItem;
  if (pvVar32 == (void *)0x0) {
    func_0x00bbf674();
    auVar15._12_4_ = 0;
    auVar15._0_12_ = extraout_var_13;
    in_q0 = auVar15 << 0x20;
  }
  pvVar32 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar32,index,_DAT_00e69508);
  if (pvVar32 == (void *)0x0) {
    func_0x00bbf674();
    auVar16._12_4_ = 0;
    auVar16._0_12_ = extraout_var_14;
    in_q0 = auVar16 << 0x20;
  }
  fVar37 = *(float *)((int)pvVar32 + 0x4c);
  fVar33 = *(float *)((int)pvVar32 + 0x50);
  if (pUVar39 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
    auVar17._12_4_ = 0;
    auVar17._0_12_ = extraout_var_15;
    in_q0 = auVar17 << 0x20;
  }
  (pUVar39->m_textOffsetWH).x = fVar37;
  (pUVar39->m_textOffsetWH).y = fVar33;
  pUVar39 = __this->m_currentItem;
  if (pUVar39 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
    auVar18._12_4_ = 0;
    auVar18._0_12_ = extraout_var_16;
    in_q0 = auVar18 << 0x20;
  }
  pvVar32 = __this->m_itemList;
  pFVar40 = pUVar39->m_text;
  if (pvVar32 == (void *)0x0) {
    func_0x00bbf674();
    auVar19._12_4_ = 0;
    auVar19._0_12_ = extraout_var_17;
    in_q0 = auVar19 << 0x20;
  }
  pvVar32 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar32,index,_DAT_00e69508);
  if (pvVar32 == (void *)0x0) {
    func_0x00bbf674();
    auVar20._12_4_ = 0;
    auVar20._0_12_ = extraout_var_18;
    in_q0 = auVar20 << 0x20;
  }
  pFVar34 = *(FrUIText **)((int)pvVar32 + 0x40);
  if (pFVar34 == (FrUIText *)0x0) {
    func_0x00bbf674();
    auVar21._12_4_ = 0;
    auVar21._0_12_ = extraout_var_19;
    in_q0 = auVar21 << 0x20;
  }
  iVar29 = FrUIText::get_AlignStyle(pFVar34,(void *)0x0);
  if (pFVar40 == (FrUIText *)0x0) {
    func_0x00bbf674();
    auVar22._12_4_ = 0;
    auVar22._0_12_ = extraout_var_20;
    in_q0 = auVar22 << 0x20;
  }
  FrUIText::set_AlignStyle(pFVar40,iVar29,(void *)0x0);
  pUVar39 = __this->m_currentItem;
  if (pUVar39 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
    auVar23._12_4_ = 0;
    auVar23._0_12_ = extraout_var_21;
    in_q0 = auVar23 << 0x20;
  }
  pvVar32 = __this->m_itemList;
  pFVar40 = pUVar39->m_text;
  if (pvVar32 == (void *)0x0) {
    func_0x00bbf674();
    auVar24._12_4_ = 0;
    auVar24._0_12_ = extraout_var_22;
    in_q0 = auVar24 << 0x20;
  }
  pvVar32 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar32,index,_DAT_00e69508);
  if (pvVar32 == (void *)0x0) {
    func_0x00bbf674();
    auVar25._12_4_ = 0;
    auVar25._0_12_ = extraout_var_23;
    in_q0 = auVar25 << 0x20;
  }
  pFVar34 = *(FrUIText **)((int)pvVar32 + 0x40);
  if (pFVar34 == (FrUIText *)0x0) {
    func_0x00bbf674();
    auVar26._12_4_ = 0;
    auVar26._0_12_ = extraout_var_24;
    in_q0 = auVar26 << 0x20;
  }
  text = FrUIText::GetText(pFVar34,(void *)0x0);
  auVar42 = in_q0._4_12_;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) == 0) || (*(int *)(_DAT_00e64fdc + 0x60) != 0)) {
    fVar33 = extraout_s4;
  }
  else {
    func_0x00ba83b8();
    fVar33 = extraout_s4_00;
    auVar42 = extraout_var_25;
  }
  iVar29 = __this->m_IconWidth;
  pvVar32 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  if (pFVar40 == (FrUIText *)0x0) {
    func_0x00bbf674();
    fVar33 = extraout_s4_01;
    auVar42 = extraout_var_26;
  }
  color.r = (float)VectorSignedToFloat(iVar29,(byte)(in_fpscr >> 0x16) & 3);
  color.g = (float)auVar42._0_4_;
  color.b = (float)auVar42._4_4_;
  color.a = (float)auVar42._8_4_;
  FrUIText::Set(pFVar40,_DAT_00e70fd8,text,color,fVar33,pvVar32);
  pvVar32 = __this->m_itemList;
  if (pvVar32 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar32 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar32,index,_DAT_00e69508);
  if (pvVar32 == (void *)0x0) {
    func_0x00bbf674();
  }
  pUVar35 = *(UIImage **)((int)pvVar32 + 0x54);
  if (pUVar35 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  pUVar30 = UIImage::GetSpriteSet(pUVar35,(void *)0x0);
  if (pUVar30 == (UISpriteSet *)0x0) {
    func_0x00bbf674();
  }
  pSVar36 = pUVar30->m_Sprite;
  if (pSVar36 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar29 = (**(code **)((int)pSVar36->klass + 0x16c))
                     (pSVar36,*(undefined4 *)((int)pSVar36->klass + 0x170));
  if (0 < iVar29) {
    if (pUVar30 == (UISpriteSet *)0x0) {
      func_0x00bbf674();
    }
    pSVar36 = pUVar30->m_Sprite;
    if (pSVar36 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    pSVar31 = (Sprite *)
              (**(code **)((int)pSVar36->klass + 0x15c))
                        (pSVar36,0,*(undefined4 *)((int)pSVar36->klass + 0x160));
    __this_00 = (Sprite *)0x0;
    if (pSVar31 != (Sprite *)0x0) {
      pvVar32 = pSVar31->klass;
      if (((uint)*(byte *)((int)pvVar32 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (__this_00 = pSVar31,
         *(int *)(*(int *)((int)pvVar32 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
         _DAT_00e653fc)) {
        func_0x00bec858(apvStack_34,*(undefined4 *)((int)pvVar32 + 0x18));
        uVar28 = func_0x00bc0478(apvStack_34[0]);
        __this_00 = (Sprite *)0x0;
        func_0x00bbf534(uVar28,0);
        func_0x00bf260c(apvStack_34);
      }
    }
    pUVar39 = __this->m_currentItem;
    if (pUVar39 == (UIComboBox_UIItemIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar35 = pUVar39->m_icon;
    if (pUVar35 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)apvStack_34,pUVar35);
    pvVar32 = apvStack_34[0];
    pUVar39 = __this->m_currentItem;
    if (pUVar39 == (UIComboBox_UIItemIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar35 = pUVar39->m_icon;
    if (__this_00 == (Sprite *)0x0) {
      func_0x00bbf674();
      __this_00 = (Sprite *)0x0;
      iVar29 = Sprite::get_FrameIdx((Sprite *)0x0,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      iVar29 = Sprite::get_FrameIdx(__this_00,(void *)0x0);
    }
    module = Sprite::get_ModuleIdx(__this_00,(void *)0x0);
    if (pUVar35 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::SetTexture(pUVar35,ui,iVar29,module,(void *)0x0);
    pvVar38 = __this->m_itemList;
    if (pvVar38 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar38 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar38,index,_DAT_00e69508);
    if (pvVar38 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar38 = *(void **)((int)pvVar38 + 0x54);
    if (pvVar38 == (void *)0x0) {
      func_0x00bbf674();
    }
    UVar41._0_8_ = UIImage::GetSize((UIImage *)apvStack_3c,pvVar38);
    UVar41.m_Width = (float)(int)extraout_d1;
    UVar41.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
    pUVar39 = __this->m_currentItem;
    if (pUVar39 == (UIComboBox_UIItemIcon *)0x0) {
      UVar41.m_XMin = (float)func_0x00bbf674();
      UVar41.m_YMin = (float)extraout_var_27._0_4_;
      UVar41.m_Width = (float)extraout_var_27._4_4_;
      UVar41.m_Height = (float)extraout_var_27._8_4_;
    }
    pUVar35 = pUVar39->m_icon;
    if (pUVar35 == (UIImage *)0x0) {
      UVar41.m_XMin = (float)func_0x00bbf674();
      UVar41.m_YMin = (float)extraout_var_28._0_4_;
      UVar41.m_Width = (float)extraout_var_28._4_4_;
      UVar41.m_Height = (float)extraout_var_28._8_4_;
    }
    UIImage::SetSize(pUVar35,UVar41._0_8_,apvStack_3c[0]);
    pvVar38 = __this->m_itemList;
    pUVar39 = __this->m_currentItem;
    if (pvVar38 == (void *)0x0) {
      UVar41.m_XMin = (float)func_0x00bbf674();
      UVar41.m_YMin = (float)extraout_var_29._0_4_;
      UVar41.m_Width = (float)extraout_var_29._4_4_;
      UVar41.m_Height = (float)extraout_var_29._8_4_;
    }
    pvVar38 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar38,index,_DAT_00e69508);
    if (pvVar38 == (void *)0x0) {
      UVar41.m_XMin = (float)func_0x00bbf674();
      UVar41.m_YMin = (float)extraout_var_30._0_4_;
      UVar41.m_Width = (float)extraout_var_30._4_4_;
      UVar41.m_Height = (float)extraout_var_30._8_4_;
    }
    fVar37 = *(float *)((int)pvVar38 + 0x58);
    fVar33 = *(float *)((int)pvVar38 + 0x5c);
    if (pUVar39 == (UIComboBox_UIItemIcon *)0x0) {
      UVar41.m_XMin = (float)func_0x00bbf674();
      UVar41.m_YMin = (float)extraout_var_31._0_4_;
      UVar41.m_Width = (float)extraout_var_31._4_4_;
      UVar41.m_Height = (float)extraout_var_31._8_4_;
    }
    (pUVar39->m_iconOffsetLeftTop).x = fVar37;
    (pUVar39->m_iconOffsetLeftTop).y = fVar33;
    pvVar38 = __this->m_itemList;
    pUVar39 = __this->m_currentItem;
    if (pvVar38 == (void *)0x0) {
      UVar41.m_XMin = (float)func_0x00bbf674();
      UVar41.m_YMin = (float)extraout_var_32._0_4_;
      UVar41.m_Width = (float)extraout_var_32._4_4_;
      UVar41.m_Height = (float)extraout_var_32._8_4_;
    }
    pvVar38 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar38,index,_DAT_00e69508);
    if (pvVar38 == (void *)0x0) {
      UVar41.m_XMin = (float)func_0x00bbf674();
      UVar41.m_YMin = (float)extraout_var_33._0_4_;
      UVar41.m_Width = (float)extraout_var_33._4_4_;
      UVar41.m_Height = (float)extraout_var_33._8_4_;
    }
    fVar37 = *(float *)((int)pvVar38 + 0x60);
    fVar33 = *(float *)((int)pvVar38 + 100);
    if (pUVar39 == (UIComboBox_UIItemIcon *)0x0) {
      UVar41.m_XMin = (float)func_0x00bbf674();
      UVar41.m_YMin = (float)extraout_var_34._0_4_;
      UVar41.m_Width = (float)extraout_var_34._4_4_;
      UVar41.m_Height = (float)extraout_var_34._8_4_;
    }
    (pUVar39->m_iconOffsetWH).x = fVar37;
    (pUVar39->m_iconOffsetWH).y = fVar33;
    pUVar39 = __this->m_currentItem;
    if (pUVar39 == (UIComboBox_UIItemIcon *)0x0) {
      UVar41.m_XMin = (float)func_0x00bbf674();
      UVar41.m_YMin = (float)extraout_var_35._0_4_;
      UVar41.m_Width = (float)extraout_var_35._4_4_;
      UVar41.m_Height = (float)extraout_var_35._8_4_;
    }
    pUVar35 = pUVar39->m_icon;
    if (pUVar35 == (UIImage *)0x0) {
      UVar41.m_XMin = (float)func_0x00bbf674();
      UVar41.m_YMin = (float)extraout_var_36._0_4_;
      UVar41.m_Width = (float)extraout_var_36._4_4_;
      UVar41.m_Height = (float)extraout_var_36._8_4_;
    }
    UIImage::set_Rect(pUVar35,UVar41,pvVar32);
  }
  pUVar39 = __this->m_currentItem;
  if (pUVar39 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
  }
  pUVar35 = pUVar39->m_background;
  if (pUVar35 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UVar41 = UIImage::get_Rect((UIImage *)apvStack_34,pUVar35);
  UIComboBox.UIItemIcon::set_Rect(pUVar39,UVar41,apvStack_34[0]);
  ClearActiveItem(__this,method_00);
  SetActiveItem(__this,index,method_01);
  return;
}
