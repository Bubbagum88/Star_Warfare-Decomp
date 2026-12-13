// UISliderTab - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderTab__Add (UISliderTab_o* __this, UITab_o* tab, const MethodInfo* method);
// RVA 0x9933c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::Add(UISliderTab *__this,UITab *tab,void *method)

{
  UITouchInner touch;
  undefined4 uVar1;
  bool bVar2;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  UIControl *pUVar6;
  UIPanelX *pUVar7;
  int iVar8;
  undefined8 *extraout_r0;
  UIImage *extraout_r0_00;
  UIImage *extraout_r0_01;
  UIImage *extraout_r0_02;
  undefined4 extraout_r0_03;
  UIImage *pUVar9;
  undefined4 extraout_r0_04;
  UIImage *extraout_r0_05;
  UIImage *extraout_r0_06;
  undefined8 *extraout_r0_07;
  UIImage *extraout_r0_08;
  undefined8 *extraout_r0_09;
  UIControlVisible *__this_01;
  UISliderTab *__this_02;
  UIScroller *pUVar10;
  float extraout_r0_10;
  void *pvVar11;
  void *extraout_r1;
  void *extraout_r1_00;
  undefined *extraout_r1_01;
  UIScroller *extraout_r1_02;
  code *pcVar12;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  undefined4 extraout_r3_00;
  float extraout_r3_01;
  undefined4 uVar13;
  undefined *puVar14;
  byte *pbVar15;
  UIImage *__this_03;
  UIScroller *pUVar16;
  int unaff_r6;
  uint uVar17;
  UIImage *__this_04;
  undefined4 ******ppppppuVar18;
  undefined4 *unaff_r8;
  undefined4 unaff_r10;
  undefined8 *method_00;
  undefined4 *puVar19;
  undefined4 unaff_r11;
  UIImage *method_01;
  undefined4 **ppuVar20;
  float fVar21;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s2;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar22;
  float extraout_s1_00;
  float min;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  float extraout_s2_00;
  float max;
  undefined1 extraout_var_04 [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar27 [12];
  undefined1 auVar26 [16];
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  undefined4 unaff_s18;
  undefined4 unaff_s19;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d14;
  UnityEngine_Vector2 UVar30;
  undefined8 uVar31;
  undefined1 auStack_1c0 [128];
  undefined4 ******ppppppuStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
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
  int iStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  undefined4 ******ppppppuStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  undefined4 *****pppppuStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 ****ppppuStack_14;
  
  if ((tab != (UITab *)0x0) &&
     (UIControl::SetParent((UIControl *)tab,__this,(void *)0x0), __this->tabList != (void *)0x0)) {
    func_0x00e97d5c(&iStack_18,0x16);
    (*(code *)*ppppuStack_14)(iStack_18,tab);
    return;
  }
  pUStack_b8 = (UIPanelX *)func_0x00e899f0();
  uStack_1c = 0x9d371;
  puStack_8c = (undefined1 *)&puStack_f0;
  ppuVar20 = &puStack_f0;
  uVar13 = 0x141c7e4;
  puVar14 = (undefined *)(uint)bRam0141c7e4;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01258540;
  puStack_90 = &UNK_0009d4fd;
  ppppppuStack_94 = &pppppuStack_20;
  pppppuStack_20 = (undefined4 *****)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_b4);
  if (puVar14 == (undefined *)0x0) {
    puVar14 = (undefined *)0xffffffff;
    iStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x485);
    *(undefined4 *)PTR_DAT_0127d204 = uVar3;
    iStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    iStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000029a);
    *(undefined4 *)PTR_DAT_0127d2d8 = uVar3;
    iStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000029b);
    *(undefined4 *)PTR_DAT_0127d1b8 = uVar3;
    iStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000029c);
    *(undefined4 *)PTR_DAT_0127d16c = uVar3;
    bRam0141c7e4 = 1;
  }
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d8 = 0;
  if (pUStack_b8[1].m_Rect.m_Width == 0.0) {
LAB_0009d5e6:
    iStack_b0 = 0xffffffff;
    func_0x00e899f0();
LAB_0009d5f0:
    iStack_b0 = uVar13;
    func_0x00e899f0();
  }
  else {
    uVar13 = 0xffffffff;
    iStack_b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_c0,5);
    iStack_b0 = 0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0);
    pvVar11 = (void *)pUStack_b8[1].m_ClipRect.m_YMin;
    if (pvVar11 == (void *)0x0) goto LAB_0009d5f0;
    iStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d8,pvVar11);
    puStack_ec = (undefined4 *)PTR_DAT_0127d16c;
    puStack_f0 = (undefined4 *)PTR_DAT_0127d1b8;
    while( true ) {
      iStack_b0 = 3;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d8,(void *)*puStack_ec);
      if (!bVar2) break;
      iStack_b0 = 4;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_d8,(void *)*puStack_f0);
      if (pUVar4 != (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_b0 = 1;
        func_0x00e97d5c(&uStack_c8,5);
        iStack_b0 = 2;
        (*(code *)*puStack_c4)(uStack_c8);
      }
    }
    unaff_r8 = (undefined4 *)0x0;
    puVar14 = (undefined *)0x1;
    unaff_r6 = -1;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    uStack_dc = uStack_cc;
    iStack_b0 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d204);
    if (iVar5 != 0) {
      iStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
      uVar13 = 1;
      pUVar6 = (UIControl *)pUStack_b8[1].m_Rect.m_Height;
      if (pUVar6 != (UIControl *)0x0) {
        uVar13 = 0xffffffff;
        iStack_b0 = 0xffffffff;
        bVar2 = UIControl::get_Visible(pUVar6,(void *)0x0);
        pvVar11 = extraout_r1;
        if (!bVar2) {
LAB_0009d5ba:
          iStack_b0 = 0xffffffff;
          UIPanelX::Draw(pUStack_b8,pvVar11);
          func_0x00e0bfa4(auStack_b4);
          return;
        }
        if (pUStack_b8[1].m_Rect.m_Height != 0.0) {
          iStack_b0 = 0xffffffff;
          func_0x00e97d5c(&uStack_c0,5);
          iStack_b0 = 0xffffffff;
          (*(code *)*puStack_bc)(uStack_c0);
          pvVar11 = extraout_r1_00;
          goto LAB_0009d5ba;
        }
      }
      goto LAB_0009d5e6;
    }
  }
  iStack_b0 = unaff_r6;
  func_0x00e899f0();
  iStack_b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  iStack_b0 = 0xffffffff;
  pUVar7 = (UIPanelX *)func_0x00e0bfa0();
  ppppppuVar18 = &pppppuStack_20;
  if (unaff_r6 != 0) {
    pUVar7 = (UIPanelX *)((int)pUVar7 << 5);
    uStack_f4 = 0x9d613;
    ppppppuVar18 = &ppppppuStack_f8;
    ppuVar20 = (undefined4 **)auStack_1c0;
    puVar14 = &UNK_0000f196;
    ppppppuStack_f8 = &pppppuStack_20;
  }
  pbVar15 = (byte *)(((uint)puVar14 & 0xffff | 0x1370000) + 0x9d652);
  uVar17 = (uint)*pbVar15;
  *(undefined **)((int)ppuVar20 + 0x54) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)((int)ppuVar20 + 0x58) = &UNK_01258554;
  *(undefined4 *******)((int)ppuVar20 + 0x5c) = ppppppuVar18;
  *(undefined4 ***)((int)ppuVar20 + 100) = ppuVar20;
  *(undefined **)((int)ppuVar20 + 0x60) = &UNK_0009d7cb;
  func_0x00e0bfbc((undefined1 *)((int)ppuVar20 + 0x3c));
  puVar14 = extraout_r1_01;
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x485);
    *(undefined4 *)PTR_DAT_0127d204 = uVar13;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000029a);
    *(undefined4 *)PTR_DAT_0127d2d8 = uVar13;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000029b);
    *(undefined4 *)PTR_DAT_0127d1b8 = uVar13;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000029c);
    puVar14 = PTR_DAT_0127d16c;
    *(undefined4 *)PTR_DAT_0127d16c = uVar13;
    *pbVar15 = 1;
  }
  uVar13 = 0xffffffff;
  *(undefined4 *)((int)ppuVar20 + 0x1c) = 0;
  *(undefined4 *)((int)ppuVar20 + 0x20) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)ppuVar20 + 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)ppuVar20 + 0x28) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
  UIPanelX::Destory(pUVar7,puVar14);
  if (pUVar7[1].m_Rect.m_Width == 0.0) {
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    func_0x00e899f0();
LAB_0009d87a:
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    func_0x00e97d5c((undefined1 *)((int)ppuVar20 + 0x34),7);
    pcVar12 = (code *)**(undefined4 **)((int)ppuVar20 + 0x38);
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    (*pcVar12)(*(undefined4 *)((int)ppuVar20 + 0x34));
    if (pUVar7[1].m_Rect.m_Height == 0.0) goto LAB_0009d87a;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    func_0x00e97d5c((undefined1 *)((int)ppuVar20 + 0x34),7);
    pcVar12 = (code *)**(undefined4 **)((int)ppuVar20 + 0x38);
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    (*pcVar12)(*(undefined4 *)((int)ppuVar20 + 0x34));
    pvVar11 = (void *)pUVar7[1].m_ClipRect.m_YMin;
    if (pvVar11 == (void *)0x0) {
LAB_0009d850:
      func_0x00e0bfa4((undefined1 *)((int)ppuVar20 + 0x3c));
      return;
    }
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((undefined1 *)((int)ppuVar20 + 0x1c),pvVar11);
    *(undefined **)((int)ppuVar20 + 8) = PTR_DAT_0127d16c;
    *(undefined **)((int)ppuVar20 + 4) = PTR_DAT_0127d1b8;
    while( true ) {
      pvVar11 = (void *)**(undefined4 **)((int)ppuVar20 + 8);
      *(undefined4 *)((int)ppuVar20 + 0x40) = 3;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        ((undefined1 *)((int)ppuVar20 + 0x1c),pvVar11);
      if (!bVar2) break;
      pvVar11 = (void *)**(undefined4 **)((int)ppuVar20 + 4);
      *(undefined4 *)((int)ppuVar20 + 0x40) = 4;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         ((undefined1 *)((int)ppuVar20 + 0x1c),pvVar11);
      if (pUVar4 != (UnityEngine_GUILayoutEntry *)0x0) {
        *(undefined4 *)((int)ppuVar20 + 0x40) = 1;
        func_0x00e97d5c((undefined1 *)((int)ppuVar20 + 0x2c),7);
        pcVar12 = (code *)**(undefined4 **)((int)ppuVar20 + 0x30);
        *(undefined4 *)((int)ppuVar20 + 0x40) = 2;
        (*pcVar12)(*(undefined4 *)((int)ppuVar20 + 0x2c));
      }
    }
    unaff_r8 = (undefined4 *)0x0;
    uVar13 = 1;
    uVar17 = 0xffffffff;
    *(undefined4 *)((int)ppuVar20 + 0xc) = *(undefined4 *)((int)ppuVar20 + 0x1c);
    *(undefined4 *)((int)ppuVar20 + 0x10) = *(undefined4 *)((int)ppuVar20 + 0x20);
    *(undefined4 *)((int)ppuVar20 + 0x14) = *(undefined4 *)((int)ppuVar20 + 0x24);
    *(undefined4 *)((int)ppuVar20 + 0x18) = *(undefined4 *)((int)ppuVar20 + 0x28);
    uVar3 = *(undefined4 *)PTR_DAT_0127d204;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    iVar5 = func_0x00e91990(uVar3);
    if (iVar5 != 0) {
      uVar13 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
      func_0x00e97d9c((undefined1 *)((int)ppuVar20 + 0x34),0,uVar13);
      pcVar12 = (code *)**(undefined4 **)((int)ppuVar20 + 0x38);
      *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
      (*pcVar12)(*(undefined4 *)((int)ppuVar20 + 0x34));
      goto LAB_0009d850;
    }
  }
  *(uint *)((int)ppuVar20 + 0x40) = uVar17;
  func_0x00e899f0();
  *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
  func_0x00085808(unaff_r8);
  *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
  iVar5 = func_0x00e0bfa0();
  *(undefined4 *)((int)ppuVar20 + -4) = 0x9d8a1;
  *(undefined4 ***)((int)ppuVar20 + -8) = ppuVar20;
  *(int *)((int)ppuVar20 + -0xc) = extraout_r3 << 9;
  *(undefined4 *)((int)ppuVar20 + -0x10) = uVar13;
  *(UIPanelX **)((int)ppuVar20 + -0x14) = pUVar7;
  *(undefined4 *)((int)ppuVar20 + -0x18) = unaff_r11;
  *(undefined4 *)((int)ppuVar20 + -0x1c) = unaff_r10;
  *(undefined4 **)((int)ppuVar20 + -0x20) = unaff_r8;
  *(undefined8 *)((int)ppuVar20 + -0x28) = unaff_d14;
  *(undefined4 *)((int)ppuVar20 + -0x50) = unaff_s16;
  *(undefined4 *)((int)ppuVar20 + -0x4c) = unaff_s17;
  *(undefined4 *)((int)ppuVar20 + -0x48) = unaff_s18;
  *(undefined4 *)((int)ppuVar20 + -0x44) = unaff_s19;
  *(undefined8 *)((int)ppuVar20 + -0x40) = unaff_d10;
  *(undefined8 *)((int)ppuVar20 + -0x38) = unaff_d11;
  *(undefined8 *)((int)ppuVar20 + -0x30) = unaff_d12;
  auVar28 = (undefined1  [16])0x0;
  method_00 = (undefined8 *)((int)ppuVar20 + -0x68);
  pUVar9 = (UIImage *)((int)ppuVar20 + -0x78);
  __this_04 = (UIImage *)((int)ppuVar20 + -0xa8);
  *(undefined8 *)((int)ppuVar20 + -0x88) = 0;
  *(undefined8 *)((int)ppuVar20 + -0x80) = 0;
  method_01 = (UIImage *)((int)ppuVar20 + -0xb8);
  *(undefined8 *)((int)ppuVar20 + -0x98) = 0;
  *(undefined8 *)((int)ppuVar20 + -0x90) = 0;
  *(undefined8 *)((int)ppuVar20 + -200) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xc0) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xd8) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xd0) = 0;
  *method_00 = 0;
  *(undefined8 *)((int)ppuVar20 + -0x60) = 0;
  pUVar9->klass = (void *)0x0;
  pUVar9->monitor = (void *)0x0;
  *(undefined8 *)((int)ppuVar20 + -0x70) = 0;
  __this_04->klass = (void *)0x0;
  __this_04->monitor = (void *)0x0;
  *(undefined8 *)((int)ppuVar20 + -0xa0) = 0;
  method_01->klass = (void *)0x0;
  method_01->monitor = (void *)0x0;
  *(undefined8 *)((int)ppuVar20 + -0xb0) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xe8) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xe0) = 0;
  __this_03 = pUVar9;
  if (*(int *)(iVar5 + 0x3c) != 0) {
    func_0x00e97d5c((undefined1 *)((int)ppuVar20 + -0x58),6);
    UVar22.m_XMin =
         (float)(*(code *)**(undefined4 **)((int)ppuVar20 + -0x54))
                          (*(undefined4 *)((int)ppuVar20 + -0x58));
    UVar22.m_YMin = (float)extraout_var._0_4_;
    UVar22.m_Width = (float)extraout_var._4_4_;
    UVar22.m_Height = (float)extraout_var._8_4_;
    if (*(int *)(iVar5 + 0x3c) != 0) {
      iVar8 = *(int *)(*(int *)(iVar5 + 0x3c) + 0x4c);
      if (iVar8 == 0) {
        unaff_r8 = (undefined4 *)(iVar5 + 0x58);
        __this_03 = (UIImage *)*unaff_r8;
        method_01 = pUVar9;
        if (*(void **)(iVar5 + 0x54) != (void *)0x0) {
          __this_04 = (UIImage *)((int)ppuVar20 + -0xf8);
          UVar22 = UIImage::get_Rect(__this_04,*(void **)(iVar5 + 0x54));
          *(void **)method_00 = __this_04->klass;
          *(undefined4 *)((int)ppuVar20 + -100) = *(undefined4 *)((int)ppuVar20 + -0xf4);
          *(undefined4 *)((int)ppuVar20 + -0x60) = *(undefined4 *)((int)ppuVar20 + -0xf0);
          *(undefined4 *)((int)ppuVar20 + -0x5c) = *(undefined4 *)((int)ppuVar20 + -0xec);
          fVar21 = UnityEngine.Rect::get_x(UVar22,method_00);
          method_00 = extraout_r0;
          if (*(int *)(iVar5 + 0x3c) != 0) {
            pvVar11 = *(void **)(*(int *)(iVar5 + 0x3c) + 0x58);
            *(undefined4 *)((int)ppuVar20 + -0x1b0) = 0;
            *(UIImage **)((int)ppuVar20 + -0x19c) = __this_03;
            UnityEngine.Mathf::Clamp
                      ((void *)0x0,fVar21,extraout_var_00._0_4_,extraout_var_00._4_4_,pvVar11);
            __this_04 = extraout_r0_00;
            if ((void *)*unaff_r8 != (void *)0x0) {
              __this_03 = (UIImage *)((int)ppuVar20 + -0x108);
              UVar22 = UIImage::get_Rect(__this_03,(void *)*unaff_r8);
              uVar13 = *(undefined4 *)((int)ppuVar20 + -0x104);
              uVar3 = *(undefined4 *)((int)ppuVar20 + -0x100);
              uVar1 = *(undefined4 *)((int)ppuVar20 + -0xfc);
              pUVar9->klass = __this_03->klass;
              *(undefined4 *)((int)ppuVar20 + -0x74) = uVar13;
              *(undefined4 *)((int)ppuVar20 + -0x70) = uVar3;
              *(undefined4 *)((int)ppuVar20 + -0x6c) = uVar1;
              UnityEngine.Rect::get_y(UVar22,pUVar9);
              method_01 = extraout_r0_01;
              if ((void *)*unaff_r8 != (void *)0x0) {
                UVar22 = UIImage::get_Rect((UIImage *)((int)ppuVar20 + -0x118),(void *)*unaff_r8);
                *(undefined4 *)((int)ppuVar20 + -0x88) =
                     ((UIImage *)((int)ppuVar20 + -0x118))->klass;
                *(undefined4 *)((int)ppuVar20 + -0x84) = *(undefined4 *)((int)ppuVar20 + -0x114);
                *(undefined4 *)((int)ppuVar20 + -0x80) = *(undefined4 *)((int)ppuVar20 + -0x110);
                *(undefined4 *)((int)ppuVar20 + -0x7c) = *(undefined4 *)((int)ppuVar20 + -0x10c);
                UnityEngine.Rect::get_width(UVar22,(undefined4 *)((int)ppuVar20 + -0x88));
                __this_03 = extraout_r0_02;
                if ((void *)*unaff_r8 != (void *)0x0) {
                  __this_04 = (UIImage *)((int)ppuVar20 + -0x128);
                  UVar22 = UIImage::get_Rect(__this_04,(void *)*unaff_r8);
                  FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                                 CONCAT44(extraout_r0_00,extraout_r0_00),2);
                  *(undefined4 *)((int)ppuVar20 + -0x98) = __this_04->klass;
                  *(undefined4 *)((int)ppuVar20 + -0x94) = *(undefined4 *)((int)ppuVar20 + -0x124);
                  *(undefined4 *)((int)ppuVar20 + -0x90) = *(undefined4 *)((int)ppuVar20 + -0x120);
                  *(undefined4 *)((int)ppuVar20 + -0x8c) = *(undefined4 *)((int)ppuVar20 + -0x11c);
                  UVar22.m_XMin =
                       UnityEngine.Rect::get_height(UVar22,(undefined4 *)((int)ppuVar20 + -0x98));
                  UVar22.m_YMin = (float)extraout_var_01._0_4_;
                  UVar22.m_Width = (float)extraout_var_01._4_4_;
                  UVar22.m_Height = (float)extraout_var_01._8_4_;
                  *(undefined8 *)((int)ppuVar20 + -0x138) = auVar28._0_8_;
                  *(longlong *)((int)ppuVar20 + -0x130) = auVar28._8_8_;
                  *(undefined4 *)((int)ppuVar20 + -0x1b0) = extraout_r0_03;
                  *(undefined4 *)((int)ppuVar20 + -0x1ac) = 0;
                  UnityEngine.Rect::_ctor
                            (UVar22,left,top,width,height,(undefined8 *)((int)ppuVar20 + -0x138));
                  pUVar9 = *(UIImage **)((int)ppuVar20 + -0x19c);
                  __this_03 = extraout_r0_02;
                  if (pUVar9 != (UIImage *)0x0) {
                    puVar19 = (undefined4 *)((int)ppuVar20 + -0x138);
                    __this_03 = extraout_r0_02;
LAB_0009db36:
                    pvVar11 = (void *)*puVar19;
                    method_00 = (undefined8 *)puVar19[3];
                    *(undefined8 **)((int)ppuVar20 + -0x1b0) = method_00;
                    *(undefined4 *)((int)ppuVar20 + -0x1ac) = 0;
                    UIImage::set_Rect(pUVar9,UVar22,pvVar11);
                    pUVar9 = __this_03;
                    goto LAB_0009db50;
                  }
                }
              }
            }
          }
        }
      }
      else if (iVar8 == 1) {
        unaff_r8 = (undefined4 *)(iVar5 + 0x58);
        method_00 = (undefined8 *)*unaff_r8;
        if (*(void **)(iVar5 + 0x54) != (void *)0x0) {
          __this_03 = (UIImage *)((int)ppuVar20 + -0x148);
          UVar22 = UIImage::get_Rect(__this_03,*(void **)(iVar5 + 0x54));
          uVar13 = *(undefined4 *)((int)ppuVar20 + -0x144);
          uVar3 = *(undefined4 *)((int)ppuVar20 + -0x140);
          uVar1 = *(undefined4 *)((int)ppuVar20 + -0x13c);
          __this_04->klass = __this_03->klass;
          *(undefined4 *)((int)ppuVar20 + -0xa4) = uVar13;
          *(undefined4 *)((int)ppuVar20 + -0xa0) = uVar3;
          *(undefined4 *)((int)ppuVar20 + -0x9c) = uVar1;
          UnityEngine.Rect::get_x(UVar22,__this_04);
          pvVar11 = *(void **)(iVar5 + 0x54);
          if (pvVar11 != (void *)0x0) {
            __this_03 = (UIImage *)((int)ppuVar20 + -0x158);
            *(undefined4 *)((int)ppuVar20 + -0x19c) = extraout_r0_04;
            UVar22 = UIImage::get_Rect(__this_03,pvVar11);
            uVar13 = *(undefined4 *)((int)ppuVar20 + -0x154);
            uVar3 = *(undefined4 *)((int)ppuVar20 + -0x150);
            uVar1 = *(undefined4 *)((int)ppuVar20 + -0x14c);
            method_01->klass = __this_03->klass;
            *(undefined4 *)((int)ppuVar20 + -0xb4) = uVar13;
            *(undefined4 *)((int)ppuVar20 + -0xb0) = uVar3;
            *(undefined4 *)((int)ppuVar20 + -0xac) = uVar1;
            UnityEngine.Rect::get_y(UVar22,method_01);
            pvVar11 = *(void **)(iVar5 + 0x54);
            method_01 = extraout_r0_05;
            if (pvVar11 != (void *)0x0) {
              *(undefined8 **)((int)ppuVar20 + -0x1a0) = method_00;
              __this_04 = (UIImage *)0x0;
              UVar22 = UIImage::get_Rect((UIImage *)((int)ppuVar20 + -0x168),pvVar11);
              *(undefined4 *)((int)ppuVar20 + -200) = ((UIImage *)((int)ppuVar20 + -0x168))->klass;
              *(undefined4 *)((int)ppuVar20 + -0xc4) = *(undefined4 *)((int)ppuVar20 + -0x164);
              *(undefined4 *)((int)ppuVar20 + -0xc0) = *(undefined4 *)((int)ppuVar20 + -0x160);
              *(undefined4 *)((int)ppuVar20 + -0xbc) = *(undefined4 *)((int)ppuVar20 + -0x15c);
              fVar21 = UnityEngine.Rect::get_height(UVar22,(undefined4 *)((int)ppuVar20 + -200));
              iVar8 = *(int *)(iVar5 + 0x3c);
              __this_03 = extraout_r0_06;
              if (iVar8 != 0) {
                pvVar11 = *(void **)(iVar8 + 0x58);
                uVar13 = *(undefined4 *)(iVar8 + 0x70);
                *(undefined4 *)((int)ppuVar20 + -0x1b0) = 0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,fVar21,extraout_var_02._0_4_,extraout_var_02._4_4_,pvVar11);
                method_00 = extraout_r0_07;
                if (*(void **)(iVar5 + 0x54) != (void *)0x0) {
                  UVar22 = UIImage::get_Rect((UIImage *)((int)ppuVar20 + -0x178),
                                             *(void **)(iVar5 + 0x54));
                  *(undefined4 *)((int)ppuVar20 + -0xd8) =
                       ((UIImage *)((int)ppuVar20 + -0x178))->klass;
                  *(undefined4 *)((int)ppuVar20 + -0xd4) = *(undefined4 *)((int)ppuVar20 + -0x174);
                  *(undefined4 *)((int)ppuVar20 + -0xd0) = *(undefined4 *)((int)ppuVar20 + -0x170);
                  *(undefined4 *)((int)ppuVar20 + -0xcc) = *(undefined4 *)((int)ppuVar20 + -0x16c);
                  UnityEngine.Rect::get_width(UVar22,(undefined4 *)((int)ppuVar20 + -0xd8));
                  __this_04 = extraout_r0_08;
                  if ((void *)*unaff_r8 != (void *)0x0) {
                    __this_03 = (UIImage *)((int)ppuVar20 + -0x188);
                    UVar22 = UIImage::get_Rect(__this_03,(void *)*unaff_r8);
                    uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),
                                            CONCAT44(extraout_r0_06,extraout_r0_06),2);
                    *(undefined8 *)((int)ppuVar20 + -0xe8) = *(undefined8 *)__this_03;
                    *(undefined8 *)((int)ppuVar20 + -0xe0) = *(undefined8 *)((int)ppuVar20 + -0x180)
                    ;
                    uVar31 = FloatVectorSub(uVar31,CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                            uVar13),2,0x20);
                    FloatVectorSub(uVar31,CONCAT44(extraout_r0_07,extraout_r0_07),2,0x20);
                    UVar22.m_XMin =
                         UnityEngine.Rect::get_height(UVar22,(undefined8 *)((int)ppuVar20 + -0xe8));
                    UVar22.m_YMin = (float)extraout_var_03._0_4_;
                    UVar22.m_Width = (float)extraout_var_03._4_4_;
                    UVar22.m_Height = (float)extraout_var_03._8_4_;
                    *(undefined8 *)((int)ppuVar20 + -0x198) = auVar28._0_8_;
                    *(longlong *)((int)ppuVar20 + -400) = auVar28._8_8_;
                    *(undefined8 **)((int)ppuVar20 + -0x1b0) = extraout_r0_09;
                    *(undefined4 *)((int)ppuVar20 + -0x1ac) = 0;
                    UnityEngine.Rect::_ctor
                              (UVar22,left_00,top_00,width_00,height_00,
                               (undefined8 *)((int)ppuVar20 + -0x198));
                    pUVar9 = *(UIImage **)((int)ppuVar20 + -0x1a0);
                    method_00 = extraout_r0_09;
                    if (pUVar9 != (UIImage *)0x0) {
                      puVar19 = (undefined4 *)((int)ppuVar20 + -0x198);
                      goto LAB_0009db36;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
LAB_0009db50:
        unaff_r8 = (undefined4 *)(iVar5 + 0x58);
        __this_01 = (UIControlVisible *)*unaff_r8;
        __this_03 = pUVar9;
        if (__this_01 != (UIControlVisible *)0x0) {
          pvVar11 = *(void **)(iVar5 + 0x40);
          *(undefined4 *)((int)ppuVar20 + -0x1b0) = *(undefined4 *)(iVar5 + 0x4c);
          *(undefined4 *)((int)ppuVar20 + -0x1ac) = 0;
          UIControlVisible::SetClip(__this_01,UVar22,pvVar11);
          return;
        }
      }
    }
  }
  uVar31 = func_0x00e899f0();
  uVar13 = (undefined4)((ulonglong)uVar31 >> 0x20);
  pUVar7 = (UIPanelX *)uVar31;
  *(undefined4 *)((int)ppuVar20 + -0x1b4) = 0x9db83;
  *(undefined1 **)((int)ppuVar20 + -0x1b8) = (undefined1 *)((int)ppuVar20 + -8);
  *(UIImage **)((int)ppuVar20 + -0x1bc) = __this_04;
  *(UIImage **)((int)ppuVar20 + -0x1c0) = __this_03;
  *(int *)((int)ppuVar20 + -0x1c4) = iVar5;
  *(UIImage **)((int)ppuVar20 + -0x1c8) = method_01;
  *(undefined8 **)((int)ppuVar20 + -0x1cc) = method_00;
  *(undefined4 **)((int)ppuVar20 + -0x1d0) = unaff_r8;
  if (pUVar7[1].klass != (void *)0x0) {
    uVar3 = *(undefined4 *)((int)ppuVar20 + -0x1b0);
    func_0x00e97d5c((undefined1 *)((int)ppuVar20 + -0x1d8),8);
    pcVar12 = (code *)**(undefined4 **)((int)ppuVar20 + -0x1d4);
    *(undefined4 *)((int)ppuVar20 + -0x1f0) = uVar3;
    *(undefined4 *)((int)ppuVar20 + -0x1ec) = *(undefined4 *)((int)ppuVar20 + -0x1ac);
    *(undefined4 *)((int)ppuVar20 + -0x1e8) = *(undefined4 *)((int)ppuVar20 + -0x1a8);
    *(undefined4 *)((int)ppuVar20 + -0x1e4) = *(undefined4 *)((int)ppuVar20 + -0x1a4);
    *(undefined4 *)((int)ppuVar20 + -0x1e0) = *(undefined4 *)((int)ppuVar20 + -0x1a0);
    *(undefined4 **)((int)ppuVar20 + -0x1dc) = *(undefined4 **)((int)ppuVar20 + -0x1d4);
    (*pcVar12)(*(undefined4 *)((int)ppuVar20 + -0x1d8),uVar13,extraout_r2,extraout_r3_00);
    *(undefined4 *)((int)ppuVar20 + -0x1f0) = uVar3;
    *(undefined4 *)((int)ppuVar20 + -0x1ec) = *(undefined4 *)((int)ppuVar20 + -0x1ac);
    *(undefined4 *)((int)ppuVar20 + -0x1e8) = *(undefined4 *)((int)ppuVar20 + -0x1a8);
    *(undefined4 *)((int)ppuVar20 + -0x1e4) = *(undefined4 *)((int)ppuVar20 + -0x1a4);
    *(undefined4 *)((int)ppuVar20 + -0x1e0) = *(undefined4 *)((int)ppuVar20 + -0x1a0);
    touch.position.x = (float)extraout_r2;
    touch.fingerId = uVar13;
    touch.position.y = (float)extraout_r3_00;
    touch._12_20_ = *(undefined1 (*) [20])((int)ppuVar20 + -0x1f0);
    UIPanelX::HandleInput(pUVar7,touch,*(void **)((int)ppuVar20 + -0x1dc));
    return;
  }
  __this_02 = (UISliderTab *)func_0x00e899f0();
  *(undefined4 *)((int)ppuVar20 + -500) = 0x9dbf7;
  *(undefined1 **)((int)ppuVar20 + -0x1f8) = (undefined1 *)((int)ppuVar20 + -0x1b8);
  *(undefined4 *)((int)ppuVar20 + -0x1fc) = uVar13;
  *(UIImage **)((int)ppuVar20 + -0x200) = __this_03;
  *(UIPanelX **)((int)ppuVar20 + -0x204) = pUVar7;
  *(undefined8 **)((int)ppuVar20 + -0x208) = method_00;
  *(undefined4 *)((int)ppuVar20 + -0x20c) = extraout_r3_00;
  *(longlong *)((int)ppuVar20 + -0x214) = auVar28._0_8_;
  fVar21 = extraout_s0;
  min = extraout_s1;
  max = extraout_s2;
  if (cRam0141c7ec == '\0') {
    uVar13 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar13;
    cRam0141c7ec = '\x01';
    fVar21 = extraout_s0_00;
    min = extraout_s1_00;
    max = extraout_s2_00;
  }
  pUVar10 = __this_02->m_scroller;
  if (extraout_r1_02 != pUVar10) {
    return;
  }
  UVar30.y = extraout_r3_01;
  UVar30.x = extraout_r3_01;
  pUVar16 = extraout_r1_02;
  if (extraout_r2_00 == 4) {
    if (pUVar10 == (UIScroller *)0x0) goto UIPanelX__ctor;
    auVar28._0_8_ = FPToFixed(UVar30,0,0,3,0x20);
    pUVar10->m_Moving = true;
    pUVar10->m_destIndex = (int)auVar28._0_8_;
    pvVar11 = (void *)pUVar10->m_ScrollerPos;
    *(undefined4 *)((int)ppuVar20 + -0x234) = 0;
    UnityEngine.Mathf::Clamp((void *)0x0,fVar21,min,max,pvVar11);
    pUVar16 = __this_02->m_scroller;
    if (pUVar16 == (UIScroller *)0x0) goto UIPanelX__ctor;
    auVar23._8_8_ = extraout_var_04._4_8_;
    auVar23._4_4_ = extraout_r0_10;
    auVar23._0_4_ = extraout_r0_10;
    auVar24._4_12_ = auVar23._4_12_;
    auVar24._0_4_ = extraout_r0_10 / pUVar16->m_Spacing;
    auVar25._0_8_ = (UnityEngine_Vector2)FPToFixed(auVar24._0_8_,0,0,3,0x20);
    auVar25._8_8_ = auVar23._8_8_;
    if ((int)auVar25._0_4_ < auVar28._0_4_) {
      *(undefined4 *)((int)ppuVar20 + -0x220) = 0;
      *(undefined4 *)((int)ppuVar20 + -0x224) = 0;
      UnityEngine.Vector2::_ctor
                (auVar25._0_8_,extraout_var_04._4_4_,extraout_var_04._8_4_,
                 (undefined1 *)((int)ppuVar20 + -0x224));
      auVar27 = auVar25._4_12_;
      UVar30 = *(UnityEngine_Vector2 *)((int)ppuVar20 + -0x224);
      pUVar16->m_Velocity = UVar30;
      pUVar10 = __this_02->m_scroller;
      if (pUVar10 == (UIScroller *)0x0) {
        pUVar10 = (UIScroller *)func_0x00e899f0();
        goto LAB_0009dcbe;
      }
    }
    else {
      if ((int)auVar25._0_4_ <= auVar28._0_4_) {
        return;
      }
      *(undefined4 *)((int)ppuVar20 + -0x228) = 0;
      *(undefined4 *)((int)ppuVar20 + -0x22c) = 0;
      UnityEngine.Vector2::_ctor
                (auVar25._0_8_,extraout_var_04._4_4_,extraout_var_04._8_4_,
                 (undefined1 *)((int)ppuVar20 + -0x22c));
      auVar27 = auVar25._4_12_;
      pUVar16->m_Velocity = *(UnityEngine_Vector2 *)((int)ppuVar20 + -0x22c);
      pUVar10 = __this_02->m_scroller;
      if (pUVar10 == (UIScroller *)0x0) goto UIPanelX__ctor;
    }
    auVar26._0_4_ = (__this_02->m_velocity).x;
    auVar26._4_12_ = auVar27;
    uVar31 = FPToFixed(auVar26._0_8_,0,0,3,0x20);
    pUVar10->m_MinSpeed = (int)uVar31;
  }
  else {
LAB_0009dcbe:
    if (extraout_r2_00 == 3) {
      if (pUVar10 != (UIScroller *)0x0) {
        uVar31 = FPToFixed(UVar30,0,0,3,0x20);
        pUVar10->m_MinSpeed = 5;
        __this_02->m_selectIndex = (byte)uVar31;
        SetSelection(__this_02,(int)uVar31,(void *)0x5);
        if (__this_02->m_Parent != (void *)0x0) {
          auVar29._4_12_ = auVar28._4_12_;
          auVar29._0_4_ = *(undefined4 *)((int)ppuVar20 + -0x1f0);
          func_0x00e97d9c((undefined1 *)((int)ppuVar20 + -0x21c),1,*(undefined4 *)PTR_DAT_0127d394);
          pcVar12 = (code *)**(undefined4 **)((int)ppuVar20 + -0x218);
          *(undefined4 **)((int)ppuVar20 + -0x230) = *(undefined4 **)((int)ppuVar20 + -0x218);
          *(int *)((int)ppuVar20 + -0x234) = auVar29._0_4_;
          (*pcVar12)(*(undefined4 *)((int)ppuVar20 + -0x21c),__this_02,1,extraout_r3_01);
          return;
        }
      }
UIPanelX__ctor:
      pUVar6 = (UIControl *)func_0x00e899f0();
      *(undefined4 *)((int)ppuVar20 + -0x238) = 0x9dd69;
      *(undefined1 **)((int)ppuVar20 + -0x23c) = (undefined1 *)((int)ppuVar20 + -0x1f8);
      *(UIScroller **)((int)ppuVar20 + -0x240) = pUVar16;
      *(undefined4 *)((int)ppuVar20 + -0x244) = 0x141c7ec;
      if (cRam0141c68c == '\x01') {
        uVar13 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar13 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar13;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar13);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      pUVar6[1].klass = __this_00;
      UIControl::_ctor(pUVar6,(void *)0x0);
      UIControl::set_Visible(pUVar6,false,(void *)0x0);
      pUVar6->m_Enable = false;
      return;
    }
  }
  return;
}
