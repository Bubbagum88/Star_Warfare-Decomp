// UIDialogButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialogButton__SetTextRect (UIDialogButton_o* __this, int32_t buttonId, UnityEngine_Rect_o rect, const MethodInfo* method);
// RVA 0x277758

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetTextRect
               (UIDialogButton *__this,int buttonId,UnityEngine_Rect rect,void *method)

{
  uint *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  ushort c;
  int iVar12;
  mgrFont *__this_00;
  FrFont *pFVar13;
  undefined4 uVar14;
  System_String *pSVar15;
  System_Collections_ArrayList *__this_01;
  System_Collections_ArrayList *__this_02;
  System_Collections_ArrayList *__this_03;
  void *pvVar16;
  void *pvVar17;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar18;
  undefined1 (*method_00) [16];
  int iVar19;
  undefined4 uVar20;
  undefined4 extraout_r0_01;
  UISpriteX *__this_04;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISpriteSet *__this_05;
  UITextButton *__this_06;
  int iVar21;
  undefined4 extraout_r0_11;
  longlong *method_01;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  UIDialog *__this_07;
  float fVar22;
  System_String *font;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  void *method_03;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  System_String *text;
  System_String *text_00;
  void *method_04;
  int alignment;
  uint uVar23;
  undefined4 uVar24;
  void *pvVar25;
  FrUIText *__this_08;
  void *pvVar26;
  float *pfVar27;
  float fVar28;
  FrUIText *__this_09;
  int iVar29;
  uint uVar30;
  int iVar31;
  int *piVar32;
  bool bVar33;
  undefined4 extraout_s0;
  float extraout_s0_01;
  UnityEngine_Vector2 UVar34;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar57 [12];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 auVar38 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 extraout_var_14 [12];
  undefined1 auVar43 [16];
  float extraout_s0_00;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_19 [12];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  float CharacterSpacing;
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_21 [12];
  undefined1 auVar51 [16];
  float CharacterSpacing_00;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 auVar52 [16];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_26 [12];
  undefined1 auVar53 [16];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 auVar54 [16];
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect UVar55;
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_32 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_34 [12];
  undefined1 auVar56 [16];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_35 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_36 [12];
  UnityEngine_Color color;
  float width;
  float width_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined8 extraout_d2;
  float width_01;
  float height;
  float height_00;
  undefined1 auVar65 [12];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 in_q4 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar66;
  undefined8 uVar67;
  undefined8 uVar68;
  undefined8 uVar69;
  undefined8 uVar70;
  undefined8 uVar71;
  undefined8 uVar72;
  ulonglong uVar73;
  undefined8 uVar74;
  undefined8 uVar75;
  int iStackY_124;
  int iStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  void *pvStack_f4;
  longlong *plStack_f0;
  FrUIText *pFStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  longlong alStack_b0 [2];
  longlong lStack_a0;
  undefined8 uStack_98;
  UnityEngine_Rect UStack_90;
  undefined1 auStack_3e [2];
  
  if (__this->mButtonNum <= buttonId) {
    return;
  }
  pvVar25 = __this->mButtons;
  if (pvVar25 != (void *)0x0) {
    if (*(uint *)((int)pvVar25 + 0xc) <= (uint)buttonId) {
      func_0x00e89b48();
      rect.m_XMin = (float)func_0x00e89944();
      rect.m_YMin = (float)extraout_var_27._0_4_;
      rect.m_Width = (float)extraout_var_27._4_4_;
      rect.m_Height = (float)extraout_var_27._8_4_;
    }
    __this_06 = *(UITextButton **)((int)pvVar25 + buttonId * 4 + 0x10);
    if (__this_06 != (UITextButton *)0x0) {
      UITextButton::SetTextRect(__this_06,rect,method);
      return;
    }
  }
  uVar75 = func_0x00e899f0();
  uVar23 = (uint)((ulonglong)uVar75 >> 0x20);
  iVar21 = *(int *)((int)uVar75 + 0x40);
  if (iVar21 == 0) {
    return;
  }
  if (*(int *)(iVar21 + 0x40) <= (int)uVar23) {
    return;
  }
  fVar28 = *(float *)(iVar21 + 0x3c);
  if (fVar28 == 0.0) {
LAB_0027b7ec:
    uVar75 = func_0x00e899f0();
    uVar30 = (uint)((ulonglong)uVar75 >> 0x20);
    iVar21 = *(int *)((int)uVar75 + 0x40);
    if (iVar21 == 0) {
      return;
    }
    if (*(int *)(iVar21 + 0x40) <= (int)uVar30) {
      return;
    }
    __this_09 = *(FrUIText **)(iVar21 + 0x3c);
    if (__this_09 != (FrUIText *)0x0) {
      if ((uint)__this_09->m_Id <= uVar30) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      fVar22 = (&(__this_09->m_Rect).m_XMin)[uVar30];
      if (fVar22 != 0.0) {
        iVar21 = *(int *)((int)fVar22 + 0x4c);
        uVar75 = CONCAT44(extraout_r2_02,iVar21);
        if (iVar21 == 0) {
          uVar75 = func_0x00e899f0(0,extraout_r2_02,0);
        }
        *(int *)((int)uVar75 + 100) = (int)((ulonglong)uVar75 >> 0x20);
        return;
      }
    }
    uVar75 = func_0x00e899f0();
    pvVar16 = (void *)uVar75;
    UStack_90._0_8_ = in_q4._0_8_;
    UStack_90._8_8_ = in_q4._8_8_;
    uVar14 = 0;
    uVar30 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    pvVar25 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iVar21 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    method_01 = &lStack_a0;
    lStack_a0 = (ulonglong)uVar30 << 0x20;
    uStack_98._4_4_ = iVar21;
    uStack_98._0_4_ = pvVar25;
    if (*(void **)((int)pvVar16 + 0x44) != (void *)0x0) {
      UVar55 = UIImage::get_Rect((UIImage *)alStack_b0,*(void **)((int)pvVar16 + 0x44));
      lStack_a0 = alStack_b0[0];
      uStack_98._0_4_ = (void *)(undefined4)alStack_b0[1];
      uStack_98._4_4_ = alStack_b0[1]._4_4_;
      __this_09 = *(FrUIText **)((int)pvVar16 + 0x50);
      UnityEngine.Rect::get_width(UVar55,method_01);
      if (__this_09 != (FrUIText *)0x0) {
        UVar55._8_8_ = extraout_var_30._4_8_;
        UVar55.m_YMin = (float)extraout_r0_11;
        UVar55.m_XMin = (float)extraout_r0_11;
        fStack_d0 = 0.0;
        uStack_e0 = CONCAT44(uVar23,extraout_r2_01);
        fStack_d8 = fVar28;
        FrUIText::Set(__this_09,(System_String *)((ulonglong)uVar75 >> 0x20),text,
                      (UnityEngine_Color)UVar55,width,method_04);
        if ((*(FrUIText **)((int)pvVar16 + 0x50) != (FrUIText *)0x0) &&
           (pFVar13 = FrUIText::get_Font(*(FrUIText **)((int)pvVar16 + 0x50),(void *)0x0),
           pFVar13 != (FrFont *)0x0)) {
          method_01 = (longlong *)FrFont::get_CellHeight(pFVar13,(void *)0x0);
          if (*(FrUIText **)((int)pvVar16 + 0x50) != (FrUIText *)0x0) {
            FrUIText::set_AlignStyle(*(FrUIText **)((int)pvVar16 + 0x50),3,(void *)0x0);
            __this_09 = (FrUIText *)&lStack_a0;
            __this_08 = *(FrUIText **)((int)pvVar16 + 0x50);
            __this_18.m_XMin = UnityEngine.Rect::get_x(UVar55,__this_09);
            __this_18.m_YMin = (float)extraout_var_31._0_4_;
            __this_18.m_Width = (float)extraout_var_31._4_4_;
            __this_18.m_Height = (float)extraout_var_31._8_4_;
            __this_19.m_XMin = UnityEngine.Rect::get_y(__this_18,__this_09);
            __this_19.m_YMin = (float)extraout_var_32._0_4_;
            __this_19.m_Width = (float)extraout_var_32._4_4_;
            __this_19.m_Height = (float)extraout_var_32._8_4_;
            UnityEngine.Rect::get_height(__this_19,__this_09);
            __this_20.m_YMin = (float)extraout_var_33._0_4_;
            __this_20.m_Width = (float)extraout_var_33._4_4_;
            __this_20.m_Height = (float)extraout_var_33._8_4_;
            __this_20.m_XMin = -53.0;
            uVar73 = FixedToFP(CONCAT44(method_01,method_01),0,0,0,0x20);
            uVar75 = FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),
                                    CONCAT44(extraout_r0_13,extraout_r0_13),2);
            uVar75 = FloatVectorSub(uVar75,uVar73,2,0x20);
            FloatVectorAdd(uVar75,__this_20._0_8_,2);
            auVar56._0_4_ = UnityEngine.Rect::get_width(__this_20,__this_09);
            auVar56._4_12_ = extraout_var_34;
            uStack_c0 = CONCAT44(uVar30,uVar14);
            uStack_b8 = CONCAT44(iVar21,pvVar25);
            uStack_e0 = uVar73 & 0xffffffff;
            __this_21._0_8_ = auVar56._0_8_;
            __this_21._8_8_ = extraout_var_34._4_8_;
            UnityEngine.Rect::_ctor
                      (__this_21,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),width_01
                       ,height_00,&uStack_c0);
            pvVar16 = (void *)0x0;
            if (__this_08 != (FrUIText *)0x0) {
              uStack_e0 = uStack_b8 >> 0x20;
              FrUIText::set_Rect(__this_08,__this_21,(void *)uStack_c0);
              return;
            }
          }
        }
      }
    }
    __this_07 = (UIDialog *)func_0x00e899f0();
    __this_22.m_YMin = (float)extraout_var_35._0_4_;
    __this_22.m_Width = (float)extraout_var_35._4_4_;
    __this_22.m_Height = (float)extraout_var_35._8_4_;
    __this_22.m_XMin = extraout_s0_01;
    text_00->klass = text_00;
    text_00->monitor = pvVar16;
    text_00->length = (int)__this_09;
    uStack_e8 = CONCAT44(0x27b975,auStack_3e + -0x12);
    pvStack_f4 = pvVar16;
    plStack_f0 = method_01;
    pFStack_ec = __this_09;
    color.r = UnityEngine.Rect::get_width(__this_22,&__this_07->m_textShowRect);
    color.g = (float)extraout_var_36._0_4_;
    color.b = (float)extraout_var_36._4_4_;
    color.a = (float)extraout_var_36._8_4_;
    UIDialog::SetText(__this_07,font,text_00,color,width_00,alignment,(void *)uStack_e0);
    return;
  }
  auVar57 = extraout_var_28;
  if (*(uint *)((int)fVar28 + 0xc) <= uVar23) {
    func_0x00e89b48();
    func_0x00e89944();
    auVar57 = extraout_var_29;
  }
  iVar21 = *(int *)((int)fVar28 + uVar23 * 4 + 0x10);
  if (iVar21 == 0) goto LAB_0027b7ec;
  iVar21 = *(int *)(iVar21 + 0x4c);
  uVar75 = CONCAT44(extraout_r2_01,iVar21);
  if (iVar21 == 0) {
    uVar75 = func_0x00e899f0(0,extraout_r2_01,0);
    auVar57 = extraout_var;
  }
  pSVar15 = (System_String *)((ulonglong)uVar75 >> 0x20);
  iVar21 = (int)uVar75;
  if (cRam0141cd40 == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127db44;
  }
  else {
    iVar12 = func_0x00e8e7f8(0x14e,pSVar15,0);
    *(int *)PTR_DAT_0127db44 = iVar12;
    cRam0141cd40 = '\x01';
    auVar57 = extraout_var_00;
  }
  auVar6._12_4_ = 0;
  auVar6._0_12_ = auVar57;
  auVar54 = auVar6 << 0x20;
  uVar73 = (ulonglong)CONCAT14(*(byte *)(iVar12 + 0xad),iVar12);
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
     (uVar73 = CONCAT44(*(int *)(iVar12 + 0x60),iVar12), *(int *)(iVar12 + 0x60) == 0)) {
    uVar73 = func_0x00e97f1c();
    auVar54._12_4_ = 0;
    auVar54._0_12_ = extraout_var_01;
    auVar54 = auVar54 << 0x20;
  }
  __this_00 = mgrFont::Instance((void *)uVar73,(void *)(uVar73 >> 0x20));
  pvVar25 = extraout_r2;
  if (__this_00 == (mgrFont *)0x0) {
    __this_00 = (mgrFont *)func_0x00e899f0();
    auVar2._12_4_ = 0;
    auVar2._0_12_ = extraout_var_02;
    auVar54 = auVar2 << 0x20;
    pvVar25 = extraout_r2_00;
  }
  pFVar13 = mgrFont::getFont(__this_00,pSVar15,pvVar25);
  auVar65 = in_q4._4_12_;
  auVar57 = auVar54._4_12_;
  *(FrFont **)(iVar21 + 0x3c) = pFVar13;
  if (cRam0141cd48 == '\0') {
    uVar14 = func_0x00e8e7f8(0x14d);
    *(undefined4 *)PTR_DAT_0127d81c = uVar14;
    uVar14 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar14;
    uVar14 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar14;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    uVar14 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar14;
    uVar14 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar14;
    uVar14 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar14;
    uVar14 = func_0x00e8f1d0(0x8c);
    auVar65 = in_q4._4_12_;
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar14;
    auVar57 = extraout_var_03;
  }
  puVar11 = PTR_DAT_0127d81c;
  uStack_98._0_4_ = (void *)0x0;
  uStack_98._4_4_ = 0;
  UStack_90.m_XMin = 0.0;
  UStack_90.m_YMin = 0.0;
  uStack_b8 = 0;
  alStack_b0[0] = 0;
  alStack_b0[1]._0_4_ = (void *)0x0;
  alStack_b0[1]._4_4_ = 0;
  lStack_a0 = 0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  *(undefined4 *)(iVar21 + 0x34) = 0;
  iVar12 = *(int *)puVar11;
  auVar58._0_4_ = *(undefined4 *)(iVar21 + 0x40);
  auVar58._4_12_ = auVar65;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar11;
    auVar57 = extraout_var_04;
  }
  auVar35._0_4_ = *(undefined4 *)(iVar21 + 0x68);
  auVar35._4_12_ = auVar57;
  auVar36._12_4_ = auVar57._8_4_;
  auVar36._0_8_ = auVar35._0_8_;
  auVar36._8_4_ = **(undefined4 **)(iVar12 + 0x50);
  uVar75 = FloatVectorMult(auVar36._8_8_,auVar36._0_8_,2,0x20);
  uVar75 = FloatVectorMult(auVar58._0_8_,uVar75,2,0x20);
  *(int *)(iVar21 + 0x40) = (int)uVar75;
  bVar33 = *(int *)(iVar21 + 0x3c) == 0;
  pSVar15 = (System_String *)0x0;
  if (!bVar33) {
    pSVar15 = *(System_String **)(iVar21 + 0x38);
  }
  if (bVar33 || pSVar15 == (System_String *)0x0) {
    return;
  }
  iVar12 = System.String::get_Length(pSVar15,(void *)0x0);
  puVar8 = PTR_DAT_0127c98c;
  if (iVar12 < 1) {
    return;
  }
  __this_01 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  __this_02 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar8);
  System.Collections.ArrayList::_ctor(__this_02,(void *)0x0);
  puVar9 = PTR_DAT_0127c63c;
  pSVar15 = *(System_String **)(iVar21 + 0x38);
  uVar14 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar14);
  pvVar25 = (void *)func_0x00e860a0(uVar14,1);
  if (pvVar25 != (void *)0x0) {
    auVar57 = extraout_var_05;
    if (*(int *)((int)pvVar25 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      auVar57 = extraout_var_06;
    }
    auVar4._12_4_ = 0;
    auVar4._0_12_ = auVar57;
    auVar37 = auVar4 << 0x20;
    *(undefined2 *)((int)pvVar25 + 0x10) = 10;
    if (pSVar15 != (System_String *)0x0) {
      pvVar25 = System.String::Split(pSVar15,pvVar25,(void *)0x0);
      puVar10 = PTR_DAT_0127c930;
      puVar7 = PTR_DAT_0127c380;
      if (*(char *)(iVar21 + 0x58) == '\0') {
        if (pvVar25 == (void *)0x0) goto LAB_000f1012;
        for (uVar23 = 0; (int)uVar23 < (int)*(uint *)((int)pvVar25 + 0xc); uVar23 = uVar23 + 1) {
          if (*(uint *)((int)pvVar25 + 0xc) <= uVar23) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_02 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          uVar14 = *(undefined4 *)((int)pvVar25 + uVar23 * 4 + 0x10);
          func_0x00e97d5c(&UStack_90.m_Width,0x1e,__this_02);
          (**(code **)UStack_90.m_Height)(UStack_90.m_Width,uVar14);
          auVar37._12_4_ = 0;
          auVar37._0_12_ = extraout_var_13;
          auVar37 = auVar37 << 0x20;
        }
      }
      else {
        if (pvVar25 == (void *)0x0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
        for (uVar23 = 0; (int)uVar23 < *(int *)((int)pvVar25 + 0xc); uVar23 = uVar23 + 1) {
          __this_03 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar8);
          System.Collections.ArrayList::_ctor(__this_03,(void *)0x0);
          if (*(uint *)((int)pvVar25 + 0xc) <= uVar23) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar14 = *(undefined4 *)puVar9;
          func_0x00e87108(uVar14);
          pvVar16 = (void *)func_0x00e860a0(uVar14,1);
          auVar38._4_12_ = extraout_var_07;
          auVar38._0_4_ = extraout_s0;
          if (pvVar16 == (void *)0x0) goto LAB_000f1012;
          if (*(int *)((int)pvVar16 + 0xc) == 0) {
            func_0x00e89b48();
            auVar38._0_4_ = func_0x00e89944();
            auVar38._4_12_ = extraout_var_08;
          }
          *(undefined2 *)((int)pvVar16 + 0x10) = 0x20;
          pSVar15 = *(System_String **)((int)pvVar25 + uVar23 * 4 + 0x10);
          if (pSVar15 == (System_String *)0x0) goto LAB_000f1012;
          pvVar17 = System.String::Split(pSVar15,pvVar16,(void *)0x0);
          pvVar16 = pvVar17;
          if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
            auVar38._0_4_ = func_0x00e97f1c();
            auVar38._4_12_ = extraout_var_09;
          }
          if (pvVar17 == (void *)0x0) goto LAB_000f1012;
          uVar30 = 0;
          auVar3._8_8_ = 0;
          auVar3._0_8_ = auVar58._8_8_;
          auVar58 = auVar3 << 0x40;
          pSVar15 = (System_String *)**(undefined4 **)(*(int *)puVar7 + 0x50);
          pvVar26 = pvVar17;
          while( true ) {
            fVar28 = auVar38._0_4_;
            puVar1 = (uint *)((int)pvVar26 + 0xc);
            if ((int)*puVar1 <= (int)uVar30) break;
            pFVar13 = *(FrFont **)(iVar21 + 0x3c);
            pvVar26 = pvVar16;
            if (*puVar1 <= uVar30) {
              func_0x00e89b48();
              fVar28 = (float)func_0x00e89944();
              pvVar26 = pvVar16;
            }
            if (pFVar13 == (FrFont *)0x0) goto LAB_000f1012;
            FrFont::GetTextWidth
                      (pFVar13,*(System_String **)((int)pvVar17 + uVar30 * 4 + 0x10),fVar28,
                       *(void **)(iVar21 + 0x44));
            auVar39._0_8_ = extraout_var_11._0_8_ << 0x20;
            auVar39._12_4_ = extraout_var_11._8_4_;
            auVar39._8_4_ = *(undefined4 *)(iVar21 + 0x68);
            auVar40._4_12_ = auVar39._4_12_;
            auVar40._0_4_ = *(undefined4 *)(iVar21 + 0x60);
            auVar60._8_8_ =
                 FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),auVar39._8_8_,2,0x20);
            uVar75 = FloatVectorMult(auVar40._0_8_,unaff_d11,2,0x20);
            auVar60._0_8_ = FloatVectorAdd(auVar58._0_8_,auVar60._8_8_,2);
            if ((float)auVar60._0_8_ <= (float)uVar75) {
              if (*(uint *)((int)pvVar26 + 0xc) <= uVar30) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar15 = System.String::Concat
                                  ((void *)0x0,pSVar15,
                                   *(System_String **)((int)pvVar17 + uVar30 * 4 + 0x10),(void *)0x0
                                  );
              pvVar16 = pvVar26;
            }
            else {
              if (pSVar15 == (System_String *)0x0) goto LAB_000f1012;
              pSVar15 = System.String::Trim(pSVar15,(void *)0x0);
              iVar12 = *(int *)puVar7;
              if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar12 = *(int *)puVar7;
              }
              bVar33 = System.String::op_Inequality
                                 ((void *)0x0,(System_String *)**(undefined4 **)(iVar12 + 0x50),
                                  pSVar15,(void *)0x0);
              if (bVar33) {
                if (__this_03 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&UStack_90.m_Width,0x1e,__this_03);
                (**(code **)UStack_90.m_Height)(UStack_90.m_Width,pSVar15);
              }
              pvVar16 = pvVar26;
              if (*(uint *)((int)pvVar26 + 0xc) <= uVar30) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              auVar60._0_8_ = auVar60._8_8_;
              pSVar15 = *(System_String **)((int)pvVar17 + uVar30 * 4 + 0x10);
            }
            if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar15 = System.String::Concat
                                ((void *)0x0,pSVar15,*(System_String **)puVar10,(void *)0x0);
            if (*(FrFont **)(iVar21 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
            auVar59._12_4_ = auVar60._12_4_;
            auVar59._0_8_ = auVar60._0_8_;
            auVar59._8_4_ = *(undefined4 *)(iVar21 + 0x44);
            FrFont::GetTextWidth(*(FrFont **)(iVar21 + 0x3c),*(System_String **)puVar10,method_02);
            auVar38._0_4_ = *(undefined4 *)(iVar21 + 0x68);
            auVar38._4_12_ = extraout_var_10;
            auVar58._8_8_ = auVar59._8_8_;
            uVar66 = FloatVectorAdd(auVar59._0_8_,auVar58._8_8_,2);
            uVar30 = uVar30 + 1;
            uVar75 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar38._0_8_,2,0x20);
            auVar58._0_8_ = FloatVectorAdd(uVar66,uVar75,2);
          }
          if (pSVar15 == (System_String *)0x0) goto LAB_000f1012;
          pSVar15 = System.String::Trim(pSVar15,(void *)0x0);
          iVar12 = *(int *)puVar7;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar7;
          }
          pfVar27 = &UStack_90.m_Width;
          bVar33 = System.String::op_Inequality
                             ((void *)0x0,(System_String *)**(undefined4 **)(iVar12 + 0x50),pSVar15,
                              (void *)0x0);
          if (bVar33) {
            if (__this_03 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(pfVar27,0x1e,__this_03);
            (**(code **)UStack_90.m_Height)(UStack_90.m_Width,pSVar15);
          }
          else if (__this_03 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          iVar12 = 0;
          while( true ) {
            func_0x00e97d5c(pfVar27,0x17,__this_03);
            iVar18 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width);
            auVar5._12_4_ = 0;
            auVar5._0_12_ = extraout_var_12;
            auVar37 = auVar5 << 0x20;
            if (iVar18 <= iVar12) break;
            func_0x00e97d5c(pfVar27,0x15,__this_03);
            uVar14 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width,iVar12);
            if (__this_02 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(pfVar27,0x1e,__this_02);
            (**(code **)UStack_90.m_Height)(UStack_90.m_Width,uVar14);
            iVar12 = iVar12 + 1;
          }
        }
      }
      if (*(int *)(iVar21 + 0x3c) != 0) {
        auVar41._12_4_ = auVar37._12_4_;
        auVar41._0_8_ = auVar37._0_8_;
        auVar41._8_4_ = *(undefined4 *)(*(int *)(iVar21 + 0x3c) + 0x18);
        uVar75 = FixedToFP(auVar41._8_8_,0,0,0,0x20);
        auVar42._4_12_ = auVar41._4_12_;
        auVar42._0_4_ = *(undefined4 *)(iVar21 + 0x40);
        if (__this_02 != (System_Collections_ArrayList *)0x0) {
          auVar61._8_8_ = auVar58._8_8_;
          auVar61._0_8_ = FloatVectorAdd(uVar75,auVar42._0_8_,2);
          auVar62 = auVar61;
          func_0x00e97d5c(&UStack_90.m_Width,0x17,__this_02);
          uVar14 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width);
          uVar75 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
          uVar75 = FloatVectorMult(auVar62._0_8_,uVar75,2,0x20);
          *(int *)(iVar21 + 0x5c) = (int)uVar75;
          iVar12 = *(int *)(iVar21 + 0x3c);
          if (iVar12 != 0) {
            uVar14 = ___divsi3(*(undefined4 *)(iVar12 + 0xc),*(undefined4 *)(iVar12 + 0x14));
            puVar9 = PTR_DAT_0127d8b4;
            puVar8 = PTR_DAT_0127c380;
            method_00 = (undefined1 (*) [16])(iVar21 + 0x10);
            iVar12 = 0;
            while( true ) {
              iVar18 = iVar12;
              func_0x00e97d5c(&UStack_90.m_Width,0x17,__this_02);
              iVar19 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width);
              if (iVar19 <= iVar12) break;
              iVar19 = iVar12 + 1;
              uVar75 = 0;
              uVar66 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
              iStack_100 = 0;
              uVar66 = FloatVectorMult(auVar61._0_8_,uVar66,2,0x20);
              while( true ) {
                func_0x00e97d5c(&UStack_90.m_Width,0x15,__this_02);
                uVar20 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width,iVar12);
                iVar12 = func_0x000e9ad4(uVar20,*(undefined4 *)puVar8);
                if (iVar12 == 0) goto LAB_000f1012;
                pSVar15 = (System_String *)func_0x000e9ad4(uVar20,*(undefined4 *)puVar8);
                iVar12 = System.String::get_Length(pSVar15,(void *)0x0);
                if (iVar12 <= iStack_100) break;
                func_0x00e97d5c(&UStack_90.m_Width,0x15,__this_02);
                uVar20 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width,iVar18);
                iVar12 = func_0x000e9ad4(uVar20,*(undefined4 *)puVar8);
                if (iVar12 == 0) goto LAB_000f1012;
                pSVar15 = (System_String *)func_0x000e9ad4(uVar20,*(undefined4 *)puVar8);
                c = System.String::get_Chars(pSVar15,iStack_100,(void *)0x0);
                if (*(FrFont **)(iVar21 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::getCharWidth(*(FrFont **)(iVar21 + 0x3c),c,method_03);
                iVar12 = *(int *)(iVar21 + 0x3c);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar21 + 0x68));
                if (iVar12 == 0) goto LAB_000f1012;
                iVar29 = *(int *)(iVar12 + 0x14);
                iVar31 = *(int *)(iVar12 + 0x18);
                uVar74 = func_0x00e919f4(*(undefined4 *)puVar9);
                __this_04 = (UISpriteX *)uVar74;
                UISpriteX::_ctor(__this_04,(void *)((ulonglong)uVar74 >> 0x20));
                iVar12 = ___divmodsi4(c - 0x20,uVar14,&iStack_fc);
                __this_10.m_YMin = (float)extraout_var_15._0_4_;
                __this_10.m_Width = (float)extraout_var_15._4_4_;
                __this_10.m_Height = (float)extraout_var_15._8_4_;
                __this_10.m_XMin = extraout_s0_00;
                iVar31 = iVar31 * iVar12;
                iVar29 = iVar29 * iStack_fc;
                unaff_d10 = CONCAT44(iVar31,iVar31);
                auVar63._8_8_ = auVar62._8_8_;
                auVar63._4_4_ = iVar29;
                auVar63._0_4_ = iVar29;
                if (__this_04 == (UISpriteX *)0x0) goto LAB_000f1012;
                __this_04->m_bLoadMateMode = false;
                __this_04->m_bScaleWithInt = true;
                __this_11.m_XMin = UnityEngine.Rect::get_x(__this_10,method_00);
                __this_11.m_YMin = (float)extraout_var_16._0_4_;
                __this_11.m_Width = (float)extraout_var_16._4_4_;
                __this_11.m_Height = (float)extraout_var_16._8_4_;
                if (*(int *)(iVar21 + 0x3c) == 0) goto LAB_000f1012;
                iVar29 = *(int *)(*(int *)(iVar21 + 0x3c) + 0x14);
                iVar31 = *(int *)puVar11;
                iVar12 = iVar18;
                if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
                  __this_11.m_XMin = (float)func_0x00e97f1c();
                  __this_11.m_YMin = (float)extraout_var_17._0_4_;
                  __this_11.m_Width = (float)extraout_var_17._4_4_;
                  __this_11.m_Height = (float)extraout_var_17._8_4_;
                  iVar31 = *(int *)puVar11;
                  iVar12 = iVar18;
                }
                auVar64._12_4_ = auVar63._12_4_;
                auVar64._0_8_ = auVar63._0_8_;
                auVar64._8_4_ = *(undefined4 *)(iVar21 + 0x68);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar31 + 0x50));
                __this_12.m_XMin = UnityEngine.Rect::get_y(__this_11,method_00);
                __this_12.m_YMin = (float)extraout_var_18._0_4_;
                __this_12.m_Width = (float)extraout_var_18._4_4_;
                __this_12.m_Height = (float)extraout_var_18._8_4_;
                UnityEngine.Rect::get_height(__this_12,method_00);
                if (*(int *)(iVar21 + 0x3c) == 0) goto LAB_000f1012;
                auVar44._0_4_ = *(undefined4 *)(iVar21 + 0x68);
                auVar44._4_12_ = extraout_var_19;
                iVar29 = iVar29 / 2;
                uVar68 = FixedToFP(CONCAT44(iVar29,iVar29),0,0,0,0x20);
                uVar72 = FixedToFP(CONCAT44(extraout_s5,
                                            *(undefined4 *)(*(int *)(iVar21 + 0x3c) + 0x18)),0,0,0,
                                   0x20);
                uVar74 = FloatVectorAdd(uVar75,CONCAT44(extraout_r0_02,extraout_r0_02),2);
                auVar45._12_4_ = extraout_var_19._8_4_;
                auVar45._0_8_ = auVar44._0_8_;
                auVar45._8_4_ = **(undefined4 **)(*(int *)puVar11 + 0x50);
                uVar67 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                        CONCAT44(extraout_r0_04,extraout_r0_04),2);
                uVar68 = FloatVectorMult(unaff_d12,uVar68,2,0x20);
                fStack_cc = 0.0;
                uVar70 = FloatVectorMult(uVar66,auVar45._8_8_,2,0x20);
                fStack_d0 = 0.0;
                uVar71 = FloatVectorMult(auVar45._8_8_,auVar45._0_8_,2,0x20);
                uVar69 = FloatVectorMult(auVar64._8_8_,uVar68,2,0x20);
                uVar68 = FloatVectorMult(uVar70,auVar45._0_8_,2,0x20);
                uVar70 = FloatVectorMult(uVar71,uVar72,2,0x20);
                uVar74 = FloatVectorAdd(uVar74,uVar69,2);
                uVar67 = FloatVectorSub(uVar67,uVar68,2,0x20);
                uVar74 = FPToFixed(uVar74,0,0,3,0x20);
                uVar68 = FloatVectorMult(uVar70,0x3f0000003f000000,2,0x20);
                auVar46._8_8_ = FixedToFP(uVar74,0,0,0,0x20);
                auVar46._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(uVar67,uVar68,2);
                UnityEngine.Vector2::_ctor
                          (auVar46._0_8_,(float)auVar46._8_8_,
                           (float)((ulonglong)auVar46._8_8_ >> 0x20),&fStack_d0);
                (__this_04->m_Position).x = fStack_d0;
                (__this_04->m_Position).y = fStack_cc;
                __this_04->m_UpdateVertices = true;
                if (__this_04->m_Clip != false) {
                  __this_04->m_UpdateUV = true;
                }
                iVar18 = *(int *)(iVar21 + 0x3c);
                if (iVar18 == 0) goto LAB_000f1012;
                auVar47._12_4_ = auVar46._12_4_;
                auVar47._0_8_ = auVar46._0_8_;
                auVar47._8_4_ = *(undefined4 *)(iVar18 + 0x18);
                auVar48._4_12_ = auVar47._4_12_;
                auVar48._0_4_ = *(undefined4 *)(iVar18 + 0x14);
                uVar67 = FixedToFP(auVar47._8_8_,0,0,0,0x20);
                auVar49._0_8_ = auVar48._0_8_;
                uVar74 = FixedToFP(auVar49._0_8_,0,0,0,0x20);
                auVar49._8_4_ = *(undefined4 *)(iVar21 + 0x68);
                auVar49._12_4_ = auVar47._12_4_;
                auVar50._4_12_ = auVar49._4_12_;
                auVar50._0_4_ = **(undefined4 **)(*(int *)puVar11 + 0x50);
                fStack_d4 = 0.0;
                uVar67 = FloatVectorMult(auVar50._0_8_,uVar67,2,0x20);
                fStack_d8 = 0.0;
                uVar74 = FloatVectorMult(uVar74,auVar50._0_8_,2,0x20);
                UVar34 = (UnityEngine_Vector2)FloatVectorMult(uVar74,auVar49._8_8_,2,0x20);
                uVar74 = FloatVectorMult(auVar49._8_8_,uVar67,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar34,(float)uVar74,(float)((ulonglong)uVar74 >> 0x20),&fStack_d8);
                (__this_04->m_Size).x = fStack_d8;
                (__this_04->m_Size).y = fStack_d4;
                __this_04->m_UpdateVertices = true;
                if (__this_04->m_Clip != false) {
                  __this_04->m_UpdateUV = true;
                }
                iVar18 = *(int *)(iVar21 + 0x3c);
                if (iVar18 == 0) goto LAB_000f1012;
                FixedToFP(unaff_d10,0,0,0,0x20);
                __this_04->m_Material = *(UnityEngine_Material **)(iVar18 + 8);
                __this_13._8_8_ = FixedToFP(auVar64._0_8_,0,0,0,0x20);
                __this_04->m_UpdateUV = true;
                uVar74 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar18 + 0x14)),0,0,0,
                                   0x20);
                uStack_e8 = 0;
                uStack_e0 = 0;
                __this_13._0_8_ = FixedToFP(CONCAT44(height,*(float *)(iVar18 + 0x18)),0,0,0,0x20);
                UnityEngine.Rect::_ctor
                          (__this_13,(float)uVar74,(float)((ulonglong)uVar74 >> 0x20),
                           *(float *)(iVar18 + 0x18),height,&uStack_e8);
                (__this_04->m_TextureRect).m_XMin = (float)uStack_e8;
                (__this_04->m_TextureRect).m_YMin = uStack_e8._4_4_;
                (__this_04->m_TextureRect).m_Width = (float)(void *)uStack_e0;
                (__this_04->m_TextureRect).m_Height = uStack_e0._4_4_;
                __this_04->m_UpdateUV = true;
                uVar74 = *(undefined8 *)(iVar21 + 0x50);
                fVar28 = *(float *)(iVar21 + 0x48);
                fVar22 = *(float *)(iVar21 + 0x4c);
                (__this_04->m_Color).b = (float)(int)uVar74;
                (__this_04->m_Color).a = (float)(int)((ulonglong)uVar74 >> 0x20);
                (__this_04->m_Color).r = fVar28;
                (__this_04->m_Color).g = fVar22;
                if (*(char *)(iVar21 + 0x22) != '\0') {
                  UISpriteX::SetClip(__this_04,__this_13,*(void **)(iVar21 + 0x24));
                }
                if (__this_01 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                auVar62._8_8_ = auVar64._8_8_;
                auVar62._0_8_ =
                     FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                func_0x00e97d5c(&UStack_90.m_Width,0x1e,__this_01);
                (**(code **)UStack_90.m_Height)(UStack_90.m_Width,__this_04);
                auVar43._0_4_ = *(undefined4 *)(iVar21 + 0x44);
                auVar43._4_12_ = extraout_var_14;
                uVar74 = FloatVectorAdd(auVar62._0_8_,auVar43._0_8_,2);
                iStack_100 = iStack_100 + 1;
                uVar75 = FloatVectorAdd(uVar75,uVar74,2);
                iVar18 = iVar12;
              }
              iVar12 = iVar19;
            }
            iVar12 = *(int *)(iVar21 + 100);
            if (iVar12 == 1 || iVar12 == 3) {
              auVar56 = ZEXT816(0x3f0000003f000000);
              iStackY_124 = 0;
              iVar12 = 0;
              while( true ) {
                func_0x00e97d5c(&UStack_90.m_Width,0x17,__this_02);
                iVar18 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width);
                if (iVar18 <= iVar12) break;
                func_0x00e97d5c(&UStack_90.m_Width,0x15,__this_02);
                uVar14 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width,iVar12);
                pSVar15 = (System_String *)func_0x000e9ad4(uVar14,*(undefined4 *)puVar8);
                if (*(FrFont **)(iVar21 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (*(FrFont **)(iVar21 + 0x3c),pSVar15,CharacterSpacing_00,
                           *(void **)(iVar21 + 0x44));
                __this_15.m_XMin = *(float *)(iVar21 + 0x68);
                __this_15.m_YMin = (float)extraout_var_22._0_4_;
                __this_15.m_Width = (float)extraout_var_22._4_4_;
                __this_15.m_Height = (float)extraout_var_22._8_4_;
                uStack_98._0_4_ = *(void **)((int)method_00 + 0);
                uStack_98._4_4_ = *(int *)((int)method_00 + 4);
                UStack_90._0_8_ = *(undefined8 *)(iVar21 + 0x18);
                uVar75 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),__this_15._0_8_,2,
                                         0x20);
                __this_16.m_XMin = UnityEngine.Rect::get_width(__this_15,&uStack_98);
                __this_16.m_YMin = (float)extraout_var_23._0_4_;
                __this_16.m_Width = (float)extraout_var_23._4_4_;
                __this_16.m_Height = (float)extraout_var_23._8_4_;
                uVar75 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar75,2,0x20);
                if (*(int *)(iVar21 + 100) == 3) {
                  alStack_b0[1] = SUB168(*method_00,0);
                  lStack_a0 = SUB168(*method_00,8);
                  UnityEngine.Rect::get_height(__this_16,alStack_b0 + 1);
                  if (*(int *)(iVar21 + 0x3c) == 0) goto LAB_000f1012;
                  uVar14 = *(undefined4 *)(*(int *)(iVar21 + 0x3c) + 0x18);
                  iVar18 = *(int *)puVar11;
                  auVar57 = extraout_var_24;
                  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar18 = *(int *)puVar11;
                    auVar57 = extraout_var_25;
                  }
                  uVar66 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
                  auVar52._0_4_ = *(undefined4 *)(iVar21 + 0x68);
                  auVar52._4_12_ = auVar57;
                  __this_17.m_Height = auVar57._8_4_;
                  __this_17._0_8_ = auVar52._0_8_;
                  __this_17.m_Width = **(undefined4 **)(iVar18 + 0x50);
                  uVar66 = FloatVectorMult(uVar66,__this_17._8_8_,2,0x20);
                  uStack_b8 = *(ulonglong *)*method_00;
                  alStack_b0[0] = *(longlong *)(iVar21 + 0x18);
                  uVar66 = FloatVectorMult(uVar66,__this_17._0_8_,2,0x20);
                  UnityEngine.Rect::get_height(__this_17,&uStack_b8);
                  uVar74 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar66,2,0x20);
                  uVar66 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                           CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xbdcccccd),
                                           2,0x20);
                  uVar66 = FloatVectorAdd(uVar74,uVar66,2);
                  uVar66 = FloatVectorMult(uVar66,auVar56._0_8_,2,0x20);
                }
                else {
                  uVar66 = auVar56._8_8_;
                }
                if (pSVar15 == (System_String *)0x0) goto LAB_000f1012;
                uVar75 = FloatVectorMult(uVar75,auVar56._0_8_,2,0x20);
                for (iVar18 = 0; iVar19 = System.String::get_Length(pSVar15,(void *)0x0),
                    iVar18 < iVar19; iVar18 = iVar18 + 1) {
                  pfVar27 = &UStack_90.m_Width;
                  if (__this_01 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(pfVar27,0x15,__this_01);
                  iVar31 = iStackY_124 + iVar18;
                  uVar14 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width,iVar31);
                  func_0x00e97d5c(pfVar27,0x15,__this_01);
                  uVar20 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width,iVar31);
                  iVar19 = func_0x000ee34c(uVar20,*(undefined4 *)puVar9);
                  if (iVar19 == 0) goto LAB_000f1012;
                  iVar19 = func_0x000ee34c(uVar20,*(undefined4 *)puVar9);
                  uVar24 = *(undefined4 *)(iVar19 + 0x1c);
                  func_0x00e97d5c(pfVar27,0x15,__this_01);
                  uVar20 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width,iVar31);
                  iVar19 = func_0x000ee34c(uVar20,*(undefined4 *)puVar9);
                  if (iVar19 == 0) goto LAB_000f1012;
                  iVar19 = func_0x000ee34c(uVar20,*(undefined4 *)puVar9);
                  auVar53._0_4_ = *(undefined4 *)(iVar19 + 0x20);
                  auVar53._4_12_ = extraout_var_26;
                  uVar74 = FloatVectorAdd(uVar75,CONCAT44(uVar24,uVar24),2);
                  UVar34 = (UnityEngine_Vector2)FloatVectorSub(auVar53._0_8_,uVar66,2,0x20);
                  pFStack_ec = (FrUIText *)0x0;
                  plStack_f0 = (longlong *)0x0;
                  UnityEngine.Vector2::_ctor
                            (UVar34,(float)uVar74,(float)((ulonglong)uVar74 >> 0x20),&plStack_f0);
                  iVar19 = func_0x000ee34c(uVar14,*(undefined4 *)puVar9);
                  if (iVar19 == 0) goto LAB_000f1012;
                  iVar19 = func_0x000ee34c(uVar14,*(undefined4 *)puVar9);
                  *(longlong **)(iVar19 + 0x1c) = plStack_f0;
                  *(FrUIText **)(iVar19 + 0x20) = pFStack_ec;
                  *(undefined1 *)(iVar19 + 100) = 1;
                  if (*(char *)(iVar19 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar19 + 0x6c) = 1;
                  }
                }
                iVar18 = System.String::get_Length(pSVar15,(void *)0x0);
                iVar12 = iVar12 + 1;
                iStackY_124 = iStackY_124 + iVar18;
              }
            }
            else if (iVar12 == 2) {
              pfVar27 = &UStack_90.m_Width;
              iVar12 = 0;
              iVar18 = 0;
              while( true ) {
                func_0x00e97d5c(pfVar27,0x17,__this_02);
                iVar19 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width);
                if (iVar19 <= iVar18) break;
                func_0x00e97d5c(pfVar27,0x15,__this_02);
                uVar14 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width,iVar18);
                pSVar15 = (System_String *)func_0x000e9ad4(uVar14,*(undefined4 *)puVar8);
                if (*(FrFont **)(iVar21 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (*(FrFont **)(iVar21 + 0x3c),pSVar15,CharacterSpacing,
                           *(void **)(iVar21 + 0x44));
                __this_14.m_XMin = *(float *)(iVar21 + 0x68);
                __this_14.m_YMin = (float)extraout_var_20._0_4_;
                __this_14.m_Width = (float)extraout_var_20._4_4_;
                __this_14.m_Height = (float)extraout_var_20._8_4_;
                uStack_c8 = *(undefined8 *)*method_00;
                uStack_c0 = *(undefined8 *)(iVar21 + 0x18);
                uVar66 = auVar62._8_8_;
                uVar75 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),__this_14._0_8_,2,
                                         0x20);
                UnityEngine.Rect::get_width(__this_14,&uStack_c8);
                if (pSVar15 == (System_String *)0x0) goto LAB_000f101e;
                auVar62._0_8_ =
                     FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar75,2,0x20);
                auVar62._8_8_ = uVar66;
                for (iVar19 = 0; iVar31 = System.String::get_Length(pSVar15,(void *)0x0),
                    iVar19 < iVar31; iVar19 = iVar19 + 1) {
                  if (__this_01 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(pfVar27,0x15,__this_01);
                  iVar29 = iVar12 + iVar19;
                  uVar14 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width,iVar29);
                  func_0x00e97d5c(pfVar27,0x15,__this_01);
                  uVar20 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width,iVar29);
                  iVar31 = func_0x000ee34c(uVar20,*(undefined4 *)puVar9);
                  if (iVar31 == 0) goto LAB_000f1012;
                  iVar31 = func_0x000ee34c(uVar20,*(undefined4 *)puVar9);
                  uVar24 = *(undefined4 *)(iVar31 + 0x1c);
                  func_0x00e97d5c(pfVar27,0x15,__this_01);
                  uVar20 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width,iVar29);
                  iVar31 = func_0x000ee34c(uVar20,*(undefined4 *)puVar9);
                  if (iVar31 == 0) goto LAB_000f1012;
                  auVar62._8_8_ = FloatVectorAdd(auVar62._0_8_,CONCAT44(uVar24,uVar24),2);
                  auVar51._0_4_ = func_0x000ee34c(uVar20,*(undefined4 *)puVar9);
                  auVar51._4_12_ = extraout_var_21;
                  pvStack_f4 = (void *)0x0;
                  uStack_f8 = 0;
                  UnityEngine.Vector2::_ctor
                            (auVar51._0_8_,extraout_var_21._4_4_,extraout_var_21._8_4_,&uStack_f8);
                  iVar31 = func_0x000ee34c(uVar14,*(undefined4 *)puVar9);
                  if (iVar31 == 0) goto LAB_000f1012;
                  iVar31 = func_0x000ee34c(uVar14,*(undefined4 *)puVar9);
                  *(undefined4 *)(iVar31 + 0x1c) = uStack_f8;
                  *(void **)(iVar31 + 0x20) = pvStack_f4;
                  *(undefined1 *)(iVar31 + 100) = 1;
                  if (*(char *)(iVar31 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar31 + 0x6c) = 1;
                  }
                }
                iVar19 = System.String::get_Length(pSVar15,(void *)0x0);
                iVar18 = iVar18 + 1;
                iVar12 = iVar12 + iVar19;
              }
            }
            if (__this_01 != (System_Collections_ArrayList *)0x0) {
              pfVar27 = &UStack_90.m_Width;
              func_0x00e97d5c(pfVar27,0x17,__this_01);
              uVar14 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width);
              uVar20 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar20);
              uVar14 = func_0x00e860a0(uVar20,uVar14);
              *(undefined4 *)(iVar21 + 0x34) = uVar14;
              puVar11 = PTR_DAT_0127d8b0;
              iVar12 = 4;
              do {
                func_0x00e97d5c(pfVar27,0x17,__this_01);
                iVar18 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width);
                uVar23 = iVar12 - 4;
                if (iVar18 <= (int)uVar23) {
                  return;
                }
                piVar32 = *(int **)(iVar21 + 0x34);
                uVar75 = func_0x00e919f4(*(undefined4 *)puVar11);
                __this_05 = (UISpriteSet *)uVar75;
                UISpriteSet::_ctor(__this_05,(void *)((ulonglong)uVar75 >> 0x20));
                if (piVar32 == (int *)0x0) {
LAB_000f0ff8:
                  func_0x00e899f0();
                  return;
                }
                if ((uint)piVar32[3] <= uVar23) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((__this_05 != (UISpriteSet *)0x0) &&
                   (iVar18 = func_0x00e87760(*(undefined4 *)(*piVar32 + 0x18),__this_05->klass),
                   iVar18 == 0)) goto LAB_000f1016;
                piVar32[iVar12] = (int)__this_05;
                iVar18 = *(int *)(iVar21 + 0x34);
                if (iVar18 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar18 + 0xc) <= uVar23) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar18 = *(int *)(iVar18 + iVar12 * 4);
                if (iVar18 == 0) goto LAB_000f0ff8;
                iVar18 = *(int *)(iVar18 + 8);
                func_0x00e97d5c(pfVar27,0x15,__this_01);
                uVar14 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width,uVar23);
                if (iVar18 == 0) goto LAB_000f0ff8;
                uVar14 = func_0x000ee34c(uVar14,*(undefined4 *)puVar9);
                func_0x00e97d5c(pfVar27,0x1e,iVar18);
                (**(code **)UStack_90.m_Height)(UStack_90.m_Width,uVar14);
                iVar12 = iVar12 + 1;
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_000f1012:
  func_0x00e899f0();
LAB_000f1016:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_000f101e:
  func_0x00e899f0();
LAB_000f1022:
  func_0x00e899f0();
  return;
}
