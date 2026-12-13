// UISliderSwitch - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderSwitch__Destory (UISliderSwitch_o* __this, const MethodInfo* method);
// RVA 0x989f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::Destory(UISliderSwitch *__this,void *method)

{
  UITouchInner touch;
  System_Collections_ArrayList *__this_00;
  int iVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  longlong *extraout_r0_01;
  UIImage *extraout_r0_02;
  longlong *extraout_r0_03;
  UIPanelX *__this_01;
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
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  void *pvStack_174;
  uint uStack_170;
  undefined4 uStack_168;
  UIPanelX *pUStack_164;
  UIImage *pUStack_160;
  undefined4 uStack_15c;
  int ***pppiStack_158;
  undefined4 uStack_154;
  undefined4 in_stack_fffffeb0;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  longlong *plStack_130;
  undefined4 uStack_12c;
  int iStack_124;
  UIImage *pUStack_120;
  UIImage *pUStack_11c;
  int **ppiStack_118;
  undefined4 uStack_114;
  longlong *plStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  UIImage *pUStack_fc;
  void *pvStack_f8;
  uint uStack_f4;
  void *pvStack_f0;
  longlong *plStack_ec;
  undefined1 auStack_e8 [32];
  undefined1 auStack_c8 [32];
  longlong lStack_a8;
  void *pvStack_a0;
  longlong *plStack_9c;
  longlong lStack_98;
  void *pvStack_90;
  longlong *plStack_8c;
  longlong lStack_88;
  void *pvStack_80;
  longlong *plStack_7c;
  longlong lStack_78;
  void *pvStack_70;
  longlong *plStack_6c;
  float fStack_68;
  undefined4 *puStack_64;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory((UIPanelX *)__this,method);
  if (__this->backgroundImg != (UIImage *)0x0) {
    func_0x00e97d5c(&iStack_14,7);
    (*(code *)*puStack_10)(iStack_14);
    if (__this->sliderImg != (UIImage *)0x0) {
      func_0x00e97d5c(&iStack_14,7);
      (*(code *)*puStack_10)(iStack_14);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_18 = 0x9ca35;
  pvVar4 = (void *)0x0;
  uVar11 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar12 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar13 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this_03 = (UIImage *)&lStack_78;
  lStack_98 = (ulonglong)uVar11 << 0x20;
  plStack_8c = plVar13;
  pvStack_90 = pvVar12;
  lStack_78 = (ulonglong)uVar11 << 0x20;
  plStack_6c = plVar13;
  pvStack_70 = pvVar12;
  lStack_88 = (ulonglong)uVar11 << 0x20;
  plStack_7c = plVar13;
  pvStack_80 = pvVar12;
  lStack_a8 = (ulonglong)uVar11 << 0x20;
  plStack_9c = plVar13;
  pvStack_a0 = pvVar12;
  plVar5 = &lStack_88;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&fStack_68,6);
    (*(code *)*puStack_64)(fStack_68);
    if (*(void **)(iVar1 + 0x54) != (void *)0x0) {
      unaff_r6 = (UIImage *)(auStack_c8 + 0x10);
      pUStack_fc = *(UIImage **)(iVar1 + 0x58);
      unaff_r10 = 0;
      UVar8 = UIImage::get_Rect(unaff_r6,*(void **)(iVar1 + 0x54));
      lStack_78 = auStack_c8._16_8_;
      pvStack_70 = (void *)auStack_c8._24_4_;
      plStack_6c = (longlong *)auStack_c8._28_4_;
      fVar6 = UnityEngine.Rect::get_x(UVar8,__this_03);
      if (*(int *)(iVar1 + 0x3c) != 0) {
        plStack_110 = (longlong *)0x0;
        UnityEngine.Mathf::Clamp
                  ((void *)0x0,fVar6,extraout_var._0_4_,extraout_var._4_4_,
                   *(void **)(*(int *)(iVar1 + 0x3c) + 0x58));
        unaff_r10 = extraout_r0_00;
        if (*(void **)(iVar1 + 0x58) != (void *)0x0) {
          __this_03 = (UIImage *)auStack_c8;
          UVar8 = UIImage::get_Rect(__this_03,*(void **)(iVar1 + 0x58));
          lStack_88 = auStack_c8._0_8_;
          pvStack_80 = (void *)auStack_c8._8_4_;
          plStack_7c = (longlong *)auStack_c8._12_4_;
          UnityEngine.Rect::get_y(UVar8,&lStack_88);
          plVar5 = extraout_r0_01;
          if (*(void **)(iVar1 + 0x58) != (void *)0x0) {
            UVar8 = UIImage::get_Rect((UIImage *)(auStack_e8 + 0x10),*(void **)(iVar1 + 0x58));
            lStack_98 = auStack_e8._16_8_;
            pvStack_90 = (void *)auStack_e8._24_4_;
            plStack_8c = (longlong *)auStack_e8._28_4_;
            UnityEngine.Rect::get_width(UVar8,&lStack_98);
            unaff_r6 = extraout_r0_02;
            plVar5 = extraout_r0_01;
            if (*(void **)(iVar1 + 0x58) != (void *)0x0) {
              __this_03 = (UIImage *)auStack_e8;
              UVar8 = UIImage::get_Rect(__this_03,*(void **)(iVar1 + 0x58));
              FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                             CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
              lStack_a8 = auStack_e8._0_8_;
              pvStack_a0 = (void *)auStack_e8._8_4_;
              plStack_9c = (longlong *)auStack_e8._12_4_;
              UVar8.m_XMin = UnityEngine.Rect::get_height(UVar8,&lStack_a8);
              UVar8.m_YMin = (float)extraout_var_00._0_4_;
              UVar8.m_Width = (float)extraout_var_00._4_4_;
              UVar8.m_Height = (float)extraout_var_00._8_4_;
              uStack_10c = 0;
              plStack_110 = extraout_r0_03;
              pvStack_f8 = pvVar4;
              uStack_f4 = uVar11;
              pvStack_f0 = pvVar12;
              plStack_ec = plVar13;
              UnityEngine.Rect::_ctor(UVar8,left,top,width,height,&pvStack_f8);
              plVar13 = plStack_ec;
              plVar5 = extraout_r0_01;
              if (pUStack_fc != (UIImage *)0x0) {
                __this_03 = (UIImage *)0x0;
                plStack_110 = plStack_ec;
                uStack_10c = 0;
                UIImage::set_Rect(pUStack_fc,UVar8,pvStack_f8);
                plVar5 = plVar13;
                if (*(UIControlVisible **)(iVar1 + 0x58) != (UIControlVisible *)0x0) {
                  plStack_110 = *(longlong **)(iVar1 + 0x4c);
                  uStack_10c = 0;
                  UIControlVisible::SetClip
                            (*(UIControlVisible **)(iVar1 + 0x58),UVar8,*(void **)(iVar1 + 0x40));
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
  plVar13 = plStack_110;
  uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
  __this_01 = (UIPanelX *)uVar14;
  uStack_114 = 0x9cba1;
  plStack_130 = plVar5;
  uStack_12c = unaff_r10;
  iStack_124 = iVar1;
  pUStack_120 = __this_03;
  pUStack_11c = unaff_r6;
  ppiStack_118 = &piStack_1c;
  if (__this_01[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_138,8);
    (*(code *)*puStack_134)(uStack_138,uVar2,extraout_r2,extraout_r3);
    touch.deltaPosition.y = (float)uStack_10c;
    touch.deltaPosition.x = (float)plVar13;
    touch.deltaTime = (float)uStack_108;
    touch.tapCount = uStack_104;
    touch.phase = uStack_100;
    touch.position.x = (float)extraout_r2;
    touch.fingerId = uVar2;
    touch.position.y = (float)extraout_r3;
    UIPanelX::HandleInput(__this_01,touch,puStack_134);
    return;
  }
  iVar1 = func_0x00e899f0();
  uStack_154 = 0x9cc13;
  fVar6 = extraout_s0;
  min = extraout_s1;
  max = extraout_s2;
  pvStack_174 = pvVar4;
  uStack_170 = uVar11;
  uStack_168 = unaff_r10;
  pUStack_160 = __this_03;
  pppiStack_158 = &ppiStack_118;
  if (cRam0141c7d4 == '\0') {
    pUStack_164 = __this_01;
    uStack_15c = uVar2;
    uVar2 = func_0x00e8e7f8(0x150);
    uVar14 = CONCAT44(uStack_15c,pUStack_164);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c7d4 = '\x01';
    fVar6 = extraout_s0_00;
    min = extraout_s1_00;
    max = extraout_s2_00;
  }
  uStack_15c = (undefined4)((ulonglong)uVar14 >> 0x20);
  pUStack_164 = (UIPanelX *)uVar14;
  iVar3 = *(int *)(iVar1 + 0x3c);
  if (extraout_r1 == iVar3) {
    if (extraout_r2_00 == 4) {
      if (iVar3 != 0) {
        *(undefined1 *)(iVar3 + 0x41) = 1;
        UnityEngine.Mathf::Clamp((void *)0x0,fVar6,min,max,*(void **)(iVar3 + 0x58));
        uVar14 = CONCAT44(uStack_15c,pUStack_164);
        iVar1 = *(int *)(iVar1 + 0x3c);
        if (iVar1 != 0) {
          auVar9._8_8_ = extraout_var_01._4_8_;
          auVar9._4_4_ = extraout_r0_04;
          auVar9._0_4_ = extraout_r0_04;
          auVar10._4_12_ = auVar9._4_12_;
          auVar10._0_4_ = extraout_r0_04 / *(float *)(iVar1 + 0x70);
          if (auVar10._0_4_ == 0.0) {
            uStack_180 = 0;
            uStack_184 = 0;
            UnityEngine.Vector2::_ctor
                      (auVar10._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&uStack_184);
            uVar14 = CONCAT44(uStack_180,uStack_184);
          }
          else {
            uStack_188 = 0;
            uStack_18c = 0;
            UnityEngine.Vector2::_ctor
                      (auVar10._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&uStack_18c);
            uVar14 = CONCAT44(uStack_188,uStack_18c);
          }
          *(undefined8 *)(iVar1 + 0x5c) = uVar14;
          return;
        }
      }
LAB_0009cd28:
      uStack_15c = (undefined4)((ulonglong)uVar14 >> 0x20);
      pUStack_164 = (UIPanelX *)uVar14;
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
      func_0x00e97d9c(&uStack_17c,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_178)(uStack_17c,iVar1,1,extraout_r3_00,in_stack_fffffeb0,puStack_178);
    }
  }
  return;
}
