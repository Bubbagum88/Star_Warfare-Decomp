// FrUIText - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FrUIText___ctor (FrUIText_o* __this, const MethodInfo* method);
// RVA 0xea944

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::_ctor(FrUIText *__this,void *method)

{
  void *method_00;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  __this->m_LineSpacing = 1.0;
  __this->m_CharacterSpacing = 1.0;
  UnityEngine.Color::get_black(&uStack_28,(void *)0x0);
  (__this->m_Color).r = (float)(undefined4)uStack_28;
  (__this->m_Color).g = (float)uStack_28._4_4_;
  (__this->m_Color).b = (float)(undefined4)uStack_20;
  (__this->m_Color).a = (float)uStack_20._4_4_;
  __this->m_bIsAutoLine = true;
  __this->m_zoom = 1.0;
  UIControl::_ctor((UIControl *)__this,method_00);
  __this->m_SpriteSet = (void *)0x0;
  return;
}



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



// void FrUIText__set_CharacterSpacing (FrUIText_o* __this, float value, const MethodInfo* method);
// RVA 0xea9a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::set_CharacterSpacing(FrUIText *__this,float value,void *method)

{
  __this->m_CharacterSpacing = (float)method;
  return;
}



// void FrUIText__set_LineSpacing (FrUIText_o* __this, float value, const MethodInfo* method);
// RVA 0xea9a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::set_LineSpacing(FrUIText *__this,float value,void *method)

{
  __this->m_LineSpacing = (float)method;
  return;
}



// void FrUIText__set_AutoLine (FrUIText_o* __this, bool value, const MethodInfo* method);
// RVA 0xea9a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::set_AutoLine(FrUIText *__this,bool value,void *method)

{
  __this->m_bIsAutoLine = value;
  return;
}



// void FrUIText__set_AlignStyle (FrUIText_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xea9b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::set_AlignStyle(FrUIText *__this,int value,void *method)

{
  __this->m_AlignStyle = value;
  return;
}



// void FrUIText__SetFont (FrUIText_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0xea9b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::SetFont(FrUIText *__this,System_String *name,void *method)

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
  int iVar7;
  mgrFont *__this_08;
  FrFont *pFVar8;
  undefined4 uVar9;
  System_String *pSVar10;
  System_Collections_ArrayList *__this_09;
  System_Collections_ArrayList *__this_10;
  void *pvVar11;
  System_Collections_ArrayList *__this_11;
  void *pvVar12;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar13;
  UnityEngine_Rect *method_00;
  undefined4 uVar14;
  int iVar15;
  undefined4 extraout_r0_01;
  UISpriteX *__this_12;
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
  UISpriteSet *__this_13;
  float fVar18;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  void *method_02;
  float extraout_r3;
  uint uVar19;
  undefined4 uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int *piVar24;
  bool bVar25;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  float CharacterSpacing;
  float extraout_s0_03;
  float CharacterSpacing_00;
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
  ulonglong uVar36;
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
  
  if (cRam0141cd40 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127db44;
  }
  else {
    iVar7 = func_0x00e8e7f8(0x14e);
    *(int *)PTR_DAT_0127db44 = iVar7;
    cRam0141cd40 = '\x01';
  }
  uVar36 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
     (uVar36 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
    uVar36 = func_0x00e97f1c();
  }
  __this_08 = mgrFont::Instance((void *)uVar36,(void *)(uVar36 >> 0x20));
  pvVar11 = extraout_r2;
  if (__this_08 == (mgrFont *)0x0) {
    __this_08 = (mgrFont *)func_0x00e899f0();
    pvVar11 = extraout_r2_00;
  }
  pFVar8 = mgrFont::getFont(__this_08,name,pvVar11);
  __this->m_Font = pFVar8;
  uVar9 = extraout_s1;
  uVar14 = extraout_s3;
  if (cRam0141cd48 == '\0') {
    uVar9 = func_0x00e8e7f8(0x14d);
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
    uVar9 = extraout_s1_00;
    uVar14 = extraout_s3_00;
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
  iVar7 = *(int *)puVar6;
  fVar26 = __this->m_LineSpacing;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar6;
    uVar9 = extraout_s1_01;
    uVar14 = extraout_s3_01;
  }
  uVar28 = FloatVectorMult(CONCAT44(uVar14,**(undefined4 **)(iVar7 + 0x50)),
                           CONCAT44(uVar9,__this->m_zoom),2,0x20);
  uVar28 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar26),uVar28,2,0x20);
  __this->m_LineSpacing = (float)uVar28;
  bVar25 = __this->m_Font == (FrFont *)0x0;
  pSVar10 = (System_String *)0x0;
  if (!bVar25) {
    pSVar10 = __this->m_Text;
  }
  if (bVar25 || pSVar10 == (System_String *)0x0) {
    return;
  }
  iVar7 = System.String::get_Length(pSVar10,(void *)0x0);
  puVar3 = PTR_DAT_0127c98c;
  if (iVar7 < 1) {
    return;
  }
  __this_09 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(__this_09,(void *)0x0);
  __this_10 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.ArrayList::_ctor(__this_10,(void *)0x0);
  puVar4 = PTR_DAT_0127c63c;
  pSVar10 = __this->m_Text;
  uVar9 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar9);
  pvVar11 = (void *)func_0x00e860a0(uVar9,1);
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
      uVar9 = extraout_s1_02;
      uVar14 = extraout_s3_02;
      if (__this->m_bIsAutoLine == false) {
        if (pvVar11 == (void *)0x0) goto LAB_000f1012;
        for (uVar19 = 0; (int)uVar19 < (int)*(uint *)((int)pvVar11 + 0xc); uVar19 = uVar19 + 1) {
          if (*(uint *)((int)pvVar11 + 0xc) <= uVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          uVar9 = *(undefined4 *)((int)pvVar11 + uVar19 * 4 + 0x10);
          func_0x00e97d5c(&uStack_68,0x1e,__this_10);
          (*(code *)*puStack_64)(uStack_68,uVar9);
          uVar9 = extraout_s1_06;
          uVar14 = extraout_s3_05;
        }
      }
      else {
        if (pvVar11 == (void *)0x0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
        for (uVar19 = 0; (int)uVar19 < *(int *)((int)pvVar11 + 0xc); uVar19 = uVar19 + 1) {
          __this_11 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
          System.Collections.ArrayList::_ctor(__this_11,(void *)0x0);
          if (*(uint *)((int)pvVar11 + 0xc) <= uVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar9 = *(undefined4 *)puVar4;
          func_0x00e87108(uVar9);
          pvVar12 = (void *)func_0x00e860a0(uVar9,1);
          if (pvVar12 == (void *)0x0) goto LAB_000f1012;
          if (*(int *)((int)pvVar12 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined2 *)((int)pvVar12 + 0x10) = 0x20;
          pSVar10 = *(System_String **)((int)pvVar11 + uVar19 * 4 + 0x10);
          if (pSVar10 == (System_String *)0x0) goto LAB_000f1012;
          pvVar12 = System.String::Split(pSVar10,pvVar12,(void *)0x0);
          fVar26 = extraout_s0;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            fVar26 = (float)func_0x00e97f1c();
          }
          if (pvVar12 == (void *)0x0) goto LAB_000f1012;
          uVar22 = 0;
          uVar28 = 0;
          pSVar10 = (System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50);
          while ((int)uVar22 < (int)*(uint *)((int)pvVar12 + 0xc)) {
            pFVar8 = __this->m_Font;
            if (*(uint *)((int)pvVar12 + 0xc) <= uVar22) {
              func_0x00e89b48();
              fVar26 = (float)func_0x00e89944();
            }
            if (pFVar8 == (FrFont *)0x0) goto LAB_000f1012;
            FrFont::GetTextWidth
                      (pFVar8,*(System_String **)((int)pvVar12 + uVar22 * 4 + 0x10),fVar26,
                       (void *)__this->m_CharacterSpacing);
            uVar27 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                     CONCAT44(extraout_s3_03,__this->m_zoom),2,0x20);
            uVar29 = FloatVectorMult(CONCAT44(extraout_s1_04,__this->m_TextWidth),unaff_d11,2,0x20);
            uVar28 = FloatVectorAdd(uVar28,uVar27,2);
            if ((float)uVar28 <= (float)uVar29) {
              if (*(uint *)((int)pvVar12 + 0xc) <= uVar22) {
                func_0x00e89b48((float)uVar29,(int)((ulonglong)uVar29 >> 0x20));
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar10 = System.String::Concat
                                  ((void *)0x0,pSVar10,
                                   *(System_String **)((int)pvVar12 + uVar22 * 4 + 0x10),(void *)0x0
                                  );
            }
            else {
              if (pSVar10 == (System_String *)0x0) goto LAB_000f1012;
              pSVar10 = System.String::Trim(pSVar10,(void *)0x0);
              iVar7 = *(int *)puVar2;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = *(int *)puVar2;
              }
              bVar25 = System.String::op_Inequality
                                 ((void *)0x0,(System_String *)**(undefined4 **)(iVar7 + 0x50),
                                  pSVar10,(void *)0x0);
              if (bVar25) {
                if (__this_11 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&uStack_68,0x1e,__this_11);
                (*(code *)*puStack_64)(uStack_68,pSVar10);
              }
              if (*(uint *)((int)pvVar12 + 0xc) <= uVar22) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pSVar10 = *(System_String **)((int)pvVar12 + uVar22 * 4 + 0x10);
              uVar28 = uVar27;
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar10 = System.String::Concat
                                ((void *)0x0,pSVar10,*(System_String **)puVar5,(void *)0x0);
            if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),__this->m_CharacterSpacing);
            FrFont::GetTextWidth(__this->m_Font,*(System_String **)puVar5,method_01);
            fVar26 = __this->m_zoom;
            uVar29 = FloatVectorAdd(uVar28,unaff_d9,2);
            uVar22 = uVar22 + 1;
            uVar28 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                                     CONCAT44(extraout_s1_03,fVar26),2,0x20);
            uVar28 = FloatVectorAdd(uVar29,uVar28,2);
          }
          if (pSVar10 == (System_String *)0x0) goto LAB_000f1012;
          pSVar10 = System.String::Trim(pSVar10,(void *)0x0);
          iVar7 = *(int *)puVar2;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar2;
          }
          bVar25 = System.String::op_Inequality
                             ((void *)0x0,(System_String *)**(undefined4 **)(iVar7 + 0x50),pSVar10,
                              (void *)0x0);
          if (bVar25) {
            if (__this_11 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_68,0x1e,__this_11);
            (*(code *)*puStack_64)(uStack_68,pSVar10);
          }
          else if (__this_11 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          iVar7 = 0;
          while( true ) {
            func_0x00e97d5c(&uStack_68,0x17,__this_11);
            iVar13 = (*(code *)*puStack_64)(uStack_68);
            if (iVar13 <= iVar7) break;
            func_0x00e97d5c(&uStack_68,0x15,__this_11);
            uVar9 = (*(code *)*puStack_64)(uStack_68,iVar7);
            if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_68,0x1e,__this_10);
            (*(code *)*puStack_64)(uStack_68,uVar9);
            iVar7 = iVar7 + 1;
          }
          uVar9 = extraout_s1_05;
          uVar14 = extraout_s3_04;
        }
      }
      if (__this->m_Font != (FrFont *)0x0) {
        uVar28 = FixedToFP(CONCAT44(uVar14,__this->m_Font->_cellHeight),0,0,0,0x20);
        if (__this_10 != (System_Collections_ArrayList *)0x0) {
          uVar29 = FloatVectorAdd(uVar28,CONCAT44(uVar9,__this->m_LineSpacing),2);
          func_0x00e97d5c(&uStack_68,0x17,__this_10);
          uVar9 = (*(code *)*puStack_64)(uStack_68);
          uVar28 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
          uVar28 = FloatVectorMult(uVar29,uVar28,2,0x20);
          __this->m_TextHeight = (float)uVar28;
          pFVar8 = __this->m_Font;
          if (pFVar8 != (FrFont *)0x0) {
            uVar9 = ___divsi3((float)uVar28,(int)((ulonglong)uVar28 >> 0x20),pFVar8->_texWidth,
                              pFVar8->_cellWidth);
            puVar4 = PTR_DAT_0127d8b4;
            puVar3 = PTR_DAT_0127c380;
            method_00 = &__this->m_Rect;
            iVar7 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_68,0x17,__this_10);
              iVar13 = (*(code *)*puStack_64)(uStack_68);
              if (iVar13 <= iVar7) break;
              iVar13 = iVar7 + 1;
              uVar28 = 0;
              uVar27 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
              iStack_e0 = 0;
              uVar27 = FloatVectorMult(uVar29,uVar27,2,0x20);
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x15,__this_10);
                uVar14 = (*(code *)*puStack_64)(uStack_68,iVar7);
                iVar15 = func_0x000e9ad4(uVar14,*(undefined4 *)puVar3);
                if (iVar15 == 0) goto LAB_000f1012;
                pSVar10 = (System_String *)func_0x000e9ad4(uVar14,*(undefined4 *)puVar3);
                iVar15 = System.String::get_Length(pSVar10,(void *)0x0);
                if (iVar15 <= iStack_e0) break;
                func_0x00e97d5c(&uStack_68,0x15,__this_10);
                uVar14 = (*(code *)*puStack_64)(uStack_68,iVar7);
                iVar15 = func_0x000e9ad4(uVar14,*(undefined4 *)puVar3);
                if (iVar15 == 0) goto LAB_000f1012;
                pSVar10 = (System_String *)func_0x000e9ad4(uVar14,*(undefined4 *)puVar3);
                c = System.String::get_Chars(pSVar10,iStack_e0,(void *)0x0);
                if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::getCharWidth(__this->m_Font,c,method_02);
                pFVar8 = __this->m_Font;
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),__this->m_zoom);
                if (pFVar8 == (FrFont *)0x0) goto LAB_000f1012;
                iVar21 = pFVar8->_cellWidth;
                iVar23 = pFVar8->_cellHeight;
                uVar37 = func_0x00e919f4(*(undefined4 *)puVar4);
                __this_12 = (UISpriteX *)uVar37;
                UISpriteX::_ctor(__this_12,(void *)((ulonglong)uVar37 >> 0x20));
                iVar15 = ___divmodsi4(c - 0x20,uVar9,&iStack_dc);
                iVar23 = iVar23 * iVar15;
                iVar21 = iVar21 * iStack_dc;
                unaff_d10 = CONCAT44(iVar23,iVar23);
                if (__this_12 == (UISpriteX *)0x0) goto LAB_000f1012;
                __this_12->m_bLoadMateMode = false;
                __this_12->m_bScaleWithInt = true;
                __this_04.m_YMin = (float)extraout_s1_08;
                __this_04.m_XMin = (float)extraout_s0_00;
                __this_04.m_Width = (float)extraout_s2;
                __this_04.m_Height = extraout_s3_06;
                fVar26 = UnityEngine.Rect::get_x(__this_04,method_00);
                if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                iVar23 = __this->m_Font->_cellWidth;
                iVar15 = *(int *)puVar6;
                uVar14 = extraout_s1_09;
                uVar20 = extraout_s2_00;
                fVar16 = extraout_s3_07;
                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar15 = *(int *)puVar6;
                  fVar26 = extraout_s0_01;
                  uVar14 = extraout_s1_10;
                  uVar20 = extraout_s2_01;
                  fVar16 = extraout_s3_08;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),__this->m_zoom);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar15 + 0x50));
                __this_05.m_YMin = (float)uVar14;
                __this_05.m_XMin = fVar26;
                __this_05.m_Width = (float)uVar20;
                __this_05.m_Height = fVar16;
                fVar26 = UnityEngine.Rect::get_y(__this_05,method_00);
                __this_06.m_YMin = (float)extraout_s1_11;
                __this_06.m_XMin = fVar26;
                __this_06.m_Width = (float)extraout_s2_02;
                __this_06.m_Height = extraout_s3_09;
                UnityEngine.Rect::get_height(__this_06,method_00);
                if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                iVar23 = iVar23 / 2;
                uVar31 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
                uVar35 = FixedToFP(CONCAT44(extraout_s5,__this->m_Font->_cellHeight),0,0,0,0x20);
                uVar37 = FloatVectorAdd(uVar28,CONCAT44(extraout_r0_02,extraout_r0_02),2);
                uVar30 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                        CONCAT44(extraout_r0_04,extraout_r0_04),2);
                uVar31 = FloatVectorMult(unaff_d12,uVar31,2,0x20);
                fStack_ac = 0.0;
                uVar33 = FloatVectorMult(uVar27,CONCAT44(extraout_s3_10,
                                                         **(undefined4 **)(*(int *)puVar6 + 0x50)),2
                                         ,0x20);
                fStack_b0 = 0.0;
                uVar34 = FloatVectorMult(CONCAT44(extraout_s3_10,
                                                  **(undefined4 **)(*(int *)puVar6 + 0x50)),
                                         CONCAT44(extraout_s1_12,__this->m_zoom),2,0x20);
                uVar32 = FloatVectorMult(unaff_d9,uVar31,2,0x20);
                uVar31 = FloatVectorMult(uVar33,CONCAT44(extraout_s1_12,__this->m_zoom),2,0x20);
                uVar33 = FloatVectorMult(uVar34,uVar35,2,0x20);
                uVar37 = FloatVectorAdd(uVar37,uVar32,2);
                uVar30 = FloatVectorSub(uVar30,uVar31,2,0x20);
                uVar37 = FPToFixed(uVar37,0,0,3,0x20);
                uVar31 = FloatVectorMult(uVar33,0x3f0000003f000000,2,0x20);
                uVar37 = FixedToFP(uVar37,0,0,0,0x20);
                UVar1 = (UnityEngine_Vector2)FloatVectorAdd(uVar30,uVar31,2);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar37,(float)((ulonglong)uVar37 >> 0x20),&fStack_b0);
                (__this_12->m_Position).x = fStack_b0;
                (__this_12->m_Position).y = fStack_ac;
                __this_12->m_UpdateVertices = true;
                if (__this_12->m_Clip != false) {
                  __this_12->m_UpdateUV = true;
                }
                pFVar8 = __this->m_Font;
                if (pFVar8 == (FrFont *)0x0) goto LAB_000f1012;
                uVar30 = FixedToFP(CONCAT44(extraout_s3_11,pFVar8->_cellHeight),0,0,0,0x20);
                uVar37 = FixedToFP(CONCAT44(extraout_s1_13,pFVar8->_cellWidth),0,0,0,0x20);
                fStack_b4 = 0.0;
                uVar30 = FloatVectorMult(CONCAT44(extraout_s1_13,
                                                  **(undefined4 **)(*(int *)puVar6 + 0x50)),uVar30,2
                                         ,0x20);
                fStack_b8 = 0.0;
                uVar37 = FloatVectorMult(uVar37,CONCAT44(extraout_s1_13,
                                                         **(undefined4 **)(*(int *)puVar6 + 0x50)),2
                                         ,0x20);
                UVar1 = (UnityEngine_Vector2)
                        FloatVectorMult(uVar37,CONCAT44(extraout_s3_11,__this->m_zoom),2,0x20);
                uVar37 = FloatVectorMult(CONCAT44(extraout_s3_11,__this->m_zoom),uVar30,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar37,(float)((ulonglong)uVar37 >> 0x20),&fStack_b8);
                (__this_12->m_Size).x = fStack_b8;
                (__this_12->m_Size).y = fStack_b4;
                __this_12->m_UpdateVertices = true;
                if (__this_12->m_Clip != false) {
                  __this_12->m_UpdateUV = true;
                }
                pFVar8 = __this->m_Font;
                if (pFVar8 == (FrFont *)0x0) goto LAB_000f1012;
                FixedToFP(unaff_d10,0,0,0,0x20);
                __this_12->m_Material = pFVar8->_Material;
                uVar30 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
                __this_12->m_UpdateUV = true;
                uVar31 = FixedToFP(CONCAT44(extraout_s5_00,pFVar8->_cellWidth),0,0,0,0x20);
                uVar14 = 0;
                uStack_c8 = 0;
                uStack_c0 = 0;
                uVar37 = FixedToFP(CONCAT44(height,pFVar8->_cellHeight),0,0,0,0x20);
                fVar17 = (float)uVar37;
                __this_07.m_Width = (float)(int)uVar30;
                __this_07.m_XMin = (float)(int)uVar37;
                __this_07.m_YMin = (float)(int)((ulonglong)uVar37 >> 0x20);
                __this_07.m_Height = (float)((ulonglong)uVar30 >> 0x20);
                UnityEngine.Rect::_ctor
                          (__this_07,(float)uVar31,(float)((ulonglong)uVar31 >> 0x20),
                           (float)pFVar8->_cellHeight,height,&uStack_c8);
                (__this_12->m_TextureRect).m_XMin = (float)uStack_c8;
                (__this_12->m_TextureRect).m_YMin = uStack_c8._4_4_;
                (__this_12->m_TextureRect).m_Width = (float)uStack_c0;
                (__this_12->m_TextureRect).m_Height = uStack_c0._4_4_;
                __this_12->m_UpdateUV = true;
                fVar26 = (__this->m_Color).a;
                fVar16 = (__this->m_Color).r;
                fVar18 = (__this->m_Color).g;
                (__this_12->m_Color).b = (__this->m_Color).b;
                (__this_12->m_Color).a = fVar26;
                (__this_12->m_Color).r = fVar16;
                (__this_12->m_Color).g = fVar18;
                fVar26 = uStack_c0._4_4_;
                if (__this->m_Clip != false) {
                  fVar17 = (__this->m_ClipRect).m_Height;
                  clip_rect.m_YMin = (float)extraout_s1_14;
                  clip_rect.m_XMin = (float)extraout_s0_02;
                  clip_rect.m_Width = (float)extraout_s2_03;
                  clip_rect.m_Height = extraout_s3_12;
                  UISpriteX::SetClip(__this_12,clip_rect,(void *)(__this->m_ClipRect).m_XMin);
                  fVar26 = extraout_r3;
                }
                if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                uVar37 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                func_0x00e97d5c(&uStack_68,0x1e,__this_09,fVar26,fVar17,uVar14);
                (*(code *)*puStack_64)(uStack_68,__this_12);
                uVar37 = FloatVectorAdd(uVar37,CONCAT44(extraout_s1_07,__this->m_CharacterSpacing),2
                                       );
                iStack_e0 = iStack_e0 + 1;
                uVar28 = FloatVectorAdd(uVar28,uVar37,2);
              }
              iVar7 = iVar13;
            }
            iVar7 = __this->m_AlignStyle;
            if (iVar7 == 1 || iVar7 == 3) {
              iStack_104 = 0;
              iVar7 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x17,__this_10);
                iVar13 = (*(code *)*puStack_64)(uStack_68);
                if (iVar13 <= iVar7) break;
                func_0x00e97d5c(&uStack_68,0x15,__this_10);
                uVar9 = (*(code *)*puStack_64)(uStack_68,iVar7);
                pSVar10 = (System_String *)func_0x000e9ad4(uVar9,*(undefined4 *)puVar3);
                if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (__this->m_Font,pSVar10,CharacterSpacing_00,
                           (void *)__this->m_CharacterSpacing);
                uStack_78._0_4_ = method_00->m_XMin;
                uStack_78._4_4_ = method_00->m_YMin;
                uStack_70._0_4_ = (__this->m_Rect).m_Width;
                uStack_70._4_4_ = (__this->m_Rect).m_Height;
                uVar28 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                                         CONCAT44(extraout_s1_17,__this->m_zoom),2,0x20);
                __this_00.m_YMin = (float)extraout_s1_17;
                __this_00.m_XMin = __this->m_zoom;
                __this_00.m_Width = (float)extraout_s2_05;
                __this_00.m_Height = extraout_s3_14;
                fVar26 = UnityEngine.Rect::get_width(__this_00,&uStack_78);
                uVar28 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar28,2,0x20);
                if (__this->m_AlignStyle == 3) {
                  uStack_88 = SUB168(*method_00,0);
                  uStack_80 = SUB168(*method_00,8);
                  __this_01.m_YMin = (float)extraout_s1_18;
                  __this_01.m_XMin = fVar26;
                  __this_01.m_Width = (float)extraout_s2_06;
                  __this_01.m_Height = extraout_s3_15;
                  UnityEngine.Rect::get_height(__this_01,&uStack_88);
                  if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                  iVar15 = __this->m_Font->_cellHeight;
                  iVar13 = *(int *)puVar6;
                  uVar9 = extraout_s1_19;
                  fVar26 = extraout_s3_16;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)puVar6;
                    uVar9 = extraout_s1_20;
                    fVar26 = extraout_s3_17;
                  }
                  uVar29 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(fVar26,**(undefined4 **)(iVar13 + 0x50)),
                                           2,0x20);
                  uStack_98._0_4_ = method_00->m_XMin;
                  uStack_98._4_4_ = method_00->m_YMin;
                  uStack_90._0_4_ = (__this->m_Rect).m_Width;
                  uStack_90._4_4_ = (__this->m_Rect).m_Height;
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(uVar9,__this->m_zoom),2,0x20);
                  __this_02.m_YMin = (float)uVar9;
                  __this_02.m_XMin = __this->m_zoom;
                  __this_02.m_Width = (float)**(undefined4 **)(iVar13 + 0x50);
                  __this_02.m_Height = fVar26;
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
                if (pSVar10 == (System_String *)0x0) goto LAB_000f1012;
                uVar28 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
                for (iVar13 = 0; iVar15 = System.String::get_Length(pSVar10,(void *)0x0),
                    iVar13 < iVar15; iVar13 = iVar13 + 1) {
                  if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_68,0x15,__this_09);
                  iVar23 = iStack_104 + iVar13;
                  uVar9 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  func_0x00e97d5c(&uStack_68,0x15,__this_09);
                  uVar14 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  iVar15 = func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  if (iVar15 == 0) goto LAB_000f1012;
                  iVar15 = func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  uVar20 = *(undefined4 *)(iVar15 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,__this_09);
                  uVar14 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  iVar15 = func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  if (iVar15 == 0) goto LAB_000f1012;
                  iVar15 = func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  uVar27 = FloatVectorAdd(uVar28,CONCAT44(uVar20,uVar20),2);
                  UVar1 = (UnityEngine_Vector2)
                          FloatVectorSub(CONCAT44(extraout_s1_21,*(undefined4 *)(iVar15 + 0x20)),
                                         uVar29,2,0x20);
                  uStack_cc = 0;
                  uStack_d0 = 0;
                  UnityEngine.Vector2::_ctor
                            (UVar1,(float)uVar27,(float)((ulonglong)uVar27 >> 0x20),&uStack_d0);
                  iVar15 = func_0x000ee34c(uVar9,*(undefined4 *)puVar4);
                  if (iVar15 == 0) goto LAB_000f1012;
                  iVar15 = func_0x000ee34c(uVar9,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar15 + 0x1c) = uStack_d0;
                  *(undefined4 *)(iVar15 + 0x20) = uStack_cc;
                  *(undefined1 *)(iVar15 + 100) = 1;
                  if (*(char *)(iVar15 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar15 + 0x6c) = 1;
                  }
                }
                iVar13 = System.String::get_Length(pSVar10,(void *)0x0);
                iVar7 = iVar7 + 1;
                iStack_104 = iStack_104 + iVar13;
              }
            }
            else if (iVar7 == 2) {
              iStack_f0 = 0;
              iVar7 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x17,__this_10);
                iVar13 = (*(code *)*puStack_64)(uStack_68);
                if (iVar13 <= iVar7) break;
                func_0x00e97d5c(&uStack_68,0x15,__this_10);
                uVar9 = (*(code *)*puStack_64)(uStack_68,iVar7);
                pSVar10 = (System_String *)func_0x000e9ad4(uVar9,*(undefined4 *)puVar3);
                if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (__this->m_Font,pSVar10,CharacterSpacing,
                           (void *)__this->m_CharacterSpacing);
                uStack_a8._0_4_ = method_00->m_XMin;
                uStack_a8._4_4_ = method_00->m_YMin;
                uStack_a0._0_4_ = (__this->m_Rect).m_Width;
                uStack_a0._4_4_ = (__this->m_Rect).m_Height;
                uVar28 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),
                                         CONCAT44(extraout_s1_15,__this->m_zoom),2,0x20);
                __this_03.m_YMin = (float)extraout_s1_15;
                __this_03.m_XMin = __this->m_zoom;
                __this_03.m_Width = (float)extraout_s2_04;
                __this_03.m_Height = extraout_s3_13;
                UnityEngine.Rect::get_width(__this_03,&uStack_a8);
                if (pSVar10 == (System_String *)0x0) goto LAB_000f101e;
                uVar28 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar28,2,0x20);
                for (iVar13 = 0; iVar15 = System.String::get_Length(pSVar10,(void *)0x0),
                    iVar13 < iVar15; iVar13 = iVar13 + 1) {
                  if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_68,0x15,__this_09);
                  iVar23 = iStack_f0 + iVar13;
                  uVar9 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  func_0x00e97d5c(&uStack_68,0x15,__this_09);
                  uVar14 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  iVar15 = func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  if (iVar15 == 0) goto LAB_000f1012;
                  iVar15 = func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  uVar20 = *(undefined4 *)(iVar15 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,__this_09);
                  uVar14 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  iVar15 = func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  if (iVar15 == 0) goto LAB_000f1012;
                  FloatVectorAdd(uVar28,CONCAT44(uVar20,uVar20),2);
                  func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  uStack_d4 = 0;
                  uStack_d8 = 0;
                  UVar1.y = extraout_s1_16;
                  UVar1.x = extraout_s0_03;
                  UnityEngine.Vector2::_ctor(UVar1,x,y,&uStack_d8);
                  iVar15 = func_0x000ee34c(uVar9,*(undefined4 *)puVar4);
                  if (iVar15 == 0) goto LAB_000f1012;
                  iVar15 = func_0x000ee34c(uVar9,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar15 + 0x1c) = uStack_d8;
                  *(undefined4 *)(iVar15 + 0x20) = uStack_d4;
                  *(undefined1 *)(iVar15 + 100) = 1;
                  if (*(char *)(iVar15 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar15 + 0x6c) = 1;
                  }
                }
                iVar13 = System.String::get_Length(pSVar10,(void *)0x0);
                iVar7 = iVar7 + 1;
                iStack_f0 = iStack_f0 + iVar13;
              }
            }
            if (__this_09 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&uStack_68,0x17,__this_09);
              uVar9 = (*(code *)*puStack_64)(uStack_68);
              uVar14 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar14);
              pvVar11 = (void *)func_0x00e860a0(uVar14,uVar9);
              __this->m_SpriteSet = pvVar11;
              puVar6 = PTR_DAT_0127d8b0;
              iVar7 = 4;
              do {
                func_0x00e97d5c(&uStack_68,0x17,__this_09);
                iVar13 = (*(code *)*puStack_64)(uStack_68);
                uVar19 = iVar7 - 4;
                if (iVar13 <= (int)uVar19) {
                  return;
                }
                piVar24 = __this->m_SpriteSet;
                uVar28 = func_0x00e919f4(*(undefined4 *)puVar6);
                __this_13 = (UISpriteSet *)uVar28;
                UISpriteSet::_ctor(__this_13,(void *)((ulonglong)uVar28 >> 0x20));
                if (piVar24 == (int *)0x0) {
LAB_000f0ff8:
                  func_0x00e899f0();
                  return;
                }
                if ((uint)piVar24[3] <= uVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((__this_13 != (UISpriteSet *)0x0) &&
                   (iVar13 = func_0x00e87760(*(undefined4 *)(*piVar24 + 0x18),__this_13->klass),
                   iVar13 == 0)) goto LAB_000f1016;
                piVar24[iVar7] = (int)__this_13;
                pvVar11 = __this->m_SpriteSet;
                if (pvVar11 == (void *)0x0) goto LAB_000f0ff8;
                if (*(uint *)((int)pvVar11 + 0xc) <= uVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar13 = *(int *)((int)pvVar11 + iVar7 * 4);
                if (iVar13 == 0) goto LAB_000f0ff8;
                iVar13 = *(int *)(iVar13 + 8);
                func_0x00e97d5c(&uStack_68,0x15,__this_09);
                uVar9 = (*(code *)*puStack_64)(uStack_68,uVar19);
                if (iVar13 == 0) goto LAB_000f0ff8;
                uVar9 = func_0x000ee34c(uVar9,*(undefined4 *)puVar4);
                func_0x00e97d5c(&uStack_68,0x1e,iVar13);
                (*(code *)*puStack_64)(uStack_68,uVar9);
                iVar7 = iVar7 + 1;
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



// void FrUIText__SetColor (FrUIText_o* __this, UnityEngine_Color_o clr, const MethodInfo* method);
// RVA 0xeaa28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::SetColor(FrUIText *__this,UnityEngine_Color clr,void *method)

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
  
  fVar25 = clr.g;
  fVar15 = clr.a;
  (__this->m_Color).r = (float)method;
  (__this->m_Color).g = in_r2;
  (__this->m_Color).b = in_r3;
  (__this->m_Color).a = in_stack_00000000;
  if (cRam0141cd48 == '\0') {
    uVar7 = func_0x00e8e7f8(clr.r,0x14d);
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



// void FrUIText__SetText (FrUIText_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0xeaa38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::SetText(FrUIText *__this,System_String *text,void *method)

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
  float fVar16;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISpriteSet *__this_12;
  float fVar17;
  void *method_01;
  void *method_02;
  float extraout_r3;
  uint uVar18;
  undefined4 uVar19;
  int iVar20;
  FrFont *pFVar21;
  uint uVar22;
  int iVar23;
  int *piVar24;
  bool bVar25;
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
  undefined4 in_s3;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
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
  
  __this->m_Text = text;
  if (cRam0141cd48 == '\0') {
    uVar7 = func_0x00e8e7f8(0x14d);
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
    in_s1 = extraout_s1;
    in_s3 = extraout_s3;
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
    in_s1 = extraout_s1_00;
    in_s3 = extraout_s3_00;
  }
  uVar28 = FloatVectorMult(CONCAT44(in_s3,**(undefined4 **)(iVar8 + 0x50)),
                           CONCAT44(in_s1,__this->m_zoom),2,0x20);
  uVar28 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar26),uVar28,2,0x20);
  __this->m_LineSpacing = (float)uVar28;
  bVar25 = __this->m_Font == (FrFont *)0x0;
  pSVar9 = (System_String *)0x0;
  if (!bVar25) {
    pSVar9 = __this->m_Text;
  }
  if (bVar25 || pSVar9 == (System_String *)0x0) {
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
        for (uVar18 = 0; (int)uVar18 < (int)*(uint *)((int)pvVar10 + 0xc); uVar18 = uVar18 + 1) {
          if (*(uint *)((int)pvVar10 + 0xc) <= uVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          uVar7 = *(undefined4 *)((int)pvVar10 + uVar18 * 4 + 0x10);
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
        for (uVar18 = 0; (int)uVar18 < *(int *)((int)pvVar10 + 0xc); uVar18 = uVar18 + 1) {
          __this_10 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
          System.Collections.ArrayList::_ctor(__this_10,(void *)0x0);
          if (*(uint *)((int)pvVar10 + 0xc) <= uVar18) {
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
          pSVar9 = *(System_String **)((int)pvVar10 + uVar18 * 4 + 0x10);
          if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
          pvVar11 = System.String::Split(pSVar9,pvVar11,(void *)0x0);
          fVar26 = extraout_s0;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            fVar26 = (float)func_0x00e97f1c();
          }
          if (pvVar11 == (void *)0x0) goto LAB_000f1012;
          uVar22 = 0;
          uVar28 = 0;
          pSVar9 = (System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50);
          while ((int)uVar22 < (int)*(uint *)((int)pvVar11 + 0xc)) {
            pFVar21 = __this->m_Font;
            if (*(uint *)((int)pvVar11 + 0xc) <= uVar22) {
              func_0x00e89b48();
              fVar26 = (float)func_0x00e89944();
            }
            if (pFVar21 == (FrFont *)0x0) goto LAB_000f1012;
            FrFont::GetTextWidth
                      (pFVar21,*(System_String **)((int)pvVar11 + uVar22 * 4 + 0x10),fVar26,
                       (void *)__this->m_CharacterSpacing);
            uVar27 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                     CONCAT44(extraout_s3_02,__this->m_zoom),2,0x20);
            uVar29 = FloatVectorMult(CONCAT44(extraout_s1_03,__this->m_TextWidth),unaff_d11,2,0x20);
            uVar28 = FloatVectorAdd(uVar28,uVar27,2);
            if ((float)uVar28 <= (float)uVar29) {
              if (*(uint *)((int)pvVar11 + 0xc) <= uVar22) {
                func_0x00e89b48((float)uVar29,(int)((ulonglong)uVar29 >> 0x20));
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar9 = System.String::Concat
                                 ((void *)0x0,pSVar9,
                                  *(System_String **)((int)pvVar11 + uVar22 * 4 + 0x10),(void *)0x0)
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
              bVar25 = System.String::op_Inequality
                                 ((void *)0x0,(System_String *)**(undefined4 **)(iVar8 + 0x50),
                                  pSVar9,(void *)0x0);
              if (bVar25) {
                if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&uStack_68,0x1e,__this_10);
                (*(code *)*puStack_64)(uStack_68,pSVar9);
              }
              if (*(uint *)((int)pvVar11 + 0xc) <= uVar22) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pSVar9 = *(System_String **)((int)pvVar11 + uVar22 * 4 + 0x10);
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
            fVar26 = __this->m_zoom;
            uVar29 = FloatVectorAdd(uVar28,unaff_d9,2);
            uVar22 = uVar22 + 1;
            uVar28 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                                     CONCAT44(extraout_s1_02,fVar26),2,0x20);
            uVar28 = FloatVectorAdd(uVar29,uVar28,2);
          }
          if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
          pSVar9 = System.String::Trim(pSVar9,(void *)0x0);
          iVar8 = *(int *)puVar2;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar2;
          }
          bVar25 = System.String::op_Inequality
                             ((void *)0x0,(System_String *)**(undefined4 **)(iVar8 + 0x50),pSVar9,
                              (void *)0x0);
          if (bVar25) {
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
          pFVar21 = __this->m_Font;
          if (pFVar21 != (FrFont *)0x0) {
            uVar7 = ___divsi3((float)uVar28,(int)((ulonglong)uVar28 >> 0x20),pFVar21->_texWidth,
                              pFVar21->_cellWidth);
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
                pFVar21 = __this->m_Font;
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),__this->m_zoom);
                if (pFVar21 == (FrFont *)0x0) goto LAB_000f1012;
                iVar20 = pFVar21->_cellWidth;
                iVar23 = pFVar21->_cellHeight;
                uVar36 = func_0x00e919f4(*(undefined4 *)puVar4);
                __this_11 = (UISpriteX *)uVar36;
                UISpriteX::_ctor(__this_11,(void *)((ulonglong)uVar36 >> 0x20));
                iVar14 = ___divmodsi4(c - 0x20,uVar7,&iStack_dc);
                iVar23 = iVar23 * iVar14;
                iVar20 = iVar20 * iStack_dc;
                unaff_d10 = CONCAT44(iVar23,iVar23);
                if (__this_11 == (UISpriteX *)0x0) goto LAB_000f1012;
                __this_11->m_bLoadMateMode = false;
                __this_11->m_bScaleWithInt = true;
                __this_04.m_YMin = (float)extraout_s1_07;
                __this_04.m_XMin = (float)extraout_s0_00;
                __this_04.m_Width = (float)extraout_s2;
                __this_04.m_Height = extraout_s3_05;
                fVar26 = UnityEngine.Rect::get_x(__this_04,method_00);
                if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                iVar23 = __this->m_Font->_cellWidth;
                iVar14 = *(int *)puVar6;
                uVar13 = extraout_s1_08;
                uVar19 = extraout_s2_00;
                fVar15 = extraout_s3_06;
                if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar14 = *(int *)puVar6;
                  fVar26 = extraout_s0_01;
                  uVar13 = extraout_s1_09;
                  uVar19 = extraout_s2_01;
                  fVar15 = extraout_s3_07;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),__this->m_zoom);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar14 + 0x50));
                __this_05.m_YMin = (float)uVar13;
                __this_05.m_XMin = fVar26;
                __this_05.m_Width = (float)uVar19;
                __this_05.m_Height = fVar15;
                fVar26 = UnityEngine.Rect::get_y(__this_05,method_00);
                __this_06.m_YMin = (float)extraout_s1_10;
                __this_06.m_XMin = fVar26;
                __this_06.m_Width = (float)extraout_s2_02;
                __this_06.m_Height = extraout_s3_08;
                UnityEngine.Rect::get_height(__this_06,method_00);
                if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                iVar23 = iVar23 / 2;
                uVar31 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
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
                pFVar21 = __this->m_Font;
                if (pFVar21 == (FrFont *)0x0) goto LAB_000f1012;
                uVar30 = FixedToFP(CONCAT44(extraout_s3_10,pFVar21->_cellHeight),0,0,0,0x20);
                uVar36 = FixedToFP(CONCAT44(extraout_s1_12,pFVar21->_cellWidth),0,0,0,0x20);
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
                pFVar21 = __this->m_Font;
                if (pFVar21 == (FrFont *)0x0) goto LAB_000f1012;
                FixedToFP(unaff_d10,0,0,0,0x20);
                __this_11->m_Material = pFVar21->_Material;
                uVar30 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
                __this_11->m_UpdateUV = true;
                uVar31 = FixedToFP(CONCAT44(extraout_s5_00,pFVar21->_cellWidth),0,0,0,0x20);
                uVar13 = 0;
                uStack_c8 = 0;
                uStack_c0 = 0;
                uVar36 = FixedToFP(CONCAT44(height,pFVar21->_cellHeight),0,0,0,0x20);
                fVar16 = (float)uVar36;
                __this_07.m_Width = (float)(int)uVar30;
                __this_07.m_XMin = (float)(int)uVar36;
                __this_07.m_YMin = (float)(int)((ulonglong)uVar36 >> 0x20);
                __this_07.m_Height = (float)((ulonglong)uVar30 >> 0x20);
                UnityEngine.Rect::_ctor
                          (__this_07,(float)uVar31,(float)((ulonglong)uVar31 >> 0x20),
                           (float)pFVar21->_cellHeight,height,&uStack_c8);
                (__this_11->m_TextureRect).m_XMin = (float)uStack_c8;
                (__this_11->m_TextureRect).m_YMin = uStack_c8._4_4_;
                (__this_11->m_TextureRect).m_Width = (float)uStack_c0;
                (__this_11->m_TextureRect).m_Height = uStack_c0._4_4_;
                __this_11->m_UpdateUV = true;
                fVar26 = (__this->m_Color).a;
                fVar15 = (__this->m_Color).r;
                fVar17 = (__this->m_Color).g;
                (__this_11->m_Color).b = (__this->m_Color).b;
                (__this_11->m_Color).a = fVar26;
                (__this_11->m_Color).r = fVar15;
                (__this_11->m_Color).g = fVar17;
                fVar26 = uStack_c0._4_4_;
                if (__this->m_Clip != false) {
                  fVar16 = (__this->m_ClipRect).m_Height;
                  clip_rect.m_YMin = (float)extraout_s1_13;
                  clip_rect.m_XMin = (float)extraout_s0_02;
                  clip_rect.m_Width = (float)extraout_s2_03;
                  clip_rect.m_Height = extraout_s3_11;
                  UISpriteX::SetClip(__this_11,clip_rect,(void *)(__this->m_ClipRect).m_XMin);
                  fVar26 = extraout_r3;
                }
                if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                uVar36 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                func_0x00e97d5c(&uStack_68,0x1e,__this_08,fVar26,fVar16,uVar13);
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
                fVar26 = UnityEngine.Rect::get_width(__this_00,&uStack_78);
                uVar28 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar28,2,0x20);
                if (__this->m_AlignStyle == 3) {
                  uStack_88 = SUB168(*method_00,0);
                  uStack_80 = SUB168(*method_00,8);
                  __this_01.m_YMin = (float)extraout_s1_17;
                  __this_01.m_XMin = fVar26;
                  __this_01.m_Width = (float)extraout_s2_06;
                  __this_01.m_Height = extraout_s3_14;
                  UnityEngine.Rect::get_height(__this_01,&uStack_88);
                  if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                  iVar14 = __this->m_Font->_cellHeight;
                  iVar12 = *(int *)puVar6;
                  uVar7 = extraout_s1_18;
                  fVar26 = extraout_s3_15;
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar12 = *(int *)puVar6;
                    uVar7 = extraout_s1_19;
                    fVar26 = extraout_s3_16;
                  }
                  uVar29 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(fVar26,**(undefined4 **)(iVar12 + 0x50)),
                                           2,0x20);
                  uStack_98._0_4_ = method_00->m_XMin;
                  uStack_98._4_4_ = method_00->m_YMin;
                  uStack_90._0_4_ = (__this->m_Rect).m_Width;
                  uStack_90._4_4_ = (__this->m_Rect).m_Height;
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(uVar7,__this->m_zoom),2,0x20);
                  __this_02.m_YMin = (float)uVar7;
                  __this_02.m_XMin = __this->m_zoom;
                  __this_02.m_Width = (float)**(undefined4 **)(iVar12 + 0x50);
                  __this_02.m_Height = fVar26;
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
                  iVar23 = iStack_104 + iVar12;
                  uVar7 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar13 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  iVar14 = func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  if (iVar14 == 0) goto LAB_000f1012;
                  iVar14 = func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  uVar19 = *(undefined4 *)(iVar14 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar13 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  iVar14 = func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  if (iVar14 == 0) goto LAB_000f1012;
                  iVar14 = func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  uVar27 = FloatVectorAdd(uVar28,CONCAT44(uVar19,uVar19),2);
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
                  iVar23 = iStack_f0 + iVar12;
                  uVar7 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar13 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  iVar14 = func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  if (iVar14 == 0) goto LAB_000f1012;
                  iVar14 = func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  uVar19 = *(undefined4 *)(iVar14 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar13 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  iVar14 = func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  if (iVar14 == 0) goto LAB_000f1012;
                  FloatVectorAdd(uVar28,CONCAT44(uVar19,uVar19),2);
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
                uVar18 = iVar8 - 4;
                if (iVar12 <= (int)uVar18) {
                  return;
                }
                piVar24 = __this->m_SpriteSet;
                uVar28 = func_0x00e919f4(*(undefined4 *)puVar6);
                __this_12 = (UISpriteSet *)uVar28;
                UISpriteSet::_ctor(__this_12,(void *)((ulonglong)uVar28 >> 0x20));
                if (piVar24 == (int *)0x0) {
LAB_000f0ff8:
                  func_0x00e899f0();
                  return;
                }
                if ((uint)piVar24[3] <= uVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((__this_12 != (UISpriteSet *)0x0) &&
                   (iVar12 = func_0x00e87760(*(undefined4 *)(*piVar24 + 0x18),__this_12->klass),
                   iVar12 == 0)) goto LAB_000f1016;
                piVar24[iVar8] = (int)__this_12;
                pvVar10 = __this->m_SpriteSet;
                if (pvVar10 == (void *)0x0) goto LAB_000f0ff8;
                if (*(uint *)((int)pvVar10 + 0xc) <= uVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar12 = *(int *)((int)pvVar10 + iVar8 * 4);
                if (iVar12 == 0) goto LAB_000f0ff8;
                iVar12 = *(int *)(iVar12 + 8);
                func_0x00e97d5c(&uStack_68,0x15,__this_08);
                uVar7 = (*(code *)*puStack_64)(uStack_68,uVar18);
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



// UnityEngine_Rect_o FrUIText__get_Rect (FrUIText_o* __this, const MethodInfo* method);
// RVA 0xeba94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect FrUIText::get_Rect(FrUIText *__this,void *method)

{
  UnityEngine_Rect in_q0;
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)((int)method + 0x10);
  uVar2 = *(undefined8 *)((int)method + 0x18);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  __this->m_Parent = (void *)(int)uVar2;
  __this->m_Id = (int)((ulonglong)uVar2 >> 0x20);
  return in_q0;
}



// void FrUIText__Finalize (FrUIText_o* __this, const MethodInfo* method);
// RVA 0xec1ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::Finalize(FrUIText *__this,void *method)

{
  return;
}



// void FrUIText__set_Font (FrUIText_o* __this, FrFont_o* value, const MethodInfo* method);
// RVA 0xec1f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::set_Font(FrUIText *__this,FrFont *value,void *method)

{
  __this->m_Font = value;
  return;
}



// FrFont_o* FrUIText__get_Font (FrUIText_o* __this, const MethodInfo* method);
// RVA 0xec1f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrFont * FrUIText::get_Font(FrUIText *__this,void *method)

{
  return __this->m_Font;
}



// void FrUIText__UpdateText (FrUIText_o* __this, const MethodInfo* method);
// RVA 0xec208

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::UpdateText(FrUIText *__this,void *method)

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
  float fVar16;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISpriteSet *__this_12;
  float fVar17;
  void *method_01;
  void *method_02;
  float extraout_r3;
  uint uVar18;
  undefined4 uVar19;
  int iVar20;
  FrFont *pFVar21;
  uint uVar22;
  int iVar23;
  int *piVar24;
  bool bVar25;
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
  undefined4 in_s3;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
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
  
  if (cRam0141cd48 == '\0') {
    uVar7 = func_0x00e8e7f8(0x14d);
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
    in_s1 = extraout_s1;
    in_s3 = extraout_s3;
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
    in_s1 = extraout_s1_00;
    in_s3 = extraout_s3_00;
  }
  uVar28 = FloatVectorMult(CONCAT44(in_s3,**(undefined4 **)(iVar8 + 0x50)),
                           CONCAT44(in_s1,__this->m_zoom),2,0x20);
  uVar28 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar26),uVar28,2,0x20);
  __this->m_LineSpacing = (float)uVar28;
  bVar25 = __this->m_Font == (FrFont *)0x0;
  pSVar9 = (System_String *)0x0;
  if (!bVar25) {
    pSVar9 = __this->m_Text;
  }
  if (bVar25 || pSVar9 == (System_String *)0x0) {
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
        for (uVar18 = 0; (int)uVar18 < (int)*(uint *)((int)pvVar10 + 0xc); uVar18 = uVar18 + 1) {
          if (*(uint *)((int)pvVar10 + 0xc) <= uVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          uVar7 = *(undefined4 *)((int)pvVar10 + uVar18 * 4 + 0x10);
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
        for (uVar18 = 0; (int)uVar18 < *(int *)((int)pvVar10 + 0xc); uVar18 = uVar18 + 1) {
          __this_10 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
          System.Collections.ArrayList::_ctor(__this_10,(void *)0x0);
          if (*(uint *)((int)pvVar10 + 0xc) <= uVar18) {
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
          pSVar9 = *(System_String **)((int)pvVar10 + uVar18 * 4 + 0x10);
          if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
          pvVar11 = System.String::Split(pSVar9,pvVar11,(void *)0x0);
          fVar26 = extraout_s0;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            fVar26 = (float)func_0x00e97f1c();
          }
          if (pvVar11 == (void *)0x0) goto LAB_000f1012;
          uVar22 = 0;
          uVar28 = 0;
          pSVar9 = (System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50);
          while ((int)uVar22 < (int)*(uint *)((int)pvVar11 + 0xc)) {
            pFVar21 = __this->m_Font;
            if (*(uint *)((int)pvVar11 + 0xc) <= uVar22) {
              func_0x00e89b48();
              fVar26 = (float)func_0x00e89944();
            }
            if (pFVar21 == (FrFont *)0x0) goto LAB_000f1012;
            FrFont::GetTextWidth
                      (pFVar21,*(System_String **)((int)pvVar11 + uVar22 * 4 + 0x10),fVar26,
                       (void *)__this->m_CharacterSpacing);
            uVar27 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                     CONCAT44(extraout_s3_02,__this->m_zoom),2,0x20);
            uVar29 = FloatVectorMult(CONCAT44(extraout_s1_03,__this->m_TextWidth),unaff_d11,2,0x20);
            uVar28 = FloatVectorAdd(uVar28,uVar27,2);
            if ((float)uVar28 <= (float)uVar29) {
              if (*(uint *)((int)pvVar11 + 0xc) <= uVar22) {
                func_0x00e89b48((float)uVar29,(int)((ulonglong)uVar29 >> 0x20));
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar9 = System.String::Concat
                                 ((void *)0x0,pSVar9,
                                  *(System_String **)((int)pvVar11 + uVar22 * 4 + 0x10),(void *)0x0)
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
              bVar25 = System.String::op_Inequality
                                 ((void *)0x0,(System_String *)**(undefined4 **)(iVar8 + 0x50),
                                  pSVar9,(void *)0x0);
              if (bVar25) {
                if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&uStack_68,0x1e,__this_10);
                (*(code *)*puStack_64)(uStack_68,pSVar9);
              }
              if (*(uint *)((int)pvVar11 + 0xc) <= uVar22) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pSVar9 = *(System_String **)((int)pvVar11 + uVar22 * 4 + 0x10);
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
            fVar26 = __this->m_zoom;
            uVar29 = FloatVectorAdd(uVar28,unaff_d9,2);
            uVar22 = uVar22 + 1;
            uVar28 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                                     CONCAT44(extraout_s1_02,fVar26),2,0x20);
            uVar28 = FloatVectorAdd(uVar29,uVar28,2);
          }
          if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
          pSVar9 = System.String::Trim(pSVar9,(void *)0x0);
          iVar8 = *(int *)puVar2;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar2;
          }
          bVar25 = System.String::op_Inequality
                             ((void *)0x0,(System_String *)**(undefined4 **)(iVar8 + 0x50),pSVar9,
                              (void *)0x0);
          if (bVar25) {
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
          pFVar21 = __this->m_Font;
          if (pFVar21 != (FrFont *)0x0) {
            uVar7 = ___divsi3((float)uVar28,(int)((ulonglong)uVar28 >> 0x20),pFVar21->_texWidth,
                              pFVar21->_cellWidth);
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
                pFVar21 = __this->m_Font;
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),__this->m_zoom);
                if (pFVar21 == (FrFont *)0x0) goto LAB_000f1012;
                iVar20 = pFVar21->_cellWidth;
                iVar23 = pFVar21->_cellHeight;
                uVar36 = func_0x00e919f4(*(undefined4 *)puVar4);
                __this_11 = (UISpriteX *)uVar36;
                UISpriteX::_ctor(__this_11,(void *)((ulonglong)uVar36 >> 0x20));
                iVar14 = ___divmodsi4(c - 0x20,uVar7,&iStack_dc);
                iVar23 = iVar23 * iVar14;
                iVar20 = iVar20 * iStack_dc;
                unaff_d10 = CONCAT44(iVar23,iVar23);
                if (__this_11 == (UISpriteX *)0x0) goto LAB_000f1012;
                __this_11->m_bLoadMateMode = false;
                __this_11->m_bScaleWithInt = true;
                __this_04.m_YMin = (float)extraout_s1_07;
                __this_04.m_XMin = (float)extraout_s0_00;
                __this_04.m_Width = (float)extraout_s2;
                __this_04.m_Height = extraout_s3_05;
                fVar26 = UnityEngine.Rect::get_x(__this_04,method_00);
                if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                iVar23 = __this->m_Font->_cellWidth;
                iVar14 = *(int *)puVar6;
                uVar13 = extraout_s1_08;
                uVar19 = extraout_s2_00;
                fVar15 = extraout_s3_06;
                if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar14 = *(int *)puVar6;
                  fVar26 = extraout_s0_01;
                  uVar13 = extraout_s1_09;
                  uVar19 = extraout_s2_01;
                  fVar15 = extraout_s3_07;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),__this->m_zoom);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar14 + 0x50));
                __this_05.m_YMin = (float)uVar13;
                __this_05.m_XMin = fVar26;
                __this_05.m_Width = (float)uVar19;
                __this_05.m_Height = fVar15;
                fVar26 = UnityEngine.Rect::get_y(__this_05,method_00);
                __this_06.m_YMin = (float)extraout_s1_10;
                __this_06.m_XMin = fVar26;
                __this_06.m_Width = (float)extraout_s2_02;
                __this_06.m_Height = extraout_s3_08;
                UnityEngine.Rect::get_height(__this_06,method_00);
                if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                iVar23 = iVar23 / 2;
                uVar31 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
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
                pFVar21 = __this->m_Font;
                if (pFVar21 == (FrFont *)0x0) goto LAB_000f1012;
                uVar30 = FixedToFP(CONCAT44(extraout_s3_10,pFVar21->_cellHeight),0,0,0,0x20);
                uVar36 = FixedToFP(CONCAT44(extraout_s1_12,pFVar21->_cellWidth),0,0,0,0x20);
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
                pFVar21 = __this->m_Font;
                if (pFVar21 == (FrFont *)0x0) goto LAB_000f1012;
                FixedToFP(unaff_d10,0,0,0,0x20);
                __this_11->m_Material = pFVar21->_Material;
                uVar30 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
                __this_11->m_UpdateUV = true;
                uVar31 = FixedToFP(CONCAT44(extraout_s5_00,pFVar21->_cellWidth),0,0,0,0x20);
                uVar13 = 0;
                uStack_c8 = 0;
                uStack_c0 = 0;
                uVar36 = FixedToFP(CONCAT44(height,pFVar21->_cellHeight),0,0,0,0x20);
                fVar16 = (float)uVar36;
                __this_07.m_Width = (float)(int)uVar30;
                __this_07.m_XMin = (float)(int)uVar36;
                __this_07.m_YMin = (float)(int)((ulonglong)uVar36 >> 0x20);
                __this_07.m_Height = (float)((ulonglong)uVar30 >> 0x20);
                UnityEngine.Rect::_ctor
                          (__this_07,(float)uVar31,(float)((ulonglong)uVar31 >> 0x20),
                           (float)pFVar21->_cellHeight,height,&uStack_c8);
                (__this_11->m_TextureRect).m_XMin = (float)uStack_c8;
                (__this_11->m_TextureRect).m_YMin = uStack_c8._4_4_;
                (__this_11->m_TextureRect).m_Width = (float)uStack_c0;
                (__this_11->m_TextureRect).m_Height = uStack_c0._4_4_;
                __this_11->m_UpdateUV = true;
                fVar26 = (__this->m_Color).a;
                fVar15 = (__this->m_Color).r;
                fVar17 = (__this->m_Color).g;
                (__this_11->m_Color).b = (__this->m_Color).b;
                (__this_11->m_Color).a = fVar26;
                (__this_11->m_Color).r = fVar15;
                (__this_11->m_Color).g = fVar17;
                fVar26 = uStack_c0._4_4_;
                if (__this->m_Clip != false) {
                  fVar16 = (__this->m_ClipRect).m_Height;
                  clip_rect.m_YMin = (float)extraout_s1_13;
                  clip_rect.m_XMin = (float)extraout_s0_02;
                  clip_rect.m_Width = (float)extraout_s2_03;
                  clip_rect.m_Height = extraout_s3_11;
                  UISpriteX::SetClip(__this_11,clip_rect,(void *)(__this->m_ClipRect).m_XMin);
                  fVar26 = extraout_r3;
                }
                if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                uVar36 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                func_0x00e97d5c(&uStack_68,0x1e,__this_08,fVar26,fVar16,uVar13);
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
                fVar26 = UnityEngine.Rect::get_width(__this_00,&uStack_78);
                uVar28 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar28,2,0x20);
                if (__this->m_AlignStyle == 3) {
                  uStack_88 = SUB168(*method_00,0);
                  uStack_80 = SUB168(*method_00,8);
                  __this_01.m_YMin = (float)extraout_s1_17;
                  __this_01.m_XMin = fVar26;
                  __this_01.m_Width = (float)extraout_s2_06;
                  __this_01.m_Height = extraout_s3_14;
                  UnityEngine.Rect::get_height(__this_01,&uStack_88);
                  if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                  iVar14 = __this->m_Font->_cellHeight;
                  iVar12 = *(int *)puVar6;
                  uVar7 = extraout_s1_18;
                  fVar26 = extraout_s3_15;
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar12 = *(int *)puVar6;
                    uVar7 = extraout_s1_19;
                    fVar26 = extraout_s3_16;
                  }
                  uVar29 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(fVar26,**(undefined4 **)(iVar12 + 0x50)),
                                           2,0x20);
                  uStack_98._0_4_ = method_00->m_XMin;
                  uStack_98._4_4_ = method_00->m_YMin;
                  uStack_90._0_4_ = (__this->m_Rect).m_Width;
                  uStack_90._4_4_ = (__this->m_Rect).m_Height;
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(uVar7,__this->m_zoom),2,0x20);
                  __this_02.m_YMin = (float)uVar7;
                  __this_02.m_XMin = __this->m_zoom;
                  __this_02.m_Width = (float)**(undefined4 **)(iVar12 + 0x50);
                  __this_02.m_Height = fVar26;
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
                  iVar23 = iStack_104 + iVar12;
                  uVar7 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar13 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  iVar14 = func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  if (iVar14 == 0) goto LAB_000f1012;
                  iVar14 = func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  uVar19 = *(undefined4 *)(iVar14 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar13 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  iVar14 = func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  if (iVar14 == 0) goto LAB_000f1012;
                  iVar14 = func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  uVar27 = FloatVectorAdd(uVar28,CONCAT44(uVar19,uVar19),2);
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
                  iVar23 = iStack_f0 + iVar12;
                  uVar7 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar13 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  iVar14 = func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  if (iVar14 == 0) goto LAB_000f1012;
                  iVar14 = func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  uVar19 = *(undefined4 *)(iVar14 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar13 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  iVar14 = func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  if (iVar14 == 0) goto LAB_000f1012;
                  FloatVectorAdd(uVar28,CONCAT44(uVar19,uVar19),2);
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
                uVar18 = iVar8 - 4;
                if (iVar12 <= (int)uVar18) {
                  return;
                }
                piVar24 = __this->m_SpriteSet;
                uVar28 = func_0x00e919f4(*(undefined4 *)puVar6);
                __this_12 = (UISpriteSet *)uVar28;
                UISpriteSet::_ctor(__this_12,(void *)((ulonglong)uVar28 >> 0x20));
                if (piVar24 == (int *)0x0) {
LAB_000f0ff8:
                  func_0x00e899f0();
                  return;
                }
                if ((uint)piVar24[3] <= uVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((__this_12 != (UISpriteSet *)0x0) &&
                   (iVar12 = func_0x00e87760(*(undefined4 *)(*piVar24 + 0x18),__this_12->klass),
                   iVar12 == 0)) goto LAB_000f1016;
                piVar24[iVar8] = (int)__this_12;
                pvVar10 = __this->m_SpriteSet;
                if (pvVar10 == (void *)0x0) goto LAB_000f0ff8;
                if (*(uint *)((int)pvVar10 + 0xc) <= uVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar12 = *(int *)((int)pvVar10 + iVar8 * 4);
                if (iVar12 == 0) goto LAB_000f0ff8;
                iVar12 = *(int *)(iVar12 + 8);
                func_0x00e97d5c(&uStack_68,0x15,__this_08);
                uVar7 = (*(code *)*puStack_64)(uStack_68,uVar18);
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



// void FrUIText__Set (FrUIText_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0xed02c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::Set(FrUIText *__this,System_String *font,System_String *text,UnityEngine_Color color,
                  void *method)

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
  System_String *pSVar8;
  System_Collections_ArrayList *__this_08;
  System_Collections_ArrayList *__this_09;
  void *pvVar9;
  System_Collections_ArrayList *__this_10;
  void *pvVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar11;
  UnityEngine_Rect *method_00;
  undefined4 uVar12;
  int iVar13;
  undefined4 extraout_r0_01;
  UISpriteX *__this_11;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  float fVar14;
  float fVar15;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISpriteSet *__this_12;
  int iVar16;
  mgrFont *__this_13;
  FrFont *pFVar17;
  float fVar18;
  void *method_01;
  void *method_02;
  void *extraout_r2;
  void *extraout_r2_00;
  float extraout_r3;
  uint uVar19;
  undefined4 uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int *piVar24;
  bool bVar25;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  float CharacterSpacing;
  float extraout_s0_03;
  float CharacterSpacing_00;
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
  float extraout_s1_15;
  undefined4 extraout_s1_16;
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
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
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
  undefined4 extraout_s3_17;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float height;
  float fVar26;
  undefined8 unaff_d8;
  undefined8 uVar27;
  undefined8 unaff_d9;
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
  ulonglong uVar37;
  float in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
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
  
  if (cRam0141cd38 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127db44;
  }
  else {
    iVar16 = func_0x00e8e7f8(color.r,0x14e);
    *(int *)PTR_DAT_0127db44 = iVar16;
    cRam0141cd38 = '\x01';
  }
  uVar37 = (ulonglong)CONCAT14(*(byte *)(iVar16 + 0xad),iVar16);
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
     (uVar37 = CONCAT44(*(int *)(iVar16 + 0x60),iVar16), *(int *)(iVar16 + 0x60) == 0)) {
    uVar37 = func_0x00e97f1c();
  }
  __this_13 = mgrFont::Instance((void *)uVar37,(void *)(uVar37 >> 0x20));
  pvVar9 = extraout_r2;
  if (__this_13 == (mgrFont *)0x0) {
    __this_13 = (mgrFont *)func_0x00e899f0();
    pvVar9 = extraout_r2_00;
  }
  pFVar17 = mgrFont::getFont(__this_13,font,pvVar9);
  __this->m_Font = pFVar17;
  (__this->m_Color).r = (float)method;
  (__this->m_Color).g = in_stack_00000000;
  (__this->m_Color).b = in_stack_00000004;
  (__this->m_Color).a = in_stack_00000008;
  __this->m_Text = text;
  uVar7 = extraout_s1_21;
  uVar12 = extraout_s3_17;
  if (cRam0141cd48 == '\0') {
    uVar7 = func_0x00e8e7f8(0x14d);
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
    uVar7 = extraout_s1;
    uVar12 = extraout_s3;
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
  iVar16 = *(int *)puVar6;
  fVar26 = __this->m_LineSpacing;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar16 = *(int *)puVar6;
    uVar7 = extraout_s1_00;
    uVar12 = extraout_s3_00;
  }
  uVar28 = FloatVectorMult(CONCAT44(uVar12,**(undefined4 **)(iVar16 + 0x50)),
                           CONCAT44(uVar7,__this->m_zoom),2,0x20);
  uVar28 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar26),uVar28,2,0x20);
  __this->m_LineSpacing = (float)uVar28;
  bVar25 = __this->m_Font == (FrFont *)0x0;
  pSVar8 = (System_String *)0x0;
  if (!bVar25) {
    pSVar8 = __this->m_Text;
  }
  if (bVar25 || pSVar8 == (System_String *)0x0) {
    return;
  }
  iVar16 = System.String::get_Length(pSVar8,(void *)0x0);
  puVar3 = PTR_DAT_0127c98c;
  if (iVar16 < 1) {
    return;
  }
  __this_08 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(__this_08,(void *)0x0);
  __this_09 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.ArrayList::_ctor(__this_09,(void *)0x0);
  puVar4 = PTR_DAT_0127c63c;
  pSVar8 = __this->m_Text;
  uVar7 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar7);
  pvVar9 = (void *)func_0x00e860a0(uVar7,1);
  if (pvVar9 != (void *)0x0) {
    if (*(int *)((int)pvVar9 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined2 *)((int)pvVar9 + 0x10) = 10;
    if (pSVar8 != (System_String *)0x0) {
      pvVar9 = System.String::Split(pSVar8,pvVar9,(void *)0x0);
      puVar5 = PTR_DAT_0127c930;
      puVar2 = PTR_DAT_0127c380;
      uVar7 = extraout_s1_01;
      uVar12 = extraout_s3_01;
      if (__this->m_bIsAutoLine == false) {
        if (pvVar9 == (void *)0x0) goto LAB_000f1012;
        for (uVar19 = 0; (int)uVar19 < (int)*(uint *)((int)pvVar9 + 0xc); uVar19 = uVar19 + 1) {
          if (*(uint *)((int)pvVar9 + 0xc) <= uVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          uVar7 = *(undefined4 *)((int)pvVar9 + uVar19 * 4 + 0x10);
          func_0x00e97d5c(&uStack_68,0x1e,__this_09);
          (*(code *)*puStack_64)(uStack_68,uVar7);
          uVar7 = extraout_s1_05;
          uVar12 = extraout_s3_04;
        }
      }
      else {
        if (pvVar9 == (void *)0x0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
        for (uVar19 = 0; (int)uVar19 < *(int *)((int)pvVar9 + 0xc); uVar19 = uVar19 + 1) {
          __this_10 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
          System.Collections.ArrayList::_ctor(__this_10,(void *)0x0);
          if (*(uint *)((int)pvVar9 + 0xc) <= uVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar7 = *(undefined4 *)puVar4;
          func_0x00e87108(uVar7);
          pvVar10 = (void *)func_0x00e860a0(uVar7,1);
          if (pvVar10 == (void *)0x0) goto LAB_000f1012;
          if (*(int *)((int)pvVar10 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined2 *)((int)pvVar10 + 0x10) = 0x20;
          pSVar8 = *(System_String **)((int)pvVar9 + uVar19 * 4 + 0x10);
          if (pSVar8 == (System_String *)0x0) goto LAB_000f1012;
          pvVar10 = System.String::Split(pSVar8,pvVar10,(void *)0x0);
          fVar26 = extraout_s0;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            fVar26 = (float)func_0x00e97f1c();
          }
          if (pvVar10 == (void *)0x0) goto LAB_000f1012;
          uVar22 = 0;
          uVar28 = 0;
          pSVar8 = (System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50);
          while ((int)uVar22 < (int)*(uint *)((int)pvVar10 + 0xc)) {
            pFVar17 = __this->m_Font;
            if (*(uint *)((int)pvVar10 + 0xc) <= uVar22) {
              func_0x00e89b48();
              fVar26 = (float)func_0x00e89944();
            }
            if (pFVar17 == (FrFont *)0x0) goto LAB_000f1012;
            FrFont::GetTextWidth
                      (pFVar17,*(System_String **)((int)pvVar10 + uVar22 * 4 + 0x10),fVar26,
                       (void *)__this->m_CharacterSpacing);
            uVar27 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                     CONCAT44(extraout_s3_02,__this->m_zoom),2,0x20);
            uVar29 = FloatVectorMult(CONCAT44(extraout_s1_03,__this->m_TextWidth),unaff_d11,2,0x20);
            uVar28 = FloatVectorAdd(uVar28,uVar27,2);
            if ((float)uVar28 <= (float)uVar29) {
              if (*(uint *)((int)pvVar10 + 0xc) <= uVar22) {
                func_0x00e89b48((float)uVar29,(int)((ulonglong)uVar29 >> 0x20));
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar8 = System.String::Concat
                                 ((void *)0x0,pSVar8,
                                  *(System_String **)((int)pvVar10 + uVar22 * 4 + 0x10),(void *)0x0)
              ;
            }
            else {
              if (pSVar8 == (System_String *)0x0) goto LAB_000f1012;
              pSVar8 = System.String::Trim(pSVar8,(void *)0x0);
              iVar16 = *(int *)puVar2;
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar16 = *(int *)puVar2;
              }
              bVar25 = System.String::op_Inequality
                                 ((void *)0x0,(System_String *)**(undefined4 **)(iVar16 + 0x50),
                                  pSVar8,(void *)0x0);
              if (bVar25) {
                if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&uStack_68,0x1e,__this_10);
                (*(code *)*puStack_64)(uStack_68,pSVar8);
              }
              if (*(uint *)((int)pvVar10 + 0xc) <= uVar22) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pSVar8 = *(System_String **)((int)pvVar10 + uVar22 * 4 + 0x10);
              uVar28 = uVar27;
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar8 = System.String::Concat((void *)0x0,pSVar8,*(System_String **)puVar5,(void *)0x0)
            ;
            if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),__this->m_CharacterSpacing);
            FrFont::GetTextWidth(__this->m_Font,*(System_String **)puVar5,method_01);
            fVar26 = __this->m_zoom;
            uVar29 = FloatVectorAdd(uVar28,unaff_d9,2);
            uVar22 = uVar22 + 1;
            uVar28 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                                     CONCAT44(extraout_s1_02,fVar26),2,0x20);
            uVar28 = FloatVectorAdd(uVar29,uVar28,2);
          }
          if (pSVar8 == (System_String *)0x0) goto LAB_000f1012;
          pSVar8 = System.String::Trim(pSVar8,(void *)0x0);
          iVar16 = *(int *)puVar2;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar2;
          }
          bVar25 = System.String::op_Inequality
                             ((void *)0x0,(System_String *)**(undefined4 **)(iVar16 + 0x50),pSVar8,
                              (void *)0x0);
          if (bVar25) {
            if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_68,0x1e,__this_10);
            (*(code *)*puStack_64)(uStack_68,pSVar8);
          }
          else if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          iVar16 = 0;
          while( true ) {
            func_0x00e97d5c(&uStack_68,0x17,__this_10);
            iVar11 = (*(code *)*puStack_64)(uStack_68);
            if (iVar11 <= iVar16) break;
            func_0x00e97d5c(&uStack_68,0x15,__this_10);
            uVar7 = (*(code *)*puStack_64)(uStack_68,iVar16);
            if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_68,0x1e,__this_09);
            (*(code *)*puStack_64)(uStack_68,uVar7);
            iVar16 = iVar16 + 1;
          }
          uVar7 = extraout_s1_04;
          uVar12 = extraout_s3_03;
        }
      }
      if (__this->m_Font != (FrFont *)0x0) {
        uVar28 = FixedToFP(CONCAT44(uVar12,__this->m_Font->_cellHeight),0,0,0,0x20);
        if (__this_09 != (System_Collections_ArrayList *)0x0) {
          uVar29 = FloatVectorAdd(uVar28,CONCAT44(uVar7,__this->m_LineSpacing),2);
          func_0x00e97d5c(&uStack_68,0x17,__this_09);
          uVar7 = (*(code *)*puStack_64)(uStack_68);
          uVar28 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
          uVar28 = FloatVectorMult(uVar29,uVar28,2,0x20);
          __this->m_TextHeight = (float)uVar28;
          pFVar17 = __this->m_Font;
          if (pFVar17 != (FrFont *)0x0) {
            uVar7 = ___divsi3((float)uVar28,(int)((ulonglong)uVar28 >> 0x20),pFVar17->_texWidth,
                              pFVar17->_cellWidth);
            puVar4 = PTR_DAT_0127d8b4;
            puVar3 = PTR_DAT_0127c380;
            method_00 = &__this->m_Rect;
            iVar16 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_68,0x17,__this_09);
              iVar11 = (*(code *)*puStack_64)(uStack_68);
              if (iVar11 <= iVar16) break;
              iVar11 = iVar16 + 1;
              uVar28 = 0;
              uVar27 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
              iStack_e0 = 0;
              uVar27 = FloatVectorMult(uVar29,uVar27,2,0x20);
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x15,__this_09);
                uVar12 = (*(code *)*puStack_64)(uStack_68,iVar16);
                iVar13 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar3);
                if (iVar13 == 0) goto LAB_000f1012;
                pSVar8 = (System_String *)func_0x000e9ad4(uVar12,*(undefined4 *)puVar3);
                iVar13 = System.String::get_Length(pSVar8,(void *)0x0);
                if (iVar13 <= iStack_e0) break;
                func_0x00e97d5c(&uStack_68,0x15,__this_09);
                uVar12 = (*(code *)*puStack_64)(uStack_68,iVar16);
                iVar13 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar3);
                if (iVar13 == 0) goto LAB_000f1012;
                pSVar8 = (System_String *)func_0x000e9ad4(uVar12,*(undefined4 *)puVar3);
                c = System.String::get_Chars(pSVar8,iStack_e0,(void *)0x0);
                if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::getCharWidth(__this->m_Font,c,method_02);
                pFVar17 = __this->m_Font;
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),__this->m_zoom);
                if (pFVar17 == (FrFont *)0x0) goto LAB_000f1012;
                iVar21 = pFVar17->_cellWidth;
                iVar23 = pFVar17->_cellHeight;
                uVar36 = func_0x00e919f4(*(undefined4 *)puVar4);
                __this_11 = (UISpriteX *)uVar36;
                UISpriteX::_ctor(__this_11,(void *)((ulonglong)uVar36 >> 0x20));
                iVar13 = ___divmodsi4(c - 0x20,uVar7,&iStack_dc);
                iVar23 = iVar23 * iVar13;
                iVar21 = iVar21 * iStack_dc;
                unaff_d10 = CONCAT44(iVar23,iVar23);
                if (__this_11 == (UISpriteX *)0x0) goto LAB_000f1012;
                __this_11->m_bLoadMateMode = false;
                __this_11->m_bScaleWithInt = true;
                __this_04.m_YMin = (float)extraout_s1_07;
                __this_04.m_XMin = (float)extraout_s0_00;
                __this_04.m_Width = (float)extraout_s2;
                __this_04.m_Height = extraout_s3_05;
                fVar26 = UnityEngine.Rect::get_x(__this_04,method_00);
                if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                iVar23 = __this->m_Font->_cellWidth;
                iVar13 = *(int *)puVar6;
                uVar12 = extraout_s1_08;
                uVar20 = extraout_s2_00;
                fVar14 = extraout_s3_06;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar13 = *(int *)puVar6;
                  fVar26 = extraout_s0_01;
                  uVar12 = extraout_s1_09;
                  uVar20 = extraout_s2_01;
                  fVar14 = extraout_s3_07;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),__this->m_zoom);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar13 + 0x50));
                __this_05.m_YMin = (float)uVar12;
                __this_05.m_XMin = fVar26;
                __this_05.m_Width = (float)uVar20;
                __this_05.m_Height = fVar14;
                fVar26 = UnityEngine.Rect::get_y(__this_05,method_00);
                __this_06.m_YMin = (float)extraout_s1_10;
                __this_06.m_XMin = fVar26;
                __this_06.m_Width = (float)extraout_s2_02;
                __this_06.m_Height = extraout_s3_08;
                UnityEngine.Rect::get_height(__this_06,method_00);
                if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                iVar23 = iVar23 / 2;
                uVar31 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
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
                pFVar17 = __this->m_Font;
                if (pFVar17 == (FrFont *)0x0) goto LAB_000f1012;
                uVar30 = FixedToFP(CONCAT44(extraout_s3_10,pFVar17->_cellHeight),0,0,0,0x20);
                uVar36 = FixedToFP(CONCAT44(extraout_s1_12,pFVar17->_cellWidth),0,0,0,0x20);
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
                pFVar17 = __this->m_Font;
                if (pFVar17 == (FrFont *)0x0) goto LAB_000f1012;
                FixedToFP(unaff_d10,0,0,0,0x20);
                __this_11->m_Material = pFVar17->_Material;
                uVar30 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
                __this_11->m_UpdateUV = true;
                uVar31 = FixedToFP(CONCAT44(extraout_s5_00,pFVar17->_cellWidth),0,0,0,0x20);
                uVar12 = 0;
                uStack_c8 = 0;
                uStack_c0 = 0;
                uVar36 = FixedToFP(CONCAT44(height,pFVar17->_cellHeight),0,0,0,0x20);
                fVar15 = (float)uVar36;
                __this_07.m_Width = (float)(int)uVar30;
                __this_07.m_XMin = (float)(int)uVar36;
                __this_07.m_YMin = (float)(int)((ulonglong)uVar36 >> 0x20);
                __this_07.m_Height = (float)((ulonglong)uVar30 >> 0x20);
                UnityEngine.Rect::_ctor
                          (__this_07,(float)uVar31,(float)((ulonglong)uVar31 >> 0x20),
                           (float)pFVar17->_cellHeight,height,&uStack_c8);
                (__this_11->m_TextureRect).m_XMin = (float)uStack_c8;
                (__this_11->m_TextureRect).m_YMin = uStack_c8._4_4_;
                (__this_11->m_TextureRect).m_Width = (float)uStack_c0;
                (__this_11->m_TextureRect).m_Height = uStack_c0._4_4_;
                __this_11->m_UpdateUV = true;
                fVar26 = (__this->m_Color).a;
                fVar14 = (__this->m_Color).r;
                fVar18 = (__this->m_Color).g;
                (__this_11->m_Color).b = (__this->m_Color).b;
                (__this_11->m_Color).a = fVar26;
                (__this_11->m_Color).r = fVar14;
                (__this_11->m_Color).g = fVar18;
                fVar26 = uStack_c0._4_4_;
                if (__this->m_Clip != false) {
                  fVar15 = (__this->m_ClipRect).m_Height;
                  clip_rect.m_YMin = (float)extraout_s1_13;
                  clip_rect.m_XMin = (float)extraout_s0_02;
                  clip_rect.m_Width = (float)extraout_s2_03;
                  clip_rect.m_Height = extraout_s3_11;
                  UISpriteX::SetClip(__this_11,clip_rect,(void *)(__this->m_ClipRect).m_XMin);
                  fVar26 = extraout_r3;
                }
                if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                uVar36 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                func_0x00e97d5c(&uStack_68,0x1e,__this_08,fVar26,fVar15,uVar12);
                (*(code *)*puStack_64)(uStack_68,__this_11);
                uVar36 = FloatVectorAdd(uVar36,CONCAT44(extraout_s1_06,__this->m_CharacterSpacing),2
                                       );
                iStack_e0 = iStack_e0 + 1;
                uVar28 = FloatVectorAdd(uVar28,uVar36,2);
              }
              iVar16 = iVar11;
            }
            iVar16 = __this->m_AlignStyle;
            if (iVar16 == 1 || iVar16 == 3) {
              iStack_104 = 0;
              iVar16 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x17,__this_09);
                iVar11 = (*(code *)*puStack_64)(uStack_68);
                if (iVar11 <= iVar16) break;
                func_0x00e97d5c(&uStack_68,0x15,__this_09);
                uVar7 = (*(code *)*puStack_64)(uStack_68,iVar16);
                pSVar8 = (System_String *)func_0x000e9ad4(uVar7,*(undefined4 *)puVar3);
                if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (__this->m_Font,pSVar8,CharacterSpacing_00,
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
                fVar26 = UnityEngine.Rect::get_width(__this_00,&uStack_78);
                uVar28 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar28,2,0x20);
                if (__this->m_AlignStyle == 3) {
                  uStack_88 = SUB168(*method_00,0);
                  uStack_80 = SUB168(*method_00,8);
                  __this_01.m_YMin = (float)extraout_s1_17;
                  __this_01.m_XMin = fVar26;
                  __this_01.m_Width = (float)extraout_s2_06;
                  __this_01.m_Height = extraout_s3_14;
                  UnityEngine.Rect::get_height(__this_01,&uStack_88);
                  if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                  iVar13 = __this->m_Font->_cellHeight;
                  iVar11 = *(int *)puVar6;
                  uVar7 = extraout_s1_18;
                  fVar26 = extraout_s3_15;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar11 = *(int *)puVar6;
                    uVar7 = extraout_s1_19;
                    fVar26 = extraout_s3_16;
                  }
                  uVar29 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(fVar26,**(undefined4 **)(iVar11 + 0x50)),
                                           2,0x20);
                  uStack_98._0_4_ = method_00->m_XMin;
                  uStack_98._4_4_ = method_00->m_YMin;
                  uStack_90._0_4_ = (__this->m_Rect).m_Width;
                  uStack_90._4_4_ = (__this->m_Rect).m_Height;
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(uVar7,__this->m_zoom),2,0x20);
                  __this_02.m_YMin = (float)uVar7;
                  __this_02.m_XMin = __this->m_zoom;
                  __this_02.m_Width = (float)**(undefined4 **)(iVar11 + 0x50);
                  __this_02.m_Height = fVar26;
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
                if (pSVar8 == (System_String *)0x0) goto LAB_000f1012;
                uVar28 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
                for (iVar11 = 0; iVar13 = System.String::get_Length(pSVar8,(void *)0x0),
                    iVar11 < iVar13; iVar11 = iVar11 + 1) {
                  if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  iVar23 = iStack_104 + iVar11;
                  uVar7 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar12 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  uVar20 = *(undefined4 *)(iVar13 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar12 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  uVar27 = FloatVectorAdd(uVar28,CONCAT44(uVar20,uVar20),2);
                  UVar1 = (UnityEngine_Vector2)
                          FloatVectorSub(CONCAT44(extraout_s1_20,*(undefined4 *)(iVar13 + 0x20)),
                                         uVar29,2,0x20);
                  uStack_cc = 0;
                  uStack_d0 = 0;
                  UnityEngine.Vector2::_ctor
                            (UVar1,(float)uVar27,(float)((ulonglong)uVar27 >> 0x20),&uStack_d0);
                  iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar13 + 0x1c) = uStack_d0;
                  *(undefined4 *)(iVar13 + 0x20) = uStack_cc;
                  *(undefined1 *)(iVar13 + 100) = 1;
                  if (*(char *)(iVar13 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar13 + 0x6c) = 1;
                  }
                }
                iVar11 = System.String::get_Length(pSVar8,(void *)0x0);
                iVar16 = iVar16 + 1;
                iStack_104 = iStack_104 + iVar11;
              }
            }
            else if (iVar16 == 2) {
              iStack_f0 = 0;
              iVar16 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x17,__this_09);
                iVar11 = (*(code *)*puStack_64)(uStack_68);
                if (iVar11 <= iVar16) break;
                func_0x00e97d5c(&uStack_68,0x15,__this_09);
                uVar7 = (*(code *)*puStack_64)(uStack_68,iVar16);
                pSVar8 = (System_String *)func_0x000e9ad4(uVar7,*(undefined4 *)puVar3);
                if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (__this->m_Font,pSVar8,CharacterSpacing,(void *)__this->m_CharacterSpacing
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
                if (pSVar8 == (System_String *)0x0) goto LAB_000f101e;
                uVar28 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar28,2,0x20);
                for (iVar11 = 0; iVar13 = System.String::get_Length(pSVar8,(void *)0x0),
                    iVar11 < iVar13; iVar11 = iVar11 + 1) {
                  if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  iVar23 = iStack_f0 + iVar11;
                  uVar7 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar12 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  uVar20 = *(undefined4 *)(iVar13 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar12 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  FloatVectorAdd(uVar28,CONCAT44(uVar20,uVar20),2);
                  func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  uStack_d4 = 0;
                  uStack_d8 = 0;
                  UVar1.y = extraout_s1_15;
                  UVar1.x = extraout_s0_03;
                  UnityEngine.Vector2::_ctor(UVar1,x,y,&uStack_d8);
                  iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar13 + 0x1c) = uStack_d8;
                  *(undefined4 *)(iVar13 + 0x20) = uStack_d4;
                  *(undefined1 *)(iVar13 + 100) = 1;
                  if (*(char *)(iVar13 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar13 + 0x6c) = 1;
                  }
                }
                iVar11 = System.String::get_Length(pSVar8,(void *)0x0);
                iVar16 = iVar16 + 1;
                iStack_f0 = iStack_f0 + iVar11;
              }
            }
            if (__this_08 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&uStack_68,0x17,__this_08);
              uVar7 = (*(code *)*puStack_64)(uStack_68);
              uVar12 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar12);
              pvVar9 = (void *)func_0x00e860a0(uVar12,uVar7);
              __this->m_SpriteSet = pvVar9;
              puVar6 = PTR_DAT_0127d8b0;
              iVar16 = 4;
              do {
                func_0x00e97d5c(&uStack_68,0x17,__this_08);
                iVar11 = (*(code *)*puStack_64)(uStack_68);
                uVar19 = iVar16 - 4;
                if (iVar11 <= (int)uVar19) {
                  return;
                }
                piVar24 = __this->m_SpriteSet;
                uVar28 = func_0x00e919f4(*(undefined4 *)puVar6);
                __this_12 = (UISpriteSet *)uVar28;
                UISpriteSet::_ctor(__this_12,(void *)((ulonglong)uVar28 >> 0x20));
                if (piVar24 == (int *)0x0) {
LAB_000f0ff8:
                  func_0x00e899f0();
                  return;
                }
                if ((uint)piVar24[3] <= uVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((__this_12 != (UISpriteSet *)0x0) &&
                   (iVar11 = func_0x00e87760(*(undefined4 *)(*piVar24 + 0x18),__this_12->klass),
                   iVar11 == 0)) goto LAB_000f1016;
                piVar24[iVar16] = (int)__this_12;
                pvVar9 = __this->m_SpriteSet;
                if (pvVar9 == (void *)0x0) goto LAB_000f0ff8;
                if (*(uint *)((int)pvVar9 + 0xc) <= uVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar11 = *(int *)((int)pvVar9 + iVar16 * 4);
                if (iVar11 == 0) goto LAB_000f0ff8;
                iVar11 = *(int *)(iVar11 + 8);
                func_0x00e97d5c(&uStack_68,0x15,__this_08);
                uVar7 = (*(code *)*puStack_64)(uStack_68,uVar19);
                if (iVar11 == 0) goto LAB_000f0ff8;
                uVar7 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                func_0x00e97d5c(&uStack_68,0x1e,iVar11);
                (*(code *)*puStack_64)(uStack_68,uVar7);
                iVar16 = iVar16 + 1;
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



// void FrUIText__Set (FrUIText_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, const MethodInfo* method);
// RVA 0xed670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::Set(FrUIText *__this,System_String *font,System_String *text,UnityEngine_Color color,
                  float width,void *method)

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
  System_String *pSVar8;
  System_Collections_ArrayList *__this_08;
  System_Collections_ArrayList *__this_09;
  void *pvVar9;
  System_Collections_ArrayList *__this_10;
  void *pvVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar11;
  UnityEngine_Rect *method_00;
  undefined4 uVar12;
  int iVar13;
  undefined4 extraout_r0_01;
  UISpriteX *__this_11;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  float fVar14;
  float fVar15;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISpriteSet *__this_12;
  int iVar16;
  mgrFont *__this_13;
  FrFont *pFVar17;
  float fVar18;
  void *method_01;
  void *method_02;
  void *extraout_r2;
  void *extraout_r2_00;
  float extraout_r3;
  uint uVar19;
  undefined4 uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int *piVar24;
  bool bVar25;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  float CharacterSpacing;
  float extraout_s0_03;
  float CharacterSpacing_00;
  undefined4 extraout_s0_04;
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
  float extraout_s1_15;
  undefined4 extraout_s1_16;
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
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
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
  undefined4 extraout_s3_17;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float height;
  float fVar26;
  undefined8 unaff_d8;
  undefined8 uVar27;
  undefined8 unaff_d9;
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
  ulonglong uVar37;
  float in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
  float in_stack_0000000c;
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
  
  if (cRam0141cd3c == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127db44;
  }
  else {
    iVar16 = func_0x00e8e7f8(color.r,0x14e);
    *(int *)PTR_DAT_0127db44 = iVar16;
    cRam0141cd3c = '\x01';
  }
  uVar37 = (ulonglong)CONCAT14(*(byte *)(iVar16 + 0xad),iVar16);
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
     (uVar37 = CONCAT44(*(int *)(iVar16 + 0x60),iVar16), *(int *)(iVar16 + 0x60) == 0)) {
    uVar37 = func_0x00e97f1c();
  }
  __this_13 = mgrFont::Instance((void *)uVar37,(void *)(uVar37 >> 0x20));
  pvVar9 = extraout_r2;
  if (__this_13 == (mgrFont *)0x0) {
    __this_13 = (mgrFont *)func_0x00e899f0();
    pvVar9 = extraout_r2_00;
  }
  pFVar17 = mgrFont::getFont(__this_13,font,pvVar9);
  __this->m_Font = pFVar17;
  (__this->m_Color).r = (float)method;
  (__this->m_Color).g = in_stack_00000000;
  (__this->m_Color).b = in_stack_00000004;
  (__this->m_Color).a = in_stack_00000008;
  __this->m_Text = text;
  __this->m_TextWidth = in_stack_0000000c;
  uVar7 = extraout_s1_21;
  uVar12 = extraout_s3_17;
  if (cRam0141cd48 == '\0') {
    uVar7 = func_0x00e8e7f8(extraout_s0_04,0x14d);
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
    uVar7 = extraout_s1;
    uVar12 = extraout_s3;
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
  iVar16 = *(int *)puVar6;
  fVar26 = __this->m_LineSpacing;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar16 = *(int *)puVar6;
    uVar7 = extraout_s1_00;
    uVar12 = extraout_s3_00;
  }
  uVar28 = FloatVectorMult(CONCAT44(uVar12,**(undefined4 **)(iVar16 + 0x50)),
                           CONCAT44(uVar7,__this->m_zoom),2,0x20);
  uVar28 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar26),uVar28,2,0x20);
  __this->m_LineSpacing = (float)uVar28;
  bVar25 = __this->m_Font == (FrFont *)0x0;
  pSVar8 = (System_String *)0x0;
  if (!bVar25) {
    pSVar8 = __this->m_Text;
  }
  if (bVar25 || pSVar8 == (System_String *)0x0) {
    return;
  }
  iVar16 = System.String::get_Length(pSVar8,(void *)0x0);
  puVar3 = PTR_DAT_0127c98c;
  if (iVar16 < 1) {
    return;
  }
  __this_08 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(__this_08,(void *)0x0);
  __this_09 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.ArrayList::_ctor(__this_09,(void *)0x0);
  puVar4 = PTR_DAT_0127c63c;
  pSVar8 = __this->m_Text;
  uVar7 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar7);
  pvVar9 = (void *)func_0x00e860a0(uVar7,1);
  if (pvVar9 != (void *)0x0) {
    if (*(int *)((int)pvVar9 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined2 *)((int)pvVar9 + 0x10) = 10;
    if (pSVar8 != (System_String *)0x0) {
      pvVar9 = System.String::Split(pSVar8,pvVar9,(void *)0x0);
      puVar5 = PTR_DAT_0127c930;
      puVar2 = PTR_DAT_0127c380;
      uVar7 = extraout_s1_01;
      uVar12 = extraout_s3_01;
      if (__this->m_bIsAutoLine == false) {
        if (pvVar9 == (void *)0x0) goto LAB_000f1012;
        for (uVar19 = 0; (int)uVar19 < (int)*(uint *)((int)pvVar9 + 0xc); uVar19 = uVar19 + 1) {
          if (*(uint *)((int)pvVar9 + 0xc) <= uVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          uVar7 = *(undefined4 *)((int)pvVar9 + uVar19 * 4 + 0x10);
          func_0x00e97d5c(&uStack_68,0x1e,__this_09);
          (*(code *)*puStack_64)(uStack_68,uVar7);
          uVar7 = extraout_s1_05;
          uVar12 = extraout_s3_04;
        }
      }
      else {
        if (pvVar9 == (void *)0x0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
        for (uVar19 = 0; (int)uVar19 < *(int *)((int)pvVar9 + 0xc); uVar19 = uVar19 + 1) {
          __this_10 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
          System.Collections.ArrayList::_ctor(__this_10,(void *)0x0);
          if (*(uint *)((int)pvVar9 + 0xc) <= uVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar7 = *(undefined4 *)puVar4;
          func_0x00e87108(uVar7);
          pvVar10 = (void *)func_0x00e860a0(uVar7,1);
          if (pvVar10 == (void *)0x0) goto LAB_000f1012;
          if (*(int *)((int)pvVar10 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined2 *)((int)pvVar10 + 0x10) = 0x20;
          pSVar8 = *(System_String **)((int)pvVar9 + uVar19 * 4 + 0x10);
          if (pSVar8 == (System_String *)0x0) goto LAB_000f1012;
          pvVar10 = System.String::Split(pSVar8,pvVar10,(void *)0x0);
          fVar26 = extraout_s0;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            fVar26 = (float)func_0x00e97f1c();
          }
          if (pvVar10 == (void *)0x0) goto LAB_000f1012;
          uVar22 = 0;
          uVar28 = 0;
          pSVar8 = (System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50);
          while ((int)uVar22 < (int)*(uint *)((int)pvVar10 + 0xc)) {
            pFVar17 = __this->m_Font;
            if (*(uint *)((int)pvVar10 + 0xc) <= uVar22) {
              func_0x00e89b48();
              fVar26 = (float)func_0x00e89944();
            }
            if (pFVar17 == (FrFont *)0x0) goto LAB_000f1012;
            FrFont::GetTextWidth
                      (pFVar17,*(System_String **)((int)pvVar10 + uVar22 * 4 + 0x10),fVar26,
                       (void *)__this->m_CharacterSpacing);
            uVar27 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                     CONCAT44(extraout_s3_02,__this->m_zoom),2,0x20);
            uVar29 = FloatVectorMult(CONCAT44(extraout_s1_03,__this->m_TextWidth),unaff_d11,2,0x20);
            uVar28 = FloatVectorAdd(uVar28,uVar27,2);
            if ((float)uVar28 <= (float)uVar29) {
              if (*(uint *)((int)pvVar10 + 0xc) <= uVar22) {
                func_0x00e89b48((float)uVar29,(int)((ulonglong)uVar29 >> 0x20));
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar8 = System.String::Concat
                                 ((void *)0x0,pSVar8,
                                  *(System_String **)((int)pvVar10 + uVar22 * 4 + 0x10),(void *)0x0)
              ;
            }
            else {
              if (pSVar8 == (System_String *)0x0) goto LAB_000f1012;
              pSVar8 = System.String::Trim(pSVar8,(void *)0x0);
              iVar16 = *(int *)puVar2;
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar16 = *(int *)puVar2;
              }
              bVar25 = System.String::op_Inequality
                                 ((void *)0x0,(System_String *)**(undefined4 **)(iVar16 + 0x50),
                                  pSVar8,(void *)0x0);
              if (bVar25) {
                if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&uStack_68,0x1e,__this_10);
                (*(code *)*puStack_64)(uStack_68,pSVar8);
              }
              if (*(uint *)((int)pvVar10 + 0xc) <= uVar22) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pSVar8 = *(System_String **)((int)pvVar10 + uVar22 * 4 + 0x10);
              uVar28 = uVar27;
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar8 = System.String::Concat((void *)0x0,pSVar8,*(System_String **)puVar5,(void *)0x0)
            ;
            if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),__this->m_CharacterSpacing);
            FrFont::GetTextWidth(__this->m_Font,*(System_String **)puVar5,method_01);
            fVar26 = __this->m_zoom;
            uVar29 = FloatVectorAdd(uVar28,unaff_d9,2);
            uVar22 = uVar22 + 1;
            uVar28 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                                     CONCAT44(extraout_s1_02,fVar26),2,0x20);
            uVar28 = FloatVectorAdd(uVar29,uVar28,2);
          }
          if (pSVar8 == (System_String *)0x0) goto LAB_000f1012;
          pSVar8 = System.String::Trim(pSVar8,(void *)0x0);
          iVar16 = *(int *)puVar2;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar2;
          }
          bVar25 = System.String::op_Inequality
                             ((void *)0x0,(System_String *)**(undefined4 **)(iVar16 + 0x50),pSVar8,
                              (void *)0x0);
          if (bVar25) {
            if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_68,0x1e,__this_10);
            (*(code *)*puStack_64)(uStack_68,pSVar8);
          }
          else if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          iVar16 = 0;
          while( true ) {
            func_0x00e97d5c(&uStack_68,0x17,__this_10);
            iVar11 = (*(code *)*puStack_64)(uStack_68);
            if (iVar11 <= iVar16) break;
            func_0x00e97d5c(&uStack_68,0x15,__this_10);
            uVar7 = (*(code *)*puStack_64)(uStack_68,iVar16);
            if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_68,0x1e,__this_09);
            (*(code *)*puStack_64)(uStack_68,uVar7);
            iVar16 = iVar16 + 1;
          }
          uVar7 = extraout_s1_04;
          uVar12 = extraout_s3_03;
        }
      }
      if (__this->m_Font != (FrFont *)0x0) {
        uVar28 = FixedToFP(CONCAT44(uVar12,__this->m_Font->_cellHeight),0,0,0,0x20);
        if (__this_09 != (System_Collections_ArrayList *)0x0) {
          uVar29 = FloatVectorAdd(uVar28,CONCAT44(uVar7,__this->m_LineSpacing),2);
          func_0x00e97d5c(&uStack_68,0x17,__this_09);
          uVar7 = (*(code *)*puStack_64)(uStack_68);
          uVar28 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
          uVar28 = FloatVectorMult(uVar29,uVar28,2,0x20);
          __this->m_TextHeight = (float)uVar28;
          pFVar17 = __this->m_Font;
          if (pFVar17 != (FrFont *)0x0) {
            uVar7 = ___divsi3((float)uVar28,(int)((ulonglong)uVar28 >> 0x20),pFVar17->_texWidth,
                              pFVar17->_cellWidth);
            puVar4 = PTR_DAT_0127d8b4;
            puVar3 = PTR_DAT_0127c380;
            method_00 = &__this->m_Rect;
            iVar16 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_68,0x17,__this_09);
              iVar11 = (*(code *)*puStack_64)(uStack_68);
              if (iVar11 <= iVar16) break;
              iVar11 = iVar16 + 1;
              uVar28 = 0;
              uVar27 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
              iStack_e0 = 0;
              uVar27 = FloatVectorMult(uVar29,uVar27,2,0x20);
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x15,__this_09);
                uVar12 = (*(code *)*puStack_64)(uStack_68,iVar16);
                iVar13 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar3);
                if (iVar13 == 0) goto LAB_000f1012;
                pSVar8 = (System_String *)func_0x000e9ad4(uVar12,*(undefined4 *)puVar3);
                iVar13 = System.String::get_Length(pSVar8,(void *)0x0);
                if (iVar13 <= iStack_e0) break;
                func_0x00e97d5c(&uStack_68,0x15,__this_09);
                uVar12 = (*(code *)*puStack_64)(uStack_68,iVar16);
                iVar13 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar3);
                if (iVar13 == 0) goto LAB_000f1012;
                pSVar8 = (System_String *)func_0x000e9ad4(uVar12,*(undefined4 *)puVar3);
                c = System.String::get_Chars(pSVar8,iStack_e0,(void *)0x0);
                if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::getCharWidth(__this->m_Font,c,method_02);
                pFVar17 = __this->m_Font;
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),__this->m_zoom);
                if (pFVar17 == (FrFont *)0x0) goto LAB_000f1012;
                iVar21 = pFVar17->_cellWidth;
                iVar23 = pFVar17->_cellHeight;
                uVar36 = func_0x00e919f4(*(undefined4 *)puVar4);
                __this_11 = (UISpriteX *)uVar36;
                UISpriteX::_ctor(__this_11,(void *)((ulonglong)uVar36 >> 0x20));
                iVar13 = ___divmodsi4(c - 0x20,uVar7,&iStack_dc);
                iVar23 = iVar23 * iVar13;
                iVar21 = iVar21 * iStack_dc;
                unaff_d10 = CONCAT44(iVar23,iVar23);
                if (__this_11 == (UISpriteX *)0x0) goto LAB_000f1012;
                __this_11->m_bLoadMateMode = false;
                __this_11->m_bScaleWithInt = true;
                __this_04.m_YMin = (float)extraout_s1_07;
                __this_04.m_XMin = (float)extraout_s0_00;
                __this_04.m_Width = (float)extraout_s2;
                __this_04.m_Height = extraout_s3_05;
                fVar26 = UnityEngine.Rect::get_x(__this_04,method_00);
                if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                iVar23 = __this->m_Font->_cellWidth;
                iVar13 = *(int *)puVar6;
                uVar12 = extraout_s1_08;
                uVar20 = extraout_s2_00;
                fVar14 = extraout_s3_06;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar13 = *(int *)puVar6;
                  fVar26 = extraout_s0_01;
                  uVar12 = extraout_s1_09;
                  uVar20 = extraout_s2_01;
                  fVar14 = extraout_s3_07;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),__this->m_zoom);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar13 + 0x50));
                __this_05.m_YMin = (float)uVar12;
                __this_05.m_XMin = fVar26;
                __this_05.m_Width = (float)uVar20;
                __this_05.m_Height = fVar14;
                fVar26 = UnityEngine.Rect::get_y(__this_05,method_00);
                __this_06.m_YMin = (float)extraout_s1_10;
                __this_06.m_XMin = fVar26;
                __this_06.m_Width = (float)extraout_s2_02;
                __this_06.m_Height = extraout_s3_08;
                UnityEngine.Rect::get_height(__this_06,method_00);
                if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                iVar23 = iVar23 / 2;
                uVar31 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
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
                pFVar17 = __this->m_Font;
                if (pFVar17 == (FrFont *)0x0) goto LAB_000f1012;
                uVar30 = FixedToFP(CONCAT44(extraout_s3_10,pFVar17->_cellHeight),0,0,0,0x20);
                uVar36 = FixedToFP(CONCAT44(extraout_s1_12,pFVar17->_cellWidth),0,0,0,0x20);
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
                pFVar17 = __this->m_Font;
                if (pFVar17 == (FrFont *)0x0) goto LAB_000f1012;
                FixedToFP(unaff_d10,0,0,0,0x20);
                __this_11->m_Material = pFVar17->_Material;
                uVar30 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
                __this_11->m_UpdateUV = true;
                uVar31 = FixedToFP(CONCAT44(extraout_s5_00,pFVar17->_cellWidth),0,0,0,0x20);
                uVar12 = 0;
                uStack_c8 = 0;
                uStack_c0 = 0;
                uVar36 = FixedToFP(CONCAT44(height,pFVar17->_cellHeight),0,0,0,0x20);
                fVar15 = (float)uVar36;
                __this_07.m_Width = (float)(int)uVar30;
                __this_07.m_XMin = (float)(int)uVar36;
                __this_07.m_YMin = (float)(int)((ulonglong)uVar36 >> 0x20);
                __this_07.m_Height = (float)((ulonglong)uVar30 >> 0x20);
                UnityEngine.Rect::_ctor
                          (__this_07,(float)uVar31,(float)((ulonglong)uVar31 >> 0x20),
                           (float)pFVar17->_cellHeight,height,&uStack_c8);
                (__this_11->m_TextureRect).m_XMin = (float)uStack_c8;
                (__this_11->m_TextureRect).m_YMin = uStack_c8._4_4_;
                (__this_11->m_TextureRect).m_Width = (float)uStack_c0;
                (__this_11->m_TextureRect).m_Height = uStack_c0._4_4_;
                __this_11->m_UpdateUV = true;
                fVar26 = (__this->m_Color).a;
                fVar14 = (__this->m_Color).r;
                fVar18 = (__this->m_Color).g;
                (__this_11->m_Color).b = (__this->m_Color).b;
                (__this_11->m_Color).a = fVar26;
                (__this_11->m_Color).r = fVar14;
                (__this_11->m_Color).g = fVar18;
                fVar26 = uStack_c0._4_4_;
                if (__this->m_Clip != false) {
                  fVar15 = (__this->m_ClipRect).m_Height;
                  clip_rect.m_YMin = (float)extraout_s1_13;
                  clip_rect.m_XMin = (float)extraout_s0_02;
                  clip_rect.m_Width = (float)extraout_s2_03;
                  clip_rect.m_Height = extraout_s3_11;
                  UISpriteX::SetClip(__this_11,clip_rect,(void *)(__this->m_ClipRect).m_XMin);
                  fVar26 = extraout_r3;
                }
                if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                uVar36 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                func_0x00e97d5c(&uStack_68,0x1e,__this_08,fVar26,fVar15,uVar12);
                (*(code *)*puStack_64)(uStack_68,__this_11);
                uVar36 = FloatVectorAdd(uVar36,CONCAT44(extraout_s1_06,__this->m_CharacterSpacing),2
                                       );
                iStack_e0 = iStack_e0 + 1;
                uVar28 = FloatVectorAdd(uVar28,uVar36,2);
              }
              iVar16 = iVar11;
            }
            iVar16 = __this->m_AlignStyle;
            if (iVar16 == 1 || iVar16 == 3) {
              iStack_104 = 0;
              iVar16 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x17,__this_09);
                iVar11 = (*(code *)*puStack_64)(uStack_68);
                if (iVar11 <= iVar16) break;
                func_0x00e97d5c(&uStack_68,0x15,__this_09);
                uVar7 = (*(code *)*puStack_64)(uStack_68,iVar16);
                pSVar8 = (System_String *)func_0x000e9ad4(uVar7,*(undefined4 *)puVar3);
                if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (__this->m_Font,pSVar8,CharacterSpacing_00,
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
                fVar26 = UnityEngine.Rect::get_width(__this_00,&uStack_78);
                uVar28 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar28,2,0x20);
                if (__this->m_AlignStyle == 3) {
                  uStack_88 = SUB168(*method_00,0);
                  uStack_80 = SUB168(*method_00,8);
                  __this_01.m_YMin = (float)extraout_s1_17;
                  __this_01.m_XMin = fVar26;
                  __this_01.m_Width = (float)extraout_s2_06;
                  __this_01.m_Height = extraout_s3_14;
                  UnityEngine.Rect::get_height(__this_01,&uStack_88);
                  if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                  iVar13 = __this->m_Font->_cellHeight;
                  iVar11 = *(int *)puVar6;
                  uVar7 = extraout_s1_18;
                  fVar26 = extraout_s3_15;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar11 = *(int *)puVar6;
                    uVar7 = extraout_s1_19;
                    fVar26 = extraout_s3_16;
                  }
                  uVar29 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(fVar26,**(undefined4 **)(iVar11 + 0x50)),
                                           2,0x20);
                  uStack_98._0_4_ = method_00->m_XMin;
                  uStack_98._4_4_ = method_00->m_YMin;
                  uStack_90._0_4_ = (__this->m_Rect).m_Width;
                  uStack_90._4_4_ = (__this->m_Rect).m_Height;
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(uVar7,__this->m_zoom),2,0x20);
                  __this_02.m_YMin = (float)uVar7;
                  __this_02.m_XMin = __this->m_zoom;
                  __this_02.m_Width = (float)**(undefined4 **)(iVar11 + 0x50);
                  __this_02.m_Height = fVar26;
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
                if (pSVar8 == (System_String *)0x0) goto LAB_000f1012;
                uVar28 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
                for (iVar11 = 0; iVar13 = System.String::get_Length(pSVar8,(void *)0x0),
                    iVar11 < iVar13; iVar11 = iVar11 + 1) {
                  if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  iVar23 = iStack_104 + iVar11;
                  uVar7 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar12 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  uVar20 = *(undefined4 *)(iVar13 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar12 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  uVar27 = FloatVectorAdd(uVar28,CONCAT44(uVar20,uVar20),2);
                  UVar1 = (UnityEngine_Vector2)
                          FloatVectorSub(CONCAT44(extraout_s1_20,*(undefined4 *)(iVar13 + 0x20)),
                                         uVar29,2,0x20);
                  uStack_cc = 0;
                  uStack_d0 = 0;
                  UnityEngine.Vector2::_ctor
                            (UVar1,(float)uVar27,(float)((ulonglong)uVar27 >> 0x20),&uStack_d0);
                  iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar13 + 0x1c) = uStack_d0;
                  *(undefined4 *)(iVar13 + 0x20) = uStack_cc;
                  *(undefined1 *)(iVar13 + 100) = 1;
                  if (*(char *)(iVar13 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar13 + 0x6c) = 1;
                  }
                }
                iVar11 = System.String::get_Length(pSVar8,(void *)0x0);
                iVar16 = iVar16 + 1;
                iStack_104 = iStack_104 + iVar11;
              }
            }
            else if (iVar16 == 2) {
              iStack_f0 = 0;
              iVar16 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x17,__this_09);
                iVar11 = (*(code *)*puStack_64)(uStack_68);
                if (iVar11 <= iVar16) break;
                func_0x00e97d5c(&uStack_68,0x15,__this_09);
                uVar7 = (*(code *)*puStack_64)(uStack_68,iVar16);
                pSVar8 = (System_String *)func_0x000e9ad4(uVar7,*(undefined4 *)puVar3);
                if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (__this->m_Font,pSVar8,CharacterSpacing,(void *)__this->m_CharacterSpacing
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
                if (pSVar8 == (System_String *)0x0) goto LAB_000f101e;
                uVar28 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar28,2,0x20);
                for (iVar11 = 0; iVar13 = System.String::get_Length(pSVar8,(void *)0x0),
                    iVar11 < iVar13; iVar11 = iVar11 + 1) {
                  if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  iVar23 = iStack_f0 + iVar11;
                  uVar7 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar12 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  uVar20 = *(undefined4 *)(iVar13 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar12 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  FloatVectorAdd(uVar28,CONCAT44(uVar20,uVar20),2);
                  func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  uStack_d4 = 0;
                  uStack_d8 = 0;
                  UVar1.y = extraout_s1_15;
                  UVar1.x = extraout_s0_03;
                  UnityEngine.Vector2::_ctor(UVar1,x,y,&uStack_d8);
                  iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar13 + 0x1c) = uStack_d8;
                  *(undefined4 *)(iVar13 + 0x20) = uStack_d4;
                  *(undefined1 *)(iVar13 + 100) = 1;
                  if (*(char *)(iVar13 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar13 + 0x6c) = 1;
                  }
                }
                iVar11 = System.String::get_Length(pSVar8,(void *)0x0);
                iVar16 = iVar16 + 1;
                iStack_f0 = iStack_f0 + iVar11;
              }
            }
            if (__this_08 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&uStack_68,0x17,__this_08);
              uVar7 = (*(code *)*puStack_64)(uStack_68);
              uVar12 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar12);
              pvVar9 = (void *)func_0x00e860a0(uVar12,uVar7);
              __this->m_SpriteSet = pvVar9;
              puVar6 = PTR_DAT_0127d8b0;
              iVar16 = 4;
              do {
                func_0x00e97d5c(&uStack_68,0x17,__this_08);
                iVar11 = (*(code *)*puStack_64)(uStack_68);
                uVar19 = iVar16 - 4;
                if (iVar11 <= (int)uVar19) {
                  return;
                }
                piVar24 = __this->m_SpriteSet;
                uVar28 = func_0x00e919f4(*(undefined4 *)puVar6);
                __this_12 = (UISpriteSet *)uVar28;
                UISpriteSet::_ctor(__this_12,(void *)((ulonglong)uVar28 >> 0x20));
                if (piVar24 == (int *)0x0) {
LAB_000f0ff8:
                  func_0x00e899f0();
                  return;
                }
                if ((uint)piVar24[3] <= uVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((__this_12 != (UISpriteSet *)0x0) &&
                   (iVar11 = func_0x00e87760(*(undefined4 *)(*piVar24 + 0x18),__this_12->klass),
                   iVar11 == 0)) goto LAB_000f1016;
                piVar24[iVar16] = (int)__this_12;
                pvVar9 = __this->m_SpriteSet;
                if (pvVar9 == (void *)0x0) goto LAB_000f0ff8;
                if (*(uint *)((int)pvVar9 + 0xc) <= uVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar11 = *(int *)((int)pvVar9 + iVar16 * 4);
                if (iVar11 == 0) goto LAB_000f0ff8;
                iVar11 = *(int *)(iVar11 + 8);
                func_0x00e97d5c(&uStack_68,0x15,__this_08);
                uVar7 = (*(code *)*puStack_64)(uStack_68,uVar19);
                if (iVar11 == 0) goto LAB_000f0ff8;
                uVar7 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                func_0x00e97d5c(&uStack_68,0x1e,iVar11);
                (*(code *)*puStack_64)(uStack_68,uVar7);
                iVar16 = iVar16 + 1;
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



// void FrUIText__SetWidth (FrUIText_o* __this, float width, const MethodInfo* method);
// RVA 0xed728

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::SetWidth(FrUIText *__this,float width,void *method)

{
  __this->m_TextWidth = (float)method;
  return;
}



// System_String_o* FrUIText__GetText (FrUIText_o* __this, const MethodInfo* method);
// RVA 0xed72c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * FrUIText::GetText(FrUIText *__this,void *method)

{
  return __this->m_Text;
}



// float FrUIText__get_GetTextHeight (FrUIText_o* __this, const MethodInfo* method);
// RVA 0xed730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FrUIText::get_GetTextHeight(FrUIText *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// float FrUIText__get_CharacterSpacing (FrUIText_o* __this, const MethodInfo* method);
// RVA 0xed734

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FrUIText::get_CharacterSpacing(FrUIText *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// float FrUIText__get_LineSpacing (FrUIText_o* __this, const MethodInfo* method);
// RVA 0xed738

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FrUIText::get_LineSpacing(FrUIText *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// int32_t FrUIText__get_AlignStyle (FrUIText_o* __this, const MethodInfo* method);
// RVA 0xed73c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int FrUIText::get_AlignStyle(FrUIText *__this,void *method)

{
  return __this->m_AlignStyle;
}



// bool FrUIText__get_AutoLine (FrUIText_o* __this, const MethodInfo* method);
// RVA 0xed740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrUIText::get_AutoLine(FrUIText *__this,void *method)

{
  return __this->m_bIsAutoLine;
}



// void FrUIText__SetSize (FrUIText_o* __this, float zoom, bool bUpdate, const MethodInfo* method);
// RVA 0xed748

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::SetSize(FrUIText *__this,float zoom,bool bUpdate,void *method)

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
  float fVar16;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISpriteSet *__this_12;
  float fVar17;
  void *method_01;
  void *method_02;
  float extraout_r3;
  uint uVar18;
  undefined4 uVar19;
  int iVar20;
  FrFont *pFVar21;
  uint uVar22;
  int iVar23;
  int *piVar24;
  bool bVar25;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  float CharacterSpacing;
  float extraout_s0_04;
  float CharacterSpacing_00;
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
  float extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 in_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float x;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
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
  undefined4 in_s3;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float height;
  float fVar26;
  undefined8 unaff_d8;
  undefined8 uVar27;
  undefined8 unaff_d9;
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
  
  __this->m_zoom = (float)(uint)bUpdate;
  if (method == (void *)0x0) {
    return;
  }
  if (cRam0141cd48 == '\0') {
    uVar7 = func_0x00e8e7f8(0x14d);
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
    zoom = extraout_s0;
    in_s1 = extraout_s1;
    in_s3 = extraout_s3;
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
    func_0x00e97f1c(zoom);
    iVar8 = *(int *)puVar6;
    in_s1 = extraout_s1_00;
    in_s3 = extraout_s3_00;
  }
  uVar28 = FloatVectorMult(CONCAT44(in_s3,**(undefined4 **)(iVar8 + 0x50)),
                           CONCAT44(in_s1,__this->m_zoom),2,0x20);
  uVar28 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar26),uVar28,2,0x20);
  __this->m_LineSpacing = (float)uVar28;
  bVar25 = __this->m_Font == (FrFont *)0x0;
  pSVar9 = (System_String *)0x0;
  if (!bVar25) {
    pSVar9 = __this->m_Text;
  }
  if (bVar25 || pSVar9 == (System_String *)0x0) {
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
        for (uVar18 = 0; (int)uVar18 < (int)*(uint *)((int)pvVar10 + 0xc); uVar18 = uVar18 + 1) {
          if (*(uint *)((int)pvVar10 + 0xc) <= uVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          uVar7 = *(undefined4 *)((int)pvVar10 + uVar18 * 4 + 0x10);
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
        for (uVar18 = 0; (int)uVar18 < *(int *)((int)pvVar10 + 0xc); uVar18 = uVar18 + 1) {
          __this_10 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
          System.Collections.ArrayList::_ctor(__this_10,(void *)0x0);
          if (*(uint *)((int)pvVar10 + 0xc) <= uVar18) {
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
          pSVar9 = *(System_String **)((int)pvVar10 + uVar18 * 4 + 0x10);
          if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
          pvVar11 = System.String::Split(pSVar9,pvVar11,(void *)0x0);
          fVar26 = extraout_s0_00;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            fVar26 = (float)func_0x00e97f1c();
          }
          if (pvVar11 == (void *)0x0) goto LAB_000f1012;
          uVar22 = 0;
          uVar28 = 0;
          pSVar9 = (System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50);
          while ((int)uVar22 < (int)*(uint *)((int)pvVar11 + 0xc)) {
            pFVar21 = __this->m_Font;
            if (*(uint *)((int)pvVar11 + 0xc) <= uVar22) {
              func_0x00e89b48();
              fVar26 = (float)func_0x00e89944();
            }
            if (pFVar21 == (FrFont *)0x0) goto LAB_000f1012;
            FrFont::GetTextWidth
                      (pFVar21,*(System_String **)((int)pvVar11 + uVar22 * 4 + 0x10),fVar26,
                       (void *)__this->m_CharacterSpacing);
            uVar27 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                     CONCAT44(extraout_s3_02,__this->m_zoom),2,0x20);
            uVar29 = FloatVectorMult(CONCAT44(extraout_s1_03,__this->m_TextWidth),unaff_d11,2,0x20);
            uVar28 = FloatVectorAdd(uVar28,uVar27,2);
            if ((float)uVar28 <= (float)uVar29) {
              if (*(uint *)((int)pvVar11 + 0xc) <= uVar22) {
                func_0x00e89b48((float)uVar29,(int)((ulonglong)uVar29 >> 0x20));
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar9 = System.String::Concat
                                 ((void *)0x0,pSVar9,
                                  *(System_String **)((int)pvVar11 + uVar22 * 4 + 0x10),(void *)0x0)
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
              bVar25 = System.String::op_Inequality
                                 ((void *)0x0,(System_String *)**(undefined4 **)(iVar8 + 0x50),
                                  pSVar9,(void *)0x0);
              if (bVar25) {
                if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&uStack_68,0x1e,__this_10);
                (*(code *)*puStack_64)(uStack_68,pSVar9);
              }
              if (*(uint *)((int)pvVar11 + 0xc) <= uVar22) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pSVar9 = *(System_String **)((int)pvVar11 + uVar22 * 4 + 0x10);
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
            fVar26 = __this->m_zoom;
            uVar29 = FloatVectorAdd(uVar28,unaff_d9,2);
            uVar22 = uVar22 + 1;
            uVar28 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                                     CONCAT44(extraout_s1_02,fVar26),2,0x20);
            uVar28 = FloatVectorAdd(uVar29,uVar28,2);
          }
          if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
          pSVar9 = System.String::Trim(pSVar9,(void *)0x0);
          iVar8 = *(int *)puVar2;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar2;
          }
          bVar25 = System.String::op_Inequality
                             ((void *)0x0,(System_String *)**(undefined4 **)(iVar8 + 0x50),pSVar9,
                              (void *)0x0);
          if (bVar25) {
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
          pFVar21 = __this->m_Font;
          if (pFVar21 != (FrFont *)0x0) {
            uVar7 = ___divsi3((float)uVar28,(int)((ulonglong)uVar28 >> 0x20),pFVar21->_texWidth,
                              pFVar21->_cellWidth);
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
                pFVar21 = __this->m_Font;
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),__this->m_zoom);
                if (pFVar21 == (FrFont *)0x0) goto LAB_000f1012;
                iVar20 = pFVar21->_cellWidth;
                iVar23 = pFVar21->_cellHeight;
                uVar36 = func_0x00e919f4(*(undefined4 *)puVar4);
                __this_11 = (UISpriteX *)uVar36;
                UISpriteX::_ctor(__this_11,(void *)((ulonglong)uVar36 >> 0x20));
                iVar14 = ___divmodsi4(c - 0x20,uVar7,&iStack_dc);
                iVar23 = iVar23 * iVar14;
                iVar20 = iVar20 * iStack_dc;
                unaff_d10 = CONCAT44(iVar23,iVar23);
                if (__this_11 == (UISpriteX *)0x0) goto LAB_000f1012;
                __this_11->m_bLoadMateMode = false;
                __this_11->m_bScaleWithInt = true;
                __this_04.m_YMin = (float)extraout_s1_07;
                __this_04.m_XMin = (float)extraout_s0_01;
                __this_04.m_Width = (float)extraout_s2;
                __this_04.m_Height = extraout_s3_05;
                fVar26 = UnityEngine.Rect::get_x(__this_04,method_00);
                if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                iVar23 = __this->m_Font->_cellWidth;
                iVar14 = *(int *)puVar6;
                uVar13 = extraout_s1_08;
                uVar19 = extraout_s2_00;
                fVar15 = extraout_s3_06;
                if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar14 = *(int *)puVar6;
                  fVar26 = extraout_s0_02;
                  uVar13 = extraout_s1_09;
                  uVar19 = extraout_s2_01;
                  fVar15 = extraout_s3_07;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),__this->m_zoom);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar14 + 0x50));
                __this_05.m_YMin = (float)uVar13;
                __this_05.m_XMin = fVar26;
                __this_05.m_Width = (float)uVar19;
                __this_05.m_Height = fVar15;
                fVar26 = UnityEngine.Rect::get_y(__this_05,method_00);
                __this_06.m_YMin = (float)extraout_s1_10;
                __this_06.m_XMin = fVar26;
                __this_06.m_Width = (float)extraout_s2_02;
                __this_06.m_Height = extraout_s3_08;
                UnityEngine.Rect::get_height(__this_06,method_00);
                if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                iVar23 = iVar23 / 2;
                uVar31 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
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
                pFVar21 = __this->m_Font;
                if (pFVar21 == (FrFont *)0x0) goto LAB_000f1012;
                uVar30 = FixedToFP(CONCAT44(extraout_s3_10,pFVar21->_cellHeight),0,0,0,0x20);
                uVar36 = FixedToFP(CONCAT44(extraout_s1_12,pFVar21->_cellWidth),0,0,0,0x20);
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
                pFVar21 = __this->m_Font;
                if (pFVar21 == (FrFont *)0x0) goto LAB_000f1012;
                FixedToFP(unaff_d10,0,0,0,0x20);
                __this_11->m_Material = pFVar21->_Material;
                uVar30 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
                __this_11->m_UpdateUV = true;
                uVar31 = FixedToFP(CONCAT44(extraout_s5_00,pFVar21->_cellWidth),0,0,0,0x20);
                uVar13 = 0;
                uStack_c8 = 0;
                uStack_c0 = 0;
                uVar36 = FixedToFP(CONCAT44(height,pFVar21->_cellHeight),0,0,0,0x20);
                fVar16 = (float)uVar36;
                __this_07.m_Width = (float)(int)uVar30;
                __this_07.m_XMin = (float)(int)uVar36;
                __this_07.m_YMin = (float)(int)((ulonglong)uVar36 >> 0x20);
                __this_07.m_Height = (float)((ulonglong)uVar30 >> 0x20);
                UnityEngine.Rect::_ctor
                          (__this_07,(float)uVar31,(float)((ulonglong)uVar31 >> 0x20),
                           (float)pFVar21->_cellHeight,height,&uStack_c8);
                (__this_11->m_TextureRect).m_XMin = (float)uStack_c8;
                (__this_11->m_TextureRect).m_YMin = uStack_c8._4_4_;
                (__this_11->m_TextureRect).m_Width = (float)uStack_c0;
                (__this_11->m_TextureRect).m_Height = uStack_c0._4_4_;
                __this_11->m_UpdateUV = true;
                fVar26 = (__this->m_Color).a;
                fVar15 = (__this->m_Color).r;
                fVar17 = (__this->m_Color).g;
                (__this_11->m_Color).b = (__this->m_Color).b;
                (__this_11->m_Color).a = fVar26;
                (__this_11->m_Color).r = fVar15;
                (__this_11->m_Color).g = fVar17;
                fVar26 = uStack_c0._4_4_;
                if (__this->m_Clip != false) {
                  fVar16 = (__this->m_ClipRect).m_Height;
                  clip_rect.m_YMin = (float)extraout_s1_13;
                  clip_rect.m_XMin = (float)extraout_s0_03;
                  clip_rect.m_Width = (float)extraout_s2_03;
                  clip_rect.m_Height = extraout_s3_11;
                  UISpriteX::SetClip(__this_11,clip_rect,(void *)(__this->m_ClipRect).m_XMin);
                  fVar26 = extraout_r3;
                }
                if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                uVar36 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                func_0x00e97d5c(&uStack_68,0x1e,__this_08,fVar26,fVar16,uVar13);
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
                fVar26 = UnityEngine.Rect::get_width(__this_00,&uStack_78);
                uVar28 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar28,2,0x20);
                if (__this->m_AlignStyle == 3) {
                  uStack_88 = SUB168(*method_00,0);
                  uStack_80 = SUB168(*method_00,8);
                  __this_01.m_YMin = (float)extraout_s1_17;
                  __this_01.m_XMin = fVar26;
                  __this_01.m_Width = (float)extraout_s2_06;
                  __this_01.m_Height = extraout_s3_14;
                  UnityEngine.Rect::get_height(__this_01,&uStack_88);
                  if (__this->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                  iVar14 = __this->m_Font->_cellHeight;
                  iVar12 = *(int *)puVar6;
                  uVar7 = extraout_s1_18;
                  fVar26 = extraout_s3_15;
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar12 = *(int *)puVar6;
                    uVar7 = extraout_s1_19;
                    fVar26 = extraout_s3_16;
                  }
                  uVar29 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(fVar26,**(undefined4 **)(iVar12 + 0x50)),
                                           2,0x20);
                  uStack_98._0_4_ = method_00->m_XMin;
                  uStack_98._4_4_ = method_00->m_YMin;
                  uStack_90._0_4_ = (__this->m_Rect).m_Width;
                  uStack_90._4_4_ = (__this->m_Rect).m_Height;
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(uVar7,__this->m_zoom),2,0x20);
                  __this_02.m_YMin = (float)uVar7;
                  __this_02.m_XMin = __this->m_zoom;
                  __this_02.m_Width = (float)**(undefined4 **)(iVar12 + 0x50);
                  __this_02.m_Height = fVar26;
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
                  iVar23 = iStack_104 + iVar12;
                  uVar7 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar13 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  iVar14 = func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  if (iVar14 == 0) goto LAB_000f1012;
                  iVar14 = func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  uVar19 = *(undefined4 *)(iVar14 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar13 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  iVar14 = func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  if (iVar14 == 0) goto LAB_000f1012;
                  iVar14 = func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  uVar27 = FloatVectorAdd(uVar28,CONCAT44(uVar19,uVar19),2);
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
                  iVar23 = iStack_f0 + iVar12;
                  uVar7 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar13 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  iVar14 = func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  if (iVar14 == 0) goto LAB_000f1012;
                  iVar14 = func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  uVar19 = *(undefined4 *)(iVar14 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar13 = (*(code *)*puStack_64)(uStack_68,iVar23);
                  iVar14 = func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  if (iVar14 == 0) goto LAB_000f1012;
                  FloatVectorAdd(uVar28,CONCAT44(uVar19,uVar19),2);
                  func_0x000ee34c(uVar13,*(undefined4 *)puVar4);
                  uStack_d4 = 0;
                  uStack_d8 = 0;
                  UVar1.y = extraout_s1_15;
                  UVar1.x = extraout_s0_04;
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
                uVar18 = iVar8 - 4;
                if (iVar12 <= (int)uVar18) {
                  return;
                }
                piVar24 = __this->m_SpriteSet;
                uVar28 = func_0x00e919f4(*(undefined4 *)puVar6);
                __this_12 = (UISpriteSet *)uVar28;
                UISpriteSet::_ctor(__this_12,(void *)((ulonglong)uVar28 >> 0x20));
                if (piVar24 == (int *)0x0) {
LAB_000f0ff8:
                  func_0x00e899f0();
                  return;
                }
                if ((uint)piVar24[3] <= uVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((__this_12 != (UISpriteSet *)0x0) &&
                   (iVar12 = func_0x00e87760(*(undefined4 *)(*piVar24 + 0x18),__this_12->klass),
                   iVar12 == 0)) goto LAB_000f1016;
                piVar24[iVar8] = (int)__this_12;
                pvVar10 = __this->m_SpriteSet;
                if (pvVar10 == (void *)0x0) goto LAB_000f0ff8;
                if (*(uint *)((int)pvVar10 + 0xc) <= uVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar12 = *(int *)((int)pvVar10 + iVar8 * 4);
                if (iVar12 == 0) goto LAB_000f0ff8;
                iVar12 = *(int *)(iVar12 + 8);
                func_0x00e97d5c(&uStack_68,0x15,__this_08);
                uVar7 = (*(code *)*puStack_64)(uStack_68,uVar18);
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



// void FrUIText__Draw (FrUIText_o* __this, const MethodInfo* method);
// RVA 0xed754

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::Draw(FrUIText *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int in_r2;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *pvVar7;
  undefined4 uVar8;
  void *pvVar9;
  uint uVar10;
  int iVar11;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cd44 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141cd44 = '\x01';
    in_r2 = extraout_r2;
  }
  puVar2 = PTR_DAT_0127d8b4;
  puVar1 = PTR_DAT_0127d394;
  pvVar7 = __this->m_SpriteSet;
  if (pvVar7 != (void *)0x0) {
    uVar10 = 0;
    while( true ) {
      uVar4 = *(uint *)((int)pvVar7 + 0xc);
      if ((int)uVar4 <= (int)uVar10) {
        return;
      }
      if (pvVar7 == (void *)0x0) break;
      iVar11 = 0;
      while( true ) {
        if (uVar4 <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
          in_r2 = extraout_r2_00;
        }
        iVar5 = *(int *)((int)pvVar7 + uVar10 * 4 + 0x10);
        if (iVar5 != 0) {
          in_r2 = *(int *)(iVar5 + 8);
        }
        if (iVar5 == 0 || in_r2 == 0) goto LAB_000f1888;
        func_0x00e97d5c(&uStack_28,0x17);
        iVar5 = (*(code *)*puStack_24)(uStack_28);
        if (iVar5 <= iVar11) break;
        pvVar7 = __this->m_SpriteSet;
        if (pvVar7 == (void *)0x0) goto LAB_000f1888;
        pvVar9 = __this->m_Parent;
        iVar5 = extraout_r2_01;
        if (*(uint *)((int)pvVar7 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar5 = extraout_r2_02;
        }
        iVar6 = *(int *)((int)pvVar7 + uVar10 * 4 + 0x10);
        if (iVar6 != 0) {
          iVar5 = *(int *)(iVar6 + 8);
        }
        if (iVar6 == 0 || iVar5 == 0) goto LAB_000f1888;
        func_0x00e97d5c(&uStack_28,0x15);
        uVar3 = (*(code *)*puStack_24)(uStack_28,iVar11);
        if (pvVar9 == (void *)0x0) goto LAB_000f1888;
        uVar8 = *(undefined4 *)puVar1;
        uVar3 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
        func_0x00e97d9c(&uStack_28,0,uVar8,pvVar9);
        (*(code *)*puStack_24)(uStack_28,uVar3);
        pvVar7 = __this->m_SpriteSet;
        if (pvVar7 == (void *)0x0) goto LAB_000f1888;
        uVar4 = *(uint *)((int)pvVar7 + 0xc);
        iVar11 = iVar11 + 1;
        in_r2 = extraout_r2_03;
      }
      pvVar7 = __this->m_SpriteSet;
      uVar10 = uVar10 + 1;
      in_r2 = extraout_r2_01;
      if (pvVar7 == (void *)0x0) break;
    }
LAB_000f1888:
    func_0x00e899f0();
  }
  return;
}



