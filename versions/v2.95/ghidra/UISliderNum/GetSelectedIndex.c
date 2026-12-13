// UISliderNum - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
