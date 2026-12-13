// UITextButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITextButton__SetText (UITextButton_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x9b1c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetText(UITextButton *__this,System_String *text,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect clip_rect;
  UnityEngine_Vector2 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ushort c;
  FrUIText *pFVar7;
  undefined4 uVar8;
  int iVar9;
  System_String *pSVar10;
  System_Collections_ArrayList *__this_08;
  System_Collections_ArrayList *__this_09;
  void *pvVar11;
  System_Collections_ArrayList *__this_10;
  void *pvVar12;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar13;
  UnityEngine_Rect *method_00;
  undefined4 uVar14;
  int iVar15;
  undefined4 extraout_r0_01;
  UISpriteX *__this_11;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  float fVar16;
  float fVar17;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISpriteSet *__this_12;
  System_String *extraout_r1;
  float fVar18;
  void *method_01;
  void *method_02;
  float extraout_r3;
  uint uVar19;
  undefined4 uVar20;
  int iVar21;
  FrFont *pFVar22;
  uint uVar23;
  int iVar24;
  int *piVar25;
  bool bVar26;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  float CharacterSpacing;
  float extraout_s0_03;
  float CharacterSpacing_00;
  undefined4 in_s1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  float extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float x;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 in_s3;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float y;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float height;
  float fVar27;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar28;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  int iStack_104;
  int iStack_f0;
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  pFVar7 = __this->m_Text;
  if (pFVar7 == (FrUIText *)0x0) {
    pFVar7 = (FrUIText *)func_0x00e899f0();
    text = extraout_r1;
    in_s1 = extraout_s1;
    in_s3 = extraout_s3;
  }
  pFVar7->m_Text = text;
  if (cRam0141cd48 == '\0') {
    uVar8 = func_0x00e8e7f8(0x14d,text,0);
    *(undefined4 *)PTR_DAT_0127d81c = uVar8;
    uVar8 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar8;
    uVar8 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar8;
    uVar8 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x8c);
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar8;
    in_s1 = extraout_s1_00;
    in_s3 = extraout_s3_00;
  }
  puVar6 = PTR_DAT_0127d81c;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  pFVar7->m_SpriteSet = (void *)0x0;
  iVar9 = *(int *)puVar6;
  fVar27 = pFVar7->m_LineSpacing;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar6;
    in_s1 = extraout_s1_01;
    in_s3 = extraout_s3_01;
  }
  uVar29 = FloatVectorMult(CONCAT44(in_s3,**(undefined4 **)(iVar9 + 0x50)),
                           CONCAT44(in_s1,pFVar7->m_zoom),2,0x20);
  uVar29 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar27),uVar29,2,0x20);
  pFVar7->m_LineSpacing = (float)uVar29;
  bVar26 = pFVar7->m_Font == (FrFont *)0x0;
  pSVar10 = (System_String *)0x0;
  if (!bVar26) {
    pSVar10 = pFVar7->m_Text;
  }
  if (bVar26 || pSVar10 == (System_String *)0x0) {
    return;
  }
  iVar9 = System.String::get_Length(pSVar10,(void *)0x0);
  puVar3 = PTR_DAT_0127c98c;
  if (iVar9 < 1) {
    return;
  }
  __this_08 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(__this_08,(void *)0x0);
  __this_09 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.ArrayList::_ctor(__this_09,(void *)0x0);
  puVar4 = PTR_DAT_0127c63c;
  pSVar10 = pFVar7->m_Text;
  uVar8 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar8);
  pvVar11 = (void *)func_0x00e860a0(uVar8,1);
  if (pvVar11 != (void *)0x0) {
    if (*(int *)((int)pvVar11 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined2 *)((int)pvVar11 + 0x10) = 10;
    if (pSVar10 != (System_String *)0x0) {
      pvVar11 = System.String::Split(pSVar10,pvVar11,(void *)0x0);
      puVar5 = PTR_DAT_0127c930;
      puVar2 = PTR_DAT_0127c380;
      uVar8 = extraout_s1_02;
      uVar14 = extraout_s3_02;
      if (pFVar7->m_bIsAutoLine == false) {
        if (pvVar11 == (void *)0x0) goto LAB_000f1012;
        for (uVar19 = 0; (int)uVar19 < (int)*(uint *)((int)pvVar11 + 0xc); uVar19 = uVar19 + 1) {
          if (*(uint *)((int)pvVar11 + 0xc) <= uVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          uVar8 = *(undefined4 *)((int)pvVar11 + uVar19 * 4 + 0x10);
          func_0x00e97d5c(&uStack_68,0x1e,__this_09);
          (*(code *)*puStack_64)(uStack_68,uVar8);
          uVar8 = extraout_s1_06;
          uVar14 = extraout_s3_05;
        }
      }
      else {
        if (pvVar11 == (void *)0x0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
        for (uVar19 = 0; (int)uVar19 < *(int *)((int)pvVar11 + 0xc); uVar19 = uVar19 + 1) {
          __this_10 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
          System.Collections.ArrayList::_ctor(__this_10,(void *)0x0);
          if (*(uint *)((int)pvVar11 + 0xc) <= uVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar8 = *(undefined4 *)puVar4;
          func_0x00e87108(uVar8);
          pvVar12 = (void *)func_0x00e860a0(uVar8,1);
          if (pvVar12 == (void *)0x0) goto LAB_000f1012;
          if (*(int *)((int)pvVar12 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined2 *)((int)pvVar12 + 0x10) = 0x20;
          pSVar10 = *(System_String **)((int)pvVar11 + uVar19 * 4 + 0x10);
          if (pSVar10 == (System_String *)0x0) goto LAB_000f1012;
          pvVar12 = System.String::Split(pSVar10,pvVar12,(void *)0x0);
          fVar27 = extraout_s0;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            fVar27 = (float)func_0x00e97f1c();
          }
          if (pvVar12 == (void *)0x0) goto LAB_000f1012;
          uVar23 = 0;
          uVar29 = 0;
          pSVar10 = (System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50);
          while ((int)uVar23 < (int)*(uint *)((int)pvVar12 + 0xc)) {
            pFVar22 = pFVar7->m_Font;
            if (*(uint *)((int)pvVar12 + 0xc) <= uVar23) {
              func_0x00e89b48();
              fVar27 = (float)func_0x00e89944();
            }
            if (pFVar22 == (FrFont *)0x0) goto LAB_000f1012;
            FrFont::GetTextWidth
                      (pFVar22,*(System_String **)((int)pvVar12 + uVar23 * 4 + 0x10),fVar27,
                       (void *)pFVar7->m_CharacterSpacing);
            uVar28 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                     CONCAT44(extraout_s3_03,pFVar7->m_zoom),2,0x20);
            uVar30 = FloatVectorMult(CONCAT44(extraout_s1_04,pFVar7->m_TextWidth),unaff_d11,2,0x20);
            uVar29 = FloatVectorAdd(uVar29,uVar28,2);
            if ((float)uVar29 <= (float)uVar30) {
              if (*(uint *)((int)pvVar12 + 0xc) <= uVar23) {
                func_0x00e89b48((float)uVar30,(int)((ulonglong)uVar30 >> 0x20));
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar10 = System.String::Concat
                                  ((void *)0x0,pSVar10,
                                   *(System_String **)((int)pvVar12 + uVar23 * 4 + 0x10),(void *)0x0
                                  );
            }
            else {
              if (pSVar10 == (System_String *)0x0) goto LAB_000f1012;
              pSVar10 = System.String::Trim(pSVar10,(void *)0x0);
              iVar9 = *(int *)puVar2;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)puVar2;
              }
              bVar26 = System.String::op_Inequality
                                 ((void *)0x0,(System_String *)**(undefined4 **)(iVar9 + 0x50),
                                  pSVar10,(void *)0x0);
              if (bVar26) {
                if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&uStack_68,0x1e,__this_10);
                (*(code *)*puStack_64)(uStack_68,pSVar10);
              }
              if (*(uint *)((int)pvVar12 + 0xc) <= uVar23) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pSVar10 = *(System_String **)((int)pvVar12 + uVar23 * 4 + 0x10);
              uVar29 = uVar28;
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar10 = System.String::Concat
                                ((void *)0x0,pSVar10,*(System_String **)puVar5,(void *)0x0);
            if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),pFVar7->m_CharacterSpacing);
            FrFont::GetTextWidth(pFVar7->m_Font,*(System_String **)puVar5,method_01);
            fVar27 = pFVar7->m_zoom;
            uVar30 = FloatVectorAdd(uVar29,unaff_d9,2);
            uVar23 = uVar23 + 1;
            uVar29 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                                     CONCAT44(extraout_s1_03,fVar27),2,0x20);
            uVar29 = FloatVectorAdd(uVar30,uVar29,2);
          }
          if (pSVar10 == (System_String *)0x0) goto LAB_000f1012;
          pSVar10 = System.String::Trim(pSVar10,(void *)0x0);
          iVar9 = *(int *)puVar2;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar2;
          }
          bVar26 = System.String::op_Inequality
                             ((void *)0x0,(System_String *)**(undefined4 **)(iVar9 + 0x50),pSVar10,
                              (void *)0x0);
          if (bVar26) {
            if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_68,0x1e,__this_10);
            (*(code *)*puStack_64)(uStack_68,pSVar10);
          }
          else if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          iVar9 = 0;
          while( true ) {
            func_0x00e97d5c(&uStack_68,0x17,__this_10);
            iVar13 = (*(code *)*puStack_64)(uStack_68);
            if (iVar13 <= iVar9) break;
            func_0x00e97d5c(&uStack_68,0x15,__this_10);
            uVar8 = (*(code *)*puStack_64)(uStack_68,iVar9);
            if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_68,0x1e,__this_09);
            (*(code *)*puStack_64)(uStack_68,uVar8);
            iVar9 = iVar9 + 1;
          }
          uVar8 = extraout_s1_05;
          uVar14 = extraout_s3_04;
        }
      }
      if (pFVar7->m_Font != (FrFont *)0x0) {
        uVar29 = FixedToFP(CONCAT44(uVar14,pFVar7->m_Font->_cellHeight),0,0,0,0x20);
        if (__this_09 != (System_Collections_ArrayList *)0x0) {
          uVar30 = FloatVectorAdd(uVar29,CONCAT44(uVar8,pFVar7->m_LineSpacing),2);
          func_0x00e97d5c(&uStack_68,0x17,__this_09);
          uVar8 = (*(code *)*puStack_64)(uStack_68);
          uVar29 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
          uVar29 = FloatVectorMult(uVar30,uVar29,2,0x20);
          pFVar7->m_TextHeight = (float)uVar29;
          pFVar22 = pFVar7->m_Font;
          if (pFVar22 != (FrFont *)0x0) {
            uVar8 = ___divsi3((float)uVar29,(int)((ulonglong)uVar29 >> 0x20),pFVar22->_texWidth,
                              pFVar22->_cellWidth);
            puVar4 = PTR_DAT_0127d8b4;
            puVar3 = PTR_DAT_0127c380;
            method_00 = &pFVar7->m_Rect;
            iVar9 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_68,0x17,__this_09);
              iVar13 = (*(code *)*puStack_64)(uStack_68);
              if (iVar13 <= iVar9) break;
              iVar13 = iVar9 + 1;
              uVar29 = 0;
              uVar28 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
              iStack_e0 = 0;
              uVar28 = FloatVectorMult(uVar30,uVar28,2,0x20);
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x15,__this_09);
                uVar14 = (*(code *)*puStack_64)(uStack_68,iVar9);
                iVar15 = func_0x000e9ad4(uVar14,*(undefined4 *)puVar3);
                if (iVar15 == 0) goto LAB_000f1012;
                pSVar10 = (System_String *)func_0x000e9ad4(uVar14,*(undefined4 *)puVar3);
                iVar15 = System.String::get_Length(pSVar10,(void *)0x0);
                if (iVar15 <= iStack_e0) break;
                func_0x00e97d5c(&uStack_68,0x15,__this_09);
                uVar14 = (*(code *)*puStack_64)(uStack_68,iVar9);
                iVar15 = func_0x000e9ad4(uVar14,*(undefined4 *)puVar3);
                if (iVar15 == 0) goto LAB_000f1012;
                pSVar10 = (System_String *)func_0x000e9ad4(uVar14,*(undefined4 *)puVar3);
                c = System.String::get_Chars(pSVar10,iStack_e0,(void *)0x0);
                if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::getCharWidth(pFVar7->m_Font,c,method_02);
                pFVar22 = pFVar7->m_Font;
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),pFVar7->m_zoom);
                if (pFVar22 == (FrFont *)0x0) goto LAB_000f1012;
                iVar21 = pFVar22->_cellWidth;
                iVar24 = pFVar22->_cellHeight;
                uVar37 = func_0x00e919f4(*(undefined4 *)puVar4);
                __this_11 = (UISpriteX *)uVar37;
                UISpriteX::_ctor(__this_11,(void *)((ulonglong)uVar37 >> 0x20));
                iVar15 = ___divmodsi4(c - 0x20,uVar8,&iStack_dc);
                iVar24 = iVar24 * iVar15;
                iVar21 = iVar21 * iStack_dc;
                unaff_d10 = CONCAT44(iVar24,iVar24);
                if (__this_11 == (UISpriteX *)0x0) goto LAB_000f1012;
                __this_11->m_bLoadMateMode = false;
                __this_11->m_bScaleWithInt = true;
                __this_04.m_YMin = (float)extraout_s1_08;
                __this_04.m_XMin = (float)extraout_s0_00;
                __this_04.m_Width = (float)extraout_s2;
                __this_04.m_Height = extraout_s3_06;
                fVar27 = UnityEngine.Rect::get_x(__this_04,method_00);
                if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                iVar24 = pFVar7->m_Font->_cellWidth;
                iVar15 = *(int *)puVar6;
                uVar14 = extraout_s1_09;
                uVar20 = extraout_s2_00;
                fVar16 = extraout_s3_07;
                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar15 = *(int *)puVar6;
                  fVar27 = extraout_s0_01;
                  uVar14 = extraout_s1_10;
                  uVar20 = extraout_s2_01;
                  fVar16 = extraout_s3_08;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pFVar7->m_zoom);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar15 + 0x50));
                __this_05.m_YMin = (float)uVar14;
                __this_05.m_XMin = fVar27;
                __this_05.m_Width = (float)uVar20;
                __this_05.m_Height = fVar16;
                fVar27 = UnityEngine.Rect::get_y(__this_05,method_00);
                __this_06.m_YMin = (float)extraout_s1_11;
                __this_06.m_XMin = fVar27;
                __this_06.m_Width = (float)extraout_s2_02;
                __this_06.m_Height = extraout_s3_09;
                UnityEngine.Rect::get_height(__this_06,method_00);
                if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                iVar24 = iVar24 / 2;
                uVar32 = FixedToFP(CONCAT44(iVar24,iVar24),0,0,0,0x20);
                uVar36 = FixedToFP(CONCAT44(extraout_s5,pFVar7->m_Font->_cellHeight),0,0,0,0x20);
                uVar37 = FloatVectorAdd(uVar29,CONCAT44(extraout_r0_02,extraout_r0_02),2);
                uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                        CONCAT44(extraout_r0_04,extraout_r0_04),2);
                uVar32 = FloatVectorMult(unaff_d12,uVar32,2,0x20);
                fStack_ac = 0.0;
                uVar34 = FloatVectorMult(uVar28,CONCAT44(extraout_s3_10,
                                                         **(undefined4 **)(*(int *)puVar6 + 0x50)),2
                                         ,0x20);
                fStack_b0 = 0.0;
                uVar35 = FloatVectorMult(CONCAT44(extraout_s3_10,
                                                  **(undefined4 **)(*(int *)puVar6 + 0x50)),
                                         CONCAT44(extraout_s1_12,pFVar7->m_zoom),2,0x20);
                uVar33 = FloatVectorMult(unaff_d9,uVar32,2,0x20);
                uVar32 = FloatVectorMult(uVar34,CONCAT44(extraout_s1_12,pFVar7->m_zoom),2,0x20);
                uVar34 = FloatVectorMult(uVar35,uVar36,2,0x20);
                uVar37 = FloatVectorAdd(uVar37,uVar33,2);
                uVar31 = FloatVectorSub(uVar31,uVar32,2,0x20);
                uVar37 = FPToFixed(uVar37,0,0,3,0x20);
                uVar32 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
                uVar37 = FixedToFP(uVar37,0,0,0,0x20);
                UVar1 = (UnityEngine_Vector2)FloatVectorAdd(uVar31,uVar32,2);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar37,(float)((ulonglong)uVar37 >> 0x20),&fStack_b0);
                (__this_11->m_Position).x = fStack_b0;
                (__this_11->m_Position).y = fStack_ac;
                __this_11->m_UpdateVertices = true;
                if (__this_11->m_Clip != false) {
                  __this_11->m_UpdateUV = true;
                }
                pFVar22 = pFVar7->m_Font;
                if (pFVar22 == (FrFont *)0x0) goto LAB_000f1012;
                uVar31 = FixedToFP(CONCAT44(extraout_s3_11,pFVar22->_cellHeight),0,0,0,0x20);
                uVar37 = FixedToFP(CONCAT44(extraout_s1_13,pFVar22->_cellWidth),0,0,0,0x20);
                fStack_b4 = 0.0;
                uVar31 = FloatVectorMult(CONCAT44(extraout_s1_13,
                                                  **(undefined4 **)(*(int *)puVar6 + 0x50)),uVar31,2
                                         ,0x20);
                fStack_b8 = 0.0;
                uVar37 = FloatVectorMult(uVar37,CONCAT44(extraout_s1_13,
                                                         **(undefined4 **)(*(int *)puVar6 + 0x50)),2
                                         ,0x20);
                UVar1 = (UnityEngine_Vector2)
                        FloatVectorMult(uVar37,CONCAT44(extraout_s3_11,pFVar7->m_zoom),2,0x20);
                uVar37 = FloatVectorMult(CONCAT44(extraout_s3_11,pFVar7->m_zoom),uVar31,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar37,(float)((ulonglong)uVar37 >> 0x20),&fStack_b8);
                (__this_11->m_Size).x = fStack_b8;
                (__this_11->m_Size).y = fStack_b4;
                __this_11->m_UpdateVertices = true;
                if (__this_11->m_Clip != false) {
                  __this_11->m_UpdateUV = true;
                }
                pFVar22 = pFVar7->m_Font;
                if (pFVar22 == (FrFont *)0x0) goto LAB_000f1012;
                FixedToFP(unaff_d10,0,0,0,0x20);
                __this_11->m_Material = pFVar22->_Material;
                uVar31 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
                __this_11->m_UpdateUV = true;
                uVar32 = FixedToFP(CONCAT44(extraout_s5_00,pFVar22->_cellWidth),0,0,0,0x20);
                uVar14 = 0;
                uStack_c8 = 0;
                uStack_c0 = 0;
                uVar37 = FixedToFP(CONCAT44(height,pFVar22->_cellHeight),0,0,0,0x20);
                fVar17 = (float)uVar37;
                __this_07.m_Width = (float)(int)uVar31;
                __this_07.m_XMin = (float)(int)uVar37;
                __this_07.m_YMin = (float)(int)((ulonglong)uVar37 >> 0x20);
                __this_07.m_Height = (float)((ulonglong)uVar31 >> 0x20);
                UnityEngine.Rect::_ctor
                          (__this_07,(float)uVar32,(float)((ulonglong)uVar32 >> 0x20),
                           (float)pFVar22->_cellHeight,height,&uStack_c8);
                (__this_11->m_TextureRect).m_XMin = (float)uStack_c8;
                (__this_11->m_TextureRect).m_YMin = uStack_c8._4_4_;
                (__this_11->m_TextureRect).m_Width = (float)uStack_c0;
                (__this_11->m_TextureRect).m_Height = uStack_c0._4_4_;
                __this_11->m_UpdateUV = true;
                fVar27 = (pFVar7->m_Color).a;
                fVar16 = (pFVar7->m_Color).r;
                fVar18 = (pFVar7->m_Color).g;
                (__this_11->m_Color).b = (pFVar7->m_Color).b;
                (__this_11->m_Color).a = fVar27;
                (__this_11->m_Color).r = fVar16;
                (__this_11->m_Color).g = fVar18;
                fVar27 = uStack_c0._4_4_;
                if (pFVar7->m_Clip != false) {
                  fVar17 = (pFVar7->m_ClipRect).m_Height;
                  clip_rect.m_YMin = (float)extraout_s1_14;
                  clip_rect.m_XMin = (float)extraout_s0_02;
                  clip_rect.m_Width = (float)extraout_s2_03;
                  clip_rect.m_Height = extraout_s3_12;
                  UISpriteX::SetClip(__this_11,clip_rect,(void *)(pFVar7->m_ClipRect).m_XMin);
                  fVar27 = extraout_r3;
                }
                if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                uVar37 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                func_0x00e97d5c(&uStack_68,0x1e,__this_08,fVar27,fVar17,uVar14);
                (*(code *)*puStack_64)(uStack_68,__this_11);
                uVar37 = FloatVectorAdd(uVar37,CONCAT44(extraout_s1_07,pFVar7->m_CharacterSpacing),2
                                       );
                iStack_e0 = iStack_e0 + 1;
                uVar29 = FloatVectorAdd(uVar29,uVar37,2);
              }
              iVar9 = iVar13;
            }
            iVar9 = pFVar7->m_AlignStyle;
            if (iVar9 == 1 || iVar9 == 3) {
              iStack_104 = 0;
              iVar9 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x17,__this_09);
                iVar13 = (*(code *)*puStack_64)(uStack_68);
                if (iVar13 <= iVar9) break;
                func_0x00e97d5c(&uStack_68,0x15,__this_09);
                uVar8 = (*(code *)*puStack_64)(uStack_68,iVar9);
                pSVar10 = (System_String *)func_0x000e9ad4(uVar8,*(undefined4 *)puVar3);
                if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (pFVar7->m_Font,pSVar10,CharacterSpacing_00,
                           (void *)pFVar7->m_CharacterSpacing);
                uStack_78._0_4_ = method_00->m_XMin;
                uStack_78._4_4_ = method_00->m_YMin;
                uStack_70._0_4_ = (pFVar7->m_Rect).m_Width;
                uStack_70._4_4_ = (pFVar7->m_Rect).m_Height;
                uVar29 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                                         CONCAT44(extraout_s1_17,pFVar7->m_zoom),2,0x20);
                __this_00.m_YMin = (float)extraout_s1_17;
                __this_00.m_XMin = pFVar7->m_zoom;
                __this_00.m_Width = (float)extraout_s2_05;
                __this_00.m_Height = extraout_s3_14;
                fVar27 = UnityEngine.Rect::get_width(__this_00,&uStack_78);
                uVar29 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar29,2,0x20);
                if (pFVar7->m_AlignStyle == 3) {
                  uStack_88 = SUB168(*method_00,0);
                  uStack_80 = SUB168(*method_00,8);
                  __this_01.m_YMin = (float)extraout_s1_18;
                  __this_01.m_XMin = fVar27;
                  __this_01.m_Width = (float)extraout_s2_06;
                  __this_01.m_Height = extraout_s3_15;
                  UnityEngine.Rect::get_height(__this_01,&uStack_88);
                  if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                  iVar15 = pFVar7->m_Font->_cellHeight;
                  iVar13 = *(int *)puVar6;
                  uVar8 = extraout_s1_19;
                  fVar27 = extraout_s3_16;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)puVar6;
                    uVar8 = extraout_s1_20;
                    fVar27 = extraout_s3_17;
                  }
                  uVar30 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
                  uVar30 = FloatVectorMult(uVar30,CONCAT44(fVar27,**(undefined4 **)(iVar13 + 0x50)),
                                           2,0x20);
                  uStack_98._0_4_ = method_00->m_XMin;
                  uStack_98._4_4_ = method_00->m_YMin;
                  uStack_90._0_4_ = (pFVar7->m_Rect).m_Width;
                  uStack_90._4_4_ = (pFVar7->m_Rect).m_Height;
                  uVar30 = FloatVectorMult(uVar30,CONCAT44(uVar8,pFVar7->m_zoom),2,0x20);
                  __this_02.m_YMin = (float)uVar8;
                  __this_02.m_XMin = pFVar7->m_zoom;
                  __this_02.m_Width = (float)**(undefined4 **)(iVar13 + 0x50);
                  __this_02.m_Height = fVar27;
                  UnityEngine.Rect::get_height(__this_02,&uStack_98);
                  uVar28 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar30,2,0x20);
                  uVar30 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                           CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xbdcccccd),
                                           2,0x20);
                  uVar30 = FloatVectorAdd(uVar28,uVar30,2);
                  uVar30 = FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
                }
                else {
                  uVar30 = 0;
                }
                if (pSVar10 == (System_String *)0x0) goto LAB_000f1012;
                uVar29 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
                for (iVar13 = 0; iVar15 = System.String::get_Length(pSVar10,(void *)0x0),
                    iVar13 < iVar15; iVar13 = iVar13 + 1) {
                  if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  iVar24 = iStack_104 + iVar13;
                  uVar8 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar14 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  iVar15 = func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  if (iVar15 == 0) goto LAB_000f1012;
                  iVar15 = func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  uVar20 = *(undefined4 *)(iVar15 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar14 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  iVar15 = func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  if (iVar15 == 0) goto LAB_000f1012;
                  iVar15 = func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  uVar28 = FloatVectorAdd(uVar29,CONCAT44(uVar20,uVar20),2);
                  UVar1 = (UnityEngine_Vector2)
                          FloatVectorSub(CONCAT44(extraout_s1_21,*(undefined4 *)(iVar15 + 0x20)),
                                         uVar30,2,0x20);
                  uStack_cc = 0;
                  uStack_d0 = 0;
                  UnityEngine.Vector2::_ctor
                            (UVar1,(float)uVar28,(float)((ulonglong)uVar28 >> 0x20),&uStack_d0);
                  iVar15 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  if (iVar15 == 0) goto LAB_000f1012;
                  iVar15 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar15 + 0x1c) = uStack_d0;
                  *(undefined4 *)(iVar15 + 0x20) = uStack_cc;
                  *(undefined1 *)(iVar15 + 100) = 1;
                  if (*(char *)(iVar15 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar15 + 0x6c) = 1;
                  }
                }
                iVar13 = System.String::get_Length(pSVar10,(void *)0x0);
                iVar9 = iVar9 + 1;
                iStack_104 = iStack_104 + iVar13;
              }
            }
            else if (iVar9 == 2) {
              iStack_f0 = 0;
              iVar9 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x17,__this_09);
                iVar13 = (*(code *)*puStack_64)(uStack_68);
                if (iVar13 <= iVar9) break;
                func_0x00e97d5c(&uStack_68,0x15,__this_09);
                uVar8 = (*(code *)*puStack_64)(uStack_68,iVar9);
                pSVar10 = (System_String *)func_0x000e9ad4(uVar8,*(undefined4 *)puVar3);
                if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (pFVar7->m_Font,pSVar10,CharacterSpacing,
                           (void *)pFVar7->m_CharacterSpacing);
                uStack_a8._0_4_ = method_00->m_XMin;
                uStack_a8._4_4_ = method_00->m_YMin;
                uStack_a0._0_4_ = (pFVar7->m_Rect).m_Width;
                uStack_a0._4_4_ = (pFVar7->m_Rect).m_Height;
                uVar29 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),
                                         CONCAT44(extraout_s1_15,pFVar7->m_zoom),2,0x20);
                __this_03.m_YMin = (float)extraout_s1_15;
                __this_03.m_XMin = pFVar7->m_zoom;
                __this_03.m_Width = (float)extraout_s2_04;
                __this_03.m_Height = extraout_s3_13;
                UnityEngine.Rect::get_width(__this_03,&uStack_a8);
                if (pSVar10 == (System_String *)0x0) goto LAB_000f101e;
                uVar29 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar29,2,0x20);
                for (iVar13 = 0; iVar15 = System.String::get_Length(pSVar10,(void *)0x0),
                    iVar13 < iVar15; iVar13 = iVar13 + 1) {
                  if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  iVar24 = iStack_f0 + iVar13;
                  uVar8 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar14 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  iVar15 = func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  if (iVar15 == 0) goto LAB_000f1012;
                  iVar15 = func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  uVar20 = *(undefined4 *)(iVar15 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar14 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  iVar15 = func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  if (iVar15 == 0) goto LAB_000f1012;
                  FloatVectorAdd(uVar29,CONCAT44(uVar20,uVar20),2);
                  func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  uStack_d4 = 0;
                  uStack_d8 = 0;
                  UVar1.y = extraout_s1_16;
                  UVar1.x = extraout_s0_03;
                  UnityEngine.Vector2::_ctor(UVar1,x,y,&uStack_d8);
                  iVar15 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  if (iVar15 == 0) goto LAB_000f1012;
                  iVar15 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar15 + 0x1c) = uStack_d8;
                  *(undefined4 *)(iVar15 + 0x20) = uStack_d4;
                  *(undefined1 *)(iVar15 + 100) = 1;
                  if (*(char *)(iVar15 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar15 + 0x6c) = 1;
                  }
                }
                iVar13 = System.String::get_Length(pSVar10,(void *)0x0);
                iVar9 = iVar9 + 1;
                iStack_f0 = iStack_f0 + iVar13;
              }
            }
            if (__this_08 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&uStack_68,0x17,__this_08);
              uVar8 = (*(code *)*puStack_64)(uStack_68);
              uVar14 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar14);
              pvVar11 = (void *)func_0x00e860a0(uVar14,uVar8);
              pFVar7->m_SpriteSet = pvVar11;
              puVar6 = PTR_DAT_0127d8b0;
              iVar9 = 4;
              do {
                func_0x00e97d5c(&uStack_68,0x17,__this_08);
                iVar13 = (*(code *)*puStack_64)(uStack_68);
                uVar19 = iVar9 - 4;
                if (iVar13 <= (int)uVar19) {
                  return;
                }
                piVar25 = pFVar7->m_SpriteSet;
                uVar29 = func_0x00e919f4(*(undefined4 *)puVar6);
                __this_12 = (UISpriteSet *)uVar29;
                UISpriteSet::_ctor(__this_12,(void *)((ulonglong)uVar29 >> 0x20));
                if (piVar25 == (int *)0x0) {
LAB_000f0ff8:
                  func_0x00e899f0();
                  return;
                }
                if ((uint)piVar25[3] <= uVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((__this_12 != (UISpriteSet *)0x0) &&
                   (iVar13 = func_0x00e87760(*(undefined4 *)(*piVar25 + 0x18),__this_12->klass),
                   iVar13 == 0)) goto LAB_000f1016;
                piVar25[iVar9] = (int)__this_12;
                pvVar11 = pFVar7->m_SpriteSet;
                if (pvVar11 == (void *)0x0) goto LAB_000f0ff8;
                if (*(uint *)((int)pvVar11 + 0xc) <= uVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar13 = *(int *)((int)pvVar11 + iVar9 * 4);
                if (iVar13 == 0) goto LAB_000f0ff8;
                iVar13 = *(int *)(iVar13 + 8);
                func_0x00e97d5c(&uStack_68,0x15,__this_08);
                uVar8 = (*(code *)*puStack_64)(uStack_68,uVar19);
                if (iVar13 == 0) goto LAB_000f0ff8;
                uVar8 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                func_0x00e97d5c(&uStack_68,0x1e,iVar13);
                (*(code *)*puStack_64)(uStack_68,uVar8);
                iVar9 = iVar9 + 1;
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
