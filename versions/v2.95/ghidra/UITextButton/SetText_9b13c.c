// UITextButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITextButton__SetText (UITextButton_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, const MethodInfo* method);
// RVA 0x9b13c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetText
               (UITextButton *__this,System_String *font,System_String *text,UnityEngine_Color color
               ,float width,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  ushort c;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  System_String *pSVar11;
  System_Collections_ArrayList *__this_00;
  System_Collections_ArrayList *__this_01;
  void *pvVar12;
  System_Collections_ArrayList *__this_02;
  void *pvVar13;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar14;
  undefined1 (*method_00) [16];
  undefined4 uVar15;
  int iVar16;
  undefined4 extraout_r0_01;
  UISpriteX *__this_03;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISpriteSet *__this_04;
  float fVar17;
  void *method_01;
  void *method_02;
  float extraout_r3;
  uint uVar18;
  FrUIText *__this_05;
  int iVar19;
  FrFont *__this_06;
  uint uVar20;
  int iVar21;
  int *piVar22;
  bool bVar23;
  undefined4 extraout_s0;
  float fVar24;
  float extraout_s0_00;
  float CharacterSpacing;
  float CharacterSpacing_00;
  undefined8 uVar25;
  undefined1 auVar27 [16];
  UnityEngine_Color color_00;
  UnityEngine_Rect UVar28;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_17 [12];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  UnityEngine_Vector2 UVar26;
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_19 [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 auVar48 [12];
  undefined1 auVar46 [16];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_24 [12];
  undefined1 auVar47 [16];
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float height;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar49;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  undefined4 in_stack_0000000c;
  undefined4 uVar58;
  int iStack_144;
  int iStack_130;
  int iStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  undefined8 uStack_100;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  void *apvStack_28 [4];
  
  if (__this->m_Text != (FrUIText *)0x0) {
    auVar27._4_12_ = color._4_12_;
    auVar27._0_4_ = in_stack_0000000c;
    color_00._0_8_ = auVar27._0_8_;
    color_00._8_8_ = color._8_8_;
    FrUIText::Set(__this->m_Text,font,text,color_00,width,method);
    if (__this->m_Text != (FrUIText *)0x0) {
      FrUIText::set_AlignStyle(__this->m_Text,3,(void *)0x0);
      __this_05 = __this->m_Text;
      UVar28 = UIClickButton::get_Rect((UIClickButton *)apvStack_28,__this);
      if (__this_05 != (FrUIText *)0x0) {
        FrUIText::set_Rect(__this_05,UVar28,apvStack_28[0]);
        if (__this->m_Text != (FrUIText *)0x0) {
          UIControl::SetParent((UIControl *)__this->m_Text,__this,(void *)0x0);
          return;
        }
      }
    }
  }
  uVar56 = func_0x00e899f0();
  iVar8 = *(int *)((int)uVar56 + 0x4c);
  uVar56 = CONCAT44((int)((ulonglong)uVar56 >> 0x20),iVar8);
  auVar48 = extraout_var;
  if (iVar8 == 0) {
    uVar56 = func_0x00e899f0();
    auVar48 = extraout_var_00;
  }
  uVar9 = (undefined4)((ulonglong)uVar56 >> 0x20);
  iVar8 = (int)uVar56;
  *(undefined4 *)(iVar8 + 0x38) = uVar9;
  if (cRam0141cd48 == '\0') {
    uVar9 = func_0x00e8e7f8(0x14d,uVar9,0);
    *(undefined4 *)PTR_DAT_0127d81c = uVar9;
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    uVar9 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar9;
    uVar9 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar9;
    uVar9 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x8c);
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar9;
    auVar48 = extraout_var_01;
  }
  puVar7 = PTR_DAT_0127d81c;
  uStack_b8 = 0;
  uStack_b0 = 0;
  uStack_d8 = 0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  uStack_e8 = 0;
  uStack_e0 = 0;
  *(undefined4 *)(iVar8 + 0x34) = 0;
  iVar10 = *(int *)puVar7;
  uVar9 = *(undefined4 *)(iVar8 + 0x40);
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar7;
    auVar48 = extraout_var_02;
  }
  auVar29._0_4_ = *(undefined4 *)(iVar8 + 0x68);
  auVar29._4_12_ = auVar48;
  auVar30._12_4_ = auVar48._8_4_;
  auVar30._0_8_ = auVar29._0_8_;
  auVar30._8_4_ = **(undefined4 **)(iVar10 + 0x50);
  uVar56 = FloatVectorMult(auVar30._8_8_,auVar30._0_8_,2,0x20);
  uVar56 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar9),uVar56,2,0x20);
  *(int *)(iVar8 + 0x40) = (int)uVar56;
  bVar23 = *(int *)(iVar8 + 0x3c) == 0;
  pSVar11 = (System_String *)0x0;
  if (!bVar23) {
    pSVar11 = *(System_String **)(iVar8 + 0x38);
  }
  if (bVar23 || pSVar11 == (System_String *)0x0) {
    return;
  }
  iVar10 = System.String::get_Length(pSVar11,(void *)0x0);
  puVar4 = PTR_DAT_0127c98c;
  if (iVar10 < 1) {
    return;
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar4);
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  puVar5 = PTR_DAT_0127c63c;
  pSVar11 = *(System_String **)(iVar8 + 0x38);
  uVar9 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar9);
  pvVar12 = (void *)func_0x00e860a0(uVar9,1);
  if (pvVar12 != (void *)0x0) {
    auVar48 = extraout_var_03;
    if (*(int *)((int)pvVar12 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      auVar48 = extraout_var_04;
    }
    auVar1._12_4_ = 0;
    auVar1._0_12_ = auVar48;
    auVar31 = auVar1 << 0x20;
    *(undefined2 *)((int)pvVar12 + 0x10) = 10;
    if (pSVar11 != (System_String *)0x0) {
      pvVar12 = System.String::Split(pSVar11,pvVar12,(void *)0x0);
      puVar6 = PTR_DAT_0127c930;
      puVar3 = PTR_DAT_0127c380;
      if (*(char *)(iVar8 + 0x58) == '\0') {
        if (pvVar12 == (void *)0x0) goto LAB_000f1012;
        for (uVar18 = 0; (int)uVar18 < (int)*(uint *)((int)pvVar12 + 0xc); uVar18 = uVar18 + 1) {
          if (*(uint *)((int)pvVar12 + 0xc) <= uVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_01 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          uVar9 = *(undefined4 *)((int)pvVar12 + uVar18 * 4 + 0x10);
          func_0x00e97d5c(&uStack_a8,0x1e,__this_01);
          (*(code *)*puStack_a4)(uStack_a8,uVar9);
          auVar31._12_4_ = 0;
          auVar31._0_12_ = extraout_var_11;
          auVar31 = auVar31 << 0x20;
        }
      }
      else {
        if (pvVar12 == (void *)0x0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
        for (uVar18 = 0; (int)uVar18 < *(int *)((int)pvVar12 + 0xc); uVar18 = uVar18 + 1) {
          __this_02 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar4);
          System.Collections.ArrayList::_ctor(__this_02,(void *)0x0);
          if (*(uint *)((int)pvVar12 + 0xc) <= uVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar9 = *(undefined4 *)puVar5;
          func_0x00e87108(uVar9);
          pvVar13 = (void *)func_0x00e860a0(uVar9,1);
          auVar32._4_12_ = extraout_var_05;
          auVar32._0_4_ = extraout_s0;
          if (pvVar13 == (void *)0x0) goto LAB_000f1012;
          if (*(int *)((int)pvVar13 + 0xc) == 0) {
            func_0x00e89b48();
            auVar32._0_4_ = func_0x00e89944();
            auVar32._4_12_ = extraout_var_06;
          }
          *(undefined2 *)((int)pvVar13 + 0x10) = 0x20;
          pSVar11 = *(System_String **)((int)pvVar12 + uVar18 * 4 + 0x10);
          if (pSVar11 == (System_String *)0x0) goto LAB_000f1012;
          pvVar13 = System.String::Split(pSVar11,pvVar13,(void *)0x0);
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            auVar32._0_4_ = func_0x00e97f1c();
            auVar32._4_12_ = extraout_var_07;
          }
          if (pvVar13 == (void *)0x0) goto LAB_000f1012;
          uVar20 = 0;
          uVar56 = 0;
          pSVar11 = (System_String *)**(undefined4 **)(*(int *)puVar3 + 0x50);
          while( true ) {
            fVar24 = auVar32._0_4_;
            if ((int)*(uint *)((int)pvVar13 + 0xc) <= (int)uVar20) break;
            __this_06 = *(FrFont **)(iVar8 + 0x3c);
            if (*(uint *)((int)pvVar13 + 0xc) <= uVar20) {
              func_0x00e89b48();
              fVar24 = (float)func_0x00e89944();
            }
            if (__this_06 == (FrFont *)0x0) goto LAB_000f1012;
            FrFont::GetTextWidth
                      (__this_06,*(System_String **)((int)pvVar13 + uVar20 * 4 + 0x10),fVar24,
                       *(void **)(iVar8 + 0x44));
            auVar33._0_8_ = extraout_var_09._0_8_ << 0x20;
            auVar33._12_4_ = extraout_var_09._8_4_;
            auVar33._8_4_ = *(undefined4 *)(iVar8 + 0x68);
            auVar34._4_12_ = auVar33._4_12_;
            auVar34._0_4_ = *(undefined4 *)(iVar8 + 0x60);
            uVar49 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),auVar33._8_8_,2,0x20);
            uVar25 = FloatVectorMult(auVar34._0_8_,unaff_d11,2,0x20);
            uVar56 = FloatVectorAdd(uVar56,uVar49,2);
            if ((float)uVar56 <= (float)uVar25) {
              if (*(uint *)((int)pvVar13 + 0xc) <= uVar20) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar11 = System.String::Concat
                                  ((void *)0x0,pSVar11,
                                   *(System_String **)((int)pvVar13 + uVar20 * 4 + 0x10),(void *)0x0
                                  );
            }
            else {
              if (pSVar11 == (System_String *)0x0) goto LAB_000f1012;
              pSVar11 = System.String::Trim(pSVar11,(void *)0x0);
              iVar10 = *(int *)puVar3;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)puVar3;
              }
              bVar23 = System.String::op_Inequality
                                 ((void *)0x0,(System_String *)**(undefined4 **)(iVar10 + 0x50),
                                  pSVar11,(void *)0x0);
              if (bVar23) {
                if (__this_02 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&uStack_a8,0x1e,__this_02);
                (*(code *)*puStack_a4)(uStack_a8,pSVar11);
              }
              if (*(uint *)((int)pvVar13 + 0xc) <= uVar20) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pSVar11 = *(System_String **)((int)pvVar13 + uVar20 * 4 + 0x10);
              uVar56 = uVar49;
            }
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar11 = System.String::Concat
                                ((void *)0x0,pSVar11,*(System_String **)puVar6,(void *)0x0);
            if (*(FrFont **)(iVar8 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar49 >> 0x20),*(undefined4 *)(iVar8 + 0x44));
            FrFont::GetTextWidth(*(FrFont **)(iVar8 + 0x3c),*(System_String **)puVar6,method_01);
            auVar32._0_4_ = *(undefined4 *)(iVar8 + 0x68);
            auVar32._4_12_ = extraout_var_08;
            uVar25 = FloatVectorAdd(uVar56,unaff_d9,2);
            uVar20 = uVar20 + 1;
            uVar56 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar32._0_8_,2,0x20);
            uVar56 = FloatVectorAdd(uVar25,uVar56,2);
          }
          if (pSVar11 == (System_String *)0x0) goto LAB_000f1012;
          pSVar11 = System.String::Trim(pSVar11,(void *)0x0);
          iVar10 = *(int *)puVar3;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar3;
          }
          bVar23 = System.String::op_Inequality
                             ((void *)0x0,(System_String *)**(undefined4 **)(iVar10 + 0x50),pSVar11,
                              (void *)0x0);
          if (bVar23) {
            if (__this_02 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_a8,0x1e,__this_02);
            (*(code *)*puStack_a4)(uStack_a8,pSVar11);
          }
          else if (__this_02 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          iVar10 = 0;
          while( true ) {
            func_0x00e97d5c(&uStack_a8,0x17,__this_02);
            iVar14 = (*(code *)*puStack_a4)(uStack_a8);
            auVar2._12_4_ = 0;
            auVar2._0_12_ = extraout_var_10;
            auVar31 = auVar2 << 0x20;
            if (iVar14 <= iVar10) break;
            func_0x00e97d5c(&uStack_a8,0x15,__this_02);
            uVar9 = (*(code *)*puStack_a4)(uStack_a8,iVar10);
            if (__this_01 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_a8,0x1e,__this_01);
            (*(code *)*puStack_a4)(uStack_a8,uVar9);
            iVar10 = iVar10 + 1;
          }
        }
      }
      if (*(int *)(iVar8 + 0x3c) != 0) {
        auVar35._12_4_ = auVar31._12_4_;
        auVar35._0_8_ = auVar31._0_8_;
        auVar35._8_4_ = *(undefined4 *)(*(int *)(iVar8 + 0x3c) + 0x18);
        uVar56 = FixedToFP(auVar35._8_8_,0,0,0,0x20);
        auVar36._4_12_ = auVar35._4_12_;
        auVar36._0_4_ = *(undefined4 *)(iVar8 + 0x40);
        if (__this_01 != (System_Collections_ArrayList *)0x0) {
          uVar25 = FloatVectorAdd(uVar56,auVar36._0_8_,2);
          func_0x00e97d5c(&uStack_a8,0x17,__this_01);
          uVar9 = (*(code *)*puStack_a4)(uStack_a8);
          uVar56 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
          uVar56 = FloatVectorMult(uVar25,uVar56,2,0x20);
          *(int *)(iVar8 + 0x5c) = (int)uVar56;
          iVar10 = *(int *)(iVar8 + 0x3c);
          if (iVar10 != 0) {
            uVar9 = ___divsi3(*(undefined4 *)(iVar10 + 0xc),*(undefined4 *)(iVar10 + 0x14));
            puVar5 = PTR_DAT_0127d8b4;
            puVar4 = PTR_DAT_0127c380;
            method_00 = (undefined1 (*) [16])(iVar8 + 0x10);
            iVar10 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_a8,0x17,__this_01);
              iVar14 = (*(code *)*puStack_a4)(uStack_a8);
              if (iVar14 <= iVar10) break;
              iVar14 = iVar10 + 1;
              uVar56 = 0;
              uVar49 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
              iStack_120 = 0;
              uVar49 = FloatVectorMult(uVar25,uVar49,2,0x20);
              while( true ) {
                func_0x00e97d5c(&uStack_a8,0x15,__this_01);
                uVar15 = (*(code *)*puStack_a4)(uStack_a8,iVar10);
                iVar16 = func_0x000e9ad4(uVar15,*(undefined4 *)puVar4);
                if (iVar16 == 0) goto LAB_000f1012;
                pSVar11 = (System_String *)func_0x000e9ad4(uVar15,*(undefined4 *)puVar4);
                iVar16 = System.String::get_Length(pSVar11,(void *)0x0);
                if (iVar16 <= iStack_120) break;
                func_0x00e97d5c(&uStack_a8,0x15,__this_01);
                uVar15 = (*(code *)*puStack_a4)(uStack_a8,iVar10);
                iVar16 = func_0x000e9ad4(uVar15,*(undefined4 *)puVar4);
                if (iVar16 == 0) goto LAB_000f1012;
                pSVar11 = (System_String *)func_0x000e9ad4(uVar15,*(undefined4 *)puVar4);
                c = System.String::get_Chars(pSVar11,iStack_120,(void *)0x0);
                if (*(FrFont **)(iVar8 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::getCharWidth(*(FrFont **)(iVar8 + 0x3c),c,method_02);
                iVar16 = *(int *)(iVar8 + 0x3c);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar8 + 0x68));
                if (iVar16 == 0) goto LAB_000f1012;
                iVar19 = *(int *)(iVar16 + 0x14);
                iVar21 = *(int *)(iVar16 + 0x18);
                uVar57 = func_0x00e919f4(*(undefined4 *)puVar5);
                __this_03 = (UISpriteX *)uVar57;
                UISpriteX::_ctor(__this_03,(void *)((ulonglong)uVar57 >> 0x20));
                iVar16 = ___divmodsi4(c - 0x20,uVar9,&iStack_11c);
                __this_07.m_YMin = (float)extraout_var_13._0_4_;
                __this_07.m_Width = (float)extraout_var_13._4_4_;
                __this_07.m_Height = (float)extraout_var_13._8_4_;
                __this_07.m_XMin = extraout_s0_00;
                iVar21 = iVar21 * iVar16;
                iVar19 = iVar19 * iStack_11c;
                unaff_d10 = CONCAT44(iVar21,iVar21);
                if (__this_03 == (UISpriteX *)0x0) goto LAB_000f1012;
                __this_03->m_bLoadMateMode = false;
                __this_03->m_bScaleWithInt = true;
                __this_08.m_XMin = UnityEngine.Rect::get_x(__this_07,method_00);
                __this_08.m_YMin = (float)extraout_var_14._0_4_;
                __this_08.m_Width = (float)extraout_var_14._4_4_;
                __this_08.m_Height = (float)extraout_var_14._8_4_;
                if (*(int *)(iVar8 + 0x3c) == 0) goto LAB_000f1012;
                iVar21 = *(int *)(*(int *)(iVar8 + 0x3c) + 0x14);
                iVar16 = *(int *)puVar7;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  __this_08.m_XMin = (float)func_0x00e97f1c();
                  __this_08.m_YMin = (float)extraout_var_15._0_4_;
                  __this_08.m_Width = (float)extraout_var_15._4_4_;
                  __this_08.m_Height = (float)extraout_var_15._8_4_;
                  iVar16 = *(int *)puVar7;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar8 + 0x68)
                                   );
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar16 + 0x50));
                __this_09.m_XMin = UnityEngine.Rect::get_y(__this_08,method_00);
                __this_09.m_YMin = (float)extraout_var_16._0_4_;
                __this_09.m_Width = (float)extraout_var_16._4_4_;
                __this_09.m_Height = (float)extraout_var_16._8_4_;
                UnityEngine.Rect::get_height(__this_09,method_00);
                if (*(int *)(iVar8 + 0x3c) == 0) goto LAB_000f1012;
                auVar38._0_4_ = *(undefined4 *)(iVar8 + 0x68);
                auVar38._4_12_ = extraout_var_17;
                iVar21 = iVar21 / 2;
                uVar51 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
                uVar55 = FixedToFP(CONCAT44(extraout_s5,
                                            *(undefined4 *)(*(int *)(iVar8 + 0x3c) + 0x18)),0,0,0,
                                   0x20);
                uVar57 = FloatVectorAdd(uVar56,CONCAT44(extraout_r0_02,extraout_r0_02),2);
                auVar39._12_4_ = extraout_var_17._8_4_;
                auVar39._0_8_ = auVar38._0_8_;
                auVar39._8_4_ = **(undefined4 **)(*(int *)puVar7 + 0x50);
                uVar50 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                        CONCAT44(extraout_r0_04,extraout_r0_04),2);
                uVar51 = FloatVectorMult(unaff_d12,uVar51,2,0x20);
                fStack_ec = 0.0;
                uVar53 = FloatVectorMult(uVar49,auVar39._8_8_,2,0x20);
                fStack_f0 = 0.0;
                uVar54 = FloatVectorMult(auVar39._8_8_,auVar39._0_8_,2,0x20);
                uVar52 = FloatVectorMult(unaff_d9,uVar51,2,0x20);
                uVar51 = FloatVectorMult(uVar53,auVar39._0_8_,2,0x20);
                uVar53 = FloatVectorMult(uVar54,uVar55,2,0x20);
                uVar57 = FloatVectorAdd(uVar57,uVar52,2);
                uVar50 = FloatVectorSub(uVar50,uVar51,2,0x20);
                uVar57 = FPToFixed(uVar57,0,0,3,0x20);
                uVar51 = FloatVectorMult(uVar53,0x3f0000003f000000,2,0x20);
                auVar40._8_8_ = FixedToFP(uVar57,0,0,0,0x20);
                auVar40._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(uVar50,uVar51,2);
                UnityEngine.Vector2::_ctor
                          (auVar40._0_8_,(float)auVar40._8_8_,
                           (float)((ulonglong)auVar40._8_8_ >> 0x20),&fStack_f0);
                (__this_03->m_Position).x = fStack_f0;
                (__this_03->m_Position).y = fStack_ec;
                __this_03->m_UpdateVertices = true;
                if (__this_03->m_Clip != false) {
                  __this_03->m_UpdateUV = true;
                }
                iVar16 = *(int *)(iVar8 + 0x3c);
                if (iVar16 == 0) goto LAB_000f1012;
                auVar41._12_4_ = auVar40._12_4_;
                auVar41._0_8_ = auVar40._0_8_;
                auVar41._8_4_ = *(undefined4 *)(iVar16 + 0x18);
                auVar42._4_12_ = auVar41._4_12_;
                auVar42._0_4_ = *(undefined4 *)(iVar16 + 0x14);
                uVar50 = FixedToFP(auVar41._8_8_,0,0,0,0x20);
                auVar43._0_8_ = auVar42._0_8_;
                uVar57 = FixedToFP(auVar43._0_8_,0,0,0,0x20);
                auVar43._8_4_ = *(undefined4 *)(iVar8 + 0x68);
                auVar43._12_4_ = auVar41._12_4_;
                auVar44._4_12_ = auVar43._4_12_;
                auVar44._0_4_ = **(undefined4 **)(*(int *)puVar7 + 0x50);
                fStack_f4 = 0.0;
                uVar50 = FloatVectorMult(auVar44._0_8_,uVar50,2,0x20);
                fStack_f8 = 0.0;
                uVar57 = FloatVectorMult(uVar57,auVar44._0_8_,2,0x20);
                UVar26 = (UnityEngine_Vector2)FloatVectorMult(uVar57,auVar43._8_8_,2,0x20);
                uVar57 = FloatVectorMult(auVar43._8_8_,uVar50,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar26,(float)uVar57,(float)((ulonglong)uVar57 >> 0x20),&fStack_f8);
                (__this_03->m_Size).x = fStack_f8;
                (__this_03->m_Size).y = fStack_f4;
                __this_03->m_UpdateVertices = true;
                if (__this_03->m_Clip != false) {
                  __this_03->m_UpdateUV = true;
                }
                iVar16 = *(int *)(iVar8 + 0x3c);
                if (iVar16 == 0) goto LAB_000f1012;
                FixedToFP(unaff_d10,0,0,0,0x20);
                __this_03->m_Material = *(UnityEngine_Material **)(iVar16 + 8);
                __this_10._8_8_ = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
                __this_03->m_UpdateUV = true;
                uVar57 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar16 + 0x14)),0,0,0,
                                   0x20);
                uVar58 = 0;
                uStack_108 = 0;
                uStack_100 = 0;
                __this_10._0_8_ = FixedToFP(CONCAT44(height,*(float *)(iVar16 + 0x18)),0,0,0,0x20);
                uVar15 = (undefined4)__this_10._0_8_;
                UnityEngine.Rect::_ctor
                          (__this_10,(float)uVar57,(float)((ulonglong)uVar57 >> 0x20),
                           *(float *)(iVar16 + 0x18),height,&uStack_108);
                (__this_03->m_TextureRect).m_XMin = (float)uStack_108;
                (__this_03->m_TextureRect).m_YMin = uStack_108._4_4_;
                (__this_03->m_TextureRect).m_Width = (float)uStack_100;
                (__this_03->m_TextureRect).m_Height = uStack_100._4_4_;
                __this_03->m_UpdateUV = true;
                uVar57 = *(undefined8 *)(iVar8 + 0x50);
                fVar24 = *(float *)(iVar8 + 0x48);
                fVar17 = *(float *)(iVar8 + 0x4c);
                (__this_03->m_Color).b = (float)(int)uVar57;
                (__this_03->m_Color).a = (float)(int)((ulonglong)uVar57 >> 0x20);
                (__this_03->m_Color).r = fVar24;
                (__this_03->m_Color).g = fVar17;
                fVar24 = uStack_100._4_4_;
                if (*(char *)(iVar8 + 0x22) != '\0') {
                  uVar15 = *(undefined4 *)(iVar8 + 0x30);
                  UISpriteX::SetClip(__this_03,__this_10,*(void **)(iVar8 + 0x24));
                  fVar24 = extraout_r3;
                }
                if (__this_00 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                uVar57 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                func_0x00e97d5c(&uStack_a8,0x1e,__this_00,fVar24,uVar15,uVar58);
                (*(code *)*puStack_a4)(uStack_a8,__this_03);
                auVar37._0_4_ = *(undefined4 *)(iVar8 + 0x44);
                auVar37._4_12_ = extraout_var_12;
                uVar57 = FloatVectorAdd(uVar57,auVar37._0_8_,2);
                iStack_120 = iStack_120 + 1;
                uVar56 = FloatVectorAdd(uVar56,uVar57,2);
              }
              iVar10 = iVar14;
            }
            iVar10 = *(int *)(iVar8 + 100);
            if (iVar10 == 1 || iVar10 == 3) {
              iStack_144 = 0;
              iVar10 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_a8,0x17,__this_01);
                iVar14 = (*(code *)*puStack_a4)(uStack_a8);
                if (iVar14 <= iVar10) break;
                func_0x00e97d5c(&uStack_a8,0x15,__this_01);
                uVar9 = (*(code *)*puStack_a4)(uStack_a8,iVar10);
                pSVar11 = (System_String *)func_0x000e9ad4(uVar9,*(undefined4 *)puVar4);
                if (*(FrFont **)(iVar8 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (*(FrFont **)(iVar8 + 0x3c),pSVar11,CharacterSpacing_00,
                           *(void **)(iVar8 + 0x44));
                UVar28.m_XMin = *(float *)(iVar8 + 0x68);
                UVar28.m_YMin = (float)extraout_var_20._0_4_;
                UVar28.m_Width = (float)extraout_var_20._4_4_;
                UVar28.m_Height = (float)extraout_var_20._8_4_;
                uStack_b8 = *(undefined8 *)*method_00;
                uStack_b0 = *(undefined8 *)(iVar8 + 0x18);
                uVar56 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),UVar28._0_8_,2,0x20
                                        );
                __this_12.m_XMin = UnityEngine.Rect::get_width(UVar28,&uStack_b8);
                __this_12.m_YMin = (float)extraout_var_21._0_4_;
                __this_12.m_Width = (float)extraout_var_21._4_4_;
                __this_12.m_Height = (float)extraout_var_21._8_4_;
                uVar56 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar56,2,0x20);
                if (*(int *)(iVar8 + 100) == 3) {
                  uStack_c8 = SUB168(*method_00,0);
                  uStack_c0 = SUB168(*method_00,8);
                  UnityEngine.Rect::get_height(__this_12,&uStack_c8);
                  if (*(int *)(iVar8 + 0x3c) == 0) goto LAB_000f1012;
                  uVar9 = *(undefined4 *)(*(int *)(iVar8 + 0x3c) + 0x18);
                  iVar14 = *(int *)puVar7;
                  auVar48 = extraout_var_22;
                  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar14 = *(int *)puVar7;
                    auVar48 = extraout_var_23;
                  }
                  uVar25 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
                  auVar46._0_4_ = *(undefined4 *)(iVar8 + 0x68);
                  auVar46._4_12_ = auVar48;
                  __this_13.m_Height = auVar48._8_4_;
                  __this_13._0_8_ = auVar46._0_8_;
                  __this_13.m_Width = **(undefined4 **)(iVar14 + 0x50);
                  uVar25 = FloatVectorMult(uVar25,__this_13._8_8_,2,0x20);
                  uStack_d8 = *(undefined8 *)*method_00;
                  uStack_d0 = *(undefined8 *)(iVar8 + 0x18);
                  uVar25 = FloatVectorMult(uVar25,__this_13._0_8_,2,0x20);
                  UnityEngine.Rect::get_height(__this_13,&uStack_d8);
                  uVar49 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar25,2,0x20);
                  uVar25 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                           CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xbdcccccd),
                                           2,0x20);
                  uVar25 = FloatVectorAdd(uVar49,uVar25,2);
                  uVar25 = FloatVectorMult(uVar25,0x3f0000003f000000,2,0x20);
                }
                else {
                  uVar25 = 0;
                }
                if (pSVar11 == (System_String *)0x0) goto LAB_000f1012;
                uVar56 = FloatVectorMult(uVar56,0x3f0000003f000000,2,0x20);
                for (iVar14 = 0; iVar16 = System.String::get_Length(pSVar11,(void *)0x0),
                    iVar14 < iVar16; iVar14 = iVar14 + 1) {
                  if (__this_00 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_a8,0x15,__this_00);
                  iVar21 = iStack_144 + iVar14;
                  uVar9 = (*(code *)*puStack_a4)(uStack_a8,iVar21);
                  func_0x00e97d5c(&uStack_a8,0x15,__this_00);
                  uVar15 = (*(code *)*puStack_a4)(uStack_a8,iVar21);
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar5);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar5);
                  uVar58 = *(undefined4 *)(iVar16 + 0x1c);
                  func_0x00e97d5c(&uStack_a8,0x15,__this_00);
                  uVar15 = (*(code *)*puStack_a4)(uStack_a8,iVar21);
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar5);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar5);
                  auVar47._0_4_ = *(undefined4 *)(iVar16 + 0x20);
                  auVar47._4_12_ = extraout_var_24;
                  uVar49 = FloatVectorAdd(uVar56,CONCAT44(uVar58,uVar58),2);
                  UVar26 = (UnityEngine_Vector2)FloatVectorSub(auVar47._0_8_,uVar25,2,0x20);
                  uStack_10c = 0;
                  uStack_110 = 0;
                  UnityEngine.Vector2::_ctor
                            (UVar26,(float)uVar49,(float)((ulonglong)uVar49 >> 0x20),&uStack_110);
                  iVar16 = func_0x000ee34c(uVar9,*(undefined4 *)puVar5);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar9,*(undefined4 *)puVar5);
                  *(undefined4 *)(iVar16 + 0x1c) = uStack_110;
                  *(undefined4 *)(iVar16 + 0x20) = uStack_10c;
                  *(undefined1 *)(iVar16 + 100) = 1;
                  if (*(char *)(iVar16 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar16 + 0x6c) = 1;
                  }
                }
                iVar14 = System.String::get_Length(pSVar11,(void *)0x0);
                iVar10 = iVar10 + 1;
                iStack_144 = iStack_144 + iVar14;
              }
            }
            else if (iVar10 == 2) {
              iStack_130 = 0;
              iVar10 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_a8,0x17,__this_01);
                iVar14 = (*(code *)*puStack_a4)(uStack_a8);
                if (iVar14 <= iVar10) break;
                func_0x00e97d5c(&uStack_a8,0x15,__this_01);
                uVar9 = (*(code *)*puStack_a4)(uStack_a8,iVar10);
                pSVar11 = (System_String *)func_0x000e9ad4(uVar9,*(undefined4 *)puVar4);
                if (*(FrFont **)(iVar8 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (*(FrFont **)(iVar8 + 0x3c),pSVar11,CharacterSpacing,
                           *(void **)(iVar8 + 0x44));
                __this_11.m_XMin = *(float *)(iVar8 + 0x68);
                __this_11.m_YMin = (float)extraout_var_18._0_4_;
                __this_11.m_Width = (float)extraout_var_18._4_4_;
                __this_11.m_Height = (float)extraout_var_18._8_4_;
                uStack_e8 = *(undefined8 *)*method_00;
                uStack_e0 = *(undefined8 *)(iVar8 + 0x18);
                uVar56 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),__this_11._0_8_,2,
                                         0x20);
                UnityEngine.Rect::get_width(__this_11,&uStack_e8);
                if (pSVar11 == (System_String *)0x0) goto LAB_000f101e;
                uVar56 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar56,2,0x20);
                for (iVar14 = 0; iVar16 = System.String::get_Length(pSVar11,(void *)0x0),
                    iVar14 < iVar16; iVar14 = iVar14 + 1) {
                  if (__this_00 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_a8,0x15,__this_00);
                  iVar21 = iStack_130 + iVar14;
                  uVar9 = (*(code *)*puStack_a4)(uStack_a8,iVar21);
                  func_0x00e97d5c(&uStack_a8,0x15,__this_00);
                  uVar15 = (*(code *)*puStack_a4)(uStack_a8,iVar21);
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar5);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar5);
                  uVar58 = *(undefined4 *)(iVar16 + 0x1c);
                  func_0x00e97d5c(&uStack_a8,0x15,__this_00);
                  uVar15 = (*(code *)*puStack_a4)(uStack_a8,iVar21);
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar5);
                  if (iVar16 == 0) goto LAB_000f1012;
                  FloatVectorAdd(uVar56,CONCAT44(uVar58,uVar58),2);
                  auVar45._0_4_ = func_0x000ee34c(uVar15,*(undefined4 *)puVar5);
                  auVar45._4_12_ = extraout_var_19;
                  uStack_114 = 0;
                  uStack_118 = 0;
                  UnityEngine.Vector2::_ctor
                            (auVar45._0_8_,extraout_var_19._4_4_,extraout_var_19._8_4_,&uStack_118);
                  iVar16 = func_0x000ee34c(uVar9,*(undefined4 *)puVar5);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar9,*(undefined4 *)puVar5);
                  *(undefined4 *)(iVar16 + 0x1c) = uStack_118;
                  *(undefined4 *)(iVar16 + 0x20) = uStack_114;
                  *(undefined1 *)(iVar16 + 100) = 1;
                  if (*(char *)(iVar16 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar16 + 0x6c) = 1;
                  }
                }
                iVar14 = System.String::get_Length(pSVar11,(void *)0x0);
                iVar10 = iVar10 + 1;
                iStack_130 = iStack_130 + iVar14;
              }
            }
            if (__this_00 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&uStack_a8,0x17,__this_00);
              uVar9 = (*(code *)*puStack_a4)(uStack_a8);
              uVar15 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar15);
              uVar9 = func_0x00e860a0(uVar15,uVar9);
              *(undefined4 *)(iVar8 + 0x34) = uVar9;
              puVar7 = PTR_DAT_0127d8b0;
              iVar10 = 4;
              do {
                func_0x00e97d5c(&uStack_a8,0x17,__this_00);
                iVar14 = (*(code *)*puStack_a4)(uStack_a8);
                uVar18 = iVar10 - 4;
                if (iVar14 <= (int)uVar18) {
                  return;
                }
                piVar22 = *(int **)(iVar8 + 0x34);
                uVar56 = func_0x00e919f4(*(undefined4 *)puVar7);
                __this_04 = (UISpriteSet *)uVar56;
                UISpriteSet::_ctor(__this_04,(void *)((ulonglong)uVar56 >> 0x20));
                if (piVar22 == (int *)0x0) {
LAB_000f0ff8:
                  func_0x00e899f0();
                  return;
                }
                if ((uint)piVar22[3] <= uVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((__this_04 != (UISpriteSet *)0x0) &&
                   (iVar14 = func_0x00e87760(*(undefined4 *)(*piVar22 + 0x18),__this_04->klass),
                   iVar14 == 0)) goto LAB_000f1016;
                piVar22[iVar10] = (int)__this_04;
                iVar14 = *(int *)(iVar8 + 0x34);
                if (iVar14 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar14 + 0xc) <= uVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar14 = *(int *)(iVar14 + iVar10 * 4);
                if (iVar14 == 0) goto LAB_000f0ff8;
                iVar14 = *(int *)(iVar14 + 8);
                func_0x00e97d5c(&uStack_a8,0x15,__this_00);
                uVar9 = (*(code *)*puStack_a4)(uStack_a8,uVar18);
                if (iVar14 == 0) goto LAB_000f0ff8;
                uVar9 = func_0x000ee34c(uVar9,*(undefined4 *)puVar5);
                func_0x00e97d5c(&uStack_a8,0x1e,iVar14);
                (*(code *)*puStack_a4)(uStack_a8,uVar9);
                iVar10 = iVar10 + 1;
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
