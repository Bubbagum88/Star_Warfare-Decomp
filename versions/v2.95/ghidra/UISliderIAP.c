// UISliderIAP - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderIAP___ctor (UISliderIAP_o* __this, const MethodInfo* method);
// RVA 0x8cbe8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::_ctor(UISliderIAP *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  void *__this_01;
  undefined8 uVar2;
  
  if (cRam0141c704 == '\0') {
    uVar1 = func_0x00e8e7f8(0x475);
    *(undefined4 *)PTR_DAT_0127d338 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar1;
    uVar1 = func_0x00e8e864(0x8000027d);
    method = PTR_DAT_0127d2f8;
    *(undefined4 *)PTR_DAT_0127d2f8 = uVar1;
    cRam0141c704 = '\x01';
  }
  __this_01 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d338,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)PTR_DAT_0127d2f8);
  __this->m_IAPIcons = __this_01;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor((UIScroller *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  __this->m_scroller = (UIScroller *)uVar2;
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
  __this->m_Controls = __this_00;
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}



// void UISliderIAP__Create (UISliderIAP_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x8cc94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::Create(UISliderIAP *__this,UnitUI *ui,void *method)

{
  void **method_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UIPanelX *__this_00;
  int iVar1;
  void *method_01;
  UISliderIAP_UIIAPIcon *__this_01;
  void *method_02;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  UnityEngine_Rect UVar3;
  undefined1 extraout_var [12];
  undefined4 uStackY_68;
  undefined4 *puStackY_64;
  UIPanelX *pUStackY_60;
  void **ppvStackY_5c;
  int **ppiStackY_58;
  undefined4 uStackY_54;
  undefined4 uStackY_50;
  undefined4 *puStackY_4c;
  UISliderIAP *pUStackY_48;
  int *piStackY_44;
  undefined4 uStackY_40;
  UnitUI UStack_34;
  Anim *pAStack_1c;
  Frame *pFStack_18;
  
  UStack_34.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_1c = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_18 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_00 = &UStack_34.vModule;
  UStack_34.vModule = (void *)0x0;
  if (ui != (UnitUI *)0x0) {
    UVar3 = UnitUI::GetModulePositionRect(&UStack_34,(int)ui,0,0,(void *)0x2);
    UStack_34.vModule = UStack_34.klass;
    UStack_34.sDibInfo = UStack_34.monitor;
    pAStack_1c = UStack_34.vAnim;
    pFStack_18 = UStack_34.vFrame;
    UnityEngine.Rect::get_width(UVar3,method_00);
    UVar3._8_8_ = extraout_var._4_8_;
    UVar3._0_8_ = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
    __this->m_IconWidth = (int)UVar3._0_8_;
    UnityEngine.Rect::get_height(UVar3,method_00);
    uVar2 = FPToFixed(CONCAT44(extraout_r0_00,extraout_r0_00),0,0,3,0x20);
    __this->m_IconHeight = (int)uVar2;
    __this->m_UIHandler = __this;
    UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this,true,(void *)0x0);
    return;
  }
  __this_00 = (UIPanelX *)func_0x00e899f0();
  uStackY_40 = 0x90d15;
  ppiStackY_58 = &piStackY_44;
  pUStackY_48 = __this;
  piStackY_44 = (int *)((int)register0x00000054 + -8);
  if (__this_00[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStackY_50,0x17);
    (*(code *)*puStackY_4c)(uStackY_50);
    UIPanelX::Clear(__this_00,method_01);
    return;
  }
  uVar2 = func_0x00e899f0();
  __this_01 = (UISliderIAP_UIIAPIcon *)((ulonglong)uVar2 >> 0x20);
  uStackY_54 = 0x90d3f;
  pUStackY_60 = __this_00;
  ppvStackY_5c = method_00;
  if (__this_01 != (UISliderIAP_UIIAPIcon *)0x0) {
    UISliderIAP.UIIAPIcon::SetParentEx(__this_01,(void *)uVar2,method_02);
    if (*(int *)((int)(void *)uVar2 + 0x3c) != 0) {
      func_0x00e97d5c(&uStackY_68,0x16);
      (*(code *)*puStackY_64)(uStackY_68,__this_01);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)uVar2;
  *(int *)(iVar1 + 0x44) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0x48) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x4c) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x50) = uStackY_68;
  return;
}



// void UISliderIAP__Clear (UISliderIAP_o* __this, const MethodInfo* method);
// RVA 0x8cd14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::Clear(UISliderIAP *__this,void *method)

{
  int iVar1;
  void *method_00;
  UISliderIAP_UIIAPIcon *__this_00;
  void *method_01;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  UISliderIAP *pUStack_24;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->m_IAPIcons != (void *)0x0) {
    func_0x00e97d5c(&uStack_14,0x17);
    (*(code *)*puStack_10)(uStack_14);
    UIPanelX::Clear((UIPanelX *)__this,method_00);
    return;
  }
  uVar2 = func_0x00e899f0();
  __this_00 = (UISliderIAP_UIIAPIcon *)((ulonglong)uVar2 >> 0x20);
  pUStack_24 = __this;
  if (__this_00 != (UISliderIAP_UIIAPIcon *)0x0) {
    UISliderIAP.UIIAPIcon::SetParentEx(__this_00,(void *)uVar2,method_01);
    if (*(int *)((int)(void *)uVar2 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_2c,0x16);
      (*(code *)*puStack_28)(uStack_2c,__this_00);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)uVar2;
  *(int *)(iVar1 + 0x44) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0x48) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x4c) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x50) = uStack_2c;
  return;
}



// void UISliderIAP__Add (UISliderIAP_o* __this, UISliderIAP_UIIAPIcon_o* icon, const MethodInfo* method);
// RVA 0x8cd40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::Add(UISliderIAP *__this,UISliderIAP_UIIAPIcon *icon,void *method)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (icon != (UISliderIAP_UIIAPIcon *)0x0) {
    UISliderIAP.UIIAPIcon::SetParentEx(icon,__this,method);
    if (__this->m_IAPIcons != (void *)0x0) {
      func_0x00e97d5c(&uStack_18,0x16);
      (*(code *)*puStack_14)(uStack_18,icon);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)uVar2;
  *(int *)(iVar1 + 0x44) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0x48) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x4c) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x50) = uStack_18;
  return;
}



// void UISliderIAP__SetClipRect (UISliderIAP_o* __this, UnityEngine_Rect_o clip, const MethodInfo* method);
// RVA 0x8cd74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::SetClipRect(UISliderIAP *__this,UnityEngine_Rect clip,void *method)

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



// void UISliderIAP__SetScroller (UISliderIAP_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x8cd84

/* WARNING: Removing unreachable block (ram,0x0009110e) */
/* WARNING: Removing unreachable block (ram,0x00091248) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::SetScroller
               (UISliderIAP *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  UITouchInner touch;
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
  UnityEngine_Rect value_00;
  UnityEngine_Rect clip_rect;
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  System_Collections_ArrayList *__this_10;
  UIScroller *__this_11;
  int iVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UISliderIAP_UIIAPIcon *pUVar6;
  int iVar7;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 uVar8;
  UIControl *__this_12;
  undefined4 extraout_r1;
  undefined *extraout_r1_00;
  undefined *puVar9;
  UIControl *__this_13;
  float in_r2;
  undefined4 extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  int extraout_r2_01;
  float in_r3;
  int extraout_r3;
  undefined4 extraout_r3_00;
  int extraout_r3_01;
  undefined4 *puVar10;
  UnityEngine_GUILayoutEntry *unaff_r6;
  int iVar11;
  undefined4 *puVar12;
  code *pcVar13;
  undefined4 unaff_r10;
  void *method_00;
  UISliderIAP_UIIAPIcon *pUVar14;
  undefined4 extraout_s0;
  undefined4 uVar15;
  float value_01;
  float fVar16;
  float value_02;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  float min_00;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float min_01;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  float max_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float max_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float fVar17;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float height;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 in_q8 [16];
  undefined8 uVar20;
  void *in_stack_00000000;
  undefined4 uStackY_40c;
  undefined4 *puStackY_408;
  undefined8 uStackY_404;
  undefined4 uStackY_3fc;
  UISliderIAP_UIIAPIcon *pUStackY_3f8;
  int iStackY_3f4;
  undefined4 *puStackY_3f0;
  int iStackY_3ec;
  int ******ppppppiStackY_3e8;
  undefined4 uStackY_3e4;
  undefined4 *method_01;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 *puStack_398;
  undefined4 uStack_394;
  undefined4 *puStack_390;
  UIPanelX *pUStack_38c;
  undefined1 auStack_388 [4];
  UISliderIAP_UIIAPIcon *pUStack_384;
  undefined *puStack_370;
  undefined *puStack_36c;
  int ******ppppppiStack_368;
  undefined *puStack_364;
  undefined1 *puStack_360;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  UISliderIAP_UIIAPIcon *pUStack_348;
  undefined4 *puStack_344;
  UISliderIAP_UIIAPIcon *pUStack_340;
  undefined4 uStack_33c;
  UISliderIAP_UIIAPIcon *pUStack_338;
  undefined4 *puStack_334;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  int ******ppppppiStack_2d8;
  undefined4 uStack_2d4;
  UISliderIAP_UIIAPIcon *pUStack_2d0;
  undefined4 *puStack_2cc;
  UISliderIAP_UIIAPIcon *pUStack_2c8;
  undefined4 uStack_2c4;
  UISliderIAP_UIIAPIcon *pUStack_2c0;
  int iStack_2bc;
  void *pvStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 *puStack_2a4;
  int *****pppppiStack_248;
  undefined4 uStack_244;
  undefined4 *puStack_240;
  undefined4 *puStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 *puStack_214;
  undefined4 uStack_210;
  undefined4 *puStack_20c;
  UIPanelX *pUStack_208;
  undefined1 auStack_204 [4];
  undefined4 uStack_200;
  undefined *puStack_1ec;
  undefined *puStack_1e8;
  int *****pppppiStack_1e4;
  undefined *puStack_1e0;
  undefined1 *puStack_1dc;
  int ****ppppiStack_178;
  undefined4 uStack_174;
  undefined1 auStack_170 [12];
  undefined *puStack_164;
  UnityEngine_GUILayoutEntry *pUStack_160;
  undefined4 *puStack_15c;
  undefined4 *puStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  UIPanelX *pUStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 *puStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int ****ppppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  int ***pppiStack_30;
  undefined4 uStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_14;
  
  __this_11 = __this->m_scroller;
  if (__this_11 != (UIScroller *)0x0) {
    __this_11->m_Loop = true;
    __this_11->m_Dir = 0;
    __this_11->m_ScrollerPos = 0.0;
    __this_11->m_minPos = (float)method;
    __this_11->m_maxPos = in_r2;
    __this_11->m_Spacing = in_r3;
    iStack_14 = 0;
    value.m_YMin = in_r3;
    value.m_XMin = in_r3;
    value.m_Width = in_r2;
    value.m_Height = in_r2;
    UIControl::set_Rect((UIControl *)__this_11,value,in_stack_00000000);
    if (__this->m_scroller != (UIScroller *)0x0) {
      __this->m_scroller->m_Parent = __this;
      return;
    }
  }
  iVar4 = func_0x00e899f0();
  uVar18 = in_q8._0_8_;
  uStack_1c = 0x90dfb;
  ppiStack_28 = &piStack_20;
  iVar4 = *(int *)(iVar4 + 0x40);
  uVar15 = extraout_s0;
  if (iVar4 != 0) {
    uVar18 = CONCAT44(extraout_r1,extraout_r1);
    uVar15 = *(undefined4 *)(iVar4 + 0x70);
  }
  uVar18 = FixedToFP(uVar18,0,0,0,0x20);
  uVar18 = FloatVectorMult(uVar18,CONCAT44(extraout_s1,uVar15),2,0x20);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 0x58) = (int)uVar18;
    return;
  }
  piStack_20 = (int *)((int)register0x00000054 + -8);
  iVar4 = func_0x00e899f0((int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
  uStack_24 = 0x90e27;
  pppiStack_30 = &ppiStack_28;
  if (*(int *)(iVar4 + 0x40) != 0) {
    return;
  }
  pUStack_cc = (UIPanelX *)func_0x00e899f0(0);
  cVar2 = cRam0141c708;
  uStack_2c = 0x90e3d;
  puStack_9c = auStack_170;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01258290;
  puStack_a0 = &UNK_0009119b;
  ppppiStack_a4 = &pppiStack_30;
  func_0x00e0bfbc(auStack_c4);
  if (cVar2 == '\0') {
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar15;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar15;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar15;
    puStack_c0 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar15;
    cRam0141c708 = '\x01';
  }
  uStack_120 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_11c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_118 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar10 = &uStack_114;
  uStack_114 = 0;
  uStack_124 = 0;
  uStack_110 = uStack_120;
  uStack_10c = uStack_11c;
  uStack_108 = uStack_118;
  if (pUStack_cc[1].klass == (void *)0x0) {
LAB_00091274:
    puStack_c0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_164 = PTR_DAT_0127d2bc;
    puStack_c0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_134,pUStack_cc[1].klass);
    uStack_114 = uStack_134;
    uStack_110 = uStack_130;
    uStack_10c = uStack_12c;
    uStack_108 = uStack_128;
    puStack_158 = (undefined4 *)PTR_DAT_0127d150;
    puStack_15c = (undefined4 *)PTR_DAT_0127d19c;
    while( true ) {
      puStack_c0 = (undefined4 *)0x11;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_114,(void *)*puStack_158);
      puVar12 = puStack_158;
      if (!bVar3) break;
      puStack_c0 = (undefined4 *)0x12;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_114,(void *)*puStack_15c);
      if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
        puStack_c0 = (undefined4 *)0x1;
        pUVar5 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      if (pUVar5[1].minWidth == 0.0) {
        puStack_c0 = (undefined4 *)0x2;
        pUVar5 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      puStack_c0 = (undefined4 *)0x3;
      pUStack_160 = pUVar5;
      func_0x00e97d5c(&uStack_104,5);
      puStack_c0 = (undefined4 *)0x4;
      (*(code *)*puStack_100)(uStack_104);
      if (pUStack_160[1].maxWidth == 0.0) {
        puStack_c0 = (undefined4 *)0x5;
        func_0x00e899f0();
      }
      puStack_c0 = (undefined4 *)0x6;
      func_0x00e97d5c(&uStack_fc,5);
      puStack_c0 = (undefined4 *)0x7;
      (*(code *)*puStack_f8)(uStack_fc);
      if (pUStack_160[1].minHeight == 0.0) {
        puStack_c0 = (undefined4 *)0x8;
        func_0x00e899f0();
      }
      puStack_c0 = (undefined4 *)0x9;
      func_0x00e97d5c(&uStack_f4,5);
      puStack_c0 = (undefined4 *)0xa;
      (*(code *)*puStack_f0)(uStack_f4);
      if (pUStack_160[1].maxHeight == 0.0) {
        puStack_c0 = (undefined4 *)0xb;
        func_0x00e899f0();
      }
      puStack_c0 = (undefined4 *)0xc;
      func_0x00e97d5c(&uStack_ec,5);
      puStack_c0 = (undefined4 *)0xd;
      (*(code *)*puStack_e8)(uStack_ec);
      if (pUStack_160[1].rect.m_XMin == 0.0) {
        puStack_c0 = (undefined4 *)0xe;
        func_0x00e899f0();
      }
      puStack_c0 = (undefined4 *)0xf;
      func_0x00e97d5c(&uStack_e4,5);
      puStack_c0 = (undefined4 *)0x10;
      (*(code *)*puStack_e0)(uStack_e4);
    }
    unaff_r10 = 0;
    puVar10 = (undefined4 *)0xffffffff;
    uStack_144 = uStack_114;
    uStack_140 = uStack_110;
    uStack_13c = uStack_10c;
    uStack_138 = uStack_108;
    puStack_c0 = (undefined4 *)0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
    if (iVar4 != 0) {
      puStack_c0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_d4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_c0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_d0)(uStack_d4);
      unaff_r6 = (UnityEngine_GUILayoutEntry *)0x0;
      pUStack_160 = (UnityEngine_GUILayoutEntry *)0x0;
      uStack_c8 = 0;
      if (pUStack_cc[1].klass == (void *)0x0) goto LAB_00091274;
      puStack_c0 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_124,pUStack_cc[1].klass);
      puStack_158 = puVar12;
      while( true ) {
        puStack_c0 = (undefined4 *)0x17;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_124,(void *)*puStack_158);
        unaff_r6 = pUStack_160;
        if (!bVar3) break;
        puStack_c0 = (undefined4 *)0x18;
        pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_124,(void *)*puStack_15c);
        if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
          puStack_c0 = (undefined4 *)0x13;
          pUVar5 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
        }
        if (pUVar5[1].rect.m_YMin == 0.0) {
          puStack_c0 = (undefined4 *)0x14;
          func_0x00e899f0();
        }
        puStack_c0 = (undefined4 *)0x15;
        func_0x00e97d5c(&uStack_dc,5);
        puStack_c0 = (undefined4 *)0x16;
        (*(code *)*puStack_d8)(uStack_dc);
      }
      puVar10 = (undefined4 *)0xffffffff;
      uStack_154 = uStack_124;
      uStack_150 = uStack_120;
      uStack_14c = uStack_11c;
      uStack_148 = uStack_118;
      puStack_c0 = (undefined4 *)0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar4 != 0) {
        puStack_c0 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_d4,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_c0 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_d0)(uStack_d4);
        puStack_c0 = (undefined4 *)0xffffffff;
        UIPanelX::Draw(pUStack_cc,(void *)0xffffffff);
        func_0x00e0bfa4(auStack_c4);
        return;
      }
    }
  }
  puStack_c0 = puVar10;
  func_0x00e899f0();
  puStack_c0 = (undefined4 *)0xffffffff;
  func_0x00085808(unaff_r10);
  puStack_c0 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_c0 = (undefined4 *)0xffffffff;
  pUStack_208 = (UIPanelX *)func_0x00085808(unaff_r6);
  *(char *)(extraout_r3 + 0x10) = (char)pUStack_208;
  cVar2 = cRam0141c70c;
  uStack_174 = 0x912a7;
  puStack_1dc = (undefined1 *)&puStack_240;
  puStack_1ec = PTR____gxx_personality_sj0_0127c070;
  puStack_1e8 = &UNK_012582cc;
  puStack_1e0 = &UNK_00091427;
  pppppiStack_1e4 = &ppppiStack_178;
  ppppiStack_178 = &pppiStack_30;
  func_0x00e0bfbc(auStack_204);
  puVar9 = extraout_r1_00;
  if (cVar2 == '\0') {
    uStack_200 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar15;
    uStack_200 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    uStack_200 = 0xffffffff;
    uVar15 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar15;
    uStack_200 = 0xffffffff;
    uVar15 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar15;
    uStack_200 = 0xffffffff;
    uVar15 = func_0x00e8e864(0x80000280);
    puVar9 = PTR_DAT_0127d150;
    *(undefined4 *)PTR_DAT_0127d150 = uVar15;
    cRam0141c70c = '\x01';
  }
  uStack_224 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_220 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_21c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_228 = 0;
  uStack_200 = 0xffffffff;
  UIPanelX::Destory(pUStack_208,puVar9);
  if (pUStack_208[1].klass == (void *)0x0) {
LAB_000914ca:
    func_0x00e0bfa4(auStack_204);
    return;
  }
  uStack_200 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_228,pUStack_208[1].klass);
  puStack_23c = (undefined4 *)PTR_DAT_0127d150;
  puStack_240 = (undefined4 *)PTR_DAT_0127d19c;
  while( true ) {
    uStack_200 = 3;
    bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_228,(void *)*puStack_23c);
    if (!bVar3) break;
    uStack_200 = 4;
    pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_228,(void *)*puStack_240);
    if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_200 = 1;
      func_0x00e97d5c(&uStack_218,7);
      uStack_200 = 2;
      (*(code *)*puStack_214)(uStack_218);
    }
  }
  uStack_238 = uStack_228;
  uStack_234 = uStack_224;
  uStack_230 = uStack_220;
  uStack_22c = uStack_21c;
  uStack_200 = 0xffffffff;
  iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
  if (iVar4 == 0) {
    uStack_200 = 0xffffffff;
    func_0x00e899f0();
    uStack_200 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_200 = 0xffffffff;
    func_0x00e97d9c(&uStack_210,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_200 = 0xffffffff;
    (*(code *)*puStack_20c)(uStack_210);
    if (pUStack_208[1].klass != (void *)0x0) {
      uStack_200 = 0xffffffff;
      func_0x00e97d5c(&uStack_210,0x17);
      uStack_200 = 0xffffffff;
      (*(code *)*puStack_20c)(uStack_210);
      goto LAB_000914ca;
    }
  }
  uStack_200 = 0xffffffff;
  func_0x00e899f0();
  uStack_200 = 0xffffffff;
  iVar4 = func_0x00e0bfa0();
  uStack_244 = 0x91515;
  pppppiStack_248 = &ppppiStack_178;
  if (*(int *)(iVar4 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_2a8,6);
    (*(code *)*puStack_2a4)(uStack_2a8);
    if (*(int *)(iVar4 + 0x40) != 0) {
      pUStack_2d0 = (UISliderIAP_UIIAPIcon *)0x0;
      fVar16 = UnityEngine.Mathf::Clamp
                         ((void *)0x0,value_01,min_00,max_00,
                          *(void **)(*(int *)(iVar4 + 0x40) + 0x58));
      if (*(int *)(iVar4 + 0x40) != 0) {
        method_00 = (void *)(iVar4 + 0x44);
        __this_00.m_YMin = (float)extraout_s1_00;
        __this_00.m_XMin = fVar16;
        __this_00.m_Width = (float)extraout_s2;
        __this_00.m_Height = extraout_s3;
        UnityEngine.Rect::get_x(__this_00,method_00);
        uVar18 = FixedToFP(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar4 + 0x54)),0,0,0,0x20);
        unaff_d8 = 0x41a0000041a00000;
        uVar18 = FloatVectorMult(uVar18,0x3f0000003f000000,2,0x20);
        unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar18,2);
        __this_01.m_YMin = (float)extraout_s1_01;
        __this_01.m_XMin = (float)*(undefined4 *)(iVar4 + 0x54);
        __this_01.m_Width = (float)extraout_s2_00;
        __this_01.m_Height = extraout_s3_00;
        fVar16 = UnityEngine.Rect::get_y(__this_01,method_00);
        unaff_d12 = CONCAT44(extraout_r0_00,extraout_r0_00);
        __this_02.m_YMin = (float)extraout_s1_02;
        __this_02.m_XMin = fVar16;
        __this_02.m_Width = (float)extraout_s2_01;
        __this_02.m_Height = extraout_s3_01;
        UnityEngine.Rect::get_height(__this_02,method_00);
        unaff_d14 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,
                                    0x20);
        if (*(int *)(iVar4 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_2a8,0x14);
          iStack_2bc = (*(code *)*puStack_2a4)(uStack_2a8);
          if (0 < iStack_2bc) {
            unaff_d8 = FloatVectorAdd(unaff_d10,0x41a0000041a00000,2);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d14,2);
            unaff_d14 = 0xbf000000bf000000;
            iVar11 = 0;
            unaff_d12 = FixedToFP(CONCAT44(iStack_2bc,iStack_2bc),0,0,0,0x20);
            do {
              if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_000917c6;
              func_0x00e97d5c(&uStack_2a8,0x1f);
              pUVar6 = (UISliderIAP_UIIAPIcon *)(*(code *)*puStack_2a4)(uStack_2a8,iVar11);
              iVar7 = 0;
              if (pUVar6 != (UISliderIAP_UIIAPIcon *)0x0) {
                iVar7 = *(int *)(iVar4 + 0x40);
              }
              if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0 || iVar7 == 0) goto LAB_000917c6;
              uVar15 = *(undefined4 *)(iVar7 + 0x70);
              pUStack_2d0 = (UISliderIAP_UIIAPIcon *)0x0;
              UnityEngine.Mathf::Clamp((void *)0x0,value_02,min_01,max_01,*(void **)(iVar7 + 0x58));
              uVar18 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
              unaff_d11 = FixedToFP(CONCAT44(extraout_s1_03,*(undefined4 *)(iVar4 + 0x54)),0,0,0,
                                    0x20);
              uVar18 = FloatVectorMult(uVar18,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar15),2,
                                       0x20);
              uVar18 = FloatVectorAdd(unaff_d8,uVar18,2);
              uVar18 = FloatVectorSub(uVar18,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              uVar20 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
              unaff_d9 = FloatVectorAdd(uVar18,uVar20,2);
              __this_03.m_YMin = (float)extraout_s1_03;
              __this_03.m_XMin = (float)*(undefined4 *)(iVar4 + 0x54);
              __this_03.m_Width = (float)extraout_s2_02;
              __this_03.m_Height = extraout_s3_02;
              UnityEngine.Rect::get_x(__this_03,method_00);
              uVar18 = FloatVectorAdd(unaff_d11,unaff_d9,2);
              fVar16 = (float)uVar18;
              fVar17 = (float)((ulonglong)uVar18 >> 0x20);
              if (extraout_r0_03 <= fVar16) {
                uVar15 = *(undefined4 *)(iVar4 + 0x54);
                __this_04.m_YMin = extraout_r0_03;
                __this_04.m_XMin = extraout_r0_03;
                __this_04.m_Width = fVar16;
                __this_04.m_Height = fVar17;
                pUStack_2c0 = pUVar6;
                UnityEngine.Rect::get_x(__this_04,method_00);
                if (*(int *)(iVar4 + 0x40) == 0) goto LAB_000917c6;
                uVar18 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
                uVar19 = FloatVectorMult(unaff_d12,
                                         CONCAT44(extraout_s1_06,
                                                  *(undefined4 *)(*(int *)(iVar4 + 0x40) + 0x70)),2,
                                         0x20);
                uVar20 = FloatVectorAdd(unaff_d9,uVar18,2);
                fVar16 = (float)((ulonglong)uVar20 >> 0x20);
                uVar18 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar19,2);
                uVar15 = (undefined4)((ulonglong)uVar18 >> 0x20);
                fVar17 = extraout_s6_00;
                height = extraout_s7_00;
                if ((float)uVar18 < (float)uVar20) {
                  uVar15 = *(undefined4 *)(iVar4 + 0x54);
                  __this_05.m_Width = (float)uVar20;
                  __this_05.m_XMin = (float)(int)uVar18;
                  __this_05.m_YMin = (float)(int)((ulonglong)uVar18 >> 0x20);
                  __this_05.m_Height = fVar16;
                  UnityEngine.Rect::get_x(__this_05,method_00);
                  if (*(int *)(iVar4 + 0x40) == 0) goto LAB_000917c6;
                  uVar8 = *(undefined4 *)(*(int *)(iVar4 + 0x40) + 0x70);
                  uVar18 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
                  uVar20 = FloatVectorMult(unaff_d12,CONCAT44(extraout_s1_07,uVar8),2,0x20);
                  uVar18 = FloatVectorAdd(unaff_d9,uVar18,2);
                  unaff_d11 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar20,2);
                  __this_06.m_YMin = (float)extraout_s1_07;
                  __this_06.m_XMin = (float)uVar8;
                  __this_06.m_Width = (float)extraout_s2_04;
                  __this_06.m_Height = extraout_s3_05;
                  UnityEngine.Rect::get_x(__this_06,method_00);
                  uVar20 = FloatVectorSub(uVar18,unaff_d11,2,0x20);
                  uVar18 = FixedToFP(CONCAT44(extraout_s1_08,*(undefined4 *)(iVar4 + 0x54)),0,0,0,
                                     0x20);
                  uVar18 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar18,2,0x20);
                  unaff_d9 = FloatVectorAdd(uVar20,uVar18,2);
                  uVar15 = extraout_s1_08;
                  fVar16 = extraout_s3_06;
                  fVar17 = extraout_s6_01;
                  height = extraout_s7_01;
                }
                pUVar6 = pUStack_2c0;
              }
              else {
                __this_07.m_YMin = extraout_r0_03;
                __this_07.m_XMin = extraout_r0_03;
                __this_07.m_Width = fVar16;
                __this_07.m_Height = fVar17;
                UnityEngine.Rect::get_x(__this_07,method_00);
                if (*(int *)(iVar4 + 0x40) == 0) goto LAB_000917c6;
                uVar15 = *(undefined4 *)(*(int *)(iVar4 + 0x40) + 0x70);
                unaff_d11 = CONCAT44(extraout_r0_04,extraout_r0_04);
                unaff_d13 = FloatVectorMult(unaff_d12,CONCAT44(extraout_s1_04,uVar15),2,0x20);
                __this_08.m_YMin = (float)extraout_s1_04;
                __this_08.m_XMin = (float)uVar15;
                __this_08.m_Width = (float)extraout_s2_03;
                __this_08.m_Height = extraout_s3_03;
                UnityEngine.Rect::get_x(__this_08,method_00);
                uVar20 = FloatVectorAdd(unaff_d11,unaff_d13,2);
                uVar18 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),unaff_d9,2,0x20);
                unaff_d9 = FloatVectorSub(uVar20,uVar18,2,0x20);
                uVar15 = extraout_s1_05;
                fVar16 = extraout_s3_04;
                fVar17 = extraout_s6;
                height = extraout_s7;
              }
              uVar20 = FixedToFP(CONCAT44(fVar16,*(undefined4 *)(iVar4 + 0x58)),0,0,0,0x20);
              pUStack_2d0 = (UISliderIAP_UIIAPIcon *)uVar20;
              puStack_2cc = (undefined4 *)0x0;
              uVar18 = FixedToFP(CONCAT44(uVar15,*(undefined4 *)(iVar4 + 0x54)),0,0,0,0x20);
              uVar19 = FloatVectorMult(uVar20,0xbf000000bf000000,2,0x20);
              uVar19 = FloatVectorAdd(unaff_d10,uVar19,2);
              uStack_2b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_2b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_2ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              pvStack_2b8 = (void *)0x0;
              __this_09.m_Width = (float)pUStack_2d0;
              __this_09.m_XMin = (float)(int)uVar18;
              __this_09.m_YMin = (float)(int)((ulonglong)uVar18 >> 0x20);
              __this_09.m_Height = (float)((ulonglong)uVar20 >> 0x20);
              UnityEngine.Rect::_ctor
                        (__this_09,(float)uVar19,(float)((ulonglong)uVar19 >> 0x20),fVar17,height,
                         &pvStack_2b8);
              pUStack_2d0 = (UISliderIAP_UIIAPIcon *)uStack_2ac;
              value_00.m_YMin = (float)extraout_s1_09;
              value_00.m_XMin = (float)extraout_s0_00;
              value_00.m_Width = (float)extraout_s2_05;
              value_00.m_Height = extraout_s3_07;
              UISliderIAP.UIIAPIcon::set_Rect(pUVar6,value_00,pvStack_2b8);
              pUStack_2d0 = *(UISliderIAP_UIIAPIcon **)(iVar4 + 0x50);
              clip_rect.m_YMin = (float)extraout_s1_10;
              clip_rect.m_XMin = (float)extraout_s0_01;
              clip_rect.m_Width = (float)extraout_s2_06;
              clip_rect.m_Height = extraout_s3_08;
              UISliderIAP.UIIAPIcon::SetClip(pUVar6,clip_rect,*(void **)(iVar4 + 0x44));
              iVar11 = iVar11 + 1;
            } while (iVar11 < iStack_2bc);
          }
          return;
        }
      }
    }
  }
LAB_000917c6:
  uVar18 = func_0x00e899f0();
  uStack_354 = (undefined4)((ulonglong)uVar18 >> 0x20);
  pUStack_38c = (UIPanelX *)uVar18;
  uStack_2d4 = 0x917cb;
  puStack_360 = auStack_388 + -0x58;
  puVar12 = *(undefined4 **)PTR____stack_chk_guard_0127c00c;
  uVar15 = 0x141c710;
  puVar10 = &uStack_354;
  pUStack_338 = pUStack_2c0;
  uStack_33c = uStack_2c4;
  pUStack_340 = pUStack_2c8;
  pUStack_348 = pUStack_2d0;
  puStack_344 = puStack_2cc;
  pUVar6 = (UISliderIAP_UIIAPIcon *)(uint)bRam0141c710;
  puStack_370 = PTR____gxx_personality_sj0_0127c070;
  puStack_36c = &UNK_012582e0;
  puStack_364 = &UNK_00091a07;
  ppppppiStack_368 = (int ******)&ppppppiStack_2d8;
  uStack_350 = extraout_r2;
  uStack_34c = extraout_r3_00;
  puStack_334 = puVar12;
  uStack_330 = unaff_d8;
  uStack_328 = unaff_d9;
  uStack_320 = unaff_d10;
  uStack_318 = unaff_d11;
  uStack_310 = unaff_d12;
  uStack_308 = unaff_d13;
  uStack_300 = unaff_d14;
  ppppppiStack_2d8 = &pppppiStack_248;
  func_0x00e0bfbc(auStack_388);
  if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
    puVar10 = (undefined4 *)0xffffffff;
    pUStack_384 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar8;
    pUStack_384 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    pUStack_384 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar8;
    pUStack_384 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar8;
    pUStack_384 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar8;
    bRam0141c710 = 1;
  }
  uStack_3a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_3ac = 0;
  if (pUStack_38c[1].monitor == (void *)0x0) {
    pUStack_384 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    func_0x00e899f0();
    pUVar14 = pUStack_2c8;
LAB_00091b1a:
    pUStack_384 = (UISliderIAP_UIIAPIcon *)uVar15;
    func_0x00e899f0();
  }
  else {
    uVar15 = 0xffffffff;
    pUStack_384 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    func_0x00e97d5c(&uStack_394,8);
    pUVar14 = pUStack_338;
    puVar10 = puStack_344;
    pUVar6 = pUStack_348;
    puVar12 = puStack_390;
    pUStack_384 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    method_01 = puStack_390;
    (*(code *)*puStack_390)(uStack_394,uStack_354,uStack_350,uStack_34c);
    if (pUStack_38c[1].klass == (void *)0x0) goto LAB_00091b1a;
    pUStack_384 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_3ac,pUStack_38c[1].klass);
    puVar1 = PTR_DAT_0127d19c;
    puVar9 = PTR_DAT_0127d150;
    do {
      do {
        pUStack_384 = (UISliderIAP_UIIAPIcon *)0x5;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_3ac,*(void **)puVar9);
        if (!bVar3) goto LAB_00091a38;
        pUStack_384 = (UISliderIAP_UIIAPIcon *)0x6;
        pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_3ac,*(void **)puVar1);
        if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
          pUStack_384 = (UISliderIAP_UIIAPIcon *)0x1;
          func_0x00e899f0();
          pUVar5 = extraout_r2_00;
        }
        pUStack_384 = (UISliderIAP_UIIAPIcon *)0x2;
        bVar3 = UIControl::get_Enable((UIControl *)pUVar5,(void *)0x0);
      } while (!bVar3);
      pUStack_384 = (UISliderIAP_UIIAPIcon *)0x3;
      func_0x00e97d5c(&uStack_39c,8,pUVar5);
      pUVar14 = pUStack_348;
      pUStack_384 = (UISliderIAP_UIIAPIcon *)0x4;
      method_01 = puStack_398;
      iVar4 = (*(code *)*puStack_398)(uStack_39c,uStack_354,uStack_350,uStack_34c);
    } while (iVar4 == 0);
    puVar10 = (undefined4 *)0x1;
    puVar12 = (undefined4 *)0x71;
    while( true ) {
      uVar15 = 0;
      pUVar6 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      pUStack_384 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar4 == 0) break;
      pUStack_384 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      func_0x00e97d9c(&uStack_394,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_384 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      (*(code *)*puStack_390)(uStack_394);
      if ((puVar12 == (undefined4 *)0x61) || (puVar12 != (undefined4 *)0x71)) {
        touch.position.x = (float)uStack_350;
        touch.fingerId = uStack_354;
        touch.position.y = (float)uStack_34c;
        pUStack_384 = (UISliderIAP_UIIAPIcon *)0xffffffff;
        touch.deltaPosition.y = (float)puStack_344;
        touch.deltaPosition.x = (float)pUStack_348;
        touch.deltaTime = (float)pUStack_340;
        touch.tapCount = uStack_33c;
        touch.phase = (int)pUStack_338;
        UIPanelX::HandleInput(pUStack_38c,touch,method_01);
      }
      func_0x00e0bfa4(auStack_388);
      if (*(undefined4 **)PTR____stack_chk_guard_0127c00c == puStack_334) {
        return;
      }
      func_0x00e0bf54();
LAB_00091a38:
      puVar12 = (undefined4 *)0x61;
      puVar10 = (undefined4 *)0x0;
    }
  }
  pUStack_384 = pUVar6;
  func_0x00e899f0();
  pUStack_384 = (UISliderIAP_UIIAPIcon *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_384 = (UISliderIAP_UIIAPIcon *)0xffffffff;
  func_0x00085808(uVar15);
  iVar4 = *(int *)(extraout_r3_01 + 0x28);
  iStackY_3f4 = extraout_r3_01 << 4;
  iStackY_3ec = (int)puVar12 << 6;
  uStackY_3e4 = 0x91b3f;
  uStackY_404 = unaff_d8;
  uStackY_3fc = uVar15;
  pUStackY_3f8 = pUVar14;
  puStackY_3f0 = puVar10;
  ppppppiStackY_3e8 = (int ******)&ppppppiStack_2d8;
  if (cRam0141c714 == '\0') {
    uVar15 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar15;
    cRam0141c714 = '\x01';
  }
  if (__this_13 == *(UIControl **)(iVar4 + 0x40)) {
    if (extraout_r2_01 != 3) {
      return;
    }
    if (*(int *)(iVar4 + 0x3c) != 0) {
      func_0x00e97d5c(&uStackY_40c,0x14);
      uVar15 = (*(code *)*puStackY_408)(uStackY_40c);
      iVar11 = *(int *)(iVar4 + 8);
      if (iVar11 != 0) {
        uVar18 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
        uVar15 = func_0x00e0bf50((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),extraout_r3_01,
                                 (int)uVar18);
        uVar18 = func_0x00e97d9c(&uStackY_40c,1,*(undefined4 *)PTR_DAT_0127d394,iVar11);
        uVar8 = 1;
        pcVar13 = (code *)*puStackY_408;
        goto LAB_00091c44;
      }
    }
  }
  else if (__this_13 != (UIControl *)0x0) {
    iVar7 = *(int *)(iVar4 + 8);
    iVar11 = UIControl::get_Id(__this_13,(void *)0x0);
    if (iVar7 != 0) {
      func_0x00e97d9c(&uStackY_40c,1,*(undefined4 *)PTR_DAT_0127d394,iVar7);
      uVar18 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
      uVar15 = (undefined4)uVar18;
      uVar8 = 0;
      pcVar13 = (code *)*puStackY_408;
LAB_00091c44:
      (*pcVar13)((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uStackY_40c,iVar4,uVar8,uVar15);
      return;
    }
  }
  __this_12 = (UIControl *)func_0x00e899f0();
  if (cRam0141c68c == '\x01') {
    uVar15 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar15 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar15;
    cRam0141c68c = '\x01';
  }
  __this_10 = (System_Collections_ArrayList *)func_0x00e919f4(uVar15);
  System.Collections.ArrayList::_ctor(__this_10,(void *)0x0);
  __this_12[1].klass = __this_10;
  UIControl::_ctor(__this_12,(void *)0x0);
  UIControl::set_Visible(__this_12,false,(void *)0x0);
  __this_12->m_Enable = false;
  return;
}



// void UISliderIAP__SetSelection (UISliderIAP_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x8cdfc

/* WARNING: Removing unreachable block (ram,0x0009110e) */
/* WARNING: Removing unreachable block (ram,0x00091248) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::SetSelection(UISliderIAP *__this,int index,void *method)

{
  UITouchInner touch;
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
  UnityEngine_Rect value;
  UnityEngine_Rect clip_rect;
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  System_Collections_ArrayList *__this_10;
  UIScroller *pUVar4;
  int iVar5;
  undefined4 uVar6;
  UnityEngine_GUILayoutEntry *pUVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UISliderIAP_UIIAPIcon *pUVar8;
  int iVar9;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 uVar10;
  UIControl *__this_11;
  undefined *extraout_r1;
  undefined *puVar11;
  UIControl *__this_12;
  undefined4 extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  int extraout_r2_01;
  int extraout_r3;
  undefined4 extraout_r3_00;
  int extraout_r3_01;
  undefined4 *puVar12;
  UnityEngine_GUILayoutEntry *unaff_r6;
  int iVar13;
  undefined4 *puVar14;
  code *pcVar15;
  undefined4 unaff_r10;
  void *method_00;
  UISliderIAP_UIIAPIcon *pUVar16;
  float in_s0;
  float value_00;
  float fVar17;
  float value_01;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 in_s1;
  float min;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float min_00;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  float max;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float max_00;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float fVar18;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float height;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 in_d16;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uStack_3ec;
  undefined4 *puStack_3e8;
  undefined8 uStack_3e4;
  undefined4 uStack_3dc;
  UISliderIAP_UIIAPIcon *pUStack_3d8;
  int iStack_3d4;
  undefined4 *puStack_3d0;
  int iStack_3cc;
  int ******ppppppiStack_3c8;
  undefined4 uStack_3c4;
  UISliderIAP_UIIAPIcon *in_stack_fffffc40;
  undefined4 *method_01;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 *puStack_378;
  undefined4 uStack_374;
  undefined4 *puStack_370;
  UIPanelX *pUStack_36c;
  undefined1 auStack_368 [4];
  UISliderIAP_UIIAPIcon *pUStack_364;
  undefined *puStack_350;
  undefined *puStack_34c;
  int ******ppppppiStack_348;
  undefined *puStack_344;
  undefined1 *puStack_340;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  UISliderIAP_UIIAPIcon *pUStack_328;
  undefined4 *puStack_324;
  UISliderIAP_UIIAPIcon *pUStack_320;
  undefined4 uStack_31c;
  UISliderIAP_UIIAPIcon *pUStack_318;
  undefined4 *puStack_314;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  int *****pppppiStack_2b8;
  undefined4 uStack_2b4;
  UISliderIAP_UIIAPIcon *pUStack_2b0;
  undefined4 *puStack_2ac;
  UISliderIAP_UIIAPIcon *pUStack_2a8;
  undefined4 uStack_2a4;
  UISliderIAP_UIIAPIcon *pUStack_2a0;
  int iStack_29c;
  void *pvStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 *puStack_284;
  int ****ppppiStack_228;
  undefined4 uStack_224;
  undefined4 *puStack_220;
  undefined4 *puStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 uStack_1f0;
  undefined4 *puStack_1ec;
  UIPanelX *pUStack_1e8;
  undefined1 auStack_1e4 [4];
  undefined4 uStack_1e0;
  undefined *puStack_1cc;
  undefined *puStack_1c8;
  int ****ppppiStack_1c4;
  undefined *puStack_1c0;
  undefined1 *puStack_1bc;
  int ***pppiStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [12];
  undefined *puStack_144;
  UnityEngine_GUILayoutEntry *pUStack_140;
  undefined4 *puStack_13c;
  undefined4 *puStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  UIPanelX *pUStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 *puStack_a0;
  undefined *puStack_8c;
  undefined *puStack_88;
  int ***pppiStack_84;
  undefined *puStack_80;
  undefined1 *puStack_7c;
  int **ppiStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int iStack_c;
  
  pUVar4 = __this->m_scroller;
  if (pUVar4 != (UIScroller *)0x0) {
    in_d16 = CONCAT44(index,index);
    in_s0 = pUVar4->m_Spacing;
  }
  uVar19 = FixedToFP(in_d16,0,0,0,0x20);
  uVar19 = FloatVectorMult(uVar19,CONCAT44(in_s1,in_s0),2,0x20);
  if (pUVar4 != (UIScroller *)0x0) {
    pUVar4->m_ScrollerPos = (float)uVar19;
    return;
  }
  iVar5 = func_0x00e899f0((float)uVar19,(int)((ulonglong)uVar19 >> 0x20));
  iStack_c = 0x90e27;
  ppiStack_18 = &piStack_10;
  if (*(int *)(iVar5 + 0x40) != 0) {
    return;
  }
  piStack_10 = (int *)((int)register0x00000054 + -8);
  pUStack_ac = (UIPanelX *)func_0x00e899f0(0);
  cVar2 = cRam0141c708;
  uStack_14 = 0x90e3d;
  puStack_7c = auStack_150;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  puStack_88 = &UNK_01258290;
  puStack_80 = &UNK_0009119b;
  pppiStack_84 = &ppiStack_18;
  func_0x00e0bfbc(auStack_a4);
  if (cVar2 == '\0') {
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar6;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar6;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar6;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar6;
    cRam0141c708 = '\x01';
  }
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar12 = &uStack_f4;
  uStack_f4 = 0;
  uStack_104 = 0;
  uStack_f0 = uStack_100;
  uStack_ec = uStack_fc;
  uStack_e8 = uStack_f8;
  if (pUStack_ac[1].klass == (void *)0x0) {
LAB_00091274:
    puStack_a0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_144 = PTR_DAT_0127d2bc;
    puStack_a0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_114,pUStack_ac[1].klass);
    uStack_f4 = uStack_114;
    uStack_f0 = uStack_110;
    uStack_ec = uStack_10c;
    uStack_e8 = uStack_108;
    puStack_138 = (undefined4 *)PTR_DAT_0127d150;
    puStack_13c = (undefined4 *)PTR_DAT_0127d19c;
    while( true ) {
      puStack_a0 = (undefined4 *)0x11;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_f4,(void *)*puStack_138);
      puVar14 = puStack_138;
      if (!bVar3) break;
      puStack_a0 = (undefined4 *)0x12;
      pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_f4,(void *)*puStack_13c);
      if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
        puStack_a0 = (undefined4 *)0x1;
        pUVar7 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      if (pUVar7[1].minWidth == 0.0) {
        puStack_a0 = (undefined4 *)0x2;
        pUVar7 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0x3;
      pUStack_140 = pUVar7;
      func_0x00e97d5c(&uStack_e4,5);
      puStack_a0 = (undefined4 *)0x4;
      (*(code *)*puStack_e0)(uStack_e4);
      if (pUStack_140[1].maxWidth == 0.0) {
        puStack_a0 = (undefined4 *)0x5;
        func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0x6;
      func_0x00e97d5c(&uStack_dc,5);
      puStack_a0 = (undefined4 *)0x7;
      (*(code *)*puStack_d8)(uStack_dc);
      if (pUStack_140[1].minHeight == 0.0) {
        puStack_a0 = (undefined4 *)0x8;
        func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0x9;
      func_0x00e97d5c(&uStack_d4,5);
      puStack_a0 = (undefined4 *)0xa;
      (*(code *)*puStack_d0)(uStack_d4);
      if (pUStack_140[1].maxHeight == 0.0) {
        puStack_a0 = (undefined4 *)0xb;
        func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0xc;
      func_0x00e97d5c(&uStack_cc,5);
      puStack_a0 = (undefined4 *)0xd;
      (*(code *)*puStack_c8)(uStack_cc);
      if (pUStack_140[1].rect.m_XMin == 0.0) {
        puStack_a0 = (undefined4 *)0xe;
        func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0xf;
      func_0x00e97d5c(&uStack_c4,5);
      puStack_a0 = (undefined4 *)0x10;
      (*(code *)*puStack_c0)(uStack_c4);
    }
    unaff_r10 = 0;
    puVar12 = (undefined4 *)0xffffffff;
    uStack_124 = uStack_f4;
    uStack_120 = uStack_f0;
    uStack_11c = uStack_ec;
    uStack_118 = uStack_e8;
    puStack_a0 = (undefined4 *)0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
    if (iVar5 != 0) {
      puStack_a0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_b4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_a0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_b0)(uStack_b4);
      unaff_r6 = (UnityEngine_GUILayoutEntry *)0x0;
      pUStack_140 = (UnityEngine_GUILayoutEntry *)0x0;
      uStack_a8 = 0;
      if (pUStack_ac[1].klass == (void *)0x0) goto LAB_00091274;
      puStack_a0 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_104,pUStack_ac[1].klass);
      puStack_138 = puVar14;
      while( true ) {
        puStack_a0 = (undefined4 *)0x17;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_104,(void *)*puStack_138);
        unaff_r6 = pUStack_140;
        if (!bVar3) break;
        puStack_a0 = (undefined4 *)0x18;
        pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_104,(void *)*puStack_13c);
        if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
          puStack_a0 = (undefined4 *)0x13;
          pUVar7 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
        }
        if (pUVar7[1].rect.m_YMin == 0.0) {
          puStack_a0 = (undefined4 *)0x14;
          func_0x00e899f0();
        }
        puStack_a0 = (undefined4 *)0x15;
        func_0x00e97d5c(&uStack_bc,5);
        puStack_a0 = (undefined4 *)0x16;
        (*(code *)*puStack_b8)(uStack_bc);
      }
      puVar12 = (undefined4 *)0xffffffff;
      uStack_134 = uStack_104;
      uStack_130 = uStack_100;
      uStack_12c = uStack_fc;
      uStack_128 = uStack_f8;
      puStack_a0 = (undefined4 *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar5 != 0) {
        puStack_a0 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_b4,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_a0 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_b0)(uStack_b4);
        puStack_a0 = (undefined4 *)0xffffffff;
        UIPanelX::Draw(pUStack_ac,(void *)0xffffffff);
        func_0x00e0bfa4(auStack_a4);
        return;
      }
    }
  }
  puStack_a0 = puVar12;
  func_0x00e899f0();
  puStack_a0 = (undefined4 *)0xffffffff;
  func_0x00085808(unaff_r10);
  puStack_a0 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_a0 = (undefined4 *)0xffffffff;
  pUStack_1e8 = (UIPanelX *)func_0x00085808(unaff_r6);
  *(char *)(extraout_r3 + 0x10) = (char)pUStack_1e8;
  cVar2 = cRam0141c70c;
  uStack_154 = 0x912a7;
  puStack_1bc = (undefined1 *)&puStack_220;
  puStack_1cc = PTR____gxx_personality_sj0_0127c070;
  puStack_1c8 = &UNK_012582cc;
  puStack_1c0 = &UNK_00091427;
  ppppiStack_1c4 = &pppiStack_158;
  pppiStack_158 = &ppiStack_18;
  func_0x00e0bfbc(auStack_1e4);
  puVar11 = extraout_r1;
  if (cVar2 == '\0') {
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar6;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar6;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar6;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000280);
    puVar11 = PTR_DAT_0127d150;
    *(undefined4 *)PTR_DAT_0127d150 = uVar6;
    cRam0141c70c = '\x01';
  }
  uStack_204 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_200 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_208 = 0;
  uStack_1e0 = 0xffffffff;
  UIPanelX::Destory(pUStack_1e8,puVar11);
  if (pUStack_1e8[1].klass == (void *)0x0) {
LAB_000914ca:
    func_0x00e0bfa4(auStack_1e4);
    return;
  }
  uStack_1e0 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_208,pUStack_1e8[1].klass);
  puStack_21c = (undefined4 *)PTR_DAT_0127d150;
  puStack_220 = (undefined4 *)PTR_DAT_0127d19c;
  while( true ) {
    uStack_1e0 = 3;
    bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_208,(void *)*puStack_21c);
    if (!bVar3) break;
    uStack_1e0 = 4;
    pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_208,(void *)*puStack_220);
    if (pUVar7 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_1e0 = 1;
      func_0x00e97d5c(&uStack_1f8,7);
      uStack_1e0 = 2;
      (*(code *)*puStack_1f4)(uStack_1f8);
    }
  }
  uStack_218 = uStack_208;
  uStack_214 = uStack_204;
  uStack_210 = uStack_200;
  uStack_20c = uStack_1fc;
  uStack_1e0 = 0xffffffff;
  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
  if (iVar5 == 0) {
    uStack_1e0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1e0 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_1e0 = 0xffffffff;
    func_0x00e97d9c(&uStack_1f0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_1e0 = 0xffffffff;
    (*(code *)*puStack_1ec)(uStack_1f0);
    if (pUStack_1e8[1].klass != (void *)0x0) {
      uStack_1e0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1f0,0x17);
      uStack_1e0 = 0xffffffff;
      (*(code *)*puStack_1ec)(uStack_1f0);
      goto LAB_000914ca;
    }
  }
  uStack_1e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1e0 = 0xffffffff;
  iVar5 = func_0x00e0bfa0();
  uStack_224 = 0x91515;
  ppppiStack_228 = &pppiStack_158;
  if (*(int *)(iVar5 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_288,6);
    (*(code *)*puStack_284)(uStack_288);
    if (*(int *)(iVar5 + 0x40) != 0) {
      pUStack_2b0 = (UISliderIAP_UIIAPIcon *)0x0;
      fVar17 = UnityEngine.Mathf::Clamp
                         ((void *)0x0,value_00,min,max,*(void **)(*(int *)(iVar5 + 0x40) + 0x58));
      if (*(int *)(iVar5 + 0x40) != 0) {
        method_00 = (void *)(iVar5 + 0x44);
        __this_00.m_YMin = (float)extraout_s1;
        __this_00.m_XMin = fVar17;
        __this_00.m_Width = (float)extraout_s2;
        __this_00.m_Height = extraout_s3;
        UnityEngine.Rect::get_x(__this_00,method_00);
        uVar19 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar5 + 0x54)),0,0,0,0x20);
        unaff_d8 = 0x41a0000041a00000;
        uVar19 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
        unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar19,2);
        __this_01.m_YMin = (float)extraout_s1_00;
        __this_01.m_XMin = (float)*(undefined4 *)(iVar5 + 0x54);
        __this_01.m_Width = (float)extraout_s2_00;
        __this_01.m_Height = extraout_s3_00;
        fVar17 = UnityEngine.Rect::get_y(__this_01,method_00);
        unaff_d12 = CONCAT44(extraout_r0_00,extraout_r0_00);
        __this_02.m_YMin = (float)extraout_s1_01;
        __this_02.m_XMin = fVar17;
        __this_02.m_Width = (float)extraout_s2_01;
        __this_02.m_Height = extraout_s3_01;
        UnityEngine.Rect::get_height(__this_02,method_00);
        unaff_d14 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,
                                    0x20);
        if (*(int *)(iVar5 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_288,0x14);
          iStack_29c = (*(code *)*puStack_284)(uStack_288);
          if (0 < iStack_29c) {
            unaff_d8 = FloatVectorAdd(unaff_d10,0x41a0000041a00000,2);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d14,2);
            unaff_d14 = 0xbf000000bf000000;
            iVar13 = 0;
            unaff_d12 = FixedToFP(CONCAT44(iStack_29c,iStack_29c),0,0,0,0x20);
            do {
              if (*(int *)(iVar5 + 0x3c) == 0) goto LAB_000917c6;
              func_0x00e97d5c(&uStack_288,0x1f);
              pUVar8 = (UISliderIAP_UIIAPIcon *)(*(code *)*puStack_284)(uStack_288,iVar13);
              iVar9 = 0;
              if (pUVar8 != (UISliderIAP_UIIAPIcon *)0x0) {
                iVar9 = *(int *)(iVar5 + 0x40);
              }
              if (pUVar8 == (UISliderIAP_UIIAPIcon *)0x0 || iVar9 == 0) goto LAB_000917c6;
              uVar6 = *(undefined4 *)(iVar9 + 0x70);
              pUStack_2b0 = (UISliderIAP_UIIAPIcon *)0x0;
              UnityEngine.Mathf::Clamp((void *)0x0,value_01,min_00,max_00,*(void **)(iVar9 + 0x58));
              uVar19 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
              unaff_d11 = FixedToFP(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar5 + 0x54)),0,0,0,
                                    0x20);
              uVar19 = FloatVectorMult(uVar19,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar6),2,
                                       0x20);
              uVar19 = FloatVectorAdd(unaff_d8,uVar19,2);
              uVar19 = FloatVectorSub(uVar19,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              uVar21 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
              unaff_d9 = FloatVectorAdd(uVar19,uVar21,2);
              __this_03.m_YMin = (float)extraout_s1_02;
              __this_03.m_XMin = (float)*(undefined4 *)(iVar5 + 0x54);
              __this_03.m_Width = (float)extraout_s2_02;
              __this_03.m_Height = extraout_s3_02;
              UnityEngine.Rect::get_x(__this_03,method_00);
              uVar19 = FloatVectorAdd(unaff_d11,unaff_d9,2);
              fVar17 = (float)uVar19;
              fVar18 = (float)((ulonglong)uVar19 >> 0x20);
              if (extraout_r0_03 <= fVar17) {
                uVar6 = *(undefined4 *)(iVar5 + 0x54);
                __this_04.m_YMin = extraout_r0_03;
                __this_04.m_XMin = extraout_r0_03;
                __this_04.m_Width = fVar17;
                __this_04.m_Height = fVar18;
                pUStack_2a0 = pUVar8;
                UnityEngine.Rect::get_x(__this_04,method_00);
                if (*(int *)(iVar5 + 0x40) == 0) goto LAB_000917c6;
                uVar19 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
                uVar20 = FloatVectorMult(unaff_d12,
                                         CONCAT44(extraout_s1_05,
                                                  *(undefined4 *)(*(int *)(iVar5 + 0x40) + 0x70)),2,
                                         0x20);
                uVar21 = FloatVectorAdd(unaff_d9,uVar19,2);
                fVar17 = (float)((ulonglong)uVar21 >> 0x20);
                uVar19 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar20,2);
                uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
                fVar18 = extraout_s6_00;
                height = extraout_s7_00;
                if ((float)uVar19 < (float)uVar21) {
                  uVar6 = *(undefined4 *)(iVar5 + 0x54);
                  __this_05.m_Width = (float)uVar21;
                  __this_05.m_XMin = (float)(int)uVar19;
                  __this_05.m_YMin = (float)(int)((ulonglong)uVar19 >> 0x20);
                  __this_05.m_Height = fVar17;
                  UnityEngine.Rect::get_x(__this_05,method_00);
                  if (*(int *)(iVar5 + 0x40) == 0) goto LAB_000917c6;
                  uVar10 = *(undefined4 *)(*(int *)(iVar5 + 0x40) + 0x70);
                  uVar19 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
                  uVar21 = FloatVectorMult(unaff_d12,CONCAT44(extraout_s1_06,uVar10),2,0x20);
                  uVar19 = FloatVectorAdd(unaff_d9,uVar19,2);
                  unaff_d11 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar21,2);
                  __this_06.m_YMin = (float)extraout_s1_06;
                  __this_06.m_XMin = (float)uVar10;
                  __this_06.m_Width = (float)extraout_s2_04;
                  __this_06.m_Height = extraout_s3_05;
                  UnityEngine.Rect::get_x(__this_06,method_00);
                  uVar21 = FloatVectorSub(uVar19,unaff_d11,2,0x20);
                  uVar19 = FixedToFP(CONCAT44(extraout_s1_07,*(undefined4 *)(iVar5 + 0x54)),0,0,0,
                                     0x20);
                  uVar19 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar19,2,0x20);
                  unaff_d9 = FloatVectorAdd(uVar21,uVar19,2);
                  uVar6 = extraout_s1_07;
                  fVar17 = extraout_s3_06;
                  fVar18 = extraout_s6_01;
                  height = extraout_s7_01;
                }
                pUVar8 = pUStack_2a0;
              }
              else {
                __this_07.m_YMin = extraout_r0_03;
                __this_07.m_XMin = extraout_r0_03;
                __this_07.m_Width = fVar17;
                __this_07.m_Height = fVar18;
                UnityEngine.Rect::get_x(__this_07,method_00);
                if (*(int *)(iVar5 + 0x40) == 0) goto LAB_000917c6;
                uVar6 = *(undefined4 *)(*(int *)(iVar5 + 0x40) + 0x70);
                unaff_d11 = CONCAT44(extraout_r0_04,extraout_r0_04);
                unaff_d13 = FloatVectorMult(unaff_d12,CONCAT44(extraout_s1_03,uVar6),2,0x20);
                __this_08.m_YMin = (float)extraout_s1_03;
                __this_08.m_XMin = (float)uVar6;
                __this_08.m_Width = (float)extraout_s2_03;
                __this_08.m_Height = extraout_s3_03;
                UnityEngine.Rect::get_x(__this_08,method_00);
                uVar21 = FloatVectorAdd(unaff_d11,unaff_d13,2);
                uVar19 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),unaff_d9,2,0x20);
                unaff_d9 = FloatVectorSub(uVar21,uVar19,2,0x20);
                uVar6 = extraout_s1_04;
                fVar17 = extraout_s3_04;
                fVar18 = extraout_s6;
                height = extraout_s7;
              }
              uVar21 = FixedToFP(CONCAT44(fVar17,*(undefined4 *)(iVar5 + 0x58)),0,0,0,0x20);
              pUStack_2b0 = (UISliderIAP_UIIAPIcon *)uVar21;
              puStack_2ac = (undefined4 *)0x0;
              uVar19 = FixedToFP(CONCAT44(uVar6,*(undefined4 *)(iVar5 + 0x54)),0,0,0,0x20);
              uVar20 = FloatVectorMult(uVar21,0xbf000000bf000000,2,0x20);
              uVar20 = FloatVectorAdd(unaff_d10,uVar20,2);
              uStack_294 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_290 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_28c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              pvStack_298 = (void *)0x0;
              __this_09.m_Width = (float)pUStack_2b0;
              __this_09.m_XMin = (float)(int)uVar19;
              __this_09.m_YMin = (float)(int)((ulonglong)uVar19 >> 0x20);
              __this_09.m_Height = (float)((ulonglong)uVar21 >> 0x20);
              UnityEngine.Rect::_ctor
                        (__this_09,(float)uVar20,(float)((ulonglong)uVar20 >> 0x20),fVar18,height,
                         &pvStack_298);
              pUStack_2b0 = (UISliderIAP_UIIAPIcon *)uStack_28c;
              value.m_YMin = (float)extraout_s1_08;
              value.m_XMin = (float)extraout_s0;
              value.m_Width = (float)extraout_s2_05;
              value.m_Height = extraout_s3_07;
              UISliderIAP.UIIAPIcon::set_Rect(pUVar8,value,pvStack_298);
              pUStack_2b0 = *(UISliderIAP_UIIAPIcon **)(iVar5 + 0x50);
              clip_rect.m_YMin = (float)extraout_s1_09;
              clip_rect.m_XMin = (float)extraout_s0_00;
              clip_rect.m_Width = (float)extraout_s2_06;
              clip_rect.m_Height = extraout_s3_08;
              UISliderIAP.UIIAPIcon::SetClip(pUVar8,clip_rect,*(void **)(iVar5 + 0x44));
              iVar13 = iVar13 + 1;
            } while (iVar13 < iStack_29c);
          }
          return;
        }
      }
    }
  }
LAB_000917c6:
  uVar19 = func_0x00e899f0();
  uStack_334 = (undefined4)((ulonglong)uVar19 >> 0x20);
  pUStack_36c = (UIPanelX *)uVar19;
  uStack_2b4 = 0x917cb;
  puStack_340 = auStack_368 + -0x58;
  puVar14 = *(undefined4 **)PTR____stack_chk_guard_0127c00c;
  uVar6 = 0x141c710;
  puVar12 = &uStack_334;
  pUStack_318 = pUStack_2a0;
  uStack_31c = uStack_2a4;
  pUStack_320 = pUStack_2a8;
  pUStack_328 = pUStack_2b0;
  puStack_324 = puStack_2ac;
  pUVar8 = (UISliderIAP_UIIAPIcon *)(uint)bRam0141c710;
  puStack_350 = PTR____gxx_personality_sj0_0127c070;
  puStack_34c = &UNK_012582e0;
  puStack_344 = &UNK_00091a07;
  ppppppiStack_348 = &pppppiStack_2b8;
  uStack_330 = extraout_r2;
  uStack_32c = extraout_r3_00;
  puStack_314 = puVar14;
  uStack_310 = unaff_d8;
  uStack_308 = unaff_d9;
  uStack_300 = unaff_d10;
  uStack_2f8 = unaff_d11;
  uStack_2f0 = unaff_d12;
  uStack_2e8 = unaff_d13;
  uStack_2e0 = unaff_d14;
  pppppiStack_2b8 = &ppppiStack_228;
  func_0x00e0bfbc(auStack_368);
  if (pUVar8 == (UISliderIAP_UIIAPIcon *)0x0) {
    puVar12 = (undefined4 *)0xffffffff;
    pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar10;
    pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar10;
    pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar10;
    pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar10;
    bRam0141c710 = 1;
  }
  uStack_388 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_384 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_380 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38c = 0;
  if (pUStack_36c[1].monitor == (void *)0x0) {
    pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    func_0x00e899f0();
    pUVar16 = pUStack_2a8;
LAB_00091b1a:
    pUStack_364 = (UISliderIAP_UIIAPIcon *)uVar6;
    func_0x00e899f0();
  }
  else {
    uVar6 = 0xffffffff;
    pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    func_0x00e97d5c(&uStack_374,8);
    pUVar16 = pUStack_318;
    puVar12 = puStack_324;
    pUVar8 = pUStack_328;
    puVar14 = puStack_370;
    pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    in_stack_fffffc40 = pUStack_328;
    method_01 = puStack_370;
    (*(code *)*puStack_370)(uStack_374,uStack_334,uStack_330,uStack_32c);
    if (pUStack_36c[1].klass == (void *)0x0) goto LAB_00091b1a;
    pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_38c,pUStack_36c[1].klass);
    puVar1 = PTR_DAT_0127d19c;
    puVar11 = PTR_DAT_0127d150;
    do {
      do {
        pUStack_364 = (UISliderIAP_UIIAPIcon *)0x5;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_38c,*(void **)puVar11);
        if (!bVar3) goto LAB_00091a38;
        pUStack_364 = (UISliderIAP_UIIAPIcon *)0x6;
        pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_38c,*(void **)puVar1);
        if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
          pUStack_364 = (UISliderIAP_UIIAPIcon *)0x1;
          func_0x00e899f0();
          pUVar7 = extraout_r2_00;
        }
        pUStack_364 = (UISliderIAP_UIIAPIcon *)0x2;
        bVar3 = UIControl::get_Enable((UIControl *)pUVar7,(void *)0x0);
      } while (!bVar3);
      pUStack_364 = (UISliderIAP_UIIAPIcon *)0x3;
      func_0x00e97d5c(&uStack_37c,8,pUVar7);
      pUVar16 = pUStack_328;
      pUStack_364 = (UISliderIAP_UIIAPIcon *)0x4;
      in_stack_fffffc40 = pUStack_328;
      method_01 = puStack_378;
      iVar5 = (*(code *)*puStack_378)(uStack_37c,uStack_334,uStack_330,uStack_32c);
    } while (iVar5 == 0);
    puVar12 = (undefined4 *)0x1;
    puVar14 = (undefined4 *)0x71;
    while( true ) {
      uVar6 = 0;
      pUVar8 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar5 == 0) break;
      pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      func_0x00e97d9c(&uStack_374,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      (*(code *)*puStack_370)(uStack_374);
      if ((puVar14 == (undefined4 *)0x61) || (puVar14 != (undefined4 *)0x71)) {
        touch.position.x = (float)uStack_330;
        touch.fingerId = uStack_334;
        touch.position.y = (float)uStack_32c;
        pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
        touch.deltaPosition.y = (float)puStack_324;
        touch.deltaPosition.x = (float)pUStack_328;
        touch.deltaTime = (float)pUStack_320;
        touch.tapCount = uStack_31c;
        touch.phase = (int)pUStack_318;
        in_stack_fffffc40 = pUStack_328;
        UIPanelX::HandleInput(pUStack_36c,touch,method_01);
      }
      func_0x00e0bfa4(auStack_368);
      if (*(undefined4 **)PTR____stack_chk_guard_0127c00c == puStack_314) {
        return;
      }
      func_0x00e0bf54();
LAB_00091a38:
      puVar14 = (undefined4 *)0x61;
      puVar12 = (undefined4 *)0x0;
    }
  }
  pUStack_364 = pUVar8;
  func_0x00e899f0();
  pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
  func_0x00085808(uVar6);
  iVar5 = *(int *)(extraout_r3_01 + 0x28);
  iStack_3d4 = extraout_r3_01 << 4;
  iStack_3cc = (int)puVar14 << 6;
  uStack_3c4 = 0x91b3f;
  uStack_3e4 = unaff_d8;
  uStack_3dc = uVar6;
  pUStack_3d8 = pUVar16;
  puStack_3d0 = puVar12;
  ppppppiStack_3c8 = &pppppiStack_2b8;
  if (cRam0141c714 == '\0') {
    uVar6 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar6;
    cRam0141c714 = '\x01';
  }
  if (__this_12 == *(UIControl **)(iVar5 + 0x40)) {
    if (extraout_r2_01 != 3) {
      return;
    }
    if (*(int *)(iVar5 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_3ec,0x14);
      uVar6 = (*(code *)*puStack_3e8)(uStack_3ec);
      iVar13 = *(int *)(iVar5 + 8);
      if (iVar13 != 0) {
        uVar19 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
        uVar6 = func_0x00e0bf50((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),extraout_r3_01,
                                (int)uVar19);
        uVar19 = func_0x00e97d9c(&uStack_3ec,1,*(undefined4 *)PTR_DAT_0127d394,iVar13);
        uVar10 = 1;
        pcVar15 = (code *)*puStack_3e8;
        goto LAB_00091c44;
      }
    }
  }
  else if (__this_12 != (UIControl *)0x0) {
    iVar9 = *(int *)(iVar5 + 8);
    iVar13 = UIControl::get_Id(__this_12,(void *)0x0);
    if (iVar9 != 0) {
      func_0x00e97d9c(&uStack_3ec,1,*(undefined4 *)PTR_DAT_0127d394,iVar9);
      uVar19 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
      uVar6 = (undefined4)uVar19;
      uVar10 = 0;
      pcVar15 = (code *)*puStack_3e8;
LAB_00091c44:
      (*pcVar15)((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uStack_3ec,iVar5,uVar10,uVar6,
                 in_stack_fffffc40,puStack_3e8);
      return;
    }
  }
  __this_11 = (UIControl *)func_0x00e899f0();
  if (cRam0141c68c == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    cRam0141c68c = '\x01';
  }
  __this_10 = (System_Collections_ArrayList *)func_0x00e919f4(uVar6);
  System.Collections.ArrayList::_ctor(__this_10,(void *)0x0);
  __this_11[1].klass = __this_10;
  UIControl::_ctor(__this_11,(void *)0x0);
  UIControl::set_Visible(__this_11,false,(void *)0x0);
  __this_11->m_Enable = false;
  return;
}



// bool UISliderIAP__GetScrollerState (UISliderIAP_o* __this, const MethodInfo* method);
// RVA 0x8ce28

/* WARNING: Removing unreachable block (ram,0x0009110e) */
/* WARNING: Removing unreachable block (ram,0x00091248) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderIAP::GetScrollerState(UISliderIAP *__this,void *method)

{
  UITouchInner touch;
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
  UnityEngine_Rect value;
  UnityEngine_Rect clip_rect;
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  System_Collections_ArrayList *__this_10;
  undefined4 uVar5;
  UnityEngine_GUILayoutEntry *pUVar6;
  int iVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UISliderIAP_UIIAPIcon *pUVar8;
  int iVar9;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 uVar10;
  UIControl *pUVar11;
  undefined *extraout_r1;
  undefined *puVar12;
  UIControl *__this_11;
  undefined4 extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  int extraout_r2_01;
  int extraout_r3;
  undefined4 extraout_r3_00;
  int extraout_r3_01;
  undefined4 *puVar13;
  UnityEngine_GUILayoutEntry *unaff_r6;
  int iVar14;
  undefined4 *puVar15;
  code *pcVar16;
  undefined4 unaff_r10;
  void *method_00;
  UISliderIAP_UIIAPIcon *pUVar17;
  float value_00;
  float fVar18;
  float value_01;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float min;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float min_00;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  float max;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float max_00;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float fVar19;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float height;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 uStack_3ec;
  undefined4 *puStack_3e8;
  undefined8 uStack_3e4;
  undefined4 uStack_3dc;
  UISliderIAP_UIIAPIcon *pUStack_3d8;
  int iStack_3d4;
  undefined4 *puStack_3d0;
  int iStack_3cc;
  undefined4 ****ppppuStack_3c8;
  undefined4 uStack_3c4;
  UISliderIAP_UIIAPIcon *in_stack_fffffc40;
  undefined4 *method_01;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 *puStack_378;
  undefined4 uStack_374;
  undefined4 *puStack_370;
  UIPanelX *pUStack_36c;
  undefined1 auStack_368 [4];
  UISliderIAP_UIIAPIcon *pUStack_364;
  undefined *puStack_350;
  undefined *puStack_34c;
  undefined4 ****ppppuStack_348;
  undefined *puStack_344;
  undefined1 *puStack_340;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  UISliderIAP_UIIAPIcon *pUStack_328;
  undefined4 *puStack_324;
  UISliderIAP_UIIAPIcon *pUStack_320;
  undefined4 uStack_31c;
  UISliderIAP_UIIAPIcon *pUStack_318;
  undefined4 *puStack_314;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  int ***pppiStack_2b8;
  undefined4 uStack_2b4;
  UISliderIAP_UIIAPIcon *pUStack_2b0;
  undefined4 *puStack_2ac;
  UISliderIAP_UIIAPIcon *pUStack_2a8;
  undefined4 uStack_2a4;
  UISliderIAP_UIIAPIcon *pUStack_2a0;
  int iStack_29c;
  void *pvStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 *puStack_284;
  int ***pppiStack_228;
  undefined4 uStack_224;
  undefined4 *puStack_220;
  undefined4 *puStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 uStack_1f0;
  undefined4 *puStack_1ec;
  UIPanelX *pUStack_1e8;
  undefined1 auStack_1e4 [4];
  undefined4 uStack_1e0;
  undefined *puStack_1cc;
  undefined *puStack_1c8;
  int ***pppiStack_1c4;
  undefined *puStack_1c0;
  undefined1 *puStack_1bc;
  int **ppiStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [12];
  undefined *puStack_144;
  UnityEngine_GUILayoutEntry *pUStack_140;
  undefined4 *puStack_13c;
  undefined4 *puStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  UIPanelX *pUStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 *puStack_a0;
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
  pUStack_ac = (UIPanelX *)func_0x00e899f0();
  cVar2 = cRam0141c708;
  iStack_c = 0x90e3d;
  puStack_7c = auStack_150;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  puStack_88 = &UNK_01258290;
  puStack_80 = &UNK_0009119b;
  ppiStack_84 = &piStack_10;
  piStack_10 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_a4);
  if (cVar2 == '\0') {
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar5;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar5;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar5;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar5;
    cRam0141c708 = '\x01';
  }
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar13 = &uStack_f4;
  uStack_f4 = 0;
  uStack_104 = 0;
  uStack_f0 = uStack_100;
  uStack_ec = uStack_fc;
  uStack_e8 = uStack_f8;
  if (pUStack_ac[1].klass == (void *)0x0) {
LAB_00091274:
    puStack_a0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_144 = PTR_DAT_0127d2bc;
    puStack_a0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_114,pUStack_ac[1].klass);
    uStack_f4 = uStack_114;
    uStack_f0 = uStack_110;
    uStack_ec = uStack_10c;
    uStack_e8 = uStack_108;
    puStack_138 = (undefined4 *)PTR_DAT_0127d150;
    puStack_13c = (undefined4 *)PTR_DAT_0127d19c;
    while( true ) {
      puStack_a0 = (undefined4 *)0x11;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_f4,(void *)*puStack_138);
      puVar15 = puStack_138;
      if (!bVar3) break;
      puStack_a0 = (undefined4 *)0x12;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_f4,(void *)*puStack_13c);
      if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
        puStack_a0 = (undefined4 *)0x1;
        pUVar6 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      if (pUVar6[1].minWidth == 0.0) {
        puStack_a0 = (undefined4 *)0x2;
        pUVar6 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0x3;
      pUStack_140 = pUVar6;
      func_0x00e97d5c(&uStack_e4,5);
      puStack_a0 = (undefined4 *)0x4;
      (*(code *)*puStack_e0)(uStack_e4);
      if (pUStack_140[1].maxWidth == 0.0) {
        puStack_a0 = (undefined4 *)0x5;
        func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0x6;
      func_0x00e97d5c(&uStack_dc,5);
      puStack_a0 = (undefined4 *)0x7;
      (*(code *)*puStack_d8)(uStack_dc);
      if (pUStack_140[1].minHeight == 0.0) {
        puStack_a0 = (undefined4 *)0x8;
        func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0x9;
      func_0x00e97d5c(&uStack_d4,5);
      puStack_a0 = (undefined4 *)0xa;
      (*(code *)*puStack_d0)(uStack_d4);
      if (pUStack_140[1].maxHeight == 0.0) {
        puStack_a0 = (undefined4 *)0xb;
        func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0xc;
      func_0x00e97d5c(&uStack_cc,5);
      puStack_a0 = (undefined4 *)0xd;
      (*(code *)*puStack_c8)(uStack_cc);
      if (pUStack_140[1].rect.m_XMin == 0.0) {
        puStack_a0 = (undefined4 *)0xe;
        func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0xf;
      func_0x00e97d5c(&uStack_c4,5);
      puStack_a0 = (undefined4 *)0x10;
      (*(code *)*puStack_c0)(uStack_c4);
    }
    unaff_r10 = 0;
    puVar13 = (undefined4 *)0xffffffff;
    uStack_124 = uStack_f4;
    uStack_120 = uStack_f0;
    uStack_11c = uStack_ec;
    uStack_118 = uStack_e8;
    puStack_a0 = (undefined4 *)0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
    if (iVar7 != 0) {
      puStack_a0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_b4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_a0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_b0)(uStack_b4);
      unaff_r6 = (UnityEngine_GUILayoutEntry *)0x0;
      pUStack_140 = (UnityEngine_GUILayoutEntry *)0x0;
      uStack_a8 = 0;
      if (pUStack_ac[1].klass == (void *)0x0) goto LAB_00091274;
      puStack_a0 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_104,pUStack_ac[1].klass);
      puStack_138 = puVar15;
      while( true ) {
        puStack_a0 = (undefined4 *)0x17;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_104,(void *)*puStack_138);
        unaff_r6 = pUStack_140;
        if (!bVar3) break;
        puStack_a0 = (undefined4 *)0x18;
        pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_104,(void *)*puStack_13c);
        if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
          puStack_a0 = (undefined4 *)0x13;
          pUVar6 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
        }
        if (pUVar6[1].rect.m_YMin == 0.0) {
          puStack_a0 = (undefined4 *)0x14;
          func_0x00e899f0();
        }
        puStack_a0 = (undefined4 *)0x15;
        func_0x00e97d5c(&uStack_bc,5);
        puStack_a0 = (undefined4 *)0x16;
        (*(code *)*puStack_b8)(uStack_bc);
      }
      puVar13 = (undefined4 *)0xffffffff;
      uStack_134 = uStack_104;
      uStack_130 = uStack_100;
      uStack_12c = uStack_fc;
      uStack_128 = uStack_f8;
      puStack_a0 = (undefined4 *)0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar7 != 0) {
        puStack_a0 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_b4,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_a0 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_b0)(uStack_b4);
        puStack_a0 = (undefined4 *)0xffffffff;
        UIPanelX::Draw(pUStack_ac,(void *)0xffffffff);
        uVar4 = func_0x00e0bfa4(auStack_a4);
        return (bool)uVar4;
      }
    }
  }
  puStack_a0 = puVar13;
  func_0x00e899f0();
  puStack_a0 = (undefined4 *)0xffffffff;
  func_0x00085808(unaff_r10);
  puStack_a0 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_a0 = (undefined4 *)0xffffffff;
  pUStack_1e8 = (UIPanelX *)func_0x00085808(unaff_r6);
  *(char *)(extraout_r3 + 0x10) = (char)pUStack_1e8;
  cVar2 = cRam0141c70c;
  uStack_154 = 0x912a7;
  puStack_1bc = (undefined1 *)&puStack_220;
  puStack_1cc = PTR____gxx_personality_sj0_0127c070;
  puStack_1c8 = &UNK_012582cc;
  puStack_1c0 = &UNK_00091427;
  pppiStack_1c4 = &ppiStack_158;
  ppiStack_158 = &piStack_10;
  func_0x00e0bfbc(auStack_1e4);
  puVar12 = extraout_r1;
  if (cVar2 == '\0') {
    uStack_1e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar5;
    uStack_1e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_1e0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar5;
    uStack_1e0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar5;
    uStack_1e0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000280);
    puVar12 = PTR_DAT_0127d150;
    *(undefined4 *)PTR_DAT_0127d150 = uVar5;
    cRam0141c70c = '\x01';
  }
  uStack_204 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_200 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_208 = 0;
  uStack_1e0 = 0xffffffff;
  UIPanelX::Destory(pUStack_1e8,puVar12);
  if (pUStack_1e8[1].klass == (void *)0x0) {
LAB_000914ca:
    uVar4 = func_0x00e0bfa4(auStack_1e4);
    return (bool)uVar4;
  }
  uStack_1e0 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_208,pUStack_1e8[1].klass);
  puStack_21c = (undefined4 *)PTR_DAT_0127d150;
  puStack_220 = (undefined4 *)PTR_DAT_0127d19c;
  while( true ) {
    uStack_1e0 = 3;
    bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_208,(void *)*puStack_21c);
    if (!bVar3) break;
    uStack_1e0 = 4;
    pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_208,(void *)*puStack_220);
    if (pUVar6 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_1e0 = 1;
      func_0x00e97d5c(&uStack_1f8,7);
      uStack_1e0 = 2;
      (*(code *)*puStack_1f4)(uStack_1f8);
    }
  }
  uStack_218 = uStack_208;
  uStack_214 = uStack_204;
  uStack_210 = uStack_200;
  uStack_20c = uStack_1fc;
  uStack_1e0 = 0xffffffff;
  iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
  if (iVar7 == 0) {
    uStack_1e0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1e0 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_1e0 = 0xffffffff;
    func_0x00e97d9c(&uStack_1f0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_1e0 = 0xffffffff;
    (*(code *)*puStack_1ec)(uStack_1f0);
    if (pUStack_1e8[1].klass != (void *)0x0) {
      uStack_1e0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1f0,0x17);
      uStack_1e0 = 0xffffffff;
      (*(code *)*puStack_1ec)(uStack_1f0);
      goto LAB_000914ca;
    }
  }
  uStack_1e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1e0 = 0xffffffff;
  iVar7 = func_0x00e0bfa0();
  uStack_224 = 0x91515;
  pppiStack_228 = &ppiStack_158;
  if (*(int *)(iVar7 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_288,6);
    (*(code *)*puStack_284)(uStack_288);
    if (*(int *)(iVar7 + 0x40) != 0) {
      pUStack_2b0 = (UISliderIAP_UIIAPIcon *)0x0;
      fVar18 = UnityEngine.Mathf::Clamp
                         ((void *)0x0,value_00,min,max,*(void **)(*(int *)(iVar7 + 0x40) + 0x58));
      if (*(int *)(iVar7 + 0x40) != 0) {
        method_00 = (void *)(iVar7 + 0x44);
        __this_00.m_YMin = (float)extraout_s1;
        __this_00.m_XMin = fVar18;
        __this_00.m_Width = (float)extraout_s2;
        __this_00.m_Height = extraout_s3;
        UnityEngine.Rect::get_x(__this_00,method_00);
        uVar21 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar7 + 0x54)),0,0,0,0x20);
        unaff_d8 = 0x41a0000041a00000;
        uVar21 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
        unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar21,2);
        __this_01.m_YMin = (float)extraout_s1_00;
        __this_01.m_XMin = (float)*(undefined4 *)(iVar7 + 0x54);
        __this_01.m_Width = (float)extraout_s2_00;
        __this_01.m_Height = extraout_s3_00;
        fVar18 = UnityEngine.Rect::get_y(__this_01,method_00);
        unaff_d12 = CONCAT44(extraout_r0_00,extraout_r0_00);
        __this_02.m_YMin = (float)extraout_s1_01;
        __this_02.m_XMin = fVar18;
        __this_02.m_Width = (float)extraout_s2_01;
        __this_02.m_Height = extraout_s3_01;
        UnityEngine.Rect::get_height(__this_02,method_00);
        unaff_d14 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,
                                    0x20);
        if (*(int *)(iVar7 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_288,0x14);
          iStack_29c = (*(code *)*puStack_284)(uStack_288);
          if (0 < iStack_29c) {
            unaff_d8 = FloatVectorAdd(unaff_d10,0x41a0000041a00000,2);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d14,2);
            unaff_d14 = 0xbf000000bf000000;
            iVar14 = 0;
            unaff_d12 = FixedToFP(CONCAT44(iStack_29c,iStack_29c),0,0,0,0x20);
            do {
              if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_000917c6;
              func_0x00e97d5c(&uStack_288,0x1f);
              pUVar8 = (UISliderIAP_UIIAPIcon *)(*(code *)*puStack_284)(uStack_288,iVar14);
              iVar9 = 0;
              if (pUVar8 != (UISliderIAP_UIIAPIcon *)0x0) {
                iVar9 = *(int *)(iVar7 + 0x40);
              }
              if (pUVar8 == (UISliderIAP_UIIAPIcon *)0x0 || iVar9 == 0) goto LAB_000917c6;
              uVar5 = *(undefined4 *)(iVar9 + 0x70);
              pUStack_2b0 = (UISliderIAP_UIIAPIcon *)0x0;
              UnityEngine.Mathf::Clamp((void *)0x0,value_01,min_00,max_00,*(void **)(iVar9 + 0x58));
              uVar21 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
              unaff_d11 = FixedToFP(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar7 + 0x54)),0,0,0,
                                    0x20);
              uVar21 = FloatVectorMult(uVar21,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar5),2,
                                       0x20);
              uVar21 = FloatVectorAdd(unaff_d8,uVar21,2);
              uVar21 = FloatVectorSub(uVar21,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              uVar22 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
              unaff_d9 = FloatVectorAdd(uVar21,uVar22,2);
              __this_03.m_YMin = (float)extraout_s1_02;
              __this_03.m_XMin = (float)*(undefined4 *)(iVar7 + 0x54);
              __this_03.m_Width = (float)extraout_s2_02;
              __this_03.m_Height = extraout_s3_02;
              UnityEngine.Rect::get_x(__this_03,method_00);
              uVar21 = FloatVectorAdd(unaff_d11,unaff_d9,2);
              fVar18 = (float)uVar21;
              fVar19 = (float)((ulonglong)uVar21 >> 0x20);
              if (extraout_r0_03 <= fVar18) {
                uVar5 = *(undefined4 *)(iVar7 + 0x54);
                __this_04.m_YMin = extraout_r0_03;
                __this_04.m_XMin = extraout_r0_03;
                __this_04.m_Width = fVar18;
                __this_04.m_Height = fVar19;
                pUStack_2a0 = pUVar8;
                UnityEngine.Rect::get_x(__this_04,method_00);
                if (*(int *)(iVar7 + 0x40) == 0) goto LAB_000917c6;
                uVar21 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
                uVar20 = FloatVectorMult(unaff_d12,
                                         CONCAT44(extraout_s1_05,
                                                  *(undefined4 *)(*(int *)(iVar7 + 0x40) + 0x70)),2,
                                         0x20);
                uVar22 = FloatVectorAdd(unaff_d9,uVar21,2);
                fVar18 = (float)((ulonglong)uVar22 >> 0x20);
                uVar21 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar20,2);
                uVar5 = (undefined4)((ulonglong)uVar21 >> 0x20);
                fVar19 = extraout_s6_00;
                height = extraout_s7_00;
                if ((float)uVar21 < (float)uVar22) {
                  uVar5 = *(undefined4 *)(iVar7 + 0x54);
                  __this_05.m_Width = (float)uVar22;
                  __this_05.m_XMin = (float)(int)uVar21;
                  __this_05.m_YMin = (float)(int)((ulonglong)uVar21 >> 0x20);
                  __this_05.m_Height = fVar18;
                  UnityEngine.Rect::get_x(__this_05,method_00);
                  if (*(int *)(iVar7 + 0x40) == 0) goto LAB_000917c6;
                  uVar10 = *(undefined4 *)(*(int *)(iVar7 + 0x40) + 0x70);
                  uVar21 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
                  uVar22 = FloatVectorMult(unaff_d12,CONCAT44(extraout_s1_06,uVar10),2,0x20);
                  uVar21 = FloatVectorAdd(unaff_d9,uVar21,2);
                  unaff_d11 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar22,2);
                  __this_06.m_YMin = (float)extraout_s1_06;
                  __this_06.m_XMin = (float)uVar10;
                  __this_06.m_Width = (float)extraout_s2_04;
                  __this_06.m_Height = extraout_s3_05;
                  UnityEngine.Rect::get_x(__this_06,method_00);
                  uVar22 = FloatVectorSub(uVar21,unaff_d11,2,0x20);
                  uVar21 = FixedToFP(CONCAT44(extraout_s1_07,*(undefined4 *)(iVar7 + 0x54)),0,0,0,
                                     0x20);
                  uVar21 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar21,2,0x20);
                  unaff_d9 = FloatVectorAdd(uVar22,uVar21,2);
                  uVar5 = extraout_s1_07;
                  fVar18 = extraout_s3_06;
                  fVar19 = extraout_s6_01;
                  height = extraout_s7_01;
                }
                pUVar8 = pUStack_2a0;
              }
              else {
                __this_07.m_YMin = extraout_r0_03;
                __this_07.m_XMin = extraout_r0_03;
                __this_07.m_Width = fVar18;
                __this_07.m_Height = fVar19;
                UnityEngine.Rect::get_x(__this_07,method_00);
                if (*(int *)(iVar7 + 0x40) == 0) goto LAB_000917c6;
                uVar5 = *(undefined4 *)(*(int *)(iVar7 + 0x40) + 0x70);
                unaff_d11 = CONCAT44(extraout_r0_04,extraout_r0_04);
                unaff_d13 = FloatVectorMult(unaff_d12,CONCAT44(extraout_s1_03,uVar5),2,0x20);
                __this_08.m_YMin = (float)extraout_s1_03;
                __this_08.m_XMin = (float)uVar5;
                __this_08.m_Width = (float)extraout_s2_03;
                __this_08.m_Height = extraout_s3_03;
                UnityEngine.Rect::get_x(__this_08,method_00);
                uVar22 = FloatVectorAdd(unaff_d11,unaff_d13,2);
                uVar21 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),unaff_d9,2,0x20);
                unaff_d9 = FloatVectorSub(uVar22,uVar21,2,0x20);
                uVar5 = extraout_s1_04;
                fVar18 = extraout_s3_04;
                fVar19 = extraout_s6;
                height = extraout_s7;
              }
              uVar22 = FixedToFP(CONCAT44(fVar18,*(undefined4 *)(iVar7 + 0x58)),0,0,0,0x20);
              pUStack_2b0 = (UISliderIAP_UIIAPIcon *)uVar22;
              puStack_2ac = (undefined4 *)0x0;
              uVar21 = FixedToFP(CONCAT44(uVar5,*(undefined4 *)(iVar7 + 0x54)),0,0,0,0x20);
              uVar20 = FloatVectorMult(uVar22,0xbf000000bf000000,2,0x20);
              uVar20 = FloatVectorAdd(unaff_d10,uVar20,2);
              uStack_294 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_290 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_28c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              pvStack_298 = (void *)0x0;
              __this_09.m_Width = (float)pUStack_2b0;
              __this_09.m_XMin = (float)(int)uVar21;
              __this_09.m_YMin = (float)(int)((ulonglong)uVar21 >> 0x20);
              __this_09.m_Height = (float)((ulonglong)uVar22 >> 0x20);
              UnityEngine.Rect::_ctor
                        (__this_09,(float)uVar20,(float)((ulonglong)uVar20 >> 0x20),fVar19,height,
                         &pvStack_298);
              pUStack_2b0 = (UISliderIAP_UIIAPIcon *)uStack_28c;
              value.m_YMin = (float)extraout_s1_08;
              value.m_XMin = (float)extraout_s0;
              value.m_Width = (float)extraout_s2_05;
              value.m_Height = extraout_s3_07;
              UISliderIAP.UIIAPIcon::set_Rect(pUVar8,value,pvStack_298);
              pUStack_2b0 = *(UISliderIAP_UIIAPIcon **)(iVar7 + 0x50);
              clip_rect.m_YMin = (float)extraout_s1_09;
              clip_rect.m_XMin = (float)extraout_s0_00;
              clip_rect.m_Width = (float)extraout_s2_06;
              clip_rect.m_Height = extraout_s3_08;
              UISliderIAP.UIIAPIcon::SetClip(pUVar8,clip_rect,*(void **)(iVar7 + 0x44));
              iVar14 = iVar14 + 1;
            } while (iVar14 < iStack_29c);
          }
          return SUB41(iStack_29c,0);
        }
      }
    }
  }
LAB_000917c6:
  uVar21 = func_0x00e899f0();
  uStack_334 = (undefined4)((ulonglong)uVar21 >> 0x20);
  pUStack_36c = (UIPanelX *)uVar21;
  uStack_2b4 = 0x917cb;
  puStack_340 = auStack_368 + -0x58;
  puVar15 = *(undefined4 **)PTR____stack_chk_guard_0127c00c;
  uVar5 = 0x141c710;
  puVar13 = &uStack_334;
  pUStack_318 = pUStack_2a0;
  uStack_31c = uStack_2a4;
  pUStack_320 = pUStack_2a8;
  pUStack_328 = pUStack_2b0;
  puStack_324 = puStack_2ac;
  pUVar8 = (UISliderIAP_UIIAPIcon *)(uint)bRam0141c710;
  puStack_350 = PTR____gxx_personality_sj0_0127c070;
  puStack_34c = &UNK_012582e0;
  puStack_344 = &UNK_00091a07;
  ppppuStack_348 = &pppiStack_2b8;
  uStack_330 = extraout_r2;
  uStack_32c = extraout_r3_00;
  puStack_314 = puVar15;
  uStack_310 = unaff_d8;
  uStack_308 = unaff_d9;
  uStack_300 = unaff_d10;
  uStack_2f8 = unaff_d11;
  uStack_2f0 = unaff_d12;
  uStack_2e8 = unaff_d13;
  uStack_2e0 = unaff_d14;
  pppiStack_2b8 = (int ***)&pppiStack_228;
  func_0x00e0bfbc(auStack_368);
  if (pUVar8 == (UISliderIAP_UIIAPIcon *)0x0) {
    puVar13 = (undefined4 *)0xffffffff;
    pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar10;
    pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar10;
    pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar10;
    pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar10;
    bRam0141c710 = 1;
  }
  uStack_388 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_384 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_380 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38c = 0;
  if (pUStack_36c[1].monitor == (void *)0x0) {
    pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    func_0x00e899f0();
    pUVar17 = pUStack_2a8;
LAB_00091b1a:
    pUStack_364 = (UISliderIAP_UIIAPIcon *)uVar5;
    func_0x00e899f0();
  }
  else {
    uVar5 = 0xffffffff;
    pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    func_0x00e97d5c(&uStack_374,8);
    pUVar17 = pUStack_318;
    puVar13 = puStack_324;
    pUVar8 = pUStack_328;
    puVar15 = puStack_370;
    pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    in_stack_fffffc40 = pUStack_328;
    method_01 = puStack_370;
    (*(code *)*puStack_370)(uStack_374,uStack_334,uStack_330,uStack_32c);
    if (pUStack_36c[1].klass == (void *)0x0) goto LAB_00091b1a;
    pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_38c,pUStack_36c[1].klass);
    puVar1 = PTR_DAT_0127d19c;
    puVar12 = PTR_DAT_0127d150;
    do {
      do {
        pUStack_364 = (UISliderIAP_UIIAPIcon *)0x5;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_38c,*(void **)puVar12);
        if (!bVar3) goto LAB_00091a38;
        pUStack_364 = (UISliderIAP_UIIAPIcon *)0x6;
        pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_38c,*(void **)puVar1);
        if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
          pUStack_364 = (UISliderIAP_UIIAPIcon *)0x1;
          func_0x00e899f0();
          pUVar6 = extraout_r2_00;
        }
        pUStack_364 = (UISliderIAP_UIIAPIcon *)0x2;
        bVar3 = UIControl::get_Enable((UIControl *)pUVar6,(void *)0x0);
      } while (!bVar3);
      pUStack_364 = (UISliderIAP_UIIAPIcon *)0x3;
      func_0x00e97d5c(&uStack_37c,8,pUVar6);
      pUVar17 = pUStack_328;
      pUStack_364 = (UISliderIAP_UIIAPIcon *)0x4;
      in_stack_fffffc40 = pUStack_328;
      method_01 = puStack_378;
      iVar7 = (*(code *)*puStack_378)(uStack_37c,uStack_334,uStack_330,uStack_32c);
    } while (iVar7 == 0);
    puVar13 = (undefined4 *)0x1;
    puVar15 = (undefined4 *)0x71;
    while( true ) {
      uVar5 = 0;
      pUVar8 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar7 == 0) break;
      pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      func_0x00e97d9c(&uStack_374,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      (*(code *)*puStack_370)(uStack_374);
      if ((puVar15 == (undefined4 *)0x61) || (puVar15 != (undefined4 *)0x71)) {
        touch.position.x = (float)uStack_330;
        touch.fingerId = uStack_334;
        touch.position.y = (float)uStack_32c;
        pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
        touch.deltaPosition.y = (float)puStack_324;
        touch.deltaPosition.x = (float)pUStack_328;
        touch.deltaTime = (float)pUStack_320;
        touch.tapCount = uStack_31c;
        touch.phase = (int)pUStack_318;
        in_stack_fffffc40 = pUStack_328;
        bVar3 = UIPanelX::HandleInput(pUStack_36c,touch,method_01);
        puVar13 = (undefined4 *)(uint)bVar3;
      }
      func_0x00e0bfa4(auStack_368);
      if (*(undefined4 **)PTR____stack_chk_guard_0127c00c == puStack_314) {
        return SUB41(puVar13,0);
      }
      func_0x00e0bf54();
LAB_00091a38:
      puVar15 = (undefined4 *)0x61;
      puVar13 = (undefined4 *)0x0;
    }
  }
  pUStack_364 = pUVar8;
  func_0x00e899f0();
  pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
  func_0x00085808(uVar5);
  iVar7 = *(int *)(extraout_r3_01 + 0x28);
  iStack_3d4 = extraout_r3_01 << 4;
  iStack_3cc = (int)puVar15 << 6;
  uStack_3c4 = 0x91b3f;
  uStack_3e4 = unaff_d8;
  uStack_3dc = uVar5;
  pUStack_3d8 = pUVar17;
  puStack_3d0 = puVar13;
  ppppuStack_3c8 = &pppiStack_2b8;
  if (cRam0141c714 == '\0') {
    uVar5 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar5;
    cRam0141c714 = '\x01';
  }
  pUVar11 = *(UIControl **)(iVar7 + 0x40);
  if (__this_11 == pUVar11) {
    if (extraout_r2_01 != 3) goto LAB_00091c46;
    if (*(int *)(iVar7 + 0x3c) == 0) goto UIPanelX__ctor;
    func_0x00e97d5c(&uStack_3ec,0x14);
    uVar5 = (*(code *)*puStack_3e8)(uStack_3ec);
    iVar14 = *(int *)(iVar7 + 8);
    if (iVar14 == 0) goto UIPanelX__ctor;
    uVar21 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
    uVar5 = func_0x00e0bf50((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),extraout_r3_01,(int)uVar21)
    ;
    uVar21 = func_0x00e97d9c(&uStack_3ec,1,*(undefined4 *)PTR_DAT_0127d394,iVar14);
    uVar10 = 1;
    pcVar16 = (code *)*puStack_3e8;
  }
  else {
    if (__this_11 == (UIControl *)0x0) {
UIPanelX__ctor:
      pUVar11 = (UIControl *)func_0x00e899f0();
      if (cRam0141c68c == '\x01') {
        uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar5 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar5;
        cRam0141c68c = '\x01';
      }
      __this_10 = (System_Collections_ArrayList *)func_0x00e919f4(uVar5);
      System.Collections.ArrayList::_ctor(__this_10,(void *)0x0);
      pUVar11[1].klass = __this_10;
      UIControl::_ctor(pUVar11,(void *)0x0);
      UIControl::set_Visible(pUVar11,false,(void *)0x0);
      pUVar11->m_Enable = false;
      return SUB41(pUVar11,0);
    }
    iVar9 = *(int *)(iVar7 + 8);
    iVar14 = UIControl::get_Id(__this_11,(void *)0x0);
    if (iVar9 == 0) goto UIPanelX__ctor;
    func_0x00e97d9c(&uStack_3ec,1,*(undefined4 *)PTR_DAT_0127d394,iVar9);
    uVar21 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
    uVar5 = (undefined4)uVar21;
    uVar10 = 0;
    pcVar16 = (code *)*puStack_3e8;
  }
  pUVar11 = (UIControl *)
            (*pcVar16)((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uStack_3ec,iVar7,uVar10,uVar5,
                       in_stack_fffffc40,puStack_3e8);
LAB_00091c46:
  return SUB41(pUVar11,0);
}



// void UISliderIAP__Draw (UISliderIAP_o* __this, const MethodInfo* method);
// RVA 0x8ce3c

/* WARNING: Removing unreachable block (ram,0x0009110e) */
/* WARNING: Removing unreachable block (ram,0x00091248) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::Draw(UISliderIAP *__this,void *method)

{
  UITouchInner touch;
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
  UnityEngine_Rect value;
  UnityEngine_Rect clip_rect;
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  System_Collections_ArrayList *__this_10;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  int iVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UISliderIAP_UIIAPIcon *pUVar7;
  int iVar8;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 uVar9;
  UIControl *__this_11;
  undefined *extraout_r1;
  undefined *puVar10;
  UIControl *__this_12;
  undefined4 extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  int extraout_r2_01;
  int extraout_r3;
  undefined4 extraout_r3_00;
  int extraout_r3_01;
  undefined4 *puVar11;
  UnityEngine_GUILayoutEntry *unaff_r6;
  int iVar12;
  undefined4 *puVar13;
  code *pcVar14;
  undefined4 unaff_r10;
  void *method_00;
  UISliderIAP_UIIAPIcon *pUVar15;
  float value_00;
  float fVar16;
  float value_01;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float min;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float min_00;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  float max;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float max_00;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float fVar17;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float height;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_3dc;
  undefined4 *puStack_3d8;
  undefined8 uStack_3d4;
  undefined4 uStack_3cc;
  UISliderIAP_UIIAPIcon *pUStack_3c8;
  int iStack_3c4;
  undefined4 *puStack_3c0;
  int iStack_3bc;
  undefined1 ****ppppuStack_3b8;
  undefined4 uStack_3b4;
  UISliderIAP_UIIAPIcon *in_stack_fffffc50;
  undefined4 *method_01;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 *puStack_368;
  undefined4 uStack_364;
  undefined4 *puStack_360;
  UIPanelX *pUStack_35c;
  undefined1 auStack_358 [4];
  UISliderIAP_UIIAPIcon *pUStack_354;
  undefined *puStack_340;
  undefined *puStack_33c;
  undefined1 ****ppppuStack_338;
  undefined *puStack_334;
  undefined1 *puStack_330;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  UISliderIAP_UIIAPIcon *pUStack_318;
  undefined4 *puStack_314;
  UISliderIAP_UIIAPIcon *pUStack_310;
  undefined4 uStack_30c;
  UISliderIAP_UIIAPIcon *pUStack_308;
  undefined4 *puStack_304;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined1 ***pppuStack_2a8;
  undefined4 uStack_2a4;
  UISliderIAP_UIIAPIcon *pUStack_2a0;
  undefined4 *puStack_29c;
  UISliderIAP_UIIAPIcon *pUStack_298;
  undefined4 uStack_294;
  UISliderIAP_UIIAPIcon *pUStack_290;
  int iStack_28c;
  void *pvStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 *puStack_274;
  undefined1 **ppuStack_218;
  undefined4 uStack_214;
  undefined4 *puStack_210;
  undefined4 *puStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 *puStack_1e4;
  undefined4 uStack_1e0;
  undefined4 *puStack_1dc;
  UIPanelX *pUStack_1d8;
  undefined1 auStack_1d4 [4];
  undefined4 uStack_1d0;
  undefined *puStack_1bc;
  undefined *puStack_1b8;
  undefined1 **ppuStack_1b4;
  undefined *puStack_1b0;
  undefined1 *puStack_1ac;
  undefined1 *puStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [12];
  undefined *puStack_134;
  UnityEngine_GUILayoutEntry *pUStack_130;
  undefined4 *puStack_12c;
  undefined4 *puStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  UISliderIAP *pUStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141c708;
  puStack_6c = auStack_140;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258290;
  puStack_70 = &UNK_0009119b;
  pUStack_9c = __this;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar2 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar4;
    cRam0141c708 = '\x01';
  }
  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar11 = &uStack_e4;
  uStack_e4 = 0;
  uStack_f4 = 0;
  uStack_e0 = uStack_f0;
  uStack_dc = uStack_ec;
  uStack_d8 = uStack_e8;
  if (pUStack_9c->m_IAPIcons == (void *)0x0) {
LAB_00091274:
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_134 = PTR_DAT_0127d2bc;
    puStack_90 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_104,pUStack_9c->m_IAPIcons);
    uStack_e4 = uStack_104;
    uStack_e0 = uStack_100;
    uStack_dc = uStack_fc;
    uStack_d8 = uStack_f8;
    puStack_128 = (undefined4 *)PTR_DAT_0127d150;
    puStack_12c = (undefined4 *)PTR_DAT_0127d19c;
    while( true ) {
      puStack_90 = (undefined4 *)0x11;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e4,(void *)*puStack_128);
      puVar13 = puStack_128;
      if (!bVar3) break;
      puStack_90 = (undefined4 *)0x12;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_e4,(void *)*puStack_12c);
      if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
        puStack_90 = (undefined4 *)0x1;
        pUVar5 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      if (pUVar5[1].minWidth == 0.0) {
        puStack_90 = (undefined4 *)0x2;
        pUVar5 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0x3;
      pUStack_130 = pUVar5;
      func_0x00e97d5c(&uStack_d4,5);
      puStack_90 = (undefined4 *)0x4;
      (*(code *)*puStack_d0)(uStack_d4);
      if (pUStack_130[1].maxWidth == 0.0) {
        puStack_90 = (undefined4 *)0x5;
        func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0x6;
      func_0x00e97d5c(&uStack_cc,5);
      puStack_90 = (undefined4 *)0x7;
      (*(code *)*puStack_c8)(uStack_cc);
      if (pUStack_130[1].minHeight == 0.0) {
        puStack_90 = (undefined4 *)0x8;
        func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0x9;
      func_0x00e97d5c(&uStack_c4,5);
      puStack_90 = (undefined4 *)0xa;
      (*(code *)*puStack_c0)(uStack_c4);
      if (pUStack_130[1].maxHeight == 0.0) {
        puStack_90 = (undefined4 *)0xb;
        func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0xc;
      func_0x00e97d5c(&uStack_bc,5);
      puStack_90 = (undefined4 *)0xd;
      (*(code *)*puStack_b8)(uStack_bc);
      if (pUStack_130[1].rect.m_XMin == 0.0) {
        puStack_90 = (undefined4 *)0xe;
        func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0xf;
      func_0x00e97d5c(&uStack_b4,5);
      puStack_90 = (undefined4 *)0x10;
      (*(code *)*puStack_b0)(uStack_b4);
    }
    unaff_r10 = 0;
    puVar11 = (undefined4 *)0xffffffff;
    uStack_114 = uStack_e4;
    uStack_110 = uStack_e0;
    uStack_10c = uStack_dc;
    uStack_108 = uStack_d8;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
    if (iVar6 != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      unaff_r6 = (UnityEngine_GUILayoutEntry *)0x0;
      pUStack_130 = (UnityEngine_GUILayoutEntry *)0x0;
      uStack_98 = 0;
      if (pUStack_9c->m_IAPIcons == (void *)0x0) goto LAB_00091274;
      puStack_90 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_f4,pUStack_9c->m_IAPIcons);
      puStack_128 = puVar13;
      while( true ) {
        puStack_90 = (undefined4 *)0x17;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_f4,(void *)*puStack_128);
        unaff_r6 = pUStack_130;
        if (!bVar3) break;
        puStack_90 = (undefined4 *)0x18;
        pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_f4,(void *)*puStack_12c);
        if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
          puStack_90 = (undefined4 *)0x13;
          pUVar5 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
        }
        if (pUVar5[1].rect.m_YMin == 0.0) {
          puStack_90 = (undefined4 *)0x14;
          func_0x00e899f0();
        }
        puStack_90 = (undefined4 *)0x15;
        func_0x00e97d5c(&uStack_ac,5);
        puStack_90 = (undefined4 *)0x16;
        (*(code *)*puStack_a8)(uStack_ac);
      }
      puVar11 = (undefined4 *)0xffffffff;
      uStack_124 = uStack_f4;
      uStack_120 = uStack_f0;
      uStack_11c = uStack_ec;
      uStack_118 = uStack_e8;
      puStack_90 = (undefined4 *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar6 != 0) {
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_90 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_a0)(uStack_a4);
        puStack_90 = (undefined4 *)0xffffffff;
        UIPanelX::Draw((UIPanelX *)pUStack_9c,(void *)0xffffffff);
        func_0x00e0bfa4(auStack_94);
        return;
      }
    }
  }
  puStack_90 = puVar11;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00085808(unaff_r10);
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_90 = (undefined4 *)0xffffffff;
  pUStack_1d8 = (UIPanelX *)func_0x00085808(unaff_r6);
  *(char *)(extraout_r3 + 0x10) = (char)pUStack_1d8;
  cVar2 = cRam0141c70c;
  uStack_144 = 0x912a7;
  puStack_1ac = (undefined1 *)&puStack_210;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  puStack_1b8 = &UNK_012582cc;
  puStack_1b0 = &UNK_00091427;
  ppuStack_1b4 = &puStack_148;
  puStack_148 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_1d4);
  puVar10 = extraout_r1;
  if (cVar2 == '\0') {
    uStack_1d0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar4;
    uStack_1d0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_1d0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar4;
    uStack_1d0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar4;
    uStack_1d0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000280);
    puVar10 = PTR_DAT_0127d150;
    *(undefined4 *)PTR_DAT_0127d150 = uVar4;
    cRam0141c70c = '\x01';
  }
  uStack_1f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1f8 = 0;
  uStack_1d0 = 0xffffffff;
  UIPanelX::Destory(pUStack_1d8,puVar10);
  if (pUStack_1d8[1].klass == (void *)0x0) {
LAB_000914ca:
    func_0x00e0bfa4(auStack_1d4);
    return;
  }
  uStack_1d0 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1f8,pUStack_1d8[1].klass);
  puStack_20c = (undefined4 *)PTR_DAT_0127d150;
  puStack_210 = (undefined4 *)PTR_DAT_0127d19c;
  while( true ) {
    uStack_1d0 = 3;
    bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_1f8,(void *)*puStack_20c);
    if (!bVar3) break;
    uStack_1d0 = 4;
    pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_1f8,(void *)*puStack_210);
    if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_1d0 = 1;
      func_0x00e97d5c(&uStack_1e8,7);
      uStack_1d0 = 2;
      (*(code *)*puStack_1e4)(uStack_1e8);
    }
  }
  uStack_208 = uStack_1f8;
  uStack_204 = uStack_1f4;
  uStack_200 = uStack_1f0;
  uStack_1fc = uStack_1ec;
  uStack_1d0 = 0xffffffff;
  iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
  if (iVar6 == 0) {
    uStack_1d0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1d0 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_1d0 = 0xffffffff;
    func_0x00e97d9c(&uStack_1e0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_1d0 = 0xffffffff;
    (*(code *)*puStack_1dc)(uStack_1e0);
    if (pUStack_1d8[1].klass != (void *)0x0) {
      uStack_1d0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1e0,0x17);
      uStack_1d0 = 0xffffffff;
      (*(code *)*puStack_1dc)(uStack_1e0);
      goto LAB_000914ca;
    }
  }
  uStack_1d0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1d0 = 0xffffffff;
  iVar6 = func_0x00e0bfa0();
  uStack_214 = 0x91515;
  ppuStack_218 = &puStack_148;
  if (*(int *)(iVar6 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_278,6);
    (*(code *)*puStack_274)(uStack_278);
    if (*(int *)(iVar6 + 0x40) != 0) {
      pUStack_2a0 = (UISliderIAP_UIIAPIcon *)0x0;
      fVar16 = UnityEngine.Mathf::Clamp
                         ((void *)0x0,value_00,min,max,*(void **)(*(int *)(iVar6 + 0x40) + 0x58));
      if (*(int *)(iVar6 + 0x40) != 0) {
        method_00 = (void *)(iVar6 + 0x44);
        __this_00.m_YMin = (float)extraout_s1;
        __this_00.m_XMin = fVar16;
        __this_00.m_Width = (float)extraout_s2;
        __this_00.m_Height = extraout_s3;
        UnityEngine.Rect::get_x(__this_00,method_00);
        uVar19 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar6 + 0x54)),0,0,0,0x20);
        unaff_d8 = 0x41a0000041a00000;
        uVar19 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
        unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar19,2);
        __this_01.m_YMin = (float)extraout_s1_00;
        __this_01.m_XMin = (float)*(undefined4 *)(iVar6 + 0x54);
        __this_01.m_Width = (float)extraout_s2_00;
        __this_01.m_Height = extraout_s3_00;
        fVar16 = UnityEngine.Rect::get_y(__this_01,method_00);
        unaff_d12 = CONCAT44(extraout_r0_00,extraout_r0_00);
        __this_02.m_YMin = (float)extraout_s1_01;
        __this_02.m_XMin = fVar16;
        __this_02.m_Width = (float)extraout_s2_01;
        __this_02.m_Height = extraout_s3_01;
        UnityEngine.Rect::get_height(__this_02,method_00);
        unaff_d14 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,
                                    0x20);
        if (*(int *)(iVar6 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_278,0x14);
          iStack_28c = (*(code *)*puStack_274)(uStack_278);
          if (0 < iStack_28c) {
            unaff_d8 = FloatVectorAdd(unaff_d10,0x41a0000041a00000,2);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d14,2);
            unaff_d14 = 0xbf000000bf000000;
            iVar12 = 0;
            unaff_d12 = FixedToFP(CONCAT44(iStack_28c,iStack_28c),0,0,0,0x20);
            do {
              if (*(int *)(iVar6 + 0x3c) == 0) goto LAB_000917c6;
              func_0x00e97d5c(&uStack_278,0x1f);
              pUVar7 = (UISliderIAP_UIIAPIcon *)(*(code *)*puStack_274)(uStack_278,iVar12);
              iVar8 = 0;
              if (pUVar7 != (UISliderIAP_UIIAPIcon *)0x0) {
                iVar8 = *(int *)(iVar6 + 0x40);
              }
              if (pUVar7 == (UISliderIAP_UIIAPIcon *)0x0 || iVar8 == 0) goto LAB_000917c6;
              uVar4 = *(undefined4 *)(iVar8 + 0x70);
              pUStack_2a0 = (UISliderIAP_UIIAPIcon *)0x0;
              UnityEngine.Mathf::Clamp((void *)0x0,value_01,min_00,max_00,*(void **)(iVar8 + 0x58));
              uVar19 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
              unaff_d11 = FixedToFP(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar6 + 0x54)),0,0,0,
                                    0x20);
              uVar19 = FloatVectorMult(uVar19,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar4),2,
                                       0x20);
              uVar19 = FloatVectorAdd(unaff_d8,uVar19,2);
              uVar19 = FloatVectorSub(uVar19,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              uVar20 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
              unaff_d9 = FloatVectorAdd(uVar19,uVar20,2);
              __this_03.m_YMin = (float)extraout_s1_02;
              __this_03.m_XMin = (float)*(undefined4 *)(iVar6 + 0x54);
              __this_03.m_Width = (float)extraout_s2_02;
              __this_03.m_Height = extraout_s3_02;
              UnityEngine.Rect::get_x(__this_03,method_00);
              uVar19 = FloatVectorAdd(unaff_d11,unaff_d9,2);
              fVar16 = (float)uVar19;
              fVar17 = (float)((ulonglong)uVar19 >> 0x20);
              if (extraout_r0_03 <= fVar16) {
                uVar4 = *(undefined4 *)(iVar6 + 0x54);
                __this_04.m_YMin = extraout_r0_03;
                __this_04.m_XMin = extraout_r0_03;
                __this_04.m_Width = fVar16;
                __this_04.m_Height = fVar17;
                pUStack_290 = pUVar7;
                UnityEngine.Rect::get_x(__this_04,method_00);
                if (*(int *)(iVar6 + 0x40) == 0) goto LAB_000917c6;
                uVar19 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
                uVar18 = FloatVectorMult(unaff_d12,
                                         CONCAT44(extraout_s1_05,
                                                  *(undefined4 *)(*(int *)(iVar6 + 0x40) + 0x70)),2,
                                         0x20);
                uVar20 = FloatVectorAdd(unaff_d9,uVar19,2);
                fVar16 = (float)((ulonglong)uVar20 >> 0x20);
                uVar19 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar18,2);
                uVar4 = (undefined4)((ulonglong)uVar19 >> 0x20);
                fVar17 = extraout_s6_00;
                height = extraout_s7_00;
                if ((float)uVar19 < (float)uVar20) {
                  uVar4 = *(undefined4 *)(iVar6 + 0x54);
                  __this_05.m_Width = (float)uVar20;
                  __this_05.m_XMin = (float)(int)uVar19;
                  __this_05.m_YMin = (float)(int)((ulonglong)uVar19 >> 0x20);
                  __this_05.m_Height = fVar16;
                  UnityEngine.Rect::get_x(__this_05,method_00);
                  if (*(int *)(iVar6 + 0x40) == 0) goto LAB_000917c6;
                  uVar9 = *(undefined4 *)(*(int *)(iVar6 + 0x40) + 0x70);
                  uVar19 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
                  uVar20 = FloatVectorMult(unaff_d12,CONCAT44(extraout_s1_06,uVar9),2,0x20);
                  uVar19 = FloatVectorAdd(unaff_d9,uVar19,2);
                  unaff_d11 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar20,2);
                  __this_06.m_YMin = (float)extraout_s1_06;
                  __this_06.m_XMin = (float)uVar9;
                  __this_06.m_Width = (float)extraout_s2_04;
                  __this_06.m_Height = extraout_s3_05;
                  UnityEngine.Rect::get_x(__this_06,method_00);
                  uVar20 = FloatVectorSub(uVar19,unaff_d11,2,0x20);
                  uVar19 = FixedToFP(CONCAT44(extraout_s1_07,*(undefined4 *)(iVar6 + 0x54)),0,0,0,
                                     0x20);
                  uVar19 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar19,2,0x20);
                  unaff_d9 = FloatVectorAdd(uVar20,uVar19,2);
                  uVar4 = extraout_s1_07;
                  fVar16 = extraout_s3_06;
                  fVar17 = extraout_s6_01;
                  height = extraout_s7_01;
                }
                pUVar7 = pUStack_290;
              }
              else {
                __this_07.m_YMin = extraout_r0_03;
                __this_07.m_XMin = extraout_r0_03;
                __this_07.m_Width = fVar16;
                __this_07.m_Height = fVar17;
                UnityEngine.Rect::get_x(__this_07,method_00);
                if (*(int *)(iVar6 + 0x40) == 0) goto LAB_000917c6;
                uVar4 = *(undefined4 *)(*(int *)(iVar6 + 0x40) + 0x70);
                unaff_d11 = CONCAT44(extraout_r0_04,extraout_r0_04);
                unaff_d13 = FloatVectorMult(unaff_d12,CONCAT44(extraout_s1_03,uVar4),2,0x20);
                __this_08.m_YMin = (float)extraout_s1_03;
                __this_08.m_XMin = (float)uVar4;
                __this_08.m_Width = (float)extraout_s2_03;
                __this_08.m_Height = extraout_s3_03;
                UnityEngine.Rect::get_x(__this_08,method_00);
                uVar20 = FloatVectorAdd(unaff_d11,unaff_d13,2);
                uVar19 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),unaff_d9,2,0x20);
                unaff_d9 = FloatVectorSub(uVar20,uVar19,2,0x20);
                uVar4 = extraout_s1_04;
                fVar16 = extraout_s3_04;
                fVar17 = extraout_s6;
                height = extraout_s7;
              }
              uVar20 = FixedToFP(CONCAT44(fVar16,*(undefined4 *)(iVar6 + 0x58)),0,0,0,0x20);
              pUStack_2a0 = (UISliderIAP_UIIAPIcon *)uVar20;
              puStack_29c = (undefined4 *)0x0;
              uVar19 = FixedToFP(CONCAT44(uVar4,*(undefined4 *)(iVar6 + 0x54)),0,0,0,0x20);
              uVar18 = FloatVectorMult(uVar20,0xbf000000bf000000,2,0x20);
              uVar18 = FloatVectorAdd(unaff_d10,uVar18,2);
              uStack_284 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_280 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_27c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              pvStack_288 = (void *)0x0;
              __this_09.m_Width = (float)pUStack_2a0;
              __this_09.m_XMin = (float)(int)uVar19;
              __this_09.m_YMin = (float)(int)((ulonglong)uVar19 >> 0x20);
              __this_09.m_Height = (float)((ulonglong)uVar20 >> 0x20);
              UnityEngine.Rect::_ctor
                        (__this_09,(float)uVar18,(float)((ulonglong)uVar18 >> 0x20),fVar17,height,
                         &pvStack_288);
              pUStack_2a0 = (UISliderIAP_UIIAPIcon *)uStack_27c;
              value.m_YMin = (float)extraout_s1_08;
              value.m_XMin = (float)extraout_s0;
              value.m_Width = (float)extraout_s2_05;
              value.m_Height = extraout_s3_07;
              UISliderIAP.UIIAPIcon::set_Rect(pUVar7,value,pvStack_288);
              pUStack_2a0 = *(UISliderIAP_UIIAPIcon **)(iVar6 + 0x50);
              clip_rect.m_YMin = (float)extraout_s1_09;
              clip_rect.m_XMin = (float)extraout_s0_00;
              clip_rect.m_Width = (float)extraout_s2_06;
              clip_rect.m_Height = extraout_s3_08;
              UISliderIAP.UIIAPIcon::SetClip(pUVar7,clip_rect,*(void **)(iVar6 + 0x44));
              iVar12 = iVar12 + 1;
            } while (iVar12 < iStack_28c);
          }
          return;
        }
      }
    }
  }
LAB_000917c6:
  uVar19 = func_0x00e899f0();
  uStack_324 = (undefined4)((ulonglong)uVar19 >> 0x20);
  pUStack_35c = (UIPanelX *)uVar19;
  uStack_2a4 = 0x917cb;
  puStack_330 = auStack_358 + -0x58;
  puVar13 = *(undefined4 **)PTR____stack_chk_guard_0127c00c;
  uVar4 = 0x141c710;
  puVar11 = &uStack_324;
  pUStack_308 = pUStack_290;
  uStack_30c = uStack_294;
  pUStack_310 = pUStack_298;
  pUStack_318 = pUStack_2a0;
  puStack_314 = puStack_29c;
  pUVar7 = (UISliderIAP_UIIAPIcon *)(uint)bRam0141c710;
  puStack_340 = PTR____gxx_personality_sj0_0127c070;
  puStack_33c = &UNK_012582e0;
  puStack_334 = &UNK_00091a07;
  ppppuStack_338 = &pppuStack_2a8;
  uStack_320 = extraout_r2;
  uStack_31c = extraout_r3_00;
  puStack_304 = puVar13;
  uStack_300 = unaff_d8;
  uStack_2f8 = unaff_d9;
  uStack_2f0 = unaff_d10;
  uStack_2e8 = unaff_d11;
  uStack_2e0 = unaff_d12;
  uStack_2d8 = unaff_d13;
  uStack_2d0 = unaff_d14;
  pppuStack_2a8 = &ppuStack_218;
  func_0x00e0bfbc(auStack_358);
  if (pUVar7 == (UISliderIAP_UIIAPIcon *)0x0) {
    puVar11 = (undefined4 *)0xffffffff;
    pUStack_354 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar9;
    pUStack_354 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    pUStack_354 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar9;
    pUStack_354 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar9;
    pUStack_354 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar9;
    bRam0141c710 = 1;
  }
  uStack_378 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_374 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_370 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_37c = 0;
  if (pUStack_35c[1].monitor == (void *)0x0) {
    pUStack_354 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    func_0x00e899f0();
    pUVar15 = pUStack_298;
LAB_00091b1a:
    pUStack_354 = (UISliderIAP_UIIAPIcon *)uVar4;
    func_0x00e899f0();
  }
  else {
    uVar4 = 0xffffffff;
    pUStack_354 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    func_0x00e97d5c(&uStack_364,8);
    pUVar15 = pUStack_308;
    puVar11 = puStack_314;
    pUVar7 = pUStack_318;
    puVar13 = puStack_360;
    pUStack_354 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    in_stack_fffffc50 = pUStack_318;
    method_01 = puStack_360;
    (*(code *)*puStack_360)(uStack_364,uStack_324,uStack_320,uStack_31c);
    if (pUStack_35c[1].klass == (void *)0x0) goto LAB_00091b1a;
    pUStack_354 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_37c,pUStack_35c[1].klass);
    puVar1 = PTR_DAT_0127d19c;
    puVar10 = PTR_DAT_0127d150;
    do {
      do {
        pUStack_354 = (UISliderIAP_UIIAPIcon *)0x5;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_37c,*(void **)puVar10);
        if (!bVar3) goto LAB_00091a38;
        pUStack_354 = (UISliderIAP_UIIAPIcon *)0x6;
        pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_37c,*(void **)puVar1);
        if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
          pUStack_354 = (UISliderIAP_UIIAPIcon *)0x1;
          func_0x00e899f0();
          pUVar5 = extraout_r2_00;
        }
        pUStack_354 = (UISliderIAP_UIIAPIcon *)0x2;
        bVar3 = UIControl::get_Enable((UIControl *)pUVar5,(void *)0x0);
      } while (!bVar3);
      pUStack_354 = (UISliderIAP_UIIAPIcon *)0x3;
      func_0x00e97d5c(&uStack_36c,8,pUVar5);
      pUVar15 = pUStack_318;
      pUStack_354 = (UISliderIAP_UIIAPIcon *)0x4;
      in_stack_fffffc50 = pUStack_318;
      method_01 = puStack_368;
      iVar6 = (*(code *)*puStack_368)(uStack_36c,uStack_324,uStack_320,uStack_31c);
    } while (iVar6 == 0);
    puVar11 = (undefined4 *)0x1;
    puVar13 = (undefined4 *)0x71;
    while( true ) {
      uVar4 = 0;
      pUVar7 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      pUStack_354 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar6 == 0) break;
      pUStack_354 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      func_0x00e97d9c(&uStack_364,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_354 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      (*(code *)*puStack_360)(uStack_364);
      if ((puVar13 == (undefined4 *)0x61) || (puVar13 != (undefined4 *)0x71)) {
        touch.position.x = (float)uStack_320;
        touch.fingerId = uStack_324;
        touch.position.y = (float)uStack_31c;
        pUStack_354 = (UISliderIAP_UIIAPIcon *)0xffffffff;
        touch.deltaPosition.y = (float)puStack_314;
        touch.deltaPosition.x = (float)pUStack_318;
        touch.deltaTime = (float)pUStack_310;
        touch.tapCount = uStack_30c;
        touch.phase = (int)pUStack_308;
        in_stack_fffffc50 = pUStack_318;
        UIPanelX::HandleInput(pUStack_35c,touch,method_01);
      }
      func_0x00e0bfa4(auStack_358);
      if (*(undefined4 **)PTR____stack_chk_guard_0127c00c == puStack_304) {
        return;
      }
      func_0x00e0bf54();
LAB_00091a38:
      puVar13 = (undefined4 *)0x61;
      puVar11 = (undefined4 *)0x0;
    }
  }
  pUStack_354 = pUVar7;
  func_0x00e899f0();
  pUStack_354 = (UISliderIAP_UIIAPIcon *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_354 = (UISliderIAP_UIIAPIcon *)0xffffffff;
  func_0x00085808(uVar4);
  iVar6 = *(int *)(extraout_r3_01 + 0x28);
  iStack_3c4 = extraout_r3_01 << 4;
  iStack_3bc = (int)puVar13 << 6;
  uStack_3b4 = 0x91b3f;
  uStack_3d4 = unaff_d8;
  uStack_3cc = uVar4;
  pUStack_3c8 = pUVar15;
  puStack_3c0 = puVar11;
  ppppuStack_3b8 = &pppuStack_2a8;
  if (cRam0141c714 == '\0') {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141c714 = '\x01';
  }
  if (__this_12 == *(UIControl **)(iVar6 + 0x40)) {
    if (extraout_r2_01 != 3) {
      return;
    }
    if (*(int *)(iVar6 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_3dc,0x14);
      uVar4 = (*(code *)*puStack_3d8)(uStack_3dc);
      iVar12 = *(int *)(iVar6 + 8);
      if (iVar12 != 0) {
        uVar19 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        uVar4 = func_0x00e0bf50((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),extraout_r3_01,
                                (int)uVar19);
        uVar19 = func_0x00e97d9c(&uStack_3dc,1,*(undefined4 *)PTR_DAT_0127d394,iVar12);
        uVar9 = 1;
        pcVar14 = (code *)*puStack_3d8;
        goto LAB_00091c44;
      }
    }
  }
  else if (__this_12 != (UIControl *)0x0) {
    iVar8 = *(int *)(iVar6 + 8);
    iVar12 = UIControl::get_Id(__this_12,(void *)0x0);
    if (iVar8 != 0) {
      func_0x00e97d9c(&uStack_3dc,1,*(undefined4 *)PTR_DAT_0127d394,iVar8);
      uVar19 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      uVar4 = (undefined4)uVar19;
      uVar9 = 0;
      pcVar14 = (code *)*puStack_3d8;
LAB_00091c44:
      (*pcVar14)((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uStack_3dc,iVar6,uVar9,uVar4,
                 in_stack_fffffc50,puStack_3d8);
      return;
    }
  }
  __this_11 = (UIControl *)func_0x00e899f0();
  if (cRam0141c68c == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    cRam0141c68c = '\x01';
  }
  __this_10 = (System_Collections_ArrayList *)func_0x00e919f4(uVar4);
  System.Collections.ArrayList::_ctor(__this_10,(void *)0x0);
  __this_11[1].klass = __this_10;
  UIControl::_ctor(__this_11,(void *)0x0);
  UIControl::set_Visible(__this_11,false,(void *)0x0);
  __this_11->m_Enable = false;
  return;
}



// void UISliderIAP__Destory (UISliderIAP_o* __this, const MethodInfo* method);
// RVA 0x8d2b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::Destory(UISliderIAP *__this,void *method)

{
  undefined1 *puVar1;
  UITouchInner touch;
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
  UnityEngine_Rect value;
  UnityEngine_Rect clip_rect;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  System_Collections_ArrayList *__this_10;
  undefined4 uVar5;
  UnityEngine_GUILayoutEntry *pUVar6;
  int iVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UISliderIAP_UIIAPIcon *pUVar8;
  int iVar9;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 uVar10;
  UIControl *__this_11;
  undefined *extraout_r1;
  undefined *puVar11;
  UIControl *__this_12;
  undefined4 extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r3;
  int extraout_r3_00;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  code *pcVar15;
  void *method_00;
  UISliderIAP_UIIAPIcon *pUVar16;
  float value_00;
  float fVar17;
  float value_01;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float min;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float min_00;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  float max;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float max_00;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float fVar18;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float height;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uStack_29c;
  undefined4 *puStack_298;
  undefined8 uStack_294;
  undefined4 uStack_28c;
  UISliderIAP_UIIAPIcon *pUStack_288;
  int iStack_284;
  undefined4 *puStack_280;
  int iStack_27c;
  undefined1 ***pppuStack_278;
  undefined4 uStack_274;
  UISliderIAP_UIIAPIcon *in_stack_fffffd90;
  undefined4 *method_01;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 *puStack_228;
  undefined4 uStack_224;
  undefined4 *puStack_220;
  UIPanelX *pUStack_21c;
  undefined1 auStack_218 [4];
  UISliderIAP_UIIAPIcon *pUStack_214;
  undefined *puStack_200;
  undefined *puStack_1fc;
  undefined1 ***pppuStack_1f8;
  undefined *puStack_1f4;
  undefined1 *puStack_1f0;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  UISliderIAP_UIIAPIcon *pUStack_1d8;
  undefined4 *puStack_1d4;
  UISliderIAP_UIIAPIcon *pUStack_1d0;
  undefined4 uStack_1cc;
  UISliderIAP_UIIAPIcon *pUStack_1c8;
  undefined4 *puStack_1c4;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 **ppuStack_168;
  undefined4 uStack_164;
  UISliderIAP_UIIAPIcon *pUStack_160;
  undefined4 *puStack_15c;
  UISliderIAP_UIIAPIcon *pUStack_158;
  undefined4 uStack_154;
  UISliderIAP_UIIAPIcon *pUStack_150;
  int iStack_14c;
  void *pvStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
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
  UISliderIAP *pUStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141c70c;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012582cc;
  puStack_70 = &UNK_00091427;
  pUStack_98 = __this;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  puVar11 = extraout_r1;
  if (cVar3 == '\0') {
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000280);
    puVar11 = PTR_DAT_0127d150;
    *(undefined4 *)PTR_DAT_0127d150 = uVar5;
    cRam0141c70c = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_90 = 0xffffffff;
  UIPanelX::Destory((UIPanelX *)pUStack_98,puVar11);
  if (pUStack_98->m_IAPIcons == (void *)0x0) {
LAB_000914ca:
    func_0x00e0bfa4(auStack_94);
    return;
  }
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b8,pUStack_98->m_IAPIcons);
  puStack_cc = (undefined4 *)PTR_DAT_0127d150;
  puStack_d0 = (undefined4 *)PTR_DAT_0127d19c;
  while( true ) {
    uStack_90 = 3;
    bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_b8,(void *)*puStack_cc);
    if (!bVar4) break;
    uStack_90 = 4;
    pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_b8,(void *)*puStack_d0);
    if (pUVar6 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_90 = 1;
      func_0x00e97d5c(&uStack_a8,7);
      uStack_90 = 2;
      (*(code *)*puStack_a4)(uStack_a8);
    }
  }
  uStack_c8 = uStack_b8;
  uStack_c4 = uStack_b4;
  uStack_c0 = uStack_b0;
  uStack_bc = uStack_ac;
  uStack_90 = 0xffffffff;
  iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
  if (iVar7 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    if (pUStack_98->m_IAPIcons != (void *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      goto LAB_000914ca;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  iVar7 = func_0x00e0bfa0();
  uStack_d4 = 0x91515;
  puStack_d8 = puVar1;
  if (*(int *)(iVar7 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_138,6);
    (*(code *)*puStack_134)(uStack_138);
    if (*(int *)(iVar7 + 0x40) != 0) {
      pUStack_160 = (UISliderIAP_UIIAPIcon *)0x0;
      fVar17 = UnityEngine.Mathf::Clamp
                         ((void *)0x0,value_00,min,max,*(void **)(*(int *)(iVar7 + 0x40) + 0x58));
      if (*(int *)(iVar7 + 0x40) != 0) {
        method_00 = (void *)(iVar7 + 0x44);
        __this_00.m_YMin = (float)extraout_s1;
        __this_00.m_XMin = fVar17;
        __this_00.m_Width = (float)extraout_s2;
        __this_00.m_Height = extraout_s3;
        UnityEngine.Rect::get_x(__this_00,method_00);
        uVar20 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar7 + 0x54)),0,0,0,0x20);
        unaff_d8 = 0x41a0000041a00000;
        uVar20 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
        unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar20,2);
        __this_01.m_YMin = (float)extraout_s1_00;
        __this_01.m_XMin = (float)*(undefined4 *)(iVar7 + 0x54);
        __this_01.m_Width = (float)extraout_s2_00;
        __this_01.m_Height = extraout_s3_00;
        fVar17 = UnityEngine.Rect::get_y(__this_01,method_00);
        unaff_d12 = CONCAT44(extraout_r0_00,extraout_r0_00);
        __this_02.m_YMin = (float)extraout_s1_01;
        __this_02.m_XMin = fVar17;
        __this_02.m_Width = (float)extraout_s2_01;
        __this_02.m_Height = extraout_s3_01;
        UnityEngine.Rect::get_height(__this_02,method_00);
        unaff_d14 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,
                                    0x20);
        if (*(int *)(iVar7 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_138,0x14);
          iStack_14c = (*(code *)*puStack_134)(uStack_138);
          if (0 < iStack_14c) {
            unaff_d8 = FloatVectorAdd(unaff_d10,0x41a0000041a00000,2);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d14,2);
            unaff_d14 = 0xbf000000bf000000;
            iVar13 = 0;
            unaff_d12 = FixedToFP(CONCAT44(iStack_14c,iStack_14c),0,0,0,0x20);
            do {
              if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_000917c6;
              func_0x00e97d5c(&uStack_138,0x1f);
              pUVar8 = (UISliderIAP_UIIAPIcon *)(*(code *)*puStack_134)(uStack_138,iVar13);
              iVar9 = 0;
              if (pUVar8 != (UISliderIAP_UIIAPIcon *)0x0) {
                iVar9 = *(int *)(iVar7 + 0x40);
              }
              if (pUVar8 == (UISliderIAP_UIIAPIcon *)0x0 || iVar9 == 0) goto LAB_000917c6;
              uVar5 = *(undefined4 *)(iVar9 + 0x70);
              pUStack_160 = (UISliderIAP_UIIAPIcon *)0x0;
              UnityEngine.Mathf::Clamp((void *)0x0,value_01,min_00,max_00,*(void **)(iVar9 + 0x58));
              uVar20 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
              unaff_d11 = FixedToFP(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar7 + 0x54)),0,0,0,
                                    0x20);
              uVar20 = FloatVectorMult(uVar20,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar5),2,
                                       0x20);
              uVar20 = FloatVectorAdd(unaff_d8,uVar20,2);
              uVar20 = FloatVectorSub(uVar20,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              uVar21 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
              unaff_d9 = FloatVectorAdd(uVar20,uVar21,2);
              __this_03.m_YMin = (float)extraout_s1_02;
              __this_03.m_XMin = (float)*(undefined4 *)(iVar7 + 0x54);
              __this_03.m_Width = (float)extraout_s2_02;
              __this_03.m_Height = extraout_s3_02;
              UnityEngine.Rect::get_x(__this_03,method_00);
              uVar20 = FloatVectorAdd(unaff_d11,unaff_d9,2);
              fVar17 = (float)uVar20;
              fVar18 = (float)((ulonglong)uVar20 >> 0x20);
              if (extraout_r0_03 <= fVar17) {
                uVar5 = *(undefined4 *)(iVar7 + 0x54);
                __this_04.m_YMin = extraout_r0_03;
                __this_04.m_XMin = extraout_r0_03;
                __this_04.m_Width = fVar17;
                __this_04.m_Height = fVar18;
                pUStack_150 = pUVar8;
                UnityEngine.Rect::get_x(__this_04,method_00);
                if (*(int *)(iVar7 + 0x40) == 0) goto LAB_000917c6;
                uVar20 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
                uVar19 = FloatVectorMult(unaff_d12,
                                         CONCAT44(extraout_s1_05,
                                                  *(undefined4 *)(*(int *)(iVar7 + 0x40) + 0x70)),2,
                                         0x20);
                uVar21 = FloatVectorAdd(unaff_d9,uVar20,2);
                fVar17 = (float)((ulonglong)uVar21 >> 0x20);
                uVar20 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar19,2);
                uVar5 = (undefined4)((ulonglong)uVar20 >> 0x20);
                fVar18 = extraout_s6_00;
                height = extraout_s7_00;
                if ((float)uVar20 < (float)uVar21) {
                  uVar5 = *(undefined4 *)(iVar7 + 0x54);
                  __this_05.m_Width = (float)uVar21;
                  __this_05.m_XMin = (float)(int)uVar20;
                  __this_05.m_YMin = (float)(int)((ulonglong)uVar20 >> 0x20);
                  __this_05.m_Height = fVar17;
                  UnityEngine.Rect::get_x(__this_05,method_00);
                  if (*(int *)(iVar7 + 0x40) == 0) goto LAB_000917c6;
                  uVar10 = *(undefined4 *)(*(int *)(iVar7 + 0x40) + 0x70);
                  uVar20 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
                  uVar21 = FloatVectorMult(unaff_d12,CONCAT44(extraout_s1_06,uVar10),2,0x20);
                  uVar20 = FloatVectorAdd(unaff_d9,uVar20,2);
                  unaff_d11 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar21,2);
                  __this_06.m_YMin = (float)extraout_s1_06;
                  __this_06.m_XMin = (float)uVar10;
                  __this_06.m_Width = (float)extraout_s2_04;
                  __this_06.m_Height = extraout_s3_05;
                  UnityEngine.Rect::get_x(__this_06,method_00);
                  uVar21 = FloatVectorSub(uVar20,unaff_d11,2,0x20);
                  uVar20 = FixedToFP(CONCAT44(extraout_s1_07,*(undefined4 *)(iVar7 + 0x54)),0,0,0,
                                     0x20);
                  uVar20 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar20,2,0x20);
                  unaff_d9 = FloatVectorAdd(uVar21,uVar20,2);
                  uVar5 = extraout_s1_07;
                  fVar17 = extraout_s3_06;
                  fVar18 = extraout_s6_01;
                  height = extraout_s7_01;
                }
                pUVar8 = pUStack_150;
              }
              else {
                __this_07.m_YMin = extraout_r0_03;
                __this_07.m_XMin = extraout_r0_03;
                __this_07.m_Width = fVar17;
                __this_07.m_Height = fVar18;
                UnityEngine.Rect::get_x(__this_07,method_00);
                if (*(int *)(iVar7 + 0x40) == 0) goto LAB_000917c6;
                uVar5 = *(undefined4 *)(*(int *)(iVar7 + 0x40) + 0x70);
                unaff_d11 = CONCAT44(extraout_r0_04,extraout_r0_04);
                unaff_d13 = FloatVectorMult(unaff_d12,CONCAT44(extraout_s1_03,uVar5),2,0x20);
                __this_08.m_YMin = (float)extraout_s1_03;
                __this_08.m_XMin = (float)uVar5;
                __this_08.m_Width = (float)extraout_s2_03;
                __this_08.m_Height = extraout_s3_03;
                UnityEngine.Rect::get_x(__this_08,method_00);
                uVar21 = FloatVectorAdd(unaff_d11,unaff_d13,2);
                uVar20 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),unaff_d9,2,0x20);
                unaff_d9 = FloatVectorSub(uVar21,uVar20,2,0x20);
                uVar5 = extraout_s1_04;
                fVar17 = extraout_s3_04;
                fVar18 = extraout_s6;
                height = extraout_s7;
              }
              uVar21 = FixedToFP(CONCAT44(fVar17,*(undefined4 *)(iVar7 + 0x58)),0,0,0,0x20);
              pUStack_160 = (UISliderIAP_UIIAPIcon *)uVar21;
              puStack_15c = (undefined4 *)0x0;
              uVar20 = FixedToFP(CONCAT44(uVar5,*(undefined4 *)(iVar7 + 0x54)),0,0,0,0x20);
              uVar19 = FloatVectorMult(uVar21,0xbf000000bf000000,2,0x20);
              uVar19 = FloatVectorAdd(unaff_d10,uVar19,2);
              uStack_144 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_140 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_13c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              pvStack_148 = (void *)0x0;
              __this_09.m_Width = (float)pUStack_160;
              __this_09.m_XMin = (float)(int)uVar20;
              __this_09.m_YMin = (float)(int)((ulonglong)uVar20 >> 0x20);
              __this_09.m_Height = (float)((ulonglong)uVar21 >> 0x20);
              UnityEngine.Rect::_ctor
                        (__this_09,(float)uVar19,(float)((ulonglong)uVar19 >> 0x20),fVar18,height,
                         &pvStack_148);
              pUStack_160 = (UISliderIAP_UIIAPIcon *)uStack_13c;
              value.m_YMin = (float)extraout_s1_08;
              value.m_XMin = (float)extraout_s0;
              value.m_Width = (float)extraout_s2_05;
              value.m_Height = extraout_s3_07;
              UISliderIAP.UIIAPIcon::set_Rect(pUVar8,value,pvStack_148);
              pUStack_160 = *(UISliderIAP_UIIAPIcon **)(iVar7 + 0x50);
              clip_rect.m_YMin = (float)extraout_s1_09;
              clip_rect.m_XMin = (float)extraout_s0_00;
              clip_rect.m_Width = (float)extraout_s2_06;
              clip_rect.m_Height = extraout_s3_08;
              UISliderIAP.UIIAPIcon::SetClip(pUVar8,clip_rect,*(void **)(iVar7 + 0x44));
              iVar13 = iVar13 + 1;
            } while (iVar13 < iStack_14c);
          }
          return;
        }
      }
    }
  }
LAB_000917c6:
  uVar20 = func_0x00e899f0();
  uStack_1e4 = (undefined4)((ulonglong)uVar20 >> 0x20);
  pUStack_21c = (UIPanelX *)uVar20;
  uStack_164 = 0x917cb;
  puStack_1f0 = auStack_218 + -0x58;
  puVar14 = *(undefined4 **)PTR____stack_chk_guard_0127c00c;
  uVar5 = 0x141c710;
  puVar12 = &uStack_1e4;
  pUStack_1c8 = pUStack_150;
  uStack_1cc = uStack_154;
  pUStack_1d0 = pUStack_158;
  pUStack_1d8 = pUStack_160;
  puStack_1d4 = puStack_15c;
  pUVar8 = (UISliderIAP_UIIAPIcon *)(uint)bRam0141c710;
  puStack_200 = PTR____gxx_personality_sj0_0127c070;
  puStack_1fc = &UNK_012582e0;
  puStack_1f4 = &UNK_00091a07;
  pppuStack_1f8 = &ppuStack_168;
  uStack_1e0 = extraout_r2;
  uStack_1dc = extraout_r3;
  puStack_1c4 = puVar14;
  uStack_1c0 = unaff_d8;
  uStack_1b8 = unaff_d9;
  uStack_1b0 = unaff_d10;
  uStack_1a8 = unaff_d11;
  uStack_1a0 = unaff_d12;
  uStack_198 = unaff_d13;
  uStack_190 = unaff_d14;
  ppuStack_168 = &puStack_d8;
  func_0x00e0bfbc(auStack_218);
  if (pUVar8 == (UISliderIAP_UIIAPIcon *)0x0) {
    puVar12 = (undefined4 *)0xffffffff;
    pUStack_214 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar10;
    pUStack_214 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    pUStack_214 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar10;
    pUStack_214 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar10;
    pUStack_214 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar10;
    bRam0141c710 = 1;
  }
  uStack_238 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_234 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_230 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_23c = 0;
  if (pUStack_21c[1].monitor == (void *)0x0) {
    pUStack_214 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    func_0x00e899f0();
    pUVar16 = pUStack_158;
LAB_00091b1a:
    pUStack_214 = (UISliderIAP_UIIAPIcon *)uVar5;
    func_0x00e899f0();
  }
  else {
    uVar5 = 0xffffffff;
    pUStack_214 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    func_0x00e97d5c(&uStack_224,8);
    pUVar16 = pUStack_1c8;
    puVar12 = puStack_1d4;
    pUVar8 = pUStack_1d8;
    puVar14 = puStack_220;
    pUStack_214 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    in_stack_fffffd90 = pUStack_1d8;
    method_01 = puStack_220;
    (*(code *)*puStack_220)(uStack_224,uStack_1e4,uStack_1e0,uStack_1dc);
    if (pUStack_21c[1].klass == (void *)0x0) goto LAB_00091b1a;
    pUStack_214 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_23c,pUStack_21c[1].klass);
    puVar2 = PTR_DAT_0127d19c;
    puVar11 = PTR_DAT_0127d150;
    do {
      do {
        pUStack_214 = (UISliderIAP_UIIAPIcon *)0x5;
        bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_23c,*(void **)puVar11);
        if (!bVar4) goto LAB_00091a38;
        pUStack_214 = (UISliderIAP_UIIAPIcon *)0x6;
        pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_23c,*(void **)puVar2);
        if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
          pUStack_214 = (UISliderIAP_UIIAPIcon *)0x1;
          func_0x00e899f0();
          pUVar6 = extraout_r2_00;
        }
        pUStack_214 = (UISliderIAP_UIIAPIcon *)0x2;
        bVar4 = UIControl::get_Enable((UIControl *)pUVar6,(void *)0x0);
      } while (!bVar4);
      pUStack_214 = (UISliderIAP_UIIAPIcon *)0x3;
      func_0x00e97d5c(&uStack_22c,8,pUVar6);
      pUVar16 = pUStack_1d8;
      pUStack_214 = (UISliderIAP_UIIAPIcon *)0x4;
      in_stack_fffffd90 = pUStack_1d8;
      method_01 = puStack_228;
      iVar7 = (*(code *)*puStack_228)(uStack_22c,uStack_1e4,uStack_1e0,uStack_1dc);
    } while (iVar7 == 0);
    puVar12 = (undefined4 *)0x1;
    puVar14 = (undefined4 *)0x71;
    while( true ) {
      uVar5 = 0;
      pUVar8 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      pUStack_214 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar7 == 0) break;
      pUStack_214 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      func_0x00e97d9c(&uStack_224,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_214 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      (*(code *)*puStack_220)(uStack_224);
      if ((puVar14 == (undefined4 *)0x61) || (puVar14 != (undefined4 *)0x71)) {
        touch.position.x = (float)uStack_1e0;
        touch.fingerId = uStack_1e4;
        touch.position.y = (float)uStack_1dc;
        pUStack_214 = (UISliderIAP_UIIAPIcon *)0xffffffff;
        touch.deltaPosition.y = (float)puStack_1d4;
        touch.deltaPosition.x = (float)pUStack_1d8;
        touch.deltaTime = (float)pUStack_1d0;
        touch.tapCount = uStack_1cc;
        touch.phase = (int)pUStack_1c8;
        in_stack_fffffd90 = pUStack_1d8;
        UIPanelX::HandleInput(pUStack_21c,touch,method_01);
      }
      func_0x00e0bfa4(auStack_218);
      if (*(undefined4 **)PTR____stack_chk_guard_0127c00c == puStack_1c4) {
        return;
      }
      func_0x00e0bf54();
LAB_00091a38:
      puVar14 = (undefined4 *)0x61;
      puVar12 = (undefined4 *)0x0;
    }
  }
  pUStack_214 = pUVar8;
  func_0x00e899f0();
  pUStack_214 = (UISliderIAP_UIIAPIcon *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_214 = (UISliderIAP_UIIAPIcon *)0xffffffff;
  func_0x00085808(uVar5);
  iVar7 = *(int *)(extraout_r3_00 + 0x28);
  iStack_284 = extraout_r3_00 << 4;
  iStack_27c = (int)puVar14 << 6;
  uStack_274 = 0x91b3f;
  uStack_294 = unaff_d8;
  uStack_28c = uVar5;
  pUStack_288 = pUVar16;
  puStack_280 = puVar12;
  pppuStack_278 = &ppuStack_168;
  if (cRam0141c714 == '\0') {
    uVar5 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar5;
    cRam0141c714 = '\x01';
  }
  if (__this_12 == *(UIControl **)(iVar7 + 0x40)) {
    if (extraout_r2_01 != 3) {
      return;
    }
    if (*(int *)(iVar7 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_29c,0x14);
      uVar5 = (*(code *)*puStack_298)(uStack_29c);
      iVar13 = *(int *)(iVar7 + 8);
      if (iVar13 != 0) {
        uVar20 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        uVar5 = func_0x00e0bf50((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),extraout_r3_00,
                                (int)uVar20);
        uVar20 = func_0x00e97d9c(&uStack_29c,1,*(undefined4 *)PTR_DAT_0127d394,iVar13);
        uVar10 = 1;
        pcVar15 = (code *)*puStack_298;
        goto LAB_00091c44;
      }
    }
  }
  else if (__this_12 != (UIControl *)0x0) {
    iVar9 = *(int *)(iVar7 + 8);
    iVar13 = UIControl::get_Id(__this_12,(void *)0x0);
    if (iVar9 != 0) {
      func_0x00e97d9c(&uStack_29c,1,*(undefined4 *)PTR_DAT_0127d394,iVar9);
      uVar20 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
      uVar5 = (undefined4)uVar20;
      uVar10 = 0;
      pcVar15 = (code *)*puStack_298;
LAB_00091c44:
      (*pcVar15)((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),uStack_29c,iVar7,uVar10,uVar5,
                 in_stack_fffffd90,puStack_298);
      return;
    }
  }
  __this_11 = (UIControl *)func_0x00e899f0();
  if (cRam0141c68c == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar5 = func_0x00e8e7f8(0xd0);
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



// void UISliderIAP__Update (UISliderIAP_o* __this, const MethodInfo* method);
// RVA 0x8d51c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::Update(UISliderIAP *__this,void *method)

{
  UITouchInner touch;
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
  UnityEngine_Rect value;
  UnityEngine_Rect clip_rect;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  System_Collections_ArrayList *__this_10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UISliderIAP_UIIAPIcon *pUVar4;
  UIScroller *pUVar5;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 uVar6;
  UnityEngine_GUILayoutEntry *__this_11;
  int iVar7;
  UIControl *__this_12;
  UIControl *__this_13;
  undefined4 extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r3;
  int extraout_r3_00;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  code *pcVar12;
  undefined4 uVar13;
  UnityEngine_Rect *method_00;
  UISliderIAP_UIIAPIcon *pUVar14;
  float value_00;
  float fVar15;
  float value_01;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float min;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float min_00;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  float max;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float max_00;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float fVar16;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float height;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined8 uStack_1c4;
  undefined4 uStack_1bc;
  UISliderIAP_UIIAPIcon *pUStack_1b8;
  int iStack_1b4;
  undefined4 *puStack_1b0;
  int iStack_1ac;
  int *piStack_1a8;
  undefined4 uStack_1a4;
  UISliderIAP_UIIAPIcon *in_stack_fffffe60;
  undefined4 *method_01;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  undefined4 uStack_154;
  undefined4 *puStack_150;
  UIPanelX *pUStack_14c;
  undefined1 auStack_148 [4];
  UISliderIAP_UIIAPIcon *pUStack_144;
  undefined *puStack_130;
  undefined *puStack_12c;
  int *piStack_128;
  undefined *puStack_124;
  undefined1 *puStack_120;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  UISliderIAP_UIIAPIcon *pUStack_108;
  undefined4 *puStack_104;
  UISliderIAP_UIIAPIcon *pUStack_100;
  undefined4 uStack_fc;
  UISliderIAP_UIIAPIcon *pUStack_f8;
  undefined4 *puStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  int aiStack_98 [2];
  UISliderIAP_UIIAPIcon *pUStack_90;
  undefined4 *puStack_8c;
  UISliderIAP_UIIAPIcon *pUStack_88;
  undefined4 uStack_84;
  UISliderIAP_UIIAPIcon *pUStack_80;
  int iStack_7c;
  void *pvStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  if (__this->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&uStack_68,6);
    (*(code *)*puStack_64)(uStack_68);
    if (__this->m_scroller != (UIScroller *)0x0) {
      pUStack_90 = (UISliderIAP_UIIAPIcon *)0x0;
      fVar15 = UnityEngine.Mathf::Clamp
                         ((void *)0x0,value_00,min,max,(void *)__this->m_scroller->m_ScrollerPos);
      if (__this->m_scroller != (UIScroller *)0x0) {
        method_00 = &__this->m_showRect;
        __this_00.m_YMin = (float)extraout_s1;
        __this_00.m_XMin = fVar15;
        __this_00.m_Width = (float)extraout_s2;
        __this_00.m_Height = extraout_s3;
        UnityEngine.Rect::get_x(__this_00,method_00);
        uVar18 = FixedToFP(CONCAT44(extraout_s1_00,__this->m_IconWidth),0,0,0,0x20);
        unaff_d8 = 0x41a0000041a00000;
        uVar18 = FloatVectorMult(uVar18,0x3f0000003f000000,2,0x20);
        unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar18,2);
        __this_01.m_YMin = (float)extraout_s1_00;
        __this_01.m_XMin = (float)__this->m_IconWidth;
        __this_01.m_Width = (float)extraout_s2_00;
        __this_01.m_Height = extraout_s3_00;
        fVar15 = UnityEngine.Rect::get_y(__this_01,method_00);
        unaff_d12 = CONCAT44(extraout_r0_00,extraout_r0_00);
        __this_02.m_YMin = (float)extraout_s1_01;
        __this_02.m_XMin = fVar15;
        __this_02.m_Width = (float)extraout_s2_01;
        __this_02.m_Height = extraout_s3_01;
        UnityEngine.Rect::get_height(__this_02,method_00);
        unaff_d14 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,
                                    0x20);
        if (__this->m_IAPIcons != (void *)0x0) {
          func_0x00e97d5c(&uStack_68,0x14);
          iStack_7c = (*(code *)*puStack_64)(uStack_68);
          if (0 < iStack_7c) {
            unaff_d8 = FloatVectorAdd(unaff_d10,0x41a0000041a00000,2);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d14,2);
            unaff_d14 = 0xbf000000bf000000;
            iVar10 = 0;
            unaff_d12 = FixedToFP(CONCAT44(iStack_7c,iStack_7c),0,0,0,0x20);
            do {
              if (__this->m_IAPIcons == (void *)0x0) goto LAB_000917c6;
              func_0x00e97d5c(&uStack_68,0x1f);
              pUVar4 = (UISliderIAP_UIIAPIcon *)(*(code *)*puStack_64)(uStack_68,iVar10);
              pUVar5 = (UIScroller *)0x0;
              if (pUVar4 != (UISliderIAP_UIIAPIcon *)0x0) {
                pUVar5 = __this->m_scroller;
              }
              if (pUVar4 == (UISliderIAP_UIIAPIcon *)0x0 || pUVar5 == (UIScroller *)0x0)
              goto LAB_000917c6;
              fVar15 = pUVar5->m_Spacing;
              pUStack_90 = (UISliderIAP_UIIAPIcon *)0x0;
              UnityEngine.Mathf::Clamp
                        ((void *)0x0,value_01,min_00,max_00,(void *)pUVar5->m_ScrollerPos);
              uVar18 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
              unaff_d11 = FixedToFP(CONCAT44(extraout_s1_02,__this->m_IconWidth),0,0,0,0x20);
              uVar18 = FloatVectorMult(uVar18,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar15),2,
                                       0x20);
              uVar18 = FloatVectorAdd(unaff_d8,uVar18,2);
              uVar18 = FloatVectorSub(uVar18,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              uVar19 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
              unaff_d9 = FloatVectorAdd(uVar18,uVar19,2);
              __this_03.m_YMin = (float)extraout_s1_02;
              __this_03.m_XMin = (float)__this->m_IconWidth;
              __this_03.m_Width = (float)extraout_s2_02;
              __this_03.m_Height = extraout_s3_02;
              UnityEngine.Rect::get_x(__this_03,method_00);
              uVar18 = FloatVectorAdd(unaff_d11,unaff_d9,2);
              fVar15 = (float)uVar18;
              fVar16 = (float)((ulonglong)uVar18 >> 0x20);
              if (extraout_r0_03 <= fVar15) {
                iVar7 = __this->m_IconWidth;
                __this_04.m_YMin = extraout_r0_03;
                __this_04.m_XMin = extraout_r0_03;
                __this_04.m_Width = fVar15;
                __this_04.m_Height = fVar16;
                pUStack_80 = pUVar4;
                UnityEngine.Rect::get_x(__this_04,method_00);
                if (__this->m_scroller == (UIScroller *)0x0) goto LAB_000917c6;
                uVar18 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                uVar17 = FloatVectorMult(unaff_d12,
                                         CONCAT44(extraout_s1_05,__this->m_scroller->m_Spacing),2,
                                         0x20);
                uVar19 = FloatVectorAdd(unaff_d9,uVar18,2);
                fVar15 = (float)((ulonglong)uVar19 >> 0x20);
                uVar18 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar17,2);
                uVar13 = (undefined4)((ulonglong)uVar18 >> 0x20);
                fVar16 = extraout_s6_00;
                height = extraout_s7_00;
                if ((float)uVar18 < (float)uVar19) {
                  iVar7 = __this->m_IconWidth;
                  __this_05.m_Width = (float)uVar19;
                  __this_05.m_XMin = (float)(int)uVar18;
                  __this_05.m_YMin = (float)(int)((ulonglong)uVar18 >> 0x20);
                  __this_05.m_Height = fVar15;
                  UnityEngine.Rect::get_x(__this_05,method_00);
                  if (__this->m_scroller == (UIScroller *)0x0) goto LAB_000917c6;
                  fVar15 = __this->m_scroller->m_Spacing;
                  uVar18 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                  uVar19 = FloatVectorMult(unaff_d12,CONCAT44(extraout_s1_06,fVar15),2,0x20);
                  uVar18 = FloatVectorAdd(unaff_d9,uVar18,2);
                  unaff_d11 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar19,2);
                  __this_06.m_YMin = (float)extraout_s1_06;
                  __this_06.m_XMin = fVar15;
                  __this_06.m_Width = (float)extraout_s2_04;
                  __this_06.m_Height = extraout_s3_05;
                  UnityEngine.Rect::get_x(__this_06,method_00);
                  uVar19 = FloatVectorSub(uVar18,unaff_d11,2,0x20);
                  uVar18 = FixedToFP(CONCAT44(extraout_s1_07,__this->m_IconWidth),0,0,0,0x20);
                  uVar18 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar18,2,0x20);
                  unaff_d9 = FloatVectorAdd(uVar19,uVar18,2);
                  uVar13 = extraout_s1_07;
                  fVar15 = extraout_s3_06;
                  fVar16 = extraout_s6_01;
                  height = extraout_s7_01;
                }
                pUVar4 = pUStack_80;
              }
              else {
                __this_07.m_YMin = extraout_r0_03;
                __this_07.m_XMin = extraout_r0_03;
                __this_07.m_Width = fVar15;
                __this_07.m_Height = fVar16;
                UnityEngine.Rect::get_x(__this_07,method_00);
                if (__this->m_scroller == (UIScroller *)0x0) goto LAB_000917c6;
                fVar15 = __this->m_scroller->m_Spacing;
                unaff_d11 = CONCAT44(extraout_r0_04,extraout_r0_04);
                unaff_d13 = FloatVectorMult(unaff_d12,CONCAT44(extraout_s1_03,fVar15),2,0x20);
                __this_08.m_YMin = (float)extraout_s1_03;
                __this_08.m_XMin = fVar15;
                __this_08.m_Width = (float)extraout_s2_03;
                __this_08.m_Height = extraout_s3_03;
                UnityEngine.Rect::get_x(__this_08,method_00);
                uVar19 = FloatVectorAdd(unaff_d11,unaff_d13,2);
                uVar18 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),unaff_d9,2,0x20);
                unaff_d9 = FloatVectorSub(uVar19,uVar18,2,0x20);
                uVar13 = extraout_s1_04;
                fVar15 = extraout_s3_04;
                fVar16 = extraout_s6;
                height = extraout_s7;
              }
              uVar19 = FixedToFP(CONCAT44(fVar15,__this->m_IconHeight),0,0,0,0x20);
              pUStack_90 = (UISliderIAP_UIIAPIcon *)uVar19;
              puStack_8c = (undefined4 *)0x0;
              uVar18 = FixedToFP(CONCAT44(uVar13,__this->m_IconWidth),0,0,0,0x20);
              uVar17 = FloatVectorMult(uVar19,0xbf000000bf000000,2,0x20);
              uVar17 = FloatVectorAdd(unaff_d10,uVar17,2);
              uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              pvStack_78 = (void *)0x0;
              __this_09.m_Width = (float)pUStack_90;
              __this_09.m_XMin = (float)(int)uVar18;
              __this_09.m_YMin = (float)(int)((ulonglong)uVar18 >> 0x20);
              __this_09.m_Height = (float)((ulonglong)uVar19 >> 0x20);
              UnityEngine.Rect::_ctor
                        (__this_09,(float)uVar17,(float)((ulonglong)uVar17 >> 0x20),fVar16,height,
                         &pvStack_78);
              pUStack_90 = (UISliderIAP_UIIAPIcon *)uStack_6c;
              value.m_YMin = (float)extraout_s1_08;
              value.m_XMin = (float)extraout_s0;
              value.m_Width = (float)extraout_s2_05;
              value.m_Height = extraout_s3_07;
              UISliderIAP.UIIAPIcon::set_Rect(pUVar4,value,pvStack_78);
              pUStack_90 = (UISliderIAP_UIIAPIcon *)(__this->m_showRect).m_Height;
              clip_rect.m_YMin = (float)extraout_s1_09;
              clip_rect.m_XMin = (float)extraout_s0_00;
              clip_rect.m_Width = (float)extraout_s2_06;
              clip_rect.m_Height = extraout_s3_08;
              UISliderIAP.UIIAPIcon::SetClip(pUVar4,clip_rect,(void *)(__this->m_showRect).m_XMin);
              iVar10 = iVar10 + 1;
            } while (iVar10 < iStack_7c);
          }
          return;
        }
      }
    }
  }
LAB_000917c6:
  uVar18 = func_0x00e899f0();
  uStack_114 = (undefined4)((ulonglong)uVar18 >> 0x20);
  pUStack_14c = (UIPanelX *)uVar18;
  aiStack_98[1] = 0x917cb;
  puStack_120 = auStack_148 + -0x58;
  puVar11 = *(undefined4 **)PTR____stack_chk_guard_0127c00c;
  uVar13 = 0x141c710;
  puVar8 = &uStack_114;
  pUStack_f8 = pUStack_80;
  uStack_fc = uStack_84;
  pUStack_100 = pUStack_88;
  pUStack_108 = pUStack_90;
  puStack_104 = puStack_8c;
  pUVar4 = (UISliderIAP_UIIAPIcon *)(uint)bRam0141c710;
  puStack_130 = PTR____gxx_personality_sj0_0127c070;
  puStack_12c = &UNK_012582e0;
  puStack_124 = &UNK_00091a07;
  piStack_128 = aiStack_98;
  uStack_110 = extraout_r2;
  uStack_10c = extraout_r3;
  puStack_f4 = puVar11;
  uStack_f0 = unaff_d8;
  uStack_e8 = unaff_d9;
  uStack_e0 = unaff_d10;
  uStack_d8 = unaff_d11;
  uStack_d0 = unaff_d12;
  uStack_c8 = unaff_d13;
  uStack_c0 = unaff_d14;
  aiStack_98[0] = (int)register0x00000054 + -8;
  func_0x00e0bfbc(auStack_148);
  if (pUVar4 == (UISliderIAP_UIIAPIcon *)0x0) {
    puVar8 = (undefined4 *)0xffffffff;
    pUStack_144 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar6;
    pUStack_144 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    pUStack_144 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar6;
    pUStack_144 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar6;
    pUStack_144 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar6;
    bRam0141c710 = 1;
  }
  uStack_168 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_16c = 0;
  if (pUStack_14c[1].monitor == (void *)0x0) {
    pUStack_144 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    func_0x00e899f0();
    pUVar14 = pUStack_88;
LAB_00091b1a:
    pUStack_144 = (UISliderIAP_UIIAPIcon *)uVar13;
    func_0x00e899f0();
  }
  else {
    uVar13 = 0xffffffff;
    pUStack_144 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    func_0x00e97d5c(&uStack_154,8);
    pUVar14 = pUStack_f8;
    puVar8 = puStack_104;
    pUVar4 = pUStack_108;
    puVar11 = puStack_150;
    pUStack_144 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    in_stack_fffffe60 = pUStack_108;
    method_01 = puStack_150;
    (*(code *)*puStack_150)(uStack_154,uStack_114,uStack_110,uStack_10c);
    if (pUStack_14c[1].klass == (void *)0x0) goto LAB_00091b1a;
    pUStack_144 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_16c,pUStack_14c[1].klass);
    puVar2 = PTR_DAT_0127d19c;
    puVar1 = PTR_DAT_0127d150;
    do {
      do {
        pUStack_144 = (UISliderIAP_UIIAPIcon *)0x5;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_16c,*(void **)puVar1);
        if (!bVar3) goto LAB_00091a38;
        pUStack_144 = (UISliderIAP_UIIAPIcon *)0x6;
        __this_11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_16c,*(void **)puVar2);
        if (__this_11 == (UnityEngine_GUILayoutEntry *)0x0) {
          pUStack_144 = (UISliderIAP_UIIAPIcon *)0x1;
          func_0x00e899f0();
          __this_11 = extraout_r2_00;
        }
        pUStack_144 = (UISliderIAP_UIIAPIcon *)0x2;
        bVar3 = UIControl::get_Enable((UIControl *)__this_11,(void *)0x0);
      } while (!bVar3);
      pUStack_144 = (UISliderIAP_UIIAPIcon *)0x3;
      func_0x00e97d5c(&uStack_15c,8,__this_11);
      pUVar14 = pUStack_108;
      pUStack_144 = (UISliderIAP_UIIAPIcon *)0x4;
      in_stack_fffffe60 = pUStack_108;
      method_01 = puStack_158;
      iVar10 = (*(code *)*puStack_158)(uStack_15c,uStack_114,uStack_110,uStack_10c);
    } while (iVar10 == 0);
    puVar8 = (undefined4 *)0x1;
    puVar11 = (undefined4 *)0x71;
    while( true ) {
      uVar13 = 0;
      pUVar4 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      pUStack_144 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar10 == 0) break;
      pUStack_144 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      func_0x00e97d9c(&uStack_154,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_144 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      (*(code *)*puStack_150)(uStack_154);
      if ((puVar11 == (undefined4 *)0x61) || (puVar11 != (undefined4 *)0x71)) {
        touch.position.x = (float)uStack_110;
        touch.fingerId = uStack_114;
        touch.position.y = (float)uStack_10c;
        pUStack_144 = (UISliderIAP_UIIAPIcon *)0xffffffff;
        touch.deltaPosition.y = (float)puStack_104;
        touch.deltaPosition.x = (float)pUStack_108;
        touch.deltaTime = (float)pUStack_100;
        touch.tapCount = uStack_fc;
        touch.phase = (int)pUStack_f8;
        in_stack_fffffe60 = pUStack_108;
        UIPanelX::HandleInput(pUStack_14c,touch,method_01);
      }
      func_0x00e0bfa4(auStack_148);
      if (*(undefined4 **)PTR____stack_chk_guard_0127c00c == puStack_f4) {
        return;
      }
      func_0x00e0bf54();
LAB_00091a38:
      puVar11 = (undefined4 *)0x61;
      puVar8 = (undefined4 *)0x0;
    }
  }
  pUStack_144 = pUVar4;
  func_0x00e899f0();
  pUStack_144 = (UISliderIAP_UIIAPIcon *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_144 = (UISliderIAP_UIIAPIcon *)0xffffffff;
  func_0x00085808(uVar13);
  iVar10 = *(int *)(extraout_r3_00 + 0x28);
  iStack_1b4 = extraout_r3_00 << 4;
  iStack_1ac = (int)puVar11 << 6;
  uStack_1a4 = 0x91b3f;
  uStack_1c4 = unaff_d8;
  uStack_1bc = uVar13;
  pUStack_1b8 = pUVar14;
  puStack_1b0 = puVar8;
  piStack_1a8 = aiStack_98;
  if (cRam0141c714 == '\0') {
    uVar13 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar13;
    cRam0141c714 = '\x01';
  }
  if (__this_13 == *(UIControl **)(iVar10 + 0x40)) {
    if (extraout_r2_01 != 3) {
      return;
    }
    if (*(int *)(iVar10 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_1cc,0x14);
      uVar13 = (*(code *)*puStack_1c8)(uStack_1cc);
      iVar7 = *(int *)(iVar10 + 8);
      if (iVar7 != 0) {
        uVar18 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
        uVar13 = func_0x00e0bf50((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),extraout_r3_00,
                                 (int)uVar18);
        uVar18 = func_0x00e97d9c(&uStack_1cc,1,*(undefined4 *)PTR_DAT_0127d394,iVar7);
        uVar6 = 1;
        pcVar12 = (code *)*puStack_1c8;
        goto LAB_00091c44;
      }
    }
  }
  else if (__this_13 != (UIControl *)0x0) {
    iVar9 = *(int *)(iVar10 + 8);
    iVar7 = UIControl::get_Id(__this_13,(void *)0x0);
    if (iVar9 != 0) {
      func_0x00e97d9c(&uStack_1cc,1,*(undefined4 *)PTR_DAT_0127d394,iVar9);
      uVar18 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
      uVar13 = (undefined4)uVar18;
      uVar6 = 0;
      pcVar12 = (code *)*puStack_1c8;
LAB_00091c44:
      (*pcVar12)((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uStack_1cc,iVar10,uVar6,uVar13,
                 in_stack_fffffe60,puStack_1c8);
      return;
    }
  }
  __this_12 = (UIControl *)func_0x00e899f0();
  if (cRam0141c68c == '\x01') {
    uVar13 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar13 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar13;
    cRam0141c68c = '\x01';
  }
  __this_10 = (System_Collections_ArrayList *)func_0x00e919f4(uVar13);
  System.Collections.ArrayList::_ctor(__this_10,(void *)0x0);
  __this_12[1].klass = __this_10;
  UIControl::_ctor(__this_12,(void *)0x0);
  UIControl::set_Visible(__this_12,false,(void *)0x0);
  __this_12->m_Enable = false;
  return;
}



// bool UISliderIAP__HandleInput (UISliderIAP_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x8d7cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderIAP::HandleInput(UISliderIAP *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *__this_01;
  int iVar5;
  int iVar6;
  UIControl *pUVar7;
  UIControl *__this_02;
  UnityEngine_GUILayoutEntry *extraout_r2;
  int extraout_r2_00;
  undefined4 uVar8;
  int extraout_r3;
  float fVar9;
  int iVar10;
  code *pcVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  float in_stack_fffffef0;
  undefined4 *method_00;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  UISliderIAP *pUStack_bc;
  undefined1 auStack_b8 [4];
  float fStack_b4;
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
  uStack_64 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar12 = 0x141c710;
  fVar9 = (float)(uint)bRam0141c710;
  puStack_a0 = PTR____gxx_personality_sj0_0127c070;
  puStack_9c = &UNK_012582e0;
  puStack_94 = &UNK_00091a07;
  pUStack_bc = __this;
  iStack_84 = touch.fingerId;
  fStack_80 = touch.position.x;
  fStack_7c = touch.position.y;
  func_0x00e0bfbc(auStack_b8);
  if (fVar9 == 0.0) {
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar4;
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar4;
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar4;
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar4;
    bRam0141c710 = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (pUStack_bc->m_scroller == (UIScroller *)0x0) {
    fStack_b4 = -NAN;
    func_0x00e899f0();
LAB_00091b1a:
    fStack_b4 = (float)uVar12;
    func_0x00e899f0();
  }
  else {
    uVar12 = 0xffffffff;
    fStack_b4 = -NAN;
    func_0x00e97d5c(&uStack_c4,8);
    fVar9 = fStack_78;
    fStack_b4 = -NAN;
    in_stack_fffffef0 = fStack_78;
    method_00 = puStack_c0;
    (*(code *)*puStack_c0)(uStack_c4,iStack_84,fStack_80,fStack_7c);
    if (pUStack_bc->m_IAPIcons == (void *)0x0) goto LAB_00091b1a;
    fStack_b4 = -NAN;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_dc,pUStack_bc->m_IAPIcons);
    puVar2 = PTR_DAT_0127d19c;
    puVar1 = PTR_DAT_0127d150;
    do {
      do {
        fStack_b4 = 7.00649e-45;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_dc,*(void **)puVar1);
        if (!bVar3) goto LAB_00091a38;
        fStack_b4 = 8.40779e-45;
        __this_01 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_dc,*(void **)puVar2);
        if (__this_01 == (UnityEngine_GUILayoutEntry *)0x0) {
          fStack_b4 = 1.4013e-45;
          func_0x00e899f0();
          __this_01 = extraout_r2;
        }
        fStack_b4 = 2.8026e-45;
        bVar3 = UIControl::get_Enable((UIControl *)__this_01,(void *)0x0);
      } while (!bVar3);
      fStack_b4 = 4.2039e-45;
      func_0x00e97d5c(&uStack_cc,8,__this_01);
      fStack_b4 = 5.60519e-45;
      in_stack_fffffef0 = fStack_78;
      method_00 = puStack_c8;
      iVar5 = (*(code *)*puStack_c8)(uStack_cc,iStack_84,fStack_80,fStack_7c);
    } while (iVar5 == 0);
    bVar3 = true;
    iVar5 = 0x71;
    while( true ) {
      uVar12 = 0;
      fVar9 = -NAN;
      fStack_b4 = -NAN;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar6 == 0) break;
      fStack_b4 = -NAN;
      func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
      fStack_b4 = -NAN;
      (*(code *)*puStack_c0)(uStack_c4);
      if ((iVar5 == 0x61) || (iVar5 != 0x71)) {
        touch_00.position.x = fStack_80;
        touch_00.fingerId = iStack_84;
        touch_00.position.y = fStack_7c;
        fStack_b4 = -NAN;
        touch_00.deltaPosition.y = fStack_74;
        touch_00.deltaPosition.x = fStack_78;
        touch_00.deltaTime = fStack_70;
        touch_00.tapCount = iStack_6c;
        touch_00.phase = iStack_68;
        in_stack_fffffef0 = fStack_78;
        bVar3 = UIPanelX::HandleInput((UIPanelX *)pUStack_bc,touch_00,method_00);
      }
      func_0x00e0bfa4(auStack_b8);
      if (*(int *)PTR____stack_chk_guard_0127c00c == uStack_64) {
        return bVar3;
      }
      func_0x00e0bf54();
LAB_00091a38:
      iVar5 = 0x61;
      bVar3 = false;
    }
  }
  fStack_b4 = fVar9;
  func_0x00e899f0();
  fStack_b4 = -NAN;
  func_0x00e0bfa0();
  fStack_b4 = -NAN;
  func_0x00085808(uVar12);
  iVar5 = *(int *)(extraout_r3 + 0x28);
  if (cRam0141c714 == '\0') {
    uVar12 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar12;
    cRam0141c714 = '\x01';
  }
  pUVar7 = *(UIControl **)(iVar5 + 0x40);
  if (__this_02 == pUVar7) {
    if (extraout_r2_00 != 3) goto LAB_00091c46;
    if (*(int *)(iVar5 + 0x3c) == 0) goto UIPanelX__ctor;
    func_0x00e97d5c(&uStack_13c,0x14);
    uVar12 = (*(code *)*puStack_138)(uStack_13c);
    iVar6 = *(int *)(iVar5 + 8);
    if (iVar6 == 0) goto UIPanelX__ctor;
    uVar13 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
    uVar4 = func_0x00e0bf50(extraout_r3,(int)uVar13);
    uVar12 = func_0x00e97d9c(&uStack_13c,1,*(undefined4 *)PTR_DAT_0127d394,iVar6);
    uVar8 = 1;
    pcVar11 = (code *)*puStack_138;
  }
  else {
    if (__this_02 == (UIControl *)0x0) {
UIPanelX__ctor:
      pUVar7 = (UIControl *)func_0x00e899f0();
      if (cRam0141c68c == '\x01') {
        uVar12 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar12 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar12;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar12);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      pUVar7[1].klass = __this_00;
      UIControl::_ctor(pUVar7,(void *)0x0);
      UIControl::set_Visible(pUVar7,false,(void *)0x0);
      pUVar7->m_Enable = false;
      return SUB41(pUVar7,0);
    }
    iVar10 = *(int *)(iVar5 + 8);
    iVar6 = UIControl::get_Id(__this_02,(void *)0x0);
    if (iVar10 == 0) goto UIPanelX__ctor;
    func_0x00e97d9c(&uStack_13c,1,*(undefined4 *)PTR_DAT_0127d394,iVar10);
    uVar13 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar8 = 0;
    pcVar11 = (code *)*puStack_138;
    uVar4 = (undefined4)uVar13;
    uVar12 = uVar4;
  }
  pUVar7 = (UIControl *)
           (*pcVar11)(uVar12,uStack_13c,iVar5,uVar8,uVar4,in_stack_fffffef0,puStack_138);
LAB_00091c46:
  return SUB41(pUVar7,0);
}



// void UISliderIAP__HandleEvent (UISliderIAP_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x8db48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::HandleEvent
               (UISliderIAP *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  UIControl *__this_01;
  undefined4 uVar4;
  void *pvVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined4 in_stack_00000000;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141c714 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c714 = '\x01';
  }
  if ((UIScroller *)control == __this->m_scroller) {
    if (command != 3) {
      return;
    }
    if (__this->m_IAPIcons != (void *)0x0) {
      func_0x00e97d5c(&uStack_2c,0x14);
      uVar1 = (*(code *)*puStack_28)(uStack_2c);
      pvVar5 = __this->m_Parent;
      if (pvVar5 != (void *)0x0) {
        uVar7 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
        uVar3 = func_0x00e0bf50(method,(int)uVar7);
        uVar1 = func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394,pvVar5);
        uVar4 = 1;
        pcVar6 = (code *)*puStack_28;
        goto LAB_00091c44;
      }
    }
  }
  else if (control != (UIControl *)0x0) {
    pvVar5 = __this->m_Parent;
    iVar2 = UIControl::get_Id(control,(void *)0x0);
    if (pvVar5 != (void *)0x0) {
      func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394,pvVar5);
      uVar7 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      uVar4 = 0;
      pcVar6 = (code *)*puStack_28;
      uVar3 = (undefined4)uVar7;
      uVar1 = uVar3;
LAB_00091c44:
      (*pcVar6)(uVar1,uStack_2c,__this,uVar4,uVar3,in_stack_00000000,puStack_28);
      return;
    }
  }
  __this_01 = (UIControl *)func_0x00e899f0();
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



