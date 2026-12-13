// UISliderIAP - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
