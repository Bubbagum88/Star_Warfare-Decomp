// UISliderAds - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderAds__Update (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x215354

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::Update(UISliderAds *__this,void *method)

{
  UITouchInner touch;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect value;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *__this_04;
  int iVar5;
  int iVar6;
  UIControl *__this_05;
  undefined4 *extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  UnityEngine_Rect *unaff_r5;
  undefined4 *puVar7;
  int iVar8;
  int unaff_r6;
  undefined4 *puVar9;
  code *pcVar10;
  UISliderAds_UIIAPIcon *unaff_r8;
  undefined4 uVar11;
  float fVar12;
  int unaff_r11;
  undefined4 extraout_s0;
  float fVar13;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  undefined8 uVar14;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  void *unaff_s28;
  float unaff_s29;
  float unaff_s30;
  float unaff_s31;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined8 uStack_1c4;
  undefined4 uStack_1bc;
  float fStack_1b8;
  int iStack_1b4;
  undefined4 *puStack_1b0;
  int iStack_1ac;
  int *piStack_1a8;
  undefined4 uStack_1a4;
  float in_stack_fffffe60;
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
  float fStack_144;
  undefined *puStack_130;
  undefined *puStack_12c;
  int *piStack_128;
  undefined *puStack_124;
  undefined1 *puStack_120;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  float fStack_108;
  undefined4 *puStack_104;
  float fStack_100;
  undefined4 uStack_fc;
  float fStack_f8;
  undefined4 *puStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  void *pvStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  UISliderAds_UIIAPIcon *pUStack_b0;
  int iStack_a8;
  UISliderAds *pUStack_a4;
  UnityEngine_Rect *pUStack_a0;
  int iStack_9c;
  int aiStack_98 [2];
  float fStack_90;
  undefined4 *puStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  float fStack_80;
  UnityEngine_Rect *pUStack_7c;
  UnityEngine_Rect UStack_78;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  if (__this->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&uStack_68,6);
    (*(code *)*puStack_64)(uStack_68);
    unaff_r5 = &__this->m_showRect;
    __this_00.m_YMin = (float)extraout_s1;
    __this_00.m_XMin = (float)extraout_s0;
    __this_00.m_Width = (float)extraout_s2;
    __this_00.m_Height = extraout_s3;
    pUStack_7c = unaff_r5;
    fVar13 = UnityEngine.Rect::get_y(__this_00,unaff_r5);
    __this_01.m_YMin = (float)extraout_s1_00;
    __this_01.m_XMin = fVar13;
    __this_01.m_Width = (float)extraout_s2_00;
    __this_01.m_Height = extraout_s3_00;
    UnityEngine.Rect::get_height(__this_01,unaff_r5);
    unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                               CONCAT44(extraout_r0_00,extraout_r0_00),2);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0xc2a00000);
    if (__this->m_IAPIcons != (void *)0x0) {
      func_0x00e97d5c(&uStack_68,0x14);
      unaff_r11 = (*(code *)*puStack_64)(uStack_68);
      if (0 < unaff_r11) {
        unaff_d8 = FloatVectorAdd(unaff_d10,unaff_d8,2);
        unaff_r5 = &UStack_78;
        unaff_d10 = 0xbf000000bf000000;
        unaff_r6 = 0;
        unaff_d12 = 0x4120000041200000;
        unaff_s28 = (void *)0x0;
        unaff_s29 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        unaff_s30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        unaff_s31 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        do {
          if (__this->m_IAPIcons == (void *)0x0) goto LAB_002194c6;
          func_0x00e97d5c(&uStack_68,0x1f);
          unaff_r8 = (UISliderAds_UIIAPIcon *)(*(code *)*puStack_64)(uStack_68,unaff_r6);
          if (__this->m_scroller == (UIScroller *)0x0) goto LAB_002194c6;
          UIScroller::get_Spacing(__this->m_scroller,(void *)0x0);
          if ((__this->m_scroller == (UIScroller *)0x0) ||
             (fVar13 = UIScroller::get_ScrollerPos(__this->m_scroller,(void *)0x0),
             unaff_r8 == (UISliderAds_UIIAPIcon *)0x0)) goto LAB_002194c6;
          unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),__this->m_IconHeight);
          fStack_90 = (__this->m_showRect).m_Height;
          clip_rect.m_YMin = (float)extraout_s1_01;
          clip_rect.m_XMin = fVar13;
          clip_rect.m_Width = (float)extraout_s2_01;
          clip_rect.m_Height = extraout_s3_01;
          UISliderAds.UIIAPIcon::SetClip(unaff_r8,clip_rect,(void *)(__this->m_showRect).m_XMin);
          uVar15 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
          uVar16 = FixedToFP(unaff_d13,0,0,0,0x20);
          uVar15 = FloatVectorMult(uVar15,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
          unaff_d9 = FloatVectorMult(uVar16,0xbf000000bf000000,2,0x20);
          uVar15 = FloatVectorSub(unaff_d8,uVar15,2,0x20);
          unaff_d11 = FloatVectorAdd(uVar15,CONCAT44(extraout_r0_02,extraout_r0_02),2);
          __this_02.m_YMin = (float)extraout_s1_02;
          __this_02.m_XMin = (float)extraout_s0_00;
          __this_02.m_Width = (float)extraout_s2_02;
          __this_02.m_Height = extraout_s3_02;
          UnityEngine.Rect::get_x(__this_02,pUStack_7c);
          uVar16 = FloatVectorAdd(unaff_d11,unaff_d9,2);
          uVar14 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0x4120000041200000,2);
          FixedToFP(CONCAT44(extraout_s1_03,__this->m_IconWidth),0,0,0,0x20);
          puStack_8c = (undefined4 *)0x0;
          uVar15 = FixedToFP(CONCAT44(extraout_s3_03,__this->m_IconHeight),0,0,0,0x20);
          fStack_90 = (float)uVar15;
          __this_03.m_Width = (float)__this->m_IconHeight;
          __this_03.m_XMin = (float)(int)uVar15;
          __this_03.m_YMin = (float)(int)((ulonglong)uVar15 >> 0x20);
          __this_03.m_Height = extraout_s3_03;
          UStack_78.m_XMin = (float)unaff_s28;
          UStack_78.m_YMin = unaff_s29;
          UStack_78.m_Width = unaff_s30;
          UStack_78.m_Height = unaff_s31;
          UnityEngine.Rect::_ctor
                    (__this_03,(float)uVar16,(float)((ulonglong)uVar16 >> 0x20),(float)uVar14,
                     (float)((ulonglong)uVar14 >> 0x20),unaff_r5);
          fStack_90 = UStack_78.m_Height;
          value.m_YMin = (float)extraout_s1_04;
          value.m_XMin = (float)extraout_s0_01;
          value.m_Width = (float)extraout_s2_03;
          value.m_Height = extraout_s3_04;
          UISliderAds.UIIAPIcon::set_Rect(unaff_r8,value,(void *)UStack_78.m_XMin);
          unaff_r6 = unaff_r6 + 1;
        } while (unaff_r6 < unaff_r11);
      }
      return;
    }
  }
LAB_002194c6:
  uVar15 = func_0x00e899f0();
  uStack_114 = (undefined4)((ulonglong)uVar15 >> 0x20);
  pUStack_14c = (UIPanelX *)uVar15;
  *extraout_r2 = unaff_r5;
  extraout_r2[1] = (int)register0x00000054 + -8;
  puStack_110 = extraout_r2 + 2;
  aiStack_98[1] = 0x2194cb;
  puStack_120 = auStack_148 + -0x58;
  puVar9 = *(undefined4 **)PTR____stack_chk_guard_0127c00c;
  uVar11 = 0x141e670;
  puVar7 = &uStack_114;
  fStack_f8 = fStack_80;
  uStack_fc = uStack_84;
  fStack_100 = fStack_88;
  fStack_108 = fStack_90;
  puStack_104 = puStack_8c;
  fVar13 = (float)(uint)bRam0141e670;
  puStack_130 = PTR____gxx_personality_sj0_0127c070;
  puStack_12c = &UNK_0125b2f0;
  puStack_124 = &UNK_0021970b;
  piStack_128 = aiStack_98;
  uStack_10c = extraout_r3;
  puStack_f4 = puVar9;
  uStack_f0 = unaff_d8;
  uStack_e8 = unaff_d9;
  uStack_e0 = unaff_d10;
  uStack_d8 = unaff_d11;
  uStack_d0 = unaff_d12;
  uStack_c8 = unaff_d13;
  pvStack_c0 = unaff_s28;
  fStack_bc = unaff_s29;
  fStack_b8 = unaff_s30;
  fStack_b4 = unaff_s31;
  pUStack_b0 = unaff_r8;
  iStack_a8 = unaff_r11;
  pUStack_a4 = __this;
  pUStack_a0 = unaff_r5;
  iStack_9c = unaff_r6;
  aiStack_98[0] = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStack_148);
  if (fVar13 == 0.0) {
    puVar7 = (undefined4 *)0xffffffff;
    fStack_144 = -NAN;
    uVar4 = func_0x00e8e7f8(0x3ca);
    *(undefined4 *)PTR_DAT_0127ed6c = uVar4;
    fStack_144 = -NAN;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    fStack_144 = -NAN;
    uVar4 = func_0x00e8e864(0x800001ea);
    *(undefined4 *)PTR_DAT_0127edf0 = uVar4;
    fStack_144 = -NAN;
    uVar4 = func_0x00e8e864(0x800001eb);
    *(undefined4 *)PTR_DAT_0127ed4c = uVar4;
    fStack_144 = -NAN;
    uVar4 = func_0x00e8e864(0x800001ec);
    *(undefined4 *)PTR_DAT_0127ed2c = uVar4;
    bRam0141e670 = 1;
  }
  uStack_168 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_16c = 0;
  if (pUStack_14c[1].monitor == (void *)0x0) {
    fStack_144 = -NAN;
    func_0x00e899f0();
    fVar12 = fStack_88;
LAB_00219826:
    fStack_144 = (float)uVar11;
    func_0x00e899f0();
  }
  else {
    uVar11 = 0xffffffff;
    fStack_144 = -NAN;
    func_0x00e97d5c(&uStack_154,8);
    fVar12 = fStack_f8;
    puVar7 = puStack_104;
    fVar13 = fStack_108;
    puVar9 = puStack_150;
    fStack_144 = -NAN;
    in_stack_fffffe60 = fStack_108;
    (*(code *)*puStack_150)(uStack_154,uStack_114,puStack_110,uStack_10c);
    if (pUStack_14c[1].klass == (void *)0x0) goto LAB_00219826;
    fStack_144 = -NAN;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_16c,pUStack_14c[1].klass);
    puVar2 = PTR_DAT_0127ed4c;
    puVar1 = PTR_DAT_0127ed2c;
    do {
      do {
        fStack_144 = 7.00649e-45;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_16c,*(void **)puVar1);
        if (!bVar3) goto LAB_0021973c;
        fStack_144 = 8.40779e-45;
        __this_04 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_16c,*(void **)puVar2);
        if (__this_04 == (UnityEngine_GUILayoutEntry *)0x0) {
          fStack_144 = 1.4013e-45;
          func_0x00e899f0();
          __this_04 = extraout_r2_00;
        }
        fStack_144 = 2.8026e-45;
        bVar3 = UIControl::get_Enable((UIControl *)__this_04,(void *)0x0);
      } while (!bVar3);
      fStack_144 = 4.2039e-45;
      func_0x00e97d5c(&uStack_15c,8,__this_04);
      fVar12 = fStack_108;
      fStack_144 = 5.60519e-45;
      in_stack_fffffe60 = fStack_108;
      iVar5 = (*(code *)*puStack_158)(uStack_15c,uStack_114,puStack_110,uStack_10c);
    } while (iVar5 == 0);
    puVar7 = (undefined4 *)0x1;
    puVar9 = (undefined4 *)0x71;
    while( true ) {
      uVar11 = 0;
      fVar13 = -NAN;
      fStack_144 = -NAN;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed6c);
      if (iVar5 == 0) break;
      fVar12 = 0.0;
      fStack_144 = -NAN;
      func_0x00e97d9c(&uStack_154,0,*(undefined4 *)PTR_DAT_0127c314);
      fStack_144 = -NAN;
      (*(code *)*puStack_150)(uStack_154);
      if ((puVar9 == (undefined4 *)0x61) || (puVar9 != (undefined4 *)0x71)) {
        touch.position.x = (float)puStack_110;
        touch.fingerId = uStack_114;
        touch.position.y = (float)uStack_10c;
        fStack_144 = -NAN;
        touch.deltaPosition.y = (float)puStack_104;
        touch.deltaPosition.x = fStack_108;
        touch.deltaTime = fStack_100;
        touch.tapCount = uStack_fc;
        touch.phase = (int)fStack_f8;
        in_stack_fffffe60 = fStack_108;
        UIPanelX::HandleInput(pUStack_14c,touch,(void *)0x0);
      }
      __Unwind_SjLj_Unregister(auStack_148);
      if (*(undefined4 **)PTR____stack_chk_guard_0127c00c == puStack_f4) {
        return;
      }
      ___stack_chk_fail();
LAB_0021973c:
      puVar9 = (undefined4 *)0x61;
      puVar7 = (undefined4 *)0x0;
    }
  }
  fStack_144 = fVar13;
  func_0x00e899f0();
  fStack_144 = -NAN;
  __Unwind_SjLj_Resume();
  fStack_144 = -NAN;
  uVar15 = func_0x001c50f0(uVar11);
  __this_05 = (UIControl *)((ulonglong)uVar15 >> 0x20);
  iVar5 = (int)uVar15;
  iStack_1b4 = iVar5 << 4;
  iStack_1ac = (int)puVar9 << 6;
  uStack_1a4 = 0x21984b;
  uStack_1c4 = unaff_d8;
  uStack_1bc = uVar11;
  fStack_1b8 = fVar12;
  puStack_1b0 = puVar7;
  piStack_1a8 = aiStack_98;
  if (cRam0141e674 == '\0') {
    uVar11 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar11;
    cRam0141e674 = '\x01';
  }
  if (__this_05 == *(UIControl **)(iVar5 + 0x40)) {
    if (extraout_r2_01 != 3) {
      return;
    }
    if (*(int *)(iVar5 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_1cc,0x14);
      uVar11 = (*(code *)*puStack_1c8)(uStack_1cc);
      iVar6 = *(int *)(iVar5 + 8);
      if (iVar6 != 0) {
        uVar15 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
        uVar11 = _fmodf((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),extraout_r3_00,(int)uVar15);
        uVar15 = func_0x00e97d9c(&uStack_1cc,1,*(undefined4 *)PTR_DAT_0127d394,iVar6);
        uVar4 = 1;
        pcVar10 = (code *)*puStack_1c8;
        goto LAB_00219950;
      }
    }
  }
  else if (__this_05 != (UIControl *)0x0) {
    iVar8 = *(int *)(iVar5 + 8);
    iVar6 = UIControl::get_Id(__this_05,(void *)0x0);
    if (iVar8 != 0) {
      func_0x00e97d9c(&uStack_1cc,1,*(undefined4 *)PTR_DAT_0127d394,iVar8);
      uVar15 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      uVar11 = (undefined4)uVar15;
      uVar4 = 0;
      pcVar10 = (code *)*puStack_1c8;
LAB_00219950:
      (*pcVar10)((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uStack_1cc,iVar5,uVar4,uVar11,
                 in_stack_fffffe60,puStack_1c8);
      return;
    }
  }
  iVar5 = func_0x00e899f0();
  *(undefined4 *)(iVar5 + 0x14) = 0x40000000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar5);
  return;
}
