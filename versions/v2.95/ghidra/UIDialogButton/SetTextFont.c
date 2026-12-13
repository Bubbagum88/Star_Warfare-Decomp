// UIDialogButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialogButton__SetTextFont (UIDialogButton_o* __this, int32_t buttonId, System_String_o* font, const MethodInfo* method);
// RVA 0x2777b4

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetTextFont
               (UIDialogButton *__this,int buttonId,System_String *font,void *method)

{
  uint *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  ushort c;
  int iVar14;
  mgrFont *__this_00;
  FrFont *pFVar15;
  undefined4 uVar16;
  System_String *pSVar17;
  System_Collections_ArrayList *__this_01;
  System_Collections_ArrayList *__this_02;
  System_Collections_ArrayList *__this_03;
  void *pvVar18;
  void *pvVar19;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar20;
  undefined1 (*method_00) [16];
  int iVar21;
  undefined4 uVar22;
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
  int iVar23;
  undefined4 extraout_r0_11;
  longlong *method_01;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  UIDialog *__this_06;
  float fVar24;
  System_String *font_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  void *method_03;
  undefined4 extraout_r2_01;
  System_String *text;
  System_String *text_00;
  void *method_04;
  int alignment;
  uint uVar25;
  undefined4 uVar26;
  FrUIText *__this_07;
  void *pvVar27;
  float *pfVar28;
  void *pvVar29;
  FrUIText *__this_08;
  int iVar30;
  uint uVar31;
  int iVar32;
  int *piVar33;
  bool bVar34;
  undefined4 extraout_s0;
  float extraout_s0_01;
  UnityEngine_Vector2 UVar36;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar58 [12];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 auVar40 [16];
  float fVar35;
  undefined1 extraout_var_11 [12];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 extraout_var_14 [12];
  undefined1 auVar45 [16];
  float extraout_s0_00;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_19 [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  float CharacterSpacing;
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_21 [12];
  undefined1 auVar53 [16];
  float CharacterSpacing_00;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 auVar54 [16];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_26 [12];
  undefined1 auVar55 [16];
  undefined1 in_q0 [16];
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect UVar56;
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_32 [12];
  undefined1 auVar57 [16];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_34 [12];
  UnityEngine_Color color;
  float width;
  float width_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined8 extraout_d2;
  float width_01;
  float height;
  float height_00;
  undefined1 auVar66 [12];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 in_q4 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar67;
  undefined8 uVar68;
  undefined8 uVar69;
  undefined8 uVar70;
  undefined8 uVar71;
  undefined8 uVar72;
  undefined8 uVar73;
  undefined8 uVar74;
  ulonglong uVar75;
  undefined8 uVar76;
  int iStackY_104;
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  void *pvStack_d4;
  longlong *plStack_d0;
  FrUIText *pFStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  void *pvStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  longlong alStack_90 [2];
  longlong lStack_80;
  undefined8 uStack_78;
  UnityEngine_Rect UStack_70;
  
  if (__this->mButtonNum <= buttonId) {
    return;
  }
  pvVar29 = __this->mButtons;
  if (pvVar29 == (void *)0x0) {
LAB_0027b7ec:
    uVar74 = func_0x00e899f0();
    uVar25 = (uint)((ulonglong)uVar74 >> 0x20);
    iVar23 = *(int *)((int)uVar74 + 0x40);
    if (iVar23 == 0) {
      return;
    }
    if (*(int *)(iVar23 + 0x40) <= (int)uVar25) {
      return;
    }
    __this_08 = *(FrUIText **)(iVar23 + 0x3c);
    if (__this_08 != (FrUIText *)0x0) {
      if ((uint)__this_08->m_Id <= uVar25) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      fVar35 = (&(__this_08->m_Rect).m_XMin)[uVar25];
      if (fVar35 != 0.0) {
        iVar23 = *(int *)((int)fVar35 + 0x4c);
        uVar74 = CONCAT44(extraout_r2_01,iVar23);
        if (iVar23 == 0) {
          uVar74 = func_0x00e899f0(0,extraout_r2_01,0);
        }
        *(int *)((int)uVar74 + 100) = (int)((ulonglong)uVar74 >> 0x20);
        return;
      }
    }
    uVar74 = func_0x00e899f0();
    pvVar19 = (void *)uVar74;
    UStack_70._0_8_ = in_q4._0_8_;
    UStack_70._8_8_ = in_q4._8_8_;
    uVar16 = 0;
    uVar25 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    pvVar18 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iVar23 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    method_01 = &lStack_80;
    lStack_80 = (ulonglong)uVar25 << 0x20;
    uStack_78._4_4_ = iVar23;
    uStack_78._0_4_ = pvVar18;
    if (*(void **)((int)pvVar19 + 0x44) != (void *)0x0) {
      UVar56 = UIImage::get_Rect((UIImage *)alStack_90,*(void **)((int)pvVar19 + 0x44));
      lStack_80 = alStack_90[0];
      uStack_78._0_4_ = (void *)(undefined4)alStack_90[1];
      uStack_78._4_4_ = alStack_90[1]._4_4_;
      __this_08 = *(FrUIText **)((int)pvVar19 + 0x50);
      UnityEngine.Rect::get_width(UVar56,method_01);
      if (__this_08 != (FrUIText *)0x0) {
        UVar56._8_8_ = extraout_var_28._4_8_;
        UVar56.m_YMin = (float)extraout_r0_11;
        UVar56.m_XMin = (float)extraout_r0_11;
        fStack_b0 = 0.0;
        uStack_c0 = CONCAT44(buttonId,font);
        pvStack_b8 = pvVar29;
        FrUIText::Set(__this_08,(System_String *)((ulonglong)uVar74 >> 0x20),text,
                      (UnityEngine_Color)UVar56,width,method_04);
        if ((*(FrUIText **)((int)pvVar19 + 0x50) != (FrUIText *)0x0) &&
           (pFVar15 = FrUIText::get_Font(*(FrUIText **)((int)pvVar19 + 0x50),(void *)0x0),
           pFVar15 != (FrFont *)0x0)) {
          method_01 = (longlong *)FrFont::get_CellHeight(pFVar15,(void *)0x0);
          if (*(FrUIText **)((int)pvVar19 + 0x50) != (FrUIText *)0x0) {
            FrUIText::set_AlignStyle(*(FrUIText **)((int)pvVar19 + 0x50),3,(void *)0x0);
            __this_08 = (FrUIText *)&lStack_80;
            __this_07 = *(FrUIText **)((int)pvVar19 + 0x50);
            __this_17.m_XMin = UnityEngine.Rect::get_x(UVar56,__this_08);
            __this_17.m_YMin = (float)extraout_var_29._0_4_;
            __this_17.m_Width = (float)extraout_var_29._4_4_;
            __this_17.m_Height = (float)extraout_var_29._8_4_;
            __this_18.m_XMin = UnityEngine.Rect::get_y(__this_17,__this_08);
            __this_18.m_YMin = (float)extraout_var_30._0_4_;
            __this_18.m_Width = (float)extraout_var_30._4_4_;
            __this_18.m_Height = (float)extraout_var_30._8_4_;
            UnityEngine.Rect::get_height(__this_18,__this_08);
            __this_19.m_YMin = (float)extraout_var_31._0_4_;
            __this_19.m_Width = (float)extraout_var_31._4_4_;
            __this_19.m_Height = (float)extraout_var_31._8_4_;
            __this_19.m_XMin = -53.0;
            uVar75 = FixedToFP(CONCAT44(method_01,method_01),0,0,0,0x20);
            uVar74 = FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),
                                    CONCAT44(extraout_r0_13,extraout_r0_13),2);
            uVar74 = FloatVectorSub(uVar74,uVar75,2,0x20);
            FloatVectorAdd(uVar74,__this_19._0_8_,2);
            auVar57._0_4_ = UnityEngine.Rect::get_width(__this_19,__this_08);
            auVar57._4_12_ = extraout_var_32;
            uStack_a0 = CONCAT44(uVar25,uVar16);
            uStack_98 = CONCAT44(iVar23,pvVar18);
            uStack_c0 = uVar75 & 0xffffffff;
            __this_20._0_8_ = auVar57._0_8_;
            __this_20._8_8_ = extraout_var_32._4_8_;
            UnityEngine.Rect::_ctor
                      (__this_20,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),width_01
                       ,height_00,&uStack_a0);
            pvVar19 = (void *)0x0;
            if (__this_07 != (FrUIText *)0x0) {
              uStack_c0 = uStack_98 >> 0x20;
              FrUIText::set_Rect(__this_07,__this_20,(void *)uStack_a0);
              return;
            }
          }
        }
      }
    }
    __this_06 = (UIDialog *)func_0x00e899f0();
    __this_21.m_YMin = (float)extraout_var_33._0_4_;
    __this_21.m_Width = (float)extraout_var_33._4_4_;
    __this_21.m_Height = (float)extraout_var_33._8_4_;
    __this_21.m_XMin = extraout_s0_01;
    text_00->klass = text_00;
    text_00->monitor = pvVar19;
    text_00->length = (int)__this_08;
    uStack_c8 = CONCAT44(0x27b975,alStack_90 + 0xc);
    pvStack_d4 = pvVar19;
    plStack_d0 = method_01;
    pFStack_cc = __this_08;
    color.r = UnityEngine.Rect::get_width(__this_21,&__this_06->m_textShowRect);
    color.g = (float)extraout_var_34._0_4_;
    color.b = (float)extraout_var_34._4_4_;
    color.a = (float)extraout_var_34._8_4_;
    UIDialog::SetText(__this_06,font_00,text_00,color,width_00,alignment,(void *)uStack_c0);
    return;
  }
  if (*(uint *)((int)pvVar29 + 0xc) <= (uint)buttonId) {
    func_0x00e89b48();
    func_0x00e89944();
    in_q0._12_4_ = 0;
    in_q0._0_12_ = extraout_var_27;
    in_q0 = in_q0 << 0x20;
  }
  iVar23 = *(int *)((int)pvVar29 + buttonId * 4 + 0x10);
  if (iVar23 == 0) goto LAB_0027b7ec;
  iVar23 = *(int *)(iVar23 + 0x4c);
  if (iVar23 == 0) {
    uVar74 = func_0x00e899f0(0,font,0);
    font = (System_String *)((ulonglong)uVar74 >> 0x20);
    iVar23 = (int)uVar74;
    auVar2._12_4_ = 0;
    auVar2._0_12_ = extraout_var;
    in_q0 = auVar2 << 0x20;
  }
  if (cRam0141cd40 == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127db44;
  }
  else {
    iVar14 = func_0x00e8e7f8(0x14e,font,0);
    auVar3._12_4_ = 0;
    auVar3._0_12_ = extraout_var_00;
    in_q0 = auVar3 << 0x20;
    *(int *)PTR_DAT_0127db44 = iVar14;
    cRam0141cd40 = '\x01';
  }
  uVar75 = (ulonglong)CONCAT14(*(byte *)(iVar14 + 0xad),iVar14);
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
     (uVar75 = CONCAT44(*(int *)(iVar14 + 0x60),iVar14), *(int *)(iVar14 + 0x60) == 0)) {
    uVar75 = func_0x00e97f1c();
    auVar4._12_4_ = 0;
    auVar4._0_12_ = extraout_var_01;
    in_q0 = auVar4 << 0x20;
  }
  __this_00 = mgrFont::Instance((void *)uVar75,(void *)(uVar75 >> 0x20));
  pvVar29 = extraout_r2;
  if (__this_00 == (mgrFont *)0x0) {
    __this_00 = (mgrFont *)func_0x00e899f0();
    auVar5._12_4_ = 0;
    auVar5._0_12_ = extraout_var_02;
    in_q0 = auVar5 << 0x20;
    pvVar29 = extraout_r2_00;
  }
  pFVar15 = mgrFont::getFont(__this_00,font,pvVar29);
  auVar66 = in_q4._4_12_;
  auVar58 = in_q0._4_12_;
  *(FrFont **)(iVar23 + 0x3c) = pFVar15;
  if (cRam0141cd48 == '\0') {
    uVar16 = func_0x00e8e7f8(0x14d);
    *(undefined4 *)PTR_DAT_0127d81c = uVar16;
    uVar16 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar16;
    uVar16 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar16;
    uVar16 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar16;
    uVar16 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar16;
    uVar16 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar16;
    uVar16 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar16;
    uVar16 = func_0x00e8f1d0(0x8c);
    auVar66 = in_q4._4_12_;
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar16;
    auVar58 = extraout_var_03;
  }
  puVar13 = PTR_DAT_0127d81c;
  uStack_78._0_4_ = (void *)0x0;
  uStack_78._4_4_ = 0;
  UStack_70.m_XMin = 0.0;
  UStack_70.m_YMin = 0.0;
  uStack_98 = 0;
  alStack_90[0] = 0;
  alStack_90[1]._0_4_ = (void *)0x0;
  alStack_90[1]._4_4_ = 0;
  lStack_80 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  *(undefined4 *)(iVar23 + 0x34) = 0;
  iVar14 = *(int *)puVar13;
  auVar59._0_4_ = *(undefined4 *)(iVar23 + 0x40);
  auVar59._4_12_ = auVar66;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar13;
    auVar58 = extraout_var_04;
  }
  auVar37._0_4_ = *(undefined4 *)(iVar23 + 0x68);
  auVar37._4_12_ = auVar58;
  auVar38._12_4_ = auVar58._8_4_;
  auVar38._0_8_ = auVar37._0_8_;
  auVar38._8_4_ = **(undefined4 **)(iVar14 + 0x50);
  uVar74 = FloatVectorMult(auVar38._8_8_,auVar38._0_8_,2,0x20);
  uVar74 = FloatVectorMult(auVar59._0_8_,uVar74,2,0x20);
  *(int *)(iVar23 + 0x40) = (int)uVar74;
  bVar34 = *(int *)(iVar23 + 0x3c) == 0;
  pSVar17 = (System_String *)0x0;
  if (!bVar34) {
    pSVar17 = *(System_String **)(iVar23 + 0x38);
  }
  if (bVar34 || pSVar17 == (System_String *)0x0) {
    return;
  }
  iVar14 = System.String::get_Length(pSVar17,(void *)0x0);
  puVar10 = PTR_DAT_0127c98c;
  if (iVar14 < 1) {
    return;
  }
  __this_01 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  __this_02 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar10);
  System.Collections.ArrayList::_ctor(__this_02,(void *)0x0);
  puVar11 = PTR_DAT_0127c63c;
  pSVar17 = *(System_String **)(iVar23 + 0x38);
  uVar16 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar16);
  pvVar29 = (void *)func_0x00e860a0(uVar16,1);
  if (pvVar29 != (void *)0x0) {
    auVar58 = extraout_var_05;
    if (*(int *)((int)pvVar29 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      auVar58 = extraout_var_06;
    }
    auVar7._12_4_ = 0;
    auVar7._0_12_ = auVar58;
    auVar39 = auVar7 << 0x20;
    *(undefined2 *)((int)pvVar29 + 0x10) = 10;
    if (pSVar17 != (System_String *)0x0) {
      pvVar29 = System.String::Split(pSVar17,pvVar29,(void *)0x0);
      puVar12 = PTR_DAT_0127c930;
      puVar9 = PTR_DAT_0127c380;
      if (*(char *)(iVar23 + 0x58) == '\0') {
        if (pvVar29 == (void *)0x0) goto LAB_000f1012;
        for (uVar25 = 0; (int)uVar25 < (int)*(uint *)((int)pvVar29 + 0xc); uVar25 = uVar25 + 1) {
          if (*(uint *)((int)pvVar29 + 0xc) <= uVar25) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_02 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          uVar16 = *(undefined4 *)((int)pvVar29 + uVar25 * 4 + 0x10);
          func_0x00e97d5c(&UStack_70.m_Width,0x1e,__this_02);
          (**(code **)UStack_70.m_Height)(UStack_70.m_Width,uVar16);
          auVar39._12_4_ = 0;
          auVar39._0_12_ = extraout_var_13;
          auVar39 = auVar39 << 0x20;
        }
      }
      else {
        if (pvVar29 == (void *)0x0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
        for (uVar25 = 0; (int)uVar25 < *(int *)((int)pvVar29 + 0xc); uVar25 = uVar25 + 1) {
          __this_03 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar10);
          System.Collections.ArrayList::_ctor(__this_03,(void *)0x0);
          if (*(uint *)((int)pvVar29 + 0xc) <= uVar25) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar16 = *(undefined4 *)puVar11;
          func_0x00e87108(uVar16);
          pvVar18 = (void *)func_0x00e860a0(uVar16,1);
          auVar40._4_12_ = extraout_var_07;
          auVar40._0_4_ = extraout_s0;
          if (pvVar18 == (void *)0x0) goto LAB_000f1012;
          if (*(int *)((int)pvVar18 + 0xc) == 0) {
            func_0x00e89b48();
            auVar40._0_4_ = func_0x00e89944();
            auVar40._4_12_ = extraout_var_08;
          }
          *(undefined2 *)((int)pvVar18 + 0x10) = 0x20;
          pSVar17 = *(System_String **)((int)pvVar29 + uVar25 * 4 + 0x10);
          if (pSVar17 == (System_String *)0x0) goto LAB_000f1012;
          pvVar19 = System.String::Split(pSVar17,pvVar18,(void *)0x0);
          pvVar18 = pvVar19;
          if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
            auVar40._0_4_ = func_0x00e97f1c();
            auVar40._4_12_ = extraout_var_09;
          }
          if (pvVar19 == (void *)0x0) goto LAB_000f1012;
          uVar31 = 0;
          auVar6._8_8_ = 0;
          auVar6._0_8_ = auVar59._8_8_;
          auVar59 = auVar6 << 0x40;
          pSVar17 = (System_String *)**(undefined4 **)(*(int *)puVar9 + 0x50);
          pvVar27 = pvVar19;
          while( true ) {
            fVar35 = auVar40._0_4_;
            puVar1 = (uint *)((int)pvVar27 + 0xc);
            if ((int)*puVar1 <= (int)uVar31) break;
            pFVar15 = *(FrFont **)(iVar23 + 0x3c);
            pvVar27 = pvVar18;
            if (*puVar1 <= uVar31) {
              func_0x00e89b48();
              fVar35 = (float)func_0x00e89944();
              pvVar27 = pvVar18;
            }
            if (pFVar15 == (FrFont *)0x0) goto LAB_000f1012;
            FrFont::GetTextWidth
                      (pFVar15,*(System_String **)((int)pvVar19 + uVar31 * 4 + 0x10),fVar35,
                       *(void **)(iVar23 + 0x44));
            auVar41._0_8_ = extraout_var_11._0_8_ << 0x20;
            auVar41._12_4_ = extraout_var_11._8_4_;
            auVar41._8_4_ = *(undefined4 *)(iVar23 + 0x68);
            auVar42._4_12_ = auVar41._4_12_;
            auVar42._0_4_ = *(undefined4 *)(iVar23 + 0x60);
            auVar61._8_8_ =
                 FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),auVar41._8_8_,2,0x20);
            uVar74 = FloatVectorMult(auVar42._0_8_,unaff_d11,2,0x20);
            auVar61._0_8_ = FloatVectorAdd(auVar59._0_8_,auVar61._8_8_,2);
            if ((float)auVar61._0_8_ <= (float)uVar74) {
              if (*(uint *)((int)pvVar27 + 0xc) <= uVar31) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar17 = System.String::Concat
                                  ((void *)0x0,pSVar17,
                                   *(System_String **)((int)pvVar19 + uVar31 * 4 + 0x10),(void *)0x0
                                  );
              pvVar18 = pvVar27;
            }
            else {
              if (pSVar17 == (System_String *)0x0) goto LAB_000f1012;
              pSVar17 = System.String::Trim(pSVar17,(void *)0x0);
              iVar14 = *(int *)puVar9;
              if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar14 = *(int *)puVar9;
              }
              bVar34 = System.String::op_Inequality
                                 ((void *)0x0,(System_String *)**(undefined4 **)(iVar14 + 0x50),
                                  pSVar17,(void *)0x0);
              if (bVar34) {
                if (__this_03 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&UStack_70.m_Width,0x1e,__this_03);
                (**(code **)UStack_70.m_Height)(UStack_70.m_Width,pSVar17);
              }
              pvVar18 = pvVar27;
              if (*(uint *)((int)pvVar27 + 0xc) <= uVar31) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              auVar61._0_8_ = auVar61._8_8_;
              pSVar17 = *(System_String **)((int)pvVar19 + uVar31 * 4 + 0x10);
            }
            if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar17 = System.String::Concat
                                ((void *)0x0,pSVar17,*(System_String **)puVar12,(void *)0x0);
            if (*(FrFont **)(iVar23 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
            auVar60._12_4_ = auVar61._12_4_;
            auVar60._0_8_ = auVar61._0_8_;
            auVar60._8_4_ = *(undefined4 *)(iVar23 + 0x44);
            FrFont::GetTextWidth(*(FrFont **)(iVar23 + 0x3c),*(System_String **)puVar12,method_02);
            auVar40._0_4_ = *(undefined4 *)(iVar23 + 0x68);
            auVar40._4_12_ = extraout_var_10;
            auVar59._8_8_ = auVar60._8_8_;
            uVar67 = FloatVectorAdd(auVar60._0_8_,auVar59._8_8_,2);
            uVar31 = uVar31 + 1;
            uVar74 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar40._0_8_,2,0x20);
            auVar59._0_8_ = FloatVectorAdd(uVar67,uVar74,2);
          }
          if (pSVar17 == (System_String *)0x0) goto LAB_000f1012;
          pSVar17 = System.String::Trim(pSVar17,(void *)0x0);
          iVar14 = *(int *)puVar9;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)puVar9;
          }
          pfVar28 = &UStack_70.m_Width;
          bVar34 = System.String::op_Inequality
                             ((void *)0x0,(System_String *)**(undefined4 **)(iVar14 + 0x50),pSVar17,
                              (void *)0x0);
          if (bVar34) {
            if (__this_03 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(pfVar28,0x1e,__this_03);
            (**(code **)UStack_70.m_Height)(UStack_70.m_Width,pSVar17);
          }
          else if (__this_03 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          iVar14 = 0;
          while( true ) {
            func_0x00e97d5c(pfVar28,0x17,__this_03);
            iVar20 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width);
            auVar8._12_4_ = 0;
            auVar8._0_12_ = extraout_var_12;
            auVar39 = auVar8 << 0x20;
            if (iVar20 <= iVar14) break;
            func_0x00e97d5c(pfVar28,0x15,__this_03);
            uVar16 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar14);
            if (__this_02 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(pfVar28,0x1e,__this_02);
            (**(code **)UStack_70.m_Height)(UStack_70.m_Width,uVar16);
            iVar14 = iVar14 + 1;
          }
        }
      }
      if (*(int *)(iVar23 + 0x3c) != 0) {
        auVar43._12_4_ = auVar39._12_4_;
        auVar43._0_8_ = auVar39._0_8_;
        auVar43._8_4_ = *(undefined4 *)(*(int *)(iVar23 + 0x3c) + 0x18);
        uVar74 = FixedToFP(auVar43._8_8_,0,0,0,0x20);
        auVar44._4_12_ = auVar43._4_12_;
        auVar44._0_4_ = *(undefined4 *)(iVar23 + 0x40);
        if (__this_02 != (System_Collections_ArrayList *)0x0) {
          auVar62._8_8_ = auVar59._8_8_;
          auVar62._0_8_ = FloatVectorAdd(uVar74,auVar44._0_8_,2);
          auVar63 = auVar62;
          func_0x00e97d5c(&UStack_70.m_Width,0x17,__this_02);
          uVar16 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width);
          uVar74 = FixedToFP(CONCAT44(uVar16,uVar16),0,0,0,0x20);
          uVar74 = FloatVectorMult(auVar63._0_8_,uVar74,2,0x20);
          *(int *)(iVar23 + 0x5c) = (int)uVar74;
          iVar14 = *(int *)(iVar23 + 0x3c);
          if (iVar14 != 0) {
            uVar16 = ___divsi3(*(undefined4 *)(iVar14 + 0xc),*(undefined4 *)(iVar14 + 0x14));
            puVar11 = PTR_DAT_0127d8b4;
            puVar10 = PTR_DAT_0127c380;
            method_00 = (undefined1 (*) [16])(iVar23 + 0x10);
            iVar14 = 0;
            while( true ) {
              iVar20 = iVar14;
              func_0x00e97d5c(&UStack_70.m_Width,0x17,__this_02);
              iVar21 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width);
              if (iVar21 <= iVar14) break;
              iVar21 = iVar14 + 1;
              uVar74 = 0;
              uVar67 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
              iStack_e0 = 0;
              uVar67 = FloatVectorMult(auVar62._0_8_,uVar67,2,0x20);
              while( true ) {
                func_0x00e97d5c(&UStack_70.m_Width,0x15,__this_02);
                uVar22 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar14);
                iVar14 = func_0x000e9ad4(uVar22,*(undefined4 *)puVar10);
                if (iVar14 == 0) goto LAB_000f1012;
                pSVar17 = (System_String *)func_0x000e9ad4(uVar22,*(undefined4 *)puVar10);
                iVar14 = System.String::get_Length(pSVar17,(void *)0x0);
                if (iVar14 <= iStack_e0) break;
                func_0x00e97d5c(&UStack_70.m_Width,0x15,__this_02);
                uVar22 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar20);
                iVar14 = func_0x000e9ad4(uVar22,*(undefined4 *)puVar10);
                if (iVar14 == 0) goto LAB_000f1012;
                pSVar17 = (System_String *)func_0x000e9ad4(uVar22,*(undefined4 *)puVar10);
                c = System.String::get_Chars(pSVar17,iStack_e0,(void *)0x0);
                if (*(FrFont **)(iVar23 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::getCharWidth(*(FrFont **)(iVar23 + 0x3c),c,method_03);
                iVar14 = *(int *)(iVar23 + 0x3c);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar23 + 0x68));
                if (iVar14 == 0) goto LAB_000f1012;
                iVar30 = *(int *)(iVar14 + 0x14);
                iVar32 = *(int *)(iVar14 + 0x18);
                uVar76 = func_0x00e919f4(*(undefined4 *)puVar11);
                __this_04 = (UISpriteX *)uVar76;
                UISpriteX::_ctor(__this_04,(void *)((ulonglong)uVar76 >> 0x20));
                iVar14 = ___divmodsi4(c - 0x20,uVar16,&iStack_dc);
                __this_09.m_YMin = (float)extraout_var_15._0_4_;
                __this_09.m_Width = (float)extraout_var_15._4_4_;
                __this_09.m_Height = (float)extraout_var_15._8_4_;
                __this_09.m_XMin = extraout_s0_00;
                iVar32 = iVar32 * iVar14;
                iVar30 = iVar30 * iStack_dc;
                unaff_d10 = CONCAT44(iVar32,iVar32);
                auVar64._8_8_ = auVar63._8_8_;
                auVar64._4_4_ = iVar30;
                auVar64._0_4_ = iVar30;
                if (__this_04 == (UISpriteX *)0x0) goto LAB_000f1012;
                __this_04->m_bLoadMateMode = false;
                __this_04->m_bScaleWithInt = true;
                __this_10.m_XMin = UnityEngine.Rect::get_x(__this_09,method_00);
                __this_10.m_YMin = (float)extraout_var_16._0_4_;
                __this_10.m_Width = (float)extraout_var_16._4_4_;
                __this_10.m_Height = (float)extraout_var_16._8_4_;
                if (*(int *)(iVar23 + 0x3c) == 0) goto LAB_000f1012;
                iVar30 = *(int *)(*(int *)(iVar23 + 0x3c) + 0x14);
                iVar32 = *(int *)puVar13;
                iVar14 = iVar20;
                if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
                  __this_10.m_XMin = (float)func_0x00e97f1c();
                  __this_10.m_YMin = (float)extraout_var_17._0_4_;
                  __this_10.m_Width = (float)extraout_var_17._4_4_;
                  __this_10.m_Height = (float)extraout_var_17._8_4_;
                  iVar32 = *(int *)puVar13;
                  iVar14 = iVar20;
                }
                auVar65._12_4_ = auVar64._12_4_;
                auVar65._0_8_ = auVar64._0_8_;
                auVar65._8_4_ = *(undefined4 *)(iVar23 + 0x68);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar32 + 0x50));
                __this_11.m_XMin = UnityEngine.Rect::get_y(__this_10,method_00);
                __this_11.m_YMin = (float)extraout_var_18._0_4_;
                __this_11.m_Width = (float)extraout_var_18._4_4_;
                __this_11.m_Height = (float)extraout_var_18._8_4_;
                UnityEngine.Rect::get_height(__this_11,method_00);
                if (*(int *)(iVar23 + 0x3c) == 0) goto LAB_000f1012;
                auVar46._0_4_ = *(undefined4 *)(iVar23 + 0x68);
                auVar46._4_12_ = extraout_var_19;
                iVar30 = iVar30 / 2;
                uVar69 = FixedToFP(CONCAT44(iVar30,iVar30),0,0,0,0x20);
                uVar73 = FixedToFP(CONCAT44(extraout_s5,
                                            *(undefined4 *)(*(int *)(iVar23 + 0x3c) + 0x18)),0,0,0,
                                   0x20);
                uVar76 = FloatVectorAdd(uVar74,CONCAT44(extraout_r0_02,extraout_r0_02),2);
                auVar47._12_4_ = extraout_var_19._8_4_;
                auVar47._0_8_ = auVar46._0_8_;
                auVar47._8_4_ = **(undefined4 **)(*(int *)puVar13 + 0x50);
                uVar68 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                        CONCAT44(extraout_r0_04,extraout_r0_04),2);
                uVar69 = FloatVectorMult(unaff_d12,uVar69,2,0x20);
                fStack_ac = 0.0;
                uVar71 = FloatVectorMult(uVar67,auVar47._8_8_,2,0x20);
                fStack_b0 = 0.0;
                uVar72 = FloatVectorMult(auVar47._8_8_,auVar47._0_8_,2,0x20);
                uVar70 = FloatVectorMult(auVar65._8_8_,uVar69,2,0x20);
                uVar69 = FloatVectorMult(uVar71,auVar47._0_8_,2,0x20);
                uVar71 = FloatVectorMult(uVar72,uVar73,2,0x20);
                uVar76 = FloatVectorAdd(uVar76,uVar70,2);
                uVar68 = FloatVectorSub(uVar68,uVar69,2,0x20);
                uVar76 = FPToFixed(uVar76,0,0,3,0x20);
                uVar69 = FloatVectorMult(uVar71,0x3f0000003f000000,2,0x20);
                auVar48._8_8_ = FixedToFP(uVar76,0,0,0,0x20);
                auVar48._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(uVar68,uVar69,2);
                UnityEngine.Vector2::_ctor
                          (auVar48._0_8_,(float)auVar48._8_8_,
                           (float)((ulonglong)auVar48._8_8_ >> 0x20),&fStack_b0);
                (__this_04->m_Position).x = fStack_b0;
                (__this_04->m_Position).y = fStack_ac;
                __this_04->m_UpdateVertices = true;
                if (__this_04->m_Clip != false) {
                  __this_04->m_UpdateUV = true;
                }
                iVar20 = *(int *)(iVar23 + 0x3c);
                if (iVar20 == 0) goto LAB_000f1012;
                auVar49._12_4_ = auVar48._12_4_;
                auVar49._0_8_ = auVar48._0_8_;
                auVar49._8_4_ = *(undefined4 *)(iVar20 + 0x18);
                auVar50._4_12_ = auVar49._4_12_;
                auVar50._0_4_ = *(undefined4 *)(iVar20 + 0x14);
                uVar68 = FixedToFP(auVar49._8_8_,0,0,0,0x20);
                auVar51._0_8_ = auVar50._0_8_;
                uVar76 = FixedToFP(auVar51._0_8_,0,0,0,0x20);
                auVar51._8_4_ = *(undefined4 *)(iVar23 + 0x68);
                auVar51._12_4_ = auVar49._12_4_;
                auVar52._4_12_ = auVar51._4_12_;
                auVar52._0_4_ = **(undefined4 **)(*(int *)puVar13 + 0x50);
                fStack_b4 = 0.0;
                uVar68 = FloatVectorMult(auVar52._0_8_,uVar68,2,0x20);
                pvStack_b8 = (void *)0x0;
                uVar76 = FloatVectorMult(uVar76,auVar52._0_8_,2,0x20);
                UVar36 = (UnityEngine_Vector2)FloatVectorMult(uVar76,auVar51._8_8_,2,0x20);
                uVar76 = FloatVectorMult(auVar51._8_8_,uVar68,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar36,(float)uVar76,(float)((ulonglong)uVar76 >> 0x20),&pvStack_b8);
                (__this_04->m_Size).x = (float)pvStack_b8;
                (__this_04->m_Size).y = fStack_b4;
                __this_04->m_UpdateVertices = true;
                if (__this_04->m_Clip != false) {
                  __this_04->m_UpdateUV = true;
                }
                iVar20 = *(int *)(iVar23 + 0x3c);
                if (iVar20 == 0) goto LAB_000f1012;
                FixedToFP(unaff_d10,0,0,0,0x20);
                __this_04->m_Material = *(UnityEngine_Material **)(iVar20 + 8);
                __this_12._8_8_ = FixedToFP(auVar65._0_8_,0,0,0,0x20);
                __this_04->m_UpdateUV = true;
                uVar76 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar20 + 0x14)),0,0,0,
                                   0x20);
                uStack_c8 = 0;
                uStack_c0 = 0;
                __this_12._0_8_ = FixedToFP(CONCAT44(height,*(float *)(iVar20 + 0x18)),0,0,0,0x20);
                UnityEngine.Rect::_ctor
                          (__this_12,(float)uVar76,(float)((ulonglong)uVar76 >> 0x20),
                           *(float *)(iVar20 + 0x18),height,&uStack_c8);
                (__this_04->m_TextureRect).m_XMin = (float)uStack_c8;
                (__this_04->m_TextureRect).m_YMin = uStack_c8._4_4_;
                (__this_04->m_TextureRect).m_Width = (float)(void *)uStack_c0;
                (__this_04->m_TextureRect).m_Height = uStack_c0._4_4_;
                __this_04->m_UpdateUV = true;
                uVar76 = *(undefined8 *)(iVar23 + 0x50);
                fVar35 = *(float *)(iVar23 + 0x48);
                fVar24 = *(float *)(iVar23 + 0x4c);
                (__this_04->m_Color).b = (float)(int)uVar76;
                (__this_04->m_Color).a = (float)(int)((ulonglong)uVar76 >> 0x20);
                (__this_04->m_Color).r = fVar35;
                (__this_04->m_Color).g = fVar24;
                if (*(char *)(iVar23 + 0x22) != '\0') {
                  UISpriteX::SetClip(__this_04,__this_12,*(void **)(iVar23 + 0x24));
                }
                if (__this_01 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                auVar63._8_8_ = auVar65._8_8_;
                auVar63._0_8_ =
                     FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                func_0x00e97d5c(&UStack_70.m_Width,0x1e,__this_01);
                (**(code **)UStack_70.m_Height)(UStack_70.m_Width,__this_04);
                auVar45._0_4_ = *(undefined4 *)(iVar23 + 0x44);
                auVar45._4_12_ = extraout_var_14;
                uVar76 = FloatVectorAdd(auVar63._0_8_,auVar45._0_8_,2);
                iStack_e0 = iStack_e0 + 1;
                uVar74 = FloatVectorAdd(uVar74,uVar76,2);
                iVar20 = iVar14;
              }
              iVar14 = iVar21;
            }
            iVar14 = *(int *)(iVar23 + 100);
            if (iVar14 == 1 || iVar14 == 3) {
              auVar57 = ZEXT816(0x3f0000003f000000);
              iStackY_104 = 0;
              iVar14 = 0;
              while( true ) {
                func_0x00e97d5c(&UStack_70.m_Width,0x17,__this_02);
                iVar20 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width);
                if (iVar20 <= iVar14) break;
                func_0x00e97d5c(&UStack_70.m_Width,0x15,__this_02);
                uVar16 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar14);
                pSVar17 = (System_String *)func_0x000e9ad4(uVar16,*(undefined4 *)puVar10);
                if (*(FrFont **)(iVar23 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (*(FrFont **)(iVar23 + 0x3c),pSVar17,CharacterSpacing_00,
                           *(void **)(iVar23 + 0x44));
                __this_14.m_XMin = *(float *)(iVar23 + 0x68);
                __this_14.m_YMin = (float)extraout_var_22._0_4_;
                __this_14.m_Width = (float)extraout_var_22._4_4_;
                __this_14.m_Height = (float)extraout_var_22._8_4_;
                uStack_78._0_4_ = *(void **)((int)method_00 + 0);
                uStack_78._4_4_ = *(int *)((int)method_00 + 4);
                UStack_70._0_8_ = *(undefined8 *)(iVar23 + 0x18);
                uVar74 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),__this_14._0_8_,2,
                                         0x20);
                __this_15.m_XMin = UnityEngine.Rect::get_width(__this_14,&uStack_78);
                __this_15.m_YMin = (float)extraout_var_23._0_4_;
                __this_15.m_Width = (float)extraout_var_23._4_4_;
                __this_15.m_Height = (float)extraout_var_23._8_4_;
                uVar74 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar74,2,0x20);
                if (*(int *)(iVar23 + 100) == 3) {
                  alStack_90[1] = SUB168(*method_00,0);
                  lStack_80 = SUB168(*method_00,8);
                  UnityEngine.Rect::get_height(__this_15,alStack_90 + 1);
                  if (*(int *)(iVar23 + 0x3c) == 0) goto LAB_000f1012;
                  uVar16 = *(undefined4 *)(*(int *)(iVar23 + 0x3c) + 0x18);
                  iVar20 = *(int *)puVar13;
                  auVar58 = extraout_var_24;
                  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar20 = *(int *)puVar13;
                    auVar58 = extraout_var_25;
                  }
                  uVar67 = FixedToFP(CONCAT44(uVar16,uVar16),0,0,0,0x20);
                  auVar54._0_4_ = *(undefined4 *)(iVar23 + 0x68);
                  auVar54._4_12_ = auVar58;
                  __this_16.m_Height = auVar58._8_4_;
                  __this_16._0_8_ = auVar54._0_8_;
                  __this_16.m_Width = **(undefined4 **)(iVar20 + 0x50);
                  uVar67 = FloatVectorMult(uVar67,__this_16._8_8_,2,0x20);
                  uStack_98 = *(ulonglong *)*method_00;
                  alStack_90[0] = *(longlong *)(iVar23 + 0x18);
                  uVar67 = FloatVectorMult(uVar67,__this_16._0_8_,2,0x20);
                  UnityEngine.Rect::get_height(__this_16,&uStack_98);
                  uVar76 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar67,2,0x20);
                  uVar67 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                           CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xbdcccccd),
                                           2,0x20);
                  uVar67 = FloatVectorAdd(uVar76,uVar67,2);
                  uVar67 = FloatVectorMult(uVar67,auVar57._0_8_,2,0x20);
                }
                else {
                  uVar67 = auVar57._8_8_;
                }
                if (pSVar17 == (System_String *)0x0) goto LAB_000f1012;
                uVar74 = FloatVectorMult(uVar74,auVar57._0_8_,2,0x20);
                for (iVar20 = 0; iVar21 = System.String::get_Length(pSVar17,(void *)0x0),
                    iVar20 < iVar21; iVar20 = iVar20 + 1) {
                  pfVar28 = &UStack_70.m_Width;
                  if (__this_01 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(pfVar28,0x15,__this_01);
                  iVar32 = iStackY_104 + iVar20;
                  uVar16 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar32);
                  func_0x00e97d5c(pfVar28,0x15,__this_01);
                  uVar22 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar32);
                  iVar21 = func_0x000ee34c(uVar22,*(undefined4 *)puVar11);
                  if (iVar21 == 0) goto LAB_000f1012;
                  iVar21 = func_0x000ee34c(uVar22,*(undefined4 *)puVar11);
                  uVar26 = *(undefined4 *)(iVar21 + 0x1c);
                  func_0x00e97d5c(pfVar28,0x15,__this_01);
                  uVar22 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar32);
                  iVar21 = func_0x000ee34c(uVar22,*(undefined4 *)puVar11);
                  if (iVar21 == 0) goto LAB_000f1012;
                  iVar21 = func_0x000ee34c(uVar22,*(undefined4 *)puVar11);
                  auVar55._0_4_ = *(undefined4 *)(iVar21 + 0x20);
                  auVar55._4_12_ = extraout_var_26;
                  uVar76 = FloatVectorAdd(uVar74,CONCAT44(uVar26,uVar26),2);
                  UVar36 = (UnityEngine_Vector2)FloatVectorSub(auVar55._0_8_,uVar67,2,0x20);
                  pFStack_cc = (FrUIText *)0x0;
                  plStack_d0 = (longlong *)0x0;
                  UnityEngine.Vector2::_ctor
                            (UVar36,(float)uVar76,(float)((ulonglong)uVar76 >> 0x20),&plStack_d0);
                  iVar21 = func_0x000ee34c(uVar16,*(undefined4 *)puVar11);
                  if (iVar21 == 0) goto LAB_000f1012;
                  iVar21 = func_0x000ee34c(uVar16,*(undefined4 *)puVar11);
                  *(longlong **)(iVar21 + 0x1c) = plStack_d0;
                  *(FrUIText **)(iVar21 + 0x20) = pFStack_cc;
                  *(undefined1 *)(iVar21 + 100) = 1;
                  if (*(char *)(iVar21 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar21 + 0x6c) = 1;
                  }
                }
                iVar20 = System.String::get_Length(pSVar17,(void *)0x0);
                iVar14 = iVar14 + 1;
                iStackY_104 = iStackY_104 + iVar20;
              }
            }
            else if (iVar14 == 2) {
              pfVar28 = &UStack_70.m_Width;
              iVar14 = 0;
              iVar20 = 0;
              while( true ) {
                func_0x00e97d5c(pfVar28,0x17,__this_02);
                iVar21 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width);
                if (iVar21 <= iVar20) break;
                func_0x00e97d5c(pfVar28,0x15,__this_02);
                uVar16 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar20);
                pSVar17 = (System_String *)func_0x000e9ad4(uVar16,*(undefined4 *)puVar10);
                if (*(FrFont **)(iVar23 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (*(FrFont **)(iVar23 + 0x3c),pSVar17,CharacterSpacing,
                           *(void **)(iVar23 + 0x44));
                __this_13.m_XMin = *(float *)(iVar23 + 0x68);
                __this_13.m_YMin = (float)extraout_var_20._0_4_;
                __this_13.m_Width = (float)extraout_var_20._4_4_;
                __this_13.m_Height = (float)extraout_var_20._8_4_;
                uStack_a8 = *(undefined8 *)*method_00;
                uStack_a0 = *(undefined8 *)(iVar23 + 0x18);
                uVar67 = auVar63._8_8_;
                uVar74 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),__this_13._0_8_,2,
                                         0x20);
                UnityEngine.Rect::get_width(__this_13,&uStack_a8);
                if (pSVar17 == (System_String *)0x0) goto LAB_000f101e;
                auVar63._0_8_ =
                     FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar74,2,0x20);
                auVar63._8_8_ = uVar67;
                for (iVar21 = 0; iVar32 = System.String::get_Length(pSVar17,(void *)0x0),
                    iVar21 < iVar32; iVar21 = iVar21 + 1) {
                  if (__this_01 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(pfVar28,0x15,__this_01);
                  iVar30 = iVar14 + iVar21;
                  uVar16 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar30);
                  func_0x00e97d5c(pfVar28,0x15,__this_01);
                  uVar22 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar30);
                  iVar32 = func_0x000ee34c(uVar22,*(undefined4 *)puVar11);
                  if (iVar32 == 0) goto LAB_000f1012;
                  iVar32 = func_0x000ee34c(uVar22,*(undefined4 *)puVar11);
                  uVar26 = *(undefined4 *)(iVar32 + 0x1c);
                  func_0x00e97d5c(pfVar28,0x15,__this_01);
                  uVar22 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar30);
                  iVar32 = func_0x000ee34c(uVar22,*(undefined4 *)puVar11);
                  if (iVar32 == 0) goto LAB_000f1012;
                  auVar63._8_8_ = FloatVectorAdd(auVar63._0_8_,CONCAT44(uVar26,uVar26),2);
                  auVar53._0_4_ = func_0x000ee34c(uVar22,*(undefined4 *)puVar11);
                  auVar53._4_12_ = extraout_var_21;
                  pvStack_d4 = (void *)0x0;
                  uStack_d8 = 0;
                  UnityEngine.Vector2::_ctor
                            (auVar53._0_8_,extraout_var_21._4_4_,extraout_var_21._8_4_,&uStack_d8);
                  iVar32 = func_0x000ee34c(uVar16,*(undefined4 *)puVar11);
                  if (iVar32 == 0) goto LAB_000f1012;
                  iVar32 = func_0x000ee34c(uVar16,*(undefined4 *)puVar11);
                  *(undefined4 *)(iVar32 + 0x1c) = uStack_d8;
                  *(void **)(iVar32 + 0x20) = pvStack_d4;
                  *(undefined1 *)(iVar32 + 100) = 1;
                  if (*(char *)(iVar32 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar32 + 0x6c) = 1;
                  }
                }
                iVar21 = System.String::get_Length(pSVar17,(void *)0x0);
                iVar20 = iVar20 + 1;
                iVar14 = iVar14 + iVar21;
              }
            }
            if (__this_01 != (System_Collections_ArrayList *)0x0) {
              pfVar28 = &UStack_70.m_Width;
              func_0x00e97d5c(pfVar28,0x17,__this_01);
              uVar16 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width);
              uVar22 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar22);
              uVar16 = func_0x00e860a0(uVar22,uVar16);
              *(undefined4 *)(iVar23 + 0x34) = uVar16;
              puVar13 = PTR_DAT_0127d8b0;
              iVar14 = 4;
              do {
                func_0x00e97d5c(pfVar28,0x17,__this_01);
                iVar20 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width);
                uVar25 = iVar14 - 4;
                if (iVar20 <= (int)uVar25) {
                  return;
                }
                piVar33 = *(int **)(iVar23 + 0x34);
                uVar74 = func_0x00e919f4(*(undefined4 *)puVar13);
                __this_05 = (UISpriteSet *)uVar74;
                UISpriteSet::_ctor(__this_05,(void *)((ulonglong)uVar74 >> 0x20));
                if (piVar33 == (int *)0x0) {
LAB_000f0ff8:
                  func_0x00e899f0();
                  return;
                }
                if ((uint)piVar33[3] <= uVar25) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((__this_05 != (UISpriteSet *)0x0) &&
                   (iVar20 = func_0x00e87760(*(undefined4 *)(*piVar33 + 0x18),__this_05->klass),
                   iVar20 == 0)) goto LAB_000f1016;
                piVar33[iVar14] = (int)__this_05;
                iVar20 = *(int *)(iVar23 + 0x34);
                if (iVar20 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar20 + 0xc) <= uVar25) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar20 = *(int *)(iVar20 + iVar14 * 4);
                if (iVar20 == 0) goto LAB_000f0ff8;
                iVar20 = *(int *)(iVar20 + 8);
                func_0x00e97d5c(pfVar28,0x15,__this_01);
                uVar16 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,uVar25);
                if (iVar20 == 0) goto LAB_000f0ff8;
                uVar16 = func_0x000ee34c(uVar16,*(undefined4 *)puVar11);
                func_0x00e97d5c(pfVar28,0x1e,iVar20);
                (**(code **)UStack_70.m_Height)(UStack_70.m_Width,uVar16);
                iVar14 = iVar14 + 1;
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
