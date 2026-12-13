// UISliderCustomize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderCustomize__Update (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x8b784

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::Update(UISliderCustomize *__this,void *method)

{
  UITouchInner touch;
  undefined *puVar1;
  float extraout_r0;
  UIImage *extraout_r0_00;
  float extraout_r0_01;
  UIImage *extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  float extraout_r0_05;
  UIImage *extraout_r0_06;
  UIPanelX *pUVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  UIImage *pUVar6;
  UIControl *__this_00;
  undefined *puVar7;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  UIImage *__this_01;
  int iVar8;
  code *pcVar9;
  float unaff_r8;
  UnityEngine_Rect *method_00;
  float fVar10;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar11;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  void *pvVar12;
  float fVar13;
  void *pvVar14;
  float fVar15;
  float fVar16;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 uStack_21c;
  undefined4 *puStack_218;
  void *pvStack_214;
  float fStack_210;
  UIPanelX *pUStack_204;
  UIImage *pUStack_200;
  undefined4 uStack_1fc;
  undefined1 **ppuStack_1f8;
  undefined4 uStack_1f4;
  undefined4 in_stack_fffffe10;
  undefined4 uStack_1d8;
  undefined4 *puStack_1d4;
  float fStack_1d0;
  UnityEngine_Rect *pUStack_1c8;
  UISliderCustomize *pUStack_1c4;
  UIImage *pUStack_1c0;
  UIImage *pUStack_1bc;
  undefined1 *puStack_1b8;
  undefined4 uStack_1b4;
  float fStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  UIImage *pUStack_19c;
  void *pvStack_198;
  float fStack_194;
  void *pvStack_190;
  float fStack_18c;
  undefined1 auStack_188 [32];
  undefined1 auStack_168 [32];
  undefined1 auStack_148 [32];
  void *pvStack_128;
  float fStack_124;
  void *pvStack_120;
  float fStack_11c;
  undefined1 auStack_118 [32];
  undefined1 auStack_f8 [24];
  void *pvStack_e0;
  float fStack_dc;
  longlong lStack_d8;
  void *pvStack_d0;
  float fStack_cc;
  longlong lStack_c8;
  void *pvStack_c0;
  float fStack_bc;
  longlong lStack_b8;
  void *pvStack_b0;
  float fStack_ac;
  longlong lStack_a8;
  void *pvStack_a0;
  float fStack_9c;
  UIImage UStack_98;
  float fStack_5c;
  float fStack_58;
  undefined4 *puStack_54;
  undefined1 auStack_50 [16];
  
  pvVar12 = (void *)0x0;
  fVar13 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar14 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar15 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar6 = (UIImage *)&UStack_98.m_ClipRect.m_Height;
  __this_01 = (UIImage *)&UStack_98.m_Visible;
  method_00 = &UStack_98.m_Rect;
  UStack_98._0_8_ = (ulonglong)(uint)fVar13 << 0x20;
  UStack_98.m_Id = (int)fVar15;
  UStack_98.m_Parent = pvVar14;
  lStack_a8 = (ulonglong)(uint)fVar13 << 0x20;
  fStack_9c = fVar15;
  pvStack_a0 = pvVar14;
  lStack_b8 = (ulonglong)(uint)fVar13 << 0x20;
  fStack_ac = fVar15;
  pvStack_b0 = pvVar14;
  lStack_c8 = (ulonglong)(uint)fVar13 << 0x20;
  fStack_bc = fVar15;
  pvStack_c0 = pvVar14;
  lStack_d8 = (ulonglong)(uint)fVar13 << 0x20;
  fStack_cc = fVar15;
  pvStack_d0 = pvVar14;
  UStack_98._48_8_ = (ulonglong)(uint)fVar13 << 0x20;
  fStack_5c = fVar15;
  UStack_98.m_TouchFingerId = (int)pvVar14;
  UStack_98._32_8_ = (ulonglong)(uint)fVar13 << 0x20;
  UStack_98.m_ClipRect.m_Width = fVar15;
  UStack_98.m_ClipRect.m_YMin = (float)pvVar14;
  UStack_98.m_Rect._0_8_ = (ulonglong)(uint)fVar13 << 0x20;
  UStack_98.m_Rect.m_Height = fVar15;
  UStack_98.m_Rect.m_Width = (float)pvVar14;
  auStack_f8._16_8_ = (ulonglong)(uint)fVar13 << 0x20;
  fStack_dc = fVar15;
  pvStack_e0 = pvVar14;
  if (__this->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&fStack_58,6);
    fVar10 = (float)(*(code *)*puStack_54)(fStack_58);
    if (__this->m_scroller != (UIScroller *)0x0) {
      pUStack_19c = __this->sliderImg;
      fVar16 = __this->sliderPos;
      fStack_1b0 = 0.0;
      UnityEngine.Mathf::Clamp
                ((void *)0x0,fVar10,extraout_var._0_4_,extraout_var._4_4_,
                 (void *)__this->m_scroller->m_ScrollerPos);
      unaff_r8 = extraout_r0;
      if (__this->sliderImg != (UIImage *)0x0) {
        UVar11 = UIImage::get_Rect((UIImage *)auStack_f8,__this->sliderImg);
        UStack_98.m_ClipRect.m_Height = (float)auStack_f8._0_4_;
        UStack_98.m_SpriteSet = (void *)auStack_f8._4_4_;
        UStack_98.m_TouchFingerId = auStack_f8._8_4_;
        fStack_5c = (float)auStack_f8._12_4_;
        UnityEngine.Rect::get_y(UVar11,pUVar6);
        unaff_r8 = extraout_r0;
        if (__this->sliderImg != (UIImage *)0x0) {
          UVar11 = UIImage::get_Rect((UIImage *)(auStack_118 + 0x10),__this->sliderImg);
          UStack_98.m_Visible = (bool)auStack_118[0x10];
          UStack_98.m_Enable = (bool)auStack_118[0x11];
          UStack_98.m_Clip = (bool)auStack_118[0x12];
          UStack_98._35_1_ = auStack_118[0x13];
          UStack_98.m_ClipRect.m_XMin = (float)auStack_118._20_4_;
          UStack_98.m_ClipRect.m_YMin = (float)auStack_118._24_4_;
          UStack_98.m_ClipRect.m_Width = (float)auStack_118._28_4_;
          UnityEngine.Rect::get_width(UVar11,__this_01);
          pUVar6 = extraout_r0_00;
          unaff_r8 = extraout_r0;
          if (__this->sliderImg != (UIImage *)0x0) {
            __this_01 = (UIImage *)auStack_118;
            UVar11 = UIImage::get_Rect(__this_01,__this->sliderImg);
            FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fVar16),
                           CONCAT44(extraout_r0,extraout_r0),2);
            UStack_98.m_Rect.m_XMin = (float)auStack_118._0_4_;
            UStack_98.m_Rect.m_YMin = (float)auStack_118._4_4_;
            UStack_98.m_Rect.m_Width = (float)auStack_118._8_4_;
            UStack_98.m_Rect.m_Height = (float)auStack_118._12_4_;
            UVar11.m_XMin = UnityEngine.Rect::get_height(UVar11,method_00);
            UVar11.m_YMin = (float)extraout_var_00._0_4_;
            UVar11.m_Width = (float)extraout_var_00._4_4_;
            UVar11.m_Height = (float)extraout_var_00._8_4_;
            uStack_1ac = 0;
            fStack_1b0 = extraout_r0_01;
            pvStack_128 = pvVar12;
            fStack_124 = fVar13;
            pvStack_120 = pvVar14;
            fStack_11c = fVar15;
            UnityEngine.Rect::_ctor(UVar11,left,top,width,height,&pvStack_128);
            fVar10 = fStack_11c;
            unaff_r8 = extraout_r0;
            if (pUStack_19c != (UIImage *)0x0) {
              fStack_1b0 = fStack_11c;
              uStack_1ac = 0;
              UIImage::set_Rect(pUStack_19c,UVar11,pvStack_128);
              pUVar6 = &UStack_98;
              unaff_r8 = fVar10;
              if (__this->sliderImg != (UIImage *)0x0) {
                UVar11 = UIImage::get_Rect((UIImage *)(auStack_148 + 0x10),__this->sliderImg);
                UStack_98.klass = (void *)auStack_148._16_4_;
                UStack_98.monitor = (void *)auStack_148._20_4_;
                UStack_98.m_Parent = (void *)auStack_148._24_4_;
                UStack_98.m_Id = auStack_148._28_4_;
                UnityEngine.Rect::get_x(UVar11,pUVar6);
                __this_01 = extraout_r0_02;
                if (__this->sliderImg != (UIImage *)0x0) {
                  pUVar6 = (UIImage *)auStack_148;
                  UVar11 = UIImage::get_Rect(pUVar6,__this->sliderImg);
                  lStack_a8 = auStack_148._0_8_;
                  pvStack_a0 = (void *)auStack_148._8_4_;
                  fStack_9c = (float)auStack_148._12_4_;
                  UnityEngine.Rect::get_width(UVar11,&lStack_a8);
                  if (__this->sliderScaleFGImg != (UIImage *)0x0) {
                    fVar10 = __this->sliderWidthFactor;
                    UVar11 = UIImage::get_Rect((UIImage *)(auStack_168 + 0x10),
                                               __this->sliderScaleFGImg);
                    uVar17 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),
                                             CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar10),2,
                                             0x20);
                    uVar17 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),uVar17,2);
                    lStack_b8 = auStack_168._16_8_;
                    pvStack_b0 = (void *)auStack_168._24_4_;
                    fStack_ac = (float)auStack_168._28_4_;
                    UnityEngine.Rect::get_x(UVar11,&lStack_b8);
                    __this_01 = __this->sliderScaleFGImg;
                    if (__this_01 != (UIImage *)0x0) {
                      pUVar6 = (UIImage *)auStack_168;
                      UVar11 = UIImage::get_Rect(pUVar6,__this_01);
                      lStack_c8 = auStack_168._0_8_;
                      pvStack_c0 = (void *)auStack_168._8_4_;
                      fStack_bc = (float)auStack_168._12_4_;
                      UnityEngine.Rect::get_x(UVar11,&lStack_c8);
                      unaff_r8 = extraout_r0_05;
                      if (__this->sliderScaleFGImg != (UIImage *)0x0) {
                        method_00 = (UnityEngine_Rect *)0x0;
                        UVar11 = UIImage::get_Rect((UIImage *)(auStack_188 + 0x10),
                                                   __this->sliderScaleFGImg);
                        lStack_d8 = auStack_188._16_8_;
                        pvStack_d0 = (void *)auStack_188._24_4_;
                        fStack_cc = (float)auStack_188._28_4_;
                        UnityEngine.Rect::get_y(UVar11,&lStack_d8);
                        pUVar6 = extraout_r0_06;
                        if (__this->sliderScaleFGImg != (UIImage *)0x0) {
                          FloatVectorSub(uVar17,CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
                          UVar11 = UIImage::get_Rect((UIImage *)auStack_188,__this->sliderScaleFGImg
                                                    );
                          auStack_f8._16_8_ = auStack_188._0_8_;
                          pvStack_e0 = (void *)auStack_188._8_4_;
                          fStack_dc = (float)auStack_188._12_4_;
                          __this_02.m_XMin = UnityEngine.Rect::get_height(UVar11,auStack_f8 + 0x10);
                          __this_02.m_YMin = (float)extraout_var_01._0_4_;
                          __this_02.m_Width = (float)extraout_var_01._4_4_;
                          __this_02.m_Height = (float)extraout_var_01._8_4_;
                          uStack_1ac = 0;
                          pvStack_198 = pvVar12;
                          fStack_194 = fVar13;
                          pvStack_190 = pvVar14;
                          fStack_18c = fVar15;
                          UnityEngine.Rect::_ctor
                                    (__this_02,left_00,top_00,width_00,height_00,&pvStack_198);
                          fStack_1b0 = fStack_18c;
                          uStack_1ac = 0;
                          UIControlVisible::SetClip
                                    ((UIControlVisible *)__this_01,__this_02,pvStack_198);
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
  uVar17 = func_0x00e899f0();
  fVar15 = fStack_1b0;
  uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
  pUVar2 = (UIPanelX *)uVar17;
  uStack_1b4 = 0x8f9f3;
  fStack_1d0 = unaff_r8;
  pUStack_1c8 = method_00;
  pUStack_1c4 = __this;
  pUStack_1c0 = __this_01;
  pUStack_1bc = pUVar6;
  puStack_1b8 = auStack_50 + 0x48;
  if (pUVar2[1].m_Rect.m_YMin != 0.0) {
    func_0x00e97d5c(&uStack_1d8,8);
    (*(code *)*puStack_1d4)(uStack_1d8,uVar4,extraout_r2,extraout_r3);
    touch.deltaPosition.y = (float)uStack_1ac;
    touch.deltaPosition.x = fVar15;
    touch.deltaTime = (float)uStack_1a8;
    touch.tapCount = uStack_1a4;
    touch.phase = uStack_1a0;
    touch.position.x = (float)extraout_r2;
    touch.fingerId = uVar4;
    touch.position.y = (float)extraout_r3;
    UIPanelX::HandleInput(pUVar2,touch,puStack_1d4);
    return;
  }
  uVar18 = func_0x00e899f0();
  __this_00 = (UIControl *)((ulonglong)uVar18 >> 0x20);
  iVar3 = (int)uVar18;
  uStack_1f4 = 0x8fa67;
  pvStack_214 = pvVar12;
  fStack_210 = fVar13;
  pUStack_200 = __this_01;
  ppuStack_1f8 = &puStack_1b8;
  if (cRam0141c6f8 == '\0') {
    pUStack_204 = pUVar2;
    uStack_1fc = uVar4;
    uVar4 = func_0x00e8e7f8(0x150);
    uVar17 = CONCAT44(uStack_1fc,pUStack_204);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141c6f8 = '\x01';
  }
  uStack_1fc = (undefined4)((ulonglong)uVar17 >> 0x20);
  pUStack_204 = (UIPanelX *)uVar17;
  if (__this_00 != *(UIControl **)(iVar3 + 0x50)) {
    if (__this_00 == (UIControl *)0x0) goto LAB_0008fb64;
    iVar8 = *(int *)(iVar3 + 8);
    iVar5 = UIControl::get_Id(__this_00,(void *)0x0);
    uVar17 = CONCAT44(uStack_1fc,pUStack_204);
    if (iVar8 == 0) goto LAB_0008fb64;
    func_0x00e97d9c(&uStack_21c,1,*(undefined4 *)PTR_DAT_0127d394,iVar8);
    uVar17 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    pcVar9 = (code *)*puStack_218;
    uVar4 = (undefined4)uVar17;
    goto LAB_0008fb56;
  }
  if (extraout_r2_00 == 3) {
    uVar18 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
    *(int *)(iVar3 + 0x4c) = (int)uVar18;
    if (*(int *)(iVar3 + 8) == 0) {
      func_0x00e899f0();
      uVar17 = CONCAT44(uStack_1fc,pUStack_204);
      goto LAB_0008fb20;
    }
  }
  else {
LAB_0008fb20:
    if (extraout_r2_00 != 4) {
      return;
    }
    if (*(int *)(iVar3 + 8) == 0) {
LAB_0008fb64:
      uStack_1fc = (undefined4)((ulonglong)uVar17 >> 0x20);
      pUStack_204 = (UIPanelX *)uVar17;
      uVar17 = func_0x00e899f0();
      puVar7 = (undefined *)((ulonglong)uVar17 >> 0x20);
      pUVar2 = (UIPanelX *)uVar17;
      if (cRam0141c6fc == '\0') {
        uVar4 = func_0x00e8e7f8(0x3c7);
        *(undefined4 *)PTR_DAT_0127d3a8 = uVar4;
        uVar4 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
        uVar4 = func_0x00e8e7f8(0x392);
        puVar7 = PTR_DAT_0127d3ac;
        *(undefined4 *)PTR_DAT_0127d3ac = uVar4;
        cRam0141c6fc = '\x01';
      }
      pUVar2[2].m_Parent = (void *)0xffffffff;
      UIPanelX::_ctor(pUVar2,puVar7);
      uVar17 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
      UINumericButton::_ctor((UINumericButton *)uVar17,(void *)((ulonglong)uVar17 >> 0x20));
      pUVar2[1].monitor = (UINumericButton *)uVar17;
      puVar7 = PTR_DAT_0127d3a0;
      pUVar6 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(pUVar6,(void *)0x0);
      pUVar2[1].klass = pUVar6;
      puVar1 = PTR_DAT_0127d3ac;
      uVar17 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
      UINumeric::_ctor((UINumeric *)uVar17,(void *)((ulonglong)uVar17 >> 0x20));
      pUVar2[1].m_Parent = (UINumeric *)uVar17;
      uVar17 = func_0x00e919f4(*(undefined4 *)puVar1);
      UINumeric::_ctor((UINumeric *)uVar17,(void *)((ulonglong)uVar17 >> 0x20));
      pUVar2[1].m_Id = (int)(UINumeric *)uVar17;
      uVar17 = func_0x00e919f4(*(undefined4 *)puVar1);
      UINumeric::_ctor((UINumeric *)uVar17,(void *)((ulonglong)uVar17 >> 0x20));
      pUVar2[1].m_Rect.m_XMin = (float)(UINumeric *)uVar17;
      pUVar6 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar7);
      UIImage::_ctor(pUVar6,(void *)0x0);
      pUVar2[1].m_Rect.m_YMin = (float)pUVar6;
      return;
    }
  }
  uStack_1fc = (undefined4)((ulonglong)uVar17 >> 0x20);
  pUStack_204 = (UIPanelX *)uVar17;
  func_0x00e97d9c(&uStack_21c,1,*(undefined4 *)PTR_DAT_0127d394);
  pcVar9 = (code *)*puStack_218;
  uVar4 = extraout_r3_00;
LAB_0008fb56:
  (*pcVar9)(uStack_21c,iVar3,0,uVar4,in_stack_fffffe10,puStack_218);
  return;
}
