// UISliderTab - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderTab__Update (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x998a8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::Update(UISliderTab *__this,void *method)

{
  UITouchInner touch;
  UnityEngine_Vector2 UVar1;
  System_Collections_ArrayList *__this_00;
  int iVar2;
  UIImage *extraout_r0;
  UIImage *extraout_r0_00;
  UIImage *extraout_r0_01;
  UIImage *extraout_r0_02;
  UIImage *extraout_r0_03;
  UIImage *extraout_r0_04;
  UIImage *extraout_r0_05;
  UIImage *extraout_r0_06;
  UIImage *extraout_r0_07;
  UIImage *extraout_r0_08;
  UIImage *extraout_r0_09;
  UIImage *pUVar3;
  UIPanelX *__this_01;
  UISliderTab *__this_02;
  undefined4 uVar4;
  UIScroller *pUVar5;
  float extraout_r0_10;
  UIControl *__this_03;
  UIScroller *extraout_r1;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r3;
  float extraout_r3_00;
  UIImage *__this_04;
  UIImage *__this_05;
  UIImage **unaff_r8;
  undefined8 *puVar6;
  UIImage *method_00;
  UIImage *method_01;
  float fVar7;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s2;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar8;
  float extraout_s1_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  float extraout_s2_00;
  float max;
  undefined1 extraout_var_04 [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar13 [12];
  undefined1 auVar12 [16];
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar16;
  undefined8 unaff_d10;
  UnityEngine_Vector2 UVar17;
  undefined8 uVar18;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  float fStack_220;
  undefined4 uStack_21c;
  undefined4 *puStack_218;
  undefined8 uStack_214;
  UIImage *pUStack_208;
  UIPanelX *pUStack_204;
  UIImage *pUStack_200;
  undefined4 uStack_1fc;
  undefined1 **ppuStack_1f8;
  undefined4 uStack_1f4;
  undefined4 in_stack_fffffe10;
  undefined4 uStack_1d8;
  undefined4 *puStack_1d4;
  UIImage **ppUStack_1d0;
  UIImage *pUStack_1cc;
  UIImage *pUStack_1c8;
  UISliderTab *pUStack_1c4;
  UIImage *pUStack_1c0;
  UIImage *pUStack_1bc;
  undefined1 *puStack_1b8;
  undefined4 uStack_1b4;
  UIImage *pUStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  UIImage *pUStack_1a0;
  UIImage *pUStack_19c;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [32];
  undefined1 auStack_168 [32];
  undefined1 auStack_148 [32];
  undefined1 auStack_128 [24];
  undefined8 uStack_110;
  undefined1 auStack_108 [32];
  undefined1 auStack_e8 [40];
  undefined8 uStack_c0;
  undefined1 auStack_b8 [24];
  undefined8 uStack_a0;
  UnityEngine_Rect UStack_98;
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  float fStack_58;
  undefined4 *puStack_54;
  undefined1 auStack_50 [16];
  
  auVar14 = (undefined1  [16])0x0;
  method_00 = (UIImage *)&uStack_68;
  pUVar3 = (UIImage *)&uStack_78;
  __this_05 = (UIImage *)(auStack_b8 + 0x10);
  auStack_88._0_4_ = 0.0;
  auStack_88._4_4_ = (void *)0x0;
  uStack_80 = 0;
  method_01 = (UIImage *)auStack_b8;
  UStack_98.m_XMin = 0.0;
  UStack_98.m_YMin = 0.0;
  UStack_98.m_Width = 0.0;
  UStack_98.m_Height = 0.0;
  auStack_e8._32_4_ = (void *)0x0;
  auStack_e8._36_4_ = (void *)0x0;
  uStack_c0._0_4_ = 0.0;
  uStack_c0._4_4_ = 0.0;
  auStack_e8._16_4_ = 0.0;
  auStack_e8._20_4_ = 0.0;
  auStack_e8._24_4_ = 0.0;
  auStack_e8._28_4_ = 0.0;
  uStack_68._0_4_ = (void *)0x0;
  uStack_68._4_4_ = (void *)0x0;
  uStack_60._0_4_ = (void *)0x0;
  uStack_60._4_4_ = 0;
  uStack_78._0_4_ = (void *)0x0;
  uStack_78._4_4_ = (void *)0x0;
  uStack_70._0_4_ = (void *)0x0;
  uStack_70._4_4_ = 0;
  auStack_b8._16_4_ = (void *)0x0;
  auStack_b8._20_4_ = (void *)0x0;
  uStack_a0._0_4_ = 0.0;
  uStack_a0._4_4_ = 0.0;
  auStack_b8._0_4_ = (void *)0x0;
  auStack_b8._4_4_ = (void *)0x0;
  auStack_b8._8_4_ = (void *)0x0;
  auStack_b8._12_4_ = 0;
  auStack_e8._0_4_ = (void *)0x0;
  auStack_e8._4_4_ = (void *)0x0;
  auStack_e8._8_4_ = 0.0;
  auStack_e8._12_4_ = 0.0;
  __this_04 = pUVar3;
  if (__this->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&fStack_58,6);
    UVar8.m_XMin = (float)(*(code *)*puStack_54)(fStack_58);
    UVar8.m_YMin = (float)extraout_var._0_4_;
    UVar8.m_Width = (float)extraout_var._4_4_;
    UVar8.m_Height = (float)extraout_var._8_4_;
    if (__this->m_scroller != (UIScroller *)0x0) {
      iVar2 = __this->m_scroller->m_Dir;
      if (iVar2 == 0) {
        unaff_r8 = &__this->sliderImg;
        __this_04 = *unaff_r8;
        method_01 = pUVar3;
        if (__this->backgroundImg != (UIImage *)0x0) {
          __this_05 = (UIImage *)(auStack_108 + 0x10);
          UVar8 = UIImage::get_Rect(__this_05,__this->backgroundImg);
          uStack_68._0_4_ = (void *)auStack_108._16_4_;
          uStack_68._4_4_ = (void *)auStack_108._20_4_;
          uStack_60._0_4_ = (void *)auStack_108._24_4_;
          uStack_60._4_4_ = auStack_108._28_4_;
          fVar7 = UnityEngine.Rect::get_x(UVar8,method_00);
          method_00 = extraout_r0;
          if (__this->m_scroller != (UIScroller *)0x0) {
            pUStack_1b0 = (UIImage *)0x0;
            pUStack_19c = __this_04;
            UnityEngine.Mathf::Clamp
                      ((void *)0x0,fVar7,extraout_var_00._0_4_,extraout_var_00._4_4_,
                       (void *)__this->m_scroller->m_ScrollerPos);
            __this_05 = extraout_r0_00;
            if (*unaff_r8 != (UIImage *)0x0) {
              UVar8 = UIImage::get_Rect((UIImage *)auStack_108,*unaff_r8);
              uStack_78._0_4_ = (void *)auStack_108._0_4_;
              uStack_78._4_4_ = (void *)auStack_108._4_4_;
              uStack_70._0_4_ = (void *)auStack_108._8_4_;
              uStack_70._4_4_ = auStack_108._12_4_;
              UnityEngine.Rect::get_y(UVar8,pUVar3);
              __this_04 = (UIImage *)auStack_108;
              method_01 = extraout_r0_01;
              if (*unaff_r8 != (UIImage *)0x0) {
                UVar8 = UIImage::get_Rect((UIImage *)(auStack_128 + 0x10),*unaff_r8);
                auStack_88 = (undefined1  [8])auStack_128._16_8_;
                uStack_80 = uStack_110;
                UnityEngine.Rect::get_width(UVar8,auStack_88);
                __this_04 = extraout_r0_02;
                if (*unaff_r8 != (UIImage *)0x0) {
                  __this_05 = (UIImage *)(auStack_148 + 0x20);
                  UVar8 = UIImage::get_Rect(__this_05,*unaff_r8);
                  FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                                 CONCAT44(extraout_r0_00,extraout_r0_00),2);
                  UStack_98.m_XMin = (float)auStack_128._0_4_;
                  UStack_98.m_YMin = (float)auStack_128._4_4_;
                  UStack_98.m_Width = (float)auStack_128._8_4_;
                  UStack_98.m_Height = (float)auStack_128._12_4_;
                  UVar8.m_XMin = UnityEngine.Rect::get_height(UVar8,&UStack_98);
                  UVar8.m_YMin = (float)extraout_var_01._0_4_;
                  UVar8.m_Width = (float)extraout_var_01._4_4_;
                  UVar8.m_Height = (float)extraout_var_01._8_4_;
                  auStack_148._16_8_ = auVar14._0_8_;
                  auStack_148._24_8_ = auVar14._8_8_;
                  uStack_1ac = 0;
                  pUStack_1b0 = extraout_r0_03;
                  UnityEngine.Rect::_ctor(UVar8,left,top,width,height,auStack_148 + 0x10);
                  __this_04 = extraout_r0_02;
                  if (pUStack_19c != (UIImage *)0x0) {
                    puVar6 = (undefined8 *)(auStack_148 + 0x10);
                    pUVar3 = pUStack_19c;
                    __this_04 = extraout_r0_02;
LAB_0009db36:
                    method_00 = *(UIImage **)((int)puVar6 + 0xc);
                    uStack_1ac = 0;
                    pUStack_1b0 = method_00;
                    UIImage::set_Rect(pUVar3,UVar8,*(void **)puVar6);
                    pUVar3 = __this_04;
                    goto LAB_0009db50;
                  }
                }
              }
            }
          }
        }
      }
      else if (iVar2 == 1) {
        unaff_r8 = &__this->sliderImg;
        method_00 = *unaff_r8;
        if (__this->backgroundImg != (UIImage *)0x0) {
          __this_04 = (UIImage *)auStack_148;
          UVar8 = UIImage::get_Rect(__this_04,__this->backgroundImg);
          auStack_b8._16_8_ = auStack_148._0_8_;
          uStack_a0._0_4_ = (float)auStack_148._8_4_;
          uStack_a0._4_4_ = (float)auStack_148._12_4_;
          UnityEngine.Rect::get_x(UVar8,__this_05);
          if (__this->backgroundImg != (UIImage *)0x0) {
            __this_04 = (UIImage *)(auStack_168 + 0x10);
            pUStack_19c = extraout_r0_04;
            UVar8 = UIImage::get_Rect(__this_04,__this->backgroundImg);
            auStack_b8._0_8_ = auStack_168._16_8_;
            auStack_b8._8_8_ = auStack_168._24_8_;
            UnityEngine.Rect::get_y(UVar8,method_01);
            method_01 = extraout_r0_05;
            if (__this->backgroundImg != (UIImage *)0x0) {
              __this_05 = (UIImage *)0x0;
              pUStack_1a0 = method_00;
              UVar8 = UIImage::get_Rect((UIImage *)auStack_168,__this->backgroundImg);
              auStack_e8._32_8_ = auStack_168._0_8_;
              uStack_c0._0_4_ = (float)auStack_168._8_4_;
              uStack_c0._4_4_ = (float)auStack_168._12_4_;
              fVar7 = UnityEngine.Rect::get_height(UVar8,auStack_e8 + 0x20);
              pUVar5 = __this->m_scroller;
              __this_04 = extraout_r0_06;
              if (pUVar5 != (UIScroller *)0x0) {
                fVar16 = pUVar5->m_Spacing;
                pUStack_1b0 = (UIImage *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,fVar7,extraout_var_02._0_4_,extraout_var_02._4_4_,
                           (void *)pUVar5->m_ScrollerPos);
                method_00 = extraout_r0_07;
                if (__this->backgroundImg != (UIImage *)0x0) {
                  UVar8 = UIImage::get_Rect((UIImage *)(auStack_188 + 0x10),__this->backgroundImg);
                  auStack_e8._16_8_ = auStack_188._16_8_;
                  auStack_e8._24_8_ = auStack_188._24_8_;
                  UnityEngine.Rect::get_width(UVar8,auStack_e8 + 0x10);
                  __this_05 = extraout_r0_08;
                  if (*unaff_r8 != (UIImage *)0x0) {
                    __this_04 = (UIImage *)auStack_188;
                    UVar8 = UIImage::get_Rect(__this_04,*unaff_r8);
                    uVar18 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),
                                            CONCAT44(extraout_r0_06,extraout_r0_06),2);
                    auStack_e8._0_8_ = auStack_188._0_8_;
                    auStack_e8._8_8_ = auStack_188._8_8_;
                    uVar18 = FloatVectorSub(uVar18,CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                            fVar16),2,0x20);
                    FloatVectorSub(uVar18,CONCAT44(extraout_r0_07,extraout_r0_07),2,0x20);
                    UVar8.m_XMin = UnityEngine.Rect::get_height(UVar8,auStack_e8);
                    UVar8.m_YMin = (float)extraout_var_03._0_4_;
                    UVar8.m_Width = (float)extraout_var_03._4_4_;
                    UVar8.m_Height = (float)extraout_var_03._8_4_;
                    uStack_198 = auVar14._0_8_;
                    uStack_190 = auVar14._8_8_;
                    uStack_1ac = 0;
                    pUStack_1b0 = extraout_r0_09;
                    UnityEngine.Rect::_ctor(UVar8,left_00,top_00,width_00,height_00,&uStack_198);
                    method_00 = extraout_r0_09;
                    if (pUStack_1a0 != (UIImage *)0x0) {
                      puVar6 = &uStack_198;
                      pUVar3 = pUStack_1a0;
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
        unaff_r8 = &__this->sliderImg;
        __this_04 = pUVar3;
        if (*unaff_r8 != (UIImage *)0x0) {
          pUStack_1b0 = (UIImage *)(__this->m_showRect).m_Height;
          uStack_1ac = 0;
          UIControlVisible::SetClip
                    ((UIControlVisible *)*unaff_r8,UVar8,(void *)(__this->m_showRect).m_XMin);
          return;
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  pUVar3 = pUStack_1b0;
  uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
  __this_01 = (UIPanelX *)uVar18;
  uStack_1b4 = 0x9db83;
  ppUStack_1d0 = unaff_r8;
  pUStack_1cc = method_00;
  pUStack_1c8 = method_01;
  pUStack_1c4 = __this;
  pUStack_1c0 = __this_04;
  pUStack_1bc = __this_05;
  puStack_1b8 = auStack_50 + 0x48;
  if (__this_01[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_1d8,8);
    (*(code *)*puStack_1d4)(uStack_1d8,uVar4,extraout_r2,extraout_r3);
    touch.deltaPosition.y = (float)uStack_1ac;
    touch.deltaPosition.x = (float)pUVar3;
    touch.deltaTime = (float)uStack_1a8;
    touch.tapCount = uStack_1a4;
    touch.phase = (int)pUStack_1a0;
    touch.position.x = (float)extraout_r2;
    touch.fingerId = uVar4;
    touch.position.y = (float)extraout_r3;
    UIPanelX::HandleInput(__this_01,touch,puStack_1d4);
    return;
  }
  __this_02 = (UISliderTab *)func_0x00e899f0();
  uStack_1f4 = 0x9dbf7;
  uStack_214 = auVar14._0_8_;
  fVar7 = extraout_s0;
  fVar16 = extraout_s1;
  max = extraout_s2;
  pUStack_208 = method_00;
  pUStack_200 = __this_04;
  ppuStack_1f8 = &puStack_1b8;
  if (cRam0141c7ec == '\0') {
    pUStack_204 = __this_01;
    uStack_1fc = uVar4;
    uVar4 = func_0x00e8e7f8(0x150);
    uVar18 = CONCAT44(uStack_1fc,pUStack_204);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141c7ec = '\x01';
    fVar7 = extraout_s0_00;
    fVar16 = extraout_s1_00;
    max = extraout_s2_00;
  }
  uStack_1fc = (undefined4)((ulonglong)uVar18 >> 0x20);
  pUStack_204 = (UIPanelX *)uVar18;
  pUVar5 = __this_02->m_scroller;
  if (extraout_r1 != pUVar5) {
    return;
  }
  UVar17.y = extraout_r3_00;
  UVar17.x = extraout_r3_00;
  if (extraout_r2_00 == 4) {
    if (pUVar5 == (UIScroller *)0x0) goto UIPanelX__ctor;
    auVar14._0_8_ = FPToFixed(UVar17,0,0,3,0x20);
    pUVar5->m_Moving = true;
    pUVar5->m_destIndex = (int)auVar14._0_8_;
    UnityEngine.Mathf::Clamp((void *)0x0,fVar7,fVar16,max,(void *)pUVar5->m_ScrollerPos);
    uVar18 = CONCAT44(uStack_1fc,pUStack_204);
    pUVar5 = __this_02->m_scroller;
    if (pUVar5 == (UIScroller *)0x0) goto UIPanelX__ctor;
    auVar9._8_8_ = extraout_var_04._4_8_;
    auVar9._4_4_ = extraout_r0_10;
    auVar9._0_4_ = extraout_r0_10;
    auVar10._4_12_ = auVar9._4_12_;
    auVar10._0_4_ = extraout_r0_10 / pUVar5->m_Spacing;
    auVar11._0_8_ = (UnityEngine_Vector2)FPToFixed(auVar10._0_8_,0,0,3,0x20);
    auVar11._8_8_ = auVar9._8_8_;
    if ((int)auVar11._0_4_ < auVar14._0_4_) {
      fStack_220 = 0.0;
      fStack_224 = 0.0;
      UnityEngine.Vector2::_ctor
                (auVar11._0_8_,extraout_var_04._4_4_,extraout_var_04._8_4_,&fStack_224);
      auVar13 = auVar11._4_12_;
      UVar17.y = fStack_220;
      UVar17.x = fStack_224;
      pUVar5->m_Velocity = UVar17;
      pUVar5 = __this_02->m_scroller;
      if (pUVar5 == (UIScroller *)0x0) {
        pUVar5 = (UIScroller *)func_0x00e899f0();
        uVar18 = CONCAT44(uStack_1fc,pUStack_204);
        goto LAB_0009dcbe;
      }
    }
    else {
      if ((int)auVar11._0_4_ <= auVar14._0_4_) {
        return;
      }
      fStack_228 = 0.0;
      fStack_22c = 0.0;
      UnityEngine.Vector2::_ctor
                (auVar11._0_8_,extraout_var_04._4_4_,extraout_var_04._8_4_,&fStack_22c);
      uVar18 = CONCAT44(uStack_1fc,pUStack_204);
      auVar13 = auVar11._4_12_;
      UVar1.y = fStack_228;
      UVar1.x = fStack_22c;
      pUVar5->m_Velocity = UVar1;
      pUVar5 = __this_02->m_scroller;
      if (pUVar5 == (UIScroller *)0x0) goto UIPanelX__ctor;
    }
    auVar12._0_4_ = (__this_02->m_velocity).x;
    auVar12._4_12_ = auVar13;
    uVar18 = FPToFixed(auVar12._0_8_,0,0,3,0x20);
    pUVar5->m_MinSpeed = (int)uVar18;
  }
  else {
LAB_0009dcbe:
    uStack_1fc = (undefined4)((ulonglong)uVar18 >> 0x20);
    pUStack_204 = (UIPanelX *)uVar18;
    if (extraout_r2_00 == 3) {
      if (pUVar5 != (UIScroller *)0x0) {
        uVar18 = FPToFixed(UVar17,0,0,3,0x20);
        pUVar5->m_MinSpeed = 5;
        __this_02->m_selectIndex = (byte)uVar18;
        SetSelection(__this_02,(int)uVar18,(void *)0x5);
        uVar18 = CONCAT44(uStack_1fc,pUStack_204);
        if (__this_02->m_Parent != (void *)0x0) {
          auVar15._4_12_ = auVar14._4_12_;
          auVar15._0_4_ = in_stack_fffffe10;
          func_0x00e97d9c(&uStack_21c,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_218)(uStack_21c,__this_02,1,extraout_r3_00,auVar15._0_4_,puStack_218);
          return;
        }
      }
UIPanelX__ctor:
      uStack_1fc = (undefined4)((ulonglong)uVar18 >> 0x20);
      pUStack_204 = (UIPanelX *)uVar18;
      __this_03 = (UIControl *)func_0x00e899f0();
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
      __this_03[1].klass = __this_00;
      UIControl::_ctor(__this_03,(void *)0x0);
      UIControl::set_Visible(__this_03,false,(void *)0x0);
      __this_03->m_Enable = false;
      return;
    }
  }
  return;
}
