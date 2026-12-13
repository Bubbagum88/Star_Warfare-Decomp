// UISliderNum - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
