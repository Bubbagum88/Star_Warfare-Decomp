// UISliderNum - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderNum___ctor (UISliderNum_o* __this, const MethodInfo* method);
// RVA 0x90cac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::_ctor(UISliderNum *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  void *__this_01;
  undefined8 uVar2;
  
  if (cRam0141c754 == '\0') {
    uVar1 = func_0x00e8e7f8(0x47c);
    *(undefined4 *)PTR_DAT_0127d344 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar1;
    uVar1 = func_0x00e8e864(0x80000289);
    method = PTR_DAT_0127d304;
    *(undefined4 *)PTR_DAT_0127d304 = uVar1;
    cRam0141c754 = '\x01';
  }
  __this_01 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d344,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)PTR_DAT_0127d304);
  __this->m_numIcons = __this_01;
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



// void UISliderNum__Create (UISliderNum_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x90d58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::Create(UISliderNum *__this,UnitUI *ui,int frame,int module,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r2;
  undefined8 uVar1;
  UnityEngine_Rect UVar2;
  undefined1 extraout_var [12];
  UnitUI UStack_3c;
  Anim *pAStack_24;
  Frame *pFStack_20;
  
  UStack_3c.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_24 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_20 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_3c.vModule = (void *)0x0;
  if (ui == (UnitUI *)0x0) {
    uVar1 = func_0x00e899f0();
    *(undefined4 *)((int)uVar1 + 0x5c) = extraout_r2;
    *(int *)((int)uVar1 + 0x60) = (int)((ulonglong)uVar1 >> 0x20);
    return;
  }
  UVar2 = UnitUI::GetModulePositionRect(&UStack_3c,(int)ui,0,frame,(void *)module);
  UStack_3c.vModule = UStack_3c.klass;
  UStack_3c.sDibInfo = UStack_3c.monitor;
  pAStack_24 = UStack_3c.vAnim;
  pFStack_20 = UStack_3c.vFrame;
  UnityEngine.Rect::get_width(UVar2,&UStack_3c.vModule);
  UVar2._8_8_ = extraout_var._4_8_;
  UVar2._0_8_ = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
  __this->m_IconWidth = (int)UVar2._0_8_;
  UnityEngine.Rect::get_height(UVar2,&UStack_3c.vModule);
  uVar1 = FPToFixed(CONCAT44(extraout_r0_00,extraout_r0_00),0,0,3,0x20);
  __this->m_IconHeight = (int)uVar1;
  __this->m_maxPos = 10000;
  __this->m_minPos = 0;
  __this->m_UIHandler = __this;
  UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
  UIControl::set_Enable((UIControl *)__this,true,(void *)0x0);
  return;
}



// void UISliderNum__SetRangePos (UISliderNum_o* __this, int32_t min, int32_t max, const MethodInfo* method);
// RVA 0x90dec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::SetRangePos(UISliderNum *__this,int min,int max,void *method)

{
  __this->m_maxPos = max;
  __this->m_minPos = min;
  return;
}



// void UISliderNum__Add (UISliderNum_o* __this, UISliderNum_UINumIcon_o* num, const MethodInfo* method);
// RVA 0x90df4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::Add(UISliderNum *__this,UISliderNum_UINumIcon *num,void *method)

{
  UnityEngine_Rect __this_00;
  UIPanelX *__this_01;
  int iVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  float left;
  float top;
  float width;
  float height;
  undefined8 uVar2;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  UIPanelX *pUStack_3c;
  UISliderNum *pUStack_38;
  int **ppiStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  UISliderNum_UINumIcon *pUStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (num != (UISliderNum_UINumIcon *)0x0) {
    UISliderNum.UINumIcon::SetParentEx(num,__this,method);
    if (__this->m_numIcons != (void *)0x0) {
      func_0x00e97d5c(&iStack_18,0x16);
      (*(code *)*puStack_14)(iStack_18,num);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  __this_01 = (UIPanelX *)uVar2;
  uStack_1c = 0x94e27;
  pUStack_24 = num;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  UIPanelX::Clear(__this_01,(void *)((ulonglong)uVar2 >> 0x20));
  if (__this_01[1].klass == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    __this_00.m_Height = (float)extraout_s3;
    __this_00.m_Width = (float)extraout_s2;
    uStack_30 = 0x94e51;
    uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_4c = 0;
    __this_00.m_YMin = (float)extraout_s1;
    __this_00.m_XMin = (float)uStack_2c;
    pUStack_3c = __this_01;
    pUStack_38 = __this;
    ppiStack_34 = &piStack_20;
    UnityEngine.Rect::_ctor(__this_00,left,top,width,height,&uStack_4c);
    *(undefined4 *)(iVar1 + 0x44) = uStack_4c;
    *(undefined4 *)(iVar1 + 0x48) = uStack_48;
    *(undefined4 *)(iVar1 + 0x4c) = uStack_44;
    *(undefined4 *)(iVar1 + 0x50) = uStack_40;
    return;
  }
  func_0x00e97d5c(&uStack_2c,0x17);
  (*(code *)*puStack_28)(uStack_2c);
  return;
}



// void UISliderNum__Clear (UISliderNum_o* __this, const MethodInfo* method);
// RVA 0x90e28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::Clear(UISliderNum *__this,void *method)

{
  UnityEngine_Rect __this_00;
  int iVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  float left;
  float top;
  float width;
  float height;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  UISliderNum *pUStack_24;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Clear((UIPanelX *)__this,method);
  if (__this->m_numIcons == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    __this_00.m_Height = (float)extraout_s3;
    __this_00.m_Width = (float)extraout_s2;
    uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_34 = 0;
    __this_00.m_YMin = (float)extraout_s1;
    __this_00.m_XMin = (float)uStack_14;
    pUStack_24 = __this;
    UnityEngine.Rect::_ctor(__this_00,left,top,width,height,&uStack_34);
    *(undefined4 *)(iVar1 + 0x44) = uStack_34;
    *(undefined4 *)(iVar1 + 0x48) = uStack_30;
    *(undefined4 *)(iVar1 + 0x4c) = uStack_2c;
    *(undefined4 *)(iVar1 + 0x50) = uStack_28;
    return;
  }
  func_0x00e97d5c(&uStack_14,0x17);
  (*(code *)*puStack_10)(uStack_14);
  return;
}



// void UISliderNum__SetClipRect (UISliderNum_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x90e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::SetClipRect
               (UISliderNum *__this,float x,float y,float width,float height,void *method)

{
  UnityEngine_Rect __this_00;
  float in_s4;
  float in_s5;
  float in_s6;
  float in_s7;
  undefined4 in_stack_00000000;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fStack_1c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_18 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_14 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_20 = 0.0;
  __this_00.m_YMin = y;
  __this_00.m_XMin = (float)in_stack_00000000;
  __this_00.m_Width = width;
  __this_00.m_Height = height;
  UnityEngine.Rect::_ctor(__this_00,in_s4,in_s5,in_s6,in_s7,&fStack_20);
  (__this->m_showRect).m_XMin = fStack_20;
  (__this->m_showRect).m_YMin = fStack_1c;
  (__this->m_showRect).m_Width = fStack_18;
  (__this->m_showRect).m_Height = fStack_14;
  return;
}



// void UISliderNum__SetScroller (UISliderNum_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, bool loop, const MethodInfo* method);
// RVA 0x90e88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::SetScroller
               (UISliderNum *__this,float min,float max,float spacing,UnityEngine_Rect rct,bool loop
               ,void *method)

{
  UITouchInner touch;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 UVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  UIScroller *__this_01;
  UIControl *pUVar6;
  float extraout_r0;
  undefined4 uVar7;
  UnityEngine_GUILayoutEntry *pUVar8;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  int iVar9;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  float extraout_r0_09;
  undefined4 uVar10;
  UISliderNum *__this_02;
  float extraout_r0_10;
  void *method_00;
  float extraout_r0_11;
  UIPanelX *__this_03;
  UIImage *pUVar11;
  FrUIText *__this_04;
  undefined *extraout_r1;
  UIScroller *__this_05;
  undefined *puVar12;
  undefined *puVar13;
  int iVar14;
  int extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  void *extraout_r2_03;
  void *method_01;
  void *extraout_r2_04;
  void *method_02;
  void *extraout_r2_05;
  void *extraout_r2_06;
  float in_r3;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  void *method_03;
  UIScroller *pUVar15;
  void *pvVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  UISliderNum_UINumIcon *unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar33 [12];
  undefined1 auVar20 [16];
  float value;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_09;
  float value_00;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_12 [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_15;
  UnityEngine_Rect UVar25;
  undefined1 extraout_var_16 [12];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float extraout_s1;
  float extraout_s1_00;
  float min_00;
  float extraout_s2;
  float extraout_s2_00;
  float max_00;
  undefined1 extraout_var_17 [12];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 extraout_var_18 [12];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined8 extraout_d2;
  float width;
  float height;
  undefined4 uVar34;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar35;
  undefined8 uVar36;
  void *in_stack_00000000;
  UIScroller *in_stack_0000000c;
  bool in_stack_00000010;
  undefined4 uStackY_414;
  undefined4 *puStackY_410;
  undefined8 uStackY_40c;
  undefined8 uStackY_404;
  undefined4 uStackY_3fc;
  float fStackY_3f8;
  undefined8 *puStackY_3f4;
  undefined4 uStackY_3f0;
  int iStackY_3ec;
  undefined4 *******pppppppuStackY_3e8;
  undefined4 uStackY_3e4;
  undefined8 uStack_3c8;
  int iStack_3c0;
  int iStack_3bc;
  undefined4 uStack_3b8;
  undefined4 *puStack_3b4;
  undefined4 uStack_3b0;
  float fStack_3ac;
  UISliderNum_UINumIcon *pUStack_3a8;
  int iStack_3a4;
  undefined4 uStack_3a0;
  int iStack_39c;
  undefined4 *******pppppppuStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 *puStack_384;
  undefined4 *puStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 *puStack_358;
  undefined1 auStack_354 [4];
  uint uStack_350;
  undefined *puStack_33c;
  undefined *puStack_338;
  undefined4 *******pppppppuStack_334;
  undefined *puStack_330;
  undefined1 *puStack_32c;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined4 uStack_2e0;
  float fStack_2dc;
  UISliderNum_UINumIcon *pUStack_2d8;
  int iStack_2d4;
  UIControl *pUStack_2d0;
  void *pvStack_2cc;
  int ******ppppppiStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  int iStack_2ac;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  void *pvStack_298;
  void *pvStack_294;
  void *pvStack_290;
  float fStack_28c;
  UnityEngine_Rect UStack_288;
  undefined4 uStack_278;
  undefined4 *puStack_274;
  int ******ppppppiStack_218;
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
  int ******ppppppiStack_1b4;
  undefined *puStack_1b0;
  undefined1 *puStack_1ac;
  int *****pppppiStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [12];
  undefined4 *puStack_134;
  undefined4 *puStack_130;
  UnityEngine_GUILayoutEntry *pUStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  UIPanelX *pUStack_f8;
  undefined1 auStack_f4 [4];
  void *pvStack_f0;
  undefined *puStack_dc;
  undefined *puStack_d8;
  int *****pppppiStack_d4;
  undefined *puStack_d0;
  undefined1 *puStack_cc;
  int ****ppppiStack_68;
  undefined4 uStack_64;
  int ***pppiStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int **ppiStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  UISliderNum *pUStack_40;
  UIScroller *pUStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  float fStack_28;
  float fStack_24;
  
  __this_00.y = max;
  __this_00.x = min;
  fVar19 = (float)(uint)loop;
  pUVar15 = __this->m_scroller;
  pvVar16 = method;
  fVar18 = in_r3;
  if (pUVar15 != (UIScroller *)0x0) {
    pUVar15->m_Loop = in_stack_00000010;
    unaff_r11 = (UISliderNum_UINumIcon *)0x0;
    pUVar15->m_NegativeDir = false;
    fStack_24 = 0.0;
    fStack_28 = 0.0;
    UnityEngine.Vector2::_ctor(__this_00,spacing,rct.m_XMin,&fStack_28);
    UVar1.y = fStack_24;
    UVar1.x = fStack_28;
    pUVar15->m_lastVelocity = UVar1;
    __this_01 = __this->m_scroller;
    if (__this_01 != (UIScroller *)0x0) {
      UVar25.m_YMin = in_r3;
      UVar25.m_XMin = in_r3;
      UVar25.m_Height = (float)method;
      UVar25.m_Width = (float)method;
      pvVar16 = (void *)0x1;
      fVar18 = 2.8026e-45;
      __this_01->m_MinSpeed = 2;
      __this_01->m_deltaTime = 0.016;
      __this_01->m_Dir = 1;
      __this_01->m_ScrollerPos = 0.0;
      __this_01->m_minPos = fVar19;
      __this_01->m_maxPos = (float)method;
      __this_01->m_Spacing = in_r3;
      uStack_2c = 0;
      UIControl::set_Rect((UIControl *)__this_01,UVar25,in_stack_00000000);
      pUVar15 = in_stack_0000000c;
      if (__this->m_scroller != (UIScroller *)0x0) {
        UIControl::SetParent((UIControl *)__this->m_scroller,__this,(void *)0x0);
        return;
      }
    }
  }
  uVar36 = func_0x00e899f0();
  uStack_34 = 0x94f2d;
  iVar14 = *(int *)((int)uVar36 + 0x40);
  auVar33 = extraout_var;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  if (iVar14 == 0) {
    uVar36 = func_0x00e899f0();
    iVar14 = extraout_r2;
    auVar33 = extraout_var_00;
  }
  uVar7 = (undefined4)((ulonglong)uVar36 >> 0x20);
  auVar20._0_4_ = *(undefined4 *)(iVar14 + 0x70);
  auVar20._4_12_ = auVar33;
  uVar35 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
  uVar35 = FloatVectorMult(uVar35,auVar20._0_8_,2,0x20);
  *(int *)(iVar14 + 0x58) = (int)uVar35;
  pUStack_40 = __this;
  pUStack_3c = pUVar15;
  if (*(int *)((int)uVar36 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_48,0x1f);
    pUVar6 = (UIControl *)(*(code *)*puStack_44)(uStack_48,uVar7);
    if (pUVar6 != (UIControl *)0x0) {
      UIControl::set_Enable(pUVar6,true,(void *)0x0);
      return;
    }
  }
  iVar14 = func_0x00e899f0();
  uStack_4c = 0x94f8f;
  uStack_54 = 1;
  ppiStack_50 = &piStack_38;
  if (*(int *)(iVar14 + 0x40) != 0) {
    uStack_58 = 0;
    auVar21._0_4_ =
         UnityEngine.Mathf::Clamp
                   ((void *)0x0,value,extraout_var_01._0_4_,extraout_var_01._4_4_,
                    *(void **)(*(int *)(iVar14 + 0x40) + 0x58));
    auVar21._4_12_ = extraout_var_02;
    iVar14 = *(int *)(iVar14 + 0x40);
    uVar36 = auVar21._0_8_;
    if (iVar14 != 0) {
      auVar22._8_8_ = extraout_var_02._4_8_;
      auVar22._4_4_ = extraout_r0;
      auVar22._0_4_ = extraout_r0;
      auVar23._4_12_ = auVar22._4_12_;
      auVar23._0_4_ = extraout_r0 / *(float *)(iVar14 + 0x70);
      uVar36 = auVar23._0_8_;
    }
    FPToFixed(uVar36,0,0,3,0x20);
    if (iVar14 != 0) {
      return;
    }
  }
  iVar14 = func_0x00e899f0();
  uStack_5c = 0x94fd1;
  ppppiStack_68 = &pppiStack_60;
  if (*(int *)(iVar14 + 0x40) != 0) {
    return;
  }
  pppiStack_60 = &ppiStack_50;
  pUStack_f8 = (UIPanelX *)func_0x00e899f0(0);
  cVar2 = cRam0141c758;
  uStack_64 = 0x94fe5;
  puStack_cc = auStack_140;
  puStack_dc = PTR____gxx_personality_sj0_0127c070;
  puStack_d8 = &UNK_01258374;
  puStack_d0 = &UNK_00095185;
  pppppiStack_d4 = &ppppiStack_68;
  func_0x00e0bfbc(auStack_f4);
  if (cVar2 == '\0') {
    pvStack_f0 = (void *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar7;
    pvStack_f0 = (void *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    pvStack_f0 = (void *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar7;
    pvStack_f0 = (void *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar7;
    pvStack_f0 = (void *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar7;
    cRam0141c758 = '\x01';
  }
  uStack_114 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_110 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_10c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_118 = 0;
  pvStack_f0 = (void *)0xffffffff;
  bVar5 = UIControl::get_Visible((UIControl *)pUStack_f8,(void *)0x0);
  if (!bVar5) {
LAB_0009521a:
    func_0x00e0bfa4(auStack_f4);
    return;
  }
  if (pUStack_f8[1].klass == (void *)0x0) {
    pvStack_f0 = (void *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pvStack_f0 = (void *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_118,pUStack_f8[1].klass);
    puStack_130 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_134 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      pvStack_f0 = (void *)0x5;
      bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_118,(void *)*puStack_130);
      if (!bVar5) break;
      pvStack_f0 = (void *)0x6;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_118,(void *)*puStack_134);
      if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
        pvStack_f0 = (void *)0x1;
        func_0x00e899f0();
        pUVar8 = extraout_r2_00;
      }
      pvStack_f0 = (void *)0x2;
      pUStack_12c = pUVar8;
      bVar5 = UIControl::get_Visible((UIControl *)pUVar8,(void *)0x0);
      if (bVar5) {
        pvStack_f0 = (void *)0x3;
        func_0x00e97d5c(&uStack_108,5,pUStack_12c);
        pvStack_f0 = (void *)0x4;
        (*(code *)*puStack_104)(uStack_108);
      }
    }
    fVar18 = 0.0;
    pvVar16 = (void *)0xffffffff;
    uStack_128 = uStack_118;
    uStack_124 = uStack_114;
    uStack_120 = uStack_110;
    uStack_11c = uStack_10c;
    pvStack_f0 = (void *)0xffffffff;
    iVar14 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar14 != 0) {
      pvStack_f0 = (void *)0xffffffff;
      func_0x00e97d9c(&uStack_100,0,*(undefined4 *)PTR_DAT_0127c314);
      pvStack_f0 = (void *)0xffffffff;
      (*(code *)*puStack_fc)(uStack_100);
      pvStack_f0 = (void *)0xffffffff;
      UIPanelX::Draw(pUStack_f8,(void *)0xffffffff);
      goto LAB_0009521a;
    }
  }
  pvStack_f0 = pvVar16;
  func_0x00e899f0();
  pvStack_f0 = (void *)0xffffffff;
  func_0x00085808(fVar18);
  pvStack_f0 = (void *)0xffffffff;
  pUStack_1d8 = (UIPanelX *)func_0x00e0bfa0();
  cVar2 = cRam0141c75c;
  uStack_144 = 0x95265;
  puStack_1ac = (undefined1 *)&puStack_210;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  puStack_1b8 = &UNK_0125838c;
  puStack_1b0 = &UNK_000953e3;
  ppppppiStack_1b4 = &pppppiStack_148;
  pppppiStack_148 = &ppppiStack_68;
  func_0x00e0bfbc(auStack_1d4,&UNK_000953e3,&UNK_0125838c,extraout_r3 + 0x56);
  puVar13 = extraout_r1;
  if (cVar2 == '\0') {
    uStack_1d0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar7;
    uStack_1d0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_1d0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar7;
    uStack_1d0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar7;
    uStack_1d0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028c);
    puVar13 = PTR_DAT_0127d15c;
    *(undefined4 *)PTR_DAT_0127d15c = uVar7;
    cRam0141c75c = '\x01';
  }
  uStack_1f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1f8 = 0;
  uStack_1d0 = 0xffffffff;
  UIPanelX::Destory(pUStack_1d8,puVar13);
  if (pUStack_1d8[1].klass == (void *)0x0) {
LAB_00095486:
    func_0x00e0bfa4(auStack_1d4);
    return;
  }
  uStack_1d0 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1f8,pUStack_1d8[1].klass);
  puStack_20c = (undefined4 *)PTR_DAT_0127d15c;
  puStack_210 = (undefined4 *)PTR_DAT_0127d1a8;
  while( true ) {
    uStack_1d0 = 3;
    bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_1f8,(void *)*puStack_20c);
    if (!bVar5) break;
    uStack_1d0 = 4;
    pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_1f8,(void *)*puStack_210);
    if (pUVar8 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_1d0 = 1;
      func_0x00e97d5c(&uStack_1e8,7);
      uStack_1d0 = 2;
      (*(code *)*puStack_1e4)(uStack_1e8);
    }
  }
  uVar7 = 0;
  pUVar6 = (UIControl *)0x1;
  pvVar16 = (void *)0xffffffff;
  uStack_208 = uStack_1f8;
  uStack_204 = uStack_1f4;
  uStack_200 = uStack_1f0;
  uStack_1fc = uStack_1ec;
  uStack_1d0 = 0xffffffff;
  iVar14 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
  if (iVar14 == 0) {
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
      goto LAB_00095486;
    }
  }
  uStack_1d0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1d0 = 0xffffffff;
  iVar14 = func_0x00e0bfa0();
  uStack_214 = 0x954d1;
  UStack_288.m_XMin = 0.0;
  UStack_288.m_YMin = 0.0;
  UStack_288.m_Width = 0.0;
  UStack_288.m_Height = 0.0;
  ppppppiStack_218 = &pppppiStack_148;
  if (*(int *)(iVar14 + 0x126) != 0) {
    func_0x00e97d5c(&uStack_278,6);
    fVar18 = (float)(*(code *)*puStack_274)(uStack_278);
    if (*(int *)(iVar14 + 0x126) != 0) {
      uStack_2c0 = 0;
      __this_06.m_XMin =
           UnityEngine.Mathf::Clamp
                     ((void *)0x0,fVar18,extraout_var_03._0_4_,extraout_var_03._4_4_,
                      *(void **)(*(int *)(iVar14 + 0x126) + 0x58));
      __this_06.m_YMin = (float)extraout_var_04._0_4_;
      __this_06.m_Width = (float)extraout_var_04._4_4_;
      __this_06.m_Height = (float)extraout_var_04._8_4_;
      if (*(int *)(iVar14 + 0x126) != 0) {
        pvVar16 = (void *)(iVar14 + 0x12a);
        __this_07.m_XMin = UnityEngine.Rect::get_x(__this_06,pvVar16);
        __this_07.m_YMin = (float)extraout_var_05._0_4_;
        __this_07.m_Width = (float)extraout_var_05._4_4_;
        __this_07.m_Height = (float)extraout_var_05._8_4_;
        __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,pvVar16);
        __this_08.m_YMin = (float)extraout_var_06._0_4_;
        __this_08.m_Width = (float)extraout_var_06._4_4_;
        __this_08.m_Height = (float)extraout_var_06._8_4_;
        __this_09.m_XMin = UnityEngine.Rect::get_y(__this_08,pvVar16);
        __this_09.m_YMin = (float)extraout_var_07._0_4_;
        __this_09.m_Width = (float)extraout_var_07._4_4_;
        __this_09.m_Height = (float)extraout_var_07._8_4_;
        unaff_d10 = CONCAT44(extraout_r0_00,extraout_r0_00);
        UnityEngine.Rect::get_height(__this_09,pvVar16);
        unaff_d12 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,
                                    0x20);
        if (*(int *)(iVar14 + 0x122) != 0) {
          func_0x00e97d5c(&uStack_278,0x14);
          iStack_2ac = (*(code *)*puStack_274)(uStack_278);
          if (0 < iStack_2ac) {
            unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
            unaff_d14 = 0xbf000000bf000000;
            unaff_d11 = 0x3f0000003f000000;
            fVar19 = 0.0;
            unaff_d12 = FixedToFP(CONCAT44(iStack_2ac,iStack_2ac),0,0,0,0x20);
            do {
              uVar7 = 0;
              if (*(int *)(iVar14 + 0x122) == 0) goto LAB_000957c6;
              func_0x00e97d5c(&uStack_278,0x1f);
              unaff_r11 = (UISliderNum_UINumIcon *)(*(code *)*puStack_274)(uStack_278,fVar19);
              iVar9 = *(int *)(iVar14 + 0x126);
              if (iVar9 == 0) goto LAB_000957c6;
              uVar34 = *(undefined4 *)(iVar9 + 0x70);
              uStack_2c0 = 0;
              UnityEngine.Mathf::Clamp
                        ((void *)0x0,value_00,extraout_var_08._0_4_,extraout_var_08._4_4_,
                         *(void **)(iVar9 + 0x58));
              __this_10.m_XMin = *(float *)(iVar14 + 0x13e);
              __this_10.m_YMin = (float)extraout_var_09._0_4_;
              __this_10.m_Width = (float)extraout_var_09._4_4_;
              __this_10.m_Height = (float)extraout_var_09._8_4_;
              uVar36 = FixedToFP(CONCAT44(fVar19,fVar19),0,0,0,0x20);
              uVar36 = FloatVectorMult(uVar36,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar34),2,
                                       0x20);
              unaff_d8 = FixedToFP(__this_10._0_8_,0,0,0,0x20);
              uVar36 = FloatVectorSub(unaff_d10,uVar36,2,0x20);
              uVar36 = FloatVectorAdd(uVar36,CONCAT44(extraout_r0_02,extraout_r0_02),2);
              uVar35 = FloatVectorMult(unaff_d8,0xbf000000bf000000,2,0x20);
              unaff_d13 = FloatVectorAdd(uVar36,uVar35,2);
              UnityEngine.Rect::get_y(__this_10,pvVar16);
              __this_11._8_8_ = FloatVectorAdd(unaff_d8,unaff_d13,2);
              __this_11.m_YMin = extraout_r0_03;
              __this_11.m_XMin = extraout_r0_03;
              if (extraout_r0_03 <= (float)__this_11._8_8_) {
                uVar7 = *(undefined4 *)(iVar14 + 0x13e);
                UnityEngine.Rect::get_y(__this_11,pvVar16);
                if (*(int *)(iVar14 + 0x126) == 0) goto LAB_000957c6;
                auVar24._0_4_ = *(undefined4 *)(*(int *)(iVar14 + 0x126) + 0x70);
                auVar24._4_12_ = extraout_var_12;
                uVar36 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
                uVar35 = FloatVectorMult(unaff_d12,auVar24._0_8_,2,0x20);
                __this_13._8_8_ = FloatVectorAdd(unaff_d13,uVar36,2);
                __this_13._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar35,2);
                if ((float)__this_13._0_8_ < (float)__this_13._8_8_) {
                  pUVar6 = *(UIControl **)(iVar14 + 0x13e);
                  UnityEngine.Rect::get_y(__this_13,pvVar16);
                  uVar7 = 0;
                  if (*(int *)(iVar14 + 0x126) == 0) goto LAB_000957c6;
                  __this_14.m_XMin = *(float *)(*(int *)(iVar14 + 0x126) + 0x70);
                  __this_14.m_YMin = (float)extraout_var_13._0_4_;
                  __this_14.m_Width = (float)extraout_var_13._4_4_;
                  __this_14.m_Height = (float)extraout_var_13._8_4_;
                  uVar36 = FixedToFP(CONCAT44(pUVar6,pUVar6),0,0,0,0x20);
                  uVar35 = FloatVectorMult(unaff_d12,__this_14._0_8_,2,0x20);
                  unaff_d9 = FloatVectorAdd(unaff_d13,uVar36,2);
                  unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar35,2);
                  UnityEngine.Rect::get_y(__this_14,pvVar16);
                  __this_13.m_XMin = *(float *)(iVar14 + 0x13e);
                  __this_13.m_YMin = (float)extraout_var_14._0_4_;
                  __this_13.m_Width = (float)extraout_var_14._4_4_;
                  __this_13.m_Height = (float)extraout_var_14._8_4_;
                  uVar35 = FloatVectorSub(unaff_d9,unaff_d8,2,0x20);
                  uVar36 = FixedToFP(__this_13._0_8_,0,0,0,0x20);
                  uVar36 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar36,2,0x20);
                  unaff_d13 = FloatVectorAdd(uVar35,uVar36,2);
                }
              }
              else {
                UnityEngine.Rect::get_y(__this_11,pvVar16);
                if (*(int *)(iVar14 + 0x126) == 0) goto LAB_000957c6;
                __this_12.m_XMin = *(float *)(*(int *)(iVar14 + 0x126) + 0x70);
                __this_12.m_YMin = (float)extraout_var_10._0_4_;
                __this_12.m_Width = (float)extraout_var_10._4_4_;
                __this_12.m_Height = (float)extraout_var_10._8_4_;
                unaff_d8 = FloatVectorMult(unaff_d12,__this_12._0_8_,2,0x20);
                __this_13.m_XMin = UnityEngine.Rect::get_y(__this_12,pvVar16);
                __this_13.m_YMin = (float)extraout_var_11._0_4_;
                __this_13.m_Width = (float)extraout_var_11._4_4_;
                __this_13.m_Height = (float)extraout_var_11._8_4_;
                uVar35 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d8,2);
                uVar36 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),unaff_d13,2,0x20);
                unaff_d13 = FloatVectorSub(uVar35,uVar36,2,0x20);
              }
              uVar7 = 0;
              if (unaff_r11 == (UISliderNum_UINumIcon *)0x0) goto LAB_000957c6;
              uVar7 = *(undefined4 *)(iVar14 + 0x13e);
              UIControl::set_Visible((UIControl *)unaff_r11,true,(void *)0x0);
              uVar36 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar7),0,0,0,0x20);
              uVar36 = FloatVectorMult(uVar36,0x3f0000003f000000,2,0x20);
              uVar36 = FloatVectorAdd(unaff_d13,uVar36,2);
              uVar36 = FloatVectorSub(unaff_d10,uVar36,2,0x20);
              unaff_d8 = FloatVectorAbsolute(uVar36,4);
              UnityEngine.Rect::get_height(__this_13,pvVar16);
              __this_15._8_8_ = extraout_var_15._4_8_;
              __this_15.m_YMin = extraout_r0_09;
              __this_15.m_XMin = extraout_r0_09;
              if ((float)unaff_d8 <= extraout_r0_09) {
                pUVar6 = (UIControl *)&pvStack_298;
                UVar25 = UIControl::get_Rect(pUVar6,unaff_r11);
                UStack_288.m_YMin = (float)pvStack_294;
                UStack_288.m_XMin = (float)pvStack_298;
                UStack_288.m_Height = fStack_28c;
                UStack_288.m_Width = (float)pvStack_290;
                UnityEngine.Rect::get_x(UVar25,&UStack_288);
                auVar26._0_4_ = *(undefined4 *)(iVar14 + 0x13a);
                auVar26._4_12_ = extraout_var_16;
                auVar27._12_4_ = extraout_var_16._8_4_;
                auVar27._0_8_ = auVar26._0_8_;
                auVar27._8_4_ = *(undefined4 *)(iVar14 + 0x13e);
                __this_15._8_8_ = auVar27._8_8_;
                FixedToFP(auVar27._0_8_,0,0,0,0x20);
                uStack_2bc = 0;
                uStack_2a8 = 0;
                uStack_2a0 = 0;
                __this_15._0_8_ = FixedToFP(__this_15._8_8_,0,0,0,0x20);
                uStack_2c0 = (undefined4)__this_15._0_8_;
                UnityEngine.Rect::_ctor
                          (__this_15,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                           width,height,&uStack_2a8);
                uStack_2c0 = uStack_2a0._4_4_;
                UISliderNum.UINumIcon::set_Rect(unaff_r11,__this_15,(void *)uStack_2a8);
              }
              else {
                UIControl::set_Visible((UIControl *)unaff_r11,false,(void *)0x0);
              }
              uStack_2c0 = *(undefined4 *)(iVar14 + 0x136);
              UISliderNum.UINumIcon::SetClip(unaff_r11,__this_15,*(void **)(iVar14 + 0x12a));
              fVar19 = (float)((int)fVar19 + 1);
            } while ((int)fVar19 < iStack_2ac);
          }
          return;
        }
      }
    }
  }
LAB_000957c6:
  uVar36 = func_0x00e899f0();
  uStack_388 = (undefined4)((ulonglong)uVar36 >> 0x20);
  uStack_2c4 = 0x957cb;
  puStack_32c = (undefined1 *)&uStack_390;
  uVar34 = 0x141c760;
  uVar17 = (uint)bRam0141c760;
  puStack_33c = PTR____gxx_personality_sj0_0127c070;
  puStack_338 = &UNK_012583a0;
  puStack_330 = &UNK_00095935;
  pppppppuStack_334 = &ppppppiStack_2c8;
  uStack_320 = unaff_d8;
  uStack_318 = unaff_d9;
  uStack_310 = unaff_d10;
  uStack_308 = unaff_d11;
  uStack_300 = unaff_d12;
  uStack_2f8 = unaff_d13;
  uStack_2f0 = unaff_d14;
  uStack_2e0 = uVar7;
  fStack_2dc = fVar19;
  pUStack_2d8 = unaff_r11;
  iStack_2d4 = iVar14 + 0xe6;
  pUStack_2d0 = pUVar6;
  pvStack_2cc = pvVar16;
  ppppppiStack_2c8 = (int ******)&ppppppiStack_218;
  func_0x00e0bfbc(auStack_354);
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    uStack_350 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar10;
    uStack_350 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_350 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar10;
    uStack_350 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar10;
    uStack_350 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar10;
    bRam0141c760 = 1;
  }
  uStack_368 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_364 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_360 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_36c = 0;
  pvVar16 = *(void **)((int)uVar36 + 0x3c);
  if (pvVar16 == (void *)0x0) {
    uStack_350 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_350 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_36c,pvVar16);
    puStack_380 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_384 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_350 = 3;
      bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_36c,(void *)*puStack_380);
      if (!bVar5) break;
      uStack_350 = 4;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_36c,(void *)*puStack_384);
      if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_350 = 1;
        pUVar8 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_350 = 2;
      UIControl::set_Enable((UIControl *)pUVar8,SUB41(uStack_388,0),(void *)0x0);
    }
    uVar7 = 0;
    uVar34 = 1;
    uVar17 = 0xffffffff;
    uStack_37c = uStack_36c;
    uStack_378 = uStack_368;
    uStack_374 = uStack_364;
    uStack_370 = uStack_360;
    uStack_350 = 0xffffffff;
    iVar14 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar14 != 0) {
      uStack_350 = 0xffffffff;
      func_0x00e97d9c(&uStack_35c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_350 = 0xffffffff;
      (*(code *)*puStack_358)(uStack_35c);
      func_0x00e0bfa4(auStack_354);
      return;
    }
  }
  uStack_350 = uVar17;
  func_0x00e899f0();
  uStack_350 = 0xffffffff;
  func_0x00085808(uVar7);
  uStack_350 = 0xffffffff;
  uStack_3c8 = func_0x00e0bfa0();
  puVar4 = puStack_380;
  puVar3 = puStack_384;
  uVar10 = uStack_388;
  iStack_3a4 = extraout_r3_00 << 4;
  iVar14 = extraout_r2_01 << 4;
  uStack_394 = 0x95a07;
  uStack_3b0 = uVar7;
  fStack_3ac = fVar19;
  pUStack_3a8 = unaff_r11;
  uStack_3a0 = uVar34;
  iStack_39c = iVar14;
  pppppppuStack_398 = &ppppppiStack_2c8;
  if (*(int *)((int)uStack_3c8 + 0x40) != 0) {
    iStack_3c0 = extraout_r2_01;
    iStack_3bc = extraout_r3_00;
    func_0x00e97d5c(&uStack_3b8,8);
    iVar14 = (*(code *)*puStack_3b4)(uStack_3b8,uStack_3c8._4_4_,iStack_3c0,iStack_3bc);
    if (iVar14 == 0) {
      touch.position.x = (float)iStack_3c0;
      touch.fingerId = uStack_3c8._4_4_;
      touch.position.y = (float)iStack_3bc;
      touch.deltaPosition.y = (float)uStack_38c;
      touch.deltaPosition.x = (float)uStack_390;
      touch.deltaTime = (float)uVar10;
      touch.tapCount = (int)puVar3;
      touch.phase = (int)puVar4;
      UIPanelX::HandleInput((UIPanelX *)uStack_3c8,touch,puStack_3b4);
    }
    return;
  }
  __this_02 = (UISliderNum *)func_0x00e899f0();
  uStackY_3e4 = 0x95a7d;
  fVar18 = extraout_s0;
  min_00 = extraout_s1;
  max_00 = extraout_s2;
  uStackY_40c = unaff_d8;
  uStackY_404 = unaff_d10;
  uStackY_3fc = uVar7;
  fStackY_3f8 = fVar19;
  puStackY_3f4 = &uStack_3c8;
  uStackY_3f0 = uVar34;
  iStackY_3ec = iVar14;
  pppppppuStackY_3e8 = &pppppppuStack_398;
  if (cRam0141c764 == '\0') {
    uVar7 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar7;
    cRam0141c764 = '\x01';
    fVar18 = extraout_s0_00;
    min_00 = extraout_s1_00;
    max_00 = extraout_s2_00;
  }
  pUVar15 = __this_02->m_scroller;
  if (__this_05 == pUVar15) {
    if (extraout_r2_02 == 1) {
      if (pUVar15 != (UIScroller *)0x0) {
        UnityEngine.Mathf::Clamp((void *)0x0,fVar18,min_00,max_00,(void *)pUVar15->m_ScrollerPos);
        auVar31._0_4_ = __this_02->m_maxPos;
        auVar31._4_12_ = extraout_var_18;
        auVar32._12_4_ = extraout_var_18._8_4_;
        auVar32._0_8_ = auVar31._0_8_;
        auVar32._8_4_ = __this_02->m_minPos;
        uVar36 = FixedToFP(auVar32._0_8_,0,0,0,0x20);
        uVar35 = FixedToFP(auVar32._8_8_,0,0,0,0x20);
        UnityEngine.Mathf::Clamp
                  ((void *)0x0,(float)uVar36,(float)((ulonglong)uVar36 >> 0x20),(float)uVar35,
                   method_00);
        pUVar15->m_ScrollerPos = extraout_r0_11;
        return;
      }
    }
    else if (extraout_r2_02 == 4) {
      if (pUVar15 != (UIScroller *)0x0) {
        auVar28._0_4_ =
             UnityEngine.Mathf::Clamp
                       ((void *)0x0,fVar18,min_00,max_00,(void *)pUVar15->m_ScrollerPos);
        auVar28._4_12_ = extraout_var_17;
        pUVar15 = __this_02->m_scroller;
        uVar36 = auVar28._0_8_;
        pvVar16 = extraout_r2_03;
        if (pUVar15 != (UIScroller *)0x0) {
          auVar29._8_8_ = extraout_var_17._4_8_;
          auVar29._4_4_ = extraout_r0_10;
          auVar29._0_4_ = extraout_r0_10;
          auVar30._4_12_ = auVar29._4_12_;
          auVar30._0_4_ = extraout_r0_10 / pUVar15->m_Spacing;
          uVar36 = auVar30._0_8_;
          pvVar16 = __this_02->m_numIcons;
        }
        if (pUVar15 != (UIScroller *)0x0 && pvVar16 != (void *)0x0) {
          uVar36 = FPToFixed(uVar36,0,0,3,0x20);
          bVar5 = pUVar15->m_Loop;
          iVar14 = (int)uVar36 + 1;
          func_0x00e97d5c(&uStackY_414,0x14);
          iVar9 = (*(code *)*puStackY_410)(uStackY_414);
          if (bVar5 == false) {
            pvVar16 = method_01;
            if (iVar9 + -1 <= iVar14) {
              if (__this_02->m_numIcons == (void *)0x0) goto LAB_00095cae;
              func_0x00e97d5c(&uStackY_414,0x14);
              iVar14 = (*(code *)*puStackY_410)(uStackY_414);
              iVar14 = iVar14 + -1;
              pvVar16 = extraout_r2_05;
            }
            SetAllEnable(__this_02,false,pvVar16);
            pvVar16 = extraout_r2_06;
          }
          else {
            SetAllEnable(__this_02,false,method_01);
            iVar14 = func_0x00e0c25c(iVar14,iVar9);
            pvVar16 = extraout_r2_04;
          }
          SetSelection(__this_02,iVar14,pvVar16);
          pvVar16 = __this_02->m_Parent;
          if (pvVar16 != (void *)0x0) {
            uVar7 = *(undefined4 *)PTR_DAT_0127d394;
            goto LAB_00095c78;
          }
        }
      }
    }
    else {
      if (extraout_r2_02 != 3) {
        return;
      }
      if (__this_02->m_numIcons != (void *)0x0) {
        func_0x00e97d5c(&uStackY_414,0x14);
        uVar7 = (*(code *)*puStackY_410)(uStackY_414);
        uVar36 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
        uVar7 = func_0x00e0bf50(extraout_r3_01,(int)uVar36);
        if (__this_02->m_Parent != (void *)0x0) {
          func_0x00e97d9c(&uStackY_414,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStackY_410)(uStackY_414,__this_02,1,uVar7);
          SetAllEnable(__this_02,false,method_02);
          uVar36 = FPToFixed(CONCAT44(uVar7,uVar7),0,0,3,0x20);
          SetEnable(__this_02,(int)uVar36,true,method_03);
          return;
        }
      }
    }
  }
  else if (__this_05 != (UIScroller *)0x0) {
    pvVar16 = __this_02->m_Parent;
    iVar14 = UIControl::get_Id((UIControl *)__this_05,(void *)0x0);
    if (pvVar16 != (void *)0x0) {
      uVar7 = *(undefined4 *)PTR_DAT_0127d394;
LAB_00095c78:
      func_0x00e97d9c(&uStackY_414,1,uVar7,pvVar16);
      uVar36 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
      (*(code *)*puStackY_410)(uStackY_414,__this_02,0,(int)uVar36);
      return;
    }
  }
LAB_00095cae:
  uVar36 = func_0x00e899f0();
  puVar12 = (undefined *)((ulonglong)uVar36 >> 0x20);
  __this_03 = (UIPanelX *)uVar36;
  puVar13 = puVar12;
  if (cRam0141c768 == '\0') {
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x148);
    puVar13 = PTR_DAT_0127d224;
    *(undefined4 *)PTR_DAT_0127d224 = uVar7;
    cRam0141c768 = '\x01';
  }
  __this_03[1].m_ClipRect.m_YMin = -NAN;
  UIPanelX::_ctor(__this_03,puVar13);
  __this_03[1].klass = puVar12;
  puVar13 = PTR_DAT_0127d3a0;
  pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar11,(void *)0x0);
  __this_03[1].monitor = pUVar11;
  pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar13);
  UIImage::_ctor(pUVar11,(void *)0x0);
  __this_03[1].m_Id = (int)pUVar11;
  pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar13);
  UIImage::_ctor(pUVar11,(void *)0x0);
  __this_03[1].m_Rect.m_XMin = (float)pUVar11;
  uVar36 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor((UINumericButton *)uVar36,(void *)((ulonglong)uVar36 >> 0x20));
  __this_03[1].m_Parent = (UINumericButton *)uVar36;
  pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar13);
  UIImage::_ctor(pUVar11,(void *)0x0);
  __this_03[1].m_Rect.m_YMin = (float)pUVar11;
  __this_04 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(__this_04,(void *)0x0);
  __this_03[1].m_Rect.m_Width = (float)__this_04;
  return;
}



// void UISliderNum__SetSelection (UISliderNum_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x90f2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::SetSelection(UISliderNum *__this,int index,void *method)

{
  UITouchInner touch;
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  UIControl *pUVar5;
  int iVar6;
  float extraout_r0;
  undefined4 uVar7;
  UnityEngine_GUILayoutEntry *pUVar8;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  int iVar9;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  float extraout_r0_09;
  undefined4 uVar10;
  UISliderNum *__this_00;
  float extraout_r0_10;
  void *method_00;
  float extraout_r0_11;
  UIPanelX *__this_01;
  UIImage *pUVar11;
  FrUIText *__this_02;
  undefined *extraout_r1;
  UIScroller *__this_03;
  undefined *puVar12;
  undefined *puVar13;
  UIScroller *pUVar14;
  UIScroller *extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  void *extraout_r2_03;
  void *method_01;
  void *extraout_r2_04;
  void *method_02;
  void *extraout_r2_05;
  void *extraout_r2_06;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  void *method_03;
  undefined4 unaff_r6;
  void *pvVar15;
  uint uVar16;
  undefined4 unaff_r8;
  int unaff_r10;
  UISliderNum_UINumIcon *unaff_r11;
  float value;
  float fVar17;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s2;
  undefined1 in_q0 [16];
  undefined1 auVar31 [12];
  undefined1 extraout_var [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_06;
  float value_00;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_11 [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_12;
  UnityEngine_Rect UVar23;
  undefined1 extraout_var_15 [12];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float extraout_s1_00;
  float min;
  float extraout_s2_00;
  float max;
  undefined1 extraout_var_16 [12];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 extraout_var_17 [12];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float left;
  float top;
  float width;
  float height;
  undefined4 uVar32;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined4 uStackY_3e4;
  undefined4 *puStackY_3e0;
  undefined8 uStackY_3dc;
  undefined8 uStackY_3d4;
  undefined4 uStackY_3cc;
  int iStackY_3c8;
  undefined8 *puStackY_3c4;
  undefined4 uStackY_3c0;
  int iStackY_3bc;
  undefined4 *******pppppppuStackY_3b8;
  undefined4 uStackY_3b4;
  undefined8 uStack_398;
  int iStack_390;
  int iStack_38c;
  undefined4 uStack_388;
  undefined4 *puStack_384;
  undefined4 uStack_380;
  int iStack_37c;
  UISliderNum_UINumIcon *pUStack_378;
  int iStack_374;
  undefined4 uStack_370;
  int iStack_36c;
  int ******ppppppiStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 *puStack_354;
  undefined4 *puStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 *puStack_328;
  undefined1 auStack_324 [4];
  uint uStack_320;
  undefined *puStack_30c;
  undefined *puStack_308;
  int ******ppppppiStack_304;
  undefined *puStack_300;
  undefined1 *puStack_2fc;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined4 uStack_2b0;
  int iStack_2ac;
  UISliderNum_UINumIcon *pUStack_2a8;
  int iStack_2a4;
  UIControl *pUStack_2a0;
  void *pvStack_29c;
  int ******ppppppiStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  int iStack_27c;
  undefined8 uStack_278;
  undefined8 uStack_270;
  void *pvStack_268;
  void *pvStack_264;
  void *pvStack_260;
  float fStack_25c;
  UnityEngine_Rect UStack_258;
  undefined4 uStack_248;
  undefined4 *puStack_244;
  int *****pppppiStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  UIPanelX *pUStack_1a8;
  undefined1 auStack_1a4 [4];
  undefined4 uStack_1a0;
  undefined *puStack_18c;
  undefined *puStack_188;
  int *****pppppiStack_184;
  undefined *puStack_180;
  undefined1 *puStack_17c;
  int ****ppppiStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [12];
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  UnityEngine_GUILayoutEntry *pUStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  UIPanelX *pUStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int ****ppppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  uVar34 = CONCAT44(index,__this);
  auVar31 = in_q0._4_12_;
  pUVar14 = __this->m_scroller;
  if (pUVar14 == (UIScroller *)0x0) {
    uVar34 = func_0x00e899f0();
    pUVar14 = extraout_r2;
    auVar31 = extraout_var;
  }
  uVar7 = (undefined4)((ulonglong)uVar34 >> 0x20);
  auVar18._0_4_ = pUVar14->m_Spacing;
  auVar18._4_12_ = auVar31;
  uVar33 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
  uVar33 = FloatVectorMult(uVar33,auVar18._0_8_,2,0x20);
  pUVar14->m_ScrollerPos = (float)uVar33;
  if (*(int *)((int)uVar34 + 0x3c) != 0) {
    func_0x00e97d5c(&iStack_18,0x1f);
    pUVar5 = (UIControl *)(*(code *)*puStack_14)(iStack_18,uVar7);
    if (pUVar5 != (UIControl *)0x0) {
      UIControl::set_Enable(pUVar5,true,(void *)0x0);
      return;
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_1c = 0x94f8f;
  uStack_24 = 1;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar6 + 0x40) != 0) {
    uStack_28 = 0;
    auVar19._0_4_ =
         UnityEngine.Mathf::Clamp
                   ((void *)0x0,value,extraout_var_00._0_4_,extraout_var_00._4_4_,
                    *(void **)(*(int *)(iVar6 + 0x40) + 0x58));
    auVar19._4_12_ = extraout_var_01;
    iVar6 = *(int *)(iVar6 + 0x40);
    uVar34 = auVar19._0_8_;
    if (iVar6 != 0) {
      auVar20._8_8_ = extraout_var_01._4_8_;
      auVar20._4_4_ = extraout_r0;
      auVar20._0_4_ = extraout_r0;
      auVar21._4_12_ = auVar20._4_12_;
      auVar21._0_4_ = extraout_r0 / *(float *)(iVar6 + 0x70);
      uVar34 = auVar21._0_8_;
    }
    FPToFixed(uVar34,0,0,3,0x20);
    if (iVar6 != 0) {
      return;
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_2c = 0x94fd1;
  pppiStack_38 = &ppiStack_30;
  if (*(int *)(iVar6 + 0x40) != 0) {
    return;
  }
  ppiStack_30 = &piStack_20;
  pUStack_c8 = (UIPanelX *)func_0x00e899f0(0);
  cVar1 = cRam0141c758;
  uStack_34 = 0x94fe5;
  puStack_9c = auStack_110;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01258374;
  puStack_a0 = &UNK_00095185;
  ppppiStack_a4 = &pppiStack_38;
  func_0x00e0bfbc(auStack_c4);
  if (cVar1 == '\0') {
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar7;
    cRam0141c758 = '\x01';
  }
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e8 = 0;
  uStack_c0 = 0xffffffff;
  bVar4 = UIControl::get_Visible((UIControl *)pUStack_c8,(void *)0x0);
  if (!bVar4) {
LAB_0009521a:
    func_0x00e0bfa4(auStack_c4);
    return;
  }
  if (pUStack_c8[1].klass == (void *)0x0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_e8,pUStack_c8[1].klass);
    puStack_100 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_104 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_c0 = 5;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e8,(void *)*puStack_100);
      if (!bVar4) break;
      uStack_c0 = 6;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_e8,(void *)*puStack_104);
      if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_c0 = 1;
        func_0x00e899f0();
        pUVar8 = extraout_r2_00;
      }
      uStack_c0 = 2;
      pUStack_fc = pUVar8;
      bVar4 = UIControl::get_Visible((UIControl *)pUVar8,(void *)0x0);
      if (bVar4) {
        uStack_c0 = 3;
        func_0x00e97d5c(&uStack_d8,5,pUStack_fc);
        uStack_c0 = 4;
        (*(code *)*puStack_d4)(uStack_d8);
      }
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_f8 = uStack_e8;
    uStack_f4 = uStack_e4;
    uStack_f0 = uStack_e0;
    uStack_ec = uStack_dc;
    uStack_c0 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar6 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_cc)(uStack_d0);
      uStack_c0 = 0xffffffff;
      UIPanelX::Draw(pUStack_c8,(void *)0xffffffff);
      goto LAB_0009521a;
    }
  }
  uStack_c0 = unaff_r6;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_c0 = 0xffffffff;
  pUStack_1a8 = (UIPanelX *)func_0x00e0bfa0();
  cVar1 = cRam0141c75c;
  uStack_114 = 0x95265;
  puStack_17c = (undefined1 *)&puStack_1e0;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  puStack_188 = &UNK_0125838c;
  puStack_180 = &UNK_000953e3;
  pppppiStack_184 = &ppppiStack_118;
  ppppiStack_118 = &pppiStack_38;
  func_0x00e0bfbc(auStack_1a4,&UNK_000953e3,&UNK_0125838c,extraout_r3 + 0x56);
  puVar13 = extraout_r1;
  if (cVar1 == '\0') {
    uStack_1a0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar7;
    uStack_1a0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_1a0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar7;
    uStack_1a0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar7;
    uStack_1a0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028c);
    puVar13 = PTR_DAT_0127d15c;
    *(undefined4 *)PTR_DAT_0127d15c = uVar7;
    cRam0141c75c = '\x01';
  }
  uStack_1c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1c8 = 0;
  uStack_1a0 = 0xffffffff;
  UIPanelX::Destory(pUStack_1a8,puVar13);
  if (pUStack_1a8[1].klass == (void *)0x0) {
LAB_00095486:
    func_0x00e0bfa4(auStack_1a4);
    return;
  }
  uStack_1a0 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1c8,pUStack_1a8[1].klass);
  puStack_1dc = (undefined4 *)PTR_DAT_0127d15c;
  puStack_1e0 = (undefined4 *)PTR_DAT_0127d1a8;
  while( true ) {
    uStack_1a0 = 3;
    bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_1c8,(void *)*puStack_1dc);
    if (!bVar4) break;
    uStack_1a0 = 4;
    pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_1c8,(void *)*puStack_1e0);
    if (pUVar8 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_1a0 = 1;
      func_0x00e97d5c(&uStack_1b8,7);
      uStack_1a0 = 2;
      (*(code *)*puStack_1b4)(uStack_1b8);
    }
  }
  uVar7 = 0;
  pUVar5 = (UIControl *)0x1;
  pvVar15 = (void *)0xffffffff;
  uStack_1d8 = uStack_1c8;
  uStack_1d4 = uStack_1c4;
  uStack_1d0 = uStack_1c0;
  uStack_1cc = uStack_1bc;
  uStack_1a0 = 0xffffffff;
  iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
  if (iVar6 == 0) {
    uStack_1a0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1a0 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_1a0 = 0xffffffff;
    func_0x00e97d9c(&uStack_1b0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_1a0 = 0xffffffff;
    (*(code *)*puStack_1ac)(uStack_1b0);
    if (pUStack_1a8[1].klass != (void *)0x0) {
      uStack_1a0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1b0,0x17);
      uStack_1a0 = 0xffffffff;
      (*(code *)*puStack_1ac)(uStack_1b0);
      goto LAB_00095486;
    }
  }
  uStack_1a0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1a0 = 0xffffffff;
  iVar6 = func_0x00e0bfa0();
  uStack_1e4 = 0x954d1;
  UStack_258.m_XMin = 0.0;
  UStack_258.m_YMin = 0.0;
  UStack_258.m_Width = 0.0;
  UStack_258.m_Height = 0.0;
  pppppiStack_1e8 = &ppppiStack_118;
  if (*(int *)(iVar6 + 0x126) != 0) {
    func_0x00e97d5c(&uStack_248,6);
    fVar17 = (float)(*(code *)*puStack_244)(uStack_248);
    if (*(int *)(iVar6 + 0x126) != 0) {
      uStack_290 = 0;
      UVar23.m_XMin =
           UnityEngine.Mathf::Clamp
                     ((void *)0x0,fVar17,extraout_var_02._0_4_,extraout_var_02._4_4_,
                      *(void **)(*(int *)(iVar6 + 0x126) + 0x58));
      UVar23.m_YMin = (float)extraout_var_03._0_4_;
      UVar23.m_Width = (float)extraout_var_03._4_4_;
      UVar23.m_Height = (float)extraout_var_03._8_4_;
      if (*(int *)(iVar6 + 0x126) != 0) {
        pvVar15 = (void *)(iVar6 + 0x12a);
        __this_04.m_XMin = UnityEngine.Rect::get_x(UVar23,pvVar15);
        __this_04.m_YMin = (float)extraout_var_04._0_4_;
        __this_04.m_Width = (float)extraout_var_04._4_4_;
        __this_04.m_Height = (float)extraout_var_04._8_4_;
        __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,pvVar15);
        __this_05.m_YMin = (float)extraout_var_05._0_4_;
        __this_05.m_Width = (float)extraout_var_05._4_4_;
        __this_05.m_Height = (float)extraout_var_05._8_4_;
        __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,pvVar15);
        __this_06.m_YMin = (float)extraout_var_06._0_4_;
        __this_06.m_Width = (float)extraout_var_06._4_4_;
        __this_06.m_Height = (float)extraout_var_06._8_4_;
        unaff_d10 = CONCAT44(extraout_r0_00,extraout_r0_00);
        UnityEngine.Rect::get_height(__this_06,pvVar15);
        unaff_d12 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,
                                    0x20);
        if (*(int *)(iVar6 + 0x122) != 0) {
          func_0x00e97d5c(&uStack_248,0x14);
          iStack_27c = (*(code *)*puStack_244)(uStack_248);
          if (0 < iStack_27c) {
            unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
            unaff_d14 = 0xbf000000bf000000;
            unaff_d11 = 0x3f0000003f000000;
            unaff_r10 = 0;
            unaff_d12 = FixedToFP(CONCAT44(iStack_27c,iStack_27c),0,0,0,0x20);
            do {
              uVar7 = 0;
              if (*(int *)(iVar6 + 0x122) == 0) goto LAB_000957c6;
              func_0x00e97d5c(&uStack_248,0x1f);
              unaff_r11 = (UISliderNum_UINumIcon *)(*(code *)*puStack_244)(uStack_248,unaff_r10);
              iVar9 = *(int *)(iVar6 + 0x126);
              if (iVar9 == 0) goto LAB_000957c6;
              uVar32 = *(undefined4 *)(iVar9 + 0x70);
              uStack_290 = 0;
              UnityEngine.Mathf::Clamp
                        ((void *)0x0,value_00,extraout_var_07._0_4_,extraout_var_07._4_4_,
                         *(void **)(iVar9 + 0x58));
              __this_07.m_XMin = *(float *)(iVar6 + 0x13e);
              __this_07.m_YMin = (float)extraout_var_08._0_4_;
              __this_07.m_Width = (float)extraout_var_08._4_4_;
              __this_07.m_Height = (float)extraout_var_08._8_4_;
              uVar34 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
              uVar34 = FloatVectorMult(uVar34,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar32),2,
                                       0x20);
              unaff_d8 = FixedToFP(__this_07._0_8_,0,0,0,0x20);
              uVar34 = FloatVectorSub(unaff_d10,uVar34,2,0x20);
              uVar34 = FloatVectorAdd(uVar34,CONCAT44(extraout_r0_02,extraout_r0_02),2);
              uVar33 = FloatVectorMult(unaff_d8,0xbf000000bf000000,2,0x20);
              unaff_d13 = FloatVectorAdd(uVar34,uVar33,2);
              UnityEngine.Rect::get_y(__this_07,pvVar15);
              __this_08._8_8_ = FloatVectorAdd(unaff_d8,unaff_d13,2);
              __this_08.m_YMin = extraout_r0_03;
              __this_08.m_XMin = extraout_r0_03;
              if (extraout_r0_03 <= (float)__this_08._8_8_) {
                uVar7 = *(undefined4 *)(iVar6 + 0x13e);
                UnityEngine.Rect::get_y(__this_08,pvVar15);
                if (*(int *)(iVar6 + 0x126) == 0) goto LAB_000957c6;
                auVar22._0_4_ = *(undefined4 *)(*(int *)(iVar6 + 0x126) + 0x70);
                auVar22._4_12_ = extraout_var_11;
                uVar34 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
                uVar33 = FloatVectorMult(unaff_d12,auVar22._0_8_,2,0x20);
                __this_10._8_8_ = FloatVectorAdd(unaff_d13,uVar34,2);
                __this_10._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar33,2);
                if ((float)__this_10._0_8_ < (float)__this_10._8_8_) {
                  pUVar5 = *(UIControl **)(iVar6 + 0x13e);
                  UnityEngine.Rect::get_y(__this_10,pvVar15);
                  uVar7 = 0;
                  if (*(int *)(iVar6 + 0x126) == 0) goto LAB_000957c6;
                  __this_11.m_XMin = *(float *)(*(int *)(iVar6 + 0x126) + 0x70);
                  __this_11.m_YMin = (float)extraout_var_12._0_4_;
                  __this_11.m_Width = (float)extraout_var_12._4_4_;
                  __this_11.m_Height = (float)extraout_var_12._8_4_;
                  uVar34 = FixedToFP(CONCAT44(pUVar5,pUVar5),0,0,0,0x20);
                  uVar33 = FloatVectorMult(unaff_d12,__this_11._0_8_,2,0x20);
                  unaff_d9 = FloatVectorAdd(unaff_d13,uVar34,2);
                  unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar33,2);
                  UnityEngine.Rect::get_y(__this_11,pvVar15);
                  __this_10.m_XMin = *(float *)(iVar6 + 0x13e);
                  __this_10.m_YMin = (float)extraout_var_13._0_4_;
                  __this_10.m_Width = (float)extraout_var_13._4_4_;
                  __this_10.m_Height = (float)extraout_var_13._8_4_;
                  uVar33 = FloatVectorSub(unaff_d9,unaff_d8,2,0x20);
                  uVar34 = FixedToFP(__this_10._0_8_,0,0,0,0x20);
                  uVar34 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar34,2,0x20);
                  unaff_d13 = FloatVectorAdd(uVar33,uVar34,2);
                }
              }
              else {
                UnityEngine.Rect::get_y(__this_08,pvVar15);
                if (*(int *)(iVar6 + 0x126) == 0) goto LAB_000957c6;
                __this_09.m_XMin = *(float *)(*(int *)(iVar6 + 0x126) + 0x70);
                __this_09.m_YMin = (float)extraout_var_09._0_4_;
                __this_09.m_Width = (float)extraout_var_09._4_4_;
                __this_09.m_Height = (float)extraout_var_09._8_4_;
                unaff_d8 = FloatVectorMult(unaff_d12,__this_09._0_8_,2,0x20);
                __this_10.m_XMin = UnityEngine.Rect::get_y(__this_09,pvVar15);
                __this_10.m_YMin = (float)extraout_var_10._0_4_;
                __this_10.m_Width = (float)extraout_var_10._4_4_;
                __this_10.m_Height = (float)extraout_var_10._8_4_;
                uVar33 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d8,2);
                uVar34 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),unaff_d13,2,0x20);
                unaff_d13 = FloatVectorSub(uVar33,uVar34,2,0x20);
              }
              uVar7 = 0;
              if (unaff_r11 == (UISliderNum_UINumIcon *)0x0) goto LAB_000957c6;
              uVar7 = *(undefined4 *)(iVar6 + 0x13e);
              UIControl::set_Visible((UIControl *)unaff_r11,true,(void *)0x0);
              uVar34 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar7),0,0,0,0x20);
              uVar34 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
              uVar34 = FloatVectorAdd(unaff_d13,uVar34,2);
              uVar34 = FloatVectorSub(unaff_d10,uVar34,2,0x20);
              unaff_d8 = FloatVectorAbsolute(uVar34,4);
              UnityEngine.Rect::get_height(__this_10,pvVar15);
              __this_12._8_8_ = extraout_var_14._4_8_;
              __this_12.m_YMin = extraout_r0_09;
              __this_12.m_XMin = extraout_r0_09;
              if ((float)unaff_d8 <= extraout_r0_09) {
                pUVar5 = (UIControl *)&pvStack_268;
                UVar23 = UIControl::get_Rect(pUVar5,unaff_r11);
                UStack_258.m_YMin = (float)pvStack_264;
                UStack_258.m_XMin = (float)pvStack_268;
                UStack_258.m_Height = fStack_25c;
                UStack_258.m_Width = (float)pvStack_260;
                UnityEngine.Rect::get_x(UVar23,&UStack_258);
                auVar24._0_4_ = *(undefined4 *)(iVar6 + 0x13a);
                auVar24._4_12_ = extraout_var_15;
                auVar25._12_4_ = extraout_var_15._8_4_;
                auVar25._0_8_ = auVar24._0_8_;
                auVar25._8_4_ = *(undefined4 *)(iVar6 + 0x13e);
                __this_12._8_8_ = auVar25._8_8_;
                FixedToFP(auVar25._0_8_,0,0,0,0x20);
                uStack_28c = 0;
                uStack_278 = 0;
                uStack_270 = 0;
                __this_12._0_8_ = FixedToFP(__this_12._8_8_,0,0,0,0x20);
                uStack_290 = (undefined4)__this_12._0_8_;
                UnityEngine.Rect::_ctor(__this_12,left,top,width,height,&uStack_278);
                uStack_290 = uStack_270._4_4_;
                UISliderNum.UINumIcon::set_Rect(unaff_r11,__this_12,(void *)uStack_278);
              }
              else {
                UIControl::set_Visible((UIControl *)unaff_r11,false,(void *)0x0);
              }
              uStack_290 = *(undefined4 *)(iVar6 + 0x136);
              UISliderNum.UINumIcon::SetClip(unaff_r11,__this_12,*(void **)(iVar6 + 0x12a));
              unaff_r10 = unaff_r10 + 1;
            } while (unaff_r10 < iStack_27c);
          }
          return;
        }
      }
    }
  }
LAB_000957c6:
  uVar34 = func_0x00e899f0();
  uStack_358 = (undefined4)((ulonglong)uVar34 >> 0x20);
  uStack_294 = 0x957cb;
  puStack_2fc = (undefined1 *)&uStack_360;
  uVar32 = 0x141c760;
  uVar16 = (uint)bRam0141c760;
  puStack_30c = PTR____gxx_personality_sj0_0127c070;
  puStack_308 = &UNK_012583a0;
  puStack_300 = &UNK_00095935;
  ppppppiStack_304 = (int ******)&ppppppiStack_298;
  uStack_2f0 = unaff_d8;
  uStack_2e8 = unaff_d9;
  uStack_2e0 = unaff_d10;
  uStack_2d8 = unaff_d11;
  uStack_2d0 = unaff_d12;
  uStack_2c8 = unaff_d13;
  uStack_2c0 = unaff_d14;
  uStack_2b0 = uVar7;
  iStack_2ac = unaff_r10;
  pUStack_2a8 = unaff_r11;
  iStack_2a4 = iVar6 + 0xe6;
  pUStack_2a0 = pUVar5;
  pvStack_29c = pvVar15;
  ppppppiStack_298 = &pppppiStack_1e8;
  func_0x00e0bfbc(auStack_324);
  if (uVar16 == 0) {
    uVar16 = 0xffffffff;
    uStack_320 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar10;
    uStack_320 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_320 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar10;
    uStack_320 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar10;
    uStack_320 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar10;
    bRam0141c760 = 1;
  }
  uStack_338 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_334 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_330 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_33c = 0;
  pvVar15 = *(void **)((int)uVar34 + 0x3c);
  if (pvVar15 == (void *)0x0) {
    uStack_320 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_320 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_33c,pvVar15);
    puStack_350 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_354 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_320 = 3;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_33c,(void *)*puStack_350);
      if (!bVar4) break;
      uStack_320 = 4;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_33c,(void *)*puStack_354);
      if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_320 = 1;
        pUVar8 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_320 = 2;
      UIControl::set_Enable((UIControl *)pUVar8,SUB41(uStack_358,0),(void *)0x0);
    }
    uVar7 = 0;
    uVar32 = 1;
    uVar16 = 0xffffffff;
    uStack_34c = uStack_33c;
    uStack_348 = uStack_338;
    uStack_344 = uStack_334;
    uStack_340 = uStack_330;
    uStack_320 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar6 != 0) {
      uStack_320 = 0xffffffff;
      func_0x00e97d9c(&uStack_32c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_320 = 0xffffffff;
      (*(code *)*puStack_328)(uStack_32c);
      func_0x00e0bfa4(auStack_324);
      return;
    }
  }
  uStack_320 = uVar16;
  func_0x00e899f0();
  uStack_320 = 0xffffffff;
  func_0x00085808(uVar7);
  uStack_320 = 0xffffffff;
  uStack_398 = func_0x00e0bfa0();
  puVar3 = puStack_350;
  puVar2 = puStack_354;
  uVar10 = uStack_358;
  iStack_374 = extraout_r3_00 << 4;
  iVar6 = extraout_r2_01 << 4;
  uStack_364 = 0x95a07;
  uStack_380 = uVar7;
  iStack_37c = unaff_r10;
  pUStack_378 = unaff_r11;
  uStack_370 = uVar32;
  iStack_36c = iVar6;
  ppppppiStack_368 = (int ******)&ppppppiStack_298;
  if (*(int *)((int)uStack_398 + 0x40) != 0) {
    iStack_390 = extraout_r2_01;
    iStack_38c = extraout_r3_00;
    func_0x00e97d5c(&uStack_388,8);
    iVar6 = (*(code *)*puStack_384)(uStack_388,uStack_398._4_4_,iStack_390,iStack_38c);
    if (iVar6 == 0) {
      touch.position.x = (float)iStack_390;
      touch.fingerId = uStack_398._4_4_;
      touch.position.y = (float)iStack_38c;
      touch.deltaPosition.y = (float)uStack_35c;
      touch.deltaPosition.x = (float)uStack_360;
      touch.deltaTime = (float)uVar10;
      touch.tapCount = (int)puVar2;
      touch.phase = (int)puVar3;
      UIPanelX::HandleInput((UIPanelX *)uStack_398,touch,puStack_384);
    }
    return;
  }
  __this_00 = (UISliderNum *)func_0x00e899f0();
  uStackY_3b4 = 0x95a7d;
  fVar17 = extraout_s0;
  min = extraout_s1;
  max = extraout_s2;
  uStackY_3dc = unaff_d8;
  uStackY_3d4 = unaff_d10;
  uStackY_3cc = uVar7;
  iStackY_3c8 = unaff_r10;
  puStackY_3c4 = &uStack_398;
  uStackY_3c0 = uVar32;
  iStackY_3bc = iVar6;
  pppppppuStackY_3b8 = &ppppppiStack_368;
  if (cRam0141c764 == '\0') {
    uVar7 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar7;
    cRam0141c764 = '\x01';
    fVar17 = extraout_s0_00;
    min = extraout_s1_00;
    max = extraout_s2_00;
  }
  pUVar14 = __this_00->m_scroller;
  if (__this_03 == pUVar14) {
    if (extraout_r2_02 == 1) {
      if (pUVar14 != (UIScroller *)0x0) {
        UnityEngine.Mathf::Clamp((void *)0x0,fVar17,min,max,(void *)pUVar14->m_ScrollerPos);
        auVar29._0_4_ = __this_00->m_maxPos;
        auVar29._4_12_ = extraout_var_17;
        auVar30._12_4_ = extraout_var_17._8_4_;
        auVar30._0_8_ = auVar29._0_8_;
        auVar30._8_4_ = __this_00->m_minPos;
        uVar34 = FixedToFP(auVar30._0_8_,0,0,0,0x20);
        uVar33 = FixedToFP(auVar30._8_8_,0,0,0,0x20);
        UnityEngine.Mathf::Clamp
                  ((void *)0x0,(float)uVar34,(float)((ulonglong)uVar34 >> 0x20),(float)uVar33,
                   method_00);
        pUVar14->m_ScrollerPos = extraout_r0_11;
        return;
      }
    }
    else if (extraout_r2_02 == 4) {
      if (pUVar14 != (UIScroller *)0x0) {
        auVar26._0_4_ =
             UnityEngine.Mathf::Clamp((void *)0x0,fVar17,min,max,(void *)pUVar14->m_ScrollerPos);
        auVar26._4_12_ = extraout_var_16;
        pUVar14 = __this_00->m_scroller;
        uVar34 = auVar26._0_8_;
        pvVar15 = extraout_r2_03;
        if (pUVar14 != (UIScroller *)0x0) {
          auVar27._8_8_ = extraout_var_16._4_8_;
          auVar27._4_4_ = extraout_r0_10;
          auVar27._0_4_ = extraout_r0_10;
          auVar28._4_12_ = auVar27._4_12_;
          auVar28._0_4_ = extraout_r0_10 / pUVar14->m_Spacing;
          uVar34 = auVar28._0_8_;
          pvVar15 = __this_00->m_numIcons;
        }
        if (pUVar14 != (UIScroller *)0x0 && pvVar15 != (void *)0x0) {
          uVar34 = FPToFixed(uVar34,0,0,3,0x20);
          bVar4 = pUVar14->m_Loop;
          iVar6 = (int)uVar34 + 1;
          func_0x00e97d5c(&uStackY_3e4,0x14);
          iVar9 = (*(code *)*puStackY_3e0)(uStackY_3e4);
          if (bVar4 == false) {
            pvVar15 = method_01;
            if (iVar9 + -1 <= iVar6) {
              if (__this_00->m_numIcons == (void *)0x0) goto LAB_00095cae;
              func_0x00e97d5c(&uStackY_3e4,0x14);
              iVar6 = (*(code *)*puStackY_3e0)(uStackY_3e4);
              iVar6 = iVar6 + -1;
              pvVar15 = extraout_r2_05;
            }
            SetAllEnable(__this_00,false,pvVar15);
            pvVar15 = extraout_r2_06;
          }
          else {
            SetAllEnable(__this_00,false,method_01);
            iVar6 = func_0x00e0c25c(iVar6,iVar9);
            pvVar15 = extraout_r2_04;
          }
          SetSelection(__this_00,iVar6,pvVar15);
          pvVar15 = __this_00->m_Parent;
          if (pvVar15 != (void *)0x0) {
            uVar7 = *(undefined4 *)PTR_DAT_0127d394;
            goto LAB_00095c78;
          }
        }
      }
    }
    else {
      if (extraout_r2_02 != 3) {
        return;
      }
      if (__this_00->m_numIcons != (void *)0x0) {
        func_0x00e97d5c(&uStackY_3e4,0x14);
        uVar7 = (*(code *)*puStackY_3e0)(uStackY_3e4);
        uVar34 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
        uVar7 = func_0x00e0bf50(extraout_r3_01,(int)uVar34);
        if (__this_00->m_Parent != (void *)0x0) {
          func_0x00e97d9c(&uStackY_3e4,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStackY_3e0)(uStackY_3e4,__this_00,1,uVar7);
          SetAllEnable(__this_00,false,method_02);
          uVar34 = FPToFixed(CONCAT44(uVar7,uVar7),0,0,3,0x20);
          SetEnable(__this_00,(int)uVar34,true,method_03);
          return;
        }
      }
    }
  }
  else if (__this_03 != (UIScroller *)0x0) {
    pvVar15 = __this_00->m_Parent;
    iVar6 = UIControl::get_Id((UIControl *)__this_03,(void *)0x0);
    if (pvVar15 != (void *)0x0) {
      uVar7 = *(undefined4 *)PTR_DAT_0127d394;
LAB_00095c78:
      func_0x00e97d9c(&uStackY_3e4,1,uVar7,pvVar15);
      uVar34 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      (*(code *)*puStackY_3e0)(uStackY_3e4,__this_00,0,(int)uVar34);
      return;
    }
  }
LAB_00095cae:
  uVar34 = func_0x00e899f0();
  puVar12 = (undefined *)((ulonglong)uVar34 >> 0x20);
  __this_01 = (UIPanelX *)uVar34;
  puVar13 = puVar12;
  if (cRam0141c768 == '\0') {
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x148);
    puVar13 = PTR_DAT_0127d224;
    *(undefined4 *)PTR_DAT_0127d224 = uVar7;
    cRam0141c768 = '\x01';
  }
  __this_01[1].m_ClipRect.m_YMin = -NAN;
  UIPanelX::_ctor(__this_01,puVar13);
  __this_01[1].klass = puVar12;
  puVar13 = PTR_DAT_0127d3a0;
  pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar11,(void *)0x0);
  __this_01[1].monitor = pUVar11;
  pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar13);
  UIImage::_ctor(pUVar11,(void *)0x0);
  __this_01[1].m_Id = (int)pUVar11;
  pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar13);
  UIImage::_ctor(pUVar11,(void *)0x0);
  __this_01[1].m_Rect.m_XMin = (float)pUVar11;
  uVar34 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor((UINumericButton *)uVar34,(void *)((ulonglong)uVar34 >> 0x20));
  __this_01[1].m_Parent = (UINumericButton *)uVar34;
  pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar13);
  UIImage::_ctor(pUVar11,(void *)0x0);
  __this_01[1].m_Rect.m_YMin = (float)pUVar11;
  __this_02 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(__this_02,(void *)0x0);
  __this_01[1].m_Rect.m_Width = (float)__this_02;
  return;
}



// void UISliderNum__SetEnable (UISliderNum_o* __this, int32_t index, bool enable, const MethodInfo* method);
// RVA 0x90f5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::SetEnable(UISliderNum *__this,int index,bool enable,void *method)

{
  UITouchInner touch;
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  UIControl *pUVar5;
  int iVar6;
  float extraout_r0;
  undefined4 uVar7;
  UnityEngine_GUILayoutEntry *pUVar8;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  int iVar9;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  float extraout_r0_09;
  undefined4 uVar10;
  UISliderNum *__this_00;
  float extraout_r0_10;
  void *method_00;
  float extraout_r0_11;
  UIPanelX *__this_01;
  UIImage *pUVar11;
  FrUIText *__this_02;
  undefined *extraout_r1;
  UIScroller *__this_03;
  undefined *puVar12;
  undefined *puVar13;
  UnityEngine_GUILayoutEntry *extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  void *extraout_r2_02;
  void *method_01;
  void *extraout_r2_03;
  void *method_02;
  void *extraout_r2_04;
  void *extraout_r2_05;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  void *method_03;
  UIScroller *pUVar14;
  undefined4 unaff_r6;
  void *pvVar15;
  uint uVar16;
  undefined4 unaff_r8;
  int unaff_r10;
  UISliderNum_UINumIcon *unaff_r11;
  float value;
  float fVar17;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s2;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_06;
  float value_00;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_10 [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_12;
  UnityEngine_Rect UVar22;
  undefined1 extraout_var_14 [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float extraout_s1_00;
  float min;
  float extraout_s2_00;
  float max;
  undefined1 extraout_var_15 [12];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 extraout_var_16 [12];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float left;
  float top;
  float width;
  float height;
  undefined4 uVar30;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined4 uStackY_3e4;
  undefined4 *puStackY_3e0;
  undefined8 uStackY_3dc;
  undefined8 uStackY_3d4;
  undefined4 uStackY_3cc;
  int iStackY_3c8;
  undefined8 *puStackY_3c4;
  undefined4 uStackY_3c0;
  int iStackY_3bc;
  undefined4 *******pppppppuStackY_3b8;
  undefined4 uStackY_3b4;
  undefined8 uStack_398;
  int iStack_390;
  int iStack_38c;
  undefined4 uStack_388;
  undefined4 *puStack_384;
  undefined4 uStack_380;
  int iStack_37c;
  UISliderNum_UINumIcon *pUStack_378;
  int iStack_374;
  undefined4 uStack_370;
  int iStack_36c;
  int ******ppppppiStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 *puStack_354;
  undefined4 *puStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 *puStack_328;
  undefined1 auStack_324 [4];
  uint uStack_320;
  undefined *puStack_30c;
  undefined *puStack_308;
  int ******ppppppiStack_304;
  undefined *puStack_300;
  undefined1 *puStack_2fc;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined4 uStack_2b0;
  int iStack_2ac;
  UISliderNum_UINumIcon *pUStack_2a8;
  int iStack_2a4;
  UIControl *pUStack_2a0;
  void *pvStack_29c;
  int ******ppppppiStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  int iStack_27c;
  undefined8 uStack_278;
  undefined8 uStack_270;
  void *pvStack_268;
  void *pvStack_264;
  void *pvStack_260;
  float fStack_25c;
  UnityEngine_Rect UStack_258;
  undefined4 uStack_248;
  undefined4 *puStack_244;
  int *****pppppiStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  UIPanelX *pUStack_1a8;
  undefined1 auStack_1a4 [4];
  undefined4 uStack_1a0;
  undefined *puStack_18c;
  undefined *puStack_188;
  int *****pppppiStack_184;
  undefined *puStack_180;
  undefined1 *puStack_17c;
  int ****ppppiStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [12];
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  UnityEngine_GUILayoutEntry *pUStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  UIPanelX *pUStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int ****ppppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (__this->m_numIcons != (void *)0x0) {
    func_0x00e97d5c(&iStack_18,0x1f);
    pUVar5 = (UIControl *)(*(code *)*puStack_14)(iStack_18,index);
    if (pUVar5 != (UIControl *)0x0) {
      UIControl::set_Enable(pUVar5,enable,(void *)0x0);
      return;
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_1c = 0x94f8f;
  uStack_24 = (uint)enable;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar6 + 0x40) != 0) {
    uStack_28 = 0;
    auVar18._0_4_ =
         UnityEngine.Mathf::Clamp
                   ((void *)0x0,value,extraout_var._0_4_,extraout_var._4_4_,
                    *(void **)(*(int *)(iVar6 + 0x40) + 0x58));
    auVar18._4_12_ = extraout_var_00;
    iVar6 = *(int *)(iVar6 + 0x40);
    uVar31 = auVar18._0_8_;
    if (iVar6 != 0) {
      auVar19._8_8_ = extraout_var_00._4_8_;
      auVar19._4_4_ = extraout_r0;
      auVar19._0_4_ = extraout_r0;
      auVar20._4_12_ = auVar19._4_12_;
      auVar20._0_4_ = extraout_r0 / *(float *)(iVar6 + 0x70);
      uVar31 = auVar20._0_8_;
    }
    FPToFixed(uVar31,0,0,3,0x20);
    if (iVar6 != 0) {
      return;
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_2c = 0x94fd1;
  pppiStack_38 = &ppiStack_30;
  if (*(int *)(iVar6 + 0x40) != 0) {
    return;
  }
  ppiStack_30 = &piStack_20;
  pUStack_c8 = (UIPanelX *)func_0x00e899f0(0);
  cVar1 = cRam0141c758;
  uStack_34 = 0x94fe5;
  puStack_9c = auStack_110;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01258374;
  puStack_a0 = &UNK_00095185;
  ppppiStack_a4 = &pppiStack_38;
  func_0x00e0bfbc(auStack_c4);
  if (cVar1 == '\0') {
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar7;
    cRam0141c758 = '\x01';
  }
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e8 = 0;
  uStack_c0 = 0xffffffff;
  bVar4 = UIControl::get_Visible((UIControl *)pUStack_c8,(void *)0x0);
  if (!bVar4) {
LAB_0009521a:
    func_0x00e0bfa4(auStack_c4);
    return;
  }
  if (pUStack_c8[1].klass == (void *)0x0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_e8,pUStack_c8[1].klass);
    puStack_100 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_104 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_c0 = 5;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e8,(void *)*puStack_100);
      if (!bVar4) break;
      uStack_c0 = 6;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_e8,(void *)*puStack_104);
      if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_c0 = 1;
        func_0x00e899f0();
        pUVar8 = extraout_r2;
      }
      uStack_c0 = 2;
      pUStack_fc = pUVar8;
      bVar4 = UIControl::get_Visible((UIControl *)pUVar8,(void *)0x0);
      if (bVar4) {
        uStack_c0 = 3;
        func_0x00e97d5c(&uStack_d8,5,pUStack_fc);
        uStack_c0 = 4;
        (*(code *)*puStack_d4)(uStack_d8);
      }
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_f8 = uStack_e8;
    uStack_f4 = uStack_e4;
    uStack_f0 = uStack_e0;
    uStack_ec = uStack_dc;
    uStack_c0 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar6 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_cc)(uStack_d0);
      uStack_c0 = 0xffffffff;
      UIPanelX::Draw(pUStack_c8,(void *)0xffffffff);
      goto LAB_0009521a;
    }
  }
  uStack_c0 = unaff_r6;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_c0 = 0xffffffff;
  pUStack_1a8 = (UIPanelX *)func_0x00e0bfa0();
  cVar1 = cRam0141c75c;
  uStack_114 = 0x95265;
  puStack_17c = (undefined1 *)&puStack_1e0;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  puStack_188 = &UNK_0125838c;
  puStack_180 = &UNK_000953e3;
  pppppiStack_184 = &ppppiStack_118;
  ppppiStack_118 = &pppiStack_38;
  func_0x00e0bfbc(auStack_1a4,&UNK_000953e3,&UNK_0125838c,extraout_r3 + 0x56);
  puVar13 = extraout_r1;
  if (cVar1 == '\0') {
    uStack_1a0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar7;
    uStack_1a0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_1a0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar7;
    uStack_1a0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar7;
    uStack_1a0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028c);
    puVar13 = PTR_DAT_0127d15c;
    *(undefined4 *)PTR_DAT_0127d15c = uVar7;
    cRam0141c75c = '\x01';
  }
  uStack_1c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1c8 = 0;
  uStack_1a0 = 0xffffffff;
  UIPanelX::Destory(pUStack_1a8,puVar13);
  if (pUStack_1a8[1].klass == (void *)0x0) {
LAB_00095486:
    func_0x00e0bfa4(auStack_1a4);
    return;
  }
  uStack_1a0 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1c8,pUStack_1a8[1].klass);
  puStack_1dc = (undefined4 *)PTR_DAT_0127d15c;
  puStack_1e0 = (undefined4 *)PTR_DAT_0127d1a8;
  while( true ) {
    uStack_1a0 = 3;
    bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_1c8,(void *)*puStack_1dc);
    if (!bVar4) break;
    uStack_1a0 = 4;
    pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_1c8,(void *)*puStack_1e0);
    if (pUVar8 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_1a0 = 1;
      func_0x00e97d5c(&uStack_1b8,7);
      uStack_1a0 = 2;
      (*(code *)*puStack_1b4)(uStack_1b8);
    }
  }
  uVar7 = 0;
  pUVar5 = (UIControl *)0x1;
  pvVar15 = (void *)0xffffffff;
  uStack_1d8 = uStack_1c8;
  uStack_1d4 = uStack_1c4;
  uStack_1d0 = uStack_1c0;
  uStack_1cc = uStack_1bc;
  uStack_1a0 = 0xffffffff;
  iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
  if (iVar6 == 0) {
    uStack_1a0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1a0 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_1a0 = 0xffffffff;
    func_0x00e97d9c(&uStack_1b0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_1a0 = 0xffffffff;
    (*(code *)*puStack_1ac)(uStack_1b0);
    if (pUStack_1a8[1].klass != (void *)0x0) {
      uStack_1a0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1b0,0x17);
      uStack_1a0 = 0xffffffff;
      (*(code *)*puStack_1ac)(uStack_1b0);
      goto LAB_00095486;
    }
  }
  uStack_1a0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1a0 = 0xffffffff;
  iVar6 = func_0x00e0bfa0();
  uStack_1e4 = 0x954d1;
  UStack_258.m_XMin = 0.0;
  UStack_258.m_YMin = 0.0;
  UStack_258.m_Width = 0.0;
  UStack_258.m_Height = 0.0;
  pppppiStack_1e8 = &ppppiStack_118;
  if (*(int *)(iVar6 + 0x126) != 0) {
    func_0x00e97d5c(&uStack_248,6);
    fVar17 = (float)(*(code *)*puStack_244)(uStack_248);
    if (*(int *)(iVar6 + 0x126) != 0) {
      uStack_290 = 0;
      UVar22.m_XMin =
           UnityEngine.Mathf::Clamp
                     ((void *)0x0,fVar17,extraout_var_01._0_4_,extraout_var_01._4_4_,
                      *(void **)(*(int *)(iVar6 + 0x126) + 0x58));
      UVar22.m_YMin = (float)extraout_var_02._0_4_;
      UVar22.m_Width = (float)extraout_var_02._4_4_;
      UVar22.m_Height = (float)extraout_var_02._8_4_;
      if (*(int *)(iVar6 + 0x126) != 0) {
        pvVar15 = (void *)(iVar6 + 0x12a);
        __this_04.m_XMin = UnityEngine.Rect::get_x(UVar22,pvVar15);
        __this_04.m_YMin = (float)extraout_var_03._0_4_;
        __this_04.m_Width = (float)extraout_var_03._4_4_;
        __this_04.m_Height = (float)extraout_var_03._8_4_;
        __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,pvVar15);
        __this_05.m_YMin = (float)extraout_var_04._0_4_;
        __this_05.m_Width = (float)extraout_var_04._4_4_;
        __this_05.m_Height = (float)extraout_var_04._8_4_;
        __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,pvVar15);
        __this_06.m_YMin = (float)extraout_var_05._0_4_;
        __this_06.m_Width = (float)extraout_var_05._4_4_;
        __this_06.m_Height = (float)extraout_var_05._8_4_;
        unaff_d10 = CONCAT44(extraout_r0_00,extraout_r0_00);
        UnityEngine.Rect::get_height(__this_06,pvVar15);
        unaff_d12 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,
                                    0x20);
        if (*(int *)(iVar6 + 0x122) != 0) {
          func_0x00e97d5c(&uStack_248,0x14);
          iStack_27c = (*(code *)*puStack_244)(uStack_248);
          if (0 < iStack_27c) {
            unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
            unaff_d14 = 0xbf000000bf000000;
            unaff_d11 = 0x3f0000003f000000;
            unaff_r10 = 0;
            unaff_d12 = FixedToFP(CONCAT44(iStack_27c,iStack_27c),0,0,0,0x20);
            do {
              uVar7 = 0;
              if (*(int *)(iVar6 + 0x122) == 0) goto LAB_000957c6;
              func_0x00e97d5c(&uStack_248,0x1f);
              unaff_r11 = (UISliderNum_UINumIcon *)(*(code *)*puStack_244)(uStack_248,unaff_r10);
              iVar9 = *(int *)(iVar6 + 0x126);
              if (iVar9 == 0) goto LAB_000957c6;
              uVar30 = *(undefined4 *)(iVar9 + 0x70);
              uStack_290 = 0;
              UnityEngine.Mathf::Clamp
                        ((void *)0x0,value_00,extraout_var_06._0_4_,extraout_var_06._4_4_,
                         *(void **)(iVar9 + 0x58));
              __this_07.m_XMin = *(float *)(iVar6 + 0x13e);
              __this_07.m_YMin = (float)extraout_var_07._0_4_;
              __this_07.m_Width = (float)extraout_var_07._4_4_;
              __this_07.m_Height = (float)extraout_var_07._8_4_;
              uVar31 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
              uVar31 = FloatVectorMult(uVar31,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar30),2,
                                       0x20);
              unaff_d8 = FixedToFP(__this_07._0_8_,0,0,0,0x20);
              uVar31 = FloatVectorSub(unaff_d10,uVar31,2,0x20);
              uVar31 = FloatVectorAdd(uVar31,CONCAT44(extraout_r0_02,extraout_r0_02),2);
              uVar32 = FloatVectorMult(unaff_d8,0xbf000000bf000000,2,0x20);
              unaff_d13 = FloatVectorAdd(uVar31,uVar32,2);
              UnityEngine.Rect::get_y(__this_07,pvVar15);
              __this_08._8_8_ = FloatVectorAdd(unaff_d8,unaff_d13,2);
              __this_08.m_YMin = extraout_r0_03;
              __this_08.m_XMin = extraout_r0_03;
              if (extraout_r0_03 <= (float)__this_08._8_8_) {
                uVar7 = *(undefined4 *)(iVar6 + 0x13e);
                UnityEngine.Rect::get_y(__this_08,pvVar15);
                if (*(int *)(iVar6 + 0x126) == 0) goto LAB_000957c6;
                auVar21._0_4_ = *(undefined4 *)(*(int *)(iVar6 + 0x126) + 0x70);
                auVar21._4_12_ = extraout_var_10;
                uVar31 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
                uVar32 = FloatVectorMult(unaff_d12,auVar21._0_8_,2,0x20);
                __this_10._8_8_ = FloatVectorAdd(unaff_d13,uVar31,2);
                __this_10._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar32,2);
                if ((float)__this_10._0_8_ < (float)__this_10._8_8_) {
                  pUVar5 = *(UIControl **)(iVar6 + 0x13e);
                  UnityEngine.Rect::get_y(__this_10,pvVar15);
                  uVar7 = 0;
                  if (*(int *)(iVar6 + 0x126) == 0) goto LAB_000957c6;
                  __this_11.m_XMin = *(float *)(*(int *)(iVar6 + 0x126) + 0x70);
                  __this_11.m_YMin = (float)extraout_var_11._0_4_;
                  __this_11.m_Width = (float)extraout_var_11._4_4_;
                  __this_11.m_Height = (float)extraout_var_11._8_4_;
                  uVar31 = FixedToFP(CONCAT44(pUVar5,pUVar5),0,0,0,0x20);
                  uVar32 = FloatVectorMult(unaff_d12,__this_11._0_8_,2,0x20);
                  unaff_d9 = FloatVectorAdd(unaff_d13,uVar31,2);
                  unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar32,2);
                  UnityEngine.Rect::get_y(__this_11,pvVar15);
                  __this_10.m_XMin = *(float *)(iVar6 + 0x13e);
                  __this_10.m_YMin = (float)extraout_var_12._0_4_;
                  __this_10.m_Width = (float)extraout_var_12._4_4_;
                  __this_10.m_Height = (float)extraout_var_12._8_4_;
                  uVar32 = FloatVectorSub(unaff_d9,unaff_d8,2,0x20);
                  uVar31 = FixedToFP(__this_10._0_8_,0,0,0,0x20);
                  uVar31 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar31,2,0x20);
                  unaff_d13 = FloatVectorAdd(uVar32,uVar31,2);
                }
              }
              else {
                UnityEngine.Rect::get_y(__this_08,pvVar15);
                if (*(int *)(iVar6 + 0x126) == 0) goto LAB_000957c6;
                __this_09.m_XMin = *(float *)(*(int *)(iVar6 + 0x126) + 0x70);
                __this_09.m_YMin = (float)extraout_var_08._0_4_;
                __this_09.m_Width = (float)extraout_var_08._4_4_;
                __this_09.m_Height = (float)extraout_var_08._8_4_;
                unaff_d8 = FloatVectorMult(unaff_d12,__this_09._0_8_,2,0x20);
                __this_10.m_XMin = UnityEngine.Rect::get_y(__this_09,pvVar15);
                __this_10.m_YMin = (float)extraout_var_09._0_4_;
                __this_10.m_Width = (float)extraout_var_09._4_4_;
                __this_10.m_Height = (float)extraout_var_09._8_4_;
                uVar32 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d8,2);
                uVar31 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),unaff_d13,2,0x20);
                unaff_d13 = FloatVectorSub(uVar32,uVar31,2,0x20);
              }
              uVar7 = 0;
              if (unaff_r11 == (UISliderNum_UINumIcon *)0x0) goto LAB_000957c6;
              uVar7 = *(undefined4 *)(iVar6 + 0x13e);
              UIControl::set_Visible((UIControl *)unaff_r11,true,(void *)0x0);
              uVar31 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar7),0,0,0,0x20);
              uVar31 = FloatVectorMult(uVar31,0x3f0000003f000000,2,0x20);
              uVar31 = FloatVectorAdd(unaff_d13,uVar31,2);
              uVar31 = FloatVectorSub(unaff_d10,uVar31,2,0x20);
              unaff_d8 = FloatVectorAbsolute(uVar31,4);
              UnityEngine.Rect::get_height(__this_10,pvVar15);
              __this_12._8_8_ = extraout_var_13._4_8_;
              __this_12.m_YMin = extraout_r0_09;
              __this_12.m_XMin = extraout_r0_09;
              if ((float)unaff_d8 <= extraout_r0_09) {
                pUVar5 = (UIControl *)&pvStack_268;
                UVar22 = UIControl::get_Rect(pUVar5,unaff_r11);
                UStack_258.m_YMin = (float)pvStack_264;
                UStack_258.m_XMin = (float)pvStack_268;
                UStack_258.m_Height = fStack_25c;
                UStack_258.m_Width = (float)pvStack_260;
                UnityEngine.Rect::get_x(UVar22,&UStack_258);
                auVar23._0_4_ = *(undefined4 *)(iVar6 + 0x13a);
                auVar23._4_12_ = extraout_var_14;
                auVar24._12_4_ = extraout_var_14._8_4_;
                auVar24._0_8_ = auVar23._0_8_;
                auVar24._8_4_ = *(undefined4 *)(iVar6 + 0x13e);
                __this_12._8_8_ = auVar24._8_8_;
                FixedToFP(auVar24._0_8_,0,0,0,0x20);
                uStack_28c = 0;
                uStack_278 = 0;
                uStack_270 = 0;
                __this_12._0_8_ = FixedToFP(__this_12._8_8_,0,0,0,0x20);
                uStack_290 = (undefined4)__this_12._0_8_;
                UnityEngine.Rect::_ctor(__this_12,left,top,width,height,&uStack_278);
                uStack_290 = uStack_270._4_4_;
                UISliderNum.UINumIcon::set_Rect(unaff_r11,__this_12,(void *)uStack_278);
              }
              else {
                UIControl::set_Visible((UIControl *)unaff_r11,false,(void *)0x0);
              }
              uStack_290 = *(undefined4 *)(iVar6 + 0x136);
              UISliderNum.UINumIcon::SetClip(unaff_r11,__this_12,*(void **)(iVar6 + 0x12a));
              unaff_r10 = unaff_r10 + 1;
            } while (unaff_r10 < iStack_27c);
          }
          return;
        }
      }
    }
  }
LAB_000957c6:
  uVar31 = func_0x00e899f0();
  uStack_358 = (undefined4)((ulonglong)uVar31 >> 0x20);
  uStack_294 = 0x957cb;
  puStack_2fc = (undefined1 *)&uStack_360;
  uVar30 = 0x141c760;
  uVar16 = (uint)bRam0141c760;
  puStack_30c = PTR____gxx_personality_sj0_0127c070;
  puStack_308 = &UNK_012583a0;
  puStack_300 = &UNK_00095935;
  ppppppiStack_304 = (int ******)&ppppppiStack_298;
  uStack_2f0 = unaff_d8;
  uStack_2e8 = unaff_d9;
  uStack_2e0 = unaff_d10;
  uStack_2d8 = unaff_d11;
  uStack_2d0 = unaff_d12;
  uStack_2c8 = unaff_d13;
  uStack_2c0 = unaff_d14;
  uStack_2b0 = uVar7;
  iStack_2ac = unaff_r10;
  pUStack_2a8 = unaff_r11;
  iStack_2a4 = iVar6 + 0xe6;
  pUStack_2a0 = pUVar5;
  pvStack_29c = pvVar15;
  ppppppiStack_298 = &pppppiStack_1e8;
  func_0x00e0bfbc(auStack_324);
  if (uVar16 == 0) {
    uVar16 = 0xffffffff;
    uStack_320 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar10;
    uStack_320 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_320 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar10;
    uStack_320 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar10;
    uStack_320 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar10;
    bRam0141c760 = 1;
  }
  uStack_338 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_334 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_330 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_33c = 0;
  pvVar15 = *(void **)((int)uVar31 + 0x3c);
  if (pvVar15 == (void *)0x0) {
    uStack_320 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_320 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_33c,pvVar15);
    puStack_350 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_354 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_320 = 3;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_33c,(void *)*puStack_350);
      if (!bVar4) break;
      uStack_320 = 4;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_33c,(void *)*puStack_354);
      if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_320 = 1;
        pUVar8 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_320 = 2;
      UIControl::set_Enable((UIControl *)pUVar8,SUB41(uStack_358,0),(void *)0x0);
    }
    uVar7 = 0;
    uVar30 = 1;
    uVar16 = 0xffffffff;
    uStack_34c = uStack_33c;
    uStack_348 = uStack_338;
    uStack_344 = uStack_334;
    uStack_340 = uStack_330;
    uStack_320 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar6 != 0) {
      uStack_320 = 0xffffffff;
      func_0x00e97d9c(&uStack_32c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_320 = 0xffffffff;
      (*(code *)*puStack_328)(uStack_32c);
      func_0x00e0bfa4(auStack_324);
      return;
    }
  }
  uStack_320 = uVar16;
  func_0x00e899f0();
  uStack_320 = 0xffffffff;
  func_0x00085808(uVar7);
  uStack_320 = 0xffffffff;
  uStack_398 = func_0x00e0bfa0();
  puVar3 = puStack_350;
  puVar2 = puStack_354;
  uVar10 = uStack_358;
  iStack_374 = extraout_r3_00 << 4;
  iVar6 = extraout_r2_00 << 4;
  uStack_364 = 0x95a07;
  uStack_380 = uVar7;
  iStack_37c = unaff_r10;
  pUStack_378 = unaff_r11;
  uStack_370 = uVar30;
  iStack_36c = iVar6;
  ppppppiStack_368 = (int ******)&ppppppiStack_298;
  if (*(int *)((int)uStack_398 + 0x40) != 0) {
    iStack_390 = extraout_r2_00;
    iStack_38c = extraout_r3_00;
    func_0x00e97d5c(&uStack_388,8);
    iVar6 = (*(code *)*puStack_384)(uStack_388,uStack_398._4_4_,iStack_390,iStack_38c);
    if (iVar6 == 0) {
      touch.position.x = (float)iStack_390;
      touch.fingerId = uStack_398._4_4_;
      touch.position.y = (float)iStack_38c;
      touch.deltaPosition.y = (float)uStack_35c;
      touch.deltaPosition.x = (float)uStack_360;
      touch.deltaTime = (float)uVar10;
      touch.tapCount = (int)puVar2;
      touch.phase = (int)puVar3;
      UIPanelX::HandleInput((UIPanelX *)uStack_398,touch,puStack_384);
    }
    return;
  }
  __this_00 = (UISliderNum *)func_0x00e899f0();
  uStackY_3b4 = 0x95a7d;
  fVar17 = extraout_s0;
  min = extraout_s1;
  max = extraout_s2;
  uStackY_3dc = unaff_d8;
  uStackY_3d4 = unaff_d10;
  uStackY_3cc = uVar7;
  iStackY_3c8 = unaff_r10;
  puStackY_3c4 = &uStack_398;
  uStackY_3c0 = uVar30;
  iStackY_3bc = iVar6;
  pppppppuStackY_3b8 = &ppppppiStack_368;
  if (cRam0141c764 == '\0') {
    uVar7 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar7;
    cRam0141c764 = '\x01';
    fVar17 = extraout_s0_00;
    min = extraout_s1_00;
    max = extraout_s2_00;
  }
  pUVar14 = __this_00->m_scroller;
  if (__this_03 == pUVar14) {
    if (extraout_r2_01 == 1) {
      if (pUVar14 != (UIScroller *)0x0) {
        UnityEngine.Mathf::Clamp((void *)0x0,fVar17,min,max,(void *)pUVar14->m_ScrollerPos);
        auVar28._0_4_ = __this_00->m_maxPos;
        auVar28._4_12_ = extraout_var_16;
        auVar29._12_4_ = extraout_var_16._8_4_;
        auVar29._0_8_ = auVar28._0_8_;
        auVar29._8_4_ = __this_00->m_minPos;
        uVar31 = FixedToFP(auVar29._0_8_,0,0,0,0x20);
        uVar32 = FixedToFP(auVar29._8_8_,0,0,0,0x20);
        UnityEngine.Mathf::Clamp
                  ((void *)0x0,(float)uVar31,(float)((ulonglong)uVar31 >> 0x20),(float)uVar32,
                   method_00);
        pUVar14->m_ScrollerPos = extraout_r0_11;
        return;
      }
    }
    else if (extraout_r2_01 == 4) {
      if (pUVar14 != (UIScroller *)0x0) {
        auVar25._0_4_ =
             UnityEngine.Mathf::Clamp((void *)0x0,fVar17,min,max,(void *)pUVar14->m_ScrollerPos);
        auVar25._4_12_ = extraout_var_15;
        pUVar14 = __this_00->m_scroller;
        uVar31 = auVar25._0_8_;
        pvVar15 = extraout_r2_02;
        if (pUVar14 != (UIScroller *)0x0) {
          auVar26._8_8_ = extraout_var_15._4_8_;
          auVar26._4_4_ = extraout_r0_10;
          auVar26._0_4_ = extraout_r0_10;
          auVar27._4_12_ = auVar26._4_12_;
          auVar27._0_4_ = extraout_r0_10 / pUVar14->m_Spacing;
          uVar31 = auVar27._0_8_;
          pvVar15 = __this_00->m_numIcons;
        }
        if (pUVar14 != (UIScroller *)0x0 && pvVar15 != (void *)0x0) {
          uVar31 = FPToFixed(uVar31,0,0,3,0x20);
          bVar4 = pUVar14->m_Loop;
          iVar6 = (int)uVar31 + 1;
          func_0x00e97d5c(&uStackY_3e4,0x14);
          iVar9 = (*(code *)*puStackY_3e0)(uStackY_3e4);
          if (bVar4 == false) {
            pvVar15 = method_01;
            if (iVar9 + -1 <= iVar6) {
              if (__this_00->m_numIcons == (void *)0x0) goto LAB_00095cae;
              func_0x00e97d5c(&uStackY_3e4,0x14);
              iVar6 = (*(code *)*puStackY_3e0)(uStackY_3e4);
              iVar6 = iVar6 + -1;
              pvVar15 = extraout_r2_04;
            }
            SetAllEnable(__this_00,false,pvVar15);
            pvVar15 = extraout_r2_05;
          }
          else {
            SetAllEnable(__this_00,false,method_01);
            iVar6 = func_0x00e0c25c(iVar6,iVar9);
            pvVar15 = extraout_r2_03;
          }
          SetSelection(__this_00,iVar6,pvVar15);
          pvVar15 = __this_00->m_Parent;
          if (pvVar15 != (void *)0x0) {
            uVar7 = *(undefined4 *)PTR_DAT_0127d394;
            goto LAB_00095c78;
          }
        }
      }
    }
    else {
      if (extraout_r2_01 != 3) {
        return;
      }
      if (__this_00->m_numIcons != (void *)0x0) {
        func_0x00e97d5c(&uStackY_3e4,0x14);
        uVar7 = (*(code *)*puStackY_3e0)(uStackY_3e4);
        uVar31 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
        uVar7 = func_0x00e0bf50(extraout_r3_01,(int)uVar31);
        if (__this_00->m_Parent != (void *)0x0) {
          func_0x00e97d9c(&uStackY_3e4,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStackY_3e0)(uStackY_3e4,__this_00,1,uVar7);
          SetAllEnable(__this_00,false,method_02);
          uVar31 = FPToFixed(CONCAT44(uVar7,uVar7),0,0,3,0x20);
          SetEnable(__this_00,(int)uVar31,true,method_03);
          return;
        }
      }
    }
  }
  else if (__this_03 != (UIScroller *)0x0) {
    pvVar15 = __this_00->m_Parent;
    iVar6 = UIControl::get_Id((UIControl *)__this_03,(void *)0x0);
    if (pvVar15 != (void *)0x0) {
      uVar7 = *(undefined4 *)PTR_DAT_0127d394;
LAB_00095c78:
      func_0x00e97d9c(&uStackY_3e4,1,uVar7,pvVar15);
      uVar31 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      (*(code *)*puStackY_3e0)(uStackY_3e4,__this_00,0,(int)uVar31);
      return;
    }
  }
LAB_00095cae:
  uVar31 = func_0x00e899f0();
  puVar12 = (undefined *)((ulonglong)uVar31 >> 0x20);
  __this_01 = (UIPanelX *)uVar31;
  puVar13 = puVar12;
  if (cRam0141c768 == '\0') {
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x148);
    puVar13 = PTR_DAT_0127d224;
    *(undefined4 *)PTR_DAT_0127d224 = uVar7;
    cRam0141c768 = '\x01';
  }
  __this_01[1].m_ClipRect.m_YMin = -NAN;
  UIPanelX::_ctor(__this_01,puVar13);
  __this_01[1].klass = puVar12;
  puVar13 = PTR_DAT_0127d3a0;
  pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar11,(void *)0x0);
  __this_01[1].monitor = pUVar11;
  pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar13);
  UIImage::_ctor(pUVar11,(void *)0x0);
  __this_01[1].m_Id = (int)pUVar11;
  pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar13);
  UIImage::_ctor(pUVar11,(void *)0x0);
  __this_01[1].m_Rect.m_XMin = (float)pUVar11;
  uVar31 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor((UINumericButton *)uVar31,(void *)((ulonglong)uVar31 >> 0x20));
  __this_01[1].m_Parent = (UINumericButton *)uVar31;
  pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar13);
  UIImage::_ctor(pUVar11,(void *)0x0);
  __this_01[1].m_Rect.m_YMin = (float)pUVar11;
  __this_02 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(__this_02,(void *)0x0);
  __this_01[1].m_Rect.m_Width = (float)__this_02;
  return;
}



// int32_t UISliderNum__GetSelectedIndex (UISliderNum_o* __this, const MethodInfo* method);
// RVA 0x90f90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UISliderNum::GetSelectedIndex(UISliderNum *__this,void *method)

{
  UITouchInner touch;
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  float extraout_r0;
  int iVar5;
  undefined4 uVar6;
  UnityEngine_GUILayoutEntry *pUVar7;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  int iVar8;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  float extraout_r0_09;
  undefined4 uVar9;
  UISliderNum *__this_00;
  float extraout_r0_10;
  void *method_00;
  float extraout_r0_11;
  int extraout_r0_12;
  UIPanelX *__this_01;
  UIImage *pUVar10;
  FrUIText *__this_02;
  int extraout_r0_13;
  UIScroller *pUVar11;
  undefined *extraout_r1;
  UIScroller *__this_03;
  undefined *puVar12;
  undefined *puVar13;
  UnityEngine_GUILayoutEntry *extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  void *extraout_r2_02;
  void *method_01;
  void *extraout_r2_03;
  void *method_02;
  void *extraout_r2_04;
  void *extraout_r2_05;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  void *method_03;
  UIControl *__this_04;
  undefined4 unaff_r6;
  void *pvVar14;
  uint uVar15;
  undefined4 unaff_r8;
  int unaff_r10;
  UISliderNum_UINumIcon *unaff_r11;
  float in_s0;
  float fVar16;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 uVar17;
  float in_s1;
  float in_s2;
  undefined1 extraout_var [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_07;
  float value;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_09 [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_13;
  UnityEngine_Rect UVar22;
  undefined1 extraout_var_13 [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float extraout_s1;
  float extraout_s1_00;
  float min;
  float extraout_s2;
  float extraout_s2_00;
  float max;
  undefined1 extraout_var_14 [12];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 extraout_var_15 [12];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float left;
  float top;
  float width;
  float height;
  undefined4 uVar30;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar31;
  undefined4 uStackY_3d4;
  undefined4 *puStackY_3d0;
  undefined8 uStackY_3cc;
  undefined8 uStackY_3c4;
  undefined4 uStackY_3bc;
  int iStackY_3b8;
  undefined8 *puStackY_3b4;
  undefined4 uStackY_3b0;
  int iStackY_3ac;
  int ******ppppppiStackY_3a8;
  undefined4 uStackY_3a4;
  undefined8 uStack_388;
  int iStack_380;
  int iStack_37c;
  undefined4 uStack_378;
  undefined4 *puStack_374;
  undefined4 uStack_370;
  int iStack_36c;
  UISliderNum_UINumIcon *pUStack_368;
  int iStack_364;
  undefined4 uStack_360;
  int iStack_35c;
  int ******ppppppiStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 *puStack_344;
  undefined4 *puStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 *puStack_318;
  undefined1 auStack_314 [4];
  uint uStack_310;
  undefined *puStack_2fc;
  undefined *puStack_2f8;
  int ******ppppppiStack_2f4;
  undefined *puStack_2f0;
  undefined1 *puStack_2ec;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined4 uStack_2a0;
  int iStack_29c;
  UISliderNum_UINumIcon *pUStack_298;
  int iStack_294;
  UIControl *pUStack_290;
  void *pvStack_28c;
  int *****pppppiStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  int iStack_26c;
  undefined8 uStack_268;
  undefined8 uStack_260;
  void *pvStack_258;
  void *pvStack_254;
  void *pvStack_250;
  float fStack_24c;
  UnityEngine_Rect UStack_248;
  undefined4 uStack_238;
  undefined4 *puStack_234;
  int ****ppppiStack_1d8;
  undefined4 uStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 uStack_1a0;
  undefined4 *puStack_19c;
  UIPanelX *pUStack_198;
  undefined1 auStack_194 [4];
  undefined4 uStack_190;
  undefined *puStack_17c;
  undefined *puStack_178;
  int ****ppppiStack_174;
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
  int **ppiStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  
  if (__this->m_scroller != (UIScroller *)0x0) {
    iStack_10 = 0;
    auVar18._0_4_ =
         UnityEngine.Mathf::Clamp
                   ((void *)0x0,in_s0,in_s1,in_s2,(void *)__this->m_scroller->m_ScrollerPos);
    auVar18._4_12_ = extraout_var;
    pUVar11 = __this->m_scroller;
    uVar17 = auVar18._0_8_;
    if (pUVar11 != (UIScroller *)0x0) {
      auVar19._8_8_ = extraout_var._4_8_;
      auVar19._4_4_ = extraout_r0;
      auVar19._0_4_ = extraout_r0;
      auVar20._4_12_ = auVar19._4_12_;
      auVar20._0_4_ = extraout_r0 / pUVar11->m_Spacing;
      uVar17 = auVar20._0_8_;
    }
    uVar17 = FPToFixed(uVar17,0,0,3,0x20);
    if (pUVar11 != (UIScroller *)0x0) {
      return (int)uVar17;
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_14 = 0x94fd1;
  ppiStack_20 = &piStack_18;
  if (*(int *)(iVar5 + 0x40) != 0) {
    return (uint)*(byte *)(*(int *)(iVar5 + 0x40) + 0x41);
  }
  piStack_18 = (int *)((int)register0x00000054 + -8);
  pUStack_b8 = (UIPanelX *)func_0x00e899f0();
  cVar1 = cRam0141c758;
  uStack_1c = 0x94fe5;
  puStack_8c = auStack_100;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01258374;
  puStack_90 = &UNK_00095185;
  pppiStack_94 = &ppiStack_20;
  func_0x00e0bfbc(auStack_b4);
  if (cVar1 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar6;
    uStack_b0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_b0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar6;
    uStack_b0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar6;
    uStack_b0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar6;
    cRam0141c758 = '\x01';
  }
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d8 = 0;
  uStack_b0 = 0xffffffff;
  bVar4 = UIControl::get_Visible((UIControl *)pUStack_b8,(void *)0x0);
  if (!bVar4) {
LAB_0009521a:
    iVar5 = func_0x00e0bfa4(auStack_b4);
    return iVar5;
  }
  if (pUStack_b8[1].klass == (void *)0x0) {
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d8,pUStack_b8[1].klass);
    puStack_f0 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_f4 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_b0 = 5;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d8,(void *)*puStack_f0);
      if (!bVar4) break;
      uStack_b0 = 6;
      pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_d8,(void *)*puStack_f4);
      if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_b0 = 1;
        func_0x00e899f0();
        pUVar7 = extraout_r2;
      }
      uStack_b0 = 2;
      pUStack_ec = pUVar7;
      bVar4 = UIControl::get_Visible((UIControl *)pUVar7,(void *)0x0);
      if (bVar4) {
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
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar5 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
      uStack_b0 = 0xffffffff;
      UIPanelX::Draw(pUStack_b8,(void *)0xffffffff);
      goto LAB_0009521a;
    }
  }
  uStack_b0 = unaff_r6;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_b0 = 0xffffffff;
  pUStack_198 = (UIPanelX *)func_0x00e0bfa0();
  cVar1 = cRam0141c75c;
  uStack_104 = 0x95265;
  puStack_16c = (undefined1 *)&puStack_1d0;
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  puStack_178 = &UNK_0125838c;
  puStack_170 = &UNK_000953e3;
  ppppiStack_174 = &pppiStack_108;
  pppiStack_108 = &ppiStack_20;
  func_0x00e0bfbc(auStack_194,&UNK_000953e3,&UNK_0125838c,extraout_r3 + 0x56);
  puVar13 = extraout_r1;
  if (cVar1 == '\0') {
    uStack_190 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar6;
    uStack_190 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_190 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar6;
    uStack_190 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar6;
    uStack_190 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000028c);
    puVar13 = PTR_DAT_0127d15c;
    *(undefined4 *)PTR_DAT_0127d15c = uVar6;
    cRam0141c75c = '\x01';
  }
  uStack_1b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1b8 = 0;
  uStack_190 = 0xffffffff;
  UIPanelX::Destory(pUStack_198,puVar13);
  if (pUStack_198[1].klass == (void *)0x0) {
LAB_00095486:
    iVar5 = func_0x00e0bfa4(auStack_194);
    return iVar5;
  }
  uStack_190 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1b8,pUStack_198[1].klass);
  puStack_1cc = (undefined4 *)PTR_DAT_0127d15c;
  puStack_1d0 = (undefined4 *)PTR_DAT_0127d1a8;
  while( true ) {
    uStack_190 = 3;
    bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_1b8,(void *)*puStack_1cc);
    if (!bVar4) break;
    uStack_190 = 4;
    pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_1b8,(void *)*puStack_1d0);
    if (pUVar7 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_190 = 1;
      func_0x00e97d5c(&uStack_1a8,7);
      uStack_190 = 2;
      (*(code *)*puStack_1a4)(uStack_1a8);
    }
  }
  uVar6 = 0;
  __this_04 = (UIControl *)0x1;
  pvVar14 = (void *)0xffffffff;
  uStack_1c8 = uStack_1b8;
  uStack_1c4 = uStack_1b4;
  uStack_1c0 = uStack_1b0;
  uStack_1bc = uStack_1ac;
  uStack_190 = 0xffffffff;
  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
  if (iVar5 == 0) {
    uStack_190 = 0xffffffff;
    func_0x00e899f0();
    uStack_190 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_190 = 0xffffffff;
    func_0x00e97d9c(&uStack_1a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_190 = 0xffffffff;
    (*(code *)*puStack_19c)(uStack_1a0);
    if (pUStack_198[1].klass != (void *)0x0) {
      uStack_190 = 0xffffffff;
      func_0x00e97d5c(&uStack_1a0,0x17);
      uStack_190 = 0xffffffff;
      (*(code *)*puStack_19c)(uStack_1a0);
      goto LAB_00095486;
    }
  }
  uStack_190 = 0xffffffff;
  func_0x00e899f0();
  uStack_190 = 0xffffffff;
  iVar5 = func_0x00e0bfa0();
  uStack_1d4 = 0x954d1;
  UStack_248.m_XMin = 0.0;
  UStack_248.m_YMin = 0.0;
  UStack_248.m_Width = 0.0;
  UStack_248.m_Height = 0.0;
  ppppiStack_1d8 = &pppiStack_108;
  if (*(int *)(iVar5 + 0x126) != 0) {
    func_0x00e97d5c(&uStack_238,6);
    fVar16 = (float)(*(code *)*puStack_234)(uStack_238);
    if (*(int *)(iVar5 + 0x126) != 0) {
      uStack_280 = 0;
      UVar22.m_XMin =
           UnityEngine.Mathf::Clamp
                     ((void *)0x0,fVar16,extraout_var_00._0_4_,extraout_var_00._4_4_,
                      *(void **)(*(int *)(iVar5 + 0x126) + 0x58));
      UVar22.m_YMin = (float)extraout_var_01._0_4_;
      UVar22.m_Width = (float)extraout_var_01._4_4_;
      UVar22.m_Height = (float)extraout_var_01._8_4_;
      if (*(int *)(iVar5 + 0x126) != 0) {
        pvVar14 = (void *)(iVar5 + 0x12a);
        __this_05.m_XMin = UnityEngine.Rect::get_x(UVar22,pvVar14);
        __this_05.m_YMin = (float)extraout_var_02._0_4_;
        __this_05.m_Width = (float)extraout_var_02._4_4_;
        __this_05.m_Height = (float)extraout_var_02._8_4_;
        __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,pvVar14);
        __this_06.m_YMin = (float)extraout_var_03._0_4_;
        __this_06.m_Width = (float)extraout_var_03._4_4_;
        __this_06.m_Height = (float)extraout_var_03._8_4_;
        __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,pvVar14);
        __this_07.m_YMin = (float)extraout_var_04._0_4_;
        __this_07.m_Width = (float)extraout_var_04._4_4_;
        __this_07.m_Height = (float)extraout_var_04._8_4_;
        unaff_d10 = CONCAT44(extraout_r0_00,extraout_r0_00);
        UnityEngine.Rect::get_height(__this_07,pvVar14);
        unaff_d12 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,
                                    0x20);
        if (*(int *)(iVar5 + 0x122) != 0) {
          func_0x00e97d5c(&uStack_238,0x14);
          iStack_26c = (*(code *)*puStack_234)(uStack_238);
          if (0 < iStack_26c) {
            unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
            unaff_d14 = 0xbf000000bf000000;
            unaff_d11 = 0x3f0000003f000000;
            unaff_r10 = 0;
            unaff_d12 = FixedToFP(CONCAT44(iStack_26c,iStack_26c),0,0,0,0x20);
            do {
              uVar6 = 0;
              if (*(int *)(iVar5 + 0x122) == 0) goto LAB_000957c6;
              func_0x00e97d5c(&uStack_238,0x1f);
              unaff_r11 = (UISliderNum_UINumIcon *)(*(code *)*puStack_234)(uStack_238,unaff_r10);
              iVar8 = *(int *)(iVar5 + 0x126);
              if (iVar8 == 0) goto LAB_000957c6;
              uVar30 = *(undefined4 *)(iVar8 + 0x70);
              uStack_280 = 0;
              UnityEngine.Mathf::Clamp
                        ((void *)0x0,value,extraout_var_05._0_4_,extraout_var_05._4_4_,
                         *(void **)(iVar8 + 0x58));
              __this_08.m_XMin = *(float *)(iVar5 + 0x13e);
              __this_08.m_YMin = (float)extraout_var_06._0_4_;
              __this_08.m_Width = (float)extraout_var_06._4_4_;
              __this_08.m_Height = (float)extraout_var_06._8_4_;
              uVar17 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
              uVar17 = FloatVectorMult(uVar17,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar30),2,
                                       0x20);
              unaff_d8 = FixedToFP(__this_08._0_8_,0,0,0,0x20);
              uVar17 = FloatVectorSub(unaff_d10,uVar17,2,0x20);
              uVar17 = FloatVectorAdd(uVar17,CONCAT44(extraout_r0_02,extraout_r0_02),2);
              uVar31 = FloatVectorMult(unaff_d8,0xbf000000bf000000,2,0x20);
              unaff_d13 = FloatVectorAdd(uVar17,uVar31,2);
              UnityEngine.Rect::get_y(__this_08,pvVar14);
              __this_09._8_8_ = FloatVectorAdd(unaff_d8,unaff_d13,2);
              __this_09.m_YMin = extraout_r0_03;
              __this_09.m_XMin = extraout_r0_03;
              if (extraout_r0_03 <= (float)__this_09._8_8_) {
                uVar6 = *(undefined4 *)(iVar5 + 0x13e);
                UnityEngine.Rect::get_y(__this_09,pvVar14);
                if (*(int *)(iVar5 + 0x126) == 0) goto LAB_000957c6;
                auVar21._0_4_ = *(undefined4 *)(*(int *)(iVar5 + 0x126) + 0x70);
                auVar21._4_12_ = extraout_var_09;
                uVar17 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
                uVar31 = FloatVectorMult(unaff_d12,auVar21._0_8_,2,0x20);
                __this_11._8_8_ = FloatVectorAdd(unaff_d13,uVar17,2);
                __this_11._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar31,2);
                if ((float)__this_11._0_8_ < (float)__this_11._8_8_) {
                  __this_04 = *(UIControl **)(iVar5 + 0x13e);
                  UnityEngine.Rect::get_y(__this_11,pvVar14);
                  uVar6 = 0;
                  if (*(int *)(iVar5 + 0x126) == 0) goto LAB_000957c6;
                  __this_12.m_XMin = *(float *)(*(int *)(iVar5 + 0x126) + 0x70);
                  __this_12.m_YMin = (float)extraout_var_10._0_4_;
                  __this_12.m_Width = (float)extraout_var_10._4_4_;
                  __this_12.m_Height = (float)extraout_var_10._8_4_;
                  uVar17 = FixedToFP(CONCAT44(__this_04,__this_04),0,0,0,0x20);
                  uVar31 = FloatVectorMult(unaff_d12,__this_12._0_8_,2,0x20);
                  unaff_d9 = FloatVectorAdd(unaff_d13,uVar17,2);
                  unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar31,2);
                  UnityEngine.Rect::get_y(__this_12,pvVar14);
                  __this_11.m_XMin = *(float *)(iVar5 + 0x13e);
                  __this_11.m_YMin = (float)extraout_var_11._0_4_;
                  __this_11.m_Width = (float)extraout_var_11._4_4_;
                  __this_11.m_Height = (float)extraout_var_11._8_4_;
                  uVar31 = FloatVectorSub(unaff_d9,unaff_d8,2,0x20);
                  uVar17 = FixedToFP(__this_11._0_8_,0,0,0,0x20);
                  uVar17 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar17,2,0x20);
                  unaff_d13 = FloatVectorAdd(uVar31,uVar17,2);
                }
              }
              else {
                UnityEngine.Rect::get_y(__this_09,pvVar14);
                if (*(int *)(iVar5 + 0x126) == 0) goto LAB_000957c6;
                __this_10.m_XMin = *(float *)(*(int *)(iVar5 + 0x126) + 0x70);
                __this_10.m_YMin = (float)extraout_var_07._0_4_;
                __this_10.m_Width = (float)extraout_var_07._4_4_;
                __this_10.m_Height = (float)extraout_var_07._8_4_;
                unaff_d8 = FloatVectorMult(unaff_d12,__this_10._0_8_,2,0x20);
                __this_11.m_XMin = UnityEngine.Rect::get_y(__this_10,pvVar14);
                __this_11.m_YMin = (float)extraout_var_08._0_4_;
                __this_11.m_Width = (float)extraout_var_08._4_4_;
                __this_11.m_Height = (float)extraout_var_08._8_4_;
                uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d8,2);
                uVar17 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),unaff_d13,2,0x20);
                unaff_d13 = FloatVectorSub(uVar31,uVar17,2,0x20);
              }
              uVar6 = 0;
              if (unaff_r11 == (UISliderNum_UINumIcon *)0x0) goto LAB_000957c6;
              uVar6 = *(undefined4 *)(iVar5 + 0x13e);
              UIControl::set_Visible((UIControl *)unaff_r11,true,(void *)0x0);
              uVar17 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),0,0,0,0x20);
              uVar17 = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
              uVar17 = FloatVectorAdd(unaff_d13,uVar17,2);
              uVar17 = FloatVectorSub(unaff_d10,uVar17,2,0x20);
              unaff_d8 = FloatVectorAbsolute(uVar17,4);
              UnityEngine.Rect::get_height(__this_11,pvVar14);
              __this_13._8_8_ = extraout_var_12._4_8_;
              __this_13.m_YMin = extraout_r0_09;
              __this_13.m_XMin = extraout_r0_09;
              if ((float)unaff_d8 <= extraout_r0_09) {
                __this_04 = (UIControl *)&pvStack_258;
                UVar22 = UIControl::get_Rect(__this_04,unaff_r11);
                UStack_248.m_YMin = (float)pvStack_254;
                UStack_248.m_XMin = (float)pvStack_258;
                UStack_248.m_Height = fStack_24c;
                UStack_248.m_Width = (float)pvStack_250;
                UnityEngine.Rect::get_x(UVar22,&UStack_248);
                auVar23._0_4_ = *(undefined4 *)(iVar5 + 0x13a);
                auVar23._4_12_ = extraout_var_13;
                auVar24._12_4_ = extraout_var_13._8_4_;
                auVar24._0_8_ = auVar23._0_8_;
                auVar24._8_4_ = *(undefined4 *)(iVar5 + 0x13e);
                __this_13._8_8_ = auVar24._8_8_;
                FixedToFP(auVar24._0_8_,0,0,0,0x20);
                uStack_27c = 0;
                uStack_268 = 0;
                uStack_260 = 0;
                __this_13._0_8_ = FixedToFP(__this_13._8_8_,0,0,0,0x20);
                uStack_280 = (undefined4)__this_13._0_8_;
                UnityEngine.Rect::_ctor(__this_13,left,top,width,height,&uStack_268);
                uStack_280 = uStack_260._4_4_;
                UISliderNum.UINumIcon::set_Rect(unaff_r11,__this_13,(void *)uStack_268);
              }
              else {
                UIControl::set_Visible((UIControl *)unaff_r11,false,(void *)0x0);
              }
              uStack_280 = *(undefined4 *)(iVar5 + 0x136);
              UISliderNum.UINumIcon::SetClip(unaff_r11,__this_13,*(void **)(iVar5 + 0x12a));
              unaff_r10 = unaff_r10 + 1;
            } while (unaff_r10 < iStack_26c);
          }
          return iStack_26c;
        }
      }
    }
  }
LAB_000957c6:
  uVar17 = func_0x00e899f0();
  uStack_348 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uStack_284 = 0x957cb;
  puStack_2ec = (undefined1 *)&uStack_350;
  uVar30 = 0x141c760;
  uVar15 = (uint)bRam0141c760;
  puStack_2fc = PTR____gxx_personality_sj0_0127c070;
  puStack_2f8 = &UNK_012583a0;
  puStack_2f0 = &UNK_00095935;
  ppppppiStack_2f4 = &pppppiStack_288;
  uStack_2e0 = unaff_d8;
  uStack_2d8 = unaff_d9;
  uStack_2d0 = unaff_d10;
  uStack_2c8 = unaff_d11;
  uStack_2c0 = unaff_d12;
  uStack_2b8 = unaff_d13;
  uStack_2b0 = unaff_d14;
  uStack_2a0 = uVar6;
  iStack_29c = unaff_r10;
  pUStack_298 = unaff_r11;
  iStack_294 = iVar5 + 0xe6;
  pUStack_290 = __this_04;
  pvStack_28c = pvVar14;
  pppppiStack_288 = &ppppiStack_1d8;
  func_0x00e0bfbc(auStack_314);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStack_310 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar9;
    uStack_310 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_310 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar9;
    uStack_310 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar9;
    uStack_310 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar9;
    bRam0141c760 = 1;
  }
  uStack_328 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_324 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_320 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_32c = 0;
  pvVar14 = *(void **)((int)uVar17 + 0x3c);
  if (pvVar14 == (void *)0x0) {
    uStack_310 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_310 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_32c,pvVar14);
    puStack_340 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_344 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_310 = 3;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_32c,(void *)*puStack_340);
      if (!bVar4) break;
      uStack_310 = 4;
      pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_32c,(void *)*puStack_344);
      if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_310 = 1;
        pUVar7 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_310 = 2;
      UIControl::set_Enable((UIControl *)pUVar7,SUB41(uStack_348,0),(void *)0x0);
    }
    uVar6 = 0;
    uVar30 = 1;
    uVar15 = 0xffffffff;
    uStack_33c = uStack_32c;
    uStack_338 = uStack_328;
    uStack_334 = uStack_324;
    uStack_330 = uStack_320;
    uStack_310 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar5 != 0) {
      uStack_310 = 0xffffffff;
      func_0x00e97d9c(&uStack_31c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_310 = 0xffffffff;
      (*(code *)*puStack_318)(uStack_31c);
      iVar5 = func_0x00e0bfa4(auStack_314);
      return iVar5;
    }
  }
  uStack_310 = uVar15;
  func_0x00e899f0();
  uStack_310 = 0xffffffff;
  func_0x00085808(uVar6);
  uStack_310 = 0xffffffff;
  uStack_388 = func_0x00e0bfa0();
  puVar3 = puStack_340;
  puVar2 = puStack_344;
  uVar9 = uStack_348;
  iStack_364 = extraout_r3_00 << 4;
  iVar5 = extraout_r2_00 << 4;
  uStack_354 = 0x95a07;
  uStack_370 = uVar6;
  iStack_36c = unaff_r10;
  pUStack_368 = unaff_r11;
  uStack_360 = uVar30;
  iStack_35c = iVar5;
  ppppppiStack_358 = &pppppiStack_288;
  if (*(int *)((int)uStack_388 + 0x40) != 0) {
    iStack_380 = extraout_r2_00;
    iStack_37c = extraout_r3_00;
    func_0x00e97d5c(&uStack_378,8);
    iVar5 = (*(code *)*puStack_374)(uStack_378,uStack_388._4_4_,iStack_380,iStack_37c);
    if (iVar5 == 0) {
      touch.position.x = (float)iStack_380;
      touch.fingerId = uStack_388._4_4_;
      touch.position.y = (float)iStack_37c;
      touch.deltaPosition.y = (float)uStack_34c;
      touch.deltaPosition.x = (float)uStack_350;
      touch.deltaTime = (float)uVar9;
      touch.tapCount = (int)puVar2;
      touch.phase = (int)puVar3;
      bVar4 = UIPanelX::HandleInput((UIPanelX *)uStack_388,touch,puStack_374);
      uVar15 = (uint)bVar4;
    }
    else {
      uVar15 = 1;
    }
    return uVar15;
  }
  __this_00 = (UISliderNum *)func_0x00e899f0();
  uStackY_3a4 = 0x95a7d;
  uVar15 = (uint)bRam0141c764;
  fVar16 = extraout_s0;
  min = extraout_s1;
  max = extraout_s2;
  uStackY_3cc = unaff_d8;
  uStackY_3c4 = unaff_d10;
  uStackY_3bc = uVar6;
  iStackY_3b8 = unaff_r10;
  puStackY_3b4 = &uStack_388;
  uStackY_3b0 = uVar30;
  iStackY_3ac = iVar5;
  ppppppiStackY_3a8 = (int ******)&ppppppiStack_358;
  if (uVar15 == 0) {
    uVar6 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar6;
    uVar15 = 1;
    bRam0141c764 = 1;
    fVar16 = extraout_s0_00;
    min = extraout_s1_00;
    max = extraout_s2_00;
  }
  pUVar11 = __this_00->m_scroller;
  if (__this_03 == pUVar11) {
    if (extraout_r2_01 == 1) {
      if (pUVar11 != (UIScroller *)0x0) {
        UnityEngine.Mathf::Clamp((void *)0x0,fVar16,min,max,(void *)pUVar11->m_ScrollerPos);
        auVar28._0_4_ = __this_00->m_maxPos;
        auVar28._4_12_ = extraout_var_15;
        auVar29._12_4_ = extraout_var_15._8_4_;
        auVar29._0_8_ = auVar28._0_8_;
        auVar29._8_4_ = __this_00->m_minPos;
        uVar17 = FixedToFP(auVar29._0_8_,0,0,0,0x20);
        uVar31 = FixedToFP(auVar29._8_8_,0,0,0,0x20);
        UnityEngine.Mathf::Clamp
                  ((void *)0x0,(float)uVar17,(float)((ulonglong)uVar17 >> 0x20),(float)uVar31,
                   method_00);
        pUVar11->m_ScrollerPos = extraout_r0_11;
        return (int)extraout_r0_11;
      }
    }
    else if (extraout_r2_01 == 4) {
      if (pUVar11 != (UIScroller *)0x0) {
        auVar25._0_4_ =
             UnityEngine.Mathf::Clamp((void *)0x0,fVar16,min,max,(void *)pUVar11->m_ScrollerPos);
        auVar25._4_12_ = extraout_var_14;
        pUVar11 = __this_00->m_scroller;
        uVar17 = auVar25._0_8_;
        pvVar14 = extraout_r2_02;
        if (pUVar11 != (UIScroller *)0x0) {
          auVar26._8_8_ = extraout_var_14._4_8_;
          auVar26._4_4_ = extraout_r0_10;
          auVar26._0_4_ = extraout_r0_10;
          auVar27._4_12_ = auVar26._4_12_;
          auVar27._0_4_ = extraout_r0_10 / pUVar11->m_Spacing;
          uVar17 = auVar27._0_8_;
          pvVar14 = __this_00->m_numIcons;
        }
        if (pUVar11 != (UIScroller *)0x0 && pvVar14 != (void *)0x0) {
          uVar17 = FPToFixed(uVar17,0,0,3,0x20);
          bVar4 = pUVar11->m_Loop;
          iVar5 = (int)uVar17 + 1;
          func_0x00e97d5c(&uStackY_3d4,0x14);
          iVar8 = (*(code *)*puStackY_3d0)(uStackY_3d4);
          if (bVar4 == false) {
            pvVar14 = method_01;
            if (iVar8 + -1 <= iVar5) {
              if (__this_00->m_numIcons == (void *)0x0) goto LAB_00095cae;
              func_0x00e97d5c(&uStackY_3d4,0x14);
              iVar5 = (*(code *)*puStackY_3d0)(uStackY_3d4);
              iVar5 = iVar5 + -1;
              pvVar14 = extraout_r2_04;
            }
            SetAllEnable(__this_00,false,pvVar14);
            pvVar14 = extraout_r2_05;
          }
          else {
            SetAllEnable(__this_00,false,method_01);
            iVar5 = func_0x00e0c25c(iVar5,iVar8);
            pvVar14 = extraout_r2_03;
          }
          SetSelection(__this_00,iVar5,pvVar14);
          pvVar14 = __this_00->m_Parent;
          if (pvVar14 != (void *)0x0) {
            uVar6 = *(undefined4 *)PTR_DAT_0127d394;
            goto LAB_00095c78;
          }
        }
      }
    }
    else {
      if (extraout_r2_01 != 3) {
        return uVar15;
      }
      if (__this_00->m_numIcons != (void *)0x0) {
        func_0x00e97d5c(&uStackY_3d4,0x14);
        uVar6 = (*(code *)*puStackY_3d0)(uStackY_3d4);
        uVar17 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
        uVar6 = func_0x00e0bf50(extraout_r3_01,(int)uVar17);
        if (__this_00->m_Parent != (void *)0x0) {
          func_0x00e97d9c(&uStackY_3d4,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStackY_3d0)(uStackY_3d4,__this_00,1,uVar6);
          SetAllEnable(__this_00,false,method_02);
          uVar17 = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
          SetEnable(__this_00,(int)uVar17,true,method_03);
          return extraout_r0_12;
        }
      }
    }
  }
  else if (__this_03 != (UIScroller *)0x0) {
    pvVar14 = __this_00->m_Parent;
    iVar5 = UIControl::get_Id((UIControl *)__this_03,(void *)0x0);
    if (pvVar14 != (void *)0x0) {
      uVar6 = *(undefined4 *)PTR_DAT_0127d394;
LAB_00095c78:
      func_0x00e97d9c(&uStackY_3d4,1,uVar6,pvVar14);
      uVar17 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      iVar5 = (*(code *)*puStackY_3d0)(uStackY_3d4,__this_00,0,(int)uVar17);
      return iVar5;
    }
  }
LAB_00095cae:
  uVar17 = func_0x00e899f0();
  puVar12 = (undefined *)((ulonglong)uVar17 >> 0x20);
  __this_01 = (UIPanelX *)uVar17;
  puVar13 = puVar12;
  if (cRam0141c768 == '\0') {
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x148);
    puVar13 = PTR_DAT_0127d224;
    *(undefined4 *)PTR_DAT_0127d224 = uVar6;
    cRam0141c768 = '\x01';
  }
  __this_01[1].m_ClipRect.m_YMin = -NAN;
  UIPanelX::_ctor(__this_01,puVar13);
  __this_01[1].klass = puVar12;
  puVar13 = PTR_DAT_0127d3a0;
  pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar10,(void *)0x0);
  __this_01[1].monitor = pUVar10;
  pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar13);
  UIImage::_ctor(pUVar10,(void *)0x0);
  __this_01[1].m_Id = (int)pUVar10;
  pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar13);
  UIImage::_ctor(pUVar10,(void *)0x0);
  __this_01[1].m_Rect.m_XMin = (float)pUVar10;
  uVar17 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor((UINumericButton *)uVar17,(void *)((ulonglong)uVar17 >> 0x20));
  __this_01[1].m_Parent = (UINumericButton *)uVar17;
  pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar13);
  UIImage::_ctor(pUVar10,(void *)0x0);
  __this_01[1].m_Rect.m_YMin = (float)pUVar10;
  __this_02 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(__this_02,(void *)0x0);
  __this_01[1].m_Rect.m_Width = (float)__this_02;
  return extraout_r0_13;
}



// bool UISliderNum__GetScrollerState (UISliderNum_o* __this, const MethodInfo* method);
// RVA 0x90fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderNum::GetScrollerState(UISliderNum *__this,void *method)

{
  UITouchInner touch;
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined1 extraout_r0;
  undefined4 uVar6;
  UnityEngine_GUILayoutEntry *pUVar7;
  int iVar8;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  int iVar9;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  float extraout_r0_09;
  undefined4 uVar10;
  UISliderNum *__this_00;
  float extraout_r0_10;
  void *method_00;
  float extraout_r0_11;
  float extraout_r0_12;
  UIPanelX *__this_01;
  UIImage *pUVar11;
  FrUIText *__this_02;
  undefined *extraout_r1;
  UIScroller *__this_03;
  undefined *puVar12;
  undefined *puVar13;
  UnityEngine_GUILayoutEntry *extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  void *extraout_r2_02;
  void *method_01;
  void *extraout_r2_03;
  void *method_02;
  void *extraout_r2_04;
  void *extraout_r2_05;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  void *method_03;
  UIScroller *pUVar14;
  UIControl *__this_04;
  undefined4 unaff_r6;
  void *pvVar15;
  uint uVar16;
  undefined4 unaff_r8;
  int unaff_r10;
  UISliderNum_UINumIcon *unaff_r11;
  float fVar17;
  float extraout_s0;
  float extraout_s0_00;
  float value_00;
  float extraout_s1;
  float extraout_s2;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_07;
  float value;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_08 [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_13;
  UnityEngine_Rect UVar19;
  undefined1 extraout_var_12 [12];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float extraout_s1_00;
  float min;
  float extraout_s2_00;
  float max;
  undefined1 extraout_var_13 [12];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 extraout_var_14 [12];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float left;
  float top;
  float width;
  float height;
  undefined4 uVar27;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined4 uStack_3c4;
  undefined4 *puStack_3c0;
  undefined8 uStack_3bc;
  undefined8 uStack_3b4;
  undefined4 uStack_3ac;
  int iStack_3a8;
  undefined8 *puStack_3a4;
  undefined4 uStack_3a0;
  int iStack_39c;
  undefined4 ****ppppuStack_398;
  undefined4 uStack_394;
  undefined4 in_stack_fffffc70;
  undefined8 uStack_378;
  int iStack_370;
  int iStack_36c;
  undefined4 uStack_368;
  undefined4 *puStack_364;
  undefined4 uStack_360;
  int iStack_35c;
  UISliderNum_UINumIcon *pUStack_358;
  int iStack_354;
  undefined4 uStack_350;
  int iStack_34c;
  undefined4 ****ppppuStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 *puStack_334;
  undefined4 *puStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 *puStack_308;
  undefined1 auStack_304 [4];
  uint uStack_300;
  undefined *puStack_2ec;
  undefined *puStack_2e8;
  undefined4 ****ppppuStack_2e4;
  undefined *puStack_2e0;
  undefined1 *puStack_2dc;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined4 uStack_290;
  int iStack_28c;
  UISliderNum_UINumIcon *pUStack_288;
  int iStack_284;
  UIControl *pUStack_280;
  void *pvStack_27c;
  int ***pppiStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  int iStack_25c;
  undefined8 uStack_258;
  undefined8 uStack_250;
  void *pvStack_248;
  void *pvStack_244;
  void *pvStack_240;
  float fStack_23c;
  UnityEngine_Rect UStack_238;
  undefined4 uStack_228;
  undefined4 *puStack_224;
  int ***pppiStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 *puStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  UIPanelX *pUStack_188;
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
  cVar1 = cRam0141c758;
  iStack_c = 0x94fe5;
  puStack_7c = auStack_f0;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  puStack_88 = &UNK_01258374;
  puStack_80 = &UNK_00095185;
  ppiStack_84 = &piStack_10;
  piStack_10 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_a4);
  if (cVar1 == '\0') {
    uStack_a0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar6;
    uStack_a0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_a0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar6;
    uStack_a0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar6;
    uStack_a0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar6;
    cRam0141c758 = '\x01';
  }
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c8 = 0;
  uStack_a0 = 0xffffffff;
  bVar4 = UIControl::get_Visible((UIControl *)pUStack_a8,(void *)0x0);
  if (!bVar4) {
LAB_0009521a:
    uVar5 = func_0x00e0bfa4(auStack_a4);
    return (bool)uVar5;
  }
  if (pUStack_a8[1].klass == (void *)0x0) {
    uStack_a0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_a0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c8,pUStack_a8[1].klass);
    puStack_e0 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_e4 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_a0 = 5;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c8,(void *)*puStack_e0);
      if (!bVar4) break;
      uStack_a0 = 6;
      pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_c8,(void *)*puStack_e4);
      if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_a0 = 1;
        func_0x00e899f0();
        pUVar7 = extraout_r2;
      }
      uStack_a0 = 2;
      pUStack_dc = pUVar7;
      bVar4 = UIControl::get_Visible((UIControl *)pUVar7,(void *)0x0);
      if (bVar4) {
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
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar8 != 0) {
      uStack_a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_a0 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
      uStack_a0 = 0xffffffff;
      UIPanelX::Draw(pUStack_a8,(void *)0xffffffff);
      goto LAB_0009521a;
    }
  }
  uStack_a0 = unaff_r6;
  func_0x00e899f0();
  uStack_a0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_a0 = 0xffffffff;
  pUStack_188 = (UIPanelX *)func_0x00e0bfa0();
  cVar1 = cRam0141c75c;
  uStack_f4 = 0x95265;
  puStack_15c = (undefined1 *)&puStack_1c0;
  puStack_16c = PTR____gxx_personality_sj0_0127c070;
  puStack_168 = &UNK_0125838c;
  puStack_160 = &UNK_000953e3;
  pppiStack_164 = &ppiStack_f8;
  ppiStack_f8 = &piStack_10;
  func_0x00e0bfbc(auStack_184,&UNK_000953e3,&UNK_0125838c,extraout_r3 + 0x56);
  puVar13 = extraout_r1;
  if (cVar1 == '\0') {
    uStack_180 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar6;
    uStack_180 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_180 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar6;
    uStack_180 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar6;
    uStack_180 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000028c);
    puVar13 = PTR_DAT_0127d15c;
    *(undefined4 *)PTR_DAT_0127d15c = uVar6;
    cRam0141c75c = '\x01';
  }
  uStack_1a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_19c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1a8 = 0;
  uStack_180 = 0xffffffff;
  UIPanelX::Destory(pUStack_188,puVar13);
  if (pUStack_188[1].klass == (void *)0x0) {
LAB_00095486:
    uVar5 = func_0x00e0bfa4(auStack_184);
    return (bool)uVar5;
  }
  uStack_180 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1a8,pUStack_188[1].klass);
  puStack_1bc = (undefined4 *)PTR_DAT_0127d15c;
  puStack_1c0 = (undefined4 *)PTR_DAT_0127d1a8;
  while( true ) {
    uStack_180 = 3;
    bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_1a8,(void *)*puStack_1bc);
    if (!bVar4) break;
    uStack_180 = 4;
    pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_1a8,(void *)*puStack_1c0);
    if (pUVar7 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_180 = 1;
      func_0x00e97d5c(&uStack_198,7);
      uStack_180 = 2;
      (*(code *)*puStack_194)(uStack_198);
    }
  }
  uVar6 = 0;
  __this_04 = (UIControl *)0x1;
  pvVar15 = (void *)0xffffffff;
  uStack_1b8 = uStack_1a8;
  uStack_1b4 = uStack_1a4;
  uStack_1b0 = uStack_1a0;
  uStack_1ac = uStack_19c;
  uStack_180 = 0xffffffff;
  iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
  if (iVar8 == 0) {
    uStack_180 = 0xffffffff;
    func_0x00e899f0();
    uStack_180 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_180 = 0xffffffff;
    func_0x00e97d9c(&uStack_190,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_180 = 0xffffffff;
    (*(code *)*puStack_18c)(uStack_190);
    if (pUStack_188[1].klass != (void *)0x0) {
      uStack_180 = 0xffffffff;
      func_0x00e97d5c(&uStack_190,0x17);
      uStack_180 = 0xffffffff;
      (*(code *)*puStack_18c)(uStack_190);
      goto LAB_00095486;
    }
  }
  uStack_180 = 0xffffffff;
  func_0x00e899f0();
  uStack_180 = 0xffffffff;
  iVar8 = func_0x00e0bfa0();
  uStack_1c4 = 0x954d1;
  UStack_238.m_XMin = 0.0;
  UStack_238.m_YMin = 0.0;
  UStack_238.m_Width = 0.0;
  UStack_238.m_Height = 0.0;
  pppiStack_1c8 = &ppiStack_f8;
  if (*(int *)(iVar8 + 0x126) != 0) {
    func_0x00e97d5c(&uStack_228,6);
    fVar17 = (float)(*(code *)*puStack_224)(uStack_228);
    if (*(int *)(iVar8 + 0x126) != 0) {
      uStack_270 = 0;
      UVar19.m_XMin =
           UnityEngine.Mathf::Clamp
                     ((void *)0x0,fVar17,extraout_var._0_4_,extraout_var._4_4_,
                      *(void **)(*(int *)(iVar8 + 0x126) + 0x58));
      UVar19.m_YMin = (float)extraout_var_00._0_4_;
      UVar19.m_Width = (float)extraout_var_00._4_4_;
      UVar19.m_Height = (float)extraout_var_00._8_4_;
      if (*(int *)(iVar8 + 0x126) != 0) {
        pvVar15 = (void *)(iVar8 + 0x12a);
        __this_05.m_XMin = UnityEngine.Rect::get_x(UVar19,pvVar15);
        __this_05.m_YMin = (float)extraout_var_01._0_4_;
        __this_05.m_Width = (float)extraout_var_01._4_4_;
        __this_05.m_Height = (float)extraout_var_01._8_4_;
        __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,pvVar15);
        __this_06.m_YMin = (float)extraout_var_02._0_4_;
        __this_06.m_Width = (float)extraout_var_02._4_4_;
        __this_06.m_Height = (float)extraout_var_02._8_4_;
        __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,pvVar15);
        __this_07.m_YMin = (float)extraout_var_03._0_4_;
        __this_07.m_Width = (float)extraout_var_03._4_4_;
        __this_07.m_Height = (float)extraout_var_03._8_4_;
        unaff_d10 = CONCAT44(extraout_r0_00,extraout_r0_00);
        UnityEngine.Rect::get_height(__this_07,pvVar15);
        unaff_d12 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,
                                    0x20);
        if (*(int *)(iVar8 + 0x122) != 0) {
          func_0x00e97d5c(&uStack_228,0x14);
          iStack_25c = (*(code *)*puStack_224)(uStack_228);
          if (0 < iStack_25c) {
            unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
            unaff_d14 = 0xbf000000bf000000;
            unaff_d11 = 0x3f0000003f000000;
            unaff_r10 = 0;
            unaff_d12 = FixedToFP(CONCAT44(iStack_25c,iStack_25c),0,0,0,0x20);
            do {
              uVar6 = 0;
              if (*(int *)(iVar8 + 0x122) == 0) goto LAB_000957c6;
              func_0x00e97d5c(&uStack_228,0x1f);
              unaff_r11 = (UISliderNum_UINumIcon *)(*(code *)*puStack_224)(uStack_228,unaff_r10);
              iVar9 = *(int *)(iVar8 + 0x126);
              if (iVar9 == 0) goto LAB_000957c6;
              uVar27 = *(undefined4 *)(iVar9 + 0x70);
              uStack_270 = 0;
              UnityEngine.Mathf::Clamp
                        ((void *)0x0,value,extraout_var_04._0_4_,extraout_var_04._4_4_,
                         *(void **)(iVar9 + 0x58));
              __this_08.m_XMin = *(float *)(iVar8 + 0x13e);
              __this_08.m_YMin = (float)extraout_var_05._0_4_;
              __this_08.m_Width = (float)extraout_var_05._4_4_;
              __this_08.m_Height = (float)extraout_var_05._8_4_;
              uVar28 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
              uVar28 = FloatVectorMult(uVar28,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar27),2,
                                       0x20);
              unaff_d8 = FixedToFP(__this_08._0_8_,0,0,0,0x20);
              uVar28 = FloatVectorSub(unaff_d10,uVar28,2,0x20);
              uVar28 = FloatVectorAdd(uVar28,CONCAT44(extraout_r0_02,extraout_r0_02),2);
              uVar29 = FloatVectorMult(unaff_d8,0xbf000000bf000000,2,0x20);
              unaff_d13 = FloatVectorAdd(uVar28,uVar29,2);
              UnityEngine.Rect::get_y(__this_08,pvVar15);
              __this_09._8_8_ = FloatVectorAdd(unaff_d8,unaff_d13,2);
              __this_09.m_YMin = extraout_r0_03;
              __this_09.m_XMin = extraout_r0_03;
              if (extraout_r0_03 <= (float)__this_09._8_8_) {
                uVar6 = *(undefined4 *)(iVar8 + 0x13e);
                UnityEngine.Rect::get_y(__this_09,pvVar15);
                if (*(int *)(iVar8 + 0x126) == 0) goto LAB_000957c6;
                auVar18._0_4_ = *(undefined4 *)(*(int *)(iVar8 + 0x126) + 0x70);
                auVar18._4_12_ = extraout_var_08;
                uVar28 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
                uVar29 = FloatVectorMult(unaff_d12,auVar18._0_8_,2,0x20);
                __this_11._8_8_ = FloatVectorAdd(unaff_d13,uVar28,2);
                __this_11._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar29,2);
                if ((float)__this_11._0_8_ < (float)__this_11._8_8_) {
                  __this_04 = *(UIControl **)(iVar8 + 0x13e);
                  UnityEngine.Rect::get_y(__this_11,pvVar15);
                  uVar6 = 0;
                  if (*(int *)(iVar8 + 0x126) == 0) goto LAB_000957c6;
                  __this_12.m_XMin = *(float *)(*(int *)(iVar8 + 0x126) + 0x70);
                  __this_12.m_YMin = (float)extraout_var_09._0_4_;
                  __this_12.m_Width = (float)extraout_var_09._4_4_;
                  __this_12.m_Height = (float)extraout_var_09._8_4_;
                  uVar28 = FixedToFP(CONCAT44(__this_04,__this_04),0,0,0,0x20);
                  uVar29 = FloatVectorMult(unaff_d12,__this_12._0_8_,2,0x20);
                  unaff_d9 = FloatVectorAdd(unaff_d13,uVar28,2);
                  unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar29,2);
                  UnityEngine.Rect::get_y(__this_12,pvVar15);
                  __this_11.m_XMin = *(float *)(iVar8 + 0x13e);
                  __this_11.m_YMin = (float)extraout_var_10._0_4_;
                  __this_11.m_Width = (float)extraout_var_10._4_4_;
                  __this_11.m_Height = (float)extraout_var_10._8_4_;
                  uVar29 = FloatVectorSub(unaff_d9,unaff_d8,2,0x20);
                  uVar28 = FixedToFP(__this_11._0_8_,0,0,0,0x20);
                  uVar28 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar28,2,0x20);
                  unaff_d13 = FloatVectorAdd(uVar29,uVar28,2);
                }
              }
              else {
                UnityEngine.Rect::get_y(__this_09,pvVar15);
                if (*(int *)(iVar8 + 0x126) == 0) goto LAB_000957c6;
                __this_10.m_XMin = *(float *)(*(int *)(iVar8 + 0x126) + 0x70);
                __this_10.m_YMin = (float)extraout_var_06._0_4_;
                __this_10.m_Width = (float)extraout_var_06._4_4_;
                __this_10.m_Height = (float)extraout_var_06._8_4_;
                unaff_d8 = FloatVectorMult(unaff_d12,__this_10._0_8_,2,0x20);
                __this_11.m_XMin = UnityEngine.Rect::get_y(__this_10,pvVar15);
                __this_11.m_YMin = (float)extraout_var_07._0_4_;
                __this_11.m_Width = (float)extraout_var_07._4_4_;
                __this_11.m_Height = (float)extraout_var_07._8_4_;
                uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d8,2);
                uVar28 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),unaff_d13,2,0x20);
                unaff_d13 = FloatVectorSub(uVar29,uVar28,2,0x20);
              }
              uVar6 = 0;
              if (unaff_r11 == (UISliderNum_UINumIcon *)0x0) goto LAB_000957c6;
              uVar6 = *(undefined4 *)(iVar8 + 0x13e);
              UIControl::set_Visible((UIControl *)unaff_r11,true,(void *)0x0);
              uVar28 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),0,0,0,0x20);
              uVar28 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
              uVar28 = FloatVectorAdd(unaff_d13,uVar28,2);
              uVar28 = FloatVectorSub(unaff_d10,uVar28,2,0x20);
              unaff_d8 = FloatVectorAbsolute(uVar28,4);
              UnityEngine.Rect::get_height(__this_11,pvVar15);
              __this_13._8_8_ = extraout_var_11._4_8_;
              __this_13.m_YMin = extraout_r0_09;
              __this_13.m_XMin = extraout_r0_09;
              if ((float)unaff_d8 <= extraout_r0_09) {
                __this_04 = (UIControl *)&pvStack_248;
                UVar19 = UIControl::get_Rect(__this_04,unaff_r11);
                UStack_238.m_YMin = (float)pvStack_244;
                UStack_238.m_XMin = (float)pvStack_248;
                UStack_238.m_Height = fStack_23c;
                UStack_238.m_Width = (float)pvStack_240;
                UnityEngine.Rect::get_x(UVar19,&UStack_238);
                auVar20._0_4_ = *(undefined4 *)(iVar8 + 0x13a);
                auVar20._4_12_ = extraout_var_12;
                auVar21._12_4_ = extraout_var_12._8_4_;
                auVar21._0_8_ = auVar20._0_8_;
                auVar21._8_4_ = *(undefined4 *)(iVar8 + 0x13e);
                __this_13._8_8_ = auVar21._8_8_;
                FixedToFP(auVar21._0_8_,0,0,0,0x20);
                uStack_26c = 0;
                uStack_258 = 0;
                uStack_250 = 0;
                __this_13._0_8_ = FixedToFP(__this_13._8_8_,0,0,0,0x20);
                uStack_270 = (undefined4)__this_13._0_8_;
                UnityEngine.Rect::_ctor(__this_13,left,top,width,height,&uStack_258);
                uStack_270 = uStack_250._4_4_;
                UISliderNum.UINumIcon::set_Rect(unaff_r11,__this_13,(void *)uStack_258);
              }
              else {
                UIControl::set_Visible((UIControl *)unaff_r11,false,(void *)0x0);
              }
              uStack_270 = *(undefined4 *)(iVar8 + 0x136);
              UISliderNum.UINumIcon::SetClip(unaff_r11,__this_13,*(void **)(iVar8 + 0x12a));
              unaff_r10 = unaff_r10 + 1;
            } while (unaff_r10 < iStack_25c);
          }
          return SUB41(iStack_25c,0);
        }
      }
    }
  }
LAB_000957c6:
  uVar28 = func_0x00e899f0();
  uStack_338 = (undefined4)((ulonglong)uVar28 >> 0x20);
  uStack_274 = 0x957cb;
  puStack_2dc = (undefined1 *)&uStack_340;
  uVar27 = 0x141c760;
  uVar16 = (uint)bRam0141c760;
  puStack_2ec = PTR____gxx_personality_sj0_0127c070;
  puStack_2e8 = &UNK_012583a0;
  puStack_2e0 = &UNK_00095935;
  ppppuStack_2e4 = &pppiStack_278;
  uStack_2d0 = unaff_d8;
  uStack_2c8 = unaff_d9;
  uStack_2c0 = unaff_d10;
  uStack_2b8 = unaff_d11;
  uStack_2b0 = unaff_d12;
  uStack_2a8 = unaff_d13;
  uStack_2a0 = unaff_d14;
  uStack_290 = uVar6;
  iStack_28c = unaff_r10;
  pUStack_288 = unaff_r11;
  iStack_284 = iVar8 + 0xe6;
  pUStack_280 = __this_04;
  pvStack_27c = pvVar15;
  pppiStack_278 = (int ***)&pppiStack_1c8;
  func_0x00e0bfbc(auStack_304);
  if (uVar16 == 0) {
    uVar16 = 0xffffffff;
    uStack_300 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar10;
    uStack_300 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_300 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar10;
    uStack_300 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar10;
    uStack_300 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar10;
    bRam0141c760 = 1;
  }
  uStack_318 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_314 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_310 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_31c = 0;
  pvVar15 = *(void **)((int)uVar28 + 0x3c);
  if (pvVar15 == (void *)0x0) {
    uStack_300 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_300 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_31c,pvVar15);
    puStack_330 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_334 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_300 = 3;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_31c,(void *)*puStack_330);
      if (!bVar4) break;
      uStack_300 = 4;
      pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_31c,(void *)*puStack_334);
      if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_300 = 1;
        pUVar7 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_300 = 2;
      UIControl::set_Enable((UIControl *)pUVar7,SUB41(uStack_338,0),(void *)0x0);
    }
    uVar6 = 0;
    uVar27 = 1;
    uVar16 = 0xffffffff;
    uStack_32c = uStack_31c;
    uStack_328 = uStack_318;
    uStack_324 = uStack_314;
    uStack_320 = uStack_310;
    uStack_300 = 0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar8 != 0) {
      uStack_300 = 0xffffffff;
      func_0x00e97d9c(&uStack_30c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_300 = 0xffffffff;
      (*(code *)*puStack_308)(uStack_30c);
      uVar5 = func_0x00e0bfa4(auStack_304);
      return (bool)uVar5;
    }
  }
  uStack_300 = uVar16;
  func_0x00e899f0();
  uStack_300 = 0xffffffff;
  func_0x00085808(uVar6);
  uStack_300 = 0xffffffff;
  uStack_378 = func_0x00e0bfa0();
  puVar3 = puStack_330;
  puVar2 = puStack_334;
  uVar10 = uStack_338;
  iStack_354 = extraout_r3_00 << 4;
  iVar8 = extraout_r2_00 << 4;
  uStack_344 = 0x95a07;
  uStack_360 = uVar6;
  iStack_35c = unaff_r10;
  pUStack_358 = unaff_r11;
  uStack_350 = uVar27;
  iStack_34c = iVar8;
  ppppuStack_348 = &pppiStack_278;
  if (*(int *)((int)uStack_378 + 0x40) != 0) {
    iStack_370 = extraout_r2_00;
    iStack_36c = extraout_r3_00;
    func_0x00e97d5c(&uStack_368,8);
    iVar8 = (*(code *)*puStack_364)(uStack_368,uStack_378._4_4_,iStack_370,iStack_36c);
    if (iVar8 == 0) {
      touch.position.x = (float)iStack_370;
      touch.fingerId = uStack_378._4_4_;
      touch.position.y = (float)iStack_36c;
      touch.deltaPosition.y = (float)uStack_33c;
      touch.deltaPosition.x = (float)uStack_340;
      touch.deltaTime = (float)uVar10;
      touch.tapCount = (int)puVar2;
      touch.phase = (int)puVar3;
      bVar4 = UIPanelX::HandleInput((UIPanelX *)uStack_378,touch,puStack_364);
    }
    else {
      bVar4 = true;
    }
    return bVar4;
  }
  __this_00 = (UISliderNum *)func_0x00e899f0();
  uStack_394 = 0x95a7d;
  fVar17 = (float)(uint)bRam0141c764;
  value_00 = extraout_s0;
  min = extraout_s1;
  max = extraout_s2;
  uStack_3bc = unaff_d8;
  uStack_3b4 = unaff_d10;
  uStack_3ac = uVar6;
  iStack_3a8 = unaff_r10;
  puStack_3a4 = &uStack_378;
  uStack_3a0 = uVar27;
  iStack_39c = iVar8;
  ppppuStack_398 = &ppppuStack_348;
  if (fVar17 == 0.0) {
    uVar6 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar6;
    fVar17 = 1.4013e-45;
    bRam0141c764 = 1;
    value_00 = extraout_s0_00;
    min = extraout_s1_00;
    max = extraout_s2_00;
  }
  pUVar14 = __this_00->m_scroller;
  if (__this_03 == pUVar14) {
    if (extraout_r2_01 == 1) {
      if (pUVar14 == (UIScroller *)0x0) goto LAB_00095cae;
      UnityEngine.Mathf::Clamp((void *)0x0,value_00,min,max,(void *)pUVar14->m_ScrollerPos);
      auVar25._0_4_ = __this_00->m_maxPos;
      auVar25._4_12_ = extraout_var_14;
      auVar26._12_4_ = extraout_var_14._8_4_;
      auVar26._0_8_ = auVar25._0_8_;
      auVar26._8_4_ = __this_00->m_minPos;
      uVar28 = FixedToFP(auVar26._0_8_,0,0,0,0x20);
      uVar29 = FixedToFP(auVar26._8_8_,0,0,0,0x20);
      UnityEngine.Mathf::Clamp
                ((void *)0x0,(float)uVar28,(float)((ulonglong)uVar28 >> 0x20),(float)uVar29,
                 method_00);
      pUVar14->m_ScrollerPos = extraout_r0_11;
      fVar17 = extraout_r0_11;
      goto LAB_00095c9e;
    }
    if (extraout_r2_01 != 4) {
      if (extraout_r2_01 == 3) {
        if (__this_00->m_numIcons != (void *)0x0) {
          func_0x00e97d5c(&uStack_3c4,0x14);
          uVar6 = (*(code *)*puStack_3c0)(uStack_3c4);
          uVar28 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
          uVar6 = func_0x00e0bf50(extraout_r3_01,(int)uVar28);
          if (__this_00->m_Parent != (void *)0x0) {
            func_0x00e97d9c(&uStack_3c4,1,*(undefined4 *)PTR_DAT_0127d394);
            (*(code *)*puStack_3c0)(uStack_3c4,__this_00,1,uVar6,in_stack_fffffc70,puStack_3c0);
            SetAllEnable(__this_00,false,method_02);
            uVar28 = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
            SetEnable(__this_00,(int)uVar28,true,method_03);
            fVar17 = extraout_r0_12;
            goto LAB_00095c9e;
          }
        }
        goto LAB_00095cae;
      }
      goto LAB_00095c9e;
    }
    if (pUVar14 == (UIScroller *)0x0) goto LAB_00095cae;
    auVar22._0_4_ =
         UnityEngine.Mathf::Clamp((void *)0x0,value_00,min,max,(void *)pUVar14->m_ScrollerPos);
    auVar22._4_12_ = extraout_var_13;
    pUVar14 = __this_00->m_scroller;
    uVar28 = auVar22._0_8_;
    pvVar15 = extraout_r2_02;
    if (pUVar14 != (UIScroller *)0x0) {
      auVar23._8_8_ = extraout_var_13._4_8_;
      auVar23._4_4_ = extraout_r0_10;
      auVar23._0_4_ = extraout_r0_10;
      auVar24._4_12_ = auVar23._4_12_;
      auVar24._0_4_ = extraout_r0_10 / pUVar14->m_Spacing;
      uVar28 = auVar24._0_8_;
      pvVar15 = __this_00->m_numIcons;
    }
    if (pUVar14 == (UIScroller *)0x0 || pvVar15 == (void *)0x0) goto LAB_00095cae;
    uVar28 = FPToFixed(uVar28,0,0,3,0x20);
    bVar4 = pUVar14->m_Loop;
    iVar8 = (int)uVar28 + 1;
    func_0x00e97d5c(&uStack_3c4,0x14);
    iVar9 = (*(code *)*puStack_3c0)(uStack_3c4);
    if (bVar4 == false) {
      pvVar15 = method_01;
      if (iVar9 + -1 <= iVar8) {
        if (__this_00->m_numIcons == (void *)0x0) goto LAB_00095cae;
        func_0x00e97d5c(&uStack_3c4,0x14);
        iVar8 = (*(code *)*puStack_3c0)(uStack_3c4);
        iVar8 = iVar8 + -1;
        pvVar15 = extraout_r2_04;
      }
      SetAllEnable(__this_00,false,pvVar15);
      pvVar15 = extraout_r2_05;
    }
    else {
      SetAllEnable(__this_00,false,method_01);
      iVar8 = func_0x00e0c25c(iVar8,iVar9);
      pvVar15 = extraout_r2_03;
    }
    SetSelection(__this_00,iVar8,pvVar15);
    pvVar15 = __this_00->m_Parent;
    if (pvVar15 == (void *)0x0) goto LAB_00095cae;
    uVar6 = *(undefined4 *)PTR_DAT_0127d394;
  }
  else {
    if (__this_03 == (UIScroller *)0x0) {
LAB_00095cae:
      uVar28 = func_0x00e899f0();
      puVar12 = (undefined *)((ulonglong)uVar28 >> 0x20);
      __this_01 = (UIPanelX *)uVar28;
      puVar13 = puVar12;
      if (cRam0141c768 == '\0') {
        uVar6 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
        uVar6 = func_0x00e8e7f8(0x3c7);
        *(undefined4 *)PTR_DAT_0127d3a8 = uVar6;
        uVar6 = func_0x00e8e7f8(0x148);
        puVar13 = PTR_DAT_0127d224;
        *(undefined4 *)PTR_DAT_0127d224 = uVar6;
        cRam0141c768 = '\x01';
      }
      __this_01[1].m_ClipRect.m_YMin = -NAN;
      UIPanelX::_ctor(__this_01,puVar13);
      __this_01[1].klass = puVar12;
      puVar13 = PTR_DAT_0127d3a0;
      pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(pUVar11,(void *)0x0);
      __this_01[1].monitor = pUVar11;
      pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar13);
      UIImage::_ctor(pUVar11,(void *)0x0);
      __this_01[1].m_Id = (int)pUVar11;
      pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar13);
      UIImage::_ctor(pUVar11,(void *)0x0);
      __this_01[1].m_Rect.m_XMin = (float)pUVar11;
      uVar28 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
      UINumericButton::_ctor((UINumericButton *)uVar28,(void *)((ulonglong)uVar28 >> 0x20));
      __this_01[1].m_Parent = (UINumericButton *)uVar28;
      pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar13);
      UIImage::_ctor(pUVar11,(void *)0x0);
      __this_01[1].m_Rect.m_YMin = (float)pUVar11;
      __this_02 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
      FrUIText::_ctor(__this_02,(void *)0x0);
      __this_01[1].m_Rect.m_Width = (float)__this_02;
      return (bool)extraout_r0;
    }
    pvVar15 = __this_00->m_Parent;
    iVar8 = UIControl::get_Id((UIControl *)__this_03,(void *)0x0);
    if (pvVar15 == (void *)0x0) goto LAB_00095cae;
    uVar6 = *(undefined4 *)PTR_DAT_0127d394;
  }
  func_0x00e97d9c(&uStack_3c4,1,uVar6,pvVar15);
  uVar28 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
  fVar17 = (float)(*(code *)*puStack_3c0)
                            (uStack_3c4,__this_00,0,(int)uVar28,in_stack_fffffc70,puStack_3c0);
LAB_00095c9e:
  return SUB41(fVar17,0);
}



// void UISliderNum__Draw (UISliderNum_o* __this, const MethodInfo* method);
// RVA 0x90fe4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::Draw(UISliderNum *__this,void *method)

{
  UITouchInner touch;
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_GUILayoutEntry *pUVar6;
  int iVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar8;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  float extraout_r0_08;
  undefined4 uVar9;
  UISliderNum *__this_00;
  float extraout_r0_09;
  void *method_00;
  float extraout_r0_10;
  UIPanelX *__this_01;
  UIImage *pUVar10;
  FrUIText *__this_02;
  undefined *extraout_r1;
  UIScroller *__this_03;
  undefined *puVar11;
  undefined *puVar12;
  UnityEngine_GUILayoutEntry *extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  void *extraout_r2_02;
  void *method_01;
  void *extraout_r2_03;
  void *method_02;
  void *extraout_r2_04;
  void *extraout_r2_05;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  void *method_03;
  UIScroller *pUVar13;
  UIControl *__this_04;
  undefined4 unaff_r6;
  void *pvVar14;
  uint uVar15;
  undefined4 unaff_r8;
  int unaff_r10;
  UISliderNum_UINumIcon *unaff_r11;
  float fVar16;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s2;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_07;
  float value;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_08 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_13;
  UnityEngine_Rect UVar18;
  undefined1 extraout_var_12 [12];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float extraout_s1_00;
  float min;
  float extraout_s2_00;
  float max;
  undefined1 extraout_var_13 [12];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 extraout_var_14 [12];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float left;
  float top;
  float width;
  float height;
  undefined4 uVar26;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined4 uStack_3b4;
  undefined4 *puStack_3b0;
  undefined8 uStack_3ac;
  undefined8 uStack_3a4;
  undefined4 uStack_39c;
  int iStack_398;
  undefined8 *puStack_394;
  undefined4 uStack_390;
  int iStack_38c;
  undefined1 *****pppppuStack_388;
  undefined4 uStack_384;
  undefined4 in_stack_fffffc80;
  undefined8 uStack_368;
  int iStack_360;
  int iStack_35c;
  undefined4 uStack_358;
  undefined4 *puStack_354;
  undefined4 uStack_350;
  int iStack_34c;
  UISliderNum_UINumIcon *pUStack_348;
  int iStack_344;
  undefined4 uStack_340;
  int iStack_33c;
  undefined1 ****ppppuStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 *puStack_324;
  undefined4 *puStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 *puStack_2f8;
  undefined1 auStack_2f4 [4];
  uint uStack_2f0;
  undefined *puStack_2dc;
  undefined *puStack_2d8;
  undefined1 ****ppppuStack_2d4;
  undefined *puStack_2d0;
  undefined1 *puStack_2cc;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined4 uStack_280;
  int iStack_27c;
  UISliderNum_UINumIcon *pUStack_278;
  int iStack_274;
  UIControl *pUStack_270;
  void *pvStack_26c;
  undefined1 ***pppuStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  int iStack_24c;
  undefined8 uStack_248;
  undefined8 uStack_240;
  void *pvStack_238;
  void *pvStack_234;
  void *pvStack_230;
  float fStack_22c;
  UnityEngine_Rect UStack_228;
  undefined4 uStack_218;
  undefined4 *puStack_214;
  undefined1 **ppuStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 *puStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  UIPanelX *pUStack_178;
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
  UISliderNum *pUStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c758;
  puStack_6c = auStack_e0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258374;
  puStack_70 = &UNK_00095185;
  pUStack_98 = __this;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar5;
    cRam0141c758 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_90 = 0xffffffff;
  bVar4 = UIControl::get_Visible((UIControl *)pUStack_98,(void *)0x0);
  if (!bVar4) {
LAB_0009521a:
    func_0x00e0bfa4(auStack_94);
    return;
  }
  if (pUStack_98->m_numIcons == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b8,pUStack_98->m_numIcons);
    puStack_d0 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_d4 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_90 = 5;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,(void *)*puStack_d0);
      if (!bVar4) break;
      uStack_90 = 6;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b8,(void *)*puStack_d4);
      if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        func_0x00e899f0();
        pUVar6 = extraout_r2;
      }
      uStack_90 = 2;
      pUStack_cc = pUVar6;
      bVar4 = UIControl::get_Visible((UIControl *)pUVar6,(void *)0x0);
      if (bVar4) {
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
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar7 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      uStack_90 = 0xffffffff;
      UIPanelX::Draw((UIPanelX *)pUStack_98,(void *)0xffffffff);
      goto LAB_0009521a;
    }
  }
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  pUStack_178 = (UIPanelX *)func_0x00e0bfa0();
  cVar1 = cRam0141c75c;
  uStack_e4 = 0x95265;
  puStack_14c = (undefined1 *)&puStack_1b0;
  puStack_15c = PTR____gxx_personality_sj0_0127c070;
  puStack_158 = &UNK_0125838c;
  puStack_150 = &UNK_000953e3;
  ppuStack_154 = &puStack_e8;
  puStack_e8 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_174,&UNK_000953e3,&UNK_0125838c,extraout_r3 + 0x56);
  puVar12 = extraout_r1;
  if (cVar1 == '\0') {
    uStack_170 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar5;
    uStack_170 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_170 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar5;
    uStack_170 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar5;
    uStack_170 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028c);
    puVar12 = PTR_DAT_0127d15c;
    *(undefined4 *)PTR_DAT_0127d15c = uVar5;
    cRam0141c75c = '\x01';
  }
  uStack_194 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_190 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_18c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_198 = 0;
  uStack_170 = 0xffffffff;
  UIPanelX::Destory(pUStack_178,puVar12);
  if (pUStack_178[1].klass == (void *)0x0) {
LAB_00095486:
    func_0x00e0bfa4(auStack_174);
    return;
  }
  uStack_170 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_198,pUStack_178[1].klass);
  puStack_1ac = (undefined4 *)PTR_DAT_0127d15c;
  puStack_1b0 = (undefined4 *)PTR_DAT_0127d1a8;
  while( true ) {
    uStack_170 = 3;
    bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_198,(void *)*puStack_1ac);
    if (!bVar4) break;
    uStack_170 = 4;
    pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_198,(void *)*puStack_1b0);
    if (pUVar6 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_170 = 1;
      func_0x00e97d5c(&uStack_188,7);
      uStack_170 = 2;
      (*(code *)*puStack_184)(uStack_188);
    }
  }
  uVar5 = 0;
  __this_04 = (UIControl *)0x1;
  pvVar14 = (void *)0xffffffff;
  uStack_1a8 = uStack_198;
  uStack_1a4 = uStack_194;
  uStack_1a0 = uStack_190;
  uStack_19c = uStack_18c;
  uStack_170 = 0xffffffff;
  iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
  if (iVar7 == 0) {
    uStack_170 = 0xffffffff;
    func_0x00e899f0();
    uStack_170 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_170 = 0xffffffff;
    func_0x00e97d9c(&uStack_180,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_170 = 0xffffffff;
    (*(code *)*puStack_17c)(uStack_180);
    if (pUStack_178[1].klass != (void *)0x0) {
      uStack_170 = 0xffffffff;
      func_0x00e97d5c(&uStack_180,0x17);
      uStack_170 = 0xffffffff;
      (*(code *)*puStack_17c)(uStack_180);
      goto LAB_00095486;
    }
  }
  uStack_170 = 0xffffffff;
  func_0x00e899f0();
  uStack_170 = 0xffffffff;
  iVar7 = func_0x00e0bfa0();
  uStack_1b4 = 0x954d1;
  UStack_228.m_XMin = 0.0;
  UStack_228.m_YMin = 0.0;
  UStack_228.m_Width = 0.0;
  UStack_228.m_Height = 0.0;
  ppuStack_1b8 = &puStack_e8;
  if (*(int *)(iVar7 + 0x126) != 0) {
    func_0x00e97d5c(&uStack_218,6);
    fVar16 = (float)(*(code *)*puStack_214)(uStack_218);
    if (*(int *)(iVar7 + 0x126) != 0) {
      uStack_260 = 0;
      UVar18.m_XMin =
           UnityEngine.Mathf::Clamp
                     ((void *)0x0,fVar16,extraout_var._0_4_,extraout_var._4_4_,
                      *(void **)(*(int *)(iVar7 + 0x126) + 0x58));
      UVar18.m_YMin = (float)extraout_var_00._0_4_;
      UVar18.m_Width = (float)extraout_var_00._4_4_;
      UVar18.m_Height = (float)extraout_var_00._8_4_;
      if (*(int *)(iVar7 + 0x126) != 0) {
        pvVar14 = (void *)(iVar7 + 0x12a);
        __this_05.m_XMin = UnityEngine.Rect::get_x(UVar18,pvVar14);
        __this_05.m_YMin = (float)extraout_var_01._0_4_;
        __this_05.m_Width = (float)extraout_var_01._4_4_;
        __this_05.m_Height = (float)extraout_var_01._8_4_;
        __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,pvVar14);
        __this_06.m_YMin = (float)extraout_var_02._0_4_;
        __this_06.m_Width = (float)extraout_var_02._4_4_;
        __this_06.m_Height = (float)extraout_var_02._8_4_;
        __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,pvVar14);
        __this_07.m_YMin = (float)extraout_var_03._0_4_;
        __this_07.m_Width = (float)extraout_var_03._4_4_;
        __this_07.m_Height = (float)extraout_var_03._8_4_;
        unaff_d10 = CONCAT44(extraout_r0,extraout_r0);
        UnityEngine.Rect::get_height(__this_07,pvVar14);
        unaff_d12 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                    0x20);
        if (*(int *)(iVar7 + 0x122) != 0) {
          func_0x00e97d5c(&uStack_218,0x14);
          iStack_24c = (*(code *)*puStack_214)(uStack_218);
          if (0 < iStack_24c) {
            unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
            unaff_d14 = 0xbf000000bf000000;
            unaff_d11 = 0x3f0000003f000000;
            unaff_r10 = 0;
            unaff_d12 = FixedToFP(CONCAT44(iStack_24c,iStack_24c),0,0,0,0x20);
            do {
              uVar5 = 0;
              if (*(int *)(iVar7 + 0x122) == 0) goto LAB_000957c6;
              func_0x00e97d5c(&uStack_218,0x1f);
              unaff_r11 = (UISliderNum_UINumIcon *)(*(code *)*puStack_214)(uStack_218,unaff_r10);
              iVar8 = *(int *)(iVar7 + 0x126);
              if (iVar8 == 0) goto LAB_000957c6;
              uVar26 = *(undefined4 *)(iVar8 + 0x70);
              uStack_260 = 0;
              UnityEngine.Mathf::Clamp
                        ((void *)0x0,value,extraout_var_04._0_4_,extraout_var_04._4_4_,
                         *(void **)(iVar8 + 0x58));
              __this_08.m_XMin = *(float *)(iVar7 + 0x13e);
              __this_08.m_YMin = (float)extraout_var_05._0_4_;
              __this_08.m_Width = (float)extraout_var_05._4_4_;
              __this_08.m_Height = (float)extraout_var_05._8_4_;
              uVar27 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
              uVar27 = FloatVectorMult(uVar27,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar26),2,
                                       0x20);
              unaff_d8 = FixedToFP(__this_08._0_8_,0,0,0,0x20);
              uVar27 = FloatVectorSub(unaff_d10,uVar27,2,0x20);
              uVar27 = FloatVectorAdd(uVar27,CONCAT44(extraout_r0_01,extraout_r0_01),2);
              uVar28 = FloatVectorMult(unaff_d8,0xbf000000bf000000,2,0x20);
              unaff_d13 = FloatVectorAdd(uVar27,uVar28,2);
              UnityEngine.Rect::get_y(__this_08,pvVar14);
              __this_09._8_8_ = FloatVectorAdd(unaff_d8,unaff_d13,2);
              __this_09.m_YMin = extraout_r0_02;
              __this_09.m_XMin = extraout_r0_02;
              if (extraout_r0_02 <= (float)__this_09._8_8_) {
                uVar5 = *(undefined4 *)(iVar7 + 0x13e);
                UnityEngine.Rect::get_y(__this_09,pvVar14);
                if (*(int *)(iVar7 + 0x126) == 0) goto LAB_000957c6;
                auVar17._0_4_ = *(undefined4 *)(*(int *)(iVar7 + 0x126) + 0x70);
                auVar17._4_12_ = extraout_var_08;
                uVar27 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
                uVar28 = FloatVectorMult(unaff_d12,auVar17._0_8_,2,0x20);
                __this_11._8_8_ = FloatVectorAdd(unaff_d13,uVar27,2);
                __this_11._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar28,2);
                if ((float)__this_11._0_8_ < (float)__this_11._8_8_) {
                  __this_04 = *(UIControl **)(iVar7 + 0x13e);
                  UnityEngine.Rect::get_y(__this_11,pvVar14);
                  uVar5 = 0;
                  if (*(int *)(iVar7 + 0x126) == 0) goto LAB_000957c6;
                  __this_12.m_XMin = *(float *)(*(int *)(iVar7 + 0x126) + 0x70);
                  __this_12.m_YMin = (float)extraout_var_09._0_4_;
                  __this_12.m_Width = (float)extraout_var_09._4_4_;
                  __this_12.m_Height = (float)extraout_var_09._8_4_;
                  uVar27 = FixedToFP(CONCAT44(__this_04,__this_04),0,0,0,0x20);
                  uVar28 = FloatVectorMult(unaff_d12,__this_12._0_8_,2,0x20);
                  unaff_d9 = FloatVectorAdd(unaff_d13,uVar27,2);
                  unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar28,2);
                  UnityEngine.Rect::get_y(__this_12,pvVar14);
                  __this_11.m_XMin = *(float *)(iVar7 + 0x13e);
                  __this_11.m_YMin = (float)extraout_var_10._0_4_;
                  __this_11.m_Width = (float)extraout_var_10._4_4_;
                  __this_11.m_Height = (float)extraout_var_10._8_4_;
                  uVar28 = FloatVectorSub(unaff_d9,unaff_d8,2,0x20);
                  uVar27 = FixedToFP(__this_11._0_8_,0,0,0,0x20);
                  uVar27 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),uVar27,2,0x20);
                  unaff_d13 = FloatVectorAdd(uVar28,uVar27,2);
                }
              }
              else {
                UnityEngine.Rect::get_y(__this_09,pvVar14);
                if (*(int *)(iVar7 + 0x126) == 0) goto LAB_000957c6;
                __this_10.m_XMin = *(float *)(*(int *)(iVar7 + 0x126) + 0x70);
                __this_10.m_YMin = (float)extraout_var_06._0_4_;
                __this_10.m_Width = (float)extraout_var_06._4_4_;
                __this_10.m_Height = (float)extraout_var_06._8_4_;
                unaff_d8 = FloatVectorMult(unaff_d12,__this_10._0_8_,2,0x20);
                __this_11.m_XMin = UnityEngine.Rect::get_y(__this_10,pvVar14);
                __this_11.m_YMin = (float)extraout_var_07._0_4_;
                __this_11.m_Width = (float)extraout_var_07._4_4_;
                __this_11.m_Height = (float)extraout_var_07._8_4_;
                uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),unaff_d8,2);
                uVar27 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d13,2,0x20);
                unaff_d13 = FloatVectorSub(uVar28,uVar27,2,0x20);
              }
              uVar5 = 0;
              if (unaff_r11 == (UISliderNum_UINumIcon *)0x0) goto LAB_000957c6;
              uVar5 = *(undefined4 *)(iVar7 + 0x13e);
              UIControl::set_Visible((UIControl *)unaff_r11,true,(void *)0x0);
              uVar27 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5),0,0,0,0x20);
              uVar27 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
              uVar27 = FloatVectorAdd(unaff_d13,uVar27,2);
              uVar27 = FloatVectorSub(unaff_d10,uVar27,2,0x20);
              unaff_d8 = FloatVectorAbsolute(uVar27,4);
              UnityEngine.Rect::get_height(__this_11,pvVar14);
              __this_13._8_8_ = extraout_var_11._4_8_;
              __this_13.m_YMin = extraout_r0_08;
              __this_13.m_XMin = extraout_r0_08;
              if ((float)unaff_d8 <= extraout_r0_08) {
                __this_04 = (UIControl *)&pvStack_238;
                UVar18 = UIControl::get_Rect(__this_04,unaff_r11);
                UStack_228.m_YMin = (float)pvStack_234;
                UStack_228.m_XMin = (float)pvStack_238;
                UStack_228.m_Height = fStack_22c;
                UStack_228.m_Width = (float)pvStack_230;
                UnityEngine.Rect::get_x(UVar18,&UStack_228);
                auVar19._0_4_ = *(undefined4 *)(iVar7 + 0x13a);
                auVar19._4_12_ = extraout_var_12;
                auVar20._12_4_ = extraout_var_12._8_4_;
                auVar20._0_8_ = auVar19._0_8_;
                auVar20._8_4_ = *(undefined4 *)(iVar7 + 0x13e);
                __this_13._8_8_ = auVar20._8_8_;
                FixedToFP(auVar20._0_8_,0,0,0,0x20);
                uStack_25c = 0;
                uStack_248 = 0;
                uStack_240 = 0;
                __this_13._0_8_ = FixedToFP(__this_13._8_8_,0,0,0,0x20);
                uStack_260 = (undefined4)__this_13._0_8_;
                UnityEngine.Rect::_ctor(__this_13,left,top,width,height,&uStack_248);
                uStack_260 = uStack_240._4_4_;
                UISliderNum.UINumIcon::set_Rect(unaff_r11,__this_13,(void *)uStack_248);
              }
              else {
                UIControl::set_Visible((UIControl *)unaff_r11,false,(void *)0x0);
              }
              uStack_260 = *(undefined4 *)(iVar7 + 0x136);
              UISliderNum.UINumIcon::SetClip(unaff_r11,__this_13,*(void **)(iVar7 + 0x12a));
              unaff_r10 = unaff_r10 + 1;
            } while (unaff_r10 < iStack_24c);
          }
          return;
        }
      }
    }
  }
LAB_000957c6:
  uVar27 = func_0x00e899f0();
  uStack_328 = (undefined4)((ulonglong)uVar27 >> 0x20);
  uStack_264 = 0x957cb;
  puStack_2cc = (undefined1 *)&uStack_330;
  uVar26 = 0x141c760;
  uVar15 = (uint)bRam0141c760;
  puStack_2dc = PTR____gxx_personality_sj0_0127c070;
  puStack_2d8 = &UNK_012583a0;
  puStack_2d0 = &UNK_00095935;
  ppppuStack_2d4 = &pppuStack_268;
  uStack_2c0 = unaff_d8;
  uStack_2b8 = unaff_d9;
  uStack_2b0 = unaff_d10;
  uStack_2a8 = unaff_d11;
  uStack_2a0 = unaff_d12;
  uStack_298 = unaff_d13;
  uStack_290 = unaff_d14;
  uStack_280 = uVar5;
  iStack_27c = unaff_r10;
  pUStack_278 = unaff_r11;
  iStack_274 = iVar7 + 0xe6;
  pUStack_270 = __this_04;
  pvStack_26c = pvVar14;
  pppuStack_268 = &ppuStack_1b8;
  func_0x00e0bfbc(auStack_2f4);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStack_2f0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar9;
    uStack_2f0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_2f0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar9;
    uStack_2f0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar9;
    uStack_2f0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar9;
    bRam0141c760 = 1;
  }
  uStack_308 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_304 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_300 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_30c = 0;
  pvVar14 = *(void **)((int)uVar27 + 0x3c);
  if (pvVar14 == (void *)0x0) {
    uStack_2f0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_2f0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_30c,pvVar14);
    puStack_320 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_324 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_2f0 = 3;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_30c,(void *)*puStack_320);
      if (!bVar4) break;
      uStack_2f0 = 4;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_30c,(void *)*puStack_324);
      if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_2f0 = 1;
        pUVar6 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_2f0 = 2;
      UIControl::set_Enable((UIControl *)pUVar6,SUB41(uStack_328,0),(void *)0x0);
    }
    uVar5 = 0;
    uVar26 = 1;
    uVar15 = 0xffffffff;
    uStack_31c = uStack_30c;
    uStack_318 = uStack_308;
    uStack_314 = uStack_304;
    uStack_310 = uStack_300;
    uStack_2f0 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar7 != 0) {
      uStack_2f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2fc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_2f0 = 0xffffffff;
      (*(code *)*puStack_2f8)(uStack_2fc);
      func_0x00e0bfa4(auStack_2f4);
      return;
    }
  }
  uStack_2f0 = uVar15;
  func_0x00e899f0();
  uStack_2f0 = 0xffffffff;
  func_0x00085808(uVar5);
  uStack_2f0 = 0xffffffff;
  uStack_368 = func_0x00e0bfa0();
  puVar3 = puStack_320;
  puVar2 = puStack_324;
  uVar9 = uStack_328;
  iStack_344 = extraout_r3_00 << 4;
  iVar7 = extraout_r2_00 << 4;
  uStack_334 = 0x95a07;
  uStack_350 = uVar5;
  iStack_34c = unaff_r10;
  pUStack_348 = unaff_r11;
  uStack_340 = uVar26;
  iStack_33c = iVar7;
  ppppuStack_338 = &pppuStack_268;
  if (*(int *)((int)uStack_368 + 0x40) != 0) {
    iStack_360 = extraout_r2_00;
    iStack_35c = extraout_r3_00;
    func_0x00e97d5c(&uStack_358,8);
    iVar7 = (*(code *)*puStack_354)(uStack_358,uStack_368._4_4_,iStack_360,iStack_35c);
    if (iVar7 == 0) {
      touch.position.x = (float)iStack_360;
      touch.fingerId = uStack_368._4_4_;
      touch.position.y = (float)iStack_35c;
      touch.deltaPosition.y = (float)uStack_32c;
      touch.deltaPosition.x = (float)uStack_330;
      touch.deltaTime = (float)uVar9;
      touch.tapCount = (int)puVar2;
      touch.phase = (int)puVar3;
      UIPanelX::HandleInput((UIPanelX *)uStack_368,touch,puStack_354);
    }
    return;
  }
  __this_00 = (UISliderNum *)func_0x00e899f0();
  uStack_384 = 0x95a7d;
  fVar16 = extraout_s0;
  min = extraout_s1;
  max = extraout_s2;
  uStack_3ac = unaff_d8;
  uStack_3a4 = unaff_d10;
  uStack_39c = uVar5;
  iStack_398 = unaff_r10;
  puStack_394 = &uStack_368;
  uStack_390 = uVar26;
  iStack_38c = iVar7;
  pppppuStack_388 = &ppppuStack_338;
  if (cRam0141c764 == '\0') {
    uVar5 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar5;
    cRam0141c764 = '\x01';
    fVar16 = extraout_s0_00;
    min = extraout_s1_00;
    max = extraout_s2_00;
  }
  pUVar13 = __this_00->m_scroller;
  if (__this_03 == pUVar13) {
    if (extraout_r2_01 == 1) {
      if (pUVar13 != (UIScroller *)0x0) {
        UnityEngine.Mathf::Clamp((void *)0x0,fVar16,min,max,(void *)pUVar13->m_ScrollerPos);
        auVar24._0_4_ = __this_00->m_maxPos;
        auVar24._4_12_ = extraout_var_14;
        auVar25._12_4_ = extraout_var_14._8_4_;
        auVar25._0_8_ = auVar24._0_8_;
        auVar25._8_4_ = __this_00->m_minPos;
        uVar27 = FixedToFP(auVar25._0_8_,0,0,0,0x20);
        uVar28 = FixedToFP(auVar25._8_8_,0,0,0,0x20);
        UnityEngine.Mathf::Clamp
                  ((void *)0x0,(float)uVar27,(float)((ulonglong)uVar27 >> 0x20),(float)uVar28,
                   method_00);
        pUVar13->m_ScrollerPos = extraout_r0_10;
        return;
      }
    }
    else if (extraout_r2_01 == 4) {
      if (pUVar13 != (UIScroller *)0x0) {
        auVar21._0_4_ =
             UnityEngine.Mathf::Clamp((void *)0x0,fVar16,min,max,(void *)pUVar13->m_ScrollerPos);
        auVar21._4_12_ = extraout_var_13;
        pUVar13 = __this_00->m_scroller;
        uVar27 = auVar21._0_8_;
        pvVar14 = extraout_r2_02;
        if (pUVar13 != (UIScroller *)0x0) {
          auVar22._8_8_ = extraout_var_13._4_8_;
          auVar22._4_4_ = extraout_r0_09;
          auVar22._0_4_ = extraout_r0_09;
          auVar23._4_12_ = auVar22._4_12_;
          auVar23._0_4_ = extraout_r0_09 / pUVar13->m_Spacing;
          uVar27 = auVar23._0_8_;
          pvVar14 = __this_00->m_numIcons;
        }
        if (pUVar13 != (UIScroller *)0x0 && pvVar14 != (void *)0x0) {
          uVar27 = FPToFixed(uVar27,0,0,3,0x20);
          bVar4 = pUVar13->m_Loop;
          iVar7 = (int)uVar27 + 1;
          func_0x00e97d5c(&uStack_3b4,0x14);
          iVar8 = (*(code *)*puStack_3b0)(uStack_3b4);
          if (bVar4 == false) {
            pvVar14 = method_01;
            if (iVar8 + -1 <= iVar7) {
              if (__this_00->m_numIcons == (void *)0x0) goto LAB_00095cae;
              func_0x00e97d5c(&uStack_3b4,0x14);
              iVar7 = (*(code *)*puStack_3b0)(uStack_3b4);
              iVar7 = iVar7 + -1;
              pvVar14 = extraout_r2_04;
            }
            SetAllEnable(__this_00,false,pvVar14);
            pvVar14 = extraout_r2_05;
          }
          else {
            SetAllEnable(__this_00,false,method_01);
            iVar7 = func_0x00e0c25c(iVar7,iVar8);
            pvVar14 = extraout_r2_03;
          }
          SetSelection(__this_00,iVar7,pvVar14);
          pvVar14 = __this_00->m_Parent;
          if (pvVar14 != (void *)0x0) {
            uVar5 = *(undefined4 *)PTR_DAT_0127d394;
            goto LAB_00095c78;
          }
        }
      }
    }
    else {
      if (extraout_r2_01 != 3) {
        return;
      }
      if (__this_00->m_numIcons != (void *)0x0) {
        func_0x00e97d5c(&uStack_3b4,0x14);
        uVar5 = (*(code *)*puStack_3b0)(uStack_3b4);
        uVar27 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        uVar5 = func_0x00e0bf50(extraout_r3_01,(int)uVar27);
        if (__this_00->m_Parent != (void *)0x0) {
          func_0x00e97d9c(&uStack_3b4,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_3b0)(uStack_3b4,__this_00,1,uVar5,in_stack_fffffc80,puStack_3b0);
          SetAllEnable(__this_00,false,method_02);
          uVar27 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
          SetEnable(__this_00,(int)uVar27,true,method_03);
          return;
        }
      }
    }
  }
  else if (__this_03 != (UIScroller *)0x0) {
    pvVar14 = __this_00->m_Parent;
    iVar7 = UIControl::get_Id((UIControl *)__this_03,(void *)0x0);
    if (pvVar14 != (void *)0x0) {
      uVar5 = *(undefined4 *)PTR_DAT_0127d394;
LAB_00095c78:
      func_0x00e97d9c(&uStack_3b4,1,uVar5,pvVar14);
      uVar27 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
      (*(code *)*puStack_3b0)(uStack_3b4,__this_00,0,(int)uVar27,in_stack_fffffc80,puStack_3b0);
      return;
    }
  }
LAB_00095cae:
  uVar27 = func_0x00e899f0();
  puVar11 = (undefined *)((ulonglong)uVar27 >> 0x20);
  __this_01 = (UIPanelX *)uVar27;
  puVar12 = puVar11;
  if (cRam0141c768 == '\0') {
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x148);
    puVar12 = PTR_DAT_0127d224;
    *(undefined4 *)PTR_DAT_0127d224 = uVar5;
    cRam0141c768 = '\x01';
  }
  __this_01[1].m_ClipRect.m_YMin = -NAN;
  UIPanelX::_ctor(__this_01,puVar12);
  __this_01[1].klass = puVar11;
  puVar12 = PTR_DAT_0127d3a0;
  pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar10,(void *)0x0);
  __this_01[1].monitor = pUVar10;
  pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar12);
  UIImage::_ctor(pUVar10,(void *)0x0);
  __this_01[1].m_Id = (int)pUVar10;
  pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar12);
  UIImage::_ctor(pUVar10,(void *)0x0);
  __this_01[1].m_Rect.m_XMin = (float)pUVar10;
  uVar27 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor((UINumericButton *)uVar27,(void *)((ulonglong)uVar27 >> 0x20));
  __this_01[1].m_Parent = (UINumericButton *)uVar27;
  pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar12);
  UIImage::_ctor(pUVar10,(void *)0x0);
  __this_01[1].m_Rect.m_YMin = (float)pUVar10;
  __this_02 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(__this_02,(void *)0x0);
  __this_01[1].m_Rect.m_Width = (float)__this_02;
  return;
}



// void UISliderNum__Destory (UISliderNum_o* __this, const MethodInfo* method);
// RVA 0x9126c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::Destory(UISliderNum *__this,void *method)

{
  undefined1 *puVar1;
  UITouchInner touch;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 uVar6;
  UnityEngine_GUILayoutEntry *pUVar7;
  int iVar8;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar9;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  float extraout_r0_08;
  undefined4 uVar10;
  UISliderNum *__this_00;
  float extraout_r0_09;
  void *method_00;
  float extraout_r0_10;
  UIPanelX *__this_01;
  UIImage *pUVar11;
  FrUIText *__this_02;
  undefined *extraout_r1;
  UIScroller *__this_03;
  undefined *puVar12;
  undefined *puVar13;
  int extraout_r2;
  int extraout_r2_00;
  void *extraout_r2_01;
  void *method_01;
  void *extraout_r2_02;
  void *method_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  int extraout_r3;
  undefined4 extraout_r3_00;
  void *method_03;
  UIScroller *pUVar14;
  UIControl *__this_04;
  void *pvVar15;
  uint uVar16;
  int unaff_r10;
  UISliderNum_UINumIcon *unaff_r11;
  float fVar17;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s2;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_07;
  float value;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_08 [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_13;
  UnityEngine_Rect UVar19;
  undefined1 extraout_var_12 [12];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float extraout_s1_00;
  float min;
  float extraout_s2_00;
  float max;
  undefined1 extraout_var_13 [12];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 extraout_var_14 [12];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float left;
  float top;
  float width;
  float height;
  undefined4 uVar27;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined4 uStack_2d4;
  undefined4 *puStack_2d0;
  undefined8 uStack_2cc;
  undefined8 uStack_2c4;
  undefined4 uStack_2bc;
  int iStack_2b8;
  undefined8 *puStack_2b4;
  undefined4 uStack_2b0;
  int iStack_2ac;
  undefined1 ****ppppuStack_2a8;
  undefined4 uStack_2a4;
  undefined4 in_stack_fffffd60;
  undefined8 uStack_288;
  int iStack_280;
  int iStack_27c;
  undefined4 uStack_278;
  undefined4 *puStack_274;
  undefined4 uStack_270;
  int iStack_26c;
  UISliderNum_UINumIcon *pUStack_268;
  int iStack_264;
  undefined4 uStack_260;
  int iStack_25c;
  undefined1 ***pppuStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 *puStack_244;
  undefined4 *puStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 *puStack_218;
  undefined1 auStack_214 [4];
  uint uStack_210;
  undefined *puStack_1fc;
  undefined *puStack_1f8;
  undefined1 ***pppuStack_1f4;
  undefined *puStack_1f0;
  undefined1 *puStack_1ec;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined4 uStack_1a0;
  int iStack_19c;
  UISliderNum_UINumIcon *pUStack_198;
  int iStack_194;
  UIControl *pUStack_190;
  void *pvStack_18c;
  undefined1 **ppuStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  int iStack_16c;
  undefined8 uStack_168;
  undefined8 uStack_160;
  void *pvStack_158;
  void *pvStack_154;
  void *pvStack_150;
  float fStack_14c;
  UnityEngine_Rect UStack_148;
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
  UISliderNum *pUStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141c75c;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125838c;
  puStack_70 = &UNK_000953e3;
  pUStack_98 = __this;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  puVar13 = extraout_r1;
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000028c);
    puVar13 = PTR_DAT_0127d15c;
    *(undefined4 *)PTR_DAT_0127d15c = uVar6;
    cRam0141c75c = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_90 = 0xffffffff;
  UIPanelX::Destory((UIPanelX *)pUStack_98,puVar13);
  if (pUStack_98->m_numIcons == (void *)0x0) {
LAB_00095486:
    func_0x00e0bfa4(auStack_94);
    return;
  }
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b8,pUStack_98->m_numIcons);
  puStack_cc = (undefined4 *)PTR_DAT_0127d15c;
  puStack_d0 = (undefined4 *)PTR_DAT_0127d1a8;
  while( true ) {
    uStack_90 = 3;
    bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_b8,(void *)*puStack_cc);
    if (!bVar5) break;
    uStack_90 = 4;
    pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_b8,(void *)*puStack_d0);
    if (pUVar7 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_90 = 1;
      func_0x00e97d5c(&uStack_a8,7);
      uStack_90 = 2;
      (*(code *)*puStack_a4)(uStack_a8);
    }
  }
  uVar6 = 0;
  __this_04 = (UIControl *)0x1;
  pvVar15 = (void *)0xffffffff;
  uStack_c8 = uStack_b8;
  uStack_c4 = uStack_b4;
  uStack_c0 = uStack_b0;
  uStack_bc = uStack_ac;
  uStack_90 = 0xffffffff;
  iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
  if (iVar8 == 0) {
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
    if (pUStack_98->m_numIcons != (void *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      goto LAB_00095486;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  iVar8 = func_0x00e0bfa0();
  uStack_d4 = 0x954d1;
  UStack_148.m_XMin = 0.0;
  UStack_148.m_YMin = 0.0;
  UStack_148.m_Width = 0.0;
  UStack_148.m_Height = 0.0;
  puStack_d8 = puVar1;
  if (*(int *)(iVar8 + 0x126) != 0) {
    func_0x00e97d5c(&uStack_138,6);
    fVar17 = (float)(*(code *)*puStack_134)(uStack_138);
    if (*(int *)(iVar8 + 0x126) != 0) {
      uStack_180 = 0;
      UVar19.m_XMin =
           UnityEngine.Mathf::Clamp
                     ((void *)0x0,fVar17,extraout_var._0_4_,extraout_var._4_4_,
                      *(void **)(*(int *)(iVar8 + 0x126) + 0x58));
      UVar19.m_YMin = (float)extraout_var_00._0_4_;
      UVar19.m_Width = (float)extraout_var_00._4_4_;
      UVar19.m_Height = (float)extraout_var_00._8_4_;
      if (*(int *)(iVar8 + 0x126) != 0) {
        pvVar15 = (void *)(iVar8 + 0x12a);
        __this_05.m_XMin = UnityEngine.Rect::get_x(UVar19,pvVar15);
        __this_05.m_YMin = (float)extraout_var_01._0_4_;
        __this_05.m_Width = (float)extraout_var_01._4_4_;
        __this_05.m_Height = (float)extraout_var_01._8_4_;
        __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,pvVar15);
        __this_06.m_YMin = (float)extraout_var_02._0_4_;
        __this_06.m_Width = (float)extraout_var_02._4_4_;
        __this_06.m_Height = (float)extraout_var_02._8_4_;
        __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,pvVar15);
        __this_07.m_YMin = (float)extraout_var_03._0_4_;
        __this_07.m_Width = (float)extraout_var_03._4_4_;
        __this_07.m_Height = (float)extraout_var_03._8_4_;
        unaff_d10 = CONCAT44(extraout_r0,extraout_r0);
        UnityEngine.Rect::get_height(__this_07,pvVar15);
        unaff_d12 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                    0x20);
        if (*(int *)(iVar8 + 0x122) != 0) {
          func_0x00e97d5c(&uStack_138,0x14);
          iStack_16c = (*(code *)*puStack_134)(uStack_138);
          if (0 < iStack_16c) {
            unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
            unaff_d14 = 0xbf000000bf000000;
            unaff_d11 = 0x3f0000003f000000;
            unaff_r10 = 0;
            unaff_d12 = FixedToFP(CONCAT44(iStack_16c,iStack_16c),0,0,0,0x20);
            do {
              uVar6 = 0;
              if (*(int *)(iVar8 + 0x122) == 0) goto LAB_000957c6;
              func_0x00e97d5c(&uStack_138,0x1f);
              unaff_r11 = (UISliderNum_UINumIcon *)(*(code *)*puStack_134)(uStack_138,unaff_r10);
              iVar9 = *(int *)(iVar8 + 0x126);
              if (iVar9 == 0) goto LAB_000957c6;
              uVar27 = *(undefined4 *)(iVar9 + 0x70);
              uStack_180 = 0;
              UnityEngine.Mathf::Clamp
                        ((void *)0x0,value,extraout_var_04._0_4_,extraout_var_04._4_4_,
                         *(void **)(iVar9 + 0x58));
              __this_08.m_XMin = *(float *)(iVar8 + 0x13e);
              __this_08.m_YMin = (float)extraout_var_05._0_4_;
              __this_08.m_Width = (float)extraout_var_05._4_4_;
              __this_08.m_Height = (float)extraout_var_05._8_4_;
              uVar28 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
              uVar28 = FloatVectorMult(uVar28,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar27),2,
                                       0x20);
              unaff_d8 = FixedToFP(__this_08._0_8_,0,0,0,0x20);
              uVar28 = FloatVectorSub(unaff_d10,uVar28,2,0x20);
              uVar28 = FloatVectorAdd(uVar28,CONCAT44(extraout_r0_01,extraout_r0_01),2);
              uVar29 = FloatVectorMult(unaff_d8,0xbf000000bf000000,2,0x20);
              unaff_d13 = FloatVectorAdd(uVar28,uVar29,2);
              UnityEngine.Rect::get_y(__this_08,pvVar15);
              __this_09._8_8_ = FloatVectorAdd(unaff_d8,unaff_d13,2);
              __this_09.m_YMin = extraout_r0_02;
              __this_09.m_XMin = extraout_r0_02;
              if (extraout_r0_02 <= (float)__this_09._8_8_) {
                uVar6 = *(undefined4 *)(iVar8 + 0x13e);
                UnityEngine.Rect::get_y(__this_09,pvVar15);
                if (*(int *)(iVar8 + 0x126) == 0) goto LAB_000957c6;
                auVar18._0_4_ = *(undefined4 *)(*(int *)(iVar8 + 0x126) + 0x70);
                auVar18._4_12_ = extraout_var_08;
                uVar28 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
                uVar29 = FloatVectorMult(unaff_d12,auVar18._0_8_,2,0x20);
                __this_11._8_8_ = FloatVectorAdd(unaff_d13,uVar28,2);
                __this_11._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar29,2);
                if ((float)__this_11._0_8_ < (float)__this_11._8_8_) {
                  __this_04 = *(UIControl **)(iVar8 + 0x13e);
                  UnityEngine.Rect::get_y(__this_11,pvVar15);
                  uVar6 = 0;
                  if (*(int *)(iVar8 + 0x126) == 0) goto LAB_000957c6;
                  __this_12.m_XMin = *(float *)(*(int *)(iVar8 + 0x126) + 0x70);
                  __this_12.m_YMin = (float)extraout_var_09._0_4_;
                  __this_12.m_Width = (float)extraout_var_09._4_4_;
                  __this_12.m_Height = (float)extraout_var_09._8_4_;
                  uVar28 = FixedToFP(CONCAT44(__this_04,__this_04),0,0,0,0x20);
                  uVar29 = FloatVectorMult(unaff_d12,__this_12._0_8_,2,0x20);
                  unaff_d9 = FloatVectorAdd(unaff_d13,uVar28,2);
                  unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar29,2);
                  UnityEngine.Rect::get_y(__this_12,pvVar15);
                  __this_11.m_XMin = *(float *)(iVar8 + 0x13e);
                  __this_11.m_YMin = (float)extraout_var_10._0_4_;
                  __this_11.m_Width = (float)extraout_var_10._4_4_;
                  __this_11.m_Height = (float)extraout_var_10._8_4_;
                  uVar29 = FloatVectorSub(unaff_d9,unaff_d8,2,0x20);
                  uVar28 = FixedToFP(__this_11._0_8_,0,0,0,0x20);
                  uVar28 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),uVar28,2,0x20);
                  unaff_d13 = FloatVectorAdd(uVar29,uVar28,2);
                }
              }
              else {
                UnityEngine.Rect::get_y(__this_09,pvVar15);
                if (*(int *)(iVar8 + 0x126) == 0) goto LAB_000957c6;
                __this_10.m_XMin = *(float *)(*(int *)(iVar8 + 0x126) + 0x70);
                __this_10.m_YMin = (float)extraout_var_06._0_4_;
                __this_10.m_Width = (float)extraout_var_06._4_4_;
                __this_10.m_Height = (float)extraout_var_06._8_4_;
                unaff_d8 = FloatVectorMult(unaff_d12,__this_10._0_8_,2,0x20);
                __this_11.m_XMin = UnityEngine.Rect::get_y(__this_10,pvVar15);
                __this_11.m_YMin = (float)extraout_var_07._0_4_;
                __this_11.m_Width = (float)extraout_var_07._4_4_;
                __this_11.m_Height = (float)extraout_var_07._8_4_;
                uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),unaff_d8,2);
                uVar28 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d13,2,0x20);
                unaff_d13 = FloatVectorSub(uVar29,uVar28,2,0x20);
              }
              uVar6 = 0;
              if (unaff_r11 == (UISliderNum_UINumIcon *)0x0) goto LAB_000957c6;
              uVar6 = *(undefined4 *)(iVar8 + 0x13e);
              UIControl::set_Visible((UIControl *)unaff_r11,true,(void *)0x0);
              uVar28 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),0,0,0,0x20);
              uVar28 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
              uVar28 = FloatVectorAdd(unaff_d13,uVar28,2);
              uVar28 = FloatVectorSub(unaff_d10,uVar28,2,0x20);
              unaff_d8 = FloatVectorAbsolute(uVar28,4);
              UnityEngine.Rect::get_height(__this_11,pvVar15);
              __this_13._8_8_ = extraout_var_11._4_8_;
              __this_13.m_YMin = extraout_r0_08;
              __this_13.m_XMin = extraout_r0_08;
              if ((float)unaff_d8 <= extraout_r0_08) {
                __this_04 = (UIControl *)&pvStack_158;
                UVar19 = UIControl::get_Rect(__this_04,unaff_r11);
                UStack_148.m_YMin = (float)pvStack_154;
                UStack_148.m_XMin = (float)pvStack_158;
                UStack_148.m_Height = fStack_14c;
                UStack_148.m_Width = (float)pvStack_150;
                UnityEngine.Rect::get_x(UVar19,&UStack_148);
                auVar20._0_4_ = *(undefined4 *)(iVar8 + 0x13a);
                auVar20._4_12_ = extraout_var_12;
                auVar21._12_4_ = extraout_var_12._8_4_;
                auVar21._0_8_ = auVar20._0_8_;
                auVar21._8_4_ = *(undefined4 *)(iVar8 + 0x13e);
                __this_13._8_8_ = auVar21._8_8_;
                FixedToFP(auVar21._0_8_,0,0,0,0x20);
                uStack_17c = 0;
                uStack_168 = 0;
                uStack_160 = 0;
                __this_13._0_8_ = FixedToFP(__this_13._8_8_,0,0,0,0x20);
                uStack_180 = (undefined4)__this_13._0_8_;
                UnityEngine.Rect::_ctor(__this_13,left,top,width,height,&uStack_168);
                uStack_180 = uStack_160._4_4_;
                UISliderNum.UINumIcon::set_Rect(unaff_r11,__this_13,(void *)uStack_168);
              }
              else {
                UIControl::set_Visible((UIControl *)unaff_r11,false,(void *)0x0);
              }
              uStack_180 = *(undefined4 *)(iVar8 + 0x136);
              UISliderNum.UINumIcon::SetClip(unaff_r11,__this_13,*(void **)(iVar8 + 0x12a));
              unaff_r10 = unaff_r10 + 1;
            } while (unaff_r10 < iStack_16c);
          }
          return;
        }
      }
    }
  }
LAB_000957c6:
  uVar28 = func_0x00e899f0();
  uStack_248 = (undefined4)((ulonglong)uVar28 >> 0x20);
  uStack_184 = 0x957cb;
  puStack_1ec = (undefined1 *)&uStack_250;
  uVar27 = 0x141c760;
  uVar16 = (uint)bRam0141c760;
  puStack_1fc = PTR____gxx_personality_sj0_0127c070;
  puStack_1f8 = &UNK_012583a0;
  puStack_1f0 = &UNK_00095935;
  pppuStack_1f4 = &ppuStack_188;
  uStack_1e0 = unaff_d8;
  uStack_1d8 = unaff_d9;
  uStack_1d0 = unaff_d10;
  uStack_1c8 = unaff_d11;
  uStack_1c0 = unaff_d12;
  uStack_1b8 = unaff_d13;
  uStack_1b0 = unaff_d14;
  uStack_1a0 = uVar6;
  iStack_19c = unaff_r10;
  pUStack_198 = unaff_r11;
  iStack_194 = iVar8 + 0xe6;
  pUStack_190 = __this_04;
  pvStack_18c = pvVar15;
  ppuStack_188 = &puStack_d8;
  func_0x00e0bfbc(auStack_214);
  if (uVar16 == 0) {
    uVar16 = 0xffffffff;
    uStack_210 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar10;
    uStack_210 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_210 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar10;
    uStack_210 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar10;
    uStack_210 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar10;
    bRam0141c760 = 1;
  }
  uStack_228 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_224 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_220 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_22c = 0;
  pvVar15 = *(void **)((int)uVar28 + 0x3c);
  if (pvVar15 == (void *)0x0) {
    uStack_210 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_210 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_22c,pvVar15);
    puStack_240 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_244 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_210 = 3;
      bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_22c,(void *)*puStack_240);
      if (!bVar5) break;
      uStack_210 = 4;
      pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_22c,(void *)*puStack_244);
      if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_210 = 1;
        pUVar7 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_210 = 2;
      UIControl::set_Enable((UIControl *)pUVar7,SUB41(uStack_248,0),(void *)0x0);
    }
    uVar6 = 0;
    uVar27 = 1;
    uVar16 = 0xffffffff;
    uStack_23c = uStack_22c;
    uStack_238 = uStack_228;
    uStack_234 = uStack_224;
    uStack_230 = uStack_220;
    uStack_210 = 0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar8 != 0) {
      uStack_210 = 0xffffffff;
      func_0x00e97d9c(&uStack_21c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_210 = 0xffffffff;
      (*(code *)*puStack_218)(uStack_21c);
      func_0x00e0bfa4(auStack_214);
      return;
    }
  }
  uStack_210 = uVar16;
  func_0x00e899f0();
  uStack_210 = 0xffffffff;
  func_0x00085808(uVar6);
  uStack_210 = 0xffffffff;
  uStack_288 = func_0x00e0bfa0();
  puVar4 = puStack_240;
  puVar3 = puStack_244;
  uVar10 = uStack_248;
  iStack_264 = extraout_r3 << 4;
  iVar8 = extraout_r2 << 4;
  uStack_254 = 0x95a07;
  uStack_270 = uVar6;
  iStack_26c = unaff_r10;
  pUStack_268 = unaff_r11;
  uStack_260 = uVar27;
  iStack_25c = iVar8;
  pppuStack_258 = &ppuStack_188;
  if (*(int *)((int)uStack_288 + 0x40) != 0) {
    iStack_280 = extraout_r2;
    iStack_27c = extraout_r3;
    func_0x00e97d5c(&uStack_278,8);
    iVar8 = (*(code *)*puStack_274)(uStack_278,uStack_288._4_4_,iStack_280,iStack_27c);
    if (iVar8 == 0) {
      touch.position.x = (float)iStack_280;
      touch.fingerId = uStack_288._4_4_;
      touch.position.y = (float)iStack_27c;
      touch.deltaPosition.y = (float)uStack_24c;
      touch.deltaPosition.x = (float)uStack_250;
      touch.deltaTime = (float)uVar10;
      touch.tapCount = (int)puVar3;
      touch.phase = (int)puVar4;
      UIPanelX::HandleInput((UIPanelX *)uStack_288,touch,puStack_274);
    }
    return;
  }
  __this_00 = (UISliderNum *)func_0x00e899f0();
  uStack_2a4 = 0x95a7d;
  fVar17 = extraout_s0;
  min = extraout_s1;
  max = extraout_s2;
  uStack_2cc = unaff_d8;
  uStack_2c4 = unaff_d10;
  uStack_2bc = uVar6;
  iStack_2b8 = unaff_r10;
  puStack_2b4 = &uStack_288;
  uStack_2b0 = uVar27;
  iStack_2ac = iVar8;
  ppppuStack_2a8 = &pppuStack_258;
  if (cRam0141c764 == '\0') {
    uVar6 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar6;
    cRam0141c764 = '\x01';
    fVar17 = extraout_s0_00;
    min = extraout_s1_00;
    max = extraout_s2_00;
  }
  pUVar14 = __this_00->m_scroller;
  if (__this_03 == pUVar14) {
    if (extraout_r2_00 == 1) {
      if (pUVar14 != (UIScroller *)0x0) {
        UnityEngine.Mathf::Clamp((void *)0x0,fVar17,min,max,(void *)pUVar14->m_ScrollerPos);
        auVar25._0_4_ = __this_00->m_maxPos;
        auVar25._4_12_ = extraout_var_14;
        auVar26._12_4_ = extraout_var_14._8_4_;
        auVar26._0_8_ = auVar25._0_8_;
        auVar26._8_4_ = __this_00->m_minPos;
        uVar28 = FixedToFP(auVar26._0_8_,0,0,0,0x20);
        uVar29 = FixedToFP(auVar26._8_8_,0,0,0,0x20);
        UnityEngine.Mathf::Clamp
                  ((void *)0x0,(float)uVar28,(float)((ulonglong)uVar28 >> 0x20),(float)uVar29,
                   method_00);
        pUVar14->m_ScrollerPos = extraout_r0_10;
        return;
      }
    }
    else if (extraout_r2_00 == 4) {
      if (pUVar14 != (UIScroller *)0x0) {
        auVar22._0_4_ =
             UnityEngine.Mathf::Clamp((void *)0x0,fVar17,min,max,(void *)pUVar14->m_ScrollerPos);
        auVar22._4_12_ = extraout_var_13;
        pUVar14 = __this_00->m_scroller;
        uVar28 = auVar22._0_8_;
        pvVar15 = extraout_r2_01;
        if (pUVar14 != (UIScroller *)0x0) {
          auVar23._8_8_ = extraout_var_13._4_8_;
          auVar23._4_4_ = extraout_r0_09;
          auVar23._0_4_ = extraout_r0_09;
          auVar24._4_12_ = auVar23._4_12_;
          auVar24._0_4_ = extraout_r0_09 / pUVar14->m_Spacing;
          uVar28 = auVar24._0_8_;
          pvVar15 = __this_00->m_numIcons;
        }
        if (pUVar14 != (UIScroller *)0x0 && pvVar15 != (void *)0x0) {
          uVar28 = FPToFixed(uVar28,0,0,3,0x20);
          bVar5 = pUVar14->m_Loop;
          iVar8 = (int)uVar28 + 1;
          func_0x00e97d5c(&uStack_2d4,0x14);
          iVar9 = (*(code *)*puStack_2d0)(uStack_2d4);
          if (bVar5 == false) {
            pvVar15 = method_01;
            if (iVar9 + -1 <= iVar8) {
              if (__this_00->m_numIcons == (void *)0x0) goto LAB_00095cae;
              func_0x00e97d5c(&uStack_2d4,0x14);
              iVar8 = (*(code *)*puStack_2d0)(uStack_2d4);
              iVar8 = iVar8 + -1;
              pvVar15 = extraout_r2_03;
            }
            SetAllEnable(__this_00,false,pvVar15);
            pvVar15 = extraout_r2_04;
          }
          else {
            SetAllEnable(__this_00,false,method_01);
            iVar8 = func_0x00e0c25c(iVar8,iVar9);
            pvVar15 = extraout_r2_02;
          }
          SetSelection(__this_00,iVar8,pvVar15);
          pvVar15 = __this_00->m_Parent;
          if (pvVar15 != (void *)0x0) {
            uVar6 = *(undefined4 *)PTR_DAT_0127d394;
            goto LAB_00095c78;
          }
        }
      }
    }
    else {
      if (extraout_r2_00 != 3) {
        return;
      }
      if (__this_00->m_numIcons != (void *)0x0) {
        func_0x00e97d5c(&uStack_2d4,0x14);
        uVar6 = (*(code *)*puStack_2d0)(uStack_2d4);
        uVar28 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
        uVar6 = func_0x00e0bf50(extraout_r3_00,(int)uVar28);
        if (__this_00->m_Parent != (void *)0x0) {
          func_0x00e97d9c(&uStack_2d4,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_2d0)(uStack_2d4,__this_00,1,uVar6,in_stack_fffffd60,puStack_2d0);
          SetAllEnable(__this_00,false,method_02);
          uVar28 = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
          SetEnable(__this_00,(int)uVar28,true,method_03);
          return;
        }
      }
    }
  }
  else if (__this_03 != (UIScroller *)0x0) {
    pvVar15 = __this_00->m_Parent;
    iVar8 = UIControl::get_Id((UIControl *)__this_03,(void *)0x0);
    if (pvVar15 != (void *)0x0) {
      uVar6 = *(undefined4 *)PTR_DAT_0127d394;
LAB_00095c78:
      func_0x00e97d9c(&uStack_2d4,1,uVar6,pvVar15);
      uVar28 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
      (*(code *)*puStack_2d0)(uStack_2d4,__this_00,0,(int)uVar28,in_stack_fffffd60,puStack_2d0);
      return;
    }
  }
LAB_00095cae:
  uVar28 = func_0x00e899f0();
  puVar12 = (undefined *)((ulonglong)uVar28 >> 0x20);
  __this_01 = (UIPanelX *)uVar28;
  puVar13 = puVar12;
  if (cRam0141c768 == '\0') {
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x148);
    puVar13 = PTR_DAT_0127d224;
    *(undefined4 *)PTR_DAT_0127d224 = uVar6;
    cRam0141c768 = '\x01';
  }
  __this_01[1].m_ClipRect.m_YMin = -NAN;
  UIPanelX::_ctor(__this_01,puVar13);
  __this_01[1].klass = puVar12;
  puVar13 = PTR_DAT_0127d3a0;
  pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar11,(void *)0x0);
  __this_01[1].monitor = pUVar11;
  pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar13);
  UIImage::_ctor(pUVar11,(void *)0x0);
  __this_01[1].m_Id = (int)pUVar11;
  pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar13);
  UIImage::_ctor(pUVar11,(void *)0x0);
  __this_01[1].m_Rect.m_XMin = (float)pUVar11;
  uVar28 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor((UINumericButton *)uVar28,(void *)((ulonglong)uVar28 >> 0x20));
  __this_01[1].m_Parent = (UINumericButton *)uVar28;
  pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar13);
  UIImage::_ctor(pUVar11,(void *)0x0);
  __this_01[1].m_Rect.m_YMin = (float)pUVar11;
  __this_02 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(__this_02,(void *)0x0);
  __this_01[1].m_Rect.m_Width = (float)__this_02;
  return;
}



// void UISliderNum__Update (UISliderNum_o* __this, const MethodInfo* method);
// RVA 0x914d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::Update(UISliderNum *__this,void *method)

{
  UITouchInner touch;
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UIScroller *pUVar4;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  float extraout_r0_08;
  undefined4 uVar5;
  UnityEngine_GUILayoutEntry *__this_00;
  UISliderNum *__this_01;
  float extraout_r0_09;
  int iVar6;
  void *method_00;
  float extraout_r0_10;
  UIPanelX *__this_02;
  UIImage *pUVar7;
  FrUIText *__this_03;
  void *pvVar8;
  UIScroller *__this_04;
  undefined *puVar9;
  undefined *puVar10;
  int extraout_r2;
  int extraout_r2_00;
  void *extraout_r2_01;
  void *method_01;
  void *extraout_r2_02;
  void *method_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  int extraout_r3;
  undefined4 extraout_r3_00;
  void *method_03;
  UIControl *unaff_r5;
  undefined4 uVar11;
  UnityEngine_Rect *unaff_r6;
  uint uVar12;
  int unaff_r8;
  int unaff_r10;
  UISliderNum_UINumIcon *unaff_r11;
  float fVar13;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s2;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_07;
  float value;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_08 [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_13;
  UnityEngine_Rect UVar15;
  undefined1 extraout_var_12 [12];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float extraout_s1_00;
  float min;
  float extraout_s2_00;
  float max;
  undefined1 extraout_var_13 [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 extraout_var_14 [12];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float left;
  float top;
  float width;
  float height;
  int iVar23;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 uStack_204;
  undefined4 *puStack_200;
  undefined8 uStack_1fc;
  undefined8 uStack_1f4;
  int iStack_1ec;
  int iStack_1e8;
  undefined8 *puStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  int **ppiStack_1d8;
  undefined4 uStack_1d4;
  undefined4 in_stack_fffffe30;
  undefined8 uStack_1b8;
  int iStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  undefined4 *puStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  UISliderNum_UINumIcon *pUStack_198;
  int iStack_194;
  undefined4 uStack_190;
  int iStack_18c;
  int *piStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 *puStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 *puStack_148;
  undefined1 auStack_144 [4];
  uint uStack_140;
  undefined *puStack_12c;
  undefined *puStack_128;
  int *piStack_124;
  undefined *puStack_120;
  undefined1 *puStack_11c;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  int iStack_d0;
  int iStack_cc;
  UISliderNum_UINumIcon *pUStack_c8;
  UISliderNum *pUStack_c4;
  UIControl *pUStack_c0;
  UnityEngine_Rect *pUStack_bc;
  int aiStack_b8 [2];
  float fStack_b0;
  undefined4 uStack_ac;
  int iStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  void *pvStack_88;
  void *pvStack_84;
  void *pvStack_80;
  float fStack_7c;
  UnityEngine_Rect UStack_78;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  UStack_78.m_XMin = 0.0;
  UStack_78.m_YMin = 0.0;
  UStack_78.m_Width = 0.0;
  UStack_78.m_Height = 0.0;
  if (__this->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&uStack_68,6);
    fVar13 = (float)(*(code *)*uStack_64)(uStack_68);
    if (__this->m_scroller != (UIScroller *)0x0) {
      fStack_b0 = 0.0;
      UVar15.m_XMin =
           UnityEngine.Mathf::Clamp
                     ((void *)0x0,fVar13,extraout_var._0_4_,extraout_var._4_4_,
                      (void *)__this->m_scroller->m_ScrollerPos);
      UVar15.m_YMin = (float)extraout_var_00._0_4_;
      UVar15.m_Width = (float)extraout_var_00._4_4_;
      UVar15.m_Height = (float)extraout_var_00._8_4_;
      if (__this->m_scroller != (UIScroller *)0x0) {
        unaff_r6 = &__this->m_showRect;
        __this_05.m_XMin = UnityEngine.Rect::get_x(UVar15,unaff_r6);
        __this_05.m_YMin = (float)extraout_var_01._0_4_;
        __this_05.m_Width = (float)extraout_var_01._4_4_;
        __this_05.m_Height = (float)extraout_var_01._8_4_;
        __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,unaff_r6);
        __this_06.m_YMin = (float)extraout_var_02._0_4_;
        __this_06.m_Width = (float)extraout_var_02._4_4_;
        __this_06.m_Height = (float)extraout_var_02._8_4_;
        __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,unaff_r6);
        __this_07.m_YMin = (float)extraout_var_03._0_4_;
        __this_07.m_Width = (float)extraout_var_03._4_4_;
        __this_07.m_Height = (float)extraout_var_03._8_4_;
        unaff_d10 = CONCAT44(extraout_r0,extraout_r0);
        UnityEngine.Rect::get_height(__this_07,unaff_r6);
        unaff_d12 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                    0x20);
        if (__this->m_numIcons != (void *)0x0) {
          func_0x00e97d5c(&uStack_68,0x14);
          iStack_9c = (*(code *)*uStack_64)(uStack_68);
          if (0 < iStack_9c) {
            unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
            unaff_d14 = 0xbf000000bf000000;
            unaff_d11 = 0x3f0000003f000000;
            unaff_r10 = 0;
            unaff_d12 = FixedToFP(CONCAT44(iStack_9c,iStack_9c),0,0,0,0x20);
            do {
              unaff_r8 = 0;
              if (__this->m_numIcons == (void *)0x0) goto LAB_000957c6;
              func_0x00e97d5c(&uStack_68,0x1f);
              unaff_r11 = (UISliderNum_UINumIcon *)(*(code *)*uStack_64)(uStack_68,unaff_r10);
              pUVar4 = __this->m_scroller;
              if (pUVar4 == (UIScroller *)0x0) goto LAB_000957c6;
              fVar13 = pUVar4->m_Spacing;
              fStack_b0 = 0.0;
              UnityEngine.Mathf::Clamp
                        ((void *)0x0,value,extraout_var_04._0_4_,extraout_var_04._4_4_,
                         (void *)pUVar4->m_ScrollerPos);
              __this_08.m_XMin = (float)__this->m_IconHeight;
              __this_08.m_YMin = (float)extraout_var_05._0_4_;
              __this_08.m_Width = (float)extraout_var_05._4_4_;
              __this_08.m_Height = (float)extraout_var_05._8_4_;
              uVar24 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
              uVar24 = FloatVectorMult(uVar24,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar13),2,
                                       0x20);
              unaff_d8 = FixedToFP(__this_08._0_8_,0,0,0,0x20);
              uVar24 = FloatVectorSub(unaff_d10,uVar24,2,0x20);
              uVar24 = FloatVectorAdd(uVar24,CONCAT44(extraout_r0_01,extraout_r0_01),2);
              uVar25 = FloatVectorMult(unaff_d8,0xbf000000bf000000,2,0x20);
              unaff_d13 = FloatVectorAdd(uVar24,uVar25,2);
              UnityEngine.Rect::get_y(__this_08,unaff_r6);
              __this_09._8_8_ = FloatVectorAdd(unaff_d8,unaff_d13,2);
              __this_09.m_YMin = extraout_r0_02;
              __this_09.m_XMin = extraout_r0_02;
              if (extraout_r0_02 <= (float)__this_09._8_8_) {
                unaff_r8 = __this->m_IconHeight;
                UnityEngine.Rect::get_y(__this_09,unaff_r6);
                if (__this->m_scroller == (UIScroller *)0x0) goto LAB_000957c6;
                auVar14._0_4_ = __this->m_scroller->m_Spacing;
                auVar14._4_12_ = extraout_var_08;
                uVar24 = FixedToFP(CONCAT44(unaff_r8,unaff_r8),0,0,0,0x20);
                uVar25 = FloatVectorMult(unaff_d12,auVar14._0_8_,2,0x20);
                __this_11._8_8_ = FloatVectorAdd(unaff_d13,uVar24,2);
                __this_11._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar25,2);
                if ((float)__this_11._0_8_ < (float)__this_11._8_8_) {
                  unaff_r5 = (UIControl *)__this->m_IconHeight;
                  UnityEngine.Rect::get_y(__this_11,unaff_r6);
                  unaff_r8 = 0;
                  if (__this->m_scroller == (UIScroller *)0x0) goto LAB_000957c6;
                  __this_12.m_XMin = __this->m_scroller->m_Spacing;
                  __this_12.m_YMin = (float)extraout_var_09._0_4_;
                  __this_12.m_Width = (float)extraout_var_09._4_4_;
                  __this_12.m_Height = (float)extraout_var_09._8_4_;
                  uVar24 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                  uVar25 = FloatVectorMult(unaff_d12,__this_12._0_8_,2,0x20);
                  unaff_d9 = FloatVectorAdd(unaff_d13,uVar24,2);
                  unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar25,2);
                  UnityEngine.Rect::get_y(__this_12,unaff_r6);
                  __this_11.m_XMin = (float)__this->m_IconHeight;
                  __this_11.m_YMin = (float)extraout_var_10._0_4_;
                  __this_11.m_Width = (float)extraout_var_10._4_4_;
                  __this_11.m_Height = (float)extraout_var_10._8_4_;
                  uVar25 = FloatVectorSub(unaff_d9,unaff_d8,2,0x20);
                  uVar24 = FixedToFP(__this_11._0_8_,0,0,0,0x20);
                  uVar24 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),uVar24,2,0x20);
                  unaff_d13 = FloatVectorAdd(uVar25,uVar24,2);
                }
              }
              else {
                UnityEngine.Rect::get_y(__this_09,unaff_r6);
                if (__this->m_scroller == (UIScroller *)0x0) goto LAB_000957c6;
                __this_10.m_XMin = __this->m_scroller->m_Spacing;
                __this_10.m_YMin = (float)extraout_var_06._0_4_;
                __this_10.m_Width = (float)extraout_var_06._4_4_;
                __this_10.m_Height = (float)extraout_var_06._8_4_;
                unaff_d8 = FloatVectorMult(unaff_d12,__this_10._0_8_,2,0x20);
                __this_11.m_XMin = UnityEngine.Rect::get_y(__this_10,unaff_r6);
                __this_11.m_YMin = (float)extraout_var_07._0_4_;
                __this_11.m_Width = (float)extraout_var_07._4_4_;
                __this_11.m_Height = (float)extraout_var_07._8_4_;
                uVar25 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),unaff_d8,2);
                uVar24 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d13,2,0x20);
                unaff_d13 = FloatVectorSub(uVar25,uVar24,2,0x20);
              }
              unaff_r8 = 0;
              if (unaff_r11 == (UISliderNum_UINumIcon *)0x0) goto LAB_000957c6;
              iVar23 = __this->m_IconHeight;
              UIControl::set_Visible((UIControl *)unaff_r11,true,(void *)0x0);
              uVar24 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),iVar23),0,0,0,0x20);
              uVar24 = FloatVectorMult(uVar24,0x3f0000003f000000,2,0x20);
              uVar24 = FloatVectorAdd(unaff_d13,uVar24,2);
              uVar24 = FloatVectorSub(unaff_d10,uVar24,2,0x20);
              unaff_d8 = FloatVectorAbsolute(uVar24,4);
              UnityEngine.Rect::get_height(__this_11,unaff_r6);
              __this_13._8_8_ = extraout_var_11._4_8_;
              __this_13.m_YMin = extraout_r0_08;
              __this_13.m_XMin = extraout_r0_08;
              if ((float)unaff_d8 <= extraout_r0_08) {
                unaff_r5 = (UIControl *)&pvStack_88;
                UVar15 = UIControl::get_Rect(unaff_r5,unaff_r11);
                UStack_78.m_YMin = (float)pvStack_84;
                UStack_78.m_XMin = (float)pvStack_88;
                UStack_78.m_Height = fStack_7c;
                UStack_78.m_Width = (float)pvStack_80;
                UnityEngine.Rect::get_x(UVar15,&UStack_78);
                auVar16._0_4_ = __this->m_IconWidth;
                auVar16._4_12_ = extraout_var_12;
                auVar17._12_4_ = extraout_var_12._8_4_;
                auVar17._0_8_ = auVar16._0_8_;
                auVar17._8_4_ = __this->m_IconHeight;
                __this_13._8_8_ = auVar17._8_8_;
                FixedToFP(auVar17._0_8_,0,0,0,0x20);
                uStack_ac = 0;
                uStack_98 = 0;
                uStack_90 = 0;
                __this_13._0_8_ = FixedToFP(__this_13._8_8_,0,0,0,0x20);
                fStack_b0 = (float)__this_13._0_8_;
                UnityEngine.Rect::_ctor(__this_13,left,top,width,height,&uStack_98);
                fStack_b0 = (float)uStack_90._4_4_;
                UISliderNum.UINumIcon::set_Rect(unaff_r11,__this_13,(void *)uStack_98);
              }
              else {
                UIControl::set_Visible((UIControl *)unaff_r11,false,(void *)0x0);
              }
              fStack_b0 = (__this->m_showRect).m_Height;
              UISliderNum.UINumIcon::SetClip
                        (unaff_r11,__this_13,(void *)(__this->m_showRect).m_XMin);
              unaff_r10 = unaff_r10 + 1;
            } while (unaff_r10 < iStack_9c);
          }
          return;
        }
      }
    }
  }
LAB_000957c6:
  uVar24 = func_0x00e899f0();
  uStack_178 = (undefined4)((ulonglong)uVar24 >> 0x20);
  aiStack_b8[1] = 0x957cb;
  puStack_11c = (undefined1 *)&uStack_180;
  uVar11 = 0x141c760;
  uVar12 = (uint)bRam0141c760;
  puStack_12c = PTR____gxx_personality_sj0_0127c070;
  puStack_128 = &UNK_012583a0;
  puStack_120 = &UNK_00095935;
  piStack_124 = aiStack_b8;
  uStack_110 = unaff_d8;
  uStack_108 = unaff_d9;
  uStack_100 = unaff_d10;
  uStack_f8 = unaff_d11;
  uStack_f0 = unaff_d12;
  uStack_e8 = unaff_d13;
  uStack_e0 = unaff_d14;
  iStack_d0 = unaff_r8;
  iStack_cc = unaff_r10;
  pUStack_c8 = unaff_r11;
  pUStack_c4 = __this;
  pUStack_c0 = unaff_r5;
  pUStack_bc = unaff_r6;
  aiStack_b8[0] = (int)register0x00000054 + -8;
  func_0x00e0bfbc(auStack_144);
  if (uVar12 == 0) {
    uVar12 = 0xffffffff;
    uStack_140 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar5;
    uStack_140 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_140 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar5;
    uStack_140 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar5;
    uStack_140 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar5;
    bRam0141c760 = 1;
  }
  uStack_158 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_154 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_150 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_15c = 0;
  pvVar8 = *(void **)((int)uVar24 + 0x3c);
  if (pvVar8 == (void *)0x0) {
    uStack_140 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_140 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_15c,pvVar8);
    puStack_170 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_174 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_140 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_15c,(void *)*puStack_170);
      if (!bVar3) break;
      uStack_140 = 4;
      __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_15c,(void *)*puStack_174);
      if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_140 = 1;
        __this_00 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_140 = 2;
      UIControl::set_Enable((UIControl *)__this_00,SUB41(uStack_178,0),(void *)0x0);
    }
    unaff_r8 = 0;
    uVar11 = 1;
    uVar12 = 0xffffffff;
    uStack_16c = uStack_15c;
    uStack_168 = uStack_158;
    uStack_164 = uStack_154;
    uStack_160 = uStack_150;
    uStack_140 = 0xffffffff;
    iVar23 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar23 != 0) {
      uStack_140 = 0xffffffff;
      func_0x00e97d9c(&uStack_14c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_140 = 0xffffffff;
      (*(code *)*puStack_148)(uStack_14c);
      func_0x00e0bfa4(auStack_144);
      return;
    }
  }
  uStack_140 = uVar12;
  func_0x00e899f0();
  uStack_140 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_140 = 0xffffffff;
  uStack_1b8 = func_0x00e0bfa0();
  puVar2 = puStack_170;
  puVar1 = puStack_174;
  uVar5 = uStack_178;
  iStack_194 = extraout_r3 << 4;
  iVar23 = extraout_r2 << 4;
  uStack_184 = 0x95a07;
  iStack_1a0 = unaff_r8;
  iStack_19c = unaff_r10;
  pUStack_198 = unaff_r11;
  uStack_190 = uVar11;
  iStack_18c = iVar23;
  piStack_188 = aiStack_b8;
  if (*(int *)((int)uStack_1b8 + 0x40) != 0) {
    iStack_1b0 = extraout_r2;
    iStack_1ac = extraout_r3;
    func_0x00e97d5c(&uStack_1a8,8);
    iVar23 = (*(code *)*puStack_1a4)(uStack_1a8,uStack_1b8._4_4_,iStack_1b0,iStack_1ac);
    if (iVar23 == 0) {
      touch.position.x = (float)iStack_1b0;
      touch.fingerId = uStack_1b8._4_4_;
      touch.position.y = (float)iStack_1ac;
      touch.deltaPosition.y = (float)uStack_17c;
      touch.deltaPosition.x = (float)uStack_180;
      touch.deltaTime = (float)uVar5;
      touch.tapCount = (int)puVar1;
      touch.phase = (int)puVar2;
      UIPanelX::HandleInput((UIPanelX *)uStack_1b8,touch,puStack_1a4);
    }
    return;
  }
  __this_01 = (UISliderNum *)func_0x00e899f0();
  uStack_1d4 = 0x95a7d;
  fVar13 = extraout_s0;
  min = extraout_s1;
  max = extraout_s2;
  uStack_1fc = unaff_d8;
  uStack_1f4 = unaff_d10;
  iStack_1ec = unaff_r8;
  iStack_1e8 = unaff_r10;
  puStack_1e4 = &uStack_1b8;
  uStack_1e0 = uVar11;
  iStack_1dc = iVar23;
  ppiStack_1d8 = &piStack_188;
  if (cRam0141c764 == '\0') {
    uVar11 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar11;
    cRam0141c764 = '\x01';
    fVar13 = extraout_s0_00;
    min = extraout_s1_00;
    max = extraout_s2_00;
  }
  pUVar4 = __this_01->m_scroller;
  if (__this_04 == pUVar4) {
    if (extraout_r2_00 == 1) {
      if (pUVar4 != (UIScroller *)0x0) {
        UnityEngine.Mathf::Clamp((void *)0x0,fVar13,min,max,(void *)pUVar4->m_ScrollerPos);
        auVar21._0_4_ = __this_01->m_maxPos;
        auVar21._4_12_ = extraout_var_14;
        auVar22._12_4_ = extraout_var_14._8_4_;
        auVar22._0_8_ = auVar21._0_8_;
        auVar22._8_4_ = __this_01->m_minPos;
        uVar24 = FixedToFP(auVar22._0_8_,0,0,0,0x20);
        uVar25 = FixedToFP(auVar22._8_8_,0,0,0,0x20);
        UnityEngine.Mathf::Clamp
                  ((void *)0x0,(float)uVar24,(float)((ulonglong)uVar24 >> 0x20),(float)uVar25,
                   method_00);
        pUVar4->m_ScrollerPos = extraout_r0_10;
        return;
      }
    }
    else if (extraout_r2_00 == 4) {
      if (pUVar4 != (UIScroller *)0x0) {
        auVar18._0_4_ =
             UnityEngine.Mathf::Clamp((void *)0x0,fVar13,min,max,(void *)pUVar4->m_ScrollerPos);
        auVar18._4_12_ = extraout_var_13;
        pUVar4 = __this_01->m_scroller;
        uVar24 = auVar18._0_8_;
        pvVar8 = extraout_r2_01;
        if (pUVar4 != (UIScroller *)0x0) {
          auVar19._8_8_ = extraout_var_13._4_8_;
          auVar19._4_4_ = extraout_r0_09;
          auVar19._0_4_ = extraout_r0_09;
          auVar20._4_12_ = auVar19._4_12_;
          auVar20._0_4_ = extraout_r0_09 / pUVar4->m_Spacing;
          uVar24 = auVar20._0_8_;
          pvVar8 = __this_01->m_numIcons;
        }
        if (pUVar4 != (UIScroller *)0x0 && pvVar8 != (void *)0x0) {
          uVar24 = FPToFixed(uVar24,0,0,3,0x20);
          bVar3 = pUVar4->m_Loop;
          iVar23 = (int)uVar24 + 1;
          func_0x00e97d5c(&uStack_204,0x14);
          iVar6 = (*(code *)*puStack_200)(uStack_204);
          if (bVar3 == false) {
            pvVar8 = method_01;
            if (iVar6 + -1 <= iVar23) {
              if (__this_01->m_numIcons == (void *)0x0) goto LAB_00095cae;
              func_0x00e97d5c(&uStack_204,0x14);
              iVar23 = (*(code *)*puStack_200)(uStack_204);
              iVar23 = iVar23 + -1;
              pvVar8 = extraout_r2_03;
            }
            SetAllEnable(__this_01,false,pvVar8);
            pvVar8 = extraout_r2_04;
          }
          else {
            SetAllEnable(__this_01,false,method_01);
            iVar23 = func_0x00e0c25c(iVar23,iVar6);
            pvVar8 = extraout_r2_02;
          }
          SetSelection(__this_01,iVar23,pvVar8);
          pvVar8 = __this_01->m_Parent;
          if (pvVar8 != (void *)0x0) {
            uVar11 = *(undefined4 *)PTR_DAT_0127d394;
            goto LAB_00095c78;
          }
        }
      }
    }
    else {
      if (extraout_r2_00 != 3) {
        return;
      }
      if (__this_01->m_numIcons != (void *)0x0) {
        func_0x00e97d5c(&uStack_204,0x14);
        uVar11 = (*(code *)*puStack_200)(uStack_204);
        uVar24 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
        uVar11 = func_0x00e0bf50(extraout_r3_00,(int)uVar24);
        if (__this_01->m_Parent != (void *)0x0) {
          func_0x00e97d9c(&uStack_204,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_200)(uStack_204,__this_01,1,uVar11,in_stack_fffffe30,puStack_200);
          SetAllEnable(__this_01,false,method_02);
          uVar24 = FPToFixed(CONCAT44(uVar11,uVar11),0,0,3,0x20);
          SetEnable(__this_01,(int)uVar24,true,method_03);
          return;
        }
      }
    }
  }
  else if (__this_04 != (UIScroller *)0x0) {
    pvVar8 = __this_01->m_Parent;
    iVar23 = UIControl::get_Id((UIControl *)__this_04,(void *)0x0);
    if (pvVar8 != (void *)0x0) {
      uVar11 = *(undefined4 *)PTR_DAT_0127d394;
LAB_00095c78:
      func_0x00e97d9c(&uStack_204,1,uVar11,pvVar8);
      uVar24 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
      (*(code *)*puStack_200)(uStack_204,__this_01,0,(int)uVar24,in_stack_fffffe30,puStack_200);
      return;
    }
  }
LAB_00095cae:
  uVar24 = func_0x00e899f0();
  puVar9 = (undefined *)((ulonglong)uVar24 >> 0x20);
  __this_02 = (UIPanelX *)uVar24;
  puVar10 = puVar9;
  if (cRam0141c768 == '\0') {
    uVar11 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar11;
    uVar11 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar11;
    uVar11 = func_0x00e8e7f8(0x148);
    puVar10 = PTR_DAT_0127d224;
    *(undefined4 *)PTR_DAT_0127d224 = uVar11;
    cRam0141c768 = '\x01';
  }
  __this_02[1].m_ClipRect.m_YMin = -NAN;
  UIPanelX::_ctor(__this_02,puVar10);
  __this_02[1].klass = puVar9;
  puVar10 = PTR_DAT_0127d3a0;
  pUVar7 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this_02[1].monitor = pUVar7;
  pUVar7 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar10);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this_02[1].m_Id = (int)pUVar7;
  pUVar7 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar10);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this_02[1].m_Rect.m_XMin = (float)pUVar7;
  uVar24 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor((UINumericButton *)uVar24,(void *)((ulonglong)uVar24 >> 0x20));
  __this_02[1].m_Parent = (UINumericButton *)uVar24;
  pUVar7 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar10);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this_02[1].m_Rect.m_YMin = (float)pUVar7;
  __this_03 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(__this_03,(void *)0x0);
  __this_02[1].m_Rect.m_Width = (float)__this_03;
  return;
}



// void UISliderNum__SetAllEnable (UISliderNum_o* __this, bool enable, const MethodInfo* method);
// RVA 0x917cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::SetAllEnable(UISliderNum *__this,bool enable,void *method)

{
  UITouchInner touch;
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *__this_00;
  int iVar5;
  UISliderNum *__this_01;
  float extraout_r0;
  int iVar6;
  void *method_00;
  float extraout_r0_00;
  UIPanelX *__this_02;
  UIImage *pUVar7;
  FrUIText *__this_03;
  UIScroller *__this_04;
  undefined *puVar8;
  undefined *puVar9;
  undefined4 extraout_r2;
  int extraout_r2_00;
  void *extraout_r2_01;
  void *method_01;
  void *extraout_r2_02;
  void *method_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  void *method_03;
  UIScroller *pUVar10;
  uint uVar11;
  void *pvVar12;
  undefined4 unaff_r8;
  float extraout_s0;
  float extraout_s0_00;
  float value;
  float fVar13;
  undefined4 uVar14;
  float extraout_s1;
  float extraout_s1_00;
  float min;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_154;
  undefined4 *puStack_150;
  undefined4 in_stack_fffffee0;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_d0;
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
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  uStack_c8 = (uint)enable;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_d0;
  uVar11 = (uint)bRam0141c760;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012583a0;
  puStack_70 = &UNK_00095935;
  func_0x00e0bfbc(auStack_94);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar4;
    bRam0141c760 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (__this->m_numIcons == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,__this->m_numIcons);
    puStack_c0 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_c4 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_90 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,(void *)*puStack_c0);
      if (!bVar3) break;
      uStack_90 = 4;
      __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_ac,(void *)*puStack_c4);
      if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        __this_00 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_90 = 2;
      UIControl::set_Enable((UIControl *)__this_00,SUB41(uStack_c8,0),(void *)0x0);
    }
    unaff_r8 = 0;
    uVar11 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = uVar11;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  uVar16 = func_0x00e0bfa0();
  puVar2 = puStack_c0;
  puVar1 = puStack_c4;
  uVar11 = uStack_c8;
  uVar4 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_f0 = unaff_r8;
  if (((UIPanelX *)uVar16)[1].monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_f8,8);
    iVar5 = (*(code *)*puStack_f4)(uStack_f8,uVar4,extraout_r2,extraout_r3);
    if (iVar5 == 0) {
      touch.position.x = (float)extraout_r2;
      touch.fingerId = uVar4;
      touch.position.y = (float)extraout_r3;
      touch.deltaPosition.y = (float)uStack_cc;
      touch.deltaPosition.x = (float)uStack_d0;
      touch.deltaTime = (float)uVar11;
      touch.tapCount = (int)puVar1;
      touch.phase = (int)puVar2;
      UIPanelX::HandleInput((UIPanelX *)uVar16,touch,puStack_f4);
    }
    return;
  }
  __this_01 = (UISliderNum *)func_0x00e899f0();
  fVar13 = extraout_s2;
  value = extraout_s0;
  min = extraout_s1;
  if (cRam0141c764 == '\0') {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141c764 = '\x01';
    fVar13 = extraout_s2_00;
    value = extraout_s0_00;
    min = extraout_s1_00;
  }
  pUVar10 = __this_01->m_scroller;
  if (__this_04 == pUVar10) {
    if (extraout_r2_00 == 1) {
      if (pUVar10 != (UIScroller *)0x0) {
        UnityEngine.Mathf::Clamp((void *)0x0,value,min,fVar13,(void *)pUVar10->m_ScrollerPos);
        uVar16 = FixedToFP(CONCAT44(extraout_s1_02,__this_01->m_maxPos),0,0,0,0x20);
        uVar15 = FixedToFP(CONCAT44(extraout_s3,__this_01->m_minPos),0,0,0,0x20);
        UnityEngine.Mathf::Clamp
                  ((void *)0x0,(float)uVar16,(float)((ulonglong)uVar16 >> 0x20),(float)uVar15,
                   method_00);
        pUVar10->m_ScrollerPos = extraout_r0_00;
        return;
      }
    }
    else if (extraout_r2_00 == 4) {
      if (pUVar10 != (UIScroller *)0x0) {
        fVar13 = UnityEngine.Mathf::Clamp
                           ((void *)0x0,value,min,fVar13,(void *)pUVar10->m_ScrollerPos);
        uVar16 = CONCAT44(extraout_s1_01,fVar13);
        pUVar10 = __this_01->m_scroller;
        pvVar12 = extraout_r2_01;
        if (pUVar10 != (UIScroller *)0x0) {
          uVar16 = CONCAT44(extraout_r0,extraout_r0 / pUVar10->m_Spacing);
          pvVar12 = __this_01->m_numIcons;
        }
        if (pUVar10 != (UIScroller *)0x0 && pvVar12 != (void *)0x0) {
          uVar16 = FPToFixed(uVar16,0,0,3,0x20);
          bVar3 = pUVar10->m_Loop;
          iVar5 = (int)uVar16 + 1;
          func_0x00e97d5c(&uStack_154,0x14);
          iVar6 = (*(code *)*puStack_150)(uStack_154);
          if (bVar3 == false) {
            pvVar12 = method_01;
            if (iVar6 + -1 <= iVar5) {
              if (__this_01->m_numIcons == (void *)0x0) goto LAB_00095cae;
              func_0x00e97d5c(&uStack_154,0x14);
              iVar5 = (*(code *)*puStack_150)(uStack_154);
              iVar5 = iVar5 + -1;
              pvVar12 = extraout_r2_03;
            }
            SetAllEnable(__this_01,false,pvVar12);
            pvVar12 = extraout_r2_04;
          }
          else {
            SetAllEnable(__this_01,false,method_01);
            iVar5 = func_0x00e0c25c(iVar5,iVar6);
            pvVar12 = extraout_r2_02;
          }
          SetSelection(__this_01,iVar5,pvVar12);
          pvVar12 = __this_01->m_Parent;
          if (pvVar12 != (void *)0x0) {
            uVar4 = *(undefined4 *)PTR_DAT_0127d394;
            goto LAB_00095c78;
          }
        }
      }
    }
    else {
      if (extraout_r2_00 != 3) {
        return;
      }
      if (__this_01->m_numIcons != (void *)0x0) {
        func_0x00e97d5c(&uStack_154,0x14);
        uVar4 = (*(code *)*puStack_150)(uStack_154);
        uVar16 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        uVar4 = func_0x00e0bf50(extraout_r3_00,(int)uVar16);
        if (__this_01->m_Parent != (void *)0x0) {
          uVar14 = func_0x00e97d9c(&uStack_154,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_150)(uVar14,uStack_154,__this_01,1,uVar4,in_stack_fffffee0,puStack_150)
          ;
          SetAllEnable(__this_01,false,method_02);
          uVar16 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
          SetEnable(__this_01,(int)uVar16,true,method_03);
          return;
        }
      }
    }
  }
  else if (__this_04 != (UIScroller *)0x0) {
    pvVar12 = __this_01->m_Parent;
    iVar5 = UIControl::get_Id((UIControl *)__this_04,(void *)0x0);
    if (pvVar12 != (void *)0x0) {
      uVar4 = *(undefined4 *)PTR_DAT_0127d394;
LAB_00095c78:
      func_0x00e97d9c(&uStack_154,1,uVar4,pvVar12);
      uVar16 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      (*(code *)*puStack_150)
                ((int)uVar16,uStack_154,__this_01,0,(int)uVar16,in_stack_fffffee0,puStack_150);
      return;
    }
  }
LAB_00095cae:
  uVar16 = func_0x00e899f0();
  puVar8 = (undefined *)((ulonglong)uVar16 >> 0x20);
  __this_02 = (UIPanelX *)uVar16;
  puVar9 = puVar8;
  if (cRam0141c768 == '\0') {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x148);
    puVar9 = PTR_DAT_0127d224;
    *(undefined4 *)PTR_DAT_0127d224 = uVar4;
    cRam0141c768 = '\x01';
  }
  __this_02[1].m_ClipRect.m_YMin = -NAN;
  UIPanelX::_ctor(__this_02,puVar9);
  __this_02[1].klass = puVar8;
  puVar9 = PTR_DAT_0127d3a0;
  pUVar7 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this_02[1].monitor = pUVar7;
  pUVar7 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar9);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this_02[1].m_Id = (int)pUVar7;
  pUVar7 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar9);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this_02[1].m_Rect.m_XMin = (float)pUVar7;
  uVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor((UINumericButton *)uVar16,(void *)((ulonglong)uVar16 >> 0x20));
  __this_02[1].m_Parent = (UINumericButton *)uVar16;
  pUVar7 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar9);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this_02[1].m_Rect.m_YMin = (float)pUVar7;
  __this_03 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(__this_03,(void *)0x0);
  __this_02[1].m_Rect.m_Width = (float)__this_03;
  return;
}



// bool UISliderNum__HandleInput (UISliderNum_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x91a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderNum::HandleInput(UISliderNum *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  bool bVar1;
  undefined1 extraout_r0;
  int iVar2;
  UISliderNum *__this_00;
  float fVar3;
  undefined4 uVar4;
  float extraout_r0_00;
  int iVar5;
  void *method_00;
  float extraout_r0_01;
  float extraout_r0_02;
  UIPanelX *__this_01;
  UIImage *pUVar6;
  FrUIText *__this_02;
  UIScroller *__this_03;
  undefined *puVar7;
  undefined *puVar8;
  int extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  void *extraout_r2_01;
  void *method_02;
  void *extraout_r2_02;
  void *extraout_r2_03;
  undefined4 extraout_r3;
  void *method_03;
  UIScroller *pUVar9;
  void *pvVar10;
  float extraout_s0;
  float extraout_s0_00;
  float value;
  undefined4 uVar11;
  float extraout_s1;
  float extraout_s1_00;
  float min;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uVar12;
  float extraout_s2;
  float extraout_s2_00;
  float max;
  undefined4 extraout_s3;
  undefined8 uVar13;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  undefined4 in_stack_ffffffb0;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (__this->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&uStack_28,8);
    iVar2 = (*(code *)*puStack_24)(uStack_28,touch.fingerId,touch.position.x,touch.position.y);
    if (iVar2 == 0) {
      touch_00.position.x = touch.position.x;
      touch_00.fingerId = touch.fingerId;
      touch_00.position.y = touch.position.y;
      touch_00.deltaPosition.x = (float)touch.deltaPosition.x;
      touch_00.deltaPosition.y = (float)touch.deltaPosition.y;
      touch_00.deltaTime = touch.deltaTime;
      touch_00.tapCount = touch.tapCount;
      touch_00.phase = touch.phase;
      bVar1 = UIPanelX::HandleInput((UIPanelX *)__this,touch_00,puStack_24);
    }
    else {
      bVar1 = true;
    }
    return bVar1;
  }
  __this_00 = (UISliderNum *)func_0x00e899f0();
  fVar3 = (float)(uint)bRam0141c764;
  max = extraout_s2;
  value = extraout_s0;
  min = extraout_s1;
  if (fVar3 == 0.0) {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    fVar3 = 1.4013e-45;
    bRam0141c764 = 1;
    max = extraout_s2_00;
    value = extraout_s0_00;
    min = extraout_s1_00;
  }
  pUVar9 = __this_00->m_scroller;
  if (__this_03 == pUVar9) {
    if (extraout_r2 == 1) {
      if (pUVar9 == (UIScroller *)0x0) goto LAB_00095cae;
      UnityEngine.Mathf::Clamp((void *)0x0,value,min,max,(void *)pUVar9->m_ScrollerPos);
      uVar12 = FixedToFP(CONCAT44(extraout_s1_02,__this_00->m_maxPos),0,0,0,0x20);
      uVar13 = FixedToFP(CONCAT44(extraout_s3,__this_00->m_minPos),0,0,0,0x20);
      UnityEngine.Mathf::Clamp
                ((void *)0x0,(float)uVar12,(float)((ulonglong)uVar12 >> 0x20),(float)uVar13,
                 method_00);
      pUVar9->m_ScrollerPos = extraout_r0_01;
      fVar3 = extraout_r0_01;
      goto LAB_00095c9e;
    }
    if (extraout_r2 != 4) {
      if (extraout_r2 == 3) {
        if (__this_00->m_numIcons != (void *)0x0) {
          func_0x00e97d5c(&uStack_84,0x14);
          uVar4 = (*(code *)*puStack_80)(uStack_84);
          uVar12 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
          uVar4 = func_0x00e0bf50(extraout_r3,(int)uVar12);
          if (__this_00->m_Parent != (void *)0x0) {
            uVar11 = func_0x00e97d9c(&uStack_84,1,*(undefined4 *)PTR_DAT_0127d394);
            (*(code *)*puStack_80)(uVar11,uStack_84,__this_00,1,uVar4,in_stack_ffffffb0,puStack_80);
            SetAllEnable(__this_00,false,method_02);
            uVar12 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
            SetEnable(__this_00,(int)uVar12,true,method_03);
            fVar3 = extraout_r0_02;
            goto LAB_00095c9e;
          }
        }
        goto LAB_00095cae;
      }
      goto LAB_00095c9e;
    }
    if (pUVar9 == (UIScroller *)0x0) goto LAB_00095cae;
    fVar3 = UnityEngine.Mathf::Clamp((void *)0x0,value,min,max,(void *)pUVar9->m_ScrollerPos);
    uVar12 = CONCAT44(extraout_s1_01,fVar3);
    pUVar9 = __this_00->m_scroller;
    pvVar10 = extraout_r2_00;
    if (pUVar9 != (UIScroller *)0x0) {
      uVar12 = CONCAT44(extraout_r0_00,extraout_r0_00 / pUVar9->m_Spacing);
      pvVar10 = __this_00->m_numIcons;
    }
    if (pUVar9 == (UIScroller *)0x0 || pvVar10 == (void *)0x0) goto LAB_00095cae;
    uVar12 = FPToFixed(uVar12,0,0,3,0x20);
    bVar1 = pUVar9->m_Loop;
    iVar2 = (int)uVar12 + 1;
    func_0x00e97d5c(&uStack_84,0x14);
    iVar5 = (*(code *)*puStack_80)(uStack_84);
    if (bVar1 == false) {
      pvVar10 = method_01;
      if (iVar5 + -1 <= iVar2) {
        if (__this_00->m_numIcons == (void *)0x0) goto LAB_00095cae;
        func_0x00e97d5c(&uStack_84,0x14);
        iVar2 = (*(code *)*puStack_80)(uStack_84);
        iVar2 = iVar2 + -1;
        pvVar10 = extraout_r2_02;
      }
      SetAllEnable(__this_00,false,pvVar10);
      pvVar10 = extraout_r2_03;
    }
    else {
      SetAllEnable(__this_00,false,method_01);
      iVar2 = func_0x00e0c25c(iVar2,iVar5);
      pvVar10 = extraout_r2_01;
    }
    SetSelection(__this_00,iVar2,pvVar10);
    pvVar10 = __this_00->m_Parent;
    if (pvVar10 == (void *)0x0) goto LAB_00095cae;
    uVar4 = *(undefined4 *)PTR_DAT_0127d394;
  }
  else {
    if (__this_03 == (UIScroller *)0x0) {
LAB_00095cae:
      uVar12 = func_0x00e899f0();
      puVar7 = (undefined *)((ulonglong)uVar12 >> 0x20);
      __this_01 = (UIPanelX *)uVar12;
      puVar8 = puVar7;
      if (cRam0141c768 == '\0') {
        uVar4 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
        uVar4 = func_0x00e8e7f8(0x3c7);
        *(undefined4 *)PTR_DAT_0127d3a8 = uVar4;
        uVar4 = func_0x00e8e7f8(0x148);
        puVar8 = PTR_DAT_0127d224;
        *(undefined4 *)PTR_DAT_0127d224 = uVar4;
        cRam0141c768 = '\x01';
      }
      __this_01[1].m_ClipRect.m_YMin = -NAN;
      UIPanelX::_ctor(__this_01,puVar8);
      __this_01[1].klass = puVar7;
      puVar8 = PTR_DAT_0127d3a0;
      pUVar6 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(pUVar6,(void *)0x0);
      __this_01[1].monitor = pUVar6;
      pUVar6 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar8);
      UIImage::_ctor(pUVar6,(void *)0x0);
      __this_01[1].m_Id = (int)pUVar6;
      pUVar6 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar8);
      UIImage::_ctor(pUVar6,(void *)0x0);
      __this_01[1].m_Rect.m_XMin = (float)pUVar6;
      uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
      UINumericButton::_ctor((UINumericButton *)uVar12,(void *)((ulonglong)uVar12 >> 0x20));
      __this_01[1].m_Parent = (UINumericButton *)uVar12;
      pUVar6 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar8);
      UIImage::_ctor(pUVar6,(void *)0x0);
      __this_01[1].m_Rect.m_YMin = (float)pUVar6;
      __this_02 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
      FrUIText::_ctor(__this_02,(void *)0x0);
      __this_01[1].m_Rect.m_Width = (float)__this_02;
      return (bool)extraout_r0;
    }
    pvVar10 = __this_00->m_Parent;
    iVar2 = UIControl::get_Id((UIControl *)__this_03,(void *)0x0);
    if (pvVar10 == (void *)0x0) goto LAB_00095cae;
    uVar4 = *(undefined4 *)PTR_DAT_0127d394;
  }
  func_0x00e97d9c(&uStack_84,1,uVar4,pvVar10);
  uVar12 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
  fVar3 = (float)(*(code *)*puStack_80)
                           ((int)uVar12,uStack_84,__this_00,0,(int)uVar12,in_stack_ffffffb0,
                            puStack_80);
LAB_00095c9e:
  return SUB41(fVar3,0);
}



// void UISliderNum__HandleEvent (UISliderNum_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x91a7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::HandleEvent
               (UISliderNum *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  float extraout_r0;
  int iVar4;
  void *method_00;
  float extraout_r0_00;
  UIPanelX *__this_00;
  UIImage *pUVar5;
  FrUIText *__this_01;
  undefined *puVar6;
  undefined *puVar7;
  void *extraout_r2;
  void *method_01;
  void *extraout_r2_00;
  void *method_02;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_03;
  UIScroller *pUVar8;
  void *pvVar9;
  float extraout_s0;
  float fVar10;
  undefined4 uVar11;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar12;
  float in_s2;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined8 uVar13;
  undefined4 in_stack_00000000;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  
  if (cRam0141c764 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c764 = '\x01';
    in_s2 = extraout_s2;
    wparam = extraout_s0;
    lparam = extraout_s1;
  }
  pUVar8 = __this->m_scroller;
  if ((UIScroller *)control == pUVar8) {
    if (command == 1) {
      if (pUVar8 != (UIScroller *)0x0) {
        UnityEngine.Mathf::Clamp((void *)0x0,wparam,lparam,in_s2,(void *)pUVar8->m_ScrollerPos);
        uVar12 = FixedToFP(CONCAT44(extraout_s1_01,__this->m_maxPos),0,0,0,0x20);
        uVar13 = FixedToFP(CONCAT44(extraout_s3,__this->m_minPos),0,0,0,0x20);
        UnityEngine.Mathf::Clamp
                  ((void *)0x0,(float)uVar12,(float)((ulonglong)uVar12 >> 0x20),(float)uVar13,
                   method_00);
        pUVar8->m_ScrollerPos = extraout_r0_00;
        return;
      }
    }
    else if (command == 4) {
      if (pUVar8 != (UIScroller *)0x0) {
        fVar10 = UnityEngine.Mathf::Clamp
                           ((void *)0x0,wparam,lparam,in_s2,(void *)pUVar8->m_ScrollerPos);
        uVar12 = CONCAT44(extraout_s1_00,fVar10);
        pUVar8 = __this->m_scroller;
        pvVar9 = extraout_r2;
        if (pUVar8 != (UIScroller *)0x0) {
          uVar12 = CONCAT44(extraout_r0,extraout_r0 / pUVar8->m_Spacing);
          pvVar9 = __this->m_numIcons;
        }
        if (pUVar8 != (UIScroller *)0x0 && pvVar9 != (void *)0x0) {
          uVar12 = FPToFixed(uVar12,0,0,3,0x20);
          bVar1 = pUVar8->m_Loop;
          iVar3 = (int)uVar12 + 1;
          func_0x00e97d5c(&uStack_34,0x14);
          iVar4 = (*(code *)*puStack_30)(uStack_34);
          if (bVar1 == false) {
            pvVar9 = method_01;
            if (iVar4 + -1 <= iVar3) {
              if (__this->m_numIcons == (void *)0x0) goto LAB_00095cae;
              func_0x00e97d5c(&uStack_34,0x14);
              iVar3 = (*(code *)*puStack_30)(uStack_34);
              iVar3 = iVar3 + -1;
              pvVar9 = extraout_r2_01;
            }
            SetAllEnable(__this,false,pvVar9);
            pvVar9 = extraout_r2_02;
          }
          else {
            SetAllEnable(__this,false,method_01);
            iVar3 = func_0x00e0c25c(iVar3,iVar4);
            pvVar9 = extraout_r2_00;
          }
          SetSelection(__this,iVar3,pvVar9);
          pvVar9 = __this->m_Parent;
          if (pvVar9 != (void *)0x0) {
            uVar2 = *(undefined4 *)PTR_DAT_0127d394;
            goto LAB_00095c78;
          }
        }
      }
    }
    else {
      if (command != 3) {
        return;
      }
      if (__this->m_numIcons != (void *)0x0) {
        func_0x00e97d5c(&uStack_34,0x14);
        uVar2 = (*(code *)*puStack_30)(uStack_34);
        uVar12 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
        uVar2 = func_0x00e0bf50(method,(int)uVar12);
        if (__this->m_Parent != (void *)0x0) {
          uVar11 = func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_30)(uVar11,uStack_34,__this,1,uVar2,in_stack_00000000,puStack_30);
          SetAllEnable(__this,false,method_02);
          uVar12 = FPToFixed(CONCAT44(uVar2,uVar2),0,0,3,0x20);
          SetEnable(__this,(int)uVar12,true,method_03);
          return;
        }
      }
    }
  }
  else if (control != (UIControl *)0x0) {
    pvVar9 = __this->m_Parent;
    iVar3 = UIControl::get_Id(control,(void *)0x0);
    if (pvVar9 != (void *)0x0) {
      uVar2 = *(undefined4 *)PTR_DAT_0127d394;
LAB_00095c78:
      func_0x00e97d9c(&uStack_34,1,uVar2,pvVar9);
      uVar12 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      (*(code *)*puStack_30)
                ((int)uVar12,uStack_34,__this,0,(int)uVar12,in_stack_00000000,puStack_30);
      return;
    }
  }
LAB_00095cae:
  uVar12 = func_0x00e899f0();
  puVar6 = (undefined *)((ulonglong)uVar12 >> 0x20);
  __this_00 = (UIPanelX *)uVar12;
  puVar7 = puVar6;
  if (cRam0141c768 == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x148);
    puVar7 = PTR_DAT_0127d224;
    *(undefined4 *)PTR_DAT_0127d224 = uVar2;
    cRam0141c768 = '\x01';
  }
  __this_00[1].m_ClipRect.m_YMin = -NAN;
  UIPanelX::_ctor(__this_00,puVar7);
  __this_00[1].klass = puVar6;
  puVar7 = PTR_DAT_0127d3a0;
  pUVar5 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this_00[1].monitor = pUVar5;
  pUVar5 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar7);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this_00[1].m_Id = (int)pUVar5;
  pUVar5 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar7);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this_00[1].m_Rect.m_XMin = (float)pUVar5;
  uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor((UINumericButton *)uVar12,(void *)((ulonglong)uVar12 >> 0x20));
  __this_00[1].m_Parent = (UINumericButton *)uVar12;
  pUVar5 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar7);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this_00[1].m_Rect.m_YMin = (float)pUVar5;
  __this_01 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(__this_01,(void *)0x0);
  __this_00[1].m_Rect.m_Width = (float)__this_01;
  return;
}



