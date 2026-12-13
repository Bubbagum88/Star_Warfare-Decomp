// UISliderSwitch - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderSwitch__Draw (UISliderSwitch_o* __this, const MethodInfo* method);
// RVA 0x989b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::Draw(UISliderSwitch *__this,void *method)

{
  UITouchInner touch;
  System_Collections_ArrayList *__this_00;
  UIPanelX *pUVar1;
  int iVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  longlong *extraout_r0_01;
  UIImage *extraout_r0_02;
  longlong *extraout_r0_03;
  undefined4 uVar3;
  int iVar4;
  float extraout_r0_04;
  UIControl *__this_01;
  void *pvVar5;
  void *method_00;
  int extraout_r1;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  UIImage *__this_02;
  UIImage *unaff_r6;
  longlong *plVar6;
  undefined4 unaff_r10;
  float fVar7;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 uVar8;
  float extraout_s2;
  UnityEngine_Rect UVar9;
  float extraout_s1;
  float extraout_s1_00;
  float min;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  float extraout_s2_00;
  float max;
  undefined1 extraout_var_01 [12];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float left;
  float top;
  float width;
  float height;
  uint uVar12;
  void *pvVar13;
  longlong *plVar14;
  undefined8 uVar15;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  void *pvStack_184;
  uint uStack_180;
  undefined4 uStack_178;
  UIPanelX *pUStack_174;
  UIImage *pUStack_170;
  undefined4 uStack_16c;
  int ***pppiStack_168;
  undefined4 uStack_164;
  undefined4 in_stack_fffffea0;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  longlong *plStack_140;
  undefined4 uStack_13c;
  int iStack_134;
  UIImage *pUStack_130;
  UIImage *pUStack_12c;
  int ***pppiStack_128;
  undefined4 uStack_124;
  longlong *plStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  UIImage *pUStack_10c;
  void *pvStack_108;
  uint uStack_104;
  void *pvStack_100;
  longlong *plStack_fc;
  undefined1 auStack_f8 [32];
  undefined1 auStack_d8 [32];
  longlong lStack_b8;
  void *pvStack_b0;
  longlong *plStack_ac;
  longlong lStack_a8;
  void *pvStack_a0;
  longlong *plStack_9c;
  longlong lStack_98;
  void *pvStack_90;
  longlong *plStack_8c;
  longlong lStack_88;
  void *pvStack_80;
  longlong *plStack_7c;
  float fStack_78;
  undefined4 *puStack_74;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  UISliderSwitch *pUStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  uVar15 = CONCAT44(method,__this);
  if (__this->sliderImg != (UIImage *)0x0) {
    func_0x00e97d5c(&iStack_14,5);
    uVar15 = (*(code *)*puStack_10)(iStack_14);
    if (__this->backgroundImg != (UIImage *)0x0) {
      func_0x00e97d5c(&iStack_14,5);
      (*(code *)*puStack_10)(iStack_14);
      UIPanelX::Draw((UIPanelX *)__this,method_00);
      return;
    }
  }
  uVar15 = func_0x00e899f0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  pUVar1 = (UIPanelX *)uVar15;
  uStack_18 = 0x9c9f7;
  pUStack_20 = __this;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  UIPanelX::Destory(pUVar1,(void *)((ulonglong)uVar15 >> 0x20));
  if (pUVar1[1].m_Rect.m_Width != 0.0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
    if (pUVar1[1].m_Rect.m_Height != 0.0) {
      func_0x00e97d5c(&uStack_28,7);
      (*(code *)*puStack_24)(uStack_28);
      return;
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_2c = 0x9ca35;
  pvVar5 = (void *)0x0;
  uVar12 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar13 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar14 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this_02 = (UIImage *)&lStack_88;
  lStack_a8 = (ulonglong)uVar12 << 0x20;
  plStack_9c = plVar14;
  pvStack_a0 = pvVar13;
  lStack_88 = (ulonglong)uVar12 << 0x20;
  plStack_7c = plVar14;
  pvStack_80 = pvVar13;
  lStack_98 = (ulonglong)uVar12 << 0x20;
  plStack_8c = plVar14;
  pvStack_90 = pvVar13;
  lStack_b8 = (ulonglong)uVar12 << 0x20;
  plStack_ac = plVar14;
  pvStack_b0 = pvVar13;
  plVar6 = &lStack_98;
  ppiStack_30 = &piStack_1c;
  if (*(int *)(iVar2 + 0x3c) != 0) {
    func_0x00e97d5c(&fStack_78,6);
    (*(code *)*puStack_74)(fStack_78);
    if (*(void **)(iVar2 + 0x54) != (void *)0x0) {
      unaff_r6 = (UIImage *)(auStack_d8 + 0x10);
      pUStack_10c = *(UIImage **)(iVar2 + 0x58);
      unaff_r10 = 0;
      UVar9 = UIImage::get_Rect(unaff_r6,*(void **)(iVar2 + 0x54));
      lStack_88 = auStack_d8._16_8_;
      pvStack_80 = (void *)auStack_d8._24_4_;
      plStack_7c = (longlong *)auStack_d8._28_4_;
      fVar7 = UnityEngine.Rect::get_x(UVar9,__this_02);
      if (*(int *)(iVar2 + 0x3c) != 0) {
        plStack_120 = (longlong *)0x0;
        UnityEngine.Mathf::Clamp
                  ((void *)0x0,fVar7,extraout_var._0_4_,extraout_var._4_4_,
                   *(void **)(*(int *)(iVar2 + 0x3c) + 0x58));
        unaff_r10 = extraout_r0_00;
        if (*(void **)(iVar2 + 0x58) != (void *)0x0) {
          __this_02 = (UIImage *)auStack_d8;
          UVar9 = UIImage::get_Rect(__this_02,*(void **)(iVar2 + 0x58));
          lStack_98 = auStack_d8._0_8_;
          pvStack_90 = (void *)auStack_d8._8_4_;
          plStack_8c = (longlong *)auStack_d8._12_4_;
          UnityEngine.Rect::get_y(UVar9,&lStack_98);
          plVar6 = extraout_r0_01;
          if (*(void **)(iVar2 + 0x58) != (void *)0x0) {
            UVar9 = UIImage::get_Rect((UIImage *)(auStack_f8 + 0x10),*(void **)(iVar2 + 0x58));
            lStack_a8 = auStack_f8._16_8_;
            pvStack_a0 = (void *)auStack_f8._24_4_;
            plStack_9c = (longlong *)auStack_f8._28_4_;
            UnityEngine.Rect::get_width(UVar9,&lStack_a8);
            unaff_r6 = extraout_r0_02;
            plVar6 = extraout_r0_01;
            if (*(void **)(iVar2 + 0x58) != (void *)0x0) {
              __this_02 = (UIImage *)auStack_f8;
              UVar9 = UIImage::get_Rect(__this_02,*(void **)(iVar2 + 0x58));
              FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                             CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
              lStack_b8 = auStack_f8._0_8_;
              pvStack_b0 = (void *)auStack_f8._8_4_;
              plStack_ac = (longlong *)auStack_f8._12_4_;
              UVar9.m_XMin = UnityEngine.Rect::get_height(UVar9,&lStack_b8);
              UVar9.m_YMin = (float)extraout_var_00._0_4_;
              UVar9.m_Width = (float)extraout_var_00._4_4_;
              UVar9.m_Height = (float)extraout_var_00._8_4_;
              uStack_11c = 0;
              plStack_120 = extraout_r0_03;
              pvStack_108 = pvVar5;
              uStack_104 = uVar12;
              pvStack_100 = pvVar13;
              plStack_fc = plVar14;
              UnityEngine.Rect::_ctor(UVar9,left,top,width,height,&pvStack_108);
              plVar14 = plStack_fc;
              plVar6 = extraout_r0_01;
              if (pUStack_10c != (UIImage *)0x0) {
                __this_02 = (UIImage *)0x0;
                plStack_120 = plStack_fc;
                uStack_11c = 0;
                UIImage::set_Rect(pUStack_10c,UVar9,pvStack_108);
                plVar6 = plVar14;
                if (*(UIControlVisible **)(iVar2 + 0x58) != (UIControlVisible *)0x0) {
                  plStack_120 = *(longlong **)(iVar2 + 0x4c);
                  uStack_11c = 0;
                  UIControlVisible::SetClip
                            (*(UIControlVisible **)(iVar2 + 0x58),UVar9,*(void **)(iVar2 + 0x40));
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar15 = func_0x00e899f0();
  plVar14 = plStack_120;
  uVar3 = (undefined4)((ulonglong)uVar15 >> 0x20);
  pUVar1 = (UIPanelX *)uVar15;
  uStack_124 = 0x9cba1;
  plStack_140 = plVar6;
  uStack_13c = unaff_r10;
  iStack_134 = iVar2;
  pUStack_130 = __this_02;
  pUStack_12c = unaff_r6;
  pppiStack_128 = &ppiStack_30;
  if (pUVar1[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_148,8);
    (*(code *)*puStack_144)(uStack_148,uVar3,extraout_r2,extraout_r3);
    touch.deltaPosition.y = (float)uStack_11c;
    touch.deltaPosition.x = (float)plVar14;
    touch.deltaTime = (float)uStack_118;
    touch.tapCount = uStack_114;
    touch.phase = uStack_110;
    touch.position.x = (float)extraout_r2;
    touch.fingerId = uVar3;
    touch.position.y = (float)extraout_r3;
    UIPanelX::HandleInput(pUVar1,touch,puStack_144);
    return;
  }
  iVar2 = func_0x00e899f0();
  uStack_164 = 0x9cc13;
  fVar7 = extraout_s0;
  min = extraout_s1;
  max = extraout_s2;
  pvStack_184 = pvVar5;
  uStack_180 = uVar12;
  uStack_178 = unaff_r10;
  pUStack_170 = __this_02;
  pppiStack_168 = (int ***)&pppiStack_128;
  if (cRam0141c7d4 == '\0') {
    pUStack_174 = pUVar1;
    uStack_16c = uVar3;
    uVar3 = func_0x00e8e7f8(0x150);
    uVar15 = CONCAT44(uStack_16c,pUStack_174);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141c7d4 = '\x01';
    fVar7 = extraout_s0_00;
    min = extraout_s1_00;
    max = extraout_s2_00;
  }
  uStack_16c = (undefined4)((ulonglong)uVar15 >> 0x20);
  pUStack_174 = (UIPanelX *)uVar15;
  iVar4 = *(int *)(iVar2 + 0x3c);
  if (extraout_r1 == iVar4) {
    if (extraout_r2_00 == 4) {
      if (iVar4 != 0) {
        *(undefined1 *)(iVar4 + 0x41) = 1;
        UnityEngine.Mathf::Clamp((void *)0x0,fVar7,min,max,*(void **)(iVar4 + 0x58));
        uVar15 = CONCAT44(uStack_16c,pUStack_174);
        iVar2 = *(int *)(iVar2 + 0x3c);
        if (iVar2 != 0) {
          auVar10._8_8_ = extraout_var_01._4_8_;
          auVar10._4_4_ = extraout_r0_04;
          auVar10._0_4_ = extraout_r0_04;
          auVar11._4_12_ = auVar10._4_12_;
          auVar11._0_4_ = extraout_r0_04 / *(float *)(iVar2 + 0x70);
          if (auVar11._0_4_ == 0.0) {
            uStack_190 = 0;
            uStack_194 = 0;
            UnityEngine.Vector2::_ctor
                      (auVar11._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&uStack_194);
            uVar15 = CONCAT44(uStack_190,uStack_194);
          }
          else {
            uStack_198 = 0;
            uStack_19c = 0;
            UnityEngine.Vector2::_ctor
                      (auVar11._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&uStack_19c);
            uVar15 = CONCAT44(uStack_198,uStack_19c);
          }
          *(undefined8 *)(iVar2 + 0x5c) = uVar15;
          return;
        }
      }
LAB_0009cd28:
      uStack_16c = (undefined4)((ulonglong)uVar15 >> 0x20);
      pUStack_174 = (UIPanelX *)uVar15;
      __this_01 = (UIControl *)func_0x00e899f0();
      if (cRam0141c7d8 == '\0') {
        uVar3 = func_0x00e8e7f8(0x3c6);
        *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
        uVar3 = func_0x00e8e7f8(0x484);
        *(undefined4 *)PTR_DAT_0127d354 = uVar3;
        uVar3 = func_0x00e8e864(0x80000299);
        *(undefined4 *)PTR_DAT_0127d314 = uVar3;
        cRam0141c7d8 = '\x01';
      }
      uVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
      UIScroller::_ctor((UIScroller *)uVar15,(void *)((ulonglong)uVar15 >> 0x20));
      __this_01[1].m_Parent = (UIScroller *)uVar15;
      pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d354);
      System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)PTR_DAT_0127d314);
      __this_01[1].m_ClipRect.m_Height = (float)pvVar5;
      if (cRam0141c68c == '\x01') {
        uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar3 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar3;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar3);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      __this_01[1].klass = __this_00;
      UIControl::_ctor(__this_01,(void *)0x0);
      UIControl::set_Visible(__this_01,false,(void *)0x0);
      __this_01->m_Enable = false;
      return;
    }
    if (extraout_r2_00 == 3) {
      uVar8 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
      *(char *)(iVar2 + 0x50) = (char)uVar8;
      if (*(int *)(iVar2 + 8) == 0) goto LAB_0009cd28;
      func_0x00e97d9c(&uStack_18c,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_188)(uStack_18c,iVar2,1,extraout_r3_00,in_stack_fffffea0,puStack_188);
    }
  }
  return;
}
