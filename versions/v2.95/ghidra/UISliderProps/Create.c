// UISliderProps - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
