// UISliderProps - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderProps___ctor (UISliderProps_o* __this, const MethodInfo* method);
// RVA 0x92bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::_ctor(UISliderProps *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  
  if (cRam0141c76c == '\0') {
    uVar3 = func_0x00e8e7f8(0x47e);
    *(undefined4 *)PTR_DAT_0127d348 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
    uVar3 = func_0x00e8e864(0x8000028d);
    method = PTR_DAT_0127d308;
    *(undefined4 *)PTR_DAT_0127d308 = uVar3;
    cRam0141c76c = '\x01';
  }
  puVar2 = PTR_DAT_0127d348;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d348,method);
  puVar1 = PTR_DAT_0127d308;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127d308);
  __this->m_propsIcons = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)puVar1);
  __this->m_drawPropsIcons = pvVar4;
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor((UIScroller *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
  __this->m_scroller = (UIScroller *)uVar5;
  if (cRam0141c68c == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar3);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Controls = __this_00;
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}



// void UISliderProps__Create (UISliderProps_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x92c8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::Create(UISliderProps *__this,UnitUI *ui,void *method)

{
  void **method_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  undefined4 extraout_r0_15;
  undefined4 extraout_r0_16;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  undefined4 extraout_r0_20;
  undefined4 extraout_r0_21;
  undefined4 extraout_r0_22;
  UIPanelX *__this_00;
  int iVar1;
  UISliderProps_UIPropsBoxIcon *__this_01;
  void *method_01;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  UnityEngine_Rect UVar3;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_19;
  undefined4 uStackY_cc;
  undefined4 *puStackY_c8;
  UISliderProps_UIPropsBoxIcon *pUStackY_c4;
  undefined1 **ppuStackY_c0;
  undefined4 uStackY_bc;
  undefined4 uStackY_b8;
  undefined4 *puStackY_b4;
  UISliderProps *pUStackY_b0;
  undefined1 *puStackY_a8;
  undefined4 uStackY_a4;
  undefined1 auStack_98 [20];
  void *pvStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [20];
  void *pvStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  UnitUI UStack_58;
  Anim *pAStack_40;
  Frame *pFStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  Anim *pAStack_30;
  undefined4 uStack_2c;
  
  UStack_58.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_40 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_3c = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_00 = &UStack_58.vModule;
  pvStack_38 = (void *)0x0;
  UStack_58.vModule = (void *)0x0;
  pvStack_34 = UStack_58.sDibInfo;
  pAStack_30 = pAStack_40;
  uStack_2c = pFStack_3c;
  if (ui != (UnitUI *)0x0) {
    UVar3 = UnitUI::GetModulePositionRect(&UStack_58,(int)ui,0,0,(void *)0x7);
    pvStack_38 = UStack_58.klass;
    pvStack_34 = UStack_58.monitor;
    pAStack_30 = UStack_58.vAnim;
    uStack_2c = UStack_58.vFrame;
    UnityEngine.Rect::get_width(UVar3,&pvStack_38);
    UVar3._8_8_ = extraout_var._4_8_;
    UVar3._0_8_ = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
    __this->m_IconWidth = (int)UVar3._0_8_;
    UnityEngine.Rect::get_height(UVar3,&pvStack_38);
    uVar2 = FPToFixed(CONCAT44(extraout_r0_00,extraout_r0_00),0,0,3,0x20);
    __this->m_IconHeight = (int)uVar2;
    UVar3 = UnitUI::GetModulePositionRect((UnitUI *)(auStack_78 + 0x10),(int)ui,0,0,(void *)0x9);
    UStack_58.vModule = (void *)auStack_78._16_4_;
    UStack_58.sDibInfo = pvStack_64;
    pAStack_40 = (Anim *)uStack_60;
    pFStack_3c = (Frame *)uStack_5c;
    UnityEngine.Rect::get_width(UVar3,method_00);
    __this_02._8_8_ = extraout_var_00._4_8_;
    __this_02._0_8_ = FPToFixed(CONCAT44(extraout_r0_01,extraout_r0_01),0,0,3,0x20);
    __this->m_buyIconWidth = (int)__this_02._0_8_;
    UnityEngine.Rect::get_height(__this_02,method_00);
    __this_03._8_8_ = extraout_var_01._4_8_;
    __this_03._0_8_ = FPToFixed(CONCAT44(extraout_r0_02,extraout_r0_02),0,0,3,0x20);
    __this->m_buyIconHeight = (int)__this_03._0_8_;
    __this_04.m_XMin = UnityEngine.Rect::get_x(__this_03,method_00);
    __this_04.m_YMin = (float)extraout_var_02._0_4_;
    __this_04.m_Width = (float)extraout_var_02._4_4_;
    __this_04.m_Height = (float)extraout_var_02._8_4_;
    UnityEngine.Rect::get_x(__this_04,&pvStack_38);
    __this_05._8_8_ = extraout_var_03._4_8_;
    __this_05._0_8_ =
         FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                        CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
    (__this->m_buyIconOffset).x = (float)__this_05._0_8_;
    __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,method_00);
    __this_06.m_YMin = (float)extraout_var_04._0_4_;
    __this_06.m_Width = (float)extraout_var_04._4_4_;
    __this_06.m_Height = (float)extraout_var_04._8_4_;
    UnityEngine.Rect::get_y(__this_06,&pvStack_38);
    uVar2 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                           CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
    (__this->m_buyIconOffset).y = (float)uVar2;
    UVar3 = UnitUI::GetModulePositionRect((UnitUI *)auStack_78,(int)ui,0,0,(void *)0xc);
    UStack_58.vModule = (void *)auStack_78._0_4_;
    UStack_58.sDibInfo = (void *)auStack_78._4_4_;
    pAStack_40 = (Anim *)auStack_78._8_4_;
    pFStack_3c = (Frame *)auStack_78._12_4_;
    UnityEngine.Rect::get_width(UVar3,method_00);
    __this_07._8_8_ = extraout_var_05._4_8_;
    __this_07._0_8_ = FPToFixed(CONCAT44(extraout_r0_07,extraout_r0_07),0,0,3,0x20);
    __this->m_propsIconWidth = (int)__this_07._0_8_;
    UnityEngine.Rect::get_height(__this_07,method_00);
    __this_08._8_8_ = extraout_var_06._4_8_;
    __this_08._0_8_ = FPToFixed(CONCAT44(extraout_r0_08,extraout_r0_08),0,0,3,0x20);
    __this->m_propsIconHeight = (int)__this_08._0_8_;
    __this_09.m_XMin = UnityEngine.Rect::get_x(__this_08,method_00);
    __this_09.m_YMin = (float)extraout_var_07._0_4_;
    __this_09.m_Width = (float)extraout_var_07._4_4_;
    __this_09.m_Height = (float)extraout_var_07._8_4_;
    UnityEngine.Rect::get_x(__this_09,&pvStack_38);
    __this_10._8_8_ = extraout_var_08._4_8_;
    __this_10._0_8_ =
         FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),
                        CONCAT44(extraout_r0_10,extraout_r0_10),2,0x20);
    (__this->m_propsIconOffset).x = (float)__this_10._0_8_;
    __this_11.m_XMin = UnityEngine.Rect::get_y(__this_10,method_00);
    __this_11.m_YMin = (float)extraout_var_09._0_4_;
    __this_11.m_Width = (float)extraout_var_09._4_4_;
    __this_11.m_Height = (float)extraout_var_09._8_4_;
    UnityEngine.Rect::get_y(__this_11,&pvStack_38);
    uVar2 = FloatVectorSub(CONCAT44(extraout_r0_11,extraout_r0_11),
                           CONCAT44(extraout_r0_12,extraout_r0_12),2,0x20);
    (__this->m_propsIconOffset).y = (float)uVar2;
    UVar3 = UnitUI::GetModulePositionRect((UnitUI *)(auStack_98 + 0x10),(int)ui,0,0,(void *)0xd);
    UStack_58.vModule = (void *)auStack_98._16_4_;
    UStack_58.sDibInfo = pvStack_84;
    pAStack_40 = (Anim *)uStack_80;
    pFStack_3c = (Frame *)uStack_7c;
    UnityEngine.Rect::get_width(UVar3,method_00);
    __this_12._8_8_ = extraout_var_10._4_8_;
    __this_12._0_8_ = FPToFixed(CONCAT44(extraout_r0_13,extraout_r0_13),0,0,3,0x20);
    __this->m_propsDescriptionWidth = (int)__this_12._0_8_;
    UnityEngine.Rect::get_height(__this_12,method_00);
    __this_13._8_8_ = extraout_var_11._4_8_;
    __this_13._0_8_ = FPToFixed(CONCAT44(extraout_r0_14,extraout_r0_14),0,0,3,0x20);
    __this->m_propsDescriptionHeight = (int)__this_13._0_8_;
    __this_14.m_XMin = UnityEngine.Rect::get_x(__this_13,method_00);
    __this_14.m_YMin = (float)extraout_var_12._0_4_;
    __this_14.m_Width = (float)extraout_var_12._4_4_;
    __this_14.m_Height = (float)extraout_var_12._8_4_;
    UnityEngine.Rect::get_x(__this_14,&pvStack_38);
    __this_15._8_8_ = extraout_var_13._4_8_;
    __this_15._0_8_ =
         FloatVectorSub(CONCAT44(extraout_r0_15,extraout_r0_15),
                        CONCAT44(extraout_r0_16,extraout_r0_16),2,0x20);
    (__this->m_descriptionOffset).x = (float)__this_15._0_8_;
    __this_16.m_XMin = UnityEngine.Rect::get_y(__this_15,method_00);
    __this_16.m_YMin = (float)extraout_var_14._0_4_;
    __this_16.m_Width = (float)extraout_var_14._4_4_;
    __this_16.m_Height = (float)extraout_var_14._8_4_;
    UnityEngine.Rect::get_y(__this_16,&pvStack_38);
    uVar2 = FloatVectorSub(CONCAT44(extraout_r0_17,extraout_r0_17),
                           CONCAT44(extraout_r0_18,extraout_r0_18),2,0x20);
    (__this->m_descriptionOffset).y = (float)uVar2;
    UVar3 = UnitUI::GetModulePositionRect((UnitUI *)auStack_98,(int)ui,0,1,(void *)0x0);
    UStack_58.vModule = (void *)auStack_98._0_4_;
    UStack_58.sDibInfo = (void *)auStack_98._4_4_;
    pAStack_40 = (Anim *)auStack_98._8_4_;
    pFStack_3c = (Frame *)auStack_98._12_4_;
    __this_17.m_XMin = UnityEngine.Rect::get_x(UVar3,method_00);
    __this_17.m_YMin = (float)extraout_var_15._0_4_;
    __this_17.m_Width = (float)extraout_var_15._4_4_;
    __this_17.m_Height = (float)extraout_var_15._8_4_;
    UnityEngine.Rect::get_x(__this_17,&pvStack_38);
    __this_18._8_8_ = extraout_var_16._4_8_;
    __this_18._0_8_ =
         FloatVectorSub(CONCAT44(extraout_r0_19,extraout_r0_19),
                        CONCAT44(extraout_r0_20,extraout_r0_20),2,0x20);
    (__this->m_nameOffset).x = (float)__this_18._0_8_;
    __this_19.m_XMin = UnityEngine.Rect::get_y(__this_18,method_00);
    __this_19.m_YMin = (float)extraout_var_17._0_4_;
    __this_19.m_Width = (float)extraout_var_17._4_4_;
    __this_19.m_Height = (float)extraout_var_17._8_4_;
    UnityEngine.Rect::get_y(__this_19,&pvStack_38);
    uVar2 = FloatVectorSub(CONCAT44(extraout_r0_21,extraout_r0_21),
                           CONCAT44(extraout_r0_22,extraout_r0_22),2,0x20);
    (__this->m_nameOffset).y = (float)uVar2;
    __this->m_UIHandler = __this;
    UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this,true,(void *)0x0);
    return;
  }
  uVar2 = func_0x00e899f0();
  __this_01 = (UISliderProps_UIPropsBoxIcon *)((ulonglong)uVar2 >> 0x20);
  uStackY_a4 = 0x96f51;
  pUStackY_b0 = __this;
  puStackY_a8 = auStack_78 + 0x70;
  if (__this_01 != (UISliderProps_UIPropsBoxIcon *)0x0) {
    UISliderProps.UIPropsBoxIcon::SetParentEx(__this_01,(void *)uVar2,method_01);
    if (*(int *)((int)(void *)uVar2 + 0x3c) != 0) {
      func_0x00e97d5c(&uStackY_b8,0x16);
      (*(code *)*puStackY_b4)(uStackY_b8,__this_01);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  __this_00 = (UIPanelX *)uVar2;
  uStackY_bc = 0x96f83;
  pUStackY_c4 = __this_01;
  ppuStackY_c0 = &puStackY_a8;
  UIPanelX::Clear(__this_00,(void *)((ulonglong)uVar2 >> 0x20));
  if (__this_00[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStackY_cc,0x17);
    (*(code *)*puStackY_c8)(uStackY_cc);
    if (__this_00[1].monitor != (void *)0x0) {
      func_0x00e97d5c(&uStackY_cc,0x17);
      (*(code *)*puStackY_c8)(uStackY_cc);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)uVar2;
  *(int *)(iVar1 + 0x48) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0x4c) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x50) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x54) = uStackY_cc;
  return;
}



// void UISliderProps__Add (UISliderProps_o* __this, UISliderProps_UIPropsBoxIcon_o* prop, const MethodInfo* method);
// RVA 0x92f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::Add(UISliderProps *__this,UISliderProps_UIPropsBoxIcon *prop,void *method)

{
  UIPanelX *__this_00;
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  UISliderProps_UIPropsBoxIcon *pUStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (prop != (UISliderProps_UIPropsBoxIcon *)0x0) {
    UISliderProps.UIPropsBoxIcon::SetParentEx(prop,__this,method);
    if (__this->m_propsIcons != (void *)0x0) {
      func_0x00e97d5c(&uStack_18,0x16);
      (*(code *)*uStack_14)(uStack_18,prop);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  __this_00 = (UIPanelX *)uVar2;
  uStack_1c = 0x96f83;
  pUStack_24 = prop;
  iStack_20 = (int)register0x00000054 + -8;
  UIPanelX::Clear(__this_00,(void *)((ulonglong)uVar2 >> 0x20));
  if (__this_00[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_2c,0x17);
    (*(code *)*puStack_28)(uStack_2c);
    if (__this_00[1].monitor != (void *)0x0) {
      func_0x00e97d5c(&uStack_2c,0x17);
      (*(code *)*puStack_28)(uStack_2c);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)uVar2;
  *(int *)(iVar1 + 0x48) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0x4c) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x50) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x54) = uStack_2c;
  return;
}



// void UISliderProps__Clear (UISliderProps_o* __this, const MethodInfo* method);
// RVA 0x92f84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::Clear(UISliderProps *__this,void *method)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Clear((UIPanelX *)__this,method);
  if (__this->m_propsIcons != (void *)0x0) {
    func_0x00e97d5c(&uStack_14,0x17);
    (*(code *)*puStack_10)(uStack_14);
    if (__this->m_drawPropsIcons != (void *)0x0) {
      func_0x00e97d5c(&uStack_14,0x17);
      (*(code *)*puStack_10)(uStack_14);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)uVar2;
  *(int *)(iVar1 + 0x48) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0x4c) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x50) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x54) = uStack_14;
  return;
}



// void UISliderProps__SetClipRect (UISliderProps_o* __this, UnityEngine_Rect_o clip, const MethodInfo* method);
// RVA 0x92fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::SetClipRect(UISliderProps *__this,UnityEngine_Rect clip,void *method)

{
  float in_r2;
  float in_r3;
  float in_stack_00000000;
  
  (__this->m_showRect).m_XMin = (float)method;
  (__this->m_showRect).m_YMin = in_r2;
  (__this->m_showRect).m_Width = in_r3;
  (__this->m_showRect).m_Height = in_stack_00000000;
  return;
}



// void UISliderProps__SetScroller (UISliderProps_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x92fd0

/* WARNING: Removing unreachable block (ram,0x00097548) */
/* WARNING: Removing unreachable block (ram,0x00097682) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::SetScroller
               (UISliderProps *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  UnityEngine_Rect value;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect __this_14;
  UnityEngine_Rect r0;
  UnityEngine_Rect __this_15;
  UnityEngine_Rect __this_16;
  UnityEngine_Rect value_00;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect r1;
  undefined1 auVar1 [16];
  char cVar2;
  bool bVar3;
  UIScroller *pUVar4;
  int iVar5;
  UIControl *__this_17;
  undefined4 uVar6;
  UnityEngine_GUILayoutEntry *pUVar7;
  UISliderProps *__this_18;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UISliderProps_UIPropsBoxIcon *__this_19;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined *extraout_r1_01;
  undefined *method_00;
  float in_r2;
  int iVar8;
  int extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  void *method_01;
  float in_r3;
  UnityEngine_Rect *method_02;
  undefined4 uVar9;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  float value_01;
  float fVar10;
  float value_02;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float factor;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float min_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  float min_01;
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
  undefined4 uVar11;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  float max_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float max_01;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 uVar12;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float fVar13;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float left;
  undefined4 extraout_s4;
  float left_00;
  float top;
  undefined4 extraout_s5;
  float top_00;
  float width;
  undefined4 extraout_s6;
  float width_00;
  float height;
  float extraout_s7;
  float height_00;
  void *pvVar14;
  UISliderProps *pUVar15;
  undefined8 uVar16;
  void *method_03;
  undefined8 unaff_d13;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  void *in_stack_00000000;
  undefined4 in_stack_0000000c;
  float fStack_314;
  float fStack_310;
  float fStack_30c;
  float fStack_308;
  undefined4 auStack_304 [3];
  float fStack_2f8;
  void *pvStack_2f4;
  undefined4 uStack_2f0;
  UnityEngine_Rect *pUStack_2ec;
  undefined4 ****ppppuStack_2e8;
  undefined4 uStack_2e4;
  UISliderProps *pUStack_2e0;
  float fStack_2dc;
  float fStack_2d8;
  float fStack_2d4;
  float fStack_2d0;
  undefined4 uStack_2bc;
  void *pvStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  UISliderProps *pUStack_2ac;
  void *pvStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  UISliderProps *pUStack_29c;
  undefined4 uStack_298;
  undefined4 *puStack_294;
  UnityEngine_Rect UStack_290;
  undefined4 ****ppppuStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 *puStack_22c;
  undefined4 *puStack_228;
  undefined8 uStack_224;
  undefined8 uStack_21c;
  undefined8 uStack_214;
  undefined8 uStack_20c;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined8 uStack_1f4;
  undefined8 uStack_1ec;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  UIPanelX *pUStack_1bc;
  undefined4 uStack_1b8;
  undefined1 auStack_1b4 [4];
  undefined4 uStack_1b0;
  undefined *puStack_19c;
  undefined *puStack_198;
  undefined4 ****ppppuStack_194;
  undefined *puStack_190;
  undefined1 *puStack_18c;
  int ***pppiStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [12];
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  UnityEngine_GUILayoutEntry *pUStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  UIPanelX *pUStack_d8;
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  int ***pppiStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  int ***pppiStack_40;
  undefined4 uStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  UISliderProps *pUStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_14;
  
  pUVar4 = __this->m_scroller;
  if (pUVar4 != (UIScroller *)0x0) {
    pUVar4->m_Loop = false;
    pUVar4->m_NegativeDir = false;
    pUVar4->m_Dir = 1;
    pUVar4->m_ScrollerPos = 0.0;
    pUVar4->m_minPos = (float)method;
    pUVar4->m_maxPos = in_r2;
    pUVar4->m_Spacing = in_r3;
    pUVar4->m_deltaTime = 0.016;
    iStack_14 = 0;
    value.m_YMin = in_r3;
    value.m_XMin = in_r3;
    value.m_Width = in_r2;
    value.m_Height = in_r2;
    UIControl::set_Rect((UIControl *)pUVar4,value,in_stack_00000000);
    unaff_r8 = in_stack_0000000c;
    if (__this->m_scroller != (UIScroller *)0x0) {
      __this->m_scroller->m_Parent = __this;
      return;
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_1c = 0x97057;
  iVar8 = *(int *)(iVar5 + 0x44);
  uVar6 = extraout_r1;
  uVar9 = extraout_s1;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (iVar8 == 0) {
    iVar5 = func_0x00e899f0();
    uVar6 = extraout_r1_00;
    iVar8 = extraout_r2;
    uVar9 = extraout_s1_00;
  }
  uVar17 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
  uVar17 = FloatVectorMult(uVar17,CONCAT44(uVar9,*(undefined4 *)(iVar8 + 0x70)),2,0x20);
  *(int *)(iVar8 + 0x58) = (int)uVar17;
  pUStack_28 = __this;
  if (*(int *)(iVar5 + 0x3c) != 0) {
    func_0x00e97d5c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),&uStack_30,0x1f);
    __this_17 = (UIControl *)(*(code *)*puStack_2c)(uStack_30,uVar6);
    if (__this_17 != (UIControl *)0x0) {
      UIControl::set_Enable(__this_17,true,(void *)0x0);
      return;
    }
  }
  iVar8 = func_0x00e899f0();
  uStack_34 = 0x970bb;
  pppiStack_40 = &ppiStack_38;
  if (*(int *)(iVar8 + 0x44) != 0) {
    return;
  }
  ppiStack_38 = &piStack_20;
  pUStack_d8 = (UIPanelX *)func_0x00e899f0(0);
  cVar2 = cRam0141c770;
  uStack_3c = 0x970d1;
  puStack_ac = auStack_120;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_012583b4;
  puStack_b0 = &UNK_0009725d;
  pppiStack_b4 = (int ***)&pppiStack_40;
  func_0x00e0bfbc(auStack_d4);
  if (cVar2 == '\0') {
    uStack_d0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar6;
    uStack_d0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_d0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar6;
    uStack_d0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar6;
    uStack_d0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar6;
    cRam0141c770 = '\x01';
  }
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_f8 = 0;
  if (pUStack_d8[1].monitor == (void *)0x0) {
    uStack_d0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_d0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_f8,pUStack_d8[1].monitor);
    puStack_110 = (undefined4 *)PTR_DAT_0127d160;
    puStack_114 = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_d0 = 5;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_f8,(void *)*puStack_110);
      if (!bVar3) break;
      uStack_d0 = 6;
      pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_f8,(void *)*puStack_114);
      if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_d0 = 1;
        func_0x00e899f0();
        pUVar7 = extraout_r2_00;
      }
      uStack_d0 = 2;
      pUStack_10c = pUVar7;
      bVar3 = UIControl::get_Visible((UIControl *)pUVar7,(void *)0x0);
      if (bVar3) {
        uStack_d0 = 3;
        func_0x00e97d5c(&uStack_e8,5,pUStack_10c);
        uStack_d0 = 4;
        (*(code *)*puStack_e4)(uStack_e8);
      }
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_108 = uStack_f8;
    uStack_104 = uStack_f4;
    uStack_100 = uStack_f0;
    uStack_fc = uStack_ec;
    uStack_d0 = 0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar8 != 0) {
      uStack_d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_e0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_d0 = 0xffffffff;
      (*(code *)*puStack_dc)(uStack_e0);
      uStack_d0 = 0xffffffff;
      UIPanelX::Draw(pUStack_d8,(void *)0xffffffff);
      func_0x00e0bfa4(auStack_d4);
      return;
    }
  }
  uStack_d0 = unaff_r6;
  func_0x00e899f0();
  uStack_d0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_d0 = 0xffffffff;
  iVar8 = func_0x00e0bfa0();
  cVar2 = cRam0141c774;
  pUStack_1bc = (UIPanelX *)(iVar8 << 5);
  uStack_124 = 0x9733d;
  puStack_18c = (undefined1 *)&uStack_230;
  puStack_19c = PTR____gxx_personality_sj0_0127c070;
  puStack_198 = &UNK_012583cc;
  puStack_190 = &UNK_000975fb;
  ppppuStack_194 = &pppiStack_128;
  pppiStack_128 = (int ***)&pppiStack_40;
  func_0x00e0bfbc(auStack_1b4);
  method_00 = extraout_r1_01;
  if (cVar2 == '\0') {
    uStack_1b0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar6;
    uStack_1b0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_1b0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar6;
    uStack_1b0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar6;
    uStack_1b0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000290);
    method_00 = PTR_DAT_0127d160;
    *(undefined4 *)PTR_DAT_0127d160 = uVar6;
    cRam0141c774 = '\x01';
  }
  uStack_1e4 = 0;
  uStack_1e0 = 0;
  uStack_1dc = 0;
  uStack_1d8 = 0;
  uStack_1f4 = 0;
  uStack_1ec = 0;
  uStack_1b0 = 0xffffffff;
  UIPanelX::Destory(pUStack_1bc,method_00);
  if (pUStack_1bc[1].klass == (void *)0x0) {
LAB_00097574:
    uStack_1b8 = 0;
    if (pUStack_1bc[1].monitor == (void *)0x0) {
LAB_000976a4:
      func_0x00e0bfa4(auStack_1b4);
      return;
    }
    uStack_230 = 0;
    uStack_1b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1f4,pUStack_1bc[1].monitor);
    puStack_228 = (undefined4 *)PTR_DAT_0127d160;
    puStack_22c = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_1b0 = 7;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1f4,(void *)*puStack_228);
      uVar6 = uStack_230;
      if (!bVar3) break;
      uStack_1b0 = 8;
      pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_1f4,(void *)*puStack_22c);
      if (pUVar7 != (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_1b0 = 5;
        func_0x00e97d5c(&uStack_1cc,7);
        uStack_1b0 = 6;
        (*(code *)*puStack_1c8)(uStack_1cc);
      }
    }
    uVar9 = 0xffffffff;
    uStack_224 = uStack_1f4;
    uStack_21c = uStack_1ec;
    uStack_1b0 = 0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar8 == 0) goto LAB_000976e6;
    uStack_1b0 = 0xffffffff;
    func_0x00e97d9c(&uStack_1c4,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_1b0 = 0xffffffff;
    (*(code *)*puStack_1c0)(uStack_1c4);
    if (pUStack_1bc[1].monitor != (void *)0x0) {
      uStack_1b0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1c4,0x17);
      uStack_1b0 = 0xffffffff;
      (*(code *)*puStack_1c0)(uStack_1c4);
      goto LAB_000976a4;
    }
LAB_000976c0:
    uStack_1b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_1b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_204,pUStack_1bc[1].klass);
    uStack_1e4 = uStack_204;
    uStack_1e0 = uStack_200;
    uStack_1dc = uStack_1fc;
    uStack_1d8 = uStack_1f8;
    puStack_228 = (undefined4 *)PTR_DAT_0127d160;
    puStack_22c = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_1b0 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1e4,(void *)*puStack_228);
      if (!bVar3) break;
      uStack_1b0 = 4;
      pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_1e4,(void *)*puStack_22c);
      if (pUVar7 != (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_1b0 = 1;
        func_0x00e97d5c(&uStack_1d4,7);
        uStack_1b0 = 2;
        (*(code *)*puStack_1d0)(uStack_1d4);
      }
    }
    uVar9 = 0x53;
    uStack_214 = CONCAT44(uStack_1e0,uStack_1e4);
    auVar1._8_4_ = uStack_1dc;
    auVar1._0_8_ = uStack_214;
    auVar1._12_4_ = uStack_1d8;
    uVar6 = 0xffffffff;
    uStack_20c = auVar1._8_8_;
    uStack_1b0 = 0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar8 != 0) {
      uStack_1b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1c4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_1b0 = 0xffffffff;
      (*(code *)*puStack_1c0)(uStack_1c4);
      if (pUStack_1bc[1].klass != (void *)0x0) {
        uStack_1b0 = 0xffffffff;
        func_0x00e97d5c(&uStack_1c4,0x17);
        uStack_1b0 = 0xffffffff;
        (*(code *)*puStack_1c0)(uStack_1c4);
        goto LAB_00097574;
      }
      goto LAB_000976c0;
    }
  }
  uStack_1b0 = uVar6;
  func_0x00e899f0();
  uStack_1b0 = 0xffffffff;
  func_0x00085808(0);
  uStack_1b0 = 0xffffffff;
  func_0x00e0bfa0();
LAB_000976e6:
  uStack_1b0 = uVar9;
  func_0x00e899f0();
  uStack_1b0 = 0xffffffff;
  __this_18 = (UISliderProps *)func_0x00085808(uVar6);
  uStack_234 = 0x976f9;
  method_02 = (UnityEngine_Rect *)((int)register0x00000054 + -0x270);
  pvVar14 = (void *)0x0;
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar15 = *(UISliderProps **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_2a8 = (void *)0x0;
  uStack_2a4 = uVar6;
  uStack_2a0 = uVar9;
  pUStack_29c = pUVar15;
  ppppuStack_238 = &pppiStack_128;
  if (__this_18->m_drawPropsIcons != (void *)0x0) {
    func_0x00e97d5c(&uStack_298,0x17);
    (*(code *)*puStack_294)(uStack_298);
    if (__this_18->m_scroller != (UIScroller *)0x0) {
      func_0x00e97d5c(&uStack_298,6);
      (*(code *)*puStack_294)(uStack_298);
      if (__this_18->m_scroller != (UIScroller *)0x0) {
        pUStack_2e0 = (UISliderProps *)0x0;
        fVar10 = UnityEngine.Mathf::Clamp
                           ((void *)0x0,value_01,min_00,max_00,
                            (void *)__this_18->m_scroller->m_ScrollerPos);
        if (__this_18->m_scroller != (UIScroller *)0x0) {
          method_02 = &__this_18->m_showRect;
          __this_00.m_YMin = (float)extraout_s1_01;
          __this_00.m_XMin = fVar10;
          __this_00.m_Width = (float)extraout_s2;
          __this_00.m_Height = extraout_s3;
          fVar10 = UnityEngine.Rect::get_x(__this_00,method_02);
          __this_01.m_YMin = (float)extraout_s1_02;
          __this_01.m_XMin = fVar10;
          __this_01.m_Width = (float)extraout_s2_00;
          __this_01.m_Height = extraout_s3_00;
          fVar10 = UnityEngine.Rect::get_width(__this_01,method_02);
          __this_02.m_YMin = (float)extraout_s1_03;
          __this_02.m_XMin = fVar10;
          __this_02.m_Width = (float)extraout_s2_01;
          __this_02.m_Height = extraout_s3_01;
          fVar10 = UnityEngine.Rect::get_y(__this_02,method_02);
          __this_03.m_YMin = (float)extraout_s1_04;
          __this_03.m_XMin = fVar10;
          __this_03.m_Width = (float)extraout_s2_02;
          __this_03.m_Height = extraout_s3_02;
          UnityEngine.Rect::get_height(__this_03,method_02);
          uVar17 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20
                                  );
          if (__this_18->m_propsIcons != (void *)0x0) {
            func_0x00e97d5c(&uStack_298,0x14);
            iVar8 = (*(code *)*puStack_294)(uStack_298);
            if (0 < iVar8) {
              uVar16 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar17,2);
              iVar5 = 0;
              uVar17 = unaff_d13;
              do {
                if (__this_18->m_propsIcons == (void *)0x0) goto LAB_00097992;
                func_0x00e97d5c(&uStack_298,0x1f);
                __this_19 = (UISliderProps_UIPropsBoxIcon *)
                            (*(code *)*puStack_294)(uStack_298,iVar5);
                pUVar4 = __this_18->m_scroller;
                if (pUVar4 == (UIScroller *)0x0) goto LAB_00097992;
                fVar10 = pUVar4->m_Spacing;
                pUStack_2e0 = (UISliderProps *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,value_02,min_01,max_01,(void *)pUVar4->m_ScrollerPos);
                uVar18 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                uVar19 = FixedToFP(CONCAT44(extraout_s1_05,__this_18->m_IconHeight),0,0,0,0x20);
                uVar17 = FloatVectorMult(uVar18,CONCAT44((int)((ulonglong)uVar17 >> 0x20),fVar10),2,
                                         0x20);
                uVar17 = FloatVectorSub(uVar16,uVar17,2,0x20);
                uVar17 = FloatVectorAdd(uVar17,CONCAT44(extraout_r0_01,extraout_r0_01),2);
                uVar19 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
                uVar18 = FloatVectorSub(uVar17,uVar19,2,0x20);
                uVar17 = FloatVectorAdd(uVar19,uVar18,2);
                uVar17 = FloatVectorSub(uVar16,uVar17,2,0x20);
                __this_04.m_YMin = (float)extraout_s1_05;
                __this_04.m_XMin = (float)__this_18->m_IconHeight;
                __this_04.m_Width = (float)extraout_s2_03;
                __this_04.m_Height = extraout_s3_03;
                UnityEngine.Rect::get_height(__this_04,method_02);
                uVar17 = FloatVectorAbsolute(uVar17,4);
                if (__this_19 == (UISliderProps_UIPropsBoxIcon *)0x0) goto LAB_00097992;
                uVar17 = FloatVectorSub(0x3f8000003f800000,
                                        CONCAT44(extraout_r0_02,(float)uVar17 / extraout_r0_02),2,
                                        0x20);
                UIControl::set_Visible((UIControl *)__this_19,true,(void *)0x0);
                __this_13.m_YMin = (float)extraout_s1_06;
                __this_13.m_XMin = (float)extraout_s0;
                __this_13.m_Width = (float)extraout_s2_04;
                __this_13.m_Height = extraout_s3_04;
                UnityEngine.Rect::get_x(__this_13,method_02);
                uStack_2bc = (undefined4)uVar18;
                FixedToFP(CONCAT44(extraout_s1_07,__this_18->m_IconWidth),0,0,0,0x20);
                fStack_2dc = 0.0;
                uVar18 = FixedToFP(CONCAT44(extraout_s3_05,__this_18->m_IconHeight),0,0,0,0x20);
                pUStack_2e0 = (UISliderProps *)uVar18;
                __this_14.m_Width = (float)__this_18->m_IconHeight;
                __this_14.m_XMin = (float)(int)uVar18;
                __this_14.m_YMin = (float)(int)((ulonglong)uVar18 >> 0x20);
                __this_14.m_Height = extraout_s3_05;
                UnityEngine.Rect::_ctor(__this_14,left,top,width,height,&pvStack_2a8);
                method_03 = (void *)uVar17;
                if ((float)method_03 < 0.3) {
LAB_0009794e:
                  UIControl::set_Visible((UIControl *)__this_19,false,(void *)0x0);
                  fVar10 = extraout_s0_04;
                  uVar11 = extraout_s1_14;
                  uVar12 = extraout_s2_10;
                  fVar13 = extraout_s3_12;
                }
                else {
                  fStack_2dc = (__this_18->m_showRect).m_XMin;
                  fStack_2d8 = (__this_18->m_showRect).m_YMin;
                  fStack_2d4 = (__this_18->m_showRect).m_Width;
                  fStack_2d0 = (__this_18->m_showRect).m_Height;
                  pUStack_2e0 = pUStack_29c;
                  r0.m_YMin = (float)extraout_s1_08;
                  r0.m_XMin = (float)extraout_s0_00;
                  r0.m_Width = (float)extraout_s2_05;
                  r0.m_Height = extraout_s3_06;
                  r1.m_YMin = (float)extraout_s5;
                  r1.m_XMin = (float)extraout_s4;
                  r1.m_Width = (float)extraout_s6;
                  r1.m_Height = extraout_s7;
                  bVar3 = IsRectIntersectsWithRect(pUStack_29c,r0,r1,pvStack_2a8);
                  if (!bVar3) goto LAB_0009794e;
                  fVar10 = factor;
                  uVar11 = extraout_s1_09;
                  uVar12 = extraout_s2_06;
                  fVar13 = extraout_s3_07;
                  if (0.0 < (float)method_03) {
                    __this_19->m_size = (float)method_03;
                    UISliderProps.UIPropsBoxIcon::SetSize(__this_19,factor,method_03);
                    __this_15.m_YMin = (float)extraout_s1_10;
                    __this_15.m_XMin = (float)extraout_s0_01;
                    __this_15.m_Width = (float)extraout_s2_07;
                    __this_15.m_Height = extraout_s3_08;
                    UnityEngine.Rect::get_x(__this_15,method_02);
                    FixedToFP(CONCAT44(extraout_s1_11,__this_18->m_IconWidth),0,0,0,0x20);
                    fStack_2dc = 0.0;
                    uVar18 = FixedToFP(CONCAT44(extraout_s3_09,__this_18->m_IconHeight),0,0,0,0x20);
                    pUStack_2e0 = (UISliderProps *)uVar18;
                    __this_16.m_Width = (float)__this_18->m_IconHeight;
                    __this_16.m_XMin = (float)(int)uVar18;
                    __this_16.m_YMin = (float)(int)((ulonglong)uVar18 >> 0x20);
                    __this_16.m_Height = extraout_s3_09;
                    pvStack_2b8 = pvVar14;
                    uStack_2b4 = uVar6;
                    uStack_2b0 = uVar9;
                    pUStack_2ac = pUVar15;
                    UnityEngine.Rect::_ctor
                              (__this_16,left_00,top_00,width_00,height_00,&pvStack_2b8);
                    pUStack_2e0 = pUStack_2ac;
                    value_00.m_YMin = (float)extraout_s1_12;
                    value_00.m_XMin = (float)extraout_s0_02;
                    value_00.m_Width = (float)extraout_s2_08;
                    value_00.m_Height = extraout_s3_10;
                    UISliderProps.UIPropsBoxIcon::set_Rect(__this_19,value_00,pvStack_2b8);
                    fVar10 = extraout_s0_03;
                    uVar11 = extraout_s1_13;
                    uVar12 = extraout_s2_09;
                    fVar13 = extraout_s3_11;
                  }
                }
                pUStack_2e0 = (UISliderProps *)(__this_18->m_showRect).m_Height;
                clip_rect.m_YMin = (float)uVar11;
                clip_rect.m_XMin = fVar10;
                clip_rect.m_Width = (float)uVar12;
                clip_rect.m_Height = fVar13;
                UISliderProps.UIPropsBoxIcon::SetClip
                          (__this_19,clip_rect,(void *)(__this_18->m_showRect).m_XMin);
                Sort(__this_18,__this_19,method_01);
                iVar5 = iVar5 + 1;
              } while (iVar5 < iVar8);
            }
            return;
          }
        }
      }
    }
  }
LAB_00097992:
  func_0x00e899f0();
  auStack_304[0] = (undefined4)unaff_d13;
  uStack_2e4 = 0x97997;
  fStack_2f8 = (float)pUStack_2e0;
  fStack_314 = fStack_2dc;
  fStack_310 = fStack_2d8;
  fStack_30c = fStack_2d4;
  fStack_308 = fStack_2d0;
  __this_05.m_YMin = (float)extraout_s1_15;
  __this_05.m_XMin = (float)extraout_s0_05;
  __this_05.m_Width = (float)extraout_s2_11;
  __this_05.m_Height = extraout_s3_13;
  pvStack_2f4 = pvVar14;
  uStack_2f0 = uVar6;
  pUStack_2ec = method_02;
  ppppuStack_2e8 = &ppppuStack_238;
  fVar10 = UnityEngine.Rect::get_xMin(__this_05,auStack_304);
  __this_06.m_YMin = (float)extraout_s1_16;
  __this_06.m_XMin = fVar10;
  __this_06.m_Width = (float)extraout_s2_12;
  __this_06.m_Height = extraout_s3_14;
  fVar10 = extraout_r0_03;
  UnityEngine.Rect::get_xMax(__this_06,&fStack_314);
  if (fVar10 < extraout_r0_04) {
    __this_07.m_YMin = extraout_r0_04;
    __this_07.m_XMin = extraout_r0_04;
    __this_07.m_Width = (float)extraout_s2_13;
    __this_07.m_Height = extraout_s3_15;
    fVar10 = UnityEngine.Rect::get_xMax(__this_07,auStack_304);
    __this_08.m_YMin = (float)extraout_s1_17;
    __this_08.m_XMin = fVar10;
    __this_08.m_Width = (float)extraout_s2_14;
    __this_08.m_Height = extraout_s3_16;
    fVar10 = extraout_r0_05;
    UnityEngine.Rect::get_xMin(__this_08,&fStack_314);
    if (extraout_r0_06 < fVar10) {
      __this_09.m_YMin = extraout_r0_06;
      __this_09.m_XMin = extraout_r0_06;
      __this_09.m_Width = (float)extraout_s2_15;
      __this_09.m_Height = extraout_s3_17;
      fVar10 = UnityEngine.Rect::get_yMin(__this_09,auStack_304);
      __this_10.m_YMin = (float)extraout_s1_18;
      __this_10.m_XMin = fVar10;
      __this_10.m_Width = (float)extraout_s2_16;
      __this_10.m_Height = extraout_s3_18;
      fVar10 = extraout_r0_07;
      UnityEngine.Rect::get_yMax(__this_10,&fStack_314);
      if (fVar10 < extraout_r0_08) {
        __this_11.m_YMin = extraout_r0_08;
        __this_11.m_XMin = extraout_r0_08;
        __this_11.m_Width = (float)extraout_s2_17;
        __this_11.m_Height = extraout_s3_19;
        fVar10 = UnityEngine.Rect::get_yMax(__this_11,auStack_304);
        __this_12.m_YMin = (float)extraout_s1_19;
        __this_12.m_XMin = fVar10;
        __this_12.m_Width = (float)extraout_s2_18;
        __this_12.m_Height = extraout_s3_20;
        UnityEngine.Rect::get_yMin(__this_12,&fStack_314);
      }
    }
  }
  return;
}



// void UISliderProps__SetSelection (UISliderProps_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x93058

/* WARNING: Removing unreachable block (ram,0x00097548) */
/* WARNING: Removing unreachable block (ram,0x00097682) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::SetSelection(UISliderProps *__this,int index,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect __this_14;
  UnityEngine_Rect r0;
  UnityEngine_Rect __this_15;
  UnityEngine_Rect __this_16;
  UnityEngine_Rect value;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect r1;
  undefined1 auVar1 [16];
  char cVar2;
  bool bVar3;
  UIControl *__this_17;
  int iVar4;
  undefined4 uVar5;
  UnityEngine_GUILayoutEntry *pUVar6;
  UISliderProps *__this_18;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UISliderProps_UIPropsBoxIcon *__this_19;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  int extraout_r1;
  undefined *extraout_r1_00;
  undefined *method_00;
  UIScroller *pUVar7;
  UIScroller *extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  void *method_01;
  UnityEngine_Rect *method_02;
  undefined4 uVar8;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  int iVar9;
  float value_00;
  float fVar10;
  float value_01;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float factor;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 in_s1;
  undefined4 extraout_s1;
  float min;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float min_00;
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
  undefined4 uVar11;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  float max;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float max_00;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 uVar12;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float fVar13;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float left;
  undefined4 extraout_s4;
  float left_00;
  float top;
  undefined4 extraout_s5;
  float top_00;
  float width;
  undefined4 extraout_s6;
  float width_00;
  float height;
  float extraout_s7;
  float height_00;
  void *pvVar14;
  UISliderProps *pUVar15;
  undefined8 uVar16;
  void *method_03;
  undefined8 unaff_d13;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float fStack_2f4;
  float fStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  undefined4 auStack_2e4 [3];
  float fStack_2d8;
  void *pvStack_2d4;
  undefined4 uStack_2d0;
  UnityEngine_Rect *pUStack_2cc;
  undefined4 ****ppppuStack_2c8;
  undefined4 uStack_2c4;
  UISliderProps *pUStack_2c0;
  float fStack_2bc;
  float fStack_2b8;
  float fStack_2b4;
  float fStack_2b0;
  undefined4 uStack_29c;
  void *pvStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  UISliderProps *pUStack_28c;
  void *pvStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  UISliderProps *pUStack_27c;
  undefined4 uStack_278;
  undefined4 *puStack_274;
  UnityEngine_Rect UStack_270;
  int ***pppiStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 *puStack_20c;
  undefined4 *puStack_208;
  undefined8 uStack_204;
  undefined8 uStack_1fc;
  undefined8 uStack_1f4;
  undefined8 uStack_1ec;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined8 uStack_1d4;
  undefined8 uStack_1cc;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  UIPanelX *pUStack_19c;
  undefined4 uStack_198;
  undefined1 auStack_194 [4];
  undefined4 uStack_190;
  undefined *puStack_17c;
  undefined *puStack_178;
  int ***pppiStack_174;
  undefined *puStack_170;
  undefined1 *puStack_16c;
  int ***pppiStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [12];
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  UnityEngine_GUILayoutEntry *pUStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  UIPanelX *pUStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int ***pppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int **ppiStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  pUVar7 = __this->m_scroller;
  if (pUVar7 == (UIScroller *)0x0) {
    __this = (UISliderProps *)func_0x00e899f0();
    index = extraout_r1;
    pUVar7 = extraout_r2;
    in_s1 = extraout_s1;
  }
  uVar17 = FixedToFP(CONCAT44(index,index),0,0,0,0x20);
  uVar17 = FloatVectorMult(uVar17,CONCAT44(in_s1,pUVar7->m_Spacing),2,0x20);
  pUVar7->m_ScrollerPos = (float)uVar17;
  if (__this->m_propsIcons != (void *)0x0) {
    func_0x00e97d5c((float)uVar17,(int)((ulonglong)uVar17 >> 0x20),&iStack_18,0x1f);
    __this_17 = (UIControl *)(*(code *)*puStack_14)(iStack_18,index);
    if (__this_17 != (UIControl *)0x0) {
      UIControl::set_Enable(__this_17,true,(void *)0x0);
      return;
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_1c = 0x970bb;
  ppiStack_28 = &piStack_20;
  if (*(int *)(iVar4 + 0x44) != 0) {
    return;
  }
  piStack_20 = (int *)((int)register0x00000054 + -8);
  pUStack_b8 = (UIPanelX *)func_0x00e899f0(0);
  cVar2 = cRam0141c770;
  uStack_24 = 0x970d1;
  puStack_8c = auStack_100;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_012583b4;
  puStack_90 = &UNK_0009725d;
  pppiStack_94 = &ppiStack_28;
  func_0x00e0bfbc(auStack_b4);
  if (cVar2 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar5;
    cRam0141c770 = '\x01';
  }
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d8 = 0;
  if (pUStack_b8[1].monitor == (void *)0x0) {
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d8,pUStack_b8[1].monitor);
    puStack_f0 = (undefined4 *)PTR_DAT_0127d160;
    puStack_f4 = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_b0 = 5;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d8,(void *)*puStack_f0);
      if (!bVar3) break;
      uStack_b0 = 6;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_d8,(void *)*puStack_f4);
      if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_b0 = 1;
        func_0x00e899f0();
        pUVar6 = extraout_r2_00;
      }
      uStack_b0 = 2;
      pUStack_ec = pUVar6;
      bVar3 = UIControl::get_Visible((UIControl *)pUVar6,(void *)0x0);
      if (bVar3) {
        uStack_b0 = 3;
        func_0x00e97d5c(&uStack_c8,5,pUStack_ec);
        uStack_b0 = 4;
        (*(code *)*puStack_c4)(uStack_c8);
      }
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    uStack_dc = uStack_cc;
    uStack_b0 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar4 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
      uStack_b0 = 0xffffffff;
      UIPanelX::Draw(pUStack_b8,(void *)0xffffffff);
      func_0x00e0bfa4(auStack_b4);
      return;
    }
  }
  uStack_b0 = unaff_r6;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_b0 = 0xffffffff;
  iVar4 = func_0x00e0bfa0();
  cVar2 = cRam0141c774;
  pUStack_19c = (UIPanelX *)(iVar4 << 5);
  uStack_104 = 0x9733d;
  puStack_16c = (undefined1 *)&uStack_210;
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  puStack_178 = &UNK_012583cc;
  puStack_170 = &UNK_000975fb;
  pppiStack_174 = (int ***)&pppiStack_108;
  pppiStack_108 = &ppiStack_28;
  func_0x00e0bfbc(auStack_194);
  method_00 = extraout_r1_00;
  if (cVar2 == '\0') {
    uStack_190 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar5;
    uStack_190 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_190 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar5;
    uStack_190 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar5;
    uStack_190 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000290);
    method_00 = PTR_DAT_0127d160;
    *(undefined4 *)PTR_DAT_0127d160 = uVar5;
    cRam0141c774 = '\x01';
  }
  uStack_1c4 = 0;
  uStack_1c0 = 0;
  uStack_1bc = 0;
  uStack_1b8 = 0;
  uStack_1d4 = 0;
  uStack_1cc = 0;
  uStack_190 = 0xffffffff;
  UIPanelX::Destory(pUStack_19c,method_00);
  if (pUStack_19c[1].klass == (void *)0x0) {
LAB_00097574:
    uStack_198 = 0;
    if (pUStack_19c[1].monitor == (void *)0x0) {
LAB_000976a4:
      func_0x00e0bfa4(auStack_194);
      return;
    }
    uStack_210 = 0;
    uStack_190 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1d4,pUStack_19c[1].monitor);
    puStack_208 = (undefined4 *)PTR_DAT_0127d160;
    puStack_20c = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_190 = 7;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1d4,(void *)*puStack_208);
      uVar5 = uStack_210;
      if (!bVar3) break;
      uStack_190 = 8;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_1d4,(void *)*puStack_20c);
      if (pUVar6 != (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_190 = 5;
        func_0x00e97d5c(&uStack_1ac,7);
        uStack_190 = 6;
        (*(code *)*puStack_1a8)(uStack_1ac);
      }
    }
    uVar8 = 0xffffffff;
    uStack_204 = uStack_1d4;
    uStack_1fc = uStack_1cc;
    uStack_190 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar4 == 0) goto LAB_000976e6;
    uStack_190 = 0xffffffff;
    func_0x00e97d9c(&uStack_1a4,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_190 = 0xffffffff;
    (*(code *)*puStack_1a0)(uStack_1a4);
    if (pUStack_19c[1].monitor != (void *)0x0) {
      uStack_190 = 0xffffffff;
      func_0x00e97d5c(&uStack_1a4,0x17);
      uStack_190 = 0xffffffff;
      (*(code *)*puStack_1a0)(uStack_1a4);
      goto LAB_000976a4;
    }
LAB_000976c0:
    uStack_190 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_190 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1e4,pUStack_19c[1].klass);
    uStack_1c4 = uStack_1e4;
    uStack_1c0 = uStack_1e0;
    uStack_1bc = uStack_1dc;
    uStack_1b8 = uStack_1d8;
    puStack_208 = (undefined4 *)PTR_DAT_0127d160;
    puStack_20c = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_190 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1c4,(void *)*puStack_208);
      if (!bVar3) break;
      uStack_190 = 4;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_1c4,(void *)*puStack_20c);
      if (pUVar6 != (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_190 = 1;
        func_0x00e97d5c(&uStack_1b4,7);
        uStack_190 = 2;
        (*(code *)*puStack_1b0)(uStack_1b4);
      }
    }
    uVar8 = 0x53;
    uStack_1f4 = CONCAT44(uStack_1c0,uStack_1c4);
    auVar1._8_4_ = uStack_1bc;
    auVar1._0_8_ = uStack_1f4;
    auVar1._12_4_ = uStack_1b8;
    uVar5 = 0xffffffff;
    uStack_1ec = auVar1._8_8_;
    uStack_190 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar4 != 0) {
      uStack_190 = 0xffffffff;
      func_0x00e97d9c(&uStack_1a4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_190 = 0xffffffff;
      (*(code *)*puStack_1a0)(uStack_1a4);
      if (pUStack_19c[1].klass != (void *)0x0) {
        uStack_190 = 0xffffffff;
        func_0x00e97d5c(&uStack_1a4,0x17);
        uStack_190 = 0xffffffff;
        (*(code *)*puStack_1a0)(uStack_1a4);
        goto LAB_00097574;
      }
      goto LAB_000976c0;
    }
  }
  uStack_190 = uVar5;
  func_0x00e899f0();
  uStack_190 = 0xffffffff;
  func_0x00085808(0);
  uStack_190 = 0xffffffff;
  func_0x00e0bfa0();
LAB_000976e6:
  uStack_190 = uVar8;
  func_0x00e899f0();
  uStack_190 = 0xffffffff;
  __this_18 = (UISliderProps *)func_0x00085808(uVar5);
  uStack_214 = 0x976f9;
  method_02 = (UnityEngine_Rect *)((int)register0x00000054 + -0x250);
  pvVar14 = (void *)0x0;
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar15 = *(UISliderProps **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_288 = (void *)0x0;
  uStack_284 = uVar5;
  uStack_280 = uVar8;
  pUStack_27c = pUVar15;
  pppiStack_218 = (int ***)&pppiStack_108;
  if (__this_18->m_drawPropsIcons != (void *)0x0) {
    func_0x00e97d5c(&uStack_278,0x17);
    (*(code *)*puStack_274)(uStack_278);
    if (__this_18->m_scroller != (UIScroller *)0x0) {
      func_0x00e97d5c(&uStack_278,6);
      (*(code *)*puStack_274)(uStack_278);
      if (__this_18->m_scroller != (UIScroller *)0x0) {
        pUStack_2c0 = (UISliderProps *)0x0;
        fVar10 = UnityEngine.Mathf::Clamp
                           ((void *)0x0,value_00,min,max,
                            (void *)__this_18->m_scroller->m_ScrollerPos);
        if (__this_18->m_scroller != (UIScroller *)0x0) {
          method_02 = &__this_18->m_showRect;
          __this_00.m_YMin = (float)extraout_s1_00;
          __this_00.m_XMin = fVar10;
          __this_00.m_Width = (float)extraout_s2;
          __this_00.m_Height = extraout_s3;
          fVar10 = UnityEngine.Rect::get_x(__this_00,method_02);
          __this_01.m_YMin = (float)extraout_s1_01;
          __this_01.m_XMin = fVar10;
          __this_01.m_Width = (float)extraout_s2_00;
          __this_01.m_Height = extraout_s3_00;
          fVar10 = UnityEngine.Rect::get_width(__this_01,method_02);
          __this_02.m_YMin = (float)extraout_s1_02;
          __this_02.m_XMin = fVar10;
          __this_02.m_Width = (float)extraout_s2_01;
          __this_02.m_Height = extraout_s3_01;
          fVar10 = UnityEngine.Rect::get_y(__this_02,method_02);
          __this_03.m_YMin = (float)extraout_s1_03;
          __this_03.m_XMin = fVar10;
          __this_03.m_Width = (float)extraout_s2_02;
          __this_03.m_Height = extraout_s3_02;
          UnityEngine.Rect::get_height(__this_03,method_02);
          uVar17 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20
                                  );
          if (__this_18->m_propsIcons != (void *)0x0) {
            func_0x00e97d5c(&uStack_278,0x14);
            iVar4 = (*(code *)*puStack_274)(uStack_278);
            if (0 < iVar4) {
              uVar16 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar17,2);
              iVar9 = 0;
              uVar17 = unaff_d13;
              do {
                if (__this_18->m_propsIcons == (void *)0x0) goto LAB_00097992;
                func_0x00e97d5c(&uStack_278,0x1f);
                __this_19 = (UISliderProps_UIPropsBoxIcon *)
                            (*(code *)*puStack_274)(uStack_278,iVar9);
                pUVar7 = __this_18->m_scroller;
                if (pUVar7 == (UIScroller *)0x0) goto LAB_00097992;
                fVar10 = pUVar7->m_Spacing;
                pUStack_2c0 = (UISliderProps *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,value_01,min_00,max_00,(void *)pUVar7->m_ScrollerPos);
                uVar18 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                uVar19 = FixedToFP(CONCAT44(extraout_s1_04,__this_18->m_IconHeight),0,0,0,0x20);
                uVar17 = FloatVectorMult(uVar18,CONCAT44((int)((ulonglong)uVar17 >> 0x20),fVar10),2,
                                         0x20);
                uVar17 = FloatVectorSub(uVar16,uVar17,2,0x20);
                uVar17 = FloatVectorAdd(uVar17,CONCAT44(extraout_r0_01,extraout_r0_01),2);
                uVar19 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
                uVar18 = FloatVectorSub(uVar17,uVar19,2,0x20);
                uVar17 = FloatVectorAdd(uVar19,uVar18,2);
                uVar17 = FloatVectorSub(uVar16,uVar17,2,0x20);
                __this_04.m_YMin = (float)extraout_s1_04;
                __this_04.m_XMin = (float)__this_18->m_IconHeight;
                __this_04.m_Width = (float)extraout_s2_03;
                __this_04.m_Height = extraout_s3_03;
                UnityEngine.Rect::get_height(__this_04,method_02);
                uVar17 = FloatVectorAbsolute(uVar17,4);
                if (__this_19 == (UISliderProps_UIPropsBoxIcon *)0x0) goto LAB_00097992;
                uVar17 = FloatVectorSub(0x3f8000003f800000,
                                        CONCAT44(extraout_r0_02,(float)uVar17 / extraout_r0_02),2,
                                        0x20);
                UIControl::set_Visible((UIControl *)__this_19,true,(void *)0x0);
                __this_13.m_YMin = (float)extraout_s1_05;
                __this_13.m_XMin = (float)extraout_s0;
                __this_13.m_Width = (float)extraout_s2_04;
                __this_13.m_Height = extraout_s3_04;
                UnityEngine.Rect::get_x(__this_13,method_02);
                uStack_29c = (undefined4)uVar18;
                FixedToFP(CONCAT44(extraout_s1_06,__this_18->m_IconWidth),0,0,0,0x20);
                fStack_2bc = 0.0;
                uVar18 = FixedToFP(CONCAT44(extraout_s3_05,__this_18->m_IconHeight),0,0,0,0x20);
                pUStack_2c0 = (UISliderProps *)uVar18;
                __this_14.m_Width = (float)__this_18->m_IconHeight;
                __this_14.m_XMin = (float)(int)uVar18;
                __this_14.m_YMin = (float)(int)((ulonglong)uVar18 >> 0x20);
                __this_14.m_Height = extraout_s3_05;
                UnityEngine.Rect::_ctor(__this_14,left,top,width,height,&pvStack_288);
                method_03 = (void *)uVar17;
                if ((float)method_03 < 0.3) {
LAB_0009794e:
                  UIControl::set_Visible((UIControl *)__this_19,false,(void *)0x0);
                  fVar10 = extraout_s0_04;
                  uVar11 = extraout_s1_13;
                  uVar12 = extraout_s2_10;
                  fVar13 = extraout_s3_12;
                }
                else {
                  fStack_2bc = (__this_18->m_showRect).m_XMin;
                  fStack_2b8 = (__this_18->m_showRect).m_YMin;
                  fStack_2b4 = (__this_18->m_showRect).m_Width;
                  fStack_2b0 = (__this_18->m_showRect).m_Height;
                  pUStack_2c0 = pUStack_27c;
                  r0.m_YMin = (float)extraout_s1_07;
                  r0.m_XMin = (float)extraout_s0_00;
                  r0.m_Width = (float)extraout_s2_05;
                  r0.m_Height = extraout_s3_06;
                  r1.m_YMin = (float)extraout_s5;
                  r1.m_XMin = (float)extraout_s4;
                  r1.m_Width = (float)extraout_s6;
                  r1.m_Height = extraout_s7;
                  bVar3 = IsRectIntersectsWithRect(pUStack_27c,r0,r1,pvStack_288);
                  if (!bVar3) goto LAB_0009794e;
                  fVar10 = factor;
                  uVar11 = extraout_s1_08;
                  uVar12 = extraout_s2_06;
                  fVar13 = extraout_s3_07;
                  if (0.0 < (float)method_03) {
                    __this_19->m_size = (float)method_03;
                    UISliderProps.UIPropsBoxIcon::SetSize(__this_19,factor,method_03);
                    __this_15.m_YMin = (float)extraout_s1_09;
                    __this_15.m_XMin = (float)extraout_s0_01;
                    __this_15.m_Width = (float)extraout_s2_07;
                    __this_15.m_Height = extraout_s3_08;
                    UnityEngine.Rect::get_x(__this_15,method_02);
                    FixedToFP(CONCAT44(extraout_s1_10,__this_18->m_IconWidth),0,0,0,0x20);
                    fStack_2bc = 0.0;
                    uVar18 = FixedToFP(CONCAT44(extraout_s3_09,__this_18->m_IconHeight),0,0,0,0x20);
                    pUStack_2c0 = (UISliderProps *)uVar18;
                    __this_16.m_Width = (float)__this_18->m_IconHeight;
                    __this_16.m_XMin = (float)(int)uVar18;
                    __this_16.m_YMin = (float)(int)((ulonglong)uVar18 >> 0x20);
                    __this_16.m_Height = extraout_s3_09;
                    pvStack_298 = pvVar14;
                    uStack_294 = uVar5;
                    uStack_290 = uVar8;
                    pUStack_28c = pUVar15;
                    UnityEngine.Rect::_ctor
                              (__this_16,left_00,top_00,width_00,height_00,&pvStack_298);
                    pUStack_2c0 = pUStack_28c;
                    value.m_YMin = (float)extraout_s1_11;
                    value.m_XMin = (float)extraout_s0_02;
                    value.m_Width = (float)extraout_s2_08;
                    value.m_Height = extraout_s3_10;
                    UISliderProps.UIPropsBoxIcon::set_Rect(__this_19,value,pvStack_298);
                    fVar10 = extraout_s0_03;
                    uVar11 = extraout_s1_12;
                    uVar12 = extraout_s2_09;
                    fVar13 = extraout_s3_11;
                  }
                }
                pUStack_2c0 = (UISliderProps *)(__this_18->m_showRect).m_Height;
                clip_rect.m_YMin = (float)uVar11;
                clip_rect.m_XMin = fVar10;
                clip_rect.m_Width = (float)uVar12;
                clip_rect.m_Height = fVar13;
                UISliderProps.UIPropsBoxIcon::SetClip
                          (__this_19,clip_rect,(void *)(__this_18->m_showRect).m_XMin);
                Sort(__this_18,__this_19,method_01);
                iVar9 = iVar9 + 1;
              } while (iVar9 < iVar4);
            }
            return;
          }
        }
      }
    }
  }
LAB_00097992:
  func_0x00e899f0();
  auStack_2e4[0] = (undefined4)unaff_d13;
  uStack_2c4 = 0x97997;
  fStack_2d8 = (float)pUStack_2c0;
  fStack_2f4 = fStack_2bc;
  fStack_2f0 = fStack_2b8;
  fStack_2ec = fStack_2b4;
  fStack_2e8 = fStack_2b0;
  __this_05.m_YMin = (float)extraout_s1_14;
  __this_05.m_XMin = (float)extraout_s0_05;
  __this_05.m_Width = (float)extraout_s2_11;
  __this_05.m_Height = extraout_s3_13;
  pvStack_2d4 = pvVar14;
  uStack_2d0 = uVar5;
  pUStack_2cc = method_02;
  ppppuStack_2c8 = &pppiStack_218;
  fVar10 = UnityEngine.Rect::get_xMin(__this_05,auStack_2e4);
  __this_06.m_YMin = (float)extraout_s1_15;
  __this_06.m_XMin = fVar10;
  __this_06.m_Width = (float)extraout_s2_12;
  __this_06.m_Height = extraout_s3_14;
  fVar10 = extraout_r0_03;
  UnityEngine.Rect::get_xMax(__this_06,&fStack_2f4);
  if (fVar10 < extraout_r0_04) {
    __this_07.m_YMin = extraout_r0_04;
    __this_07.m_XMin = extraout_r0_04;
    __this_07.m_Width = (float)extraout_s2_13;
    __this_07.m_Height = extraout_s3_15;
    fVar10 = UnityEngine.Rect::get_xMax(__this_07,auStack_2e4);
    __this_08.m_YMin = (float)extraout_s1_16;
    __this_08.m_XMin = fVar10;
    __this_08.m_Width = (float)extraout_s2_14;
    __this_08.m_Height = extraout_s3_16;
    fVar10 = extraout_r0_05;
    UnityEngine.Rect::get_xMin(__this_08,&fStack_2f4);
    if (extraout_r0_06 < fVar10) {
      __this_09.m_YMin = extraout_r0_06;
      __this_09.m_XMin = extraout_r0_06;
      __this_09.m_Width = (float)extraout_s2_15;
      __this_09.m_Height = extraout_s3_17;
      fVar10 = UnityEngine.Rect::get_yMin(__this_09,auStack_2e4);
      __this_10.m_YMin = (float)extraout_s1_17;
      __this_10.m_XMin = fVar10;
      __this_10.m_Width = (float)extraout_s2_16;
      __this_10.m_Height = extraout_s3_18;
      fVar10 = extraout_r0_07;
      UnityEngine.Rect::get_yMax(__this_10,&fStack_2f4);
      if (fVar10 < extraout_r0_08) {
        __this_11.m_YMin = extraout_r0_08;
        __this_11.m_XMin = extraout_r0_08;
        __this_11.m_Width = (float)extraout_s2_17;
        __this_11.m_Height = extraout_s3_19;
        fVar10 = UnityEngine.Rect::get_yMax(__this_11,auStack_2e4);
        __this_12.m_YMin = (float)extraout_s1_18;
        __this_12.m_XMin = fVar10;
        __this_12.m_Width = (float)extraout_s2_18;
        __this_12.m_Height = extraout_s3_20;
        UnityEngine.Rect::get_yMin(__this_12,&fStack_2f4);
      }
    }
  }
  return;
}



// void UISliderProps__SetEnable (UISliderProps_o* __this, int32_t index, bool enable, const MethodInfo* method);
// RVA 0x93088

/* WARNING: Removing unreachable block (ram,0x00097548) */
/* WARNING: Removing unreachable block (ram,0x00097682) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::SetEnable(UISliderProps *__this,int index,bool enable,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect __this_14;
  UnityEngine_Rect r0;
  UnityEngine_Rect __this_15;
  UnityEngine_Rect __this_16;
  UnityEngine_Rect value;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect r1;
  undefined1 auVar1 [16];
  char cVar2;
  bool bVar3;
  UIControl *__this_17;
  int iVar4;
  undefined4 uVar5;
  UnityEngine_GUILayoutEntry *pUVar6;
  UISliderProps *__this_18;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UISliderProps_UIPropsBoxIcon *__this_19;
  UIScroller *pUVar7;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  undefined *extraout_r1;
  undefined *method_00;
  UnityEngine_GUILayoutEntry *extraout_r2;
  void *method_01;
  UnityEngine_Rect *method_02;
  undefined4 uVar8;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  int iVar9;
  float value_00;
  float fVar10;
  float value_01;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float factor;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined4 extraout_s0_05;
  float min;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float min_00;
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
  undefined4 uVar11;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  float max;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float max_00;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 uVar12;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float fVar13;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float left;
  undefined4 extraout_s4;
  float left_00;
  float top;
  undefined4 extraout_s5;
  float top_00;
  float width;
  undefined4 extraout_s6;
  float width_00;
  float height;
  float extraout_s7;
  float height_00;
  void *pvVar14;
  UISliderProps *pUVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  void *method_03;
  undefined8 unaff_d13;
  undefined8 uVar18;
  undefined8 uVar19;
  float fStack_2f4;
  float fStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  undefined4 auStack_2e4 [3];
  float fStack_2d8;
  void *pvStack_2d4;
  undefined4 uStack_2d0;
  UnityEngine_Rect *pUStack_2cc;
  undefined4 ****ppppuStack_2c8;
  undefined4 uStack_2c4;
  UISliderProps *pUStack_2c0;
  float fStack_2bc;
  float fStack_2b8;
  float fStack_2b4;
  float fStack_2b0;
  undefined4 uStack_29c;
  void *pvStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  UISliderProps *pUStack_28c;
  void *pvStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  UISliderProps *pUStack_27c;
  undefined4 uStack_278;
  undefined4 *puStack_274;
  UnityEngine_Rect UStack_270;
  int ***pppiStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 *puStack_20c;
  undefined4 *puStack_208;
  undefined8 uStack_204;
  undefined8 uStack_1fc;
  undefined8 uStack_1f4;
  undefined8 uStack_1ec;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined8 uStack_1d4;
  undefined8 uStack_1cc;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  UIPanelX *pUStack_19c;
  undefined4 uStack_198;
  undefined1 auStack_194 [4];
  undefined4 uStack_190;
  undefined *puStack_17c;
  undefined *puStack_178;
  int ***pppiStack_174;
  undefined *puStack_170;
  undefined1 *puStack_16c;
  int ***pppiStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [12];
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  UnityEngine_GUILayoutEntry *pUStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  UIPanelX *pUStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int ***pppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int **ppiStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (__this->m_propsIcons != (void *)0x0) {
    func_0x00e97d5c(&iStack_18,0x1f);
    __this_17 = (UIControl *)(*(code *)*puStack_14)(iStack_18,index);
    if (__this_17 != (UIControl *)0x0) {
      UIControl::set_Enable(__this_17,enable,(void *)0x0);
      return;
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_1c = 0x970bb;
  ppiStack_28 = &piStack_20;
  if (*(int *)(iVar4 + 0x44) != 0) {
    return;
  }
  piStack_20 = (int *)((int)register0x00000054 + -8);
  pUStack_b8 = (UIPanelX *)func_0x00e899f0(0);
  cVar2 = cRam0141c770;
  uStack_24 = 0x970d1;
  puStack_8c = auStack_100;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_012583b4;
  puStack_90 = &UNK_0009725d;
  pppiStack_94 = &ppiStack_28;
  func_0x00e0bfbc(auStack_b4);
  if (cVar2 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar5;
    cRam0141c770 = '\x01';
  }
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d8 = 0;
  if (pUStack_b8[1].monitor == (void *)0x0) {
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d8,pUStack_b8[1].monitor);
    puStack_f0 = (undefined4 *)PTR_DAT_0127d160;
    puStack_f4 = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_b0 = 5;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d8,(void *)*puStack_f0);
      if (!bVar3) break;
      uStack_b0 = 6;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_d8,(void *)*puStack_f4);
      if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_b0 = 1;
        func_0x00e899f0();
        pUVar6 = extraout_r2;
      }
      uStack_b0 = 2;
      pUStack_ec = pUVar6;
      bVar3 = UIControl::get_Visible((UIControl *)pUVar6,(void *)0x0);
      if (bVar3) {
        uStack_b0 = 3;
        func_0x00e97d5c(&uStack_c8,5,pUStack_ec);
        uStack_b0 = 4;
        (*(code *)*puStack_c4)(uStack_c8);
      }
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    uStack_dc = uStack_cc;
    uStack_b0 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar4 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
      uStack_b0 = 0xffffffff;
      UIPanelX::Draw(pUStack_b8,(void *)0xffffffff);
      func_0x00e0bfa4(auStack_b4);
      return;
    }
  }
  uStack_b0 = unaff_r6;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_b0 = 0xffffffff;
  iVar4 = func_0x00e0bfa0();
  cVar2 = cRam0141c774;
  pUStack_19c = (UIPanelX *)(iVar4 << 5);
  uStack_104 = 0x9733d;
  puStack_16c = (undefined1 *)&uStack_210;
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  puStack_178 = &UNK_012583cc;
  puStack_170 = &UNK_000975fb;
  pppiStack_174 = (int ***)&pppiStack_108;
  pppiStack_108 = &ppiStack_28;
  func_0x00e0bfbc(auStack_194);
  method_00 = extraout_r1;
  if (cVar2 == '\0') {
    uStack_190 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar5;
    uStack_190 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_190 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar5;
    uStack_190 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar5;
    uStack_190 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000290);
    method_00 = PTR_DAT_0127d160;
    *(undefined4 *)PTR_DAT_0127d160 = uVar5;
    cRam0141c774 = '\x01';
  }
  uStack_1c4 = 0;
  uStack_1c0 = 0;
  uStack_1bc = 0;
  uStack_1b8 = 0;
  uStack_1d4 = 0;
  uStack_1cc = 0;
  uStack_190 = 0xffffffff;
  UIPanelX::Destory(pUStack_19c,method_00);
  if (pUStack_19c[1].klass == (void *)0x0) {
LAB_00097574:
    uStack_198 = 0;
    if (pUStack_19c[1].monitor == (void *)0x0) {
LAB_000976a4:
      func_0x00e0bfa4(auStack_194);
      return;
    }
    uStack_210 = 0;
    uStack_190 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1d4,pUStack_19c[1].monitor);
    puStack_208 = (undefined4 *)PTR_DAT_0127d160;
    puStack_20c = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_190 = 7;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1d4,(void *)*puStack_208);
      uVar5 = uStack_210;
      if (!bVar3) break;
      uStack_190 = 8;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_1d4,(void *)*puStack_20c);
      if (pUVar6 != (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_190 = 5;
        func_0x00e97d5c(&uStack_1ac,7);
        uStack_190 = 6;
        (*(code *)*puStack_1a8)(uStack_1ac);
      }
    }
    uVar8 = 0xffffffff;
    uStack_204 = uStack_1d4;
    uStack_1fc = uStack_1cc;
    uStack_190 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar4 == 0) goto LAB_000976e6;
    uStack_190 = 0xffffffff;
    func_0x00e97d9c(&uStack_1a4,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_190 = 0xffffffff;
    (*(code *)*puStack_1a0)(uStack_1a4);
    if (pUStack_19c[1].monitor != (void *)0x0) {
      uStack_190 = 0xffffffff;
      func_0x00e97d5c(&uStack_1a4,0x17);
      uStack_190 = 0xffffffff;
      (*(code *)*puStack_1a0)(uStack_1a4);
      goto LAB_000976a4;
    }
LAB_000976c0:
    uStack_190 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_190 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1e4,pUStack_19c[1].klass);
    uStack_1c4 = uStack_1e4;
    uStack_1c0 = uStack_1e0;
    uStack_1bc = uStack_1dc;
    uStack_1b8 = uStack_1d8;
    puStack_208 = (undefined4 *)PTR_DAT_0127d160;
    puStack_20c = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_190 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1c4,(void *)*puStack_208);
      if (!bVar3) break;
      uStack_190 = 4;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_1c4,(void *)*puStack_20c);
      if (pUVar6 != (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_190 = 1;
        func_0x00e97d5c(&uStack_1b4,7);
        uStack_190 = 2;
        (*(code *)*puStack_1b0)(uStack_1b4);
      }
    }
    uVar8 = 0x53;
    uStack_1f4 = CONCAT44(uStack_1c0,uStack_1c4);
    auVar1._8_4_ = uStack_1bc;
    auVar1._0_8_ = uStack_1f4;
    auVar1._12_4_ = uStack_1b8;
    uVar5 = 0xffffffff;
    uStack_1ec = auVar1._8_8_;
    uStack_190 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar4 != 0) {
      uStack_190 = 0xffffffff;
      func_0x00e97d9c(&uStack_1a4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_190 = 0xffffffff;
      (*(code *)*puStack_1a0)(uStack_1a4);
      if (pUStack_19c[1].klass != (void *)0x0) {
        uStack_190 = 0xffffffff;
        func_0x00e97d5c(&uStack_1a4,0x17);
        uStack_190 = 0xffffffff;
        (*(code *)*puStack_1a0)(uStack_1a4);
        goto LAB_00097574;
      }
      goto LAB_000976c0;
    }
  }
  uStack_190 = uVar5;
  func_0x00e899f0();
  uStack_190 = 0xffffffff;
  func_0x00085808(0);
  uStack_190 = 0xffffffff;
  func_0x00e0bfa0();
LAB_000976e6:
  uStack_190 = uVar8;
  func_0x00e899f0();
  uStack_190 = 0xffffffff;
  __this_18 = (UISliderProps *)func_0x00085808(uVar5);
  uStack_214 = 0x976f9;
  method_02 = (UnityEngine_Rect *)((int)register0x00000054 + -0x250);
  pvVar14 = (void *)0x0;
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar15 = *(UISliderProps **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_288 = (void *)0x0;
  uStack_284 = uVar5;
  uStack_280 = uVar8;
  pUStack_27c = pUVar15;
  pppiStack_218 = (int ***)&pppiStack_108;
  if (__this_18->m_drawPropsIcons != (void *)0x0) {
    func_0x00e97d5c(&uStack_278,0x17);
    (*(code *)*puStack_274)(uStack_278);
    if (__this_18->m_scroller != (UIScroller *)0x0) {
      func_0x00e97d5c(&uStack_278,6);
      (*(code *)*puStack_274)(uStack_278);
      if (__this_18->m_scroller != (UIScroller *)0x0) {
        pUStack_2c0 = (UISliderProps *)0x0;
        fVar10 = UnityEngine.Mathf::Clamp
                           ((void *)0x0,value_00,min,max,
                            (void *)__this_18->m_scroller->m_ScrollerPos);
        if (__this_18->m_scroller != (UIScroller *)0x0) {
          method_02 = &__this_18->m_showRect;
          __this_00.m_YMin = (float)extraout_s1;
          __this_00.m_XMin = fVar10;
          __this_00.m_Width = (float)extraout_s2;
          __this_00.m_Height = extraout_s3;
          fVar10 = UnityEngine.Rect::get_x(__this_00,method_02);
          __this_01.m_YMin = (float)extraout_s1_00;
          __this_01.m_XMin = fVar10;
          __this_01.m_Width = (float)extraout_s2_00;
          __this_01.m_Height = extraout_s3_00;
          fVar10 = UnityEngine.Rect::get_width(__this_01,method_02);
          __this_02.m_YMin = (float)extraout_s1_01;
          __this_02.m_XMin = fVar10;
          __this_02.m_Width = (float)extraout_s2_01;
          __this_02.m_Height = extraout_s3_01;
          fVar10 = UnityEngine.Rect::get_y(__this_02,method_02);
          __this_03.m_YMin = (float)extraout_s1_02;
          __this_03.m_XMin = fVar10;
          __this_03.m_Width = (float)extraout_s2_02;
          __this_03.m_Height = extraout_s3_02;
          UnityEngine.Rect::get_height(__this_03,method_02);
          uVar17 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20
                                  );
          if (__this_18->m_propsIcons != (void *)0x0) {
            func_0x00e97d5c(&uStack_278,0x14);
            iVar4 = (*(code *)*puStack_274)(uStack_278);
            if (0 < iVar4) {
              uVar16 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar17,2);
              iVar9 = 0;
              uVar17 = unaff_d13;
              do {
                if (__this_18->m_propsIcons == (void *)0x0) goto LAB_00097992;
                func_0x00e97d5c(&uStack_278,0x1f);
                __this_19 = (UISliderProps_UIPropsBoxIcon *)
                            (*(code *)*puStack_274)(uStack_278,iVar9);
                pUVar7 = __this_18->m_scroller;
                if (pUVar7 == (UIScroller *)0x0) goto LAB_00097992;
                fVar10 = pUVar7->m_Spacing;
                pUStack_2c0 = (UISliderProps *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,value_01,min_00,max_00,(void *)pUVar7->m_ScrollerPos);
                uVar18 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                uVar19 = FixedToFP(CONCAT44(extraout_s1_03,__this_18->m_IconHeight),0,0,0,0x20);
                uVar17 = FloatVectorMult(uVar18,CONCAT44((int)((ulonglong)uVar17 >> 0x20),fVar10),2,
                                         0x20);
                uVar17 = FloatVectorSub(uVar16,uVar17,2,0x20);
                uVar17 = FloatVectorAdd(uVar17,CONCAT44(extraout_r0_01,extraout_r0_01),2);
                uVar19 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
                uVar18 = FloatVectorSub(uVar17,uVar19,2,0x20);
                uVar17 = FloatVectorAdd(uVar19,uVar18,2);
                uVar17 = FloatVectorSub(uVar16,uVar17,2,0x20);
                __this_04.m_YMin = (float)extraout_s1_03;
                __this_04.m_XMin = (float)__this_18->m_IconHeight;
                __this_04.m_Width = (float)extraout_s2_03;
                __this_04.m_Height = extraout_s3_03;
                UnityEngine.Rect::get_height(__this_04,method_02);
                uVar17 = FloatVectorAbsolute(uVar17,4);
                if (__this_19 == (UISliderProps_UIPropsBoxIcon *)0x0) goto LAB_00097992;
                uVar17 = FloatVectorSub(0x3f8000003f800000,
                                        CONCAT44(extraout_r0_02,(float)uVar17 / extraout_r0_02),2,
                                        0x20);
                UIControl::set_Visible((UIControl *)__this_19,true,(void *)0x0);
                __this_13.m_YMin = (float)extraout_s1_04;
                __this_13.m_XMin = (float)extraout_s0;
                __this_13.m_Width = (float)extraout_s2_04;
                __this_13.m_Height = extraout_s3_04;
                UnityEngine.Rect::get_x(__this_13,method_02);
                uStack_29c = (undefined4)uVar18;
                FixedToFP(CONCAT44(extraout_s1_05,__this_18->m_IconWidth),0,0,0,0x20);
                fStack_2bc = 0.0;
                uVar18 = FixedToFP(CONCAT44(extraout_s3_05,__this_18->m_IconHeight),0,0,0,0x20);
                pUStack_2c0 = (UISliderProps *)uVar18;
                __this_14.m_Width = (float)__this_18->m_IconHeight;
                __this_14.m_XMin = (float)(int)uVar18;
                __this_14.m_YMin = (float)(int)((ulonglong)uVar18 >> 0x20);
                __this_14.m_Height = extraout_s3_05;
                UnityEngine.Rect::_ctor(__this_14,left,top,width,height,&pvStack_288);
                method_03 = (void *)uVar17;
                if ((float)method_03 < 0.3) {
LAB_0009794e:
                  UIControl::set_Visible((UIControl *)__this_19,false,(void *)0x0);
                  fVar10 = extraout_s0_04;
                  uVar11 = extraout_s1_12;
                  uVar12 = extraout_s2_10;
                  fVar13 = extraout_s3_12;
                }
                else {
                  fStack_2bc = (__this_18->m_showRect).m_XMin;
                  fStack_2b8 = (__this_18->m_showRect).m_YMin;
                  fStack_2b4 = (__this_18->m_showRect).m_Width;
                  fStack_2b0 = (__this_18->m_showRect).m_Height;
                  pUStack_2c0 = pUStack_27c;
                  r0.m_YMin = (float)extraout_s1_06;
                  r0.m_XMin = (float)extraout_s0_00;
                  r0.m_Width = (float)extraout_s2_05;
                  r0.m_Height = extraout_s3_06;
                  r1.m_YMin = (float)extraout_s5;
                  r1.m_XMin = (float)extraout_s4;
                  r1.m_Width = (float)extraout_s6;
                  r1.m_Height = extraout_s7;
                  bVar3 = IsRectIntersectsWithRect(pUStack_27c,r0,r1,pvStack_288);
                  if (!bVar3) goto LAB_0009794e;
                  fVar10 = factor;
                  uVar11 = extraout_s1_07;
                  uVar12 = extraout_s2_06;
                  fVar13 = extraout_s3_07;
                  if (0.0 < (float)method_03) {
                    __this_19->m_size = (float)method_03;
                    UISliderProps.UIPropsBoxIcon::SetSize(__this_19,factor,method_03);
                    __this_15.m_YMin = (float)extraout_s1_08;
                    __this_15.m_XMin = (float)extraout_s0_01;
                    __this_15.m_Width = (float)extraout_s2_07;
                    __this_15.m_Height = extraout_s3_08;
                    UnityEngine.Rect::get_x(__this_15,method_02);
                    FixedToFP(CONCAT44(extraout_s1_09,__this_18->m_IconWidth),0,0,0,0x20);
                    fStack_2bc = 0.0;
                    uVar18 = FixedToFP(CONCAT44(extraout_s3_09,__this_18->m_IconHeight),0,0,0,0x20);
                    pUStack_2c0 = (UISliderProps *)uVar18;
                    __this_16.m_Width = (float)__this_18->m_IconHeight;
                    __this_16.m_XMin = (float)(int)uVar18;
                    __this_16.m_YMin = (float)(int)((ulonglong)uVar18 >> 0x20);
                    __this_16.m_Height = extraout_s3_09;
                    pvStack_298 = pvVar14;
                    uStack_294 = uVar5;
                    uStack_290 = uVar8;
                    pUStack_28c = pUVar15;
                    UnityEngine.Rect::_ctor
                              (__this_16,left_00,top_00,width_00,height_00,&pvStack_298);
                    pUStack_2c0 = pUStack_28c;
                    value.m_YMin = (float)extraout_s1_10;
                    value.m_XMin = (float)extraout_s0_02;
                    value.m_Width = (float)extraout_s2_08;
                    value.m_Height = extraout_s3_10;
                    UISliderProps.UIPropsBoxIcon::set_Rect(__this_19,value,pvStack_298);
                    fVar10 = extraout_s0_03;
                    uVar11 = extraout_s1_11;
                    uVar12 = extraout_s2_09;
                    fVar13 = extraout_s3_11;
                  }
                }
                pUStack_2c0 = (UISliderProps *)(__this_18->m_showRect).m_Height;
                clip_rect.m_YMin = (float)uVar11;
                clip_rect.m_XMin = fVar10;
                clip_rect.m_Width = (float)uVar12;
                clip_rect.m_Height = fVar13;
                UISliderProps.UIPropsBoxIcon::SetClip
                          (__this_19,clip_rect,(void *)(__this_18->m_showRect).m_XMin);
                Sort(__this_18,__this_19,method_01);
                iVar9 = iVar9 + 1;
              } while (iVar9 < iVar4);
            }
            return;
          }
        }
      }
    }
  }
LAB_00097992:
  func_0x00e899f0();
  auStack_2e4[0] = (undefined4)unaff_d13;
  uStack_2c4 = 0x97997;
  fStack_2d8 = (float)pUStack_2c0;
  fStack_2f4 = fStack_2bc;
  fStack_2f0 = fStack_2b8;
  fStack_2ec = fStack_2b4;
  fStack_2e8 = fStack_2b0;
  __this_05.m_YMin = (float)extraout_s1_13;
  __this_05.m_XMin = (float)extraout_s0_05;
  __this_05.m_Width = (float)extraout_s2_11;
  __this_05.m_Height = extraout_s3_13;
  pvStack_2d4 = pvVar14;
  uStack_2d0 = uVar5;
  pUStack_2cc = method_02;
  ppppuStack_2c8 = &pppiStack_218;
  fVar10 = UnityEngine.Rect::get_xMin(__this_05,auStack_2e4);
  __this_06.m_YMin = (float)extraout_s1_14;
  __this_06.m_XMin = fVar10;
  __this_06.m_Width = (float)extraout_s2_12;
  __this_06.m_Height = extraout_s3_14;
  fVar10 = extraout_r0_03;
  UnityEngine.Rect::get_xMax(__this_06,&fStack_2f4);
  if (fVar10 < extraout_r0_04) {
    __this_07.m_YMin = extraout_r0_04;
    __this_07.m_XMin = extraout_r0_04;
    __this_07.m_Width = (float)extraout_s2_13;
    __this_07.m_Height = extraout_s3_15;
    fVar10 = UnityEngine.Rect::get_xMax(__this_07,auStack_2e4);
    __this_08.m_YMin = (float)extraout_s1_15;
    __this_08.m_XMin = fVar10;
    __this_08.m_Width = (float)extraout_s2_14;
    __this_08.m_Height = extraout_s3_16;
    fVar10 = extraout_r0_05;
    UnityEngine.Rect::get_xMin(__this_08,&fStack_2f4);
    if (extraout_r0_06 < fVar10) {
      __this_09.m_YMin = extraout_r0_06;
      __this_09.m_XMin = extraout_r0_06;
      __this_09.m_Width = (float)extraout_s2_15;
      __this_09.m_Height = extraout_s3_17;
      fVar10 = UnityEngine.Rect::get_yMin(__this_09,auStack_2e4);
      __this_10.m_YMin = (float)extraout_s1_16;
      __this_10.m_XMin = fVar10;
      __this_10.m_Width = (float)extraout_s2_16;
      __this_10.m_Height = extraout_s3_18;
      fVar10 = extraout_r0_07;
      UnityEngine.Rect::get_yMax(__this_10,&fStack_2f4);
      if (fVar10 < extraout_r0_08) {
        __this_11.m_YMin = extraout_r0_08;
        __this_11.m_XMin = extraout_r0_08;
        __this_11.m_Width = (float)extraout_s2_17;
        __this_11.m_Height = extraout_s3_19;
        fVar10 = UnityEngine.Rect::get_yMax(__this_11,auStack_2e4);
        __this_12.m_YMin = (float)extraout_s1_17;
        __this_12.m_XMin = fVar10;
        __this_12.m_Width = (float)extraout_s2_18;
        __this_12.m_Height = extraout_s3_20;
        UnityEngine.Rect::get_yMin(__this_12,&fStack_2f4);
      }
    }
  }
  return;
}



// bool UISliderProps__GetScrollerState (UISliderProps_o* __this, const MethodInfo* method);
// RVA 0x930bc

/* WARNING: Removing unreachable block (ram,0x00097548) */
/* WARNING: Removing unreachable block (ram,0x00097682) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderProps::GetScrollerState(UISliderProps *__this,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect __this_14;
  UnityEngine_Rect r0;
  UnityEngine_Rect __this_15;
  UnityEngine_Rect __this_16;
  UnityEngine_Rect value;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect r1;
  undefined1 auVar1 [16];
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  UnityEngine_GUILayoutEntry *pUVar6;
  int iVar7;
  UISliderProps *__this_17;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  uint uVar8;
  UISliderProps_UIPropsBoxIcon *__this_18;
  UIScroller *pUVar9;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  uint uVar10;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  float extraout_r0_09;
  float extraout_r0_10;
  undefined *extraout_r1;
  undefined *method_00;
  UnityEngine_GUILayoutEntry *extraout_r2;
  void *method_01;
  UnityEngine_Rect *method_02;
  undefined4 uVar11;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  float value_00;
  float fVar12;
  float value_01;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float factor;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined4 extraout_s0_05;
  float min;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float min_00;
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
  undefined4 uVar13;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  float max;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float max_00;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 uVar14;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float fVar15;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float left;
  undefined4 extraout_s4;
  float left_00;
  float top;
  undefined4 extraout_s5;
  float top_00;
  float width;
  undefined4 extraout_s6;
  float width_00;
  float height;
  float extraout_s7;
  float height_00;
  void *pvVar16;
  UISliderProps *pUVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  void *method_03;
  undefined8 unaff_d13;
  undefined8 uVar20;
  undefined8 uVar21;
  float fStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  float fStack_2d8;
  undefined4 auStack_2d4 [3];
  float fStack_2c8;
  void *pvStack_2c4;
  undefined4 uStack_2c0;
  UnityEngine_Rect *pUStack_2bc;
  int ***pppiStack_2b8;
  undefined4 uStack_2b4;
  UISliderProps *pUStack_2b0;
  float fStack_2ac;
  float fStack_2a8;
  float fStack_2a4;
  float fStack_2a0;
  undefined4 uStack_28c;
  void *pvStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  UISliderProps *pUStack_27c;
  void *pvStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  UISliderProps *pUStack_26c;
  undefined4 uStack_268;
  undefined4 *puStack_264;
  UnityEngine_Rect UStack_260;
  int ***pppiStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 *puStack_1fc;
  undefined4 *puStack_1f8;
  undefined8 uStack_1f4;
  undefined8 uStack_1ec;
  undefined8 uStack_1e4;
  undefined8 uStack_1dc;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined8 uStack_1c4;
  undefined8 uStack_1bc;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  UIPanelX *pUStack_18c;
  undefined4 uStack_188;
  undefined1 auStack_184 [4];
  undefined4 uStack_180;
  undefined *puStack_16c;
  undefined *puStack_168;
  int ***pppiStack_164;
  undefined *puStack_160;
  undefined1 *puStack_15c;
  int **ppiStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [12];
  undefined4 *puStack_e4;
  undefined4 *puStack_e0;
  UnityEngine_GUILayoutEntry *pUStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  UIPanelX *pUStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined *puStack_8c;
  undefined *puStack_88;
  int **ppiStack_84;
  undefined *puStack_80;
  undefined1 *puStack_7c;
  int *piStack_10;
  int iStack_c;
  
  if (__this->m_scroller != (UIScroller *)0x0) {
    return __this->m_scroller->m_Moving;
  }
  pUStack_a8 = (UIPanelX *)func_0x00e899f0();
  cVar2 = cRam0141c770;
  iStack_c = 0x970d1;
  puStack_7c = auStack_f0;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  puStack_88 = &UNK_012583b4;
  puStack_80 = &UNK_0009725d;
  ppiStack_84 = &piStack_10;
  piStack_10 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_a4);
  if (cVar2 == '\0') {
    uStack_a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar5;
    uStack_a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_a0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar5;
    uStack_a0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar5;
    uStack_a0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar5;
    cRam0141c770 = '\x01';
  }
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c8 = 0;
  if (pUStack_a8[1].monitor == (void *)0x0) {
    uStack_a0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_a0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c8,pUStack_a8[1].monitor);
    puStack_e0 = (undefined4 *)PTR_DAT_0127d160;
    puStack_e4 = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_a0 = 5;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c8,(void *)*puStack_e0);
      if (!bVar3) break;
      uStack_a0 = 6;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_c8,(void *)*puStack_e4);
      if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_a0 = 1;
        func_0x00e899f0();
        pUVar6 = extraout_r2;
      }
      uStack_a0 = 2;
      pUStack_dc = pUVar6;
      bVar3 = UIControl::get_Visible((UIControl *)pUVar6,(void *)0x0);
      if (bVar3) {
        uStack_a0 = 3;
        func_0x00e97d5c(&uStack_b8,5,pUStack_dc);
        uStack_a0 = 4;
        (*(code *)*puStack_b4)(uStack_b8);
      }
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_d8 = uStack_c8;
    uStack_d4 = uStack_c4;
    uStack_d0 = uStack_c0;
    uStack_cc = uStack_bc;
    uStack_a0 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar7 != 0) {
      uStack_a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_a0 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
      uStack_a0 = 0xffffffff;
      UIPanelX::Draw(pUStack_a8,(void *)0xffffffff);
      uVar4 = func_0x00e0bfa4(auStack_a4);
      return (bool)uVar4;
    }
  }
  uStack_a0 = unaff_r6;
  func_0x00e899f0();
  uStack_a0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_a0 = 0xffffffff;
  iVar7 = func_0x00e0bfa0();
  cVar2 = cRam0141c774;
  pUStack_18c = (UIPanelX *)(iVar7 << 5);
  uStack_f4 = 0x9733d;
  puStack_15c = (undefined1 *)&uStack_200;
  puStack_16c = PTR____gxx_personality_sj0_0127c070;
  puStack_168 = &UNK_012583cc;
  puStack_160 = &UNK_000975fb;
  pppiStack_164 = &ppiStack_f8;
  ppiStack_f8 = &piStack_10;
  func_0x00e0bfbc(auStack_184);
  method_00 = extraout_r1;
  if (cVar2 == '\0') {
    uStack_180 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar5;
    uStack_180 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_180 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar5;
    uStack_180 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar5;
    uStack_180 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000290);
    method_00 = PTR_DAT_0127d160;
    *(undefined4 *)PTR_DAT_0127d160 = uVar5;
    cRam0141c774 = '\x01';
  }
  uStack_1b4 = 0;
  uStack_1b0 = 0;
  uStack_1ac = 0;
  uStack_1a8 = 0;
  uStack_1c4 = 0;
  uStack_1bc = 0;
  uStack_180 = 0xffffffff;
  UIPanelX::Destory(pUStack_18c,method_00);
  if (pUStack_18c[1].klass == (void *)0x0) {
LAB_00097574:
    uStack_188 = 0;
    if (pUStack_18c[1].monitor == (void *)0x0) {
LAB_000976a4:
      uVar4 = func_0x00e0bfa4(auStack_184);
      return (bool)uVar4;
    }
    uStack_200 = 0;
    uStack_180 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1c4,pUStack_18c[1].monitor);
    puStack_1f8 = (undefined4 *)PTR_DAT_0127d160;
    puStack_1fc = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_180 = 7;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1c4,(void *)*puStack_1f8);
      uVar5 = uStack_200;
      if (!bVar3) break;
      uStack_180 = 8;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_1c4,(void *)*puStack_1fc);
      if (pUVar6 != (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_180 = 5;
        func_0x00e97d5c(&uStack_19c,7);
        uStack_180 = 6;
        (*(code *)*puStack_198)(uStack_19c);
      }
    }
    uVar11 = 0xffffffff;
    uStack_1f4 = uStack_1c4;
    uStack_1ec = uStack_1bc;
    uStack_180 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar7 == 0) goto LAB_000976e6;
    uStack_180 = 0xffffffff;
    func_0x00e97d9c(&uStack_194,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_180 = 0xffffffff;
    (*(code *)*puStack_190)(uStack_194);
    if (pUStack_18c[1].monitor != (void *)0x0) {
      uStack_180 = 0xffffffff;
      func_0x00e97d5c(&uStack_194,0x17);
      uStack_180 = 0xffffffff;
      (*(code *)*puStack_190)(uStack_194);
      goto LAB_000976a4;
    }
LAB_000976c0:
    uStack_180 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_180 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1d4,pUStack_18c[1].klass);
    uStack_1b4 = uStack_1d4;
    uStack_1b0 = uStack_1d0;
    uStack_1ac = uStack_1cc;
    uStack_1a8 = uStack_1c8;
    puStack_1f8 = (undefined4 *)PTR_DAT_0127d160;
    puStack_1fc = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_180 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1b4,(void *)*puStack_1f8);
      if (!bVar3) break;
      uStack_180 = 4;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_1b4,(void *)*puStack_1fc);
      if (pUVar6 != (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_180 = 1;
        func_0x00e97d5c(&uStack_1a4,7);
        uStack_180 = 2;
        (*(code *)*puStack_1a0)(uStack_1a4);
      }
    }
    uVar11 = 0x53;
    uStack_1e4 = CONCAT44(uStack_1b0,uStack_1b4);
    auVar1._8_4_ = uStack_1ac;
    auVar1._0_8_ = uStack_1e4;
    auVar1._12_4_ = uStack_1a8;
    uVar5 = 0xffffffff;
    uStack_1dc = auVar1._8_8_;
    uStack_180 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar7 != 0) {
      uStack_180 = 0xffffffff;
      func_0x00e97d9c(&uStack_194,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_180 = 0xffffffff;
      (*(code *)*puStack_190)(uStack_194);
      if (pUStack_18c[1].klass != (void *)0x0) {
        uStack_180 = 0xffffffff;
        func_0x00e97d5c(&uStack_194,0x17);
        uStack_180 = 0xffffffff;
        (*(code *)*puStack_190)(uStack_194);
        goto LAB_00097574;
      }
      goto LAB_000976c0;
    }
  }
  uStack_180 = uVar5;
  func_0x00e899f0();
  uStack_180 = 0xffffffff;
  func_0x00085808(0);
  uStack_180 = 0xffffffff;
  func_0x00e0bfa0();
LAB_000976e6:
  uStack_180 = uVar11;
  func_0x00e899f0();
  uStack_180 = 0xffffffff;
  __this_17 = (UISliderProps *)func_0x00085808(uVar5);
  uStack_204 = 0x976f9;
  method_02 = (UnityEngine_Rect *)((int)register0x00000054 + -0x240);
  pvVar16 = (void *)0x0;
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar17 = *(UISliderProps **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_278 = (void *)0x0;
  uStack_274 = uVar5;
  uStack_270 = uVar11;
  pUStack_26c = pUVar17;
  pppiStack_208 = &ppiStack_f8;
  if (__this_17->m_drawPropsIcons != (void *)0x0) {
    func_0x00e97d5c(&uStack_268,0x17);
    (*(code *)*puStack_264)(uStack_268);
    if (__this_17->m_scroller != (UIScroller *)0x0) {
      func_0x00e97d5c(&uStack_268,6);
      (*(code *)*puStack_264)(uStack_268);
      if (__this_17->m_scroller != (UIScroller *)0x0) {
        pUStack_2b0 = (UISliderProps *)0x0;
        fVar12 = UnityEngine.Mathf::Clamp
                           ((void *)0x0,value_00,min,max,
                            (void *)__this_17->m_scroller->m_ScrollerPos);
        if (__this_17->m_scroller != (UIScroller *)0x0) {
          method_02 = &__this_17->m_showRect;
          __this_00.m_YMin = (float)extraout_s1;
          __this_00.m_XMin = fVar12;
          __this_00.m_Width = (float)extraout_s2;
          __this_00.m_Height = extraout_s3;
          fVar12 = UnityEngine.Rect::get_x(__this_00,method_02);
          __this_01.m_YMin = (float)extraout_s1_00;
          __this_01.m_XMin = fVar12;
          __this_01.m_Width = (float)extraout_s2_00;
          __this_01.m_Height = extraout_s3_00;
          fVar12 = UnityEngine.Rect::get_width(__this_01,method_02);
          __this_02.m_YMin = (float)extraout_s1_01;
          __this_02.m_XMin = fVar12;
          __this_02.m_Width = (float)extraout_s2_01;
          __this_02.m_Height = extraout_s3_01;
          fVar12 = UnityEngine.Rect::get_y(__this_02,method_02);
          __this_03.m_YMin = (float)extraout_s1_02;
          __this_03.m_XMin = fVar12;
          __this_03.m_Width = (float)extraout_s2_02;
          __this_03.m_Height = extraout_s3_02;
          UnityEngine.Rect::get_height(__this_03,method_02);
          uVar19 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20
                                  );
          if (__this_17->m_propsIcons != (void *)0x0) {
            func_0x00e97d5c(&uStack_268,0x14);
            uVar8 = (*(code *)*puStack_264)(uStack_268);
            uVar10 = uVar8;
            if (0 < (int)uVar8) {
              uVar18 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar19,2);
              iVar7 = 0;
              uVar19 = unaff_d13;
              do {
                if (__this_17->m_propsIcons == (void *)0x0) goto LAB_00097992;
                func_0x00e97d5c(&uStack_268,0x1f);
                __this_18 = (UISliderProps_UIPropsBoxIcon *)
                            (*(code *)*puStack_264)(uStack_268,iVar7);
                pUVar9 = __this_17->m_scroller;
                if (pUVar9 == (UIScroller *)0x0) goto LAB_00097992;
                fVar12 = pUVar9->m_Spacing;
                pUStack_2b0 = (UISliderProps *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,value_01,min_00,max_00,(void *)pUVar9->m_ScrollerPos);
                uVar20 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                uVar21 = FixedToFP(CONCAT44(extraout_s1_03,__this_17->m_IconHeight),0,0,0,0x20);
                uVar19 = FloatVectorMult(uVar20,CONCAT44((int)((ulonglong)uVar19 >> 0x20),fVar12),2,
                                         0x20);
                uVar19 = FloatVectorSub(uVar18,uVar19,2,0x20);
                uVar19 = FloatVectorAdd(uVar19,CONCAT44(extraout_r0_01,extraout_r0_01),2);
                uVar21 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
                uVar20 = FloatVectorSub(uVar19,uVar21,2,0x20);
                uVar19 = FloatVectorAdd(uVar21,uVar20,2);
                uVar19 = FloatVectorSub(uVar18,uVar19,2,0x20);
                __this_04.m_YMin = (float)extraout_s1_03;
                __this_04.m_XMin = (float)__this_17->m_IconHeight;
                __this_04.m_Width = (float)extraout_s2_03;
                __this_04.m_Height = extraout_s3_03;
                UnityEngine.Rect::get_height(__this_04,method_02);
                uVar19 = FloatVectorAbsolute(uVar19,4);
                if (__this_18 == (UISliderProps_UIPropsBoxIcon *)0x0) goto LAB_00097992;
                uVar19 = FloatVectorSub(0x3f8000003f800000,
                                        CONCAT44(extraout_r0_02,(float)uVar19 / extraout_r0_02),2,
                                        0x20);
                UIControl::set_Visible((UIControl *)__this_18,true,(void *)0x0);
                __this_13.m_YMin = (float)extraout_s1_04;
                __this_13.m_XMin = (float)extraout_s0;
                __this_13.m_Width = (float)extraout_s2_04;
                __this_13.m_Height = extraout_s3_04;
                UnityEngine.Rect::get_x(__this_13,method_02);
                uStack_28c = (undefined4)uVar20;
                FixedToFP(CONCAT44(extraout_s1_05,__this_17->m_IconWidth),0,0,0,0x20);
                fStack_2ac = 0.0;
                uVar20 = FixedToFP(CONCAT44(extraout_s3_05,__this_17->m_IconHeight),0,0,0,0x20);
                pUStack_2b0 = (UISliderProps *)uVar20;
                __this_14.m_Width = (float)__this_17->m_IconHeight;
                __this_14.m_XMin = (float)(int)uVar20;
                __this_14.m_YMin = (float)(int)((ulonglong)uVar20 >> 0x20);
                __this_14.m_Height = extraout_s3_05;
                UnityEngine.Rect::_ctor(__this_14,left,top,width,height,&pvStack_278);
                method_03 = (void *)uVar19;
                if ((float)method_03 < 0.3) {
LAB_0009794e:
                  UIControl::set_Visible((UIControl *)__this_18,false,(void *)0x0);
                  fVar12 = extraout_s0_04;
                  uVar13 = extraout_s1_12;
                  uVar14 = extraout_s2_10;
                  fVar15 = extraout_s3_12;
                }
                else {
                  fStack_2ac = (__this_17->m_showRect).m_XMin;
                  fStack_2a8 = (__this_17->m_showRect).m_YMin;
                  fStack_2a4 = (__this_17->m_showRect).m_Width;
                  fStack_2a0 = (__this_17->m_showRect).m_Height;
                  pUStack_2b0 = pUStack_26c;
                  r0.m_YMin = (float)extraout_s1_06;
                  r0.m_XMin = (float)extraout_s0_00;
                  r0.m_Width = (float)extraout_s2_05;
                  r0.m_Height = extraout_s3_06;
                  r1.m_YMin = (float)extraout_s5;
                  r1.m_XMin = (float)extraout_s4;
                  r1.m_Width = (float)extraout_s6;
                  r1.m_Height = extraout_s7;
                  bVar3 = IsRectIntersectsWithRect(pUStack_26c,r0,r1,pvStack_278);
                  if (!bVar3) goto LAB_0009794e;
                  fVar12 = factor;
                  uVar13 = extraout_s1_07;
                  uVar14 = extraout_s2_06;
                  fVar15 = extraout_s3_07;
                  if (0.0 < (float)method_03) {
                    __this_18->m_size = (float)method_03;
                    UISliderProps.UIPropsBoxIcon::SetSize(__this_18,factor,method_03);
                    __this_15.m_YMin = (float)extraout_s1_08;
                    __this_15.m_XMin = (float)extraout_s0_01;
                    __this_15.m_Width = (float)extraout_s2_07;
                    __this_15.m_Height = extraout_s3_08;
                    UnityEngine.Rect::get_x(__this_15,method_02);
                    FixedToFP(CONCAT44(extraout_s1_09,__this_17->m_IconWidth),0,0,0,0x20);
                    fStack_2ac = 0.0;
                    uVar20 = FixedToFP(CONCAT44(extraout_s3_09,__this_17->m_IconHeight),0,0,0,0x20);
                    pUStack_2b0 = (UISliderProps *)uVar20;
                    __this_16.m_Width = (float)__this_17->m_IconHeight;
                    __this_16.m_XMin = (float)(int)uVar20;
                    __this_16.m_YMin = (float)(int)((ulonglong)uVar20 >> 0x20);
                    __this_16.m_Height = extraout_s3_09;
                    pvStack_288 = pvVar16;
                    uStack_284 = uVar5;
                    uStack_280 = uVar11;
                    pUStack_27c = pUVar17;
                    UnityEngine.Rect::_ctor
                              (__this_16,left_00,top_00,width_00,height_00,&pvStack_288);
                    pUStack_2b0 = pUStack_27c;
                    value.m_YMin = (float)extraout_s1_10;
                    value.m_XMin = (float)extraout_s0_02;
                    value.m_Width = (float)extraout_s2_08;
                    value.m_Height = extraout_s3_10;
                    UISliderProps.UIPropsBoxIcon::set_Rect(__this_18,value,pvStack_288);
                    fVar12 = extraout_s0_03;
                    uVar13 = extraout_s1_11;
                    uVar14 = extraout_s2_09;
                    fVar15 = extraout_s3_11;
                  }
                }
                pUStack_2b0 = (UISliderProps *)(__this_17->m_showRect).m_Height;
                clip_rect.m_YMin = (float)uVar13;
                clip_rect.m_XMin = fVar12;
                clip_rect.m_Width = (float)uVar14;
                clip_rect.m_Height = fVar15;
                UISliderProps.UIPropsBoxIcon::SetClip
                          (__this_18,clip_rect,(void *)(__this_17->m_showRect).m_XMin);
                bVar3 = Sort(__this_17,__this_18,method_01);
                uVar10 = (uint)bVar3;
                iVar7 = iVar7 + 1;
              } while (iVar7 < (int)uVar8);
            }
            return SUB41(uVar10,0);
          }
        }
      }
    }
  }
LAB_00097992:
  func_0x00e899f0();
  auStack_2d4[0] = (undefined4)unaff_d13;
  uStack_2b4 = 0x97997;
  fStack_2c8 = (float)pUStack_2b0;
  fStack_2e4 = fStack_2ac;
  fStack_2e0 = fStack_2a8;
  bVar3 = false;
  fStack_2dc = fStack_2a4;
  fStack_2d8 = fStack_2a0;
  __this_05.m_YMin = (float)extraout_s1_13;
  __this_05.m_XMin = (float)extraout_s0_05;
  __this_05.m_Width = (float)extraout_s2_11;
  __this_05.m_Height = extraout_s3_13;
  pvStack_2c4 = pvVar16;
  uStack_2c0 = uVar5;
  pUStack_2bc = method_02;
  pppiStack_2b8 = (int ***)&pppiStack_208;
  fVar12 = UnityEngine.Rect::get_xMin(__this_05,auStack_2d4);
  __this_06.m_YMin = (float)extraout_s1_14;
  __this_06.m_XMin = fVar12;
  __this_06.m_Width = (float)extraout_s2_12;
  __this_06.m_Height = extraout_s3_14;
  fVar12 = extraout_r0_03;
  UnityEngine.Rect::get_xMax(__this_06,&fStack_2e4);
  if (fVar12 < extraout_r0_04) {
    bVar3 = false;
    __this_07.m_YMin = extraout_r0_04;
    __this_07.m_XMin = extraout_r0_04;
    __this_07.m_Width = (float)extraout_s2_13;
    __this_07.m_Height = extraout_s3_15;
    fVar12 = UnityEngine.Rect::get_xMax(__this_07,auStack_2d4);
    __this_08.m_YMin = (float)extraout_s1_15;
    __this_08.m_XMin = fVar12;
    __this_08.m_Width = (float)extraout_s2_14;
    __this_08.m_Height = extraout_s3_16;
    fVar12 = extraout_r0_05;
    UnityEngine.Rect::get_xMin(__this_08,&fStack_2e4);
    if (extraout_r0_06 < fVar12) {
      bVar3 = false;
      __this_09.m_YMin = extraout_r0_06;
      __this_09.m_XMin = extraout_r0_06;
      __this_09.m_Width = (float)extraout_s2_15;
      __this_09.m_Height = extraout_s3_17;
      fVar12 = UnityEngine.Rect::get_yMin(__this_09,auStack_2d4);
      __this_10.m_YMin = (float)extraout_s1_16;
      __this_10.m_XMin = fVar12;
      __this_10.m_Width = (float)extraout_s2_16;
      __this_10.m_Height = extraout_s3_18;
      fVar12 = extraout_r0_07;
      UnityEngine.Rect::get_yMax(__this_10,&fStack_2e4);
      if (fVar12 < extraout_r0_08) {
        __this_11.m_YMin = extraout_r0_08;
        __this_11.m_XMin = extraout_r0_08;
        __this_11.m_Width = (float)extraout_s2_17;
        __this_11.m_Height = extraout_s3_19;
        fVar12 = UnityEngine.Rect::get_yMax(__this_11,auStack_2d4);
        __this_12.m_YMin = (float)extraout_s1_17;
        __this_12.m_XMin = fVar12;
        __this_12.m_Width = (float)extraout_s2_18;
        __this_12.m_Height = extraout_s3_20;
        fVar12 = extraout_r0_09;
        UnityEngine.Rect::get_yMin(__this_12,&fStack_2e4);
        if (extraout_r0_10 < fVar12) {
          bVar3 = true;
        }
      }
    }
  }
  return bVar3;
}



// void UISliderProps__Draw (UISliderProps_o* __this, const MethodInfo* method);
// RVA 0x930d0

/* WARNING: Removing unreachable block (ram,0x00097548) */
/* WARNING: Removing unreachable block (ram,0x00097682) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::Draw(UISliderProps *__this,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect __this_14;
  UnityEngine_Rect r0;
  UnityEngine_Rect __this_15;
  UnityEngine_Rect __this_16;
  UnityEngine_Rect value;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect r1;
  undefined1 auVar1 [16];
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  int iVar6;
  UISliderProps *__this_17;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UISliderProps_UIPropsBoxIcon *__this_18;
  UIScroller *pUVar7;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  undefined *extraout_r1;
  undefined *method_00;
  UnityEngine_GUILayoutEntry *extraout_r2;
  void *method_01;
  UnityEngine_Rect *method_02;
  undefined4 uVar8;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  int iVar9;
  float value_00;
  float fVar10;
  float value_01;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float factor;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined4 extraout_s0_05;
  float min;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float min_00;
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
  undefined4 uVar11;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  float max;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float max_00;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 uVar12;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float fVar13;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float left;
  undefined4 extraout_s4;
  float left_00;
  float top;
  undefined4 extraout_s5;
  float top_00;
  float width;
  undefined4 extraout_s6;
  float width_00;
  float height;
  float extraout_s7;
  float height_00;
  void *pvVar14;
  UISliderProps *pUVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  void *method_03;
  undefined8 unaff_d13;
  undefined8 uVar18;
  undefined8 uVar19;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  float fStack_2c8;
  undefined4 auStack_2c4 [3];
  float fStack_2b8;
  void *pvStack_2b4;
  undefined4 uStack_2b0;
  UnityEngine_Rect *pUStack_2ac;
  undefined1 ***pppuStack_2a8;
  undefined4 uStack_2a4;
  UISliderProps *pUStack_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_294;
  float fStack_290;
  undefined4 uStack_27c;
  void *pvStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  UISliderProps *pUStack_26c;
  void *pvStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  UISliderProps *pUStack_25c;
  undefined4 uStack_258;
  undefined4 *puStack_254;
  UnityEngine_Rect UStack_250;
  undefined1 **ppuStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 *puStack_1e8;
  undefined8 uStack_1e4;
  undefined8 uStack_1dc;
  undefined8 uStack_1d4;
  undefined8 uStack_1cc;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined8 uStack_1b4;
  undefined8 uStack_1ac;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  UIPanelX *pUStack_17c;
  undefined4 uStack_178;
  undefined1 auStack_174 [4];
  undefined4 uStack_170;
  undefined *puStack_15c;
  undefined *puStack_158;
  undefined1 **ppuStack_154;
  undefined *puStack_150;
  undefined1 *puStack_14c;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [12];
  undefined4 *puStack_d4;
  undefined4 *puStack_d0;
  UnityEngine_GUILayoutEntry *pUStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  UISliderProps *pUStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  cVar2 = cRam0141c770;
  puStack_6c = auStack_e0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012583b4;
  puStack_70 = &UNK_0009725d;
  pUStack_98 = __this;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar4;
    cRam0141c770 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  if (pUStack_98->m_drawPropsIcons == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b8,pUStack_98->m_drawPropsIcons);
    puStack_d0 = (undefined4 *)PTR_DAT_0127d160;
    puStack_d4 = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_90 = 5;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,(void *)*puStack_d0);
      if (!bVar3) break;
      uStack_90 = 6;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b8,(void *)*puStack_d4);
      if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        func_0x00e899f0();
        pUVar5 = extraout_r2;
      }
      uStack_90 = 2;
      pUStack_cc = pUVar5;
      bVar3 = UIControl::get_Visible((UIControl *)pUVar5,(void *)0x0);
      if (bVar3) {
        uStack_90 = 3;
        func_0x00e97d5c(&uStack_a8,5,pUStack_cc);
        uStack_90 = 4;
        (*(code *)*puStack_a4)(uStack_a8);
      }
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_90 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar6 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      uStack_90 = 0xffffffff;
      UIPanelX::Draw((UIPanelX *)pUStack_98,(void *)0xffffffff);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  iVar6 = func_0x00e0bfa0();
  cVar2 = cRam0141c774;
  pUStack_17c = (UIPanelX *)(iVar6 << 5);
  uStack_e4 = 0x9733d;
  puStack_14c = (undefined1 *)&uStack_1f0;
  puStack_15c = PTR____gxx_personality_sj0_0127c070;
  puStack_158 = &UNK_012583cc;
  puStack_150 = &UNK_000975fb;
  ppuStack_154 = &puStack_e8;
  puStack_e8 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_174);
  method_00 = extraout_r1;
  if (cVar2 == '\0') {
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar4;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar4;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar4;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000290);
    method_00 = PTR_DAT_0127d160;
    *(undefined4 *)PTR_DAT_0127d160 = uVar4;
    cRam0141c774 = '\x01';
  }
  uStack_1a4 = 0;
  uStack_1a0 = 0;
  uStack_19c = 0;
  uStack_198 = 0;
  uStack_1b4 = 0;
  uStack_1ac = 0;
  uStack_170 = 0xffffffff;
  UIPanelX::Destory(pUStack_17c,method_00);
  if (pUStack_17c[1].klass == (void *)0x0) {
LAB_00097574:
    uStack_178 = 0;
    if (pUStack_17c[1].monitor == (void *)0x0) {
LAB_000976a4:
      func_0x00e0bfa4(auStack_174);
      return;
    }
    uStack_1f0 = 0;
    uStack_170 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1b4,pUStack_17c[1].monitor);
    puStack_1e8 = (undefined4 *)PTR_DAT_0127d160;
    puStack_1ec = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_170 = 7;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1b4,(void *)*puStack_1e8);
      uVar4 = uStack_1f0;
      if (!bVar3) break;
      uStack_170 = 8;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_1b4,(void *)*puStack_1ec);
      if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_170 = 5;
        func_0x00e97d5c(&uStack_18c,7);
        uStack_170 = 6;
        (*(code *)*puStack_188)(uStack_18c);
      }
    }
    uVar8 = 0xffffffff;
    uStack_1e4 = uStack_1b4;
    uStack_1dc = uStack_1ac;
    uStack_170 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar6 == 0) goto LAB_000976e6;
    uStack_170 = 0xffffffff;
    func_0x00e97d9c(&uStack_184,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_170 = 0xffffffff;
    (*(code *)*puStack_180)(uStack_184);
    if (pUStack_17c[1].monitor != (void *)0x0) {
      uStack_170 = 0xffffffff;
      func_0x00e97d5c(&uStack_184,0x17);
      uStack_170 = 0xffffffff;
      (*(code *)*puStack_180)(uStack_184);
      goto LAB_000976a4;
    }
LAB_000976c0:
    uStack_170 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_170 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1c4,pUStack_17c[1].klass);
    uStack_1a4 = uStack_1c4;
    uStack_1a0 = uStack_1c0;
    uStack_19c = uStack_1bc;
    uStack_198 = uStack_1b8;
    puStack_1e8 = (undefined4 *)PTR_DAT_0127d160;
    puStack_1ec = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_170 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1a4,(void *)*puStack_1e8);
      if (!bVar3) break;
      uStack_170 = 4;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_1a4,(void *)*puStack_1ec);
      if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_170 = 1;
        func_0x00e97d5c(&uStack_194,7);
        uStack_170 = 2;
        (*(code *)*puStack_190)(uStack_194);
      }
    }
    uVar8 = 0x53;
    uStack_1d4 = CONCAT44(uStack_1a0,uStack_1a4);
    auVar1._8_4_ = uStack_19c;
    auVar1._0_8_ = uStack_1d4;
    auVar1._12_4_ = uStack_198;
    uVar4 = 0xffffffff;
    uStack_1cc = auVar1._8_8_;
    uStack_170 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar6 != 0) {
      uStack_170 = 0xffffffff;
      func_0x00e97d9c(&uStack_184,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_170 = 0xffffffff;
      (*(code *)*puStack_180)(uStack_184);
      if (pUStack_17c[1].klass != (void *)0x0) {
        uStack_170 = 0xffffffff;
        func_0x00e97d5c(&uStack_184,0x17);
        uStack_170 = 0xffffffff;
        (*(code *)*puStack_180)(uStack_184);
        goto LAB_00097574;
      }
      goto LAB_000976c0;
    }
  }
  uStack_170 = uVar4;
  func_0x00e899f0();
  uStack_170 = 0xffffffff;
  func_0x00085808(0);
  uStack_170 = 0xffffffff;
  func_0x00e0bfa0();
LAB_000976e6:
  uStack_170 = uVar8;
  func_0x00e899f0();
  uStack_170 = 0xffffffff;
  __this_17 = (UISliderProps *)func_0x00085808(uVar4);
  uStack_1f4 = 0x976f9;
  method_02 = (UnityEngine_Rect *)((int)register0x00000054 + -0x230);
  pvVar14 = (void *)0x0;
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar15 = *(UISliderProps **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_268 = (void *)0x0;
  uStack_264 = uVar4;
  uStack_260 = uVar8;
  pUStack_25c = pUVar15;
  ppuStack_1f8 = &puStack_e8;
  if (__this_17->m_drawPropsIcons != (void *)0x0) {
    func_0x00e97d5c(&uStack_258,0x17);
    (*(code *)*puStack_254)(uStack_258);
    if (__this_17->m_scroller != (UIScroller *)0x0) {
      func_0x00e97d5c(&uStack_258,6);
      (*(code *)*puStack_254)(uStack_258);
      if (__this_17->m_scroller != (UIScroller *)0x0) {
        pUStack_2a0 = (UISliderProps *)0x0;
        fVar10 = UnityEngine.Mathf::Clamp
                           ((void *)0x0,value_00,min,max,
                            (void *)__this_17->m_scroller->m_ScrollerPos);
        if (__this_17->m_scroller != (UIScroller *)0x0) {
          method_02 = &__this_17->m_showRect;
          __this_00.m_YMin = (float)extraout_s1;
          __this_00.m_XMin = fVar10;
          __this_00.m_Width = (float)extraout_s2;
          __this_00.m_Height = extraout_s3;
          fVar10 = UnityEngine.Rect::get_x(__this_00,method_02);
          __this_01.m_YMin = (float)extraout_s1_00;
          __this_01.m_XMin = fVar10;
          __this_01.m_Width = (float)extraout_s2_00;
          __this_01.m_Height = extraout_s3_00;
          fVar10 = UnityEngine.Rect::get_width(__this_01,method_02);
          __this_02.m_YMin = (float)extraout_s1_01;
          __this_02.m_XMin = fVar10;
          __this_02.m_Width = (float)extraout_s2_01;
          __this_02.m_Height = extraout_s3_01;
          fVar10 = UnityEngine.Rect::get_y(__this_02,method_02);
          __this_03.m_YMin = (float)extraout_s1_02;
          __this_03.m_XMin = fVar10;
          __this_03.m_Width = (float)extraout_s2_02;
          __this_03.m_Height = extraout_s3_02;
          UnityEngine.Rect::get_height(__this_03,method_02);
          uVar17 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20
                                  );
          if (__this_17->m_propsIcons != (void *)0x0) {
            func_0x00e97d5c(&uStack_258,0x14);
            iVar6 = (*(code *)*puStack_254)(uStack_258);
            if (0 < iVar6) {
              uVar16 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar17,2);
              iVar9 = 0;
              uVar17 = unaff_d13;
              do {
                if (__this_17->m_propsIcons == (void *)0x0) goto LAB_00097992;
                func_0x00e97d5c(&uStack_258,0x1f);
                __this_18 = (UISliderProps_UIPropsBoxIcon *)
                            (*(code *)*puStack_254)(uStack_258,iVar9);
                pUVar7 = __this_17->m_scroller;
                if (pUVar7 == (UIScroller *)0x0) goto LAB_00097992;
                fVar10 = pUVar7->m_Spacing;
                pUStack_2a0 = (UISliderProps *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,value_01,min_00,max_00,(void *)pUVar7->m_ScrollerPos);
                uVar18 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                uVar19 = FixedToFP(CONCAT44(extraout_s1_03,__this_17->m_IconHeight),0,0,0,0x20);
                uVar17 = FloatVectorMult(uVar18,CONCAT44((int)((ulonglong)uVar17 >> 0x20),fVar10),2,
                                         0x20);
                uVar17 = FloatVectorSub(uVar16,uVar17,2,0x20);
                uVar17 = FloatVectorAdd(uVar17,CONCAT44(extraout_r0_01,extraout_r0_01),2);
                uVar19 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
                uVar18 = FloatVectorSub(uVar17,uVar19,2,0x20);
                uVar17 = FloatVectorAdd(uVar19,uVar18,2);
                uVar17 = FloatVectorSub(uVar16,uVar17,2,0x20);
                __this_04.m_YMin = (float)extraout_s1_03;
                __this_04.m_XMin = (float)__this_17->m_IconHeight;
                __this_04.m_Width = (float)extraout_s2_03;
                __this_04.m_Height = extraout_s3_03;
                UnityEngine.Rect::get_height(__this_04,method_02);
                uVar17 = FloatVectorAbsolute(uVar17,4);
                if (__this_18 == (UISliderProps_UIPropsBoxIcon *)0x0) goto LAB_00097992;
                uVar17 = FloatVectorSub(0x3f8000003f800000,
                                        CONCAT44(extraout_r0_02,(float)uVar17 / extraout_r0_02),2,
                                        0x20);
                UIControl::set_Visible((UIControl *)__this_18,true,(void *)0x0);
                __this_13.m_YMin = (float)extraout_s1_04;
                __this_13.m_XMin = (float)extraout_s0;
                __this_13.m_Width = (float)extraout_s2_04;
                __this_13.m_Height = extraout_s3_04;
                UnityEngine.Rect::get_x(__this_13,method_02);
                uStack_27c = (undefined4)uVar18;
                FixedToFP(CONCAT44(extraout_s1_05,__this_17->m_IconWidth),0,0,0,0x20);
                fStack_29c = 0.0;
                uVar18 = FixedToFP(CONCAT44(extraout_s3_05,__this_17->m_IconHeight),0,0,0,0x20);
                pUStack_2a0 = (UISliderProps *)uVar18;
                __this_14.m_Width = (float)__this_17->m_IconHeight;
                __this_14.m_XMin = (float)(int)uVar18;
                __this_14.m_YMin = (float)(int)((ulonglong)uVar18 >> 0x20);
                __this_14.m_Height = extraout_s3_05;
                UnityEngine.Rect::_ctor(__this_14,left,top,width,height,&pvStack_268);
                method_03 = (void *)uVar17;
                if ((float)method_03 < 0.3) {
LAB_0009794e:
                  UIControl::set_Visible((UIControl *)__this_18,false,(void *)0x0);
                  fVar10 = extraout_s0_04;
                  uVar11 = extraout_s1_12;
                  uVar12 = extraout_s2_10;
                  fVar13 = extraout_s3_12;
                }
                else {
                  fStack_29c = (__this_17->m_showRect).m_XMin;
                  fStack_298 = (__this_17->m_showRect).m_YMin;
                  fStack_294 = (__this_17->m_showRect).m_Width;
                  fStack_290 = (__this_17->m_showRect).m_Height;
                  pUStack_2a0 = pUStack_25c;
                  r0.m_YMin = (float)extraout_s1_06;
                  r0.m_XMin = (float)extraout_s0_00;
                  r0.m_Width = (float)extraout_s2_05;
                  r0.m_Height = extraout_s3_06;
                  r1.m_YMin = (float)extraout_s5;
                  r1.m_XMin = (float)extraout_s4;
                  r1.m_Width = (float)extraout_s6;
                  r1.m_Height = extraout_s7;
                  bVar3 = IsRectIntersectsWithRect(pUStack_25c,r0,r1,pvStack_268);
                  if (!bVar3) goto LAB_0009794e;
                  fVar10 = factor;
                  uVar11 = extraout_s1_07;
                  uVar12 = extraout_s2_06;
                  fVar13 = extraout_s3_07;
                  if (0.0 < (float)method_03) {
                    __this_18->m_size = (float)method_03;
                    UISliderProps.UIPropsBoxIcon::SetSize(__this_18,factor,method_03);
                    __this_15.m_YMin = (float)extraout_s1_08;
                    __this_15.m_XMin = (float)extraout_s0_01;
                    __this_15.m_Width = (float)extraout_s2_07;
                    __this_15.m_Height = extraout_s3_08;
                    UnityEngine.Rect::get_x(__this_15,method_02);
                    FixedToFP(CONCAT44(extraout_s1_09,__this_17->m_IconWidth),0,0,0,0x20);
                    fStack_29c = 0.0;
                    uVar18 = FixedToFP(CONCAT44(extraout_s3_09,__this_17->m_IconHeight),0,0,0,0x20);
                    pUStack_2a0 = (UISliderProps *)uVar18;
                    __this_16.m_Width = (float)__this_17->m_IconHeight;
                    __this_16.m_XMin = (float)(int)uVar18;
                    __this_16.m_YMin = (float)(int)((ulonglong)uVar18 >> 0x20);
                    __this_16.m_Height = extraout_s3_09;
                    pvStack_278 = pvVar14;
                    uStack_274 = uVar4;
                    uStack_270 = uVar8;
                    pUStack_26c = pUVar15;
                    UnityEngine.Rect::_ctor
                              (__this_16,left_00,top_00,width_00,height_00,&pvStack_278);
                    pUStack_2a0 = pUStack_26c;
                    value.m_YMin = (float)extraout_s1_10;
                    value.m_XMin = (float)extraout_s0_02;
                    value.m_Width = (float)extraout_s2_08;
                    value.m_Height = extraout_s3_10;
                    UISliderProps.UIPropsBoxIcon::set_Rect(__this_18,value,pvStack_278);
                    fVar10 = extraout_s0_03;
                    uVar11 = extraout_s1_11;
                    uVar12 = extraout_s2_09;
                    fVar13 = extraout_s3_11;
                  }
                }
                pUStack_2a0 = (UISliderProps *)(__this_17->m_showRect).m_Height;
                clip_rect.m_YMin = (float)uVar11;
                clip_rect.m_XMin = fVar10;
                clip_rect.m_Width = (float)uVar12;
                clip_rect.m_Height = fVar13;
                UISliderProps.UIPropsBoxIcon::SetClip
                          (__this_18,clip_rect,(void *)(__this_17->m_showRect).m_XMin);
                Sort(__this_17,__this_18,method_01);
                iVar9 = iVar9 + 1;
              } while (iVar9 < iVar6);
            }
            return;
          }
        }
      }
    }
  }
LAB_00097992:
  func_0x00e899f0();
  auStack_2c4[0] = (undefined4)unaff_d13;
  uStack_2a4 = 0x97997;
  fStack_2b8 = (float)pUStack_2a0;
  fStack_2d4 = fStack_29c;
  fStack_2d0 = fStack_298;
  fStack_2cc = fStack_294;
  fStack_2c8 = fStack_290;
  __this_05.m_YMin = (float)extraout_s1_13;
  __this_05.m_XMin = (float)extraout_s0_05;
  __this_05.m_Width = (float)extraout_s2_11;
  __this_05.m_Height = extraout_s3_13;
  pvStack_2b4 = pvVar14;
  uStack_2b0 = uVar4;
  pUStack_2ac = method_02;
  pppuStack_2a8 = &ppuStack_1f8;
  fVar10 = UnityEngine.Rect::get_xMin(__this_05,auStack_2c4);
  __this_06.m_YMin = (float)extraout_s1_14;
  __this_06.m_XMin = fVar10;
  __this_06.m_Width = (float)extraout_s2_12;
  __this_06.m_Height = extraout_s3_14;
  fVar10 = extraout_r0_03;
  UnityEngine.Rect::get_xMax(__this_06,&fStack_2d4);
  if (fVar10 < extraout_r0_04) {
    __this_07.m_YMin = extraout_r0_04;
    __this_07.m_XMin = extraout_r0_04;
    __this_07.m_Width = (float)extraout_s2_13;
    __this_07.m_Height = extraout_s3_15;
    fVar10 = UnityEngine.Rect::get_xMax(__this_07,auStack_2c4);
    __this_08.m_YMin = (float)extraout_s1_15;
    __this_08.m_XMin = fVar10;
    __this_08.m_Width = (float)extraout_s2_14;
    __this_08.m_Height = extraout_s3_16;
    fVar10 = extraout_r0_05;
    UnityEngine.Rect::get_xMin(__this_08,&fStack_2d4);
    if (extraout_r0_06 < fVar10) {
      __this_09.m_YMin = extraout_r0_06;
      __this_09.m_XMin = extraout_r0_06;
      __this_09.m_Width = (float)extraout_s2_15;
      __this_09.m_Height = extraout_s3_17;
      fVar10 = UnityEngine.Rect::get_yMin(__this_09,auStack_2c4);
      __this_10.m_YMin = (float)extraout_s1_16;
      __this_10.m_XMin = fVar10;
      __this_10.m_Width = (float)extraout_s2_16;
      __this_10.m_Height = extraout_s3_18;
      fVar10 = extraout_r0_07;
      UnityEngine.Rect::get_yMax(__this_10,&fStack_2d4);
      if (fVar10 < extraout_r0_08) {
        __this_11.m_YMin = extraout_r0_08;
        __this_11.m_XMin = extraout_r0_08;
        __this_11.m_Width = (float)extraout_s2_17;
        __this_11.m_Height = extraout_s3_19;
        fVar10 = UnityEngine.Rect::get_yMax(__this_11,auStack_2c4);
        __this_12.m_YMin = (float)extraout_s1_17;
        __this_12.m_XMin = fVar10;
        __this_12.m_Width = (float)extraout_s2_18;
        __this_12.m_Height = extraout_s3_20;
        UnityEngine.Rect::get_yMin(__this_12,&fStack_2d4);
      }
    }
  }
  return;
}



// void UISliderProps__Destory (UISliderProps_o* __this, const MethodInfo* method);
// RVA 0x93344

/* WARNING: Removing unreachable block (ram,0x00097548) */
/* WARNING: Removing unreachable block (ram,0x00097682) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::Destory(UISliderProps *__this,void *method)

{
  undefined1 *puVar1;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect __this_14;
  UnityEngine_Rect r0;
  UnityEngine_Rect __this_15;
  UnityEngine_Rect __this_16;
  UnityEngine_Rect value;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect r1;
  undefined1 auVar2 [16];
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_GUILayoutEntry *pUVar6;
  int iVar7;
  UISliderProps *__this_17;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UISliderProps_UIPropsBoxIcon *__this_18;
  UIScroller *pUVar8;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  undefined *extraout_r1;
  undefined *method_00;
  void *method_01;
  UnityEngine_Rect *method_02;
  int iVar9;
  float value_00;
  float fVar10;
  float value_01;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float factor;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined4 extraout_s0_05;
  float min;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float min_00;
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
  undefined4 uVar11;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  float max;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float max_00;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 uVar12;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float fVar13;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float left;
  undefined4 extraout_s4;
  float left_00;
  float top;
  undefined4 extraout_s5;
  float top_00;
  float width;
  undefined4 extraout_s6;
  float width_00;
  float height;
  float extraout_s7;
  float height_00;
  void *pvVar14;
  undefined4 uVar15;
  UISliderProps *pUVar16;
  undefined8 uVar17;
  void *method_03;
  undefined8 unaff_d13;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  undefined1 auStack_1e4 [12];
  float fStack_1d8;
  void *pvStack_1d4;
  undefined4 uStack_1d0;
  UnityEngine_Rect *pUStack_1cc;
  undefined1 **ppuStack_1c8;
  undefined4 uStack_1c4;
  UISliderProps *pUStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  undefined4 uStack_19c;
  void *pvStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  UISliderProps *pUStack_18c;
  void *pvStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  UISliderProps *pUStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  UnityEngine_Rect UStack_170;
  undefined1 *puStack_118;
  undefined4 uStack_114;
  int iStack_110;
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
  undefined8 uStack_104;
  undefined8 uStack_fc;
  undefined8 uStack_f4;
  undefined8 uStack_ec;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined8 uStack_d4;
  undefined8 uStack_cc;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  UISliderProps *pUStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [24];
  
  cVar3 = cRam0141c774;
  puVar1 = auStack_68 + 0x60;
  piStack_6c = &iStack_110;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012583cc;
  puStack_70 = &UNK_000975fb;
  pUStack_9c = __this;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  method_00 = extraout_r1;
  if (cVar3 == '\0') {
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar5;
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar5;
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar5;
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000290);
    method_00 = PTR_DAT_0127d160;
    *(undefined4 *)PTR_DAT_0127d160 = uVar5;
    cRam0141c774 = '\x01';
  }
  uStack_c4 = 0;
  uStack_c0 = 0;
  uStack_bc = 0;
  uStack_b8 = 0;
  uStack_d4 = 0;
  uStack_cc = 0;
  iStack_90 = 0xffffffff;
  UIPanelX::Destory((UIPanelX *)pUStack_9c,method_00);
  if (pUStack_9c->m_propsIcons == (void *)0x0) {
LAB_00097574:
    uStack_98 = 0;
    if (pUStack_9c->m_drawPropsIcons == (void *)0x0) {
LAB_000976a4:
      func_0x00e0bfa4(auStack_94);
      return;
    }
    iStack_110 = 0;
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d4,pUStack_9c->m_drawPropsIcons);
    puStack_108 = (undefined4 *)PTR_DAT_0127d160;
    puStack_10c = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      iStack_90 = 7;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d4,(void *)*puStack_108);
      iVar9 = iStack_110;
      if (!bVar4) break;
      iStack_90 = 8;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_d4,(void *)*puStack_10c);
      if (pUVar6 != (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_90 = 5;
        func_0x00e97d5c(&uStack_ac,7);
        iStack_90 = 6;
        (*(code *)*puStack_a8)(uStack_ac);
      }
    }
    uVar5 = 0xffffffff;
    uStack_104 = uStack_d4;
    uStack_fc = uStack_cc;
    iStack_90 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar7 == 0) goto LAB_000976e6;
    iStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
    iStack_90 = 0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4);
    if (pUStack_9c->m_drawPropsIcons != (void *)0x0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x17);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      goto LAB_000976a4;
    }
LAB_000976c0:
    iStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_e4,pUStack_9c->m_propsIcons);
    uStack_c4 = uStack_e4;
    uStack_c0 = uStack_e0;
    uStack_bc = uStack_dc;
    uStack_b8 = uStack_d8;
    puStack_108 = (undefined4 *)PTR_DAT_0127d160;
    puStack_10c = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      iStack_90 = 3;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c4,(void *)*puStack_108);
      if (!bVar4) break;
      iStack_90 = 4;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_c4,(void *)*puStack_10c);
      if (pUVar6 != (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_90 = 1;
        func_0x00e97d5c(&uStack_b4,7);
        iStack_90 = 2;
        (*(code *)*puStack_b0)(uStack_b4);
      }
    }
    uVar5 = 0x53;
    uStack_f4 = CONCAT44(uStack_c0,uStack_c4);
    auVar2._8_4_ = uStack_bc;
    auVar2._0_8_ = uStack_f4;
    auVar2._12_4_ = uStack_b8;
    iVar9 = -1;
    uStack_ec = auVar2._8_8_;
    iStack_90 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar7 != 0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      if (pUStack_9c->m_propsIcons != (void *)0x0) {
        iStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a4,0x17);
        iStack_90 = 0xffffffff;
        (*(code *)*puStack_a0)(uStack_a4);
        goto LAB_00097574;
      }
      goto LAB_000976c0;
    }
  }
  iStack_90 = iVar9;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  func_0x00085808(0);
  iStack_90 = 0xffffffff;
  func_0x00e0bfa0();
LAB_000976e6:
  iStack_90 = uVar5;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  __this_17 = (UISliderProps *)func_0x00085808(iVar9);
  uStack_114 = 0x976f9;
  method_02 = (UnityEngine_Rect *)((int)register0x00000054 + -0x150);
  pvVar14 = (void *)0x0;
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar16 = *(UISliderProps **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_188 = (void *)0x0;
  uStack_184 = uVar5;
  uStack_180 = uVar15;
  pUStack_17c = pUVar16;
  puStack_118 = puVar1;
  if (__this_17->m_drawPropsIcons != (void *)0x0) {
    func_0x00e97d5c(&uStack_178,0x17);
    (*(code *)*puStack_174)(uStack_178);
    if (__this_17->m_scroller != (UIScroller *)0x0) {
      func_0x00e97d5c(&uStack_178,6);
      (*(code *)*puStack_174)(uStack_178);
      if (__this_17->m_scroller != (UIScroller *)0x0) {
        pUStack_1c0 = (UISliderProps *)0x0;
        fVar10 = UnityEngine.Mathf::Clamp
                           ((void *)0x0,value_00,min,max,
                            (void *)__this_17->m_scroller->m_ScrollerPos);
        if (__this_17->m_scroller != (UIScroller *)0x0) {
          method_02 = &__this_17->m_showRect;
          __this_00.m_YMin = (float)extraout_s1;
          __this_00.m_XMin = fVar10;
          __this_00.m_Width = (float)extraout_s2;
          __this_00.m_Height = extraout_s3;
          fVar10 = UnityEngine.Rect::get_x(__this_00,method_02);
          __this_01.m_YMin = (float)extraout_s1_00;
          __this_01.m_XMin = fVar10;
          __this_01.m_Width = (float)extraout_s2_00;
          __this_01.m_Height = extraout_s3_00;
          fVar10 = UnityEngine.Rect::get_width(__this_01,method_02);
          __this_02.m_YMin = (float)extraout_s1_01;
          __this_02.m_XMin = fVar10;
          __this_02.m_Width = (float)extraout_s2_01;
          __this_02.m_Height = extraout_s3_01;
          fVar10 = UnityEngine.Rect::get_y(__this_02,method_02);
          __this_03.m_YMin = (float)extraout_s1_02;
          __this_03.m_XMin = fVar10;
          __this_03.m_Width = (float)extraout_s2_02;
          __this_03.m_Height = extraout_s3_02;
          UnityEngine.Rect::get_height(__this_03,method_02);
          uVar17 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20
                                  );
          if (__this_17->m_propsIcons != (void *)0x0) {
            func_0x00e97d5c(&uStack_178,0x14);
            iVar9 = (*(code *)*puStack_174)(uStack_178);
            if (0 < iVar9) {
              uVar17 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar17,2);
              iVar7 = 0;
              do {
                if (__this_17->m_propsIcons == (void *)0x0) goto LAB_00097992;
                func_0x00e97d5c(&uStack_178,0x1f);
                __this_18 = (UISliderProps_UIPropsBoxIcon *)
                            (*(code *)*puStack_174)(uStack_178,iVar7);
                pUVar8 = __this_17->m_scroller;
                if (pUVar8 == (UIScroller *)0x0) goto LAB_00097992;
                fVar10 = pUVar8->m_Spacing;
                pUStack_1c0 = (UISliderProps *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,value_01,min_00,max_00,(void *)pUVar8->m_ScrollerPos);
                uVar18 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                uVar20 = FixedToFP(CONCAT44(extraout_s1_03,__this_17->m_IconHeight),0,0,0,0x20);
                uVar18 = FloatVectorMult(uVar18,CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),fVar10)
                                         ,2,0x20);
                uVar18 = FloatVectorSub(uVar17,uVar18,2,0x20);
                uVar18 = FloatVectorAdd(uVar18,CONCAT44(extraout_r0_01,extraout_r0_01),2);
                uVar19 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
                uVar20 = FloatVectorSub(uVar18,uVar19,2,0x20);
                uVar18 = FloatVectorAdd(uVar19,uVar20,2);
                uVar18 = FloatVectorSub(uVar17,uVar18,2,0x20);
                __this_04.m_YMin = (float)extraout_s1_03;
                __this_04.m_XMin = (float)__this_17->m_IconHeight;
                __this_04.m_Width = (float)extraout_s2_03;
                __this_04.m_Height = extraout_s3_03;
                UnityEngine.Rect::get_height(__this_04,method_02);
                uVar18 = FloatVectorAbsolute(uVar18,4);
                if (__this_18 == (UISliderProps_UIPropsBoxIcon *)0x0) goto LAB_00097992;
                unaff_d13 = FloatVectorSub(0x3f8000003f800000,
                                           CONCAT44(extraout_r0_02,(float)uVar18 / extraout_r0_02),2
                                           ,0x20);
                UIControl::set_Visible((UIControl *)__this_18,true,(void *)0x0);
                __this_13.m_YMin = (float)extraout_s1_04;
                __this_13.m_XMin = (float)extraout_s0;
                __this_13.m_Width = (float)extraout_s2_04;
                __this_13.m_Height = extraout_s3_04;
                UnityEngine.Rect::get_x(__this_13,method_02);
                uStack_19c = (undefined4)uVar20;
                FixedToFP(CONCAT44(extraout_s1_05,__this_17->m_IconWidth),0,0,0,0x20);
                fStack_1bc = 0.0;
                uVar18 = FixedToFP(CONCAT44(extraout_s3_05,__this_17->m_IconHeight),0,0,0,0x20);
                pUStack_1c0 = (UISliderProps *)uVar18;
                __this_14.m_Width = (float)__this_17->m_IconHeight;
                __this_14.m_XMin = (float)(int)uVar18;
                __this_14.m_YMin = (float)(int)((ulonglong)uVar18 >> 0x20);
                __this_14.m_Height = extraout_s3_05;
                UnityEngine.Rect::_ctor(__this_14,left,top,width,height,&pvStack_188);
                method_03 = (void *)unaff_d13;
                if ((float)method_03 < 0.3) {
LAB_0009794e:
                  UIControl::set_Visible((UIControl *)__this_18,false,(void *)0x0);
                  fVar10 = extraout_s0_04;
                  uVar11 = extraout_s1_12;
                  uVar12 = extraout_s2_10;
                  fVar13 = extraout_s3_12;
                }
                else {
                  fStack_1bc = (__this_17->m_showRect).m_XMin;
                  fStack_1b8 = (__this_17->m_showRect).m_YMin;
                  fStack_1b4 = (__this_17->m_showRect).m_Width;
                  fStack_1b0 = (__this_17->m_showRect).m_Height;
                  pUStack_1c0 = pUStack_17c;
                  r0.m_YMin = (float)extraout_s1_06;
                  r0.m_XMin = (float)extraout_s0_00;
                  r0.m_Width = (float)extraout_s2_05;
                  r0.m_Height = extraout_s3_06;
                  r1.m_YMin = (float)extraout_s5;
                  r1.m_XMin = (float)extraout_s4;
                  r1.m_Width = (float)extraout_s6;
                  r1.m_Height = extraout_s7;
                  bVar4 = IsRectIntersectsWithRect(pUStack_17c,r0,r1,pvStack_188);
                  if (!bVar4) goto LAB_0009794e;
                  fVar10 = factor;
                  uVar11 = extraout_s1_07;
                  uVar12 = extraout_s2_06;
                  fVar13 = extraout_s3_07;
                  if (0.0 < (float)method_03) {
                    __this_18->m_size = (float)method_03;
                    UISliderProps.UIPropsBoxIcon::SetSize(__this_18,factor,method_03);
                    __this_15.m_YMin = (float)extraout_s1_08;
                    __this_15.m_XMin = (float)extraout_s0_01;
                    __this_15.m_Width = (float)extraout_s2_07;
                    __this_15.m_Height = extraout_s3_08;
                    UnityEngine.Rect::get_x(__this_15,method_02);
                    FixedToFP(CONCAT44(extraout_s1_09,__this_17->m_IconWidth),0,0,0,0x20);
                    fStack_1bc = 0.0;
                    uVar18 = FixedToFP(CONCAT44(extraout_s3_09,__this_17->m_IconHeight),0,0,0,0x20);
                    pUStack_1c0 = (UISliderProps *)uVar18;
                    __this_16.m_Width = (float)__this_17->m_IconHeight;
                    __this_16.m_XMin = (float)(int)uVar18;
                    __this_16.m_YMin = (float)(int)((ulonglong)uVar18 >> 0x20);
                    __this_16.m_Height = extraout_s3_09;
                    pvStack_198 = pvVar14;
                    uStack_194 = uVar5;
                    uStack_190 = uVar15;
                    pUStack_18c = pUVar16;
                    UnityEngine.Rect::_ctor
                              (__this_16,left_00,top_00,width_00,height_00,&pvStack_198);
                    pUStack_1c0 = pUStack_18c;
                    value.m_YMin = (float)extraout_s1_10;
                    value.m_XMin = (float)extraout_s0_02;
                    value.m_Width = (float)extraout_s2_08;
                    value.m_Height = extraout_s3_10;
                    UISliderProps.UIPropsBoxIcon::set_Rect(__this_18,value,pvStack_198);
                    fVar10 = extraout_s0_03;
                    uVar11 = extraout_s1_11;
                    uVar12 = extraout_s2_09;
                    fVar13 = extraout_s3_11;
                  }
                }
                pUStack_1c0 = (UISliderProps *)(__this_17->m_showRect).m_Height;
                clip_rect.m_YMin = (float)uVar11;
                clip_rect.m_XMin = fVar10;
                clip_rect.m_Width = (float)uVar12;
                clip_rect.m_Height = fVar13;
                UISliderProps.UIPropsBoxIcon::SetClip
                          (__this_18,clip_rect,(void *)(__this_17->m_showRect).m_XMin);
                Sort(__this_17,__this_18,method_01);
                iVar7 = iVar7 + 1;
              } while (iVar7 < iVar9);
            }
            return;
          }
        }
      }
    }
  }
LAB_00097992:
  func_0x00e899f0();
  uStack_1c4 = 0x97997;
  fStack_1d8 = (float)pUStack_1c0;
  fStack_1f4 = fStack_1bc;
  fStack_1f0 = fStack_1b8;
  fStack_1ec = fStack_1b4;
  fStack_1e8 = fStack_1b0;
  __this_05.m_YMin = (float)extraout_s1_13;
  __this_05.m_XMin = (float)extraout_s0_05;
  __this_05.m_Width = (float)extraout_s2_11;
  __this_05.m_Height = extraout_s3_13;
  pvStack_1d4 = pvVar14;
  uStack_1d0 = uVar5;
  pUStack_1cc = method_02;
  ppuStack_1c8 = &puStack_118;
  fVar10 = UnityEngine.Rect::get_xMin(__this_05,auStack_1e4);
  __this_06.m_YMin = (float)extraout_s1_14;
  __this_06.m_XMin = fVar10;
  __this_06.m_Width = (float)extraout_s2_12;
  __this_06.m_Height = extraout_s3_14;
  fVar10 = extraout_r0_03;
  UnityEngine.Rect::get_xMax(__this_06,&fStack_1f4);
  if (fVar10 < extraout_r0_04) {
    __this_07.m_YMin = extraout_r0_04;
    __this_07.m_XMin = extraout_r0_04;
    __this_07.m_Width = (float)extraout_s2_13;
    __this_07.m_Height = extraout_s3_15;
    fVar10 = UnityEngine.Rect::get_xMax(__this_07,auStack_1e4);
    __this_08.m_YMin = (float)extraout_s1_15;
    __this_08.m_XMin = fVar10;
    __this_08.m_Width = (float)extraout_s2_14;
    __this_08.m_Height = extraout_s3_16;
    fVar10 = extraout_r0_05;
    UnityEngine.Rect::get_xMin(__this_08,&fStack_1f4);
    if (extraout_r0_06 < fVar10) {
      __this_09.m_YMin = extraout_r0_06;
      __this_09.m_XMin = extraout_r0_06;
      __this_09.m_Width = (float)extraout_s2_15;
      __this_09.m_Height = extraout_s3_17;
      fVar10 = UnityEngine.Rect::get_yMin(__this_09,auStack_1e4);
      __this_10.m_YMin = (float)extraout_s1_16;
      __this_10.m_XMin = fVar10;
      __this_10.m_Width = (float)extraout_s2_16;
      __this_10.m_Height = extraout_s3_18;
      fVar10 = extraout_r0_07;
      UnityEngine.Rect::get_yMax(__this_10,&fStack_1f4);
      if (fVar10 < extraout_r0_08) {
        __this_11.m_YMin = extraout_r0_08;
        __this_11.m_XMin = extraout_r0_08;
        __this_11.m_Width = (float)extraout_s2_17;
        __this_11.m_Height = extraout_s3_19;
        fVar10 = UnityEngine.Rect::get_yMax(__this_11,auStack_1e4);
        __this_12.m_YMin = (float)extraout_s1_17;
        __this_12.m_XMin = fVar10;
        __this_12.m_Width = (float)extraout_s2_18;
        __this_12.m_Height = extraout_s3_20;
        UnityEngine.Rect::get_yMin(__this_12,&fStack_1f4);
      }
    }
  }
  return;
}



// void UISliderProps__Update (UISliderProps_o* __this, const MethodInfo* method);
// RVA 0x93700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::Update(UISliderProps *__this,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect __this_14;
  UnityEngine_Rect r0;
  UnityEngine_Rect __this_15;
  UnityEngine_Rect __this_16;
  UnityEngine_Rect value;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect r1;
  bool bVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar2;
  UISliderProps_UIPropsBoxIcon *__this_17;
  UIScroller *pUVar3;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  void *method_00;
  UnityEngine_Rect *method_01;
  int iVar4;
  float value_00;
  float fVar5;
  float value_01;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float factor;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined4 extraout_s0_05;
  float min;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float min_00;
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
  undefined4 uVar6;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  float max;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float max_00;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 uVar7;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float fVar8;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float left;
  undefined4 extraout_s4;
  float left_00;
  float top;
  undefined4 extraout_s5;
  float top_00;
  float width;
  undefined4 extraout_s6;
  float width_00;
  float height;
  float extraout_s7;
  float height_00;
  void *pvVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  UISliderProps *pUVar12;
  undefined8 uVar13;
  void *method_02;
  undefined8 unaff_d13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  undefined1 auStack_d4 [12];
  float fStack_c8;
  void *pvStack_c4;
  undefined4 uStack_c0;
  UnityEngine_Rect *pUStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  UISliderProps *pUStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 uStack_8c;
  void *pvStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  UISliderProps *pUStack_7c;
  void *pvStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  UISliderProps *pUStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  UnityEngine_Rect UStack_60;
  
  method_01 = (UnityEngine_Rect *)((int)register0x00000054 + -0x40);
  pvVar9 = (void *)0x0;
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar12 = *(UISliderProps **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_78 = (void *)0x0;
  uStack_74 = uVar10;
  uStack_70 = uVar11;
  pUStack_6c = pUVar12;
  if (__this->m_drawPropsIcons != (void *)0x0) {
    func_0x00e97d5c(&uStack_68,0x17);
    (*(code *)*puStack_64)(uStack_68);
    if (__this->m_scroller != (UIScroller *)0x0) {
      func_0x00e97d5c(&uStack_68,6);
      (*(code *)*puStack_64)(uStack_68);
      if (__this->m_scroller != (UIScroller *)0x0) {
        pUStack_b0 = (UISliderProps *)0x0;
        fVar5 = UnityEngine.Mathf::Clamp
                          ((void *)0x0,value_00,min,max,(void *)__this->m_scroller->m_ScrollerPos);
        if (__this->m_scroller != (UIScroller *)0x0) {
          method_01 = &__this->m_showRect;
          __this_00.m_YMin = (float)extraout_s1;
          __this_00.m_XMin = fVar5;
          __this_00.m_Width = (float)extraout_s2;
          __this_00.m_Height = extraout_s3;
          fVar5 = UnityEngine.Rect::get_x(__this_00,method_01);
          __this_01.m_YMin = (float)extraout_s1_00;
          __this_01.m_XMin = fVar5;
          __this_01.m_Width = (float)extraout_s2_00;
          __this_01.m_Height = extraout_s3_00;
          fVar5 = UnityEngine.Rect::get_width(__this_01,method_01);
          __this_02.m_YMin = (float)extraout_s1_01;
          __this_02.m_XMin = fVar5;
          __this_02.m_Width = (float)extraout_s2_01;
          __this_02.m_Height = extraout_s3_01;
          fVar5 = UnityEngine.Rect::get_y(__this_02,method_01);
          __this_03.m_YMin = (float)extraout_s1_02;
          __this_03.m_XMin = fVar5;
          __this_03.m_Width = (float)extraout_s2_02;
          __this_03.m_Height = extraout_s3_02;
          UnityEngine.Rect::get_height(__this_03,method_01);
          uVar13 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20
                                  );
          if (__this->m_propsIcons != (void *)0x0) {
            func_0x00e97d5c(&uStack_68,0x14);
            iVar2 = (*(code *)*puStack_64)(uStack_68);
            if (0 < iVar2) {
              uVar13 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar13,2);
              iVar4 = 0;
              do {
                if (__this->m_propsIcons == (void *)0x0) goto LAB_00097992;
                func_0x00e97d5c(&uStack_68,0x1f);
                __this_17 = (UISliderProps_UIPropsBoxIcon *)(*(code *)*puStack_64)(uStack_68,iVar4);
                pUVar3 = __this->m_scroller;
                if (pUVar3 == (UIScroller *)0x0) goto LAB_00097992;
                fVar5 = pUVar3->m_Spacing;
                pUStack_b0 = (UISliderProps *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,value_01,min_00,max_00,(void *)pUVar3->m_ScrollerPos);
                uVar14 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
                uVar16 = FixedToFP(CONCAT44(extraout_s1_03,__this->m_IconHeight),0,0,0,0x20);
                uVar14 = FloatVectorMult(uVar14,CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),fVar5),
                                         2,0x20);
                uVar14 = FloatVectorSub(uVar13,uVar14,2,0x20);
                uVar14 = FloatVectorAdd(uVar14,CONCAT44(extraout_r0_01,extraout_r0_01),2);
                uVar15 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
                uVar16 = FloatVectorSub(uVar14,uVar15,2,0x20);
                uVar14 = FloatVectorAdd(uVar15,uVar16,2);
                uVar14 = FloatVectorSub(uVar13,uVar14,2,0x20);
                __this_04.m_YMin = (float)extraout_s1_03;
                __this_04.m_XMin = (float)__this->m_IconHeight;
                __this_04.m_Width = (float)extraout_s2_03;
                __this_04.m_Height = extraout_s3_03;
                UnityEngine.Rect::get_height(__this_04,method_01);
                uVar14 = FloatVectorAbsolute(uVar14,4);
                if (__this_17 == (UISliderProps_UIPropsBoxIcon *)0x0) goto LAB_00097992;
                unaff_d13 = FloatVectorSub(0x3f8000003f800000,
                                           CONCAT44(extraout_r0_02,(float)uVar14 / extraout_r0_02),2
                                           ,0x20);
                UIControl::set_Visible((UIControl *)__this_17,true,(void *)0x0);
                __this_13.m_YMin = (float)extraout_s1_04;
                __this_13.m_XMin = (float)extraout_s0;
                __this_13.m_Width = (float)extraout_s2_04;
                __this_13.m_Height = extraout_s3_04;
                UnityEngine.Rect::get_x(__this_13,method_01);
                uStack_8c = (undefined4)uVar16;
                FixedToFP(CONCAT44(extraout_s1_05,__this->m_IconWidth),0,0,0,0x20);
                fStack_ac = 0.0;
                uVar14 = FixedToFP(CONCAT44(extraout_s3_05,__this->m_IconHeight),0,0,0,0x20);
                pUStack_b0 = (UISliderProps *)uVar14;
                __this_14.m_Width = (float)__this->m_IconHeight;
                __this_14.m_XMin = (float)(int)uVar14;
                __this_14.m_YMin = (float)(int)((ulonglong)uVar14 >> 0x20);
                __this_14.m_Height = extraout_s3_05;
                UnityEngine.Rect::_ctor(__this_14,left,top,width,height,&pvStack_78);
                method_02 = (void *)unaff_d13;
                if ((float)method_02 < 0.3) {
LAB_0009794e:
                  UIControl::set_Visible((UIControl *)__this_17,false,(void *)0x0);
                  fVar5 = extraout_s0_04;
                  uVar6 = extraout_s1_12;
                  uVar7 = extraout_s2_10;
                  fVar8 = extraout_s3_12;
                }
                else {
                  fStack_ac = (__this->m_showRect).m_XMin;
                  fStack_a8 = (__this->m_showRect).m_YMin;
                  fStack_a4 = (__this->m_showRect).m_Width;
                  fStack_a0 = (__this->m_showRect).m_Height;
                  pUStack_b0 = pUStack_6c;
                  r0.m_YMin = (float)extraout_s1_06;
                  r0.m_XMin = (float)extraout_s0_00;
                  r0.m_Width = (float)extraout_s2_05;
                  r0.m_Height = extraout_s3_06;
                  r1.m_YMin = (float)extraout_s5;
                  r1.m_XMin = (float)extraout_s4;
                  r1.m_Width = (float)extraout_s6;
                  r1.m_Height = extraout_s7;
                  bVar1 = IsRectIntersectsWithRect(pUStack_6c,r0,r1,pvStack_78);
                  if (!bVar1) goto LAB_0009794e;
                  fVar5 = factor;
                  uVar6 = extraout_s1_07;
                  uVar7 = extraout_s2_06;
                  fVar8 = extraout_s3_07;
                  if (0.0 < (float)method_02) {
                    __this_17->m_size = (float)method_02;
                    UISliderProps.UIPropsBoxIcon::SetSize(__this_17,factor,method_02);
                    __this_15.m_YMin = (float)extraout_s1_08;
                    __this_15.m_XMin = (float)extraout_s0_01;
                    __this_15.m_Width = (float)extraout_s2_07;
                    __this_15.m_Height = extraout_s3_08;
                    UnityEngine.Rect::get_x(__this_15,method_01);
                    FixedToFP(CONCAT44(extraout_s1_09,__this->m_IconWidth),0,0,0,0x20);
                    fStack_ac = 0.0;
                    uVar14 = FixedToFP(CONCAT44(extraout_s3_09,__this->m_IconHeight),0,0,0,0x20);
                    pUStack_b0 = (UISliderProps *)uVar14;
                    __this_16.m_Width = (float)__this->m_IconHeight;
                    __this_16.m_XMin = (float)(int)uVar14;
                    __this_16.m_YMin = (float)(int)((ulonglong)uVar14 >> 0x20);
                    __this_16.m_Height = extraout_s3_09;
                    pvStack_88 = pvVar9;
                    uStack_84 = uVar10;
                    uStack_80 = uVar11;
                    pUStack_7c = pUVar12;
                    UnityEngine.Rect::_ctor(__this_16,left_00,top_00,width_00,height_00,&pvStack_88)
                    ;
                    pUStack_b0 = pUStack_7c;
                    value.m_YMin = (float)extraout_s1_10;
                    value.m_XMin = (float)extraout_s0_02;
                    value.m_Width = (float)extraout_s2_08;
                    value.m_Height = extraout_s3_10;
                    UISliderProps.UIPropsBoxIcon::set_Rect(__this_17,value,pvStack_88);
                    fVar5 = extraout_s0_03;
                    uVar6 = extraout_s1_11;
                    uVar7 = extraout_s2_09;
                    fVar8 = extraout_s3_11;
                  }
                }
                pUStack_b0 = (UISliderProps *)(__this->m_showRect).m_Height;
                clip_rect.m_YMin = (float)uVar6;
                clip_rect.m_XMin = fVar5;
                clip_rect.m_Width = (float)uVar7;
                clip_rect.m_Height = fVar8;
                UISliderProps.UIPropsBoxIcon::SetClip
                          (__this_17,clip_rect,(void *)(__this->m_showRect).m_XMin);
                Sort(__this,__this_17,method_00);
                iVar4 = iVar4 + 1;
              } while (iVar4 < iVar2);
            }
            return;
          }
        }
      }
    }
  }
LAB_00097992:
  func_0x00e899f0();
  uStack_b4 = 0x97997;
  fStack_c8 = (float)pUStack_b0;
  fStack_e4 = fStack_ac;
  fStack_e0 = fStack_a8;
  fStack_dc = fStack_a4;
  fStack_d8 = fStack_a0;
  __this_05.m_YMin = (float)extraout_s1_13;
  __this_05.m_XMin = (float)extraout_s0_05;
  __this_05.m_Width = (float)extraout_s2_11;
  __this_05.m_Height = extraout_s3_13;
  pvStack_c4 = pvVar9;
  uStack_c0 = uVar10;
  pUStack_bc = method_01;
  iStack_b8 = (int)register0x00000054 + -8;
  fVar5 = UnityEngine.Rect::get_xMin(__this_05,auStack_d4);
  __this_06.m_YMin = (float)extraout_s1_14;
  __this_06.m_XMin = fVar5;
  __this_06.m_Width = (float)extraout_s2_12;
  __this_06.m_Height = extraout_s3_14;
  fVar5 = extraout_r0_03;
  UnityEngine.Rect::get_xMax(__this_06,&fStack_e4);
  if (fVar5 < extraout_r0_04) {
    __this_07.m_YMin = extraout_r0_04;
    __this_07.m_XMin = extraout_r0_04;
    __this_07.m_Width = (float)extraout_s2_13;
    __this_07.m_Height = extraout_s3_15;
    fVar5 = UnityEngine.Rect::get_xMax(__this_07,auStack_d4);
    __this_08.m_YMin = (float)extraout_s1_15;
    __this_08.m_XMin = fVar5;
    __this_08.m_Width = (float)extraout_s2_14;
    __this_08.m_Height = extraout_s3_16;
    fVar5 = extraout_r0_05;
    UnityEngine.Rect::get_xMin(__this_08,&fStack_e4);
    if (extraout_r0_06 < fVar5) {
      __this_09.m_YMin = extraout_r0_06;
      __this_09.m_XMin = extraout_r0_06;
      __this_09.m_Width = (float)extraout_s2_15;
      __this_09.m_Height = extraout_s3_17;
      fVar5 = UnityEngine.Rect::get_yMin(__this_09,auStack_d4);
      __this_10.m_YMin = (float)extraout_s1_16;
      __this_10.m_XMin = fVar5;
      __this_10.m_Width = (float)extraout_s2_16;
      __this_10.m_Height = extraout_s3_18;
      fVar5 = extraout_r0_07;
      UnityEngine.Rect::get_yMax(__this_10,&fStack_e4);
      if (fVar5 < extraout_r0_08) {
        __this_11.m_YMin = extraout_r0_08;
        __this_11.m_XMin = extraout_r0_08;
        __this_11.m_Width = (float)extraout_s2_17;
        __this_11.m_Height = extraout_s3_19;
        fVar5 = UnityEngine.Rect::get_yMax(__this_11,auStack_d4);
        __this_12.m_YMin = (float)extraout_s1_17;
        __this_12.m_XMin = fVar5;
        __this_12.m_Width = (float)extraout_s2_18;
        __this_12.m_Height = extraout_s3_20;
        UnityEngine.Rect::get_yMin(__this_12,&fStack_e4);
      }
    }
  }
  return;
}



// bool UISliderProps__IsRectIntersectsWithRect (UISliderProps_o* __this, UnityEngine_Rect_o r0, UnityEngine_Rect_o r1, const MethodInfo* method);
// RVA 0x9399c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderProps::IsRectIntersectsWithRect
               (UISliderProps *__this,UnityEngine_Rect r0,UnityEngine_Rect r1,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  bool bVar1;
  float fVar2;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  undefined8 extraout_d1_05;
  undefined1 auStack_34 [16];
  void *apvStack_24 [4];
  
  bVar1 = false;
  apvStack_24[0] = method;
  fVar2 = UnityEngine.Rect::get_xMin(r0,apvStack_24);
  __this_00.m_YMin = (float)extraout_s1;
  __this_00.m_XMin = fVar2;
  __this_00.m_Width = (float)(int)extraout_d1;
  __this_00.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
  UnityEngine.Rect::get_xMax(__this_00,auStack_34);
  if (extraout_r0 < extraout_r0_00) {
    bVar1 = false;
    __this_01.m_YMin = extraout_r0_00;
    __this_01.m_XMin = extraout_r0_00;
    __this_01.m_Width = (float)(int)extraout_d1_00;
    __this_01.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
    fVar2 = UnityEngine.Rect::get_xMax(__this_01,apvStack_24);
    __this_02.m_YMin = (float)extraout_s1_00;
    __this_02.m_XMin = fVar2;
    __this_02.m_Width = (float)(int)extraout_d1_01;
    __this_02.m_Height = (float)(int)((ulonglong)extraout_d1_01 >> 0x20);
    UnityEngine.Rect::get_xMin(__this_02,auStack_34);
    if (extraout_r0_02 < extraout_r0_01) {
      bVar1 = false;
      __this_03.m_YMin = extraout_r0_02;
      __this_03.m_XMin = extraout_r0_02;
      __this_03.m_Width = (float)(int)extraout_d1_02;
      __this_03.m_Height = (float)(int)((ulonglong)extraout_d1_02 >> 0x20);
      fVar2 = UnityEngine.Rect::get_yMin(__this_03,apvStack_24);
      __this_04.m_YMin = (float)extraout_s1_01;
      __this_04.m_XMin = fVar2;
      __this_04.m_Width = (float)(int)extraout_d1_03;
      __this_04.m_Height = (float)(int)((ulonglong)extraout_d1_03 >> 0x20);
      UnityEngine.Rect::get_yMax(__this_04,auStack_34);
      if (extraout_r0_03 < extraout_r0_04) {
        __this_05.m_YMin = extraout_r0_04;
        __this_05.m_XMin = extraout_r0_04;
        __this_05.m_Width = (float)(int)extraout_d1_04;
        __this_05.m_Height = (float)(int)((ulonglong)extraout_d1_04 >> 0x20);
        fVar2 = UnityEngine.Rect::get_yMax(__this_05,apvStack_24);
        __this_06.m_YMin = (float)extraout_s1_02;
        __this_06.m_XMin = fVar2;
        __this_06.m_Width = (float)(int)extraout_d1_05;
        __this_06.m_Height = (float)(int)((ulonglong)extraout_d1_05 >> 0x20);
        UnityEngine.Rect::get_yMin(__this_06,auStack_34);
        if (extraout_r0_06 < extraout_r0_05) {
          bVar1 = true;
        }
      }
    }
  }
  return bVar1;
}



// bool UISliderProps__Sort (UISliderProps_o* __this, UISliderProps_UIPropsBoxIcon_o* icon, const MethodInfo* method);
// RVA 0x93a64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderProps::Sort(UISliderProps *__this,UISliderProps_UIPropsBoxIcon *icon,void *method)

{
  UITouchInner touch;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined1 uVar4;
  System_Collections_ArrayList *__this_00;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  UnityEngine_GUILayoutEntry *pUVar10;
  undefined4 uVar11;
  UISliderProps *__this_01;
  UIScroller *pUVar12;
  UIScroller *extraout_r0;
  UIControl *__this_02;
  UIScroller *__this_03;
  void *extraout_r2;
  void *pvVar13;
  void *extraout_r2_00;
  int extraout_r2_01;
  UnityEngine_GUILayoutEntry *extraout_r2_02;
  int extraout_r2_03;
  void *method_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  void *method_01;
  code *pcVar14;
  uint uVar15;
  int unaff_r8;
  float fVar16;
  undefined8 unaff_d8;
  undefined8 uVar17;
  undefined4 uStack_244;
  undefined4 *puStack_240;
  undefined8 uStack_23c;
  undefined4 in_stack_fffffdf0;
  undefined4 *method_02;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  UIPanelX *pUStack_1bc;
  undefined1 auStack_1b8 [4];
  uint uStack_1b4;
  undefined *puStack_1a0;
  undefined *puStack_19c;
  int ***pppiStack_198;
  undefined *puStack_194;
  undefined1 *puStack_190;
  undefined4 uStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  undefined4 *puStack_168;
  int iStack_164;
  undefined8 uStack_160;
  int **ppiStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int **ppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  undefined8 uStack_90;
  int *piStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  
  if (__this->m_drawPropsIcons != (void *)0x0) {
    func_0x00e97d5c(&iStack_30,0x14);
    iVar5 = (*(code *)*puStack_2c)(iStack_30);
    if (iVar5 == 0) {
      if (__this->m_drawPropsIcons != (void *)0x0) {
        func_0x00e97d5c(&iStack_30,0x16);
        (*(code *)*puStack_2c)(iStack_30,icon);
        return true;
      }
    }
    else {
      pvVar13 = extraout_r2;
      if (icon != (UISliderProps_UIPropsBoxIcon *)0x0) {
        pvVar13 = __this->m_drawPropsIcons;
      }
      if (icon != (UISliderProps_UIPropsBoxIcon *)0x0 && pvVar13 != (void *)0x0) {
        fVar16 = icon->m_size;
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar16);
        func_0x00e97d5c(&iStack_30,0x14);
        iVar5 = (*(code *)*puStack_2c)(iStack_30);
        if (__this->m_drawPropsIcons != (void *)0x0) {
          func_0x00e97d5c(&iStack_30,0x1f);
          iVar6 = (*(code *)*puStack_2c)(iStack_30,0);
          pvVar13 = extraout_r2_00;
          if (iVar6 != 0) {
            pvVar13 = __this->m_drawPropsIcons;
          }
          if (iVar6 != 0 && pvVar13 != (void *)0x0) {
            if (fVar16 <= *(float *)(iVar6 + 0x60)) {
              func_0x00e97d5c(&iStack_30,0x1d);
              iVar5 = 0;
              pcVar14 = (code *)*puStack_2c;
              goto LAB_00097bc6;
            }
            iVar6 = iVar5 + -1;
            func_0x00e97d5c(&iStack_30,0x1f);
            iVar7 = (*(code *)*puStack_2c)(iStack_30,iVar6);
            unaff_r8 = iVar6;
            if (iVar7 != 0) {
              if (*(float *)(iVar7 + 0x60) <= fVar16) {
                if (__this->m_drawPropsIcons != (void *)0x0) {
                  func_0x00e97d5c(&iStack_30,0x1d);
                  pcVar14 = (code *)*puStack_2c;
                  goto LAB_00097bc6;
                }
              }
              else {
                if (iVar6 < 2) {
                  iVar5 = 0;
                }
                else {
                  iVar7 = 0;
                  do {
                    if (__this->m_drawPropsIcons == (void *)0x0) goto LAB_00097bd8;
                    iVar5 = unaff_r8 / 2;
                    func_0x00e97d5c(&iStack_30,0x1f);
                    iVar8 = (*(code *)*puStack_2c)(iStack_30,iVar5);
                    if (iVar8 == 0) goto LAB_00097bd8;
                    if (fVar16 == *(float *)(iVar8 + 0x60)) break;
                    if (NAN(fVar16) || NAN(*(float *)(iVar8 + 0x60))) {
                      iVar6 = iVar5;
                    }
                    else {
                      iVar7 = iVar5;
                    }
                    iVar5 = iVar7;
                    unaff_r8 = iVar5 + iVar6;
                    iVar7 = iVar5;
                  } while (1 < iVar6 - iVar5);
                }
                if (__this->m_drawPropsIcons != (void *)0x0) {
                  func_0x00e97d5c(&iStack_30,0x1d);
                  iVar5 = iVar5 + 1;
                  pcVar14 = (code *)*puStack_2c;
LAB_00097bc6:
                  (*pcVar14)(iStack_30,iVar5,icon);
                  return true;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00097bd8:
  uVar17 = func_0x00e899f0();
  uStack_f8 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uStack_34 = 0x97bdd;
  puStack_9c = (undefined1 *)&uStack_100;
  uVar15 = (uint)bRam0141c778;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_012583e8;
  puStack_a0 = &UNK_00097d45;
  ppiStack_a4 = &piStack_38;
  uStack_90 = unaff_d8;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_c4);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStack_c0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar9;
    uStack_c0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_c0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar9;
    uStack_c0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar9;
    uStack_c0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar9;
    bRam0141c778 = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  pvVar13 = *(void **)((int)uVar17 + 0x3c);
  if (pvVar13 == (void *)0x0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_dc,pvVar13);
    puStack_f0 = (undefined4 *)PTR_DAT_0127d160;
    puStack_f4 = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_c0 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,(void *)*puStack_f0);
      if (!bVar3) break;
      uStack_c0 = 4;
      pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_dc,(void *)*puStack_f4);
      if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_c0 = 1;
        pUVar10 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_c0 = 2;
      UIControl::set_Enable((UIControl *)pUVar10,SUB41(uStack_f8,0),(void *)0x0);
    }
    unaff_r8 = 0;
    uVar15 = 0xffffffff;
    uStack_ec = uStack_dc;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    uStack_c0 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar5 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_cc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_c8)(uStack_cc);
      uVar4 = func_0x00e0bfa4(auStack_c4);
      return (bool)uVar4;
    }
  }
  uStack_c0 = uVar15;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_c0 = 0xffffffff;
  uVar17 = func_0x00e0bfa0();
  uStack_184 = (undefined4)((ulonglong)uVar17 >> 0x20);
  pUStack_1bc = (UIPanelX *)uVar17;
  iStack_180 = extraout_r2_01 << 0x1f;
  uStack_104 = 0x97e17;
  pppiStack_198 = &ppiStack_108;
  puStack_190 = auStack_1b8 + -0x58;
  iVar5 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar9 = 0x141c77c;
  puStack_168 = puStack_f0;
  puStack_16c = puStack_f4;
  uStack_170 = uStack_f8;
  uStack_178 = uStack_100;
  uStack_174 = uStack_fc;
  uVar15 = (uint)bRam0141c77c;
  puStack_1a0 = PTR____gxx_personality_sj0_0127c070;
  puStack_19c = &UNK_012583fc;
  puStack_194 = &UNK_0009802b;
  uStack_17c = extraout_r3;
  iStack_164 = iVar5;
  uStack_160 = unaff_d8;
  ppiStack_108 = &piStack_38;
  func_0x00e0bfbc(auStack_1b8);
  if (uVar15 == 0) {
    uStack_1b4 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar11;
    uStack_1b4 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    uStack_1b4 = 0xffffffff;
    uVar11 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar11;
    uStack_1b4 = 0xffffffff;
    uVar11 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar11;
    uStack_1b4 = 0xffffffff;
    uVar11 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar11;
    bRam0141c77c = 1;
  }
  uStack_1d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1dc = 0;
  if (pUStack_1bc[1].m_Parent == (void *)0x0) {
LAB_00098198:
    uStack_1b4 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    if (*(char *)((int)pUStack_1bc[1].m_Parent + 0x41) != '\0') goto LAB_000980cc;
    if (pUStack_1bc[1].klass == (void *)0x0) goto LAB_00098198;
    uStack_1b4 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1dc,pUStack_1bc[1].klass);
    puVar2 = PTR_DAT_0127d1ac;
    puVar1 = PTR_DAT_0127d160;
    do {
      do {
        uStack_1b4 = 5;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1dc,*(void **)puVar1);
        if (!bVar3) goto LAB_00098168;
        uStack_1b4 = 6;
        pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_1dc,*(void **)puVar2);
        if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_1b4 = 1;
          func_0x00e899f0();
          pUVar10 = extraout_r2_02;
        }
        uStack_1b4 = 2;
        bVar3 = UIControl::get_Enable((UIControl *)pUVar10,(void *)0x0);
      } while (!bVar3);
      uStack_1b4 = 3;
      func_0x00e97d5c(&uStack_1cc,8,pUVar10);
      uStack_1b4 = 4;
      in_stack_fffffdf0 = uStack_178;
      iVar5 = (*(code *)*puStack_1c8)(uStack_1cc,uStack_184,iStack_180,uStack_17c);
    } while (iVar5 == 0);
    bVar3 = true;
    iVar6 = 0x81;
    while( true ) {
      uVar9 = 0;
      iVar5 = *(int *)PTR____stack_chk_guard_0127c00c;
      uVar15 = 0xffffffff;
      uStack_1b4 = 0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
      if (iVar7 == 0) break;
      uStack_1b4 = 0xffffffff;
      func_0x00e97d9c(&uStack_1c4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_1b4 = 0xffffffff;
      (*(code *)*puStack_1c0)(uStack_1c4);
      if ((iVar6 == 100) || (iVar6 != 0x81)) {
LAB_000980cc:
        if (pUStack_1bc[1].m_Parent == (void *)0x0) goto LAB_00098198;
        uStack_1b4 = 0xffffffff;
        func_0x00e97d5c(&uStack_1c4,8);
        uStack_1b4 = 0xffffffff;
        method_02 = puStack_1c0;
        (*(code *)*puStack_1c0)(uStack_1c4,uStack_184,iStack_180,uStack_17c);
        touch.position.x = (float)iStack_180;
        touch.fingerId = uStack_184;
        touch.position.y = (float)uStack_17c;
        uStack_1b4 = 0xffffffff;
        touch.deltaPosition.y = (float)uStack_174;
        touch.deltaPosition.x = (float)uStack_178;
        touch.deltaTime = (float)uStack_170;
        touch.tapCount = (int)puStack_16c;
        touch.phase = (int)puStack_168;
        in_stack_fffffdf0 = uStack_178;
        bVar3 = UIPanelX::HandleInput(pUStack_1bc,touch,method_02);
      }
      func_0x00e0bfa4(auStack_1b8);
      if (iVar5 == iStack_164) {
        return bVar3;
      }
      func_0x00e0bf54();
LAB_00098168:
      iVar6 = 100;
      bVar3 = false;
    }
  }
  uStack_1b4 = uVar15;
  func_0x00e899f0();
  uStack_1b4 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_1b4 = 0xffffffff;
  uVar17 = func_0x00085808(uVar9);
  __this_03 = (UIScroller *)((ulonglong)uVar17 >> 0x20);
  __this_01 = (UISliderProps *)uVar17;
  uStack_23c = unaff_d8;
  if (cRam0141c780 == '\0') {
    uVar9 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar9;
    cRam0141c780 = '\x01';
  }
  pUVar12 = __this_01->m_scroller;
  if (__this_03 == pUVar12) {
    if (extraout_r2_03 != 3) {
LAB_000982e8:
      return SUB41(pUVar12,0);
    }
    if (__this_01->m_propsIcons != (void *)0x0) {
      func_0x00e97d5c(&uStack_244,0x14);
      uVar9 = (*(code *)*puStack_240)(uStack_244);
      uVar17 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
      uVar9 = func_0x00e0bf50(extraout_r3_00,(int)uVar17);
      if (__this_01->m_Parent != (void *)0x0) {
        uVar11 = func_0x00e97d9c(&uStack_244,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_240)(uVar11,uStack_244,__this_01,1,uVar9,in_stack_fffffdf0,puStack_240);
        SetAllEnable(__this_01,false,method_00);
        uVar17 = FPToFixed(CONCAT44(uVar9,uVar9),0,0,3,0x20);
        SetEnable(__this_01,(int)uVar17,true,method_01);
        pUVar12 = extraout_r0;
        goto LAB_000982e8;
      }
    }
  }
  else if (__this_03 != (UIScroller *)0x0) {
    pvVar13 = __this_01->m_Parent;
    iVar5 = UIControl::get_Id((UIControl *)__this_03,(void *)0x0);
    if (pvVar13 != (void *)0x0) {
      func_0x00e97d9c(&uStack_244,1,*(undefined4 *)PTR_DAT_0127d394,pvVar13);
      uVar17 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      pUVar12 = (UIScroller *)
                (*(code *)*puStack_240)
                          ((int)uVar17,uStack_244,__this_01,0,(int)uVar17,in_stack_fffffdf0,
                           puStack_240);
      goto LAB_000982e8;
    }
  }
  __this_02 = (UIControl *)func_0x00e899f0();
  __this_02[1].m_Visible = true;
  __this_02[1].m_Enable = true;
  __this_02[1].m_Clip = true;
  __this_02[1].field_0x23 = 0xff;
  if (cRam0141c68c == '\x01') {
    uVar9 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar9);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_02[1].klass = __this_00;
  UIControl::_ctor(__this_02,(void *)0x0);
  UIControl::set_Visible(__this_02,false,(void *)0x0);
  __this_02->m_Enable = false;
  return SUB41(__this_02,0);
}



// void UISliderProps__SetAllEnable (UISliderProps_o* __this, bool enable, const MethodInfo* method);
// RVA 0x93bdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::SetAllEnable(UISliderProps *__this,bool enable,void *method)

{
  UITouchInner touch;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  UISliderProps *__this_01;
  UIControl *__this_02;
  UIScroller *__this_03;
  int extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  int extraout_r2_01;
  void *method_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  void *method_01;
  void *pvVar9;
  uint uVar10;
  int iVar11;
  undefined4 unaff_r8;
  undefined8 uVar12;
  undefined4 uStack_214;
  undefined4 *puStack_210;
  int in_stack_fffffe20;
  undefined4 *method_02;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  UIPanelX *pUStack_18c;
  undefined1 auStack_188 [4];
  uint uStack_184;
  undefined *puStack_170;
  undefined *puStack_16c;
  undefined1 **ppuStack_168;
  undefined *puStack_164;
  undefined1 *puStack_160;
  undefined4 uStack_154;
  int iStack_150;
  undefined4 uStack_14c;
  int iStack_148;
  undefined4 uStack_144;
  uint uStack_140;
  undefined4 *puStack_13c;
  undefined4 *puStack_138;
  int iStack_134;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  uint uStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [8];
  
  uStack_c8 = (uint)enable;
  piStack_6c = &iStack_d0;
  uVar10 = (uint)bRam0141c778;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012583e8;
  puStack_70 = &UNK_00097d45;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar4;
    bRam0141c778 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (__this->m_propsIcons == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,__this->m_propsIcons);
    puStack_c0 = (undefined4 *)PTR_DAT_0127d160;
    puStack_c4 = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_90 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,(void *)*puStack_c0);
      if (!bVar3) break;
      uStack_90 = 4;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_ac,(void *)*puStack_c4);
      if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        pUVar5 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_90 = 2;
      UIControl::set_Enable((UIControl *)pUVar5,SUB41(uStack_c8,0),(void *)0x0);
    }
    unaff_r8 = 0;
    uVar10 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar6 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = uVar10;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  uVar12 = func_0x00e0bfa0();
  uStack_154 = (undefined4)((ulonglong)uVar12 >> 0x20);
  pUStack_18c = (UIPanelX *)uVar12;
  iStack_150 = extraout_r2 << 0x1f;
  uStack_d4 = 0x97e17;
  ppuStack_168 = &puStack_d8;
  puStack_160 = auStack_188 + -0x58;
  iVar6 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar4 = 0x141c77c;
  puStack_138 = puStack_c0;
  puStack_13c = puStack_c4;
  uStack_140 = uStack_c8;
  iStack_148 = iStack_d0;
  uStack_144 = uStack_cc;
  uVar10 = (uint)bRam0141c77c;
  puStack_170 = PTR____gxx_personality_sj0_0127c070;
  puStack_16c = &UNK_012583fc;
  puStack_164 = &UNK_0009802b;
  uStack_14c = extraout_r3;
  iStack_134 = iVar6;
  puStack_d8 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_188);
  if (uVar10 == 0) {
    uStack_184 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar7;
    uStack_184 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_184 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar7;
    uStack_184 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar7;
    uStack_184 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar7;
    bRam0141c77c = 1;
  }
  uStack_1a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1ac = 0;
  if (pUStack_18c[1].m_Parent != (void *)0x0) {
    if (*(char *)((int)pUStack_18c[1].m_Parent + 0x41) != '\0') goto LAB_000980cc;
    if (pUStack_18c[1].klass != (void *)0x0) {
      uStack_184 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1ac,pUStack_18c[1].klass);
      puVar2 = PTR_DAT_0127d1ac;
      puVar1 = PTR_DAT_0127d160;
      do {
        do {
          uStack_184 = 5;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_1ac,*(void **)puVar1);
          if (!bVar3) goto LAB_00098168;
          uStack_184 = 6;
          pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_1ac,*(void **)puVar2);
          if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
            uStack_184 = 1;
            func_0x00e899f0();
            pUVar5 = extraout_r2_00;
          }
          uStack_184 = 2;
          bVar3 = UIControl::get_Enable((UIControl *)pUVar5,(void *)0x0);
        } while (!bVar3);
        uStack_184 = 3;
        func_0x00e97d5c(&uStack_19c,8,pUVar5);
        uStack_184 = 4;
        in_stack_fffffe20 = iStack_148;
        iVar6 = (*(code *)*puStack_198)(uStack_19c,uStack_154,iStack_150,uStack_14c);
      } while (iVar6 == 0);
      iVar11 = 0x81;
      while( true ) {
        uVar4 = 0;
        iVar6 = *(int *)PTR____stack_chk_guard_0127c00c;
        uVar10 = 0xffffffff;
        uStack_184 = 0xffffffff;
        iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
        if (iVar8 == 0) break;
        uStack_184 = 0xffffffff;
        func_0x00e97d9c(&uStack_194,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_184 = 0xffffffff;
        (*(code *)*puStack_190)(uStack_194);
        if ((iVar11 == 100) || (iVar11 != 0x81)) {
LAB_000980cc:
          if (pUStack_18c[1].m_Parent == (void *)0x0) goto LAB_00098198;
          uStack_184 = 0xffffffff;
          func_0x00e97d5c(&uStack_194,8);
          uStack_184 = 0xffffffff;
          method_02 = puStack_190;
          (*(code *)*puStack_190)(uStack_194,uStack_154,iStack_150,uStack_14c);
          touch.position.x = (float)iStack_150;
          touch.fingerId = uStack_154;
          touch.position.y = (float)uStack_14c;
          uStack_184 = 0xffffffff;
          touch.deltaPosition.y = (float)uStack_144;
          touch.deltaPosition.x = (float)iStack_148;
          touch.deltaTime = (float)uStack_140;
          touch.tapCount = (int)puStack_13c;
          touch.phase = (int)puStack_138;
          in_stack_fffffe20 = iStack_148;
          UIPanelX::HandleInput(pUStack_18c,touch,method_02);
        }
        func_0x00e0bfa4(auStack_188);
        if (iVar6 == iStack_134) {
          return;
        }
        func_0x00e0bf54();
LAB_00098168:
        iVar11 = 100;
      }
      goto LAB_000981a2;
    }
  }
LAB_00098198:
  uStack_184 = 0xffffffff;
  func_0x00e899f0();
LAB_000981a2:
  uStack_184 = uVar10;
  func_0x00e899f0();
  uStack_184 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_184 = 0xffffffff;
  uVar12 = func_0x00085808(uVar4);
  __this_03 = (UIScroller *)((ulonglong)uVar12 >> 0x20);
  __this_01 = (UISliderProps *)uVar12;
  if (cRam0141c780 == '\0') {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141c780 = '\x01';
  }
  if (__this_03 == __this_01->m_scroller) {
    if (extraout_r2_01 != 3) {
      return;
    }
    if (__this_01->m_propsIcons != (void *)0x0) {
      func_0x00e97d5c(&uStack_214,0x14);
      uVar4 = (*(code *)*puStack_210)(uStack_214);
      uVar12 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
      uVar4 = func_0x00e0bf50(extraout_r3_00,(int)uVar12);
      if (__this_01->m_Parent != (void *)0x0) {
        uVar7 = func_0x00e97d9c(&uStack_214,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_210)(uVar7,uStack_214,__this_01,1,uVar4,in_stack_fffffe20,puStack_210);
        SetAllEnable(__this_01,false,method_00);
        uVar12 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
        SetEnable(__this_01,(int)uVar12,true,method_01);
        return;
      }
    }
  }
  else if (__this_03 != (UIScroller *)0x0) {
    pvVar9 = __this_01->m_Parent;
    iVar6 = UIControl::get_Id((UIControl *)__this_03,(void *)0x0);
    if (pvVar9 != (void *)0x0) {
      func_0x00e97d9c(&uStack_214,1,*(undefined4 *)PTR_DAT_0127d394,pvVar9);
      uVar12 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      (*(code *)*puStack_210)
                ((int)uVar12,uStack_214,__this_01,0,(int)uVar12,in_stack_fffffe20,puStack_210);
      return;
    }
  }
  __this_02 = (UIControl *)func_0x00e899f0();
  __this_02[1].m_Visible = true;
  __this_02[1].m_Enable = true;
  __this_02[1].m_Clip = true;
  __this_02[1].field_0x23 = 0xff;
  if (cRam0141c68c == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar4);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_02[1].klass = __this_00;
  UIControl::_ctor(__this_02,(void *)0x0);
  UIControl::set_Visible(__this_02,false,(void *)0x0);
  __this_02->m_Enable = false;
  return;
}



// bool UISliderProps__HandleInput (UISliderProps_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x93e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderProps::HandleInput(UISliderProps *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *__this_01;
  int iVar5;
  UISliderProps *__this_02;
  UIScroller *pUVar6;
  UIScroller *extraout_r0;
  UIControl *__this_03;
  UIScroller *__this_04;
  UnityEngine_GUILayoutEntry *extraout_r2;
  int extraout_r2_00;
  void *method_00;
  undefined4 extraout_r3;
  void *method_01;
  uint uVar7;
  void *pvVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined8 uVar12;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  float in_stack_fffffef0;
  undefined4 *method_02;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  UISliderProps *pUStack_bc;
  undefined1 auStack_b8 [4];
  uint uStack_b4;
  undefined *puStack_a0;
  undefined *puStack_9c;
  int iStack_98;
  undefined *puStack_94;
  undefined1 *puStack_90;
  int iStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  
  iStack_98 = (int)register0x00000054 + -8;
  puStack_90 = auStack_b8 + -0x58;
  fStack_70 = touch.deltaTime;
  iStack_6c = touch.tapCount;
  iStack_68 = touch.phase;
  fStack_74 = touch.deltaPosition.y;
  fStack_78 = touch.deltaPosition.x;
  iVar11 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar10 = 0x141c77c;
  uVar7 = (uint)bRam0141c77c;
  puStack_a0 = PTR____gxx_personality_sj0_0127c070;
  puStack_9c = &UNK_012583fc;
  puStack_94 = &UNK_0009802b;
  pUStack_bc = __this;
  iStack_84 = touch.fingerId;
  fStack_80 = touch.position.x;
  fStack_7c = touch.position.y;
  uStack_64 = iVar11;
  func_0x00e0bfbc(auStack_b8);
  if (uVar7 == 0) {
    uStack_b4 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar4;
    uStack_b4 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_b4 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar4;
    uStack_b4 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar4;
    uStack_b4 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar4;
    bRam0141c77c = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (pUStack_bc->m_scroller == (UIScroller *)0x0) {
LAB_00098198:
    uStack_b4 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    if (pUStack_bc->m_scroller->m_Moving != false) goto LAB_000980cc;
    if (pUStack_bc->m_propsIcons == (void *)0x0) goto LAB_00098198;
    uStack_b4 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_dc,pUStack_bc->m_propsIcons);
    puVar2 = PTR_DAT_0127d1ac;
    puVar1 = PTR_DAT_0127d160;
    do {
      do {
        uStack_b4 = 5;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_dc,*(void **)puVar1);
        if (!bVar3) goto LAB_00098168;
        uStack_b4 = 6;
        __this_01 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_dc,*(void **)puVar2);
        if (__this_01 == (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_b4 = 1;
          func_0x00e899f0();
          __this_01 = extraout_r2;
        }
        uStack_b4 = 2;
        bVar3 = UIControl::get_Enable((UIControl *)__this_01,(void *)0x0);
      } while (!bVar3);
      uStack_b4 = 3;
      func_0x00e97d5c(&uStack_cc,8,__this_01);
      uStack_b4 = 4;
      in_stack_fffffef0 = fStack_78;
      iVar11 = (*(code *)*puStack_c8)(uStack_cc,iStack_84,fStack_80,fStack_7c);
    } while (iVar11 == 0);
    bVar3 = true;
    iVar9 = 0x81;
    while( true ) {
      uVar10 = 0;
      iVar11 = *(int *)PTR____stack_chk_guard_0127c00c;
      uVar7 = 0xffffffff;
      uStack_b4 = 0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
      if (iVar5 == 0) break;
      uStack_b4 = 0xffffffff;
      func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b4 = 0xffffffff;
      (*(code *)*puStack_c0)(uStack_c4);
      if ((iVar9 == 100) || (iVar9 != 0x81)) {
LAB_000980cc:
        if (pUStack_bc->m_scroller == (UIScroller *)0x0) goto LAB_00098198;
        uStack_b4 = 0xffffffff;
        func_0x00e97d5c(&uStack_c4,8);
        uStack_b4 = 0xffffffff;
        method_02 = puStack_c0;
        (*(code *)*puStack_c0)(uStack_c4,iStack_84,fStack_80,fStack_7c);
        touch_00.position.x = fStack_80;
        touch_00.fingerId = iStack_84;
        touch_00.position.y = fStack_7c;
        uStack_b4 = 0xffffffff;
        touch_00.deltaPosition.y = fStack_74;
        touch_00.deltaPosition.x = fStack_78;
        touch_00.deltaTime = fStack_70;
        touch_00.tapCount = iStack_6c;
        touch_00.phase = iStack_68;
        in_stack_fffffef0 = fStack_78;
        bVar3 = UIPanelX::HandleInput((UIPanelX *)pUStack_bc,touch_00,method_02);
      }
      func_0x00e0bfa4(auStack_b8);
      if (iVar11 == uStack_64) {
        return bVar3;
      }
      func_0x00e0bf54();
LAB_00098168:
      iVar9 = 100;
      bVar3 = false;
    }
  }
  uStack_b4 = uVar7;
  func_0x00e899f0();
  uStack_b4 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_b4 = 0xffffffff;
  uVar12 = func_0x00085808(uVar10);
  __this_04 = (UIScroller *)((ulonglong)uVar12 >> 0x20);
  __this_02 = (UISliderProps *)uVar12;
  if (cRam0141c780 == '\0') {
    uVar10 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar10;
    cRam0141c780 = '\x01';
  }
  pUVar6 = __this_02->m_scroller;
  if (__this_04 == pUVar6) {
    if (extraout_r2_00 != 3) {
LAB_000982e8:
      return SUB41(pUVar6,0);
    }
    if (__this_02->m_propsIcons != (void *)0x0) {
      func_0x00e97d5c(&uStack_144,0x14);
      uVar10 = (*(code *)*puStack_140)(uStack_144);
      uVar12 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
      uVar10 = func_0x00e0bf50(extraout_r3,(int)uVar12);
      if (__this_02->m_Parent != (void *)0x0) {
        uVar4 = func_0x00e97d9c(&uStack_144,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_140)(uVar4,uStack_144,__this_02,1,uVar10,in_stack_fffffef0,puStack_140);
        SetAllEnable(__this_02,false,method_00);
        uVar12 = FPToFixed(CONCAT44(uVar10,uVar10),0,0,3,0x20);
        SetEnable(__this_02,(int)uVar12,true,method_01);
        pUVar6 = extraout_r0;
        goto LAB_000982e8;
      }
    }
  }
  else if (__this_04 != (UIScroller *)0x0) {
    pvVar8 = __this_02->m_Parent;
    iVar11 = UIControl::get_Id((UIControl *)__this_04,(void *)0x0);
    if (pvVar8 != (void *)0x0) {
      func_0x00e97d9c(&uStack_144,1,*(undefined4 *)PTR_DAT_0127d394,pvVar8);
      uVar12 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
      pUVar6 = (UIScroller *)
               (*(code *)*puStack_140)
                         ((int)uVar12,uStack_144,__this_02,0,(int)uVar12,in_stack_fffffef0,
                          puStack_140);
      goto LAB_000982e8;
    }
  }
  __this_03 = (UIControl *)func_0x00e899f0();
  __this_03[1].m_Visible = true;
  __this_03[1].m_Enable = true;
  __this_03[1].m_Clip = true;
  __this_03[1].field_0x23 = 0xff;
  if (cRam0141c68c == '\x01') {
    uVar10 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar10);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_03[1].klass = __this_00;
  UIControl::_ctor(__this_03,(void *)0x0);
  UIControl::set_Visible(__this_03,false,(void *)0x0);
  __this_03->m_Enable = false;
  return SUB41(__this_03,0);
}



// void UISliderProps__HandleEvent (UISliderProps_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x941c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::HandleEvent
               (UISliderProps *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  int iVar2;
  UIControl *__this_01;
  void *method_00;
  void *method_01;
  void *pvVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 in_stack_00000000;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  
  if (cRam0141c780 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c780 = '\x01';
  }
  if ((UIScroller *)control == __this->m_scroller) {
    if (command != 3) {
      return;
    }
    if (__this->m_propsIcons != (void *)0x0) {
      func_0x00e97d5c(&uStack_34,0x14);
      uVar1 = (*(code *)*puStack_30)(uStack_34);
      uVar5 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
      uVar1 = func_0x00e0bf50(method,(int)uVar5);
      if (__this->m_Parent != (void *)0x0) {
        uVar4 = func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_30)(uVar4,uStack_34,__this,1,uVar1,in_stack_00000000,puStack_30);
        SetAllEnable(__this,false,method_00);
        uVar5 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
        SetEnable(__this,(int)uVar5,true,method_01);
        return;
      }
    }
  }
  else if (control != (UIControl *)0x0) {
    pvVar3 = __this->m_Parent;
    iVar2 = UIControl::get_Id(control,(void *)0x0);
    if (pvVar3 != (void *)0x0) {
      func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394,pvVar3);
      uVar5 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      (*(code *)*puStack_30)((int)uVar5,uStack_34,__this,0,(int)uVar5,in_stack_00000000,puStack_30);
      return;
    }
  }
  __this_01 = (UIControl *)func_0x00e899f0();
  __this_01[1].m_Visible = true;
  __this_01[1].m_Enable = true;
  __this_01[1].m_Clip = true;
  __this_01[1].field_0x23 = 0xff;
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01[1].klass = __this_00;
  UIControl::_ctor(__this_01,(void *)0x0);
  UIControl::set_Visible(__this_01,false,(void *)0x0);
  __this_01->m_Enable = false;
  return;
}



