// FrUIText - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FrUIText__set_Rect (FrUIText_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0xea990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::set_Rect(FrUIText *__this,UnityEngine_Rect value,void *method)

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
  undefined4 uVar7;
  int iVar8;
  System_String *pSVar9;
  System_Collections_ArrayList *__this_08;
  System_Collections_ArrayList *__this_09;
  void *pvVar10;
  System_Collections_ArrayList *__this_10;
  void *pvVar11;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar12;
  UnityEngine_Rect *method_00;
  undefined4 uVar13;
  int iVar14;
  undefined4 extraout_r0_01;
  UISpriteX *__this_11;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  float fVar15;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISpriteSet *__this_12;
  float fVar16;
  float in_r2;
  void *method_01;
  void *method_02;
  float in_r3;
  float extraout_r3;
  uint uVar17;
  undefined4 uVar18;
  int iVar19;
  FrFont *pFVar20;
  uint uVar21;
  int iVar22;
  int *piVar23;
  bool bVar24;
  float extraout_s0;
  float fVar25;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  float CharacterSpacing;
  float extraout_s0_03;
  float CharacterSpacing_00;
  float extraout_s1;
  float extraout_s1_00;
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
  float extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float x;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  float extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float y;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float height;
  float fVar26;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar27;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  float in_stack_00000000;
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
  
  fVar25 = value.m_YMin;
  fVar15 = value.m_Height;
  (__this->m_Rect).m_XMin = (float)method;
  (__this->m_Rect).m_YMin = in_r2;
  (__this->m_Rect).m_Width = in_r3;
  (__this->m_Rect).m_Height = in_stack_00000000;
  if (cRam0141cd48 == '\0') {
    uVar7 = func_0x00e8e7f8(value.m_XMin,0x14d);
    *(undefined4 *)PTR_DAT_0127d81c = uVar7;
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    uVar7 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar7;
    uVar7 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x8c);
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar7;
    fVar25 = extraout_s1;
    fVar15 = extraout_s3;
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
  __this->m_SpriteSet = (void *)0x0;
  iVar8 = *(int *)puVar6;
  fVar26 = __this->m_LineSpacing;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar6;
    fVar25 = extraout_s1_00;
    fVar15 = extraout_s3_00;
  }
  uVar28 = FloatVectorMult(CONCAT44(fVar15,**(undefined4 **)(iVar8 + 0x50)),
                           CONCAT44(fVar25,__this->m_zoom),2,0x20);
  uVar28 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar26),uVar28,2,0x20);
  __this->m_LineSpacing = (float)uVar28;
  bVar24 = __this->m_Font == (FrFont *)0x0;
  pSVar9 = (System_String *)0x0;
  if (!bVar24) {
    pSVar9 = __this->m_Text;
  }
  if (bVar24 || pSVar9 == (System_String *)0x0) {
    return;
  }
  iVar8 = System.String::get_Length(pSVar9,(void *)0x0);
  puVar3 = PTR_DAT_0127c98c;
  if (iVar8 < 1) {
    return;
  }
  __this_08 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(__this_08,(void *)0x0);
  __this_09 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.ArrayList::_ctor(__this_09,(void *)0x0);
  puVar4 = PTR_DAT_0127c63c;
  pSVar9 = __this->m_Text;
  uVar7 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar7);
  pvVar10 = (void *)func_0x00e860a0(uVar7,1);
  if (pvVar10 != (void *)0x0) {
    if (*(int *)((int)pvVar10 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined2 *)((int)pvVar10 + 0x10) = 10;
    if (pSVar9 != (System_String *)0x0) {
      pvVar10 = System.String::Split(pSVar9,pvVar10,(void *)0x0);
      puVar5 = PTR_DAT_0127c930;
      puVar2 = PTR_DAT_0127c380;
      uVar7 = extraout_s1_01;
      uVar13 = extraout_s3_01;
      if (__this->m_bIsAutoLine == false) {
        if (pvVar10 == (void *)0x0) goto LAB_000f1012;
        for (uVar17 = 0; (int)uVar17 < (int)*(uint *)((int)pvVar10 + 0xc); uVar17 = uVar17 + 1) {
          if (*(uint *)((int)pvVar10 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          uVar7 = *(undefined4 *)((int)pvVar10 + uVar17 * 4 + 0x10);
          func_0x00e97d5c(&uStack_68,0x1e,__this_09);
          (*(code *)*puStack_64)(uStack_68,uVar7);
          uVar7 = extraout_s1_05;
          uVar13 = extraout_s3_04;
        }
      }
      else {
        if (pvVar10 == (void *)0x0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
        for (uVar17 = 0; (int)uVar17 < *(int *)((int)pvVar10 + 0xc); uVar17 = uVar17 + 1) {
          __this_10 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
          System.Collections.ArrayList::_ctor(__this_10,(void *)0x0);
          if (*(uint *)((int)pvVar10 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar7 = *(undefined4 *)puVar4;
          func_0x00e87108(uVar7);
          pvVar11 = (void *)func_0x00e860a0(uVar7,1);
          if (pvVar11 == (void *)0x0) goto LAB_000f1012;
          if (*(int *)((int)pvVar11 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined2 *)((int)pvVar11 + 0x10) = 0x20;
          pSVar9 = *(System_String **)((int)pvVar10 + uVar17 * 4 + 0x10);
          if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
          pvVar11 = System.String::Split(pSVar9,pvVar11,(void *)0x0);
          fVar25 = extraout_s0;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            fVar25 = (float)func_0x00e97f1c();
          }
          if (pvVar11 == (void *)0x0) goto LAB_000f1012;
          uVar21 = 0;
          uVar28 = 0;
          pSVar9 = (System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50);
          while ((int)uVar21 < (int)*(uint *)((int)pvVar11 + 0xc)) {
            pFVar20 = __this->m_Font;
            if (*(uint *)((int)pvVar11 + 0xc) <= uVar21) {
              func_0x00e89b48();
              fVar25 = (float)func_0x00e89944();
            }
            if (pFVar20 == (FrFont *)0x0) goto LAB_000f1012;
            FrFont::GetTextWidth
                      (pFVar20,*(System_String **)((int)pvVar11 + uVar21 * 4 + 0x10),fVar25,
                       (void *)__this->m_CharacterSpacing);
            uVar27 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                     CONCAT44(extraout_s3_02,__this->m_zoom),2,0x20);
            uVar29 = FloatVectorMult(CONCAT44(extraout_s1_03,__this->m_TextWidth),unaff_d11,2,0x20);
            uVar28 = FloatVectorAdd(uVar28,uVar27,2);
            if ((float)uVar28 <= (float)uVar29) {
              if (*(uint *)((int)pvVar11 + 0xc) <= uVar21) {
                func_0x00e89b48((float)uVar29,(int)((ulonglong)uVar29 >> 0x20));
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar9 = System.String::Concat
                                 ((void *)0x0,pSVar9,
                                  *(System_String **)((int)pvVar11 + uVar21 * 4 + 0x10),(void *)0x0)
              ;
            }
            else {
              if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
              pSVar9 = System.String::Trim(pSVar9,(void *)0x0);
              iVar8 = *(int *)puVar2;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar2;
              }
              bVar24 = System.String::op_Inequality
                                 ((void *)0x0,(System_String *)**(undefined4 **)(iVar8 + 0x50),
                                  pSVar9,(void *)0x0);
              if (bVar24) {
                if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&uStack_68,0x1e,__this_10);
                (*(code *)*puStack_64)(uStack_68,pSVar9);
              }
              if (*(uint *)((int)pvVar11 + 0xc) <= uVar21) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pSVar9 = *(System_String **)((int)pvVar11 + uVar21 * 4 + 0x10);
              uVar28 = uVar27;
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar9 = System.String::Concat((void *)0x0,pSVar9,*(System_String **)puVar5,(void *)0x0)
            ;
            if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),__this->m_CharacterSpacing);
            FrFont::GetTextWidth(__this->m_Font,*(System_String **)puVar5,method_01);
            fVar25 = __this->m_zoom;
            uVar29 = FloatVectorAdd(uVar28,unaff_d9,2);
            uVar21 = uVar21 + 1;
            uVar28 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                                     CONCAT44(extraout_s1_02,fVar25),2,0x20);
            uVar28 = FloatVectorAdd(uVar29,uVar28,2);
          }
          if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
          pSVar9 = System.String::Trim(pSVar9,(void *)0x0);
          iVar8 = *(int *)puVar2;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar2;
          }
          bVar24 = System.String::op_Inequality
                             ((void *)0x0,(System_String *)**(undefined4 **)(iVar8 + 0x50),pSVar9,
                              (void *)0x0);
          if (bVar24) {
            if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_68,0x1e,__this_10);
            (*(code *)*puStack_64)(uStack_68,pSVar9);
          }
          else if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          iVar8 = 0;
          while( true ) {
            func_0x00e97d5c(&uStack_68,0x17,__this_10);
            iVar12 = (*(code *)*puStack_64)(uStack_68);
            if (iVar12 <= iVar8) break;
            func_0x00e97d5c(&uStack_68,0x15,__this_10);
            uVar7 = (*(code *)*puStack_64)(uStack_68,iVar8);
            if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_68,0x1e,__this_09);
            (*(code *)*puStack_64)(uStack_68,uVar7);
            iVar8 = iVar8 + 1;
          }
          uVar7 = extraout_s1_04;
          uVar13 = extraout_s3_03;
        }
      }
      if (__this->m_Font != (FrFont *)0x0) {
        uVar28 = FixedToFP(CONCAT44(uVar13,__this->m_Font->_cellHeight),0,0,0,0x20);
        if (__this_09 != (System_Collections_ArrayList *)0x0) {
          uVar29 = FloatVectorAdd(uVar28,CONCAT44(uVar7,__this->m_LineSpacing),2);
          func_0x00e97d5c(&uStack_68,0x17,__this_09);
          uVar7 = (*(code *)*puStack_64)(uStack_68);
          uVar28 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
          uVar28 = FloatVectorMult(uVar29,uVar28,2,0x20);
          __this->m_TextHeight = (float)uVar28;
          pFVar20 = __this->m_Font;
          if (pFVar20 != (FrFont *)0x0) {
            uVar7 = ___divsi3((float)uVar28,(int)((ulonglong)uVar28 >> 0x20),pFVar20->_texWidth,
                              pFVar20->_cellWidth);
            puVar4 = PTR_DAT_0127d8b4;
            puVar3 = PTR_DAT_0127c380;
            method_00 = &__this->m_Rect;
            iVar8 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_68,0x17,__this_09);
              iVar12 = (*(code *)*puStack_64)(uStack_68);
              if (iVar12 <= iVar8) break;
              iVar12 = iVar8 + 1;
              uVar28 = 0;
              uVar27 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
              iStack_e0 = 0;
              uVar27 = FloatVectorMult(uVar29,uVar27,2,0x20);
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x15,__this_09);
                uVar13 = (*(code *)*puStack_64)(uStack_68,iVar8);
                iVar14 = func_0x000e9ad4(uVar13,*(undefined4 *)puVar3);
                if (iVar14 == 0) goto LAB_000f1012;
                pSVar9 = (System_String *)func_0x000e9ad4(uVar13,*(undefined4 *)puVar3);
                iVar14 = System.String::get_Length(pSVar9,(void *)0x0);
                if (iVar14 <= iStack_e0) break;
                func_0x00e97d5c(&uStack_68,0x15,__this_09);
                uVar13 = (*(code *)*puStack_64)(uStack_68,iVar8);
                iVar14 = func_0x000e9ad4(uVar13,*(undefined4 *)puVar3);
                if (iVar14 == 0) goto LAB_000f1012;
                pSVar9 = (System_String *)func_0x000e9ad4(uVar13,*(undefined4 *)puVar3);
                c = System.String::get_Chars(pSVar9,iStack_e0,(void *)0x0);
                if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::getCharWidth(__this->m_Font,c,method_02);
                pFVar20 = __this->m_Font;
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),__this->m_zoom);
                if (pFVar20 == (FrFont *)0x0) goto LAB_000f1012;
                iVar19 = pFVar20->_cellWidth;
                iVar22 = pFVar20->_cellHeight;
                uVar36 = func_0x00e919f4(*(undefined4 *)puVar4);
                __this_11 = (UISpriteX *)uVar36;
                UISpriteX::_ctor(__this_11,(void *)((ulonglong)uVar36 >> 0x20));
                iVar14 = ___divmodsi4(c - 0x20,uVar7,&iStack_dc);
                iVar22 = iVar22 * iVar14;
                iVar19 = iVar19 * iStack_dc;
                unaff_d10 = CONCAT44(iVar22,iVar22);
                if (__this_11 == (UISpriteX *)0x0) goto LAB_000f1012;
                __this_11->m_bLoadMateMode = false;
                __this_11->m_bScaleWithInt = true;
                __this_04.m_YMin = (float)extraout_s1_07;
                __this_04.m_XMin = (float)extraout_s0_00;
                __this_04.m_Width = (float)extraout_s2;
                __this_04.m_Height = extraout_s3_05;
                fVar25 = UnityEngine.Rect::get_x(__this_04,method_00);
                if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                iVar22 = __this->m_Font->_cellWidth;
                iVar14 = *(int *)puVar6;
                uVar13 = extraout_s1_08;
                uVar18 = extraout_s2_00;
                fVar15 = extraout_s3_06;
                if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar14 = *(int *)puVar6;
                  fVar25 = extraout_s0_01;
                  uVar13 = extraout_s1_09;
                  uVar18 = extraout_s2_01;
                  fVar15 = extraout_s3_07;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),__this->m_zoom);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar14 + 0x50));
                __this_05.m_YMin = (float)uVar13;
                __this_05.m_XMin = fVar25;
                __this_05.m_Width = (float)uVar18;
                __this_05.m_Height = fVar15;
                fVar25 = UnityEngine.Rect::get_y(__this_05,method_00);
                __this_06.m_YMin = (float)extraout_s1_10;
                __this_06.m_XMin = fVar25;
                __this_06.m_Width = (float)extraout_s2_02;
                __this_06.m_Height = extraout_s3_08;
                UnityEngine.Rect::get_height(__this_06,method_00);
                if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                iVar22 = iVar22 / 2;
                uVar31 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
                uVar35 = FixedToFP(CONCAT44(extraout_s5,__this->m_Font->_cellHeight),0,0,0,0x20);
                uVar36 = FloatVectorAdd(uVar28,CONCAT44(extraout_r0_02,extraout_r0_02),2);
                uVar30 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                        CONCAT44(extraout_r0_04,extraout_r0_04),2);
                uVar31 = FloatVectorMult(unaff_d12,uVar31,2,0x20);
                fStack_ac = 0.0;
                uVar33 = FloatVectorMult(uVar27,CONCAT44(extraout_s3_09,
                                                         **(undefined4 **)(*(int *)puVar6 + 0x50)),2
                                         ,0x20);
                fStack_b0 = 0.0;
                uVar34 = FloatVectorMult(CONCAT44(extraout_s3_09,
                                                  **(undefined4 **)(*(int *)puVar6 + 0x50)),
                                         CONCAT44(extraout_s1_11,__this->m_zoom),2,0x20);
                uVar32 = FloatVectorMult(unaff_d9,uVar31,2,0x20);
                uVar31 = FloatVectorMult(uVar33,CONCAT44(extraout_s1_11,__this->m_zoom),2,0x20);
                uVar33 = FloatVectorMult(uVar34,uVar35,2,0x20);
                uVar36 = FloatVectorAdd(uVar36,uVar32,2);
                uVar30 = FloatVectorSub(uVar30,uVar31,2,0x20);
                uVar36 = FPToFixed(uVar36,0,0,3,0x20);
                uVar31 = FloatVectorMult(uVar33,0x3f0000003f000000,2,0x20);
                uVar36 = FixedToFP(uVar36,0,0,0,0x20);
                UVar1 = (UnityEngine_Vector2)FloatVectorAdd(uVar30,uVar31,2);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar36,(float)((ulonglong)uVar36 >> 0x20),&fStack_b0);
                (__this_11->m_Position).x = fStack_b0;
                (__this_11->m_Position).y = fStack_ac;
                __this_11->m_UpdateVertices = true;
                if (__this_11->m_Clip != false) {
                  __this_11->m_UpdateUV = true;
                }
                pFVar20 = __this->m_Font;
                if (pFVar20 == (FrFont *)0x0) goto LAB_000f1012;
                uVar30 = FixedToFP(CONCAT44(extraout_s3_10,pFVar20->_cellHeight),0,0,0,0x20);
                uVar36 = FixedToFP(CONCAT44(extraout_s1_12,pFVar20->_cellWidth),0,0,0,0x20);
                fStack_b4 = 0.0;
                uVar30 = FloatVectorMult(CONCAT44(extraout_s1_12,
                                                  **(undefined4 **)(*(int *)puVar6 + 0x50)),uVar30,2
                                         ,0x20);
                fStack_b8 = 0.0;
                uVar36 = FloatVectorMult(uVar36,CONCAT44(extraout_s1_12,
                                                         **(undefined4 **)(*(int *)puVar6 + 0x50)),2
                                         ,0x20);
                UVar1 = (UnityEngine_Vector2)
                        FloatVectorMult(uVar36,CONCAT44(extraout_s3_10,__this->m_zoom),2,0x20);
                uVar36 = FloatVectorMult(CONCAT44(extraout_s3_10,__this->m_zoom),uVar30,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar36,(float)((ulonglong)uVar36 >> 0x20),&fStack_b8);
                (__this_11->m_Size).x = fStack_b8;
                (__this_11->m_Size).y = fStack_b4;
                __this_11->m_UpdateVertices = true;
                if (__this_11->m_Clip != false) {
                  __this_11->m_UpdateUV = true;
                }
                pFVar20 = __this->m_Font;
                if (pFVar20 == (FrFont *)0x0) goto LAB_000f1012;
                FixedToFP(unaff_d10,0,0,0,0x20);
                __this_11->m_Material = pFVar20->_Material;
                uVar30 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
                __this_11->m_UpdateUV = true;
                uVar31 = FixedToFP(CONCAT44(extraout_s5_00,pFVar20->_cellWidth),0,0,0,0x20);
                uVar13 = 0;
                uStack_c8 = 0;
                uStack_c0 = 0;
                uVar36 = FixedToFP(CONCAT44(height,pFVar20->_cellHeight),0,0,0,0x20);
                fVar26 = (float)uVar36;
                __this_07.m_Width = (float)(int)uVar30;
                __this_07.m_XMin = (float)(int)uVar36;
                __this_07.m_YMin = (float)(int)((ulonglong)uVar36 >> 0x20);
                __this_07.m_Height = (float)((ulonglong)uVar30 >> 0x20);
                UnityEngine.Rect::_ctor
                          (__this_07,(float)uVar31,(float)((ulonglong)uVar31 >> 0x20),
                           (float)pFVar20->_cellHeight,height,&uStack_c8);
                (__this_11->m_TextureRect).m_XMin = (float)uStack_c8;
                (__this_11->m_TextureRect).m_YMin = uStack_c8._4_4_;
                (__this_11->m_TextureRect).m_Width = (float)uStack_c0;
                (__this_11->m_TextureRect).m_Height = uStack_c0._4_4_;
                __this_11->m_UpdateUV = true;
                fVar25 = (__this->m_Color).a;
                fVar15 = (__this->m_Color).r;
                fVar16 = (__this->m_Color).g;
                (__this_11->m_Color).b = (__this->m_Color).b;
                (__this_11->m_Color).a = fVar25;
                (__this_11->m_Color).r = fVar15;
                (__this_11->m_Color).g = fVar16;
                fVar25 = uStack_c0._4_4_;
                if (__this->m_Clip != false) {
                  fVar26 = (__this->m_ClipRect).m_Height;
                  clip_rect.m_YMin = (float)extraout_s1_13;
                  clip_rect.m_XMin = (float)extraout_s0_02;
                  clip_rect.m_Width = (float)extraout_s2_03;
                  clip_rect.m_Height = extraout_s3_11;
                  UISpriteX::SetClip(__this_11,clip_rect,(void *)(__this->m_ClipRect).m_XMin);
                  fVar25 = extraout_r3;
                }
                if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                uVar36 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                func_0x00e97d5c(&uStack_68,0x1e,__this_08,fVar25,fVar26,uVar13);
                (*(code *)*puStack_64)(uStack_68,__this_11);
                uVar36 = FloatVectorAdd(uVar36,CONCAT44(extraout_s1_06,__this->m_CharacterSpacing),2
                                       );
                iStack_e0 = iStack_e0 + 1;
                uVar28 = FloatVectorAdd(uVar28,uVar36,2);
              }
              iVar8 = iVar12;
            }
            iVar8 = __this->m_AlignStyle;
            if (iVar8 == 1 || iVar8 == 3) {
              iStack_104 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x17,__this_09);
                iVar12 = (*(code *)*puStack_64)(uStack_68);
                if (iVar12 <= iVar8) break;
                func_0x00e97d5c(&uStack_68,0x15,__this_09);
                uVar7 = (*(code *)*puStack_64)(uStack_68,iVar8);
                pSVar9 = (System_String *)func_0x000e9ad4(uVar7,*(undefined4 *)puVar3);
                if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (__this->m_Font,pSVar9,CharacterSpacing_00,
                           (void *)__this->m_CharacterSpacing);
                uStack_78._0_4_ = method_00->m_XMin;
                uStack_78._4_4_ = method_00->m_YMin;
                uStack_70._0_4_ = (__this->m_Rect).m_Width;
                uStack_70._4_4_ = (__this->m_Rect).m_Height;
                uVar28 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                                         CONCAT44(extraout_s1_16,__this->m_zoom),2,0x20);
                __this_00.m_YMin = (float)extraout_s1_16;
                __this_00.m_XMin = __this->m_zoom;
                __this_00.m_Width = (float)extraout_s2_05;
                __this_00.m_Height = extraout_s3_13;
                fVar25 = UnityEngine.Rect::get_width(__this_00,&uStack_78);
                uVar28 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar28,2,0x20);
                if (__this->m_AlignStyle == 3) {
                  uStack_88 = SUB168(*method_00,0);
                  uStack_80 = SUB168(*method_00,8);
                  __this_01.m_YMin = (float)extraout_s1_17;
                  __this_01.m_XMin = fVar25;
                  __this_01.m_Width = (float)extraout_s2_06;
                  __this_01.m_Height = extraout_s3_14;
                  UnityEngine.Rect::get_height(__this_01,&uStack_88);
                  if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                  iVar14 = __this->m_Font->_cellHeight;
                  iVar12 = *(int *)puVar6;
                  uVar7 = extraout_s1_18;
                  fVar25 = extraout_s3_15;
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar12 = *(int *)puVar6;
                    uVar7 = extraout_s1_19;
                    fVar25 = extraout_s3_16;
                  }
                  uVar29 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(fVar25,**(undefined4 **)(iVar12 + 0x50)),
                                           2,0x20);
                  uStack_98._0_4_ = method_00->m_XMin;
                  uStack_98._4_4_ = method_00->m_YMin;
                  uStack_90._0_4_ = (__this->m_Rect).m_Width;
                  uStack_90._4_4_ = (__this->m_Rect).m_Height;
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(uVar7,__this->m_zoom),2,0x20);
                  __this_02.m_YMin = (float)uVar7;
                  __this_02.m_XMin = __this->m_zoom;
                  __this_02.m_Width = (float)**(undefined4 **)(iVar12 + 0x50);
                  __this_02.m_Height = fVar25;
                  UnityEngine.Rect::get_height(__this_02,&uStack_98);
                  uVar27 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar29,2,0x20);
                  uVar29 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                           CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xbdcccccd),
                                           2,0x20);
                  uVar29 = FloatVectorAdd(uVar27,uVar29,2);
                  uVar29 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
                }
                else {
                  uVar29 = 0;
                }
                if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
                uVar28 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
                for (iVar12 = 0; iVar14 = System.String::get_Length(pSVar9,(void *)0x0),
                    iVar12 < iVar14; iVar12 = iVar12 + 1) {
                  if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  iVar22 = iStack_104 + iVar12;
                  uVar7 = (*(code *)*puStack_64)(uStack_68,iVar22);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar13 = (*(code *)*puStack_64)(uStack_68,iVar22);
                  iVar14 = func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  if (iVar14 == 0) goto LAB_000f1012;
                  iVar14 = func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  uVar18 = *(undefined4 *)(iVar14 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar13 = (*(code *)*puStack_64)(uStack_68,iVar22);
                  iVar14 = func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  if (iVar14 == 0) goto LAB_000f1012;
                  iVar14 = func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  uVar27 = FloatVectorAdd(uVar28,CONCAT44(uVar18,uVar18),2);
                  UVar1 = (UnityEngine_Vector2)
                          FloatVectorSub(CONCAT44(extraout_s1_20,*(undefined4 *)(iVar14 + 0x20)),
                                         uVar29,2,0x20);
                  uStack_cc = 0;
                  uStack_d0 = 0;
                  UnityEngine.Vector2::_ctor
                            (UVar1,(float)uVar27,(float)((ulonglong)uVar27 >> 0x20),&uStack_d0);
                  iVar14 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  if (iVar14 == 0) goto LAB_000f1012;
                  iVar14 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar14 + 0x1c) = uStack_d0;
                  *(undefined4 *)(iVar14 + 0x20) = uStack_cc;
                  *(undefined1 *)(iVar14 + 100) = 1;
                  if (*(char *)(iVar14 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar14 + 0x6c) = 1;
                  }
                }
                iVar12 = System.String::get_Length(pSVar9,(void *)0x0);
                iVar8 = iVar8 + 1;
                iStack_104 = iStack_104 + iVar12;
              }
            }
            else if (iVar8 == 2) {
              iStack_f0 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x17,__this_09);
                iVar12 = (*(code *)*puStack_64)(uStack_68);
                if (iVar12 <= iVar8) break;
                func_0x00e97d5c(&uStack_68,0x15,__this_09);
                uVar7 = (*(code *)*puStack_64)(uStack_68,iVar8);
                pSVar9 = (System_String *)func_0x000e9ad4(uVar7,*(undefined4 *)puVar3);
                if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (__this->m_Font,pSVar9,CharacterSpacing,(void *)__this->m_CharacterSpacing
                          );
                uStack_a8._0_4_ = method_00->m_XMin;
                uStack_a8._4_4_ = method_00->m_YMin;
                uStack_a0._0_4_ = (__this->m_Rect).m_Width;
                uStack_a0._4_4_ = (__this->m_Rect).m_Height;
                uVar28 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),
                                         CONCAT44(extraout_s1_14,__this->m_zoom),2,0x20);
                __this_03.m_YMin = (float)extraout_s1_14;
                __this_03.m_XMin = __this->m_zoom;
                __this_03.m_Width = (float)extraout_s2_04;
                __this_03.m_Height = extraout_s3_12;
                UnityEngine.Rect::get_width(__this_03,&uStack_a8);
                if (pSVar9 == (System_String *)0x0) goto LAB_000f101e;
                uVar28 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar28,2,0x20);
                for (iVar12 = 0; iVar14 = System.String::get_Length(pSVar9,(void *)0x0),
                    iVar12 < iVar14; iVar12 = iVar12 + 1) {
                  if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  iVar22 = iStack_f0 + iVar12;
                  uVar7 = (*(code *)*puStack_64)(uStack_68,iVar22);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar13 = (*(code *)*puStack_64)(uStack_68,iVar22);
                  iVar14 = func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  if (iVar14 == 0) goto LAB_000f1012;
                  iVar14 = func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  uVar18 = *(undefined4 *)(iVar14 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar13 = (*(code *)*puStack_64)(uStack_68,iVar22);
                  iVar14 = func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  if (iVar14 == 0) goto LAB_000f1012;
                  FloatVectorAdd(uVar28,CONCAT44(uVar18,uVar18),2);
                  func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  uStack_d4 = 0;
                  uStack_d8 = 0;
                  UVar1.y = extraout_s1_15;
                  UVar1.x = extraout_s0_03;
                  UnityEngine.Vector2::_ctor(UVar1,x,y,&uStack_d8);
                  iVar14 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  if (iVar14 == 0) goto LAB_000f1012;
                  iVar14 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar14 + 0x1c) = uStack_d8;
                  *(undefined4 *)(iVar14 + 0x20) = uStack_d4;
                  *(undefined1 *)(iVar14 + 100) = 1;
                  if (*(char *)(iVar14 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar14 + 0x6c) = 1;
                  }
                }
                iVar12 = System.String::get_Length(pSVar9,(void *)0x0);
                iVar8 = iVar8 + 1;
                iStack_f0 = iStack_f0 + iVar12;
              }
            }
            if (__this_08 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&uStack_68,0x17,__this_08);
              uVar7 = (*(code *)*puStack_64)(uStack_68);
              uVar13 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar13);
              pvVar10 = (void *)func_0x00e860a0(uVar13,uVar7);
              __this->m_SpriteSet = pvVar10;
              puVar6 = PTR_DAT_0127d8b0;
              iVar8 = 4;
              do {
                func_0x00e97d5c(&uStack_68,0x17,__this_08);
                iVar12 = (*(code *)*puStack_64)(uStack_68);
                uVar17 = iVar8 - 4;
                if (iVar12 <= (int)uVar17) {
                  return;
                }
                piVar23 = __this->m_SpriteSet;
                uVar28 = func_0x00e919f4(*(undefined4 *)puVar6);
                __this_12 = (UISpriteSet *)uVar28;
                UISpriteSet::_ctor(__this_12,(void *)((ulonglong)uVar28 >> 0x20));
                if (piVar23 == (int *)0x0) {
LAB_000f0ff8:
                  func_0x00e899f0();
                  return;
                }
                if ((uint)piVar23[3] <= uVar17) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((__this_12 != (UISpriteSet *)0x0) &&
                   (iVar12 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),__this_12->klass),
                   iVar12 == 0)) goto LAB_000f1016;
                piVar23[iVar8] = (int)__this_12;
                pvVar10 = __this->m_SpriteSet;
                if (pvVar10 == (void *)0x0) goto LAB_000f0ff8;
                if (*(uint *)((int)pvVar10 + 0xc) <= uVar17) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar12 = *(int *)((int)pvVar10 + iVar8 * 4);
                if (iVar12 == 0) goto LAB_000f0ff8;
                iVar12 = *(int *)(iVar12 + 8);
                func_0x00e97d5c(&uStack_68,0x15,__this_08);
                uVar7 = (*(code *)*puStack_64)(uStack_68,uVar17);
                if (iVar12 == 0) goto LAB_000f0ff8;
                uVar7 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                func_0x00e97d5c(&uStack_68,0x1e,iVar12);
                (*(code *)*puStack_64)(uStack_68,uVar7);
                iVar8 = iVar8 + 1;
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
