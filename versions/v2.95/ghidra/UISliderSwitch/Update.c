// UISliderSwitch - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderSwitch__Update (UISliderSwitch_o* __this, const MethodInfo* method);
// RVA 0x98a34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::Update(UISliderSwitch *__this,void *method)

{
  UITouchInner touch;
  System_Collections_ArrayList *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  longlong *extraout_r0_01;
  UIImage *extraout_r0_02;
  longlong *extraout_r0_03;
  UIPanelX *__this_01;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float extraout_r0_04;
  UIControl *__this_02;
  void *pvVar4;
  int extraout_r1;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  UIImage *__this_03;
  UIImage *unaff_r6;
  longlong *plVar5;
  undefined4 unaff_r10;
  float fVar6;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 uVar7;
  float extraout_s2;
  UnityEngine_Rect UVar8;
  float extraout_s1;
  float extraout_s1_00;
  float min;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  float extraout_s2_00;
  float max;
  undefined1 extraout_var_01 [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float left;
  float top;
  float width;
  float height;
  uint uVar11;
  void *pvVar12;
  longlong *plVar13;
  undefined8 uVar14;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  void *pvStack_154;
  uint uStack_150;
  undefined4 uStack_148;
  UIPanelX *pUStack_144;
  UIImage *pUStack_140;
  undefined4 uStack_13c;
  undefined1 **ppuStack_138;
  undefined4 uStack_134;
  undefined4 in_stack_fffffed0;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  longlong *plStack_110;
  undefined4 uStack_10c;
  UISliderSwitch *pUStack_104;
  UIImage *pUStack_100;
  UIImage *pUStack_fc;
  undefined1 *puStack_f8;
  undefined4 uStack_f4;
  longlong *plStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  UIImage *pUStack_dc;
  void *pvStack_d8;
  uint uStack_d4;
  void *pvStack_d0;
  longlong *plStack_cc;
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [32];
  longlong lStack_88;
  void *pvStack_80;
  longlong *plStack_7c;
  longlong lStack_78;
  void *pvStack_70;
  longlong *plStack_6c;
  longlong lStack_68;
  void *pvStack_60;
  longlong *plStack_5c;
  longlong lStack_58;
  void *pvStack_50;
  longlong *plStack_4c;
  float fStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  
  pvVar4 = (void *)0x0;
  uVar11 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar12 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar13 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this_03 = (UIImage *)&lStack_58;
  lStack_78 = (ulonglong)uVar11 << 0x20;
  plStack_6c = plVar13;
  pvStack_70 = pvVar12;
  lStack_58 = (ulonglong)uVar11 << 0x20;
  plStack_4c = plVar13;
  pvStack_50 = pvVar12;
  lStack_68 = (ulonglong)uVar11 << 0x20;
  plStack_5c = plVar13;
  pvStack_60 = pvVar12;
  lStack_88 = (ulonglong)uVar11 << 0x20;
  plStack_7c = plVar13;
  pvStack_80 = pvVar12;
  plVar5 = &lStack_68;
  if (__this->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&fStack_48,6);
    (*(code *)*puStack_44)(fStack_48);
    if (__this->backgroundImg != (UIImage *)0x0) {
      unaff_r6 = (UIImage *)(auStack_a8 + 0x10);
      pUStack_dc = __this->sliderImg;
      unaff_r10 = 0;
      UVar8 = UIImage::get_Rect(unaff_r6,__this->backgroundImg);
      lStack_58 = auStack_a8._16_8_;
      pvStack_50 = (void *)auStack_a8._24_4_;
      plStack_4c = (longlong *)auStack_a8._28_4_;
      fVar6 = UnityEngine.Rect::get_x(UVar8,__this_03);
      if (__this->m_scroller != (UIScroller *)0x0) {
        plStack_f0 = (longlong *)0x0;
        UnityEngine.Mathf::Clamp
                  ((void *)0x0,fVar6,extraout_var._0_4_,extraout_var._4_4_,
                   (void *)__this->m_scroller->m_ScrollerPos);
        unaff_r10 = extraout_r0_00;
        if (__this->sliderImg != (UIImage *)0x0) {
          __this_03 = (UIImage *)auStack_a8;
          UVar8 = UIImage::get_Rect(__this_03,__this->sliderImg);
          lStack_68 = auStack_a8._0_8_;
          pvStack_60 = (void *)auStack_a8._8_4_;
          plStack_5c = (longlong *)auStack_a8._12_4_;
          UnityEngine.Rect::get_y(UVar8,&lStack_68);
          plVar5 = extraout_r0_01;
          if (__this->sliderImg != (UIImage *)0x0) {
            UVar8 = UIImage::get_Rect((UIImage *)(auStack_c8 + 0x10),__this->sliderImg);
            lStack_78 = auStack_c8._16_8_;
            pvStack_70 = (void *)auStack_c8._24_4_;
            plStack_6c = (longlong *)auStack_c8._28_4_;
            UnityEngine.Rect::get_width(UVar8,&lStack_78);
            unaff_r6 = extraout_r0_02;
            plVar5 = extraout_r0_01;
            if (__this->sliderImg != (UIImage *)0x0) {
              __this_03 = (UIImage *)auStack_c8;
              UVar8 = UIImage::get_Rect(__this_03,__this->sliderImg);
              FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                             CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
              lStack_88 = auStack_c8._0_8_;
              pvStack_80 = (void *)auStack_c8._8_4_;
              plStack_7c = (longlong *)auStack_c8._12_4_;
              UVar8.m_XMin = UnityEngine.Rect::get_height(UVar8,&lStack_88);
              UVar8.m_YMin = (float)extraout_var_00._0_4_;
              UVar8.m_Width = (float)extraout_var_00._4_4_;
              UVar8.m_Height = (float)extraout_var_00._8_4_;
              uStack_ec = 0;
              plStack_f0 = extraout_r0_03;
              pvStack_d8 = pvVar4;
              uStack_d4 = uVar11;
              pvStack_d0 = pvVar12;
              plStack_cc = plVar13;
              UnityEngine.Rect::_ctor(UVar8,left,top,width,height,&pvStack_d8);
              plVar13 = plStack_cc;
              plVar5 = extraout_r0_01;
              if (pUStack_dc != (UIImage *)0x0) {
                __this_03 = (UIImage *)0x0;
                plStack_f0 = plStack_cc;
                uStack_ec = 0;
                UIImage::set_Rect(pUStack_dc,UVar8,pvStack_d8);
                plVar5 = plVar13;
                if (__this->sliderImg != (UIImage *)0x0) {
                  plStack_f0 = (longlong *)(__this->m_showRect).m_Height;
                  uStack_ec = 0;
                  UIControlVisible::SetClip
                            ((UIControlVisible *)__this->sliderImg,UVar8,
                             (void *)(__this->m_showRect).m_XMin);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  plVar13 = plStack_f0;
  uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
  __this_01 = (UIPanelX *)uVar14;
  uStack_f4 = 0x9cba1;
  plStack_110 = plVar5;
  uStack_10c = unaff_r10;
  pUStack_104 = __this;
  pUStack_100 = __this_03;
  pUStack_fc = unaff_r6;
  puStack_f8 = auStack_40 + 0x38;
  if (__this_01[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_118,8);
    (*(code *)*puStack_114)(uStack_118,uVar2,extraout_r2,extraout_r3);
    touch.deltaPosition.y = (float)uStack_ec;
    touch.deltaPosition.x = (float)plVar13;
    touch.deltaTime = (float)uStack_e8;
    touch.tapCount = uStack_e4;
    touch.phase = uStack_e0;
    touch.position.x = (float)extraout_r2;
    touch.fingerId = uVar2;
    touch.position.y = (float)extraout_r3;
    UIPanelX::HandleInput(__this_01,touch,puStack_114);
    return;
  }
  iVar1 = func_0x00e899f0();
  uStack_134 = 0x9cc13;
  fVar6 = extraout_s0;
  min = extraout_s1;
  max = extraout_s2;
  pvStack_154 = pvVar4;
  uStack_150 = uVar11;
  uStack_148 = unaff_r10;
  pUStack_140 = __this_03;
  ppuStack_138 = &puStack_f8;
  if (cRam0141c7d4 == '\0') {
    pUStack_144 = __this_01;
    uStack_13c = uVar2;
    uVar2 = func_0x00e8e7f8(0x150);
    uVar14 = CONCAT44(uStack_13c,pUStack_144);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c7d4 = '\x01';
    fVar6 = extraout_s0_00;
    min = extraout_s1_00;
    max = extraout_s2_00;
  }
  uStack_13c = (undefined4)((ulonglong)uVar14 >> 0x20);
  pUStack_144 = (UIPanelX *)uVar14;
  iVar3 = *(int *)(iVar1 + 0x3c);
  if (extraout_r1 == iVar3) {
    if (extraout_r2_00 == 4) {
      if (iVar3 != 0) {
        *(undefined1 *)(iVar3 + 0x41) = 1;
        UnityEngine.Mathf::Clamp((void *)0x0,fVar6,min,max,*(void **)(iVar3 + 0x58));
        uVar14 = CONCAT44(uStack_13c,pUStack_144);
        iVar1 = *(int *)(iVar1 + 0x3c);
        if (iVar1 != 0) {
          auVar9._8_8_ = extraout_var_01._4_8_;
          auVar9._4_4_ = extraout_r0_04;
          auVar9._0_4_ = extraout_r0_04;
          auVar10._4_12_ = auVar9._4_12_;
          auVar10._0_4_ = extraout_r0_04 / *(float *)(iVar1 + 0x70);
          if (auVar10._0_4_ == 0.0) {
            uStack_160 = 0;
            uStack_164 = 0;
            UnityEngine.Vector2::_ctor
                      (auVar10._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&uStack_164);
            uVar14 = CONCAT44(uStack_160,uStack_164);
          }
          else {
            uStack_168 = 0;
            uStack_16c = 0;
            UnityEngine.Vector2::_ctor
                      (auVar10._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&uStack_16c);
            uVar14 = CONCAT44(uStack_168,uStack_16c);
          }
          *(undefined8 *)(iVar1 + 0x5c) = uVar14;
          return;
        }
      }
LAB_0009cd28:
      uStack_13c = (undefined4)((ulonglong)uVar14 >> 0x20);
      pUStack_144 = (UIPanelX *)uVar14;
      __this_02 = (UIControl *)func_0x00e899f0();
      if (cRam0141c7d8 == '\0') {
        uVar2 = func_0x00e8e7f8(0x3c6);
        *(undefined4 *)PTR_DAT_0127d3b0 = uVar2;
        uVar2 = func_0x00e8e7f8(0x484);
        *(undefined4 *)PTR_DAT_0127d354 = uVar2;
        uVar2 = func_0x00e8e864(0x80000299);
        *(undefined4 *)PTR_DAT_0127d314 = uVar2;
        cRam0141c7d8 = '\x01';
      }
      uVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
      UIScroller::_ctor((UIScroller *)uVar14,(void *)((ulonglong)uVar14 >> 0x20));
      __this_02[1].m_Parent = (UIScroller *)uVar14;
      pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d354);
      System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127d314);
      __this_02[1].m_ClipRect.m_Height = (float)pvVar4;
      if (cRam0141c68c == '\x01') {
        uVar2 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar2 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar2;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar2);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      __this_02[1].klass = __this_00;
      UIControl::_ctor(__this_02,(void *)0x0);
      UIControl::set_Visible(__this_02,false,(void *)0x0);
      __this_02->m_Enable = false;
      return;
    }
    if (extraout_r2_00 == 3) {
      uVar7 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
      *(char *)(iVar1 + 0x50) = (char)uVar7;
      if (*(int *)(iVar1 + 8) == 0) goto LAB_0009cd28;
      func_0x00e97d9c(&uStack_15c,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_158)(uStack_15c,iVar1,1,extraout_r3_00,in_stack_fffffed0,puStack_158);
    }
  }
  return;
}
