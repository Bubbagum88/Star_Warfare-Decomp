// UISliderProps.UIPropsBoxIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderProps_UIPropsBoxIcon___ctor (UISliderProps_UIPropsBoxIcon_o* __this, UISliderProps_o* props, const MethodInfo* method);
// RVA 0x91cb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps.UIPropsBoxIcon::_ctor
               (UISliderProps_UIPropsBoxIcon *__this,UISliderProps *props,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UIImage *pUVar3;
  FrUIText *__this_00;
  UISliderProps *method_00;
  undefined8 uVar4;
  
  method_00 = props;
  if (cRam0141c768 == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x148);
    method_00 = (UISliderProps *)PTR_DAT_0127d224;
    *(undefined4 *)PTR_DAT_0127d224 = uVar2;
    cRam0141c768 = '\x01';
  }
  __this->m_TouchFingerId = -1;
  UIPanelX::_ctor((UIPanelX *)__this,method_00);
  __this->m_props = props;
  puVar1 = PTR_DAT_0127d3a0;
  pUVar3 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar3,(void *)0x0);
  __this->m_background = pUVar3;
  pUVar3 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar3,(void *)0x0);
  __this->m_plateImg = pUVar3;
  pUVar3 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar3,(void *)0x0);
  __this->m_propsImg = pUVar3;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor((UINumericButton *)uVar4,(void *)((ulonglong)uVar4 >> 0x20));
  __this->m_buyBtn = (UINumericButton *)uVar4;
  pUVar3 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar3,(void *)0x0);
  __this->m_nameImg = pUVar3;
  __this_00 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(__this_00,(void *)0x0);
  __this->m_description = __this_00;
  return;
}



// bool UISliderProps_UIPropsBoxIcon__HandleInput (UISliderProps_UIPropsBoxIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x91da4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderProps.UIPropsBoxIcon::HandleInput
               (UISliderProps_UIPropsBoxIcon *__this,UITouchInner touch,void *method)

{
  undefined1 uVar1;
  undefined1 extraout_r0;
  int iVar2;
  void *parent;
  undefined8 uVar3;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (__this->m_buyBtn != (UINumericButton *)0x0) {
    func_0x00e97d5c(&uStack_28,8);
    uVar1 = (*(code *)*puStack_24)(uStack_28);
    return (bool)uVar1;
  }
  uVar3 = func_0x00e899f0();
  parent = (void *)((ulonglong)uVar3 >> 0x20);
  iVar2 = (int)uVar3;
  if (*(UIControl **)(iVar2 + 0x40) != (UIControl *)0x0) {
    UIControl::SetParent(*(UIControl **)(iVar2 + 0x40),parent,(void *)0x0);
    if (*(UIControl **)(iVar2 + 0x44) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)(iVar2 + 0x44),parent,(void *)0x0);
      if (*(UIControl **)(iVar2 + 0x48) != (UIControl *)0x0) {
        UIControl::SetParent(*(UIControl **)(iVar2 + 0x48),parent,(void *)0x0);
        if (*(UIControl **)(iVar2 + 0x4c) != (UIControl *)0x0) {
          UIControl::SetParent(*(UIControl **)(iVar2 + 0x4c),parent,(void *)0x0);
          if (*(UIControl **)(iVar2 + 0x54) != (UIControl *)0x0) {
            UIControl::SetParent(*(UIControl **)(iVar2 + 0x54),parent,(void *)0x0);
            if (*(UIControl **)(iVar2 + 0x50) != (UIControl *)0x0) {
              UIControl::SetParent(*(UIControl **)(iVar2 + 0x50),parent,(void *)0x0);
              *(void **)(iVar2 + 8) = parent;
              return SUB81(uVar3,0);
            }
          }
        }
      }
    }
  }
  uVar3 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
  return (bool)extraout_r0;
}



// void UISliderProps_UIPropsBoxIcon__SetParentEx (UISliderProps_UIPropsBoxIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x91df8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps.UIPropsBoxIcon::SetParentEx
               (UISliderProps_UIPropsBoxIcon *__this,void *parent,void *method)

{
  undefined8 uVar1;
  
  if (__this->m_background != (UIImage *)0x0) {
    UIControl::SetParent((UIControl *)__this->m_background,parent,(void *)0x0);
    if (__this->m_buyBtn != (UINumericButton *)0x0) {
      UIControl::SetParent((UIControl *)__this->m_buyBtn,parent,(void *)0x0);
      if (__this->m_plateImg != (UIImage *)0x0) {
        UIControl::SetParent((UIControl *)__this->m_plateImg,parent,(void *)0x0);
        if (__this->m_propsImg != (UIImage *)0x0) {
          UIControl::SetParent((UIControl *)__this->m_propsImg,parent,(void *)0x0);
          if (__this->m_description != (FrUIText *)0x0) {
            UIControl::SetParent((UIControl *)__this->m_description,parent,(void *)0x0);
            if (__this->m_nameImg != (UIImage *)0x0) {
              UIControl::SetParent((UIControl *)__this->m_nameImg,parent,(void *)0x0);
              __this->m_Parent = parent;
              return;
            }
          }
        }
      }
    }
  }
  uVar1 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  return;
}



// UnityEngine_Rect_o UISliderProps_UIPropsBoxIcon__get_Rect (UISliderProps_UIPropsBoxIcon_o* __this, const MethodInfo* method);
// RVA 0x91e5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
UISliderProps.UIPropsBoxIcon::get_Rect(UISliderProps_UIPropsBoxIcon *__this,void *method)

{
  UnityEngine_Rect UVar1;
  
  UVar1 = UIControl::get_Rect((UIControl *)__this,method);
  return UVar1;
}



// void UISliderProps_UIPropsBoxIcon__set_Rect (UISliderProps_UIPropsBoxIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x91e68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps.UIPropsBoxIcon::set_Rect
               (UISliderProps_UIPropsBoxIcon *__this,UnityEngine_Rect value,void *method)

{
  undefined4 uVar1;
  undefined4 extraout_r0;
  FrUIText *extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UIImage *extraout_r0_04;
  UISliderProps *pUVar2;
  FrUIText *extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  UIImage *extraout_r0_12;
  UISliderProps_UIPropsBoxIcon *extraout_r0_13;
  undefined4 extraout_r0_14;
  UIImage *extraout_r0_15;
  FrUIText *extraout_r0_16;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  undefined4 extraout_r0_20;
  undefined4 extraout_r0_21;
  undefined4 extraout_r0_22;
  undefined4 extraout_r0_23;
  UISliderProps_UIPropsBoxIcon *extraout_r0_24;
  undefined4 extraout_r0_25;
  UIImage *extraout_r0_26;
  FrUIText *extraout_r0_27;
  undefined4 extraout_r0_28;
  undefined4 extraout_r0_29;
  undefined4 extraout_r0_30;
  undefined4 extraout_r0_31;
  undefined4 extraout_r0_32;
  undefined4 extraout_r0_33;
  undefined4 extraout_r0_34;
  UISliderProps_UIPropsBoxIcon *extraout_r0_35;
  FrUIText *extraout_r0_36;
  undefined4 extraout_r0_37;
  undefined4 extraout_r0_38;
  undefined4 extraout_r0_39;
  UIImage *extraout_r0_40;
  undefined4 extraout_r0_41;
  undefined4 extraout_r0_42;
  UIImage *extraout_r0_43;
  FrUIText *extraout_r0_44;
  undefined4 extraout_r0_45;
  undefined4 extraout_r0_46;
  undefined4 extraout_r0_47;
  undefined4 extraout_r0_48;
  undefined4 extraout_r0_49;
  undefined4 extraout_r0_50;
  undefined4 extraout_r0_51;
  UISliderProps_UIPropsBoxIcon *extraout_r0_52;
  UIPanelX *__this_00;
  UINumericButton *extraout_r1;
  UINumericButton *pUVar3;
  UIImage *extraout_r1_00;
  UIImage *pUVar4;
  UIImage *extraout_r1_01;
  UIImage *extraout_r1_02;
  void *method_00;
  undefined4 in_r2;
  UISliderProps_UIPropsBoxIcon *in_r3;
  FrUIText *__this_01;
  undefined4 uVar5;
  float extraout_s0;
  UnityEngine_Rect UVar6;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_06;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_16;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_26;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_27 [12];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_36;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  UnityEngine_Rect __this_37;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_38;
  undefined1 extraout_var_32 [12];
  UnityEngine_Rect __this_39;
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect __this_40;
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect __this_41;
  undefined1 extraout_var_35 [12];
  UnityEngine_Rect __this_42;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  UnityEngine_Rect __this_43;
  undefined1 extraout_var_36 [12];
  UnityEngine_Rect __this_44;
  undefined1 extraout_var_37 [12];
  UnityEngine_Rect __this_45;
  undefined1 extraout_var_38 [12];
  UnityEngine_Rect __this_46;
  undefined1 extraout_var_39 [12];
  UnityEngine_Rect __this_47;
  undefined1 extraout_var_40 [12];
  UnityEngine_Rect clip_rect;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined4 extraout_s5;
  undefined8 extraout_d2_05;
  undefined8 extraout_d2_06;
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  undefined8 extraout_d3_01;
  undefined8 extraout_d3_02;
  undefined8 extraout_d3_03;
  undefined8 extraout_d3_04;
  undefined4 extraout_s7;
  undefined8 extraout_d3_05;
  undefined8 extraout_d3_06;
  void *pvVar35;
  void *pvVar36;
  void *pvVar37;
  UISliderProps_UIPropsBoxIcon *pUVar38;
  undefined8 unaff_d10;
  undefined4 uVar39;
  float fVar40;
  int iVar41;
  undefined4 uVar42;
  float fVar43;
  int iVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  UISliderProps_UIPropsBoxIcon *in_stack_00000000;
  undefined4 uStack_320;
  undefined4 *puStack_31c;
  int iStack_318;
  void ****ppppvStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 *puStack_308;
  int iStack_304;
  void ***pppvStack_300;
  undefined4 uStack_2fc;
  UISliderProps_UIPropsBoxIcon *pUStack_2f8;
  undefined4 uStack_2f4;
  UISliderProps_UIPropsBoxIcon *pUStack_2f0;
  UISliderProps_UIPropsBoxIcon *pUStack_2ec;
  undefined4 uStack_2e8;
  FrUIText *pFStack_2e4;
  undefined4 uStack_2e0;
  UIImage *pUStack_2dc;
  void **ppvStack_2d8;
  undefined4 uStack_2d4;
  UISliderProps_UIPropsBoxIcon *pUStack_2d0;
  undefined4 uStack_2cc;
  void *pvStack_2c0;
  void *pvStack_2bc;
  void *pvStack_2b8;
  UISliderProps_UIPropsBoxIcon *pUStack_2b4;
  undefined1 auStack_2b0 [16];
  undefined1 auStack_2a0 [32];
  void *pvStack_280;
  void *pvStack_27c;
  void *pvStack_278;
  UISliderProps_UIPropsBoxIcon *pUStack_274;
  undefined1 auStack_270 [32];
  void *pvStack_250;
  void *pvStack_24c;
  void *pvStack_248;
  UISliderProps_UIPropsBoxIcon *pUStack_244;
  undefined1 auStack_240 [32];
  void *pvStack_220;
  void *pvStack_21c;
  void *pvStack_218;
  UISliderProps_UIPropsBoxIcon *pUStack_214;
  undefined1 auStack_210 [32];
  undefined1 auStack_1f0 [32];
  UnityEngine_Vector2 UStack_1d0;
  float fStack_1c8;
  float fStack_1c4;
  UnityEngine_Vector2 UStack_1c0;
  void *pvStack_1b8;
  int iStack_1b4;
  longlong lStack_1b0;
  UnityEngine_Color UStack_1a8;
  void *pvStack_198;
  UISliderProps_UIPropsBoxIcon *pUStack_194;
  longlong lStack_190;
  void *pvStack_188;
  UISliderProps_UIPropsBoxIcon *pUStack_184;
  longlong lStack_180;
  void *pvStack_178;
  UISliderProps_UIPropsBoxIcon *pUStack_174;
  longlong lStack_170;
  void *pvStack_168;
  UISliderProps_UIPropsBoxIcon *pUStack_164;
  longlong lStack_160;
  void *pvStack_158;
  UISliderProps_UIPropsBoxIcon *pUStack_154;
  longlong lStack_150;
  void *pvStack_148;
  UISliderProps_UIPropsBoxIcon *pUStack_144;
  longlong lStack_140;
  void *pvStack_138;
  UISliderProps_UIPropsBoxIcon *pUStack_134;
  longlong lStack_130;
  void *pvStack_128;
  UISliderProps_UIPropsBoxIcon *pUStack_124;
  longlong lStack_120;
  void *pvStack_118;
  UISliderProps_UIPropsBoxIcon *pUStack_114;
  UnityEngine_Vector2 UStack_110;
  void *pvStack_108;
  UISliderProps_UIPropsBoxIcon *pUStack_104;
  UnityEngine_Vector2 UStack_100;
  void *pvStack_f8;
  UISliderProps_UIPropsBoxIcon *pUStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  void *pvStack_e4;
  void *pvStack_e0;
  UISliderProps_UIPropsBoxIcon *pUStack_dc;
  undefined4 uStack_d8;
  float fStack_d4;
  undefined4 uStack_d0;
  void *pvStack_cc;
  void *pvStack_c8;
  UISliderProps_UIPropsBoxIcon *pUStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  void *pvStack_b4;
  void *pvStack_b0;
  UISliderProps_UIPropsBoxIcon *pUStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  UISliderProps_UIPropsBoxIcon *pUStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  void *pvStack_84;
  void *pvStack_80;
  UISliderProps_UIPropsBoxIcon *pUStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  void *apvStack_70 [8];
  
  pvVar35 = (void *)0x0;
  pvVar36 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar37 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar38 = *(UISliderProps_UIPropsBoxIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar5 = 0;
  uStack_88 = 0;
  uStack_a0 = 0;
  uStack_b8 = 0;
  uStack_d0 = 0;
  uStack_e8 = 0;
  UStack_100 = (UnityEngine_Vector2)(ZEXT48(pvVar36) << 0x20);
  pUStack_f4 = pUVar38;
  pvStack_f8 = pvVar37;
  UStack_110 = (UnityEngine_Vector2)(ZEXT48(pvVar36) << 0x20);
  pUStack_104 = pUVar38;
  pvStack_108 = pvVar37;
  lStack_120 = ZEXT48(pvVar36) << 0x20;
  pUStack_114 = pUVar38;
  pvStack_118 = pvVar37;
  lStack_130 = ZEXT48(pvVar36) << 0x20;
  pUStack_124 = pUVar38;
  pvStack_128 = pvVar37;
  lStack_140 = ZEXT48(pvVar36) << 0x20;
  pUStack_134 = pUVar38;
  pvStack_138 = pvVar37;
  lStack_150 = ZEXT48(pvVar36) << 0x20;
  pUStack_144 = pUVar38;
  pvStack_148 = pvVar37;
  lStack_160 = ZEXT48(pvVar36) << 0x20;
  pUStack_154 = pUVar38;
  pvStack_158 = pvVar37;
  lStack_170 = ZEXT48(pvVar36) << 0x20;
  pUStack_164 = pUVar38;
  pvStack_168 = pvVar37;
  lStack_180 = ZEXT48(pvVar36) << 0x20;
  pUStack_174 = pUVar38;
  pvStack_178 = pvVar37;
  lStack_190 = ZEXT48(pvVar36) << 0x20;
  pUStack_184 = pUVar38;
  pvStack_188 = pvVar37;
  UStack_1a8._8_8_ = ZEXT48(pvVar36) << 0x20;
  pUStack_194 = pUVar38;
  pvStack_198 = pvVar37;
  uStack_74 = 0;
  uStack_8c = 0;
  uStack_a4 = 0;
  uStack_bc = 0;
  fStack_d4 = 0.0;
  uStack_ec = 0;
  lStack_1b0 = ZEXT48(pvVar36) << 0x20;
  UStack_1a8.g = (float)pUVar38;
  UStack_1a8.r = (float)pvVar37;
  uStack_78 = 0;
  uStack_90 = 0;
  uStack_a8 = 0;
  uStack_c0 = 0;
  uStack_d8 = 0;
  uStack_f0 = 0;
  pUStack_2d0 = in_stack_00000000;
  uStack_2cc = 0;
  pvStack_e4 = pvVar36;
  pvStack_e0 = pvVar37;
  pUStack_dc = pUVar38;
  pvStack_cc = pvVar36;
  pvStack_c8 = pvVar37;
  pUStack_c4 = pUVar38;
  pvStack_b4 = pvVar36;
  pvStack_b0 = pvVar37;
  pUStack_ac = pUVar38;
  pvStack_9c = pvVar36;
  pvStack_98 = pvVar37;
  pUStack_94 = pUVar38;
  pvStack_84 = pvVar36;
  pvStack_80 = pvVar37;
  pUStack_7c = pUVar38;
  apvStack_70[0] = method;
  UIControl::set_Rect((UIControl *)__this,value,method);
  __this_01 = (FrUIText *)__this;
  if (__this->m_background != (UIImage *)0x0) {
    pUStack_2d0 = in_stack_00000000;
    uStack_2cc = 0;
    UIImage::set_Rect(__this->m_background,value,method);
    in_stack_00000000 = __this;
    if (__this->m_background != (UIImage *)0x0) {
      method = &UStack_1c0;
      uVar39 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
      uVar47 = CONCAT44(uVar39,__this->m_size);
      UVar6 = UIImage::get_Rect(method,__this->m_background);
      UStack_100 = UStack_1c0;
      pvStack_f8 = pvStack_1b8;
      pUStack_f4 = (UISliderProps_UIPropsBoxIcon *)iStack_1b4;
      UnityEngine.Rect::get_x(UVar6,&UStack_100);
      uVar5 = extraout_r0;
      if (__this->m_background != (UIImage *)0x0) {
        method = &UStack_1d0;
        UVar6 = UIImage::get_Rect(method,__this->m_background);
        UStack_110 = UStack_1d0;
        pvStack_108 = (void *)fStack_1c8;
        pUStack_104 = (UISliderProps_UIPropsBoxIcon *)fStack_1c4;
        UnityEngine.Rect::get_width(UVar6,&UStack_110);
        __this_01 = extraout_r0_00;
        if (__this->m_background != (UIImage *)0x0) {
          method = auStack_1f0 + 0x10;
          UVar6 = UIImage::get_Rect(method,__this->m_background);
          lStack_120 = auStack_1f0._16_8_;
          pvStack_118 = (void *)auStack_1f0._24_4_;
          pUStack_114 = (UISliderProps_UIPropsBoxIcon *)auStack_1f0._28_4_;
          UnityEngine.Rect::get_y(UVar6,&lStack_120);
          if (__this->m_background != (UIImage *)0x0) {
            __this_01 = (FrUIText *)auStack_1f0;
            UVar6 = UIImage::get_Rect((UIImage *)__this_01,__this->m_background);
            lStack_130 = auStack_1f0._0_8_;
            pvStack_128 = (void *)auStack_1f0._8_4_;
            pUStack_124 = (UISliderProps_UIPropsBoxIcon *)auStack_1f0._12_4_;
            UnityEngine.Rect::get_height(UVar6,&lStack_130);
            uVar48 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                     0x20);
            uVar45 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,
                                     0x20);
            UVar6._0_8_ = (UnityEngine_Vector2)
                          FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar48,2);
            UVar6._8_8_ = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar45,2);
            UnityEngine.Vector2::_ctor
                      (UVar6._0_8_,(float)UVar6._8_8_,(float)((ulonglong)UVar6._8_8_ >> 0x20),
                       &uStack_78);
            __this_02.m_XMin = UnityEngine.Rect::get_x(UVar6,apvStack_70);
            __this_02.m_YMin = (float)extraout_var._0_4_;
            __this_02.m_Width = (float)extraout_var._4_4_;
            __this_02.m_Height = (float)extraout_var._8_4_;
            uVar5 = extraout_r0_03;
            if (__this->m_props != (UISliderProps *)0x0) {
              fVar40 = (__this->m_props->m_buyIconOffset).x;
              UnityEngine.Rect::get_y(__this_02,apvStack_70);
              pUVar2 = __this->m_props;
              pUVar3 = extraout_r1;
              if (pUVar2 != (UISliderProps *)0x0) {
                pUVar3 = __this->m_buyBtn;
              }
              method = extraout_r0_04;
              if (pUVar2 != (UISliderProps *)0x0 && pUVar3 != (UINumericButton *)0x0) {
                fVar43 = (pUVar2->m_buyIconOffset).y;
                in_r2 = 0;
                UVar6 = UIClickButton::get_Rect((UIClickButton *)(auStack_210 + 0x10),pUVar3);
                lStack_140 = auStack_210._16_8_;
                pvStack_138 = (void *)auStack_210._24_4_;
                pUStack_134 = (UISliderProps_UIPropsBoxIcon *)auStack_210._28_4_;
                UnityEngine.Rect::get_width(UVar6,&lStack_140);
                __this_01 = extraout_r0_05;
                if (__this->m_buyBtn != (UINumericButton *)0x0) {
                  UVar6 = UIClickButton::get_Rect((UIClickButton *)auStack_210,__this->m_buyBtn);
                  FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),
                                 CONCAT44(extraout_r0,fVar43),2);
                  FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                 CONCAT44(extraout_r0_01,fVar40),2);
                  lStack_150 = auStack_210._0_8_;
                  pvStack_148 = (void *)auStack_210._8_4_;
                  pUStack_144 = (UISliderProps_UIPropsBoxIcon *)auStack_210._12_4_;
                  __this_03.m_XMin = UnityEngine.Rect::get_height(UVar6,&lStack_150);
                  __this_03.m_YMin = (float)extraout_var_00._0_4_;
                  __this_03.m_Width = (float)extraout_var_00._4_4_;
                  __this_03.m_Height = (float)extraout_var_00._8_4_;
                  uStack_2cc = 0;
                  UnityEngine.Rect::_ctor
                            (__this_03,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                             (float)extraout_d3,(float)((ulonglong)extraout_d3 >> 0x20),&uStack_88);
                  __this_04.m_XMin = UnityEngine.Rect::get_x(__this_03,&uStack_88);
                  __this_04.m_YMin = (float)extraout_var_01._0_4_;
                  __this_04.m_Width = (float)extraout_var_01._4_4_;
                  __this_04.m_Height = (float)extraout_var_01._8_4_;
                  __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,&uStack_88);
                  __this_05.m_YMin = (float)extraout_var_02._0_4_;
                  __this_05.m_Width = (float)extraout_var_02._4_4_;
                  __this_05.m_Height = (float)extraout_var_02._8_4_;
                  __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,&uStack_88);
                  __this_06.m_YMin = (float)extraout_var_03._0_4_;
                  __this_06.m_Width = (float)extraout_var_03._4_4_;
                  __this_06.m_Height = (float)extraout_var_03._8_4_;
                  UnityEngine.Rect::get_height(__this_06,&uStack_88);
                  uVar48 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                                           0x3f0000003f000000,2,0x20);
                  uVar45 = FloatVectorMult(CONCAT44(extraout_r0_09,extraout_r0_09),
                                           0x3f0000003f000000,2,0x20);
                  auVar7._0_8_ = (UnityEngine_Vector2)
                                 FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar48,2);
                  auVar7._8_8_ = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar45,2);
                  UnityEngine.Vector2::_ctor
                            (auVar7._0_8_,(float)auVar7._8_8_,
                             (float)((ulonglong)auVar7._8_8_ >> 0x20),&uStack_90);
                  auVar8._4_12_ = auVar7._4_12_;
                  auVar8._0_4_ = uStack_78;
                  auVar9._12_4_ = auVar7._12_4_;
                  auVar9._0_8_ = auVar8._0_8_;
                  auVar9._8_4_ = uStack_90;
                  uVar45 = FloatVectorSub(auVar9._8_8_,auVar9._0_8_,2,0x20);
                  uVar45 = FloatVectorMult(uVar47,uVar45,2,0x20);
                  uVar45 = FloatVectorAdd(auVar9._0_8_,uVar45,2);
                  auVar10._4_12_ = auVar9._4_12_;
                  auVar10._0_4_ = uStack_74;
                  uStack_90 = (undefined4)uVar45;
                  auVar11._0_8_ = auVar10._0_8_;
                  auVar11._8_4_ = uStack_8c;
                  auVar11._12_4_ = auVar9._12_4_;
                  __this_07._8_8_ = auVar11._8_8_;
                  uVar48 = FloatVectorSub(__this_07._8_8_,auVar11._0_8_,2,0x20);
                  uVar48 = FloatVectorMult(uVar47,uVar48,2,0x20);
                  __this_07._0_8_ = FloatVectorAdd(auVar11._0_8_,uVar48,2);
                  uStack_8c = (undefined4)__this_07._0_8_;
                  pUVar3 = __this->m_buyBtn;
                  __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,&uStack_88);
                  __this_08.m_YMin = (float)extraout_var_04._0_4_;
                  __this_08.m_Width = (float)extraout_var_04._4_4_;
                  __this_08.m_Height = (float)extraout_var_04._8_4_;
                  uVar46 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                           0x3f0000003f000000,2,0x20);
                  uVar48 = CONCAT44(extraout_r0_04,uStack_8c);
                  uVar45 = FloatVectorSub(uVar45,uVar46,2,0x20);
                  __this_09.m_XMin = UnityEngine.Rect::get_height(__this_08,&uStack_88);
                  __this_09.m_YMin = (float)extraout_var_05._0_4_;
                  __this_09.m_Width = (float)extraout_var_05._4_4_;
                  __this_09.m_Height = (float)extraout_var_05._8_4_;
                  uVar46 = FloatVectorMult(CONCAT44(extraout_r0_11,extraout_r0_11),
                                           0x3f0000003f000000,2,0x20);
                  __this_01 = (FrUIText *)uVar45;
                  uVar45 = FloatVectorSub(uVar48,uVar46,2,0x20);
                  __this_10.m_XMin = UnityEngine.Rect::get_width(__this_09,&uStack_88);
                  __this_10.m_YMin = (float)extraout_var_06._0_4_;
                  __this_10.m_Width = (float)extraout_var_06._4_4_;
                  __this_10.m_Height = (float)extraout_var_06._8_4_;
                  __this_11.m_XMin = UnityEngine.Rect::get_height(__this_10,&uStack_88);
                  __this_11.m_YMin = (float)extraout_var_07._0_4_;
                  __this_11.m_Width = (float)extraout_var_07._4_4_;
                  __this_11.m_Height = (float)extraout_var_07._8_4_;
                  uStack_2cc = 0;
                  pUStack_2d0 = extraout_r0_13;
                  pvStack_220 = pvVar35;
                  pvStack_21c = pvVar36;
                  pvStack_218 = pvVar37;
                  pUStack_214 = pUVar38;
                  UnityEngine.Rect::_ctor
                            (__this_11,(float)extraout_d2_00,
                             (float)((ulonglong)extraout_d2_00 >> 0x20),(float)extraout_d3_00,
                             (float)((ulonglong)extraout_d3_00 >> 0x20),&pvStack_220);
                  uVar5 = 0;
                  method = extraout_r0_12;
                  in_r3 = extraout_r0_13;
                  if (pUVar3 != (UINumericButton *)0x0) {
                    pUStack_2d0 = pUStack_214;
                    UINumericButton::set_Rect(pUVar3,__this_11,pvStack_220);
                    __this_12.m_XMin = UnityEngine.Rect::get_x(__this_11,apvStack_70);
                    __this_12.m_YMin = (float)extraout_var_08._0_4_;
                    __this_12.m_Width = (float)extraout_var_08._4_4_;
                    __this_12.m_Height = (float)extraout_var_08._8_4_;
                    uVar5 = extraout_r0_14;
                    in_r3 = extraout_r0_13;
                    if (__this->m_props != (UISliderProps *)0x0) {
                      fVar40 = (__this->m_props->m_propsIconOffset).x;
                      UnityEngine.Rect::get_y(__this_12,apvStack_70);
                      pUVar2 = __this->m_props;
                      pUVar4 = extraout_r1_00;
                      if (pUVar2 != (UISliderProps *)0x0) {
                        pUVar4 = __this->m_plateImg;
                      }
                      method = extraout_r0_15;
                      in_r3 = extraout_r0_13;
                      if (pUVar2 != (UISliderProps *)0x0 && pUVar4 != (UIImage *)0x0) {
                        fVar43 = (pUVar2->m_propsIconOffset).y;
                        in_r2 = 0;
                        UVar6 = UIImage::get_Rect((UIImage *)(auStack_240 + 0x10),pUVar4);
                        lStack_160 = auStack_240._16_8_;
                        pvStack_158 = (void *)auStack_240._24_4_;
                        pUStack_154 = (UISliderProps_UIPropsBoxIcon *)auStack_240._28_4_;
                        UnityEngine.Rect::get_width(UVar6,&lStack_160);
                        __this_01 = extraout_r0_16;
                        in_r3 = extraout_r0_13;
                        if (__this->m_plateImg != (UIImage *)0x0) {
                          UVar6 = UIImage::get_Rect((UIImage *)auStack_240,__this->m_plateImg);
                          FloatVectorAdd(CONCAT44(extraout_r0_15,extraout_r0_15),
                                         CONCAT44(0x3f000000,fVar43),2);
                          FloatVectorAdd(CONCAT44(extraout_r0_14,extraout_r0_14),
                                         CONCAT44((int)((ulonglong)uVar45 >> 0x20),fVar40),2);
                          lStack_170 = auStack_240._0_8_;
                          pvStack_168 = (void *)auStack_240._8_4_;
                          pUStack_164 = (UISliderProps_UIPropsBoxIcon *)auStack_240._12_4_;
                          __this_13.m_XMin = UnityEngine.Rect::get_height(UVar6,&lStack_170);
                          __this_13.m_YMin = (float)extraout_var_09._0_4_;
                          __this_13.m_Width = (float)extraout_var_09._4_4_;
                          __this_13.m_Height = (float)extraout_var_09._8_4_;
                          uStack_2cc = 0;
                          UnityEngine.Rect::_ctor
                                    (__this_13,(float)extraout_d2_01,
                                     (float)((ulonglong)extraout_d2_01 >> 0x20),
                                     (float)extraout_d3_01,
                                     (float)((ulonglong)extraout_d3_01 >> 0x20),&uStack_a0);
                          __this_14.m_XMin = UnityEngine.Rect::get_x(__this_13,&uStack_a0);
                          __this_14.m_YMin = (float)extraout_var_10._0_4_;
                          __this_14.m_Width = (float)extraout_var_10._4_4_;
                          __this_14.m_Height = (float)extraout_var_10._8_4_;
                          __this_15.m_XMin = UnityEngine.Rect::get_width(__this_14,&uStack_a0);
                          __this_15.m_YMin = (float)extraout_var_11._0_4_;
                          __this_15.m_Width = (float)extraout_var_11._4_4_;
                          __this_15.m_Height = (float)extraout_var_11._8_4_;
                          __this_16.m_XMin = UnityEngine.Rect::get_y(__this_15,&uStack_a0);
                          __this_16.m_YMin = (float)extraout_var_12._0_4_;
                          __this_16.m_Width = (float)extraout_var_12._4_4_;
                          __this_16.m_Height = (float)extraout_var_12._8_4_;
                          UnityEngine.Rect::get_height(__this_16,&uStack_a0);
                          uVar48 = FloatVectorMult(CONCAT44(extraout_r0_18,extraout_r0_18),
                                                   0x3f0000003f000000,2,0x20);
                          uVar45 = FloatVectorMult(CONCAT44(extraout_r0_20,extraout_r0_20),
                                                   0x3f0000003f000000,2,0x20);
                          auVar12._0_8_ =
                               (UnityEngine_Vector2)
                               FloatVectorAdd(CONCAT44(extraout_r0_17,extraout_r0_17),uVar48,2);
                          auVar12._8_8_ =
                               FloatVectorAdd(CONCAT44(extraout_r0_19,extraout_r0_19),uVar45,2);
                          UnityEngine.Vector2::_ctor
                                    (auVar12._0_8_,(float)auVar12._8_8_,
                                     (float)((ulonglong)auVar12._8_8_ >> 0x20),&uStack_a8);
                          auVar13._4_12_ = auVar12._4_12_;
                          auVar13._0_4_ = uStack_78;
                          auVar14._12_4_ = auVar12._12_4_;
                          auVar14._0_8_ = auVar13._0_8_;
                          auVar14._8_4_ = uStack_a8;
                          uVar45 = FloatVectorSub(auVar14._8_8_,auVar14._0_8_,2,0x20);
                          uVar45 = FloatVectorMult(uVar47,uVar45,2,0x20);
                          uVar45 = FloatVectorAdd(auVar14._0_8_,uVar45,2);
                          auVar15._4_12_ = auVar14._4_12_;
                          auVar15._0_4_ = uStack_74;
                          uStack_a8 = (undefined4)uVar45;
                          auVar16._0_8_ = auVar15._0_8_;
                          auVar16._8_4_ = uStack_a4;
                          auVar16._12_4_ = auVar14._12_4_;
                          __this_17._8_8_ = auVar16._8_8_;
                          uVar48 = FloatVectorSub(__this_17._8_8_,auVar16._0_8_,2,0x20);
                          uVar48 = FloatVectorMult(uVar47,uVar48,2,0x20);
                          __this_17._0_8_ = FloatVectorAdd(auVar16._0_8_,uVar48,2);
                          uStack_a4 = (undefined4)__this_17._0_8_;
                          method = __this->m_plateImg;
                          __this_18.m_XMin = UnityEngine.Rect::get_width(__this_17,&uStack_a0);
                          __this_18.m_YMin = (float)extraout_var_13._0_4_;
                          __this_18.m_Width = (float)extraout_var_13._4_4_;
                          __this_18.m_Height = (float)extraout_var_13._8_4_;
                          uVar46 = FloatVectorMult(CONCAT44(extraout_r0_21,extraout_r0_21),
                                                   0x3f0000003f000000,2,0x20);
                          uVar48 = CONCAT44(extraout_r0_15,uStack_a4);
                          uVar45 = FloatVectorSub(uVar45,uVar46,2,0x20);
                          __this_19.m_XMin = UnityEngine.Rect::get_height(__this_18,&uStack_a0);
                          __this_19.m_YMin = (float)extraout_var_14._0_4_;
                          __this_19.m_Width = (float)extraout_var_14._4_4_;
                          __this_19.m_Height = (float)extraout_var_14._8_4_;
                          uVar46 = FloatVectorMult(CONCAT44(extraout_r0_22,extraout_r0_22),
                                                   0x3f0000003f000000,2,0x20);
                          __this_01 = (FrUIText *)uVar45;
                          uVar45 = FloatVectorSub(uVar48,uVar46,2,0x20);
                          __this_20.m_XMin = UnityEngine.Rect::get_width(__this_19,&uStack_a0);
                          __this_20.m_YMin = (float)extraout_var_15._0_4_;
                          __this_20.m_Width = (float)extraout_var_15._4_4_;
                          __this_20.m_Height = (float)extraout_var_15._8_4_;
                          __this_21.m_XMin = UnityEngine.Rect::get_height(__this_20,&uStack_a0);
                          __this_21.m_YMin = (float)extraout_var_16._0_4_;
                          __this_21.m_Width = (float)extraout_var_16._4_4_;
                          __this_21.m_Height = (float)extraout_var_16._8_4_;
                          uStack_2cc = 0;
                          pUStack_2d0 = extraout_r0_24;
                          pvStack_250 = pvVar35;
                          pvStack_24c = pvVar36;
                          pvStack_248 = pvVar37;
                          pUStack_244 = pUVar38;
                          UnityEngine.Rect::_ctor
                                    (__this_21,(float)extraout_d2_02,
                                     (float)((ulonglong)extraout_d2_02 >> 0x20),
                                     (float)extraout_d3_02,
                                     (float)((ulonglong)extraout_d3_02 >> 0x20),&pvStack_250);
                          uVar5 = extraout_r0_23;
                          in_r3 = extraout_r0_24;
                          if (method != (UIImage *)0x0) {
                            pUStack_2d0 = pUStack_244;
                            uStack_2cc = 0;
                            UIImage::set_Rect(method,__this_21,pvStack_250);
                            __this_22.m_XMin = UnityEngine.Rect::get_x(__this_21,apvStack_70);
                            __this_22.m_YMin = (float)extraout_var_17._0_4_;
                            __this_22.m_Width = (float)extraout_var_17._4_4_;
                            __this_22.m_Height = (float)extraout_var_17._8_4_;
                            uVar5 = extraout_r0_25;
                            in_r3 = extraout_r0_24;
                            if (__this->m_props != (UISliderProps *)0x0) {
                              fVar40 = (__this->m_props->m_propsIconOffset).x;
                              UnityEngine.Rect::get_y(__this_22,apvStack_70);
                              pUVar2 = __this->m_props;
                              pUVar4 = extraout_r1_01;
                              if (pUVar2 != (UISliderProps *)0x0) {
                                pUVar4 = __this->m_propsImg;
                              }
                              method = extraout_r0_26;
                              in_r3 = extraout_r0_24;
                              if (pUVar2 != (UISliderProps *)0x0 && pUVar4 != (UIImage *)0x0) {
                                fVar43 = (pUVar2->m_propsIconOffset).y;
                                in_r2 = 0;
                                UVar6 = UIImage::get_Rect((UIImage *)(auStack_270 + 0x10),pUVar4);
                                lStack_180 = auStack_270._16_8_;
                                pvStack_178 = (void *)auStack_270._24_4_;
                                pUStack_174 = (UISliderProps_UIPropsBoxIcon *)auStack_270._28_4_;
                                UnityEngine.Rect::get_width(UVar6,&lStack_180);
                                __this_01 = extraout_r0_27;
                                in_r3 = extraout_r0_24;
                                if (__this->m_propsImg != (UIImage *)0x0) {
                                  UVar6 = UIImage::get_Rect((UIImage *)auStack_270,
                                                            __this->m_propsImg);
                                  FloatVectorAdd(CONCAT44(extraout_r0_26,extraout_r0_26),
                                                 CONCAT44(0x3f000000,fVar43),2);
                                  FloatVectorAdd(CONCAT44(extraout_r0_25,extraout_r0_25),
                                                 CONCAT44((int)((ulonglong)uVar45 >> 0x20),fVar40),2
                                                );
                                  lStack_190 = auStack_270._0_8_;
                                  pvStack_188 = (void *)auStack_270._8_4_;
                                  pUStack_184 = (UISliderProps_UIPropsBoxIcon *)auStack_270._12_4_;
                                  __this_23.m_XMin = UnityEngine.Rect::get_height(UVar6,&lStack_190)
                                  ;
                                  __this_23.m_YMin = (float)extraout_var_18._0_4_;
                                  __this_23.m_Width = (float)extraout_var_18._4_4_;
                                  __this_23.m_Height = (float)extraout_var_18._8_4_;
                                  uStack_2cc = 0;
                                  UnityEngine.Rect::_ctor
                                            (__this_23,(float)extraout_d2_03,
                                             (float)((ulonglong)extraout_d2_03 >> 0x20),
                                             (float)extraout_d3_03,
                                             (float)((ulonglong)extraout_d3_03 >> 0x20),&uStack_b8);
                                  __this_24.m_XMin = UnityEngine.Rect::get_x(__this_23,&uStack_b8);
                                  __this_24.m_YMin = (float)extraout_var_19._0_4_;
                                  __this_24.m_Width = (float)extraout_var_19._4_4_;
                                  __this_24.m_Height = (float)extraout_var_19._8_4_;
                                  __this_25.m_XMin =
                                       UnityEngine.Rect::get_width(__this_24,&uStack_b8);
                                  __this_25.m_YMin = (float)extraout_var_20._0_4_;
                                  __this_25.m_Width = (float)extraout_var_20._4_4_;
                                  __this_25.m_Height = (float)extraout_var_20._8_4_;
                                  __this_26.m_XMin = UnityEngine.Rect::get_y(__this_25,&uStack_b8);
                                  __this_26.m_YMin = (float)extraout_var_21._0_4_;
                                  __this_26.m_Width = (float)extraout_var_21._4_4_;
                                  __this_26.m_Height = (float)extraout_var_21._8_4_;
                                  UnityEngine.Rect::get_height(__this_26,&uStack_b8);
                                  uVar48 = FloatVectorMult(CONCAT44(extraout_r0_29,extraout_r0_29),
                                                           0x3f0000003f000000,2,0x20);
                                  uVar45 = FloatVectorMult(CONCAT44(extraout_r0_31,extraout_r0_31),
                                                           0x3f0000003f000000,2,0x20);
                                  auVar17._0_8_ =
                                       (UnityEngine_Vector2)
                                       FloatVectorAdd(CONCAT44(extraout_r0_28,extraout_r0_28),uVar48
                                                      ,2);
                                  auVar17._8_8_ =
                                       FloatVectorAdd(CONCAT44(extraout_r0_30,extraout_r0_30),uVar45
                                                      ,2);
                                  UnityEngine.Vector2::_ctor
                                            (auVar17._0_8_,(float)auVar17._8_8_,
                                             (float)((ulonglong)auVar17._8_8_ >> 0x20),&uStack_c0);
                                  auVar18._4_12_ = auVar17._4_12_;
                                  auVar18._0_4_ = uStack_78;
                                  auVar19._12_4_ = auVar17._12_4_;
                                  auVar19._0_8_ = auVar18._0_8_;
                                  auVar19._8_4_ = uStack_c0;
                                  uVar45 = FloatVectorSub(auVar19._8_8_,auVar19._0_8_,2,0x20);
                                  uVar45 = FloatVectorMult(uVar47,uVar45,2,0x20);
                                  uVar45 = FloatVectorAdd(auVar19._0_8_,uVar45,2);
                                  auVar20._4_12_ = auVar19._4_12_;
                                  auVar20._0_4_ = uStack_74;
                                  uStack_c0 = (undefined4)uVar45;
                                  auVar21._0_8_ = auVar20._0_8_;
                                  auVar21._8_4_ = uStack_bc;
                                  auVar21._12_4_ = auVar19._12_4_;
                                  __this_27._8_8_ = auVar21._8_8_;
                                  uVar48 = FloatVectorSub(__this_27._8_8_,auVar21._0_8_,2,0x20);
                                  uVar48 = FloatVectorMult(uVar47,uVar48,2,0x20);
                                  __this_27._0_8_ = FloatVectorAdd(auVar21._0_8_,uVar48,2);
                                  uStack_bc = (undefined4)__this_27._0_8_;
                                  method = __this->m_propsImg;
                                  __this_28.m_XMin =
                                       UnityEngine.Rect::get_width(__this_27,&uStack_b8);
                                  __this_28.m_YMin = (float)extraout_var_22._0_4_;
                                  __this_28.m_Width = (float)extraout_var_22._4_4_;
                                  __this_28.m_Height = (float)extraout_var_22._8_4_;
                                  uVar46 = FloatVectorMult(CONCAT44(extraout_r0_32,extraout_r0_32),
                                                           0x3f0000003f000000,2,0x20);
                                  uVar48 = CONCAT44(extraout_r0_26,uStack_bc);
                                  uVar45 = FloatVectorSub(uVar45,uVar46,2,0x20);
                                  __this_29.m_XMin =
                                       UnityEngine.Rect::get_height(__this_28,&uStack_b8);
                                  __this_29.m_YMin = (float)extraout_var_23._0_4_;
                                  __this_29.m_Width = (float)extraout_var_23._4_4_;
                                  __this_29.m_Height = (float)extraout_var_23._8_4_;
                                  uVar46 = FloatVectorMult(CONCAT44(extraout_r0_33,extraout_r0_33),
                                                           0x3f0000003f000000,2,0x20);
                                  __this_01 = (FrUIText *)uVar45;
                                  uVar45 = FloatVectorSub(uVar48,uVar46,2,0x20);
                                  __this_30.m_XMin =
                                       UnityEngine.Rect::get_width(__this_29,&uStack_b8);
                                  __this_30.m_YMin = (float)extraout_var_24._0_4_;
                                  __this_30.m_Width = (float)extraout_var_24._4_4_;
                                  __this_30.m_Height = (float)extraout_var_24._8_4_;
                                  __this_31.m_XMin =
                                       UnityEngine.Rect::get_height(__this_30,&uStack_b8);
                                  __this_31.m_YMin = (float)extraout_var_25._0_4_;
                                  __this_31.m_Width = (float)extraout_var_25._4_4_;
                                  __this_31.m_Height = (float)extraout_var_25._8_4_;
                                  uStack_2cc = 0;
                                  pUStack_2d0 = extraout_r0_35;
                                  pvStack_280 = pvVar35;
                                  pvStack_27c = pvVar36;
                                  pvStack_278 = pvVar37;
                                  pUStack_274 = pUVar38;
                                  UnityEngine.Rect::_ctor
                                            (__this_31,(float)extraout_d2_04,
                                             (float)((ulonglong)extraout_d2_04 >> 0x20),
                                             (float)extraout_d3_04,
                                             (float)((ulonglong)extraout_d3_04 >> 0x20),&pvStack_280
                                            );
                                  uVar5 = extraout_r0_34;
                                  in_r3 = extraout_r0_35;
                                  if (method != (UIImage *)0x0) {
                                    pUStack_2d0 = pUStack_274;
                                    uStack_2cc = 0;
                                    UIImage::set_Rect(method,__this_31,pvStack_280);
                                    __this_32.m_XMin =
                                         UnityEngine.Rect::get_x(__this_31,apvStack_70);
                                    __this_32.m_YMin = (float)extraout_var_26._0_4_;
                                    __this_32.m_Width = (float)extraout_var_26._4_4_;
                                    __this_32.m_Height = (float)extraout_var_26._8_4_;
                                    __this_01 = extraout_r0_36;
                                    in_r3 = extraout_r0_35;
                                    if (__this->m_props != (UISliderProps *)0x0) {
                                      uVar42 = (undefined4)((ulonglong)uVar45 >> 0x20);
                                      fVar40 = (__this->m_props->m_descriptionOffset).x;
                                      uVar5 = 0;
                                      UnityEngine.Rect::get_y(__this_32,apvStack_70);
                                      auVar22._0_8_ = extraout_var_27._0_8_ << 0x20;
                                      pUVar2 = __this->m_props;
                                      in_r3 = extraout_r0_35;
                                      if (pUVar2 != (UISliderProps *)0x0) {
                                        auVar22._12_4_ = extraout_var_27._8_4_;
                                        auVar22._8_4_ = pUVar2->m_propsDescriptionWidth;
                                        auVar23._8_8_ = FixedToFP(auVar22._8_8_,0,0,0,0x20);
                                        auVar23._0_8_ = auVar22._0_8_;
                                        auVar24._4_12_ = auVar23._4_12_;
                                        auVar24._0_4_ = pUVar2->m_propsDescriptionHeight;
                                        uVar48 = FloatVectorAdd(CONCAT44(extraout_r0_36,
                                                                         extraout_r0_36),
                                                                CONCAT44(uVar42,fVar40),2);
                                        uVar45 = FloatVectorAdd(CONCAT44(extraout_r0_37,
                                                                         extraout_r0_37),
                                                                CONCAT44(extraout_s5,
                                                                         (pUVar2->
                                                  m_descriptionOffset).y),2);
                                        uStack_2cc = 0;
                                        __this_33._0_8_ = FixedToFP(auVar24._0_8_,0,0,0,0x20);
                                        pUStack_2d0 = (UISliderProps_UIPropsBoxIcon *)
                                                      __this_33._0_8_;
                                        __this_33.m_Width = (float)(int)auVar23._8_8_;
                                        __this_33.m_Height =
                                             (float)(int)((ulonglong)auVar23._8_8_ >> 0x20);
                                        UnityEngine.Rect::_ctor
                                                  (__this_33,(float)uVar45,
                                                   (float)((ulonglong)uVar45 >> 0x20),(float)uVar48,
                                                   (float)((ulonglong)uVar48 >> 0x20),&uStack_d0);
                                        pUVar2 = __this->m_props;
                                        in_r3 = extraout_r0_35;
                                        if (pUVar2 != (UISliderProps *)0x0) {
                                          iVar44 = pUVar2->m_propsDescriptionWidth;
                                          iVar41 = pUVar2->m_propsDescriptionHeight;
                                          in_r2 = 0;
                                          __this_34.m_XMin =
                                               UnityEngine.Rect::get_x(__this_33,&uStack_d0);
                                          __this_34.m_YMin = (float)extraout_var_28._0_4_;
                                          __this_34.m_Width = (float)extraout_var_28._4_4_;
                                          __this_34.m_Height = (float)extraout_var_28._8_4_;
                                          __this_35.m_XMin =
                                               UnityEngine.Rect::get_width(__this_34,&uStack_d0);
                                          __this_35.m_YMin = (float)extraout_var_29._0_4_;
                                          __this_35.m_Width = (float)extraout_var_29._4_4_;
                                          __this_35.m_Height = (float)extraout_var_29._8_4_;
                                          __this_36.m_XMin =
                                               UnityEngine.Rect::get_y(__this_35,&uStack_d0);
                                          __this_36.m_YMin = (float)extraout_var_30._0_4_;
                                          __this_36.m_Width = (float)extraout_var_30._4_4_;
                                          __this_36.m_Height = (float)extraout_var_30._8_4_;
                                          UnityEngine.Rect::get_height(__this_36,&uStack_d0);
                                          uVar48 = FloatVectorMult(CONCAT44(extraout_r0_39,
                                                                            extraout_r0_39),
                                                                   0x3f0000003f000000,2,0x20);
                                          uVar45 = FloatVectorMult(CONCAT44(extraout_r0_41,
                                                                            extraout_r0_41),
                                                                   0x3f0000003f000000,2,0x20);
                                          auVar25._0_8_ =
                                               (UnityEngine_Vector2)
                                               FloatVectorAdd(CONCAT44(extraout_r0_38,extraout_r0_38
                                                                      ),uVar48,2);
                                          auVar25._8_8_ =
                                               FloatVectorAdd(CONCAT44(extraout_r0_40,extraout_r0_40
                                                                      ),uVar45,2);
                                          UnityEngine.Vector2::_ctor
                                                    (auVar25._0_8_,(float)auVar25._8_8_,
                                                     (float)((ulonglong)auVar25._8_8_ >> 0x20),
                                                     &uStack_d8);
                                          auVar26._4_12_ = auVar25._4_12_;
                                          auVar26._0_4_ = uStack_78;
                                          uVar46 = FixedToFP(CONCAT44(uVar42,iVar41),0,0,0,0x20);
                                          auVar27._12_4_ = auVar25._12_4_;
                                          auVar27._0_8_ = auVar26._0_8_;
                                          auVar27._8_4_ = uStack_d8;
                                          uVar45 = FixedToFP(CONCAT44(extraout_r0_26,iVar44),0,0,0,
                                                             0x20);
                                          uVar48 = FloatVectorSub(auVar27._8_8_,auVar27._0_8_,2,0x20
                                                                 );
                                          uVar46 = FloatVectorMult(uVar47,uVar46,2,0x20);
                                          uVar45 = FloatVectorMult(uVar47,uVar45,2,0x20);
                                          uVar48 = FloatVectorMult(uVar47,uVar48,2,0x20);
                                          uVar45 = FPToFixed(uVar45,0,0,3,0x20);
                                          auVar28._8_8_ = FloatVectorAdd(auVar27._0_8_,uVar48,2);
                                          auVar28._0_8_ = auVar27._0_8_;
                                          uVar48 = FPToFixed(uVar46,0,0,3,0x20);
                                          uVar45 = FixedToFP(uVar45,0,0,0,0x20);
                                          uStack_d8 = (undefined4)auVar28._8_8_;
                                          auVar29._4_12_ = auVar28._4_12_;
                                          auVar29._0_4_ = fStack_d4;
                                          uVar49 = FloatVectorSub(auVar29._0_8_,
                                                                  CONCAT44(extraout_s7,uStack_74),2,
                                                                  0x20);
                                          __this_37._0_8_ = FixedToFP(uVar48,0,0,0,0x20);
                                          uVar46 = FloatVectorMult(uVar45,0x3f0000003f000000,2,0x20)
                                          ;
                                          uVar48 = FloatVectorMult(uVar47,uVar49,2,0x20);
                                          uVar49 = FloatVectorMult(__this_37._0_8_,
                                                                   0x3f0000003f000000,2,0x20);
                                          __this_37._8_8_ =
                                               FloatVectorSub(auVar28._8_8_,uVar46,2,0x20);
                                          uVar48 = FloatVectorAdd(CONCAT44(extraout_s7,uStack_74),
                                                                  uVar48,2);
                                          FloatVectorSub(uVar48,uVar49,2,0x20);
                                          fStack_d4 = (float)uVar48;
                                          __this_01 = __this->m_description;
                                          uStack_2cc = 0;
                                          pUStack_2d0 = (UISliderProps_UIPropsBoxIcon *)
                                                        __this_37._0_8_;
                                          auStack_2a0._16_4_ = pvVar35;
                                          auStack_2a0._20_4_ = pvVar36;
                                          auStack_2a0._24_4_ = pvVar37;
                                          auStack_2a0._28_4_ = pUVar38;
                                          UnityEngine.Rect::_ctor
                                                    (__this_37,(float)uVar45,
                                                     (float)((ulonglong)uVar45 >> 0x20),fStack_d4,
                                                     (float)((ulonglong)uVar48 >> 0x20),
                                                     auStack_2a0 + 0x10);
                                          uVar1 = auStack_2a0._28_4_;
                                          uVar5 = extraout_r0_38;
                                          method = extraout_r0_40;
                                          in_r3 = extraout_r0_35;
                                          if (__this_01 != (FrUIText *)0x0) {
                                            pUStack_2d0 = (UISliderProps_UIPropsBoxIcon *)
                                                          auStack_2a0._28_4_;
                                            uStack_2cc = 0;
                                            FrUIText::set_Rect(__this_01,__this_37,
                                                               (void *)auStack_2a0._16_4_);
                                            __this_38.m_XMin =
                                                 UnityEngine.Rect::get_x(__this_37,apvStack_70);
                                            __this_38.m_YMin = (float)extraout_var_31._0_4_;
                                            __this_38.m_Width = (float)extraout_var_31._4_4_;
                                            __this_38.m_Height = (float)extraout_var_31._8_4_;
                                            uVar5 = extraout_r0_42;
                                            in_r3 = (UISliderProps_UIPropsBoxIcon *)uVar1;
                                            if (__this->m_props != (UISliderProps *)0x0) {
                                              fVar40 = (__this->m_props->m_nameOffset).x;
                                              UnityEngine.Rect::get_y(__this_38,apvStack_70);
                                              pUVar2 = __this->m_props;
                                              pUVar4 = extraout_r1_02;
                                              if (pUVar2 != (UISliderProps *)0x0) {
                                                pUVar4 = __this->m_nameImg;
                                              }
                                              method = extraout_r0_43;
                                              if (pUVar2 != (UISliderProps *)0x0 &&
                                                  pUVar4 != (UIImage *)0x0) {
                                                fVar43 = (pUVar2->m_nameOffset).y;
                                                in_r2 = 0;
                                                UVar6 = UIImage::get_Rect((UIImage *)auStack_2a0,
                                                                          pUVar4);
                                                UStack_1a8.b = (float)auStack_2a0._0_4_;
                                                UStack_1a8.a = (float)auStack_2a0._4_4_;
                                                pvStack_198 = (void *)auStack_2a0._8_4_;
                                                pUStack_194 = (UISliderProps_UIPropsBoxIcon *)
                                                              auStack_2a0._12_4_;
                                                UnityEngine.Rect::get_width(UVar6,&UStack_1a8.b);
                                                __this_01 = extraout_r0_44;
                                                if (__this->m_nameImg != (UIImage *)0x0) {
                                                  UVar6 = UIImage::get_Rect((UIImage *)auStack_2b0,
                                                                            __this->m_nameImg);
                                                  FloatVectorAdd(CONCAT44(extraout_r0_43,
                                                                          extraout_r0_43),
                                                                 CONCAT44(0x3f000000,fVar43),2);
                                                  FloatVectorAdd(CONCAT44(extraout_r0_42,
                                                                          extraout_r0_42),
                                                                 CONCAT44(uVar42,fVar40),2);
                                                  lStack_1b0 = auStack_2b0._0_8_;
                                                  UStack_1a8.r = (float)auStack_2b0._8_4_;
                                                  UStack_1a8.g = (float)auStack_2b0._12_4_;
                                                  __this_39.m_XMin =
                                                       UnityEngine.Rect::get_height
                                                                 (UVar6,&lStack_1b0);
                                                  __this_39.m_YMin = (float)extraout_var_32._0_4_;
                                                  __this_39.m_Width = (float)extraout_var_32._4_4_;
                                                  __this_39.m_Height = (float)extraout_var_32._8_4_;
                                                  uStack_2cc = 0;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_39,(float)extraout_d2_05,
                                                             (float)((ulonglong)extraout_d2_05 >>
                                                                    0x20),(float)extraout_d3_05,
                                                             (float)((ulonglong)extraout_d3_05 >>
                                                                    0x20),&uStack_e8);
                                                  __this_40.m_XMin =
                                                       UnityEngine.Rect::get_x(__this_39,&uStack_e8)
                                                  ;
                                                  __this_40.m_YMin = (float)extraout_var_33._0_4_;
                                                  __this_40.m_Width = (float)extraout_var_33._4_4_;
                                                  __this_40.m_Height = (float)extraout_var_33._8_4_;
                                                  __this_41.m_XMin =
                                                       UnityEngine.Rect::get_width
                                                                 (__this_40,&uStack_e8);
                                                  __this_41.m_YMin = (float)extraout_var_34._0_4_;
                                                  __this_41.m_Width = (float)extraout_var_34._4_4_;
                                                  __this_41.m_Height = (float)extraout_var_34._8_4_;
                                                  __this_42.m_XMin =
                                                       UnityEngine.Rect::get_y(__this_41,&uStack_e8)
                                                  ;
                                                  __this_42.m_YMin = (float)extraout_var_35._0_4_;
                                                  __this_42.m_Width = (float)extraout_var_35._4_4_;
                                                  __this_42.m_Height = (float)extraout_var_35._8_4_;
                                                  UnityEngine.Rect::get_height(__this_42,&uStack_e8)
                                                  ;
                                                  uVar48 = FloatVectorMult(CONCAT44(extraout_r0_46,
                                                                                    extraout_r0_46),
                                                                           0x3f0000003f000000,2,0x20
                                                                          );
                                                  uVar45 = FloatVectorMult(CONCAT44(extraout_r0_48,
                                                                                    extraout_r0_48),
                                                                           0x3f0000003f000000,2,0x20
                                                                          );
                                                  auVar30._0_8_ =
                                                       (UnityEngine_Vector2)
                                                       FloatVectorAdd(CONCAT44(extraout_r0_45,
                                                                               extraout_r0_45),
                                                                      uVar48,2);
                                                  auVar30._8_8_ =
                                                       FloatVectorAdd(CONCAT44(extraout_r0_47,
                                                                               extraout_r0_47),
                                                                      uVar45,2);
                                                  UnityEngine.Vector2::_ctor
                                                            (auVar30._0_8_,(float)auVar30._8_8_,
                                                             (float)((ulonglong)auVar30._8_8_ >>
                                                                    0x20),&uStack_f0);
                                                  auVar31._4_12_ = auVar30._4_12_;
                                                  auVar31._0_4_ = uStack_78;
                                                  auVar32._12_4_ = auVar30._12_4_;
                                                  auVar32._0_8_ = auVar31._0_8_;
                                                  auVar32._8_4_ = uStack_f0;
                                                  uVar45 = FloatVectorSub(auVar32._8_8_,
                                                                          auVar32._0_8_,2,0x20);
                                                  uVar45 = FloatVectorMult(uVar47,uVar45,2,0x20);
                                                  uVar45 = FloatVectorAdd(auVar32._0_8_,uVar45,2);
                                                  auVar33._4_12_ = auVar32._4_12_;
                                                  auVar33._0_4_ = uStack_74;
                                                  uStack_f0 = (undefined4)uVar45;
                                                  auVar34._0_8_ = auVar33._0_8_;
                                                  auVar34._8_4_ = uStack_ec;
                                                  auVar34._12_4_ = auVar32._12_4_;
                                                  __this_43._8_8_ = auVar34._8_8_;
                                                  uVar48 = FloatVectorSub(__this_43._8_8_,
                                                                          auVar34._0_8_,2,0x20);
                                                  uVar47 = FloatVectorMult(uVar47,uVar48,2,0x20);
                                                  __this_43._0_8_ =
                                                       FloatVectorAdd(auVar34._0_8_,uVar47,2);
                                                  uStack_ec = (undefined4)__this_43._0_8_;
                                                  pUVar4 = __this->m_nameImg;
                                                  __this_44.m_XMin =
                                                       UnityEngine.Rect::get_width
                                                                 (__this_43,&uStack_e8);
                                                  __this_44.m_YMin = (float)extraout_var_36._0_4_;
                                                  __this_44.m_Width = (float)extraout_var_36._4_4_;
                                                  __this_44.m_Height = (float)extraout_var_36._8_4_;
                                                  uVar48 = FloatVectorMult(CONCAT44(extraout_r0_49,
                                                                                    extraout_r0_49),
                                                                           0x3f0000003f000000,2,0x20
                                                                          );
                                                  uVar47 = CONCAT44(uVar39,uStack_ec);
                                                  uVar45 = FloatVectorSub(uVar45,uVar48,2,0x20);
                                                  __this_45.m_XMin =
                                                       UnityEngine.Rect::get_height
                                                                 (__this_44,&uStack_e8);
                                                  __this_45.m_YMin = (float)extraout_var_37._0_4_;
                                                  __this_45.m_Width = (float)extraout_var_37._4_4_;
                                                  __this_45.m_Height = (float)extraout_var_37._8_4_;
                                                  uVar48 = FloatVectorMult(CONCAT44(extraout_r0_50,
                                                                                    extraout_r0_50),
                                                                           0x3f0000003f000000,2,0x20
                                                                          );
                                                  method = (void *)uVar45;
                                                  FloatVectorSub(uVar47,uVar48,2,0x20);
                                                  __this_46.m_XMin =
                                                       UnityEngine.Rect::get_width
                                                                 (__this_45,&uStack_e8);
                                                  __this_46.m_YMin = (float)extraout_var_38._0_4_;
                                                  __this_46.m_Width = (float)extraout_var_38._4_4_;
                                                  __this_46.m_Height = (float)extraout_var_38._8_4_;
                                                  __this_47.m_XMin =
                                                       UnityEngine.Rect::get_height
                                                                 (__this_46,&uStack_e8);
                                                  __this_47.m_YMin = (float)extraout_var_39._0_4_;
                                                  __this_47.m_Width = (float)extraout_var_39._4_4_;
                                                  __this_47.m_Height = (float)extraout_var_39._8_4_;
                                                  uStack_2cc = 0;
                                                  pUStack_2d0 = extraout_r0_52;
                                                  pvStack_2c0 = pvVar35;
                                                  pvStack_2bc = pvVar36;
                                                  pvStack_2b8 = pvVar37;
                                                  pUStack_2b4 = pUVar38;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_47,(float)extraout_d2_06,
                                                             (float)((ulonglong)extraout_d2_06 >>
                                                                    0x20),(float)extraout_d3_06,
                                                             (float)((ulonglong)extraout_d3_06 >>
                                                                    0x20),&pvStack_2c0);
                                                  __this_01 = (FrUIText *)0x0;
                                                  uVar5 = extraout_r0_51;
                                                  in_r3 = extraout_r0_52;
                                                  if (pUVar4 != (UIImage *)0x0) {
                                                    pUStack_2d0 = pUStack_2b4;
                                                    uStack_2cc = 0;
                                                    UIImage::set_Rect(pUVar4,__this_47,pvStack_2c0);
                                                    return;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar41 = func_0x00e899f0();
  pUVar38 = pUStack_2d0;
  clip_rect.m_YMin = (float)extraout_var_40._0_4_;
  clip_rect.m_Width = (float)extraout_var_40._4_4_;
  clip_rect.m_Height = (float)extraout_var_40._8_4_;
  clip_rect.m_XMin = extraout_s0;
  uStack_2d4 = 0x9684f;
  pUStack_2f0 = in_stack_00000000;
  pUStack_2ec = in_r3;
  uStack_2e8 = in_r2;
  pFStack_2e4 = __this_01;
  uStack_2e0 = uVar5;
  pUStack_2dc = method;
  ppvStack_2d8 = apvStack_70 + 0x1a;
  if (*(UIControlVisible **)(iVar41 + 0x40) != (UIControlVisible *)0x0) {
    pUStack_2f8 = pUStack_2d0;
    uStack_2f4 = 0;
    UIControlVisible::SetClip(*(UIControlVisible **)(iVar41 + 0x40),clip_rect,method_00);
    if (*(UINumericButton **)(iVar41 + 0x44) != (UINumericButton *)0x0) {
      pUStack_2f8 = pUVar38;
      UINumericButton::SetClip(*(UINumericButton **)(iVar41 + 0x44),clip_rect,method_00);
      if (*(UIControlVisible **)(iVar41 + 0x48) != (UIControlVisible *)0x0) {
        pUStack_2f8 = pUVar38;
        uStack_2f4 = 0;
        UIControlVisible::SetClip(*(UIControlVisible **)(iVar41 + 0x48),clip_rect,method_00);
        if (*(UIControlVisible **)(iVar41 + 0x4c) != (UIControlVisible *)0x0) {
          pUStack_2f8 = pUVar38;
          uStack_2f4 = 0;
          UIControlVisible::SetClip(*(UIControlVisible **)(iVar41 + 0x4c),clip_rect,method_00);
          if (*(UIControlVisible **)(iVar41 + 0x54) != (UIControlVisible *)0x0) {
            pUStack_2f8 = pUVar38;
            uStack_2f4 = 0;
            UIControlVisible::SetClip(*(UIControlVisible **)(iVar41 + 0x54),clip_rect,method_00);
            if (*(UIControlVisible **)(iVar41 + 0x50) != (UIControlVisible *)0x0) {
              pUStack_2f8 = pUVar38;
              uStack_2f4 = 0;
              UIControlVisible::SetClip(*(UIControlVisible **)(iVar41 + 0x50),clip_rect,method_00);
              return;
            }
          }
        }
      }
    }
  }
  iVar44 = func_0x00e899f0();
  uStack_2fc = 0x968ed;
  iStack_304 = iVar41;
  pppvStack_300 = &ppvStack_2d8;
  if (*(int *)(iVar44 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_30c,5);
    (*(code *)*puStack_308)(uStack_30c);
    if (*(int *)(iVar44 + 0x44) != 0) {
      func_0x00e97d5c(&uStack_30c,5);
      (*(code *)*puStack_308)(uStack_30c);
      if (*(int *)(iVar44 + 0x48) != 0) {
        func_0x00e97d5c(&uStack_30c,5);
        (*(code *)*puStack_308)(uStack_30c);
        if (*(int *)(iVar44 + 0x4c) != 0) {
          func_0x00e97d5c(&uStack_30c,5);
          (*(code *)*puStack_308)(uStack_30c);
          if (*(int *)(iVar44 + 0x54) != 0) {
            func_0x00e97d5c(&uStack_30c,5);
            (*(code *)*puStack_308)(uStack_30c);
            if (*(int *)(iVar44 + 0x50) != 0) {
              func_0x00e97d5c(&uStack_30c,5);
              (*(code *)*puStack_308)(uStack_30c);
              return;
            }
          }
        }
      }
    }
  }
  uVar47 = func_0x00e899f0();
  __this_00 = (UIPanelX *)uVar47;
  uStack_310 = 0x96977;
  iStack_318 = iVar44;
  ppppvStack_314 = &pppvStack_300;
  UIPanelX::Destory(__this_00,(void *)((ulonglong)uVar47 >> 0x20));
  if (__this_00[1].monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_320,7);
    (*(code *)*puStack_31c)(uStack_320);
  }
  if (__this_00[1].m_Parent != (void *)0x0) {
    func_0x00e97d5c(&uStack_320,7);
    (*(code *)*puStack_31c)(uStack_320);
  }
  if (__this_00[1].m_Id != 0) {
    func_0x00e97d5c(&uStack_320,7);
    (*(code *)*puStack_31c)(uStack_320);
  }
  if (__this_00[1].m_Rect.m_XMin != 0.0) {
    func_0x00e97d5c(&uStack_320,7);
    (*(code *)*puStack_31c)(uStack_320);
  }
  if (__this_00[1].m_Rect.m_Width != 0.0) {
    func_0x00e97d5c(&uStack_320,7);
    (*(code *)*puStack_31c)(uStack_320);
  }
  if (__this_00[1].m_Rect.m_YMin != 0.0) {
    func_0x00e97d5c(&uStack_320,7);
    (*(code *)*puStack_31c)(uStack_320);
  }
  return;
}



// void UISliderProps_UIPropsBoxIcon__SetClip (UISliderProps_UIPropsBoxIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x92850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps.UIPropsBoxIcon::SetClip
               (UISliderProps_UIPropsBoxIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
  int iVar1;
  UIPanelX *__this_00;
  undefined8 uVar2;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  int iStack_48;
  int **ppiStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  UISliderProps_UIPropsBoxIcon *pUStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_24;
  
  if (__this->m_background != (UIImage *)0x0) {
    iStack_24 = 0;
    UIControlVisible::SetClip((UIControlVisible *)__this->m_background,clip_rect,method);
    if (__this->m_buyBtn != (UINumericButton *)0x0) {
      UINumericButton::SetClip(__this->m_buyBtn,clip_rect,method);
      if (__this->m_plateImg != (UIImage *)0x0) {
        iStack_24 = 0;
        UIControlVisible::SetClip((UIControlVisible *)__this->m_plateImg,clip_rect,method);
        if (__this->m_propsImg != (UIImage *)0x0) {
          iStack_24 = 0;
          UIControlVisible::SetClip((UIControlVisible *)__this->m_propsImg,clip_rect,method);
          if (__this->m_description != (FrUIText *)0x0) {
            iStack_24 = 0;
            UIControlVisible::SetClip((UIControlVisible *)__this->m_description,clip_rect,method);
            if (__this->m_nameImg != (UIImage *)0x0) {
              iStack_24 = 0;
              UIControlVisible::SetClip((UIControlVisible *)__this->m_nameImg,clip_rect,method);
              return;
            }
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_2c = 0x968ed;
  pUStack_34 = __this;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_3c,5);
    (*(code *)*puStack_38)(uStack_3c);
    if (*(int *)(iVar1 + 0x44) != 0) {
      func_0x00e97d5c(&uStack_3c,5);
      (*(code *)*puStack_38)(uStack_3c);
      if (*(int *)(iVar1 + 0x48) != 0) {
        func_0x00e97d5c(&uStack_3c,5);
        (*(code *)*puStack_38)(uStack_3c);
        if (*(int *)(iVar1 + 0x4c) != 0) {
          func_0x00e97d5c(&uStack_3c,5);
          (*(code *)*puStack_38)(uStack_3c);
          if (*(int *)(iVar1 + 0x54) != 0) {
            func_0x00e97d5c(&uStack_3c,5);
            (*(code *)*puStack_38)(uStack_3c);
            if (*(int *)(iVar1 + 0x50) != 0) {
              func_0x00e97d5c(&uStack_3c,5);
              (*(code *)*puStack_38)(uStack_3c);
              return;
            }
          }
        }
      }
    }
  }
  uVar2 = func_0x00e899f0();
  __this_00 = (UIPanelX *)uVar2;
  uStack_40 = 0x96977;
  iStack_48 = iVar1;
  ppiStack_44 = &piStack_30;
  UIPanelX::Destory(__this_00,(void *)((ulonglong)uVar2 >> 0x20));
  if (__this_00[1].monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_50,7);
    (*(code *)*puStack_4c)(uStack_50);
  }
  if (__this_00[1].m_Parent != (void *)0x0) {
    func_0x00e97d5c(&uStack_50,7);
    (*(code *)*puStack_4c)(uStack_50);
  }
  if (__this_00[1].m_Id != 0) {
    func_0x00e97d5c(&uStack_50,7);
    (*(code *)*puStack_4c)(uStack_50);
  }
  if (__this_00[1].m_Rect.m_XMin != 0.0) {
    func_0x00e97d5c(&uStack_50,7);
    (*(code *)*puStack_4c)(uStack_50);
  }
  if (__this_00[1].m_Rect.m_Width != 0.0) {
    func_0x00e97d5c(&uStack_50,7);
    (*(code *)*puStack_4c)(uStack_50);
  }
  if (__this_00[1].m_Rect.m_YMin != 0.0) {
    func_0x00e97d5c(&uStack_50,7);
    (*(code *)*puStack_4c)(uStack_50);
  }
  return;
}



// void UISliderProps_UIPropsBoxIcon__Draw (UISliderProps_UIPropsBoxIcon_o* __this, const MethodInfo* method);
// RVA 0x928ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps.UIPropsBoxIcon::Draw(UISliderProps_UIPropsBoxIcon *__this,void *method)

{
  UIPanelX *__this_00;
  undefined8 uVar1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  UISliderProps_UIPropsBoxIcon *pUStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uVar1 = CONCAT44(method,__this);
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,5);
    uVar1 = (*(code *)*uStack_10)(uStack_14);
    if (__this->m_buyBtn != (UINumericButton *)0x0) {
      func_0x00e97d5c(&uStack_14,5);
      uVar1 = (*(code *)*uStack_10)(uStack_14);
      if (__this->m_plateImg != (UIImage *)0x0) {
        func_0x00e97d5c(&uStack_14,5);
        uVar1 = (*(code *)*uStack_10)(uStack_14);
        if (__this->m_propsImg != (UIImage *)0x0) {
          func_0x00e97d5c(&uStack_14,5);
          uVar1 = (*(code *)*uStack_10)(uStack_14);
          if (__this->m_description != (FrUIText *)0x0) {
            func_0x00e97d5c(&uStack_14,5);
            uVar1 = (*(code *)*uStack_10)(uStack_14);
            if (__this->m_nameImg != (UIImage *)0x0) {
              func_0x00e97d5c(&uStack_14,5);
              (*(code *)*uStack_10)(uStack_14);
              return;
            }
          }
        }
      }
    }
  }
  uVar1 = func_0x00e899f0((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  __this_00 = (UIPanelX *)uVar1;
  uStack_18 = 0x96977;
  pUStack_20 = __this;
  iStack_1c = (int)register0x00000054 + -8;
  UIPanelX::Destory(__this_00,(void *)((ulonglong)uVar1 >> 0x20));
  if (__this_00[1].monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Parent != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Id != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Rect.m_XMin != 0.0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Rect.m_Width != 0.0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Rect.m_YMin != 0.0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  return;
}



// void UISliderProps_UIPropsBoxIcon__Destory (UISliderProps_UIPropsBoxIcon_o* __this, const MethodInfo* method);
// RVA 0x92978

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps.UIPropsBoxIcon::Destory(UISliderProps_UIPropsBoxIcon *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory((UIPanelX *)__this,method);
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_buyBtn != (UINumericButton *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_plateImg != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_propsImg != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_description != (FrUIText *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_nameImg != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



// void UISliderProps_UIPropsBoxIcon__SetSize (UISliderProps_UIPropsBoxIcon_o* __this, float factor, const MethodInfo* method);
// RVA 0x92a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps.UIPropsBoxIcon::SetSize
               (UISliderProps_UIPropsBoxIcon *__this,float factor,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  System_Collections_ArrayList *__this_00;
  UISliderProps *pUVar3;
  FrUIText *extraout_r0;
  FrUIText *__this_01;
  UIControl *__this_02;
  undefined4 uVar4;
  void *pvVar5;
  UIImage *pUVar6;
  UINumericButton *__this_03;
  float zoom;
  undefined4 in_s1;
  UnityEngine_Vector2 UVar7;
  UnityEngine_Vector2 size;
  undefined4 extraout_s1;
  UnityEngine_Vector2 size_00;
  undefined4 extraout_s1_00;
  UnityEngine_Vector2 size_01;
  undefined4 extraout_s1_01;
  UnityEngine_Vector2 size_02;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  UnityEngine_Vector2 size_03;
  float zoom_00;
  undefined8 in_d1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  void *pvStack_48;
  undefined4 uStack_44;
  void *pvStack_40;
  undefined4 uStack_3c;
  void *pvStack_38;
  undefined4 uStack_34;
  void *pvStack_30;
  undefined4 uStack_2c;
  void *pvStack_28;
  undefined4 uStack_24;
  
  pUVar3 = __this->m_props;
  if (pUVar3 != (UISliderProps *)0x0) {
    uVar8 = CONCAT44(method,method);
    uVar9 = FixedToFP(CONCAT44(in_s1,pUVar3->m_IconWidth),0,0,0,0x20);
    pUVar6 = __this->m_background;
    uVar10 = FixedToFP(CONCAT44((int)((ulonglong)in_d1 >> 0x20),pUVar3->m_IconHeight),0,0,0,0x20);
    uStack_24 = 0;
    pvStack_28 = (void *)0x0;
    UVar7 = (UnityEngine_Vector2)FloatVectorMult(uVar9,uVar8,2,0x20);
    uVar9 = FloatVectorMult(uVar10,uVar8,2,0x20);
    UnityEngine.Vector2::_ctor(UVar7,(float)uVar9,(float)((ulonglong)uVar9 >> 0x20),&pvStack_28);
    if (pUVar6 != (UIImage *)0x0) {
      UIImage::SetSize(pUVar6,size,pvStack_28);
      pUVar3 = __this->m_props;
      if (pUVar3 != (UISliderProps *)0x0) {
        uVar9 = FixedToFP(CONCAT44(extraout_s1,pUVar3->m_buyIconWidth),0,0,0,0x20);
        __this_03 = __this->m_buyBtn;
        uVar10 = FixedToFP(CONCAT44(extraout_s3,pUVar3->m_buyIconHeight),0,0,0,0x20);
        uStack_2c = 0;
        pvStack_30 = (void *)0x0;
        UVar7 = (UnityEngine_Vector2)FloatVectorMult(uVar9,uVar8,2,0x20);
        uVar9 = FloatVectorMult(uVar10,uVar8,2,0x20);
        UnityEngine.Vector2::_ctor(UVar7,(float)uVar9,(float)((ulonglong)uVar9 >> 0x20),&pvStack_30)
        ;
        if (__this_03 != (UINumericButton *)0x0) {
          UINumericButton::SetAllSize(__this_03,size_00,zoom_00,pvStack_30);
          pUVar3 = __this->m_props;
          if (pUVar3 != (UISliderProps *)0x0) {
            uVar9 = FixedToFP(CONCAT44(extraout_s1_00,pUVar3->m_propsIconWidth),0,0,0,0x20);
            pUVar6 = __this->m_plateImg;
            uVar10 = FixedToFP(CONCAT44(extraout_s3_00,pUVar3->m_propsIconHeight),0,0,0,0x20);
            uStack_34 = 0;
            pvStack_38 = (void *)0x0;
            UVar7 = (UnityEngine_Vector2)FloatVectorMult(uVar9,uVar8,2,0x20);
            uVar9 = FloatVectorMult(uVar10,uVar8,2,0x20);
            UnityEngine.Vector2::_ctor
                      (UVar7,(float)uVar9,(float)((ulonglong)uVar9 >> 0x20),&pvStack_38);
            if (pUVar6 != (UIImage *)0x0) {
              UIImage::SetSize(pUVar6,size_01,pvStack_38);
              pUVar3 = __this->m_props;
              if (pUVar3 != (UISliderProps *)0x0) {
                uVar9 = FixedToFP(CONCAT44(extraout_s1_01,pUVar3->m_propsIconWidth),0,0,0,0x20);
                pUVar6 = __this->m_propsImg;
                uVar10 = FixedToFP(CONCAT44(extraout_s3_01,pUVar3->m_propsIconHeight),0,0,0,0x20);
                uStack_3c = 0;
                pvStack_40 = (void *)0x0;
                UVar7 = (UnityEngine_Vector2)FloatVectorMult(uVar9,uVar8,2,0x20);
                uVar9 = FloatVectorMult(uVar10,uVar8,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar7,(float)uVar9,(float)((ulonglong)uVar9 >> 0x20),&pvStack_40);
                if (pUVar6 != (UIImage *)0x0) {
                  UIImage::SetSize(pUVar6,size_02,pvStack_40);
                  pUVar3 = __this->m_props;
                  __this_01 = extraout_r0;
                  if (pUVar3 != (UISliderProps *)0x0) {
                    __this_01 = __this->m_description;
                  }
                  if (pUVar3 != (UISliderProps *)0x0 && __this_01 != (FrUIText *)0x0) {
                    uVar9 = FixedToFP(CONCAT44(extraout_s1_02,pUVar3->m_propsDescriptionWidth),0,0,0
                                      ,0x20);
                    uVar9 = FloatVectorMult(uVar9,uVar8,2,0x20);
                    uVar9 = FPToFixed(uVar9,0,0,3,0x20);
                    uVar9 = FixedToFP(uVar9,0,0,0,0x20);
                    FrUIText::SetWidth(__this_01,(float)uVar9,(void *)(float)uVar9);
                    if (__this->m_description != (FrUIText *)0x0) {
                      FrUIText::SetSize(__this->m_description,zoom,SUB41(method,0),(void *)0x0);
                      uVar9 = FixedToFP(CONCAT44(extraout_s1_03,__this->m_nameWidth),0,0,0,0x20);
                      pUVar6 = __this->m_nameImg;
                      uVar10 = FixedToFP(CONCAT44(extraout_s3_02,__this->m_nameHeight),0,0,0,0x20);
                      uStack_44 = 0;
                      pvStack_48 = (void *)0x0;
                      UVar7 = (UnityEngine_Vector2)FloatVectorMult(uVar9,uVar8,2,0x20);
                      uVar9 = FloatVectorMult(uVar10,uVar8,2,0x20);
                      UnityEngine.Vector2::_ctor
                                (UVar7,(float)uVar9,(float)((ulonglong)uVar9 >> 0x20),&pvStack_48);
                      if (pUVar6 != (UIImage *)0x0) {
                        UIImage::SetSize(pUVar6,size_03,pvStack_48);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  __this_02 = (UIControl *)func_0x00e899f0();
  if (cRam0141c76c == '\0') {
    uVar4 = func_0x00e8e7f8(0x47e);
    *(undefined4 *)PTR_DAT_0127d348 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar4;
    uVar4 = func_0x00e8e864(0x8000028d);
    *(undefined4 *)PTR_DAT_0127d308 = uVar4;
    cRam0141c76c = '\x01';
  }
  puVar2 = PTR_DAT_0127d348;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d348);
  puVar1 = PTR_DAT_0127d308;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)PTR_DAT_0127d308);
  __this_02[1].m_Parent = pvVar5;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)puVar1);
  __this_02[1].m_Id = (int)pvVar5;
  uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor((UIScroller *)uVar9,(void *)((ulonglong)uVar9 >> 0x20));
  __this_02[1].m_Rect.m_XMin = (float)(UIScroller *)uVar9;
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



