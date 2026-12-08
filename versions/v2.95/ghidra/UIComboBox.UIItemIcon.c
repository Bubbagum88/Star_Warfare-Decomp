// UIComboBox.UIItemIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIComboBox_UIItemIcon___ctor (UIComboBox_UIItemIcon_o* __this, UIComboBox_o* combo, const MethodInfo* method);
// RVA 0x2733d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox.UIItemIcon::_ctor(UIComboBox_UIItemIcon *__this,UIComboBox *combo,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UIImage *pUVar3;
  FrUIText *__this_00;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  if (cRam0141ee04 == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar2;
    cRam0141ee04 = '\x01';
  }
  UnityEngine.Vector2::get_zero(&fStack_1c,(void *)0x0);
  (__this->m_textOffsetLeftTop).x = fStack_1c;
  (__this->m_textOffsetLeftTop).y = fStack_18;
  UnityEngine.Vector2::get_zero(&fStack_24,(void *)0x0);
  (__this->m_textOffsetWH).x = fStack_24;
  (__this->m_textOffsetWH).y = fStack_20;
  UnityEngine.Vector2::get_zero(&fStack_2c,(void *)0x0);
  (__this->m_iconOffsetLeftTop).x = fStack_2c;
  (__this->m_iconOffsetLeftTop).y = fStack_28;
  UnityEngine.Vector2::get_zero(&fStack_34,(void *)0x0);
  (__this->m_iconOffsetWH).x = fStack_34;
  (__this->m_iconOffsetWH).y = fStack_30;
  __this->m_TouchFingerId = -1;
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->m_combo = combo;
  puVar1 = PTR_DAT_0127d3a0;
  pUVar3 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar3,(void *)0x0);
  __this->m_background = pUVar3;
  __this_00 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(__this_00,(void *)0x0);
  __this->m_text = __this_00;
  pUVar3 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar3,(void *)0x0);
  __this->m_icon = pUVar3;
  return;
}



// void UIComboBox_UIItemIcon__Draw (UIComboBox_UIItemIcon_o* __this, const MethodInfo* method);
// RVA 0x2734c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox.UIItemIcon::Draw(UIComboBox_UIItemIcon *__this,void *method)

{
  UIPanelX *__this_00;
  undefined8 uVar1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  UIComboBox_UIItemIcon *pUStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uVar1 = CONCAT44(method,__this);
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,5);
    uVar1 = (*(code *)*uStack_10)(uStack_14);
    if (__this->m_text != (FrUIText *)0x0) {
      func_0x00e97d5c(&uStack_14,5);
      uVar1 = (*(code *)*uStack_10)(uStack_14);
      if (__this->m_icon != (UIImage *)0x0) {
        func_0x00e97d5c(&uStack_14,5);
        (*(code *)*uStack_10)(uStack_14);
        return;
      }
    }
  }
  __this_00 = (UIPanelX *)func_0x00e899f0((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  uStack_18 = 0x277511;
  pUStack_20 = __this;
  iStack_1c = (int)register0x00000054 + -8;
  UIPanelX::Destory(__this_00,(void *)0x0);
  if (__this_00[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Rect.m_Width != 0.0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  return;
}



// void UIComboBox_UIItemIcon__Destory (UIComboBox_UIItemIcon_o* __this, const MethodInfo* method);
// RVA 0x273510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox.UIItemIcon::Destory(UIComboBox_UIItemIcon *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory((UIPanelX *)__this,(void *)0x0);
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_text != (FrUIText *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_icon != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



// void UIComboBox_UIItemIcon__SetParentEx (UIComboBox_UIItemIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x273560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox.UIItemIcon::SetParentEx(UIComboBox_UIItemIcon *__this,void *parent,void *method)

{
  undefined8 uVar1;
  
  if (__this->m_background != (UIImage *)0x0) {
    UIControl::SetParent((UIControl *)__this->m_background,parent,(void *)0x0);
    if (__this->m_text != (FrUIText *)0x0) {
      UIControl::SetParent((UIControl *)__this->m_text,parent,(void *)0x0);
      if (__this->m_icon != (UIImage *)0x0) {
        UIControl::SetParent((UIControl *)__this->m_icon,parent,(void *)0x0);
        __this->m_Parent = parent;
        return;
      }
    }
  }
  uVar1 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  return;
}



// UnityEngine_Rect_o UIComboBox_UIItemIcon__get_Rect (UIComboBox_UIItemIcon_o* __this, const MethodInfo* method);
// RVA 0x2735a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIComboBox.UIItemIcon::get_Rect(UIComboBox_UIItemIcon *__this,void *method)

{
  UnityEngine_Rect UVar1;
  
  UVar1 = UIControl::get_Rect((UIControl *)__this,method);
  return UVar1;
}



// void UIComboBox_UIItemIcon__set_Rect (UIComboBox_UIItemIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x2735ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox.UIItemIcon::set_Rect
               (UIComboBox_UIItemIcon *__this,UnityEngine_Rect value,void *method)

{
  UnityEngine_Rect value_00;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect value_01;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect clip_rect_00;
  UnityEngine_Rect clip_rect_01;
  UnityEngine_Rect value_02;
  int iVar1;
  undefined4 uVar2;
  System_Collections_ArrayList *__this_10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  UIControl *__this_11;
  void *pvVar6;
  void *method_00;
  int iVar7;
  void **in_r2;
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined4 extraout_r3;
  FrUIText *__this_12;
  UIImage *__this_13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar8;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s2;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  undefined8 extraout_d1_05;
  undefined8 extraout_d1_06;
  undefined8 extraout_d1_07;
  undefined8 extraout_d1_08;
  undefined8 extraout_d1_09;
  undefined8 extraout_d1_10;
  undefined8 extraout_d1_11;
  undefined4 extraout_s3;
  undefined8 extraout_d1_12;
  undefined8 extraout_d1_13;
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  undefined4 uVar11;
  undefined1 in_q4 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined4 uVar12;
  float fVar13;
  undefined8 unaff_d11;
  undefined8 uVar14;
  undefined4 in_stack_00000000;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  void *pvStack_c4;
  void ***pppvStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  UIComboBox_UIItemIcon *pUStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  void *pvStack_a4;
  undefined4 uStack_a0;
  void **ppvStack_9c;
  void **ppvStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  void *pvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  void *apvStack_60 [4];
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  uStack_50 = in_q4._0_8_;
  uStack_48 = in_q4._8_8_;
  uStack_90 = in_stack_00000000;
  uStack_8c = 0;
  apvStack_60[0] = method;
  UIControl::set_Rect((UIControl *)__this,value,method);
  if (__this->m_background != (UIImage *)0x0) {
    uStack_8c = 0;
    value_00.m_YMin = (float)extraout_s1;
    value_00.m_XMin = (float)extraout_s0;
    value_00.m_Width = (float)(int)extraout_d1;
    value_00.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
    UIImage::set_Rect(__this->m_background,value_00,method);
    in_r2 = apvStack_60;
    __this_12 = __this->m_text;
    __this_00.m_YMin = (float)extraout_s1_00;
    __this_00.m_XMin = (float)extraout_s0_00;
    __this_00.m_Width = (float)(int)extraout_d1_00;
    __this_00.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
    UnityEngine.Rect::get_x(__this_00,in_r2);
    fVar8 = (__this->m_textOffsetLeftTop).x;
    auVar9._8_8_ = in_q4._8_8_;
    auVar9._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_s1_01,fVar8),2
                                 );
    __this_01.m_YMin = (float)extraout_s1_01;
    __this_01.m_XMin = fVar8;
    __this_01.m_Width = (float)(int)extraout_d1_01;
    __this_01.m_Height = (float)(int)((ulonglong)extraout_d1_01 >> 0x20);
    fVar8 = UnityEngine.Rect::get_y(__this_01,in_r2);
    auVar10._12_4_ = auVar9._12_4_;
    auVar10._0_8_ = auVar9._0_8_;
    auVar10._8_4_ = (__this->m_textOffsetLeftTop).y;
    __this_02.m_YMin = (float)extraout_s1_02;
    __this_02.m_XMin = fVar8;
    __this_02.m_Width = (float)(int)extraout_d1_02;
    __this_02.m_Height = (float)(int)((ulonglong)extraout_d1_02 >> 0x20);
    UnityEngine.Rect::get_width(__this_02,in_r2);
    fVar8 = (__this->m_textOffsetWH).x;
    FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),auVar10._8_8_,2);
    FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),CONCAT44(extraout_s1_03,fVar8),2);
    __this_03.m_YMin = (float)extraout_s1_03;
    __this_03.m_XMin = fVar8;
    __this_03.m_Width = (float)(int)extraout_d1_03;
    __this_03.m_Height = (float)(int)((ulonglong)extraout_d1_03 >> 0x20);
    UnityEngine.Rect::get_height(__this_03,in_r2);
    uStack_8c = 0;
    uVar14 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),
                            CONCAT44(extraout_s1_04,(__this->m_textOffsetWH).y),2);
    uStack_90 = (undefined4)uVar14;
    pvVar6 = (void *)0x0;
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pvStack_70 = (void *)0x0;
    __this_04.m_Width = (float)(int)extraout_d1_04;
    __this_04.m_Height = (float)(int)((ulonglong)extraout_d1_04 >> 0x20);
    __this_04.m_XMin = (float)(int)uVar14;
    __this_04.m_YMin = (float)(int)((ulonglong)uVar14 >> 0x20);
    uStack_6c = uVar5;
    uStack_68 = uVar11;
    uStack_64 = uVar12;
    UnityEngine.Rect::_ctor(__this_04,left,top,width,height,&pvStack_70);
    uVar2 = uStack_64;
    in_r3 = 0;
    if (__this_12 != (FrUIText *)0x0) {
      uStack_90 = uStack_64;
      uStack_8c = 0;
      value_01.m_YMin = (float)extraout_s1_05;
      value_01.m_XMin = (float)extraout_s0_01;
      value_01.m_Width = (float)(int)extraout_d1_05;
      value_01.m_Height = (float)(int)((ulonglong)extraout_d1_05 >> 0x20);
      FrUIText::set_Rect(__this_12,value_01,pvStack_70);
      in_r2 = apvStack_60;
      __this_13 = __this->m_icon;
      __this_05.m_YMin = (float)extraout_s1_06;
      __this_05.m_XMin = (float)extraout_s0_02;
      __this_05.m_Width = (float)(int)extraout_d1_06;
      __this_05.m_Height = (float)(int)((ulonglong)extraout_d1_06 >> 0x20);
      UnityEngine.Rect::get_x(__this_05,in_r2);
      fVar8 = (__this->m_iconOffsetLeftTop).x;
      FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),CONCAT44(extraout_s1_07,fVar8),2);
      __this_06.m_YMin = (float)extraout_s1_07;
      __this_06.m_XMin = fVar8;
      __this_06.m_Width = (float)(int)extraout_d1_07;
      __this_06.m_Height = (float)(int)((ulonglong)extraout_d1_07 >> 0x20);
      fVar8 = UnityEngine.Rect::get_y(__this_06,in_r2);
      fVar13 = (__this->m_iconOffsetLeftTop).y;
      __this_07.m_YMin = (float)extraout_s1_08;
      __this_07.m_XMin = fVar8;
      __this_07.m_Width = (float)(int)extraout_d1_08;
      __this_07.m_Height = (float)(int)((ulonglong)extraout_d1_08 >> 0x20);
      UnityEngine.Rect::get_width(__this_07,in_r2);
      fVar8 = (__this->m_iconOffsetWH).x;
      FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),
                     CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar13),2);
      FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),CONCAT44(extraout_s1_09,fVar8),2);
      __this_08.m_YMin = (float)extraout_s1_09;
      __this_08.m_XMin = fVar8;
      __this_08.m_Width = (float)(int)extraout_d1_09;
      __this_08.m_Height = (float)(int)((ulonglong)extraout_d1_09 >> 0x20);
      UnityEngine.Rect::get_height(__this_08,in_r2);
      uStack_8c = 0;
      uVar14 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),
                              CONCAT44(extraout_s1_10,(__this->m_iconOffsetWH).y),2);
      uStack_90 = (undefined4)uVar14;
      __this_09.m_Width = (float)(int)extraout_d1_10;
      __this_09.m_Height = (float)(int)((ulonglong)extraout_d1_10 >> 0x20);
      __this_09.m_XMin = (float)(int)uVar14;
      __this_09.m_YMin = (float)(int)((ulonglong)uVar14 >> 0x20);
      pvStack_80 = pvVar6;
      uStack_7c = uVar5;
      uStack_78 = uVar11;
      uStack_74 = uVar12;
      UnityEngine.Rect::_ctor(__this_09,left_00,top_00,width_00,height_00,&pvStack_80);
      in_r3 = 0;
      in_stack_00000000 = uVar2;
      if (__this_13 != (UIImage *)0x0) {
        uStack_90 = uStack_74;
        uStack_8c = 0;
        value_02.m_YMin = (float)extraout_s1_11;
        value_02.m_XMin = (float)extraout_s0_03;
        value_02.m_Width = (float)(int)extraout_d1_11;
        value_02.m_Height = (float)(int)((ulonglong)extraout_d1_11 >> 0x20);
        UIImage::set_Rect(__this_13,value_02,pvStack_80);
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uVar5 = uStack_90;
  clip_rect.m_Height = (float)extraout_s3;
  clip_rect.m_Width = (float)extraout_s2;
  uStack_94 = 0x27773f;
  iStack_a8 = 0;
  pUStack_b0 = __this;
  uStack_ac = in_stack_00000000;
  pvStack_a4 = method;
  uStack_a0 = in_r3;
  ppvStack_9c = in_r2;
  ppvStack_98 = apvStack_60 + 0x16;
  if (*(UIControlVisible **)(iVar3 + 0x3c) != (UIControlVisible *)0x0) {
    uStack_b8 = uStack_90;
    uStack_b4 = 0;
    clip_rect.m_YMin = (float)extraout_s1_12;
    clip_rect.m_XMin = (float)extraout_s0_04;
    UIControlVisible::SetClip(*(UIControlVisible **)(iVar3 + 0x3c),clip_rect,method_00);
    in_stack_00000000 = uVar5;
    if (*(UIControlVisible **)(iVar3 + 0x40) != (UIControlVisible *)0x0) {
      uStack_b8 = uVar5;
      uStack_b4 = 0;
      clip_rect_00.m_YMin = (float)extraout_s1_13;
      clip_rect_00.m_XMin = (float)extraout_s0_05;
      clip_rect_00.m_Width = (float)(int)extraout_d1_12;
      clip_rect_00.m_Height = (float)(int)((ulonglong)extraout_d1_12 >> 0x20);
      UIControlVisible::SetClip(*(UIControlVisible **)(iVar3 + 0x40),clip_rect_00,method_00);
      if (*(UIControlVisible **)(iVar3 + 0x54) != (UIControlVisible *)0x0) {
        uStack_b8 = uVar5;
        uStack_b4 = 0;
        clip_rect_01.m_YMin = (float)extraout_s1_14;
        clip_rect_01.m_XMin = (float)extraout_s0_06;
        clip_rect_01.m_Width = (float)(int)extraout_d1_13;
        clip_rect_01.m_Height = (float)(int)((ulonglong)extraout_d1_13 >> 0x20);
        UIControlVisible::SetClip(*(UIControlVisible **)(iVar3 + 0x54),clip_rect_01,method_00);
        return;
      }
    }
  }
  uVar14 = func_0x00e899f0();
  iVar1 = iStack_a8;
  iVar7 = (int)((ulonglong)uVar14 >> 0x20);
  iVar4 = (int)uVar14;
  uStack_bc = 0x2777a1;
  uStack_d0 = 0;
  uStack_d4 = in_stack_00000000;
  iStack_cc = iVar3;
  pvStack_c4 = method_00;
  pppvStack_c0 = &ppvStack_98;
  if (cRam0141ee08 == '\0') {
    uVar5 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar5;
    cRam0141ee08 = '\x01';
  }
  if (iVar1 == 3) {
    if (iVar7 != *(int *)(iVar4 + 0x68)) {
      if (*(int *)(iVar4 + 0x70) == 0) goto LAB_002778ee;
      if (*(char *)(*(int *)(iVar4 + 0x70) + 0x44) != '\0') {
        return;
      }
    }
    func_0x00e97d5c(&uStack_e0,4,iVar4);
    iVar3 = (*(code *)*puStack_dc)(uStack_e0,extraout_r2,extraout_r3);
    if (iVar3 == 1) {
      if (*(int *)(iVar4 + 8) == 0) {
LAB_002778ee:
        __this_11 = (UIControl *)func_0x00e899f0();
        if (cRam0141ee0c == '\0') {
          uVar5 = func_0x00e8e7f8(0x465);
          *(undefined4 *)PTR_DAT_0127f4c0 = uVar5;
          uVar5 = func_0x00e8e864(0x80000261);
          *(undefined4 *)PTR_DAT_0127f46c = uVar5;
          cRam0141ee0c = '\x01';
        }
        __this_11[1].m_Parent = (void *)0x1;
        pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4c0);
        System.Collections.Generic.List<Cookie>::_ctor(pvVar6,*(void **)PTR_DAT_0127f46c);
        __this_11[1].m_Id = (int)pvVar6;
        if (cRam0141c68c == '\x01') {
          uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
        }
        else {
          uVar5 = func_0x00e8e7f8(0xd0,0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar5;
          cRam0141c68c = '\x01';
        }
        __this_10 = (System_Collections_ArrayList *)func_0x00e919f4(uVar5);
        System.Collections.ArrayList::_ctor(__this_10,(void *)0x0);
        __this_11[1].klass = __this_10;
        UIControl::_ctor(__this_11,(void *)0x0);
        UIControl::set_Visible(__this_11,false,(void *)0x0);
        __this_11->m_Enable = false;
        return;
      }
      func_0x00e97d9c(&uStack_e0,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_dc)(uStack_e0,iVar4,2,0,0,puStack_dc);
      *(undefined4 *)(iVar4 + 0x68) = 0xffffffff;
    }
  }
  else if (iVar1 == 1) {
    if (iVar7 != *(int *)(iVar4 + 0x68)) {
      if (*(int *)(iVar4 + 0x70) == 0) goto LAB_002778ee;
      if (*(char *)(*(int *)(iVar4 + 0x70) + 0x44) != '\0') {
        return;
      }
    }
    func_0x00e97d5c(&uStack_e0,4,iVar4);
    iVar3 = (*(code *)*puStack_dc)(uStack_e0,extraout_r2,extraout_r3);
    if (iVar3 == 1) {
      if (*(int *)(iVar4 + 8) == 0) goto LAB_002778ee;
      func_0x00e97d9c(&uStack_e0,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_dc)(uStack_e0,iVar4,4,0,0,puStack_dc);
    }
  }
  else if (iVar1 == 0) {
    func_0x00e97d5c(&uStack_e0,4,iVar4);
    iVar3 = (*(code *)*puStack_dc)(uStack_e0,extraout_r2,extraout_r3);
    if (iVar3 == 1) {
      *(int *)(iVar4 + 0x68) = iVar7;
    }
  }
  return;
}



// void UIComboBox_UIItemIcon__SetClip (UIComboBox_UIItemIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x273740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox.UIItemIcon::SetClip
               (UIComboBox_UIItemIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
  System_Collections_ArrayList *__this_00;
  int iVar1;
  undefined4 uVar2;
  UIControl *__this_01;
  void *__this_02;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int unaff_r11;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  int iStack_40;
  UIComboBox_UIItemIcon *pUStack_3c;
  void *pvStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  
  iVar4 = unaff_r11;
  if (__this->m_background != (UIImage *)0x0) {
    iVar4 = 0;
    uStack_24 = 0;
    UIControlVisible::SetClip((UIControlVisible *)__this->m_background,clip_rect,method);
    if (__this->m_text != (FrUIText *)0x0) {
      uStack_24 = 0;
      UIControlVisible::SetClip((UIControlVisible *)__this->m_text,clip_rect,method);
      if (__this->m_icon != (UIImage *)0x0) {
        uStack_24 = 0;
        UIControlVisible::SetClip((UIControlVisible *)__this->m_icon,clip_rect,method);
        return;
      }
    }
  }
  uVar5 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  uStack_2c = 0x2777a1;
  iStack_40 = iVar4;
  pUStack_3c = __this;
  pvStack_34 = method;
  iStack_30 = (int)register0x00000054 + -8;
  if (cRam0141ee08 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141ee08 = '\x01';
  }
  if (unaff_r11 == 3) {
    if (iVar3 != *(int *)(iVar1 + 0x68)) {
      if (*(int *)(iVar1 + 0x70) == 0) goto LAB_002778ee;
      if (*(char *)(*(int *)(iVar1 + 0x70) + 0x44) != '\0') {
        return;
      }
    }
    func_0x00e97d5c(&uStack_50,4,iVar1);
    iVar4 = (*(code *)*puStack_4c)(uStack_50,extraout_r2,extraout_r3);
    if (iVar4 == 1) {
      if (*(int *)(iVar1 + 8) == 0) {
LAB_002778ee:
        __this_01 = (UIControl *)func_0x00e899f0();
        if (cRam0141ee0c == '\0') {
          uVar2 = func_0x00e8e7f8(0x465);
          *(undefined4 *)PTR_DAT_0127f4c0 = uVar2;
          uVar2 = func_0x00e8e864(0x80000261);
          *(undefined4 *)PTR_DAT_0127f46c = uVar2;
          cRam0141ee0c = '\x01';
        }
        __this_01[1].m_Parent = (void *)0x1;
        __this_02 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4c0);
        System.Collections.Generic.List<Cookie>::_ctor(__this_02,*(void **)PTR_DAT_0127f46c);
        __this_01[1].m_Id = (int)__this_02;
        if (cRam0141c68c == '\x01') {
          uVar2 = *(undefined4 *)PTR_DAT_0127c98c;
        }
        else {
          uVar2 = func_0x00e8e7f8(0xd0,0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar2;
          cRam0141c68c = '\x01';
        }
        __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar2);
        System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
        __this_01[1].klass = __this_00;
        UIControl::_ctor(__this_01,(void *)0x0);
        UIControl::set_Visible(__this_01,false,(void *)0x0);
        __this_01->m_Enable = false;
        return;
      }
      func_0x00e97d9c(&uStack_50,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_4c)(uStack_50,iVar1,2,0,0,puStack_4c);
      *(undefined4 *)(iVar1 + 0x68) = 0xffffffff;
    }
  }
  else if (unaff_r11 == 1) {
    if (iVar3 != *(int *)(iVar1 + 0x68)) {
      if (*(int *)(iVar1 + 0x70) == 0) goto LAB_002778ee;
      if (*(char *)(*(int *)(iVar1 + 0x70) + 0x44) != '\0') {
        return;
      }
    }
    func_0x00e97d5c(&uStack_50,4,iVar1);
    iVar4 = (*(code *)*puStack_4c)(uStack_50,extraout_r2,extraout_r3);
    if (iVar4 == 1) {
      if (*(int *)(iVar1 + 8) == 0) goto LAB_002778ee;
      func_0x00e97d9c(&uStack_50,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_4c)(uStack_50,iVar1,4,0,0,puStack_4c);
    }
  }
  else if (unaff_r11 == 0) {
    func_0x00e97d5c(&uStack_50,4,iVar1);
    iVar4 = (*(code *)*puStack_4c)(uStack_50,extraout_r2,extraout_r3);
    if (iVar4 == 1) {
      *(int *)(iVar1 + 0x68) = iVar3;
    }
  }
  return;
}



// bool UIComboBox_UIItemIcon__HandleInput (UIComboBox_UIItemIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x2737a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIComboBox.UIItemIcon::HandleInput
               (UIComboBox_UIItemIcon *__this,UITouchInner touch,void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  int iVar2;
  UIControl *__this_01;
  void *__this_02;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  iVar2 = touch.phase;
  if (cRam0141ee08 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ee08 = '\x01';
  }
  if (iVar2 == 3) {
    if (touch.fingerId != __this->m_TouchFingerId) {
      if (__this->m_combo == (UIComboBox *)0x0) goto LAB_002778ee;
      if (__this->m_combo->m_state != 0) {
        return false;
      }
    }
    func_0x00e97d5c(&uStack_28,4,__this);
    iVar2 = (*(code *)*puStack_24)(uStack_28);
    if (iVar2 == 1) {
      if (__this->m_Parent != (void *)0x0) {
        func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_24)(uStack_28,__this,2,0,0,puStack_24);
        __this->m_TouchFingerId = -1;
        return true;
      }
LAB_002778ee:
      __this_01 = (UIControl *)func_0x00e899f0();
      if (cRam0141ee0c == '\0') {
        uVar1 = func_0x00e8e7f8(0x465);
        *(undefined4 *)PTR_DAT_0127f4c0 = uVar1;
        uVar1 = func_0x00e8e864(0x80000261);
        *(undefined4 *)PTR_DAT_0127f46c = uVar1;
        cRam0141ee0c = '\x01';
      }
      __this_01[1].m_Parent = (void *)0x1;
      __this_02 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4c0);
      System.Collections.Generic.List<Cookie>::_ctor(__this_02,*(void **)PTR_DAT_0127f46c);
      __this_01[1].m_Id = (int)__this_02;
      if (cRam0141c68c == '\x01') {
        uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar1 = func_0x00e8e7f8(0xd0,0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar1;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      __this_01[1].klass = __this_00;
      UIControl::_ctor(__this_01,(void *)0x0);
      UIControl::set_Visible(__this_01,false,(void *)0x0);
      __this_01->m_Enable = false;
      return SUB41(__this_01,0);
    }
  }
  else if (iVar2 == 1) {
    if (touch.fingerId != __this->m_TouchFingerId) {
      if (__this->m_combo == (UIComboBox *)0x0) goto LAB_002778ee;
      if (__this->m_combo->m_state != 0) {
        return false;
      }
    }
    func_0x00e97d5c(&uStack_28,4,__this);
    iVar2 = (*(code *)*puStack_24)(uStack_28);
    if (iVar2 == 1) {
      if (__this->m_Parent != (void *)0x0) {
        func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_24)(uStack_28,__this,4,0,0,puStack_24);
        return true;
      }
      goto LAB_002778ee;
    }
  }
  else if (iVar2 == 0) {
    func_0x00e97d5c(&uStack_28,4,__this);
    iVar2 = (*(code *)*puStack_24)(uStack_28);
    if (iVar2 == 1) {
      __this->m_TouchFingerId = touch.fingerId;
      return true;
    }
  }
  return false;
}



