// UITextButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITextButton__SetTextFont (UITextButton_o* __this, System_String_o* font, const MethodInfo* method);
// RVA 0x9b244

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetTextFont(UITextButton *__this,System_String *font,void *method)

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
  int iVar8;
  mgrFont *__this_08;
  FrFont *pFVar9;
  undefined4 uVar10;
  System_String *pSVar11;
  System_Collections_ArrayList *__this_09;
  System_Collections_ArrayList *__this_10;
  void *pvVar12;
  System_Collections_ArrayList *__this_11;
  void *pvVar13;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar14;
  UnityEngine_Rect *method_00;
  undefined4 uVar15;
  int iVar16;
  undefined4 extraout_r0_01;
  UISpriteX *__this_12;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  float fVar17;
  float fVar18;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISpriteSet *__this_13;
  float fVar19;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  void *method_02;
  float extraout_r3;
  uint uVar20;
  undefined4 uVar21;
  int iVar22;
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
  ulonglong uVar37;
  undefined8 uVar38;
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
    uVar36 = func_0x00e899f0();
    font = (System_String *)((ulonglong)uVar36 >> 0x20);
    pFVar7 = (FrUIText *)uVar36;
  }
  if (cRam0141cd40 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127db44;
  }
  else {
    iVar8 = func_0x00e8e7f8(0x14e,font,0);
    *(int *)PTR_DAT_0127db44 = iVar8;
    cRam0141cd40 = '\x01';
  }
  uVar37 = (ulonglong)CONCAT14(*(byte *)(iVar8 + 0xad),iVar8);
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
     (uVar37 = CONCAT44(*(int *)(iVar8 + 0x60),iVar8), *(int *)(iVar8 + 0x60) == 0)) {
    uVar37 = func_0x00e97f1c();
  }
  __this_08 = mgrFont::Instance((void *)uVar37,(void *)(uVar37 >> 0x20));
  pvVar12 = extraout_r2;
  if (__this_08 == (mgrFont *)0x0) {
    __this_08 = (mgrFont *)func_0x00e899f0();
    pvVar12 = extraout_r2_00;
  }
  pFVar9 = mgrFont::getFont(__this_08,font,pvVar12);
  pFVar7->m_Font = pFVar9;
  uVar10 = extraout_s1;
  uVar15 = extraout_s3;
  if (cRam0141cd48 == '\0') {
    uVar10 = func_0x00e8e7f8(0x14d);
    *(undefined4 *)PTR_DAT_0127d81c = uVar10;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uVar10 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar10;
    uVar10 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x8c);
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar10;
    uVar10 = extraout_s1_00;
    uVar15 = extraout_s3_00;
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
  iVar8 = *(int *)puVar6;
  fVar27 = pFVar7->m_LineSpacing;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar6;
    uVar10 = extraout_s1_01;
    uVar15 = extraout_s3_01;
  }
  uVar36 = FloatVectorMult(CONCAT44(uVar15,**(undefined4 **)(iVar8 + 0x50)),
                           CONCAT44(uVar10,pFVar7->m_zoom),2,0x20);
  uVar36 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar27),uVar36,2,0x20);
  pFVar7->m_LineSpacing = (float)uVar36;
  bVar26 = pFVar7->m_Font == (FrFont *)0x0;
  pSVar11 = (System_String *)0x0;
  if (!bVar26) {
    pSVar11 = pFVar7->m_Text;
  }
  if (bVar26 || pSVar11 == (System_String *)0x0) {
    return;
  }
  iVar8 = System.String::get_Length(pSVar11,(void *)0x0);
  puVar3 = PTR_DAT_0127c98c;
  if (iVar8 < 1) {
    return;
  }
  __this_09 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(__this_09,(void *)0x0);
  __this_10 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.ArrayList::_ctor(__this_10,(void *)0x0);
  puVar4 = PTR_DAT_0127c63c;
  pSVar11 = pFVar7->m_Text;
  uVar10 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar10);
  pvVar12 = (void *)func_0x00e860a0(uVar10,1);
  if (pvVar12 != (void *)0x0) {
    if (*(int *)((int)pvVar12 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined2 *)((int)pvVar12 + 0x10) = 10;
    if (pSVar11 != (System_String *)0x0) {
      pvVar12 = System.String::Split(pSVar11,pvVar12,(void *)0x0);
      puVar5 = PTR_DAT_0127c930;
      puVar2 = PTR_DAT_0127c380;
      uVar10 = extraout_s1_02;
      uVar15 = extraout_s3_02;
      if (pFVar7->m_bIsAutoLine == false) {
        if (pvVar12 == (void *)0x0) goto LAB_000f1012;
        for (uVar20 = 0; (int)uVar20 < (int)*(uint *)((int)pvVar12 + 0xc); uVar20 = uVar20 + 1) {
          if (*(uint *)((int)pvVar12 + 0xc) <= uVar20) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          uVar10 = *(undefined4 *)((int)pvVar12 + uVar20 * 4 + 0x10);
          func_0x00e97d5c(&uStack_68,0x1e,__this_10);
          (*(code *)*puStack_64)(uStack_68,uVar10);
          uVar10 = extraout_s1_06;
          uVar15 = extraout_s3_05;
        }
      }
      else {
        if (pvVar12 == (void *)0x0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
        for (uVar20 = 0; (int)uVar20 < *(int *)((int)pvVar12 + 0xc); uVar20 = uVar20 + 1) {
          __this_11 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
          System.Collections.ArrayList::_ctor(__this_11,(void *)0x0);
          if (*(uint *)((int)pvVar12 + 0xc) <= uVar20) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar10 = *(undefined4 *)puVar4;
          func_0x00e87108(uVar10);
          pvVar13 = (void *)func_0x00e860a0(uVar10,1);
          if (pvVar13 == (void *)0x0) goto LAB_000f1012;
          if (*(int *)((int)pvVar13 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined2 *)((int)pvVar13 + 0x10) = 0x20;
          pSVar11 = *(System_String **)((int)pvVar12 + uVar20 * 4 + 0x10);
          if (pSVar11 == (System_String *)0x0) goto LAB_000f1012;
          pvVar13 = System.String::Split(pSVar11,pvVar13,(void *)0x0);
          fVar27 = extraout_s0;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            fVar27 = (float)func_0x00e97f1c();
          }
          if (pvVar13 == (void *)0x0) goto LAB_000f1012;
          uVar23 = 0;
          uVar36 = 0;
          pSVar11 = (System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50);
          while ((int)uVar23 < (int)*(uint *)((int)pvVar13 + 0xc)) {
            pFVar9 = pFVar7->m_Font;
            if (*(uint *)((int)pvVar13 + 0xc) <= uVar23) {
              func_0x00e89b48();
              fVar27 = (float)func_0x00e89944();
            }
            if (pFVar9 == (FrFont *)0x0) goto LAB_000f1012;
            FrFont::GetTextWidth
                      (pFVar9,*(System_String **)((int)pvVar13 + uVar23 * 4 + 0x10),fVar27,
                       (void *)pFVar7->m_CharacterSpacing);
            uVar28 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                     CONCAT44(extraout_s3_03,pFVar7->m_zoom),2,0x20);
            uVar29 = FloatVectorMult(CONCAT44(extraout_s1_04,pFVar7->m_TextWidth),unaff_d11,2,0x20);
            uVar36 = FloatVectorAdd(uVar36,uVar28,2);
            if ((float)uVar36 <= (float)uVar29) {
              if (*(uint *)((int)pvVar13 + 0xc) <= uVar23) {
                func_0x00e89b48((float)uVar29,(int)((ulonglong)uVar29 >> 0x20));
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar11 = System.String::Concat
                                  ((void *)0x0,pSVar11,
                                   *(System_String **)((int)pvVar13 + uVar23 * 4 + 0x10),(void *)0x0
                                  );
            }
            else {
              if (pSVar11 == (System_String *)0x0) goto LAB_000f1012;
              pSVar11 = System.String::Trim(pSVar11,(void *)0x0);
              iVar8 = *(int *)puVar2;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar2;
              }
              bVar26 = System.String::op_Inequality
                                 ((void *)0x0,(System_String *)**(undefined4 **)(iVar8 + 0x50),
                                  pSVar11,(void *)0x0);
              if (bVar26) {
                if (__this_11 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&uStack_68,0x1e,__this_11);
                (*(code *)*puStack_64)(uStack_68,pSVar11);
              }
              if (*(uint *)((int)pvVar13 + 0xc) <= uVar23) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pSVar11 = *(System_String **)((int)pvVar13 + uVar23 * 4 + 0x10);
              uVar36 = uVar28;
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar11 = System.String::Concat
                                ((void *)0x0,pSVar11,*(System_String **)puVar5,(void *)0x0);
            if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),pFVar7->m_CharacterSpacing);
            FrFont::GetTextWidth(pFVar7->m_Font,*(System_String **)puVar5,method_01);
            fVar27 = pFVar7->m_zoom;
            uVar29 = FloatVectorAdd(uVar36,unaff_d9,2);
            uVar23 = uVar23 + 1;
            uVar36 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                                     CONCAT44(extraout_s1_03,fVar27),2,0x20);
            uVar36 = FloatVectorAdd(uVar29,uVar36,2);
          }
          if (pSVar11 == (System_String *)0x0) goto LAB_000f1012;
          pSVar11 = System.String::Trim(pSVar11,(void *)0x0);
          iVar8 = *(int *)puVar2;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar2;
          }
          bVar26 = System.String::op_Inequality
                             ((void *)0x0,(System_String *)**(undefined4 **)(iVar8 + 0x50),pSVar11,
                              (void *)0x0);
          if (bVar26) {
            if (__this_11 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_68,0x1e,__this_11);
            (*(code *)*puStack_64)(uStack_68,pSVar11);
          }
          else if (__this_11 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          iVar8 = 0;
          while( true ) {
            func_0x00e97d5c(&uStack_68,0x17,__this_11);
            iVar14 = (*(code *)*puStack_64)(uStack_68);
            if (iVar14 <= iVar8) break;
            func_0x00e97d5c(&uStack_68,0x15,__this_11);
            uVar10 = (*(code *)*puStack_64)(uStack_68,iVar8);
            if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_68,0x1e,__this_10);
            (*(code *)*puStack_64)(uStack_68,uVar10);
            iVar8 = iVar8 + 1;
          }
          uVar10 = extraout_s1_05;
          uVar15 = extraout_s3_04;
        }
      }
      if (pFVar7->m_Font != (FrFont *)0x0) {
        uVar36 = FixedToFP(CONCAT44(uVar15,pFVar7->m_Font->_cellHeight),0,0,0,0x20);
        if (__this_10 != (System_Collections_ArrayList *)0x0) {
          uVar29 = FloatVectorAdd(uVar36,CONCAT44(uVar10,pFVar7->m_LineSpacing),2);
          func_0x00e97d5c(&uStack_68,0x17,__this_10);
          uVar10 = (*(code *)*puStack_64)(uStack_68);
          uVar36 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
          uVar36 = FloatVectorMult(uVar29,uVar36,2,0x20);
          pFVar7->m_TextHeight = (float)uVar36;
          pFVar9 = pFVar7->m_Font;
          if (pFVar9 != (FrFont *)0x0) {
            uVar10 = ___divsi3((float)uVar36,(int)((ulonglong)uVar36 >> 0x20),pFVar9->_texWidth,
                               pFVar9->_cellWidth);
            puVar4 = PTR_DAT_0127d8b4;
            puVar3 = PTR_DAT_0127c380;
            method_00 = &pFVar7->m_Rect;
            iVar8 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_68,0x17,__this_10);
              iVar14 = (*(code *)*puStack_64)(uStack_68);
              if (iVar14 <= iVar8) break;
              iVar14 = iVar8 + 1;
              uVar36 = 0;
              uVar28 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
              iStack_e0 = 0;
              uVar28 = FloatVectorMult(uVar29,uVar28,2,0x20);
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x15,__this_10);
                uVar15 = (*(code *)*puStack_64)(uStack_68,iVar8);
                iVar16 = func_0x000e9ad4(uVar15,*(undefined4 *)puVar3);
                if (iVar16 == 0) goto LAB_000f1012;
                pSVar11 = (System_String *)func_0x000e9ad4(uVar15,*(undefined4 *)puVar3);
                iVar16 = System.String::get_Length(pSVar11,(void *)0x0);
                if (iVar16 <= iStack_e0) break;
                func_0x00e97d5c(&uStack_68,0x15,__this_10);
                uVar15 = (*(code *)*puStack_64)(uStack_68,iVar8);
                iVar16 = func_0x000e9ad4(uVar15,*(undefined4 *)puVar3);
                if (iVar16 == 0) goto LAB_000f1012;
                pSVar11 = (System_String *)func_0x000e9ad4(uVar15,*(undefined4 *)puVar3);
                c = System.String::get_Chars(pSVar11,iStack_e0,(void *)0x0);
                if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::getCharWidth(pFVar7->m_Font,c,method_02);
                pFVar9 = pFVar7->m_Font;
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),pFVar7->m_zoom);
                if (pFVar9 == (FrFont *)0x0) goto LAB_000f1012;
                iVar22 = pFVar9->_cellWidth;
                iVar24 = pFVar9->_cellHeight;
                uVar38 = func_0x00e919f4(*(undefined4 *)puVar4);
                __this_12 = (UISpriteX *)uVar38;
                UISpriteX::_ctor(__this_12,(void *)((ulonglong)uVar38 >> 0x20));
                iVar16 = ___divmodsi4(c - 0x20,uVar10,&iStack_dc);
                iVar24 = iVar24 * iVar16;
                iVar22 = iVar22 * iStack_dc;
                unaff_d10 = CONCAT44(iVar24,iVar24);
                if (__this_12 == (UISpriteX *)0x0) goto LAB_000f1012;
                __this_12->m_bLoadMateMode = false;
                __this_12->m_bScaleWithInt = true;
                __this_04.m_YMin = (float)extraout_s1_08;
                __this_04.m_XMin = (float)extraout_s0_00;
                __this_04.m_Width = (float)extraout_s2;
                __this_04.m_Height = extraout_s3_06;
                fVar27 = UnityEngine.Rect::get_x(__this_04,method_00);
                if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                iVar24 = pFVar7->m_Font->_cellWidth;
                iVar16 = *(int *)puVar6;
                uVar15 = extraout_s1_09;
                uVar21 = extraout_s2_00;
                fVar17 = extraout_s3_07;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar16 = *(int *)puVar6;
                  fVar27 = extraout_s0_01;
                  uVar15 = extraout_s1_10;
                  uVar21 = extraout_s2_01;
                  fVar17 = extraout_s3_08;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pFVar7->m_zoom);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar16 + 0x50));
                __this_05.m_YMin = (float)uVar15;
                __this_05.m_XMin = fVar27;
                __this_05.m_Width = (float)uVar21;
                __this_05.m_Height = fVar17;
                fVar27 = UnityEngine.Rect::get_y(__this_05,method_00);
                __this_06.m_YMin = (float)extraout_s1_11;
                __this_06.m_XMin = fVar27;
                __this_06.m_Width = (float)extraout_s2_02;
                __this_06.m_Height = extraout_s3_09;
                UnityEngine.Rect::get_height(__this_06,method_00);
                if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                iVar24 = iVar24 / 2;
                uVar31 = FixedToFP(CONCAT44(iVar24,iVar24),0,0,0,0x20);
                uVar35 = FixedToFP(CONCAT44(extraout_s5,pFVar7->m_Font->_cellHeight),0,0,0,0x20);
                uVar38 = FloatVectorAdd(uVar36,CONCAT44(extraout_r0_02,extraout_r0_02),2);
                uVar30 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                        CONCAT44(extraout_r0_04,extraout_r0_04),2);
                uVar31 = FloatVectorMult(unaff_d12,uVar31,2,0x20);
                fStack_ac = 0.0;
                uVar33 = FloatVectorMult(uVar28,CONCAT44(extraout_s3_10,
                                                         **(undefined4 **)(*(int *)puVar6 + 0x50)),2
                                         ,0x20);
                fStack_b0 = 0.0;
                uVar34 = FloatVectorMult(CONCAT44(extraout_s3_10,
                                                  **(undefined4 **)(*(int *)puVar6 + 0x50)),
                                         CONCAT44(extraout_s1_12,pFVar7->m_zoom),2,0x20);
                uVar32 = FloatVectorMult(unaff_d9,uVar31,2,0x20);
                uVar31 = FloatVectorMult(uVar33,CONCAT44(extraout_s1_12,pFVar7->m_zoom),2,0x20);
                uVar33 = FloatVectorMult(uVar34,uVar35,2,0x20);
                uVar38 = FloatVectorAdd(uVar38,uVar32,2);
                uVar30 = FloatVectorSub(uVar30,uVar31,2,0x20);
                uVar38 = FPToFixed(uVar38,0,0,3,0x20);
                uVar31 = FloatVectorMult(uVar33,0x3f0000003f000000,2,0x20);
                uVar38 = FixedToFP(uVar38,0,0,0,0x20);
                UVar1 = (UnityEngine_Vector2)FloatVectorAdd(uVar30,uVar31,2);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar38,(float)((ulonglong)uVar38 >> 0x20),&fStack_b0);
                (__this_12->m_Position).x = fStack_b0;
                (__this_12->m_Position).y = fStack_ac;
                __this_12->m_UpdateVertices = true;
                if (__this_12->m_Clip != false) {
                  __this_12->m_UpdateUV = true;
                }
                pFVar9 = pFVar7->m_Font;
                if (pFVar9 == (FrFont *)0x0) goto LAB_000f1012;
                uVar30 = FixedToFP(CONCAT44(extraout_s3_11,pFVar9->_cellHeight),0,0,0,0x20);
                uVar38 = FixedToFP(CONCAT44(extraout_s1_13,pFVar9->_cellWidth),0,0,0,0x20);
                fStack_b4 = 0.0;
                uVar30 = FloatVectorMult(CONCAT44(extraout_s1_13,
                                                  **(undefined4 **)(*(int *)puVar6 + 0x50)),uVar30,2
                                         ,0x20);
                fStack_b8 = 0.0;
                uVar38 = FloatVectorMult(uVar38,CONCAT44(extraout_s1_13,
                                                         **(undefined4 **)(*(int *)puVar6 + 0x50)),2
                                         ,0x20);
                UVar1 = (UnityEngine_Vector2)
                        FloatVectorMult(uVar38,CONCAT44(extraout_s3_11,pFVar7->m_zoom),2,0x20);
                uVar38 = FloatVectorMult(CONCAT44(extraout_s3_11,pFVar7->m_zoom),uVar30,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar38,(float)((ulonglong)uVar38 >> 0x20),&fStack_b8);
                (__this_12->m_Size).x = fStack_b8;
                (__this_12->m_Size).y = fStack_b4;
                __this_12->m_UpdateVertices = true;
                if (__this_12->m_Clip != false) {
                  __this_12->m_UpdateUV = true;
                }
                pFVar9 = pFVar7->m_Font;
                if (pFVar9 == (FrFont *)0x0) goto LAB_000f1012;
                FixedToFP(unaff_d10,0,0,0,0x20);
                __this_12->m_Material = pFVar9->_Material;
                uVar30 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
                __this_12->m_UpdateUV = true;
                uVar31 = FixedToFP(CONCAT44(extraout_s5_00,pFVar9->_cellWidth),0,0,0,0x20);
                uVar15 = 0;
                uStack_c8 = 0;
                uStack_c0 = 0;
                uVar38 = FixedToFP(CONCAT44(height,pFVar9->_cellHeight),0,0,0,0x20);
                fVar18 = (float)uVar38;
                __this_07.m_Width = (float)(int)uVar30;
                __this_07.m_XMin = (float)(int)uVar38;
                __this_07.m_YMin = (float)(int)((ulonglong)uVar38 >> 0x20);
                __this_07.m_Height = (float)((ulonglong)uVar30 >> 0x20);
                UnityEngine.Rect::_ctor
                          (__this_07,(float)uVar31,(float)((ulonglong)uVar31 >> 0x20),
                           (float)pFVar9->_cellHeight,height,&uStack_c8);
                (__this_12->m_TextureRect).m_XMin = (float)uStack_c8;
                (__this_12->m_TextureRect).m_YMin = uStack_c8._4_4_;
                (__this_12->m_TextureRect).m_Width = (float)uStack_c0;
                (__this_12->m_TextureRect).m_Height = uStack_c0._4_4_;
                __this_12->m_UpdateUV = true;
                fVar27 = (pFVar7->m_Color).a;
                fVar17 = (pFVar7->m_Color).r;
                fVar19 = (pFVar7->m_Color).g;
                (__this_12->m_Color).b = (pFVar7->m_Color).b;
                (__this_12->m_Color).a = fVar27;
                (__this_12->m_Color).r = fVar17;
                (__this_12->m_Color).g = fVar19;
                fVar27 = uStack_c0._4_4_;
                if (pFVar7->m_Clip != false) {
                  fVar18 = (pFVar7->m_ClipRect).m_Height;
                  clip_rect.m_YMin = (float)extraout_s1_14;
                  clip_rect.m_XMin = (float)extraout_s0_02;
                  clip_rect.m_Width = (float)extraout_s2_03;
                  clip_rect.m_Height = extraout_s3_12;
                  UISpriteX::SetClip(__this_12,clip_rect,(void *)(pFVar7->m_ClipRect).m_XMin);
                  fVar27 = extraout_r3;
                }
                if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                uVar38 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                func_0x00e97d5c(&uStack_68,0x1e,__this_09,fVar27,fVar18,uVar15);
                (*(code *)*puStack_64)(uStack_68,__this_12);
                uVar38 = FloatVectorAdd(uVar38,CONCAT44(extraout_s1_07,pFVar7->m_CharacterSpacing),2
                                       );
                iStack_e0 = iStack_e0 + 1;
                uVar36 = FloatVectorAdd(uVar36,uVar38,2);
              }
              iVar8 = iVar14;
            }
            iVar8 = pFVar7->m_AlignStyle;
            if (iVar8 == 1 || iVar8 == 3) {
              iStack_104 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x17,__this_10);
                iVar14 = (*(code *)*puStack_64)(uStack_68);
                if (iVar14 <= iVar8) break;
                func_0x00e97d5c(&uStack_68,0x15,__this_10);
                uVar10 = (*(code *)*puStack_64)(uStack_68,iVar8);
                pSVar11 = (System_String *)func_0x000e9ad4(uVar10,*(undefined4 *)puVar3);
                if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (pFVar7->m_Font,pSVar11,CharacterSpacing_00,
                           (void *)pFVar7->m_CharacterSpacing);
                uStack_78._0_4_ = method_00->m_XMin;
                uStack_78._4_4_ = method_00->m_YMin;
                uStack_70._0_4_ = (pFVar7->m_Rect).m_Width;
                uStack_70._4_4_ = (pFVar7->m_Rect).m_Height;
                uVar36 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                                         CONCAT44(extraout_s1_17,pFVar7->m_zoom),2,0x20);
                __this_00.m_YMin = (float)extraout_s1_17;
                __this_00.m_XMin = pFVar7->m_zoom;
                __this_00.m_Width = (float)extraout_s2_05;
                __this_00.m_Height = extraout_s3_14;
                fVar27 = UnityEngine.Rect::get_width(__this_00,&uStack_78);
                uVar36 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar36,2,0x20);
                if (pFVar7->m_AlignStyle == 3) {
                  uStack_88 = SUB168(*method_00,0);
                  uStack_80 = SUB168(*method_00,8);
                  __this_01.m_YMin = (float)extraout_s1_18;
                  __this_01.m_XMin = fVar27;
                  __this_01.m_Width = (float)extraout_s2_06;
                  __this_01.m_Height = extraout_s3_15;
                  UnityEngine.Rect::get_height(__this_01,&uStack_88);
                  if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                  iVar16 = pFVar7->m_Font->_cellHeight;
                  iVar14 = *(int *)puVar6;
                  uVar10 = extraout_s1_19;
                  fVar27 = extraout_s3_16;
                  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar14 = *(int *)puVar6;
                    uVar10 = extraout_s1_20;
                    fVar27 = extraout_s3_17;
                  }
                  uVar29 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(fVar27,**(undefined4 **)(iVar14 + 0x50)),
                                           2,0x20);
                  uStack_98._0_4_ = method_00->m_XMin;
                  uStack_98._4_4_ = method_00->m_YMin;
                  uStack_90._0_4_ = (pFVar7->m_Rect).m_Width;
                  uStack_90._4_4_ = (pFVar7->m_Rect).m_Height;
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(uVar10,pFVar7->m_zoom),2,0x20);
                  __this_02.m_YMin = (float)uVar10;
                  __this_02.m_XMin = pFVar7->m_zoom;
                  __this_02.m_Width = (float)**(undefined4 **)(iVar14 + 0x50);
                  __this_02.m_Height = fVar27;
                  UnityEngine.Rect::get_height(__this_02,&uStack_98);
                  uVar28 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar29,2,0x20);
                  uVar29 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                           CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xbdcccccd),
                                           2,0x20);
                  uVar29 = FloatVectorAdd(uVar28,uVar29,2);
                  uVar29 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
                }
                else {
                  uVar29 = 0;
                }
                if (pSVar11 == (System_String *)0x0) goto LAB_000f1012;
                uVar36 = FloatVectorMult(uVar36,0x3f0000003f000000,2,0x20);
                for (iVar14 = 0; iVar16 = System.String::get_Length(pSVar11,(void *)0x0),
                    iVar14 < iVar16; iVar14 = iVar14 + 1) {
                  if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_68,0x15,__this_09);
                  iVar24 = iStack_104 + iVar14;
                  uVar10 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  func_0x00e97d5c(&uStack_68,0x15,__this_09);
                  uVar15 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  uVar21 = *(undefined4 *)(iVar16 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,__this_09);
                  uVar15 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  uVar28 = FloatVectorAdd(uVar36,CONCAT44(uVar21,uVar21),2);
                  UVar1 = (UnityEngine_Vector2)
                          FloatVectorSub(CONCAT44(extraout_s1_21,*(undefined4 *)(iVar16 + 0x20)),
                                         uVar29,2,0x20);
                  uStack_cc = 0;
                  uStack_d0 = 0;
                  UnityEngine.Vector2::_ctor
                            (UVar1,(float)uVar28,(float)((ulonglong)uVar28 >> 0x20),&uStack_d0);
                  iVar16 = func_0x000ee34c(uVar10,*(undefined4 *)puVar4);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar10,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar16 + 0x1c) = uStack_d0;
                  *(undefined4 *)(iVar16 + 0x20) = uStack_cc;
                  *(undefined1 *)(iVar16 + 100) = 1;
                  if (*(char *)(iVar16 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar16 + 0x6c) = 1;
                  }
                }
                iVar14 = System.String::get_Length(pSVar11,(void *)0x0);
                iVar8 = iVar8 + 1;
                iStack_104 = iStack_104 + iVar14;
              }
            }
            else if (iVar8 == 2) {
              iStack_f0 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x17,__this_10);
                iVar14 = (*(code *)*puStack_64)(uStack_68);
                if (iVar14 <= iVar8) break;
                func_0x00e97d5c(&uStack_68,0x15,__this_10);
                uVar10 = (*(code *)*puStack_64)(uStack_68,iVar8);
                pSVar11 = (System_String *)func_0x000e9ad4(uVar10,*(undefined4 *)puVar3);
                if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (pFVar7->m_Font,pSVar11,CharacterSpacing,
                           (void *)pFVar7->m_CharacterSpacing);
                uStack_a8._0_4_ = method_00->m_XMin;
                uStack_a8._4_4_ = method_00->m_YMin;
                uStack_a0._0_4_ = (pFVar7->m_Rect).m_Width;
                uStack_a0._4_4_ = (pFVar7->m_Rect).m_Height;
                uVar36 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),
                                         CONCAT44(extraout_s1_15,pFVar7->m_zoom),2,0x20);
                __this_03.m_YMin = (float)extraout_s1_15;
                __this_03.m_XMin = pFVar7->m_zoom;
                __this_03.m_Width = (float)extraout_s2_04;
                __this_03.m_Height = extraout_s3_13;
                UnityEngine.Rect::get_width(__this_03,&uStack_a8);
                if (pSVar11 == (System_String *)0x0) goto LAB_000f101e;
                uVar36 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar36,2,0x20);
                for (iVar14 = 0; iVar16 = System.String::get_Length(pSVar11,(void *)0x0),
                    iVar14 < iVar16; iVar14 = iVar14 + 1) {
                  if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_68,0x15,__this_09);
                  iVar24 = iStack_f0 + iVar14;
                  uVar10 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  func_0x00e97d5c(&uStack_68,0x15,__this_09);
                  uVar15 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  uVar21 = *(undefined4 *)(iVar16 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,__this_09);
                  uVar15 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  if (iVar16 == 0) goto LAB_000f1012;
                  FloatVectorAdd(uVar36,CONCAT44(uVar21,uVar21),2);
                  func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  uStack_d4 = 0;
                  uStack_d8 = 0;
                  UVar1.y = extraout_s1_16;
                  UVar1.x = extraout_s0_03;
                  UnityEngine.Vector2::_ctor(UVar1,x,y,&uStack_d8);
                  iVar16 = func_0x000ee34c(uVar10,*(undefined4 *)puVar4);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar10,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar16 + 0x1c) = uStack_d8;
                  *(undefined4 *)(iVar16 + 0x20) = uStack_d4;
                  *(undefined1 *)(iVar16 + 100) = 1;
                  if (*(char *)(iVar16 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar16 + 0x6c) = 1;
                  }
                }
                iVar14 = System.String::get_Length(pSVar11,(void *)0x0);
                iVar8 = iVar8 + 1;
                iStack_f0 = iStack_f0 + iVar14;
              }
            }
            if (__this_09 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&uStack_68,0x17,__this_09);
              uVar10 = (*(code *)*puStack_64)(uStack_68);
              uVar15 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar15);
              pvVar12 = (void *)func_0x00e860a0(uVar15,uVar10);
              pFVar7->m_SpriteSet = pvVar12;
              puVar6 = PTR_DAT_0127d8b0;
              iVar8 = 4;
              do {
                func_0x00e97d5c(&uStack_68,0x17,__this_09);
                iVar14 = (*(code *)*puStack_64)(uStack_68);
                uVar20 = iVar8 - 4;
                if (iVar14 <= (int)uVar20) {
                  return;
                }
                piVar25 = pFVar7->m_SpriteSet;
                uVar36 = func_0x00e919f4(*(undefined4 *)puVar6);
                __this_13 = (UISpriteSet *)uVar36;
                UISpriteSet::_ctor(__this_13,(void *)((ulonglong)uVar36 >> 0x20));
                if (piVar25 == (int *)0x0) {
LAB_000f0ff8:
                  func_0x00e899f0();
                  return;
                }
                if ((uint)piVar25[3] <= uVar20) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((__this_13 != (UISpriteSet *)0x0) &&
                   (iVar14 = func_0x00e87760(*(undefined4 *)(*piVar25 + 0x18),__this_13->klass),
                   iVar14 == 0)) goto LAB_000f1016;
                piVar25[iVar8] = (int)__this_13;
                pvVar12 = pFVar7->m_SpriteSet;
                if (pvVar12 == (void *)0x0) goto LAB_000f0ff8;
                if (*(uint *)((int)pvVar12 + 0xc) <= uVar20) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar14 = *(int *)((int)pvVar12 + iVar8 * 4);
                if (iVar14 == 0) goto LAB_000f0ff8;
                iVar14 = *(int *)(iVar14 + 8);
                func_0x00e97d5c(&uStack_68,0x15,__this_09);
                uVar10 = (*(code *)*puStack_64)(uStack_68,uVar20);
                if (iVar14 == 0) goto LAB_000f0ff8;
                uVar10 = func_0x000ee34c(uVar10,*(undefined4 *)puVar4);
                func_0x00e97d5c(&uStack_68,0x1e,iVar14);
                (*(code *)*puStack_64)(uStack_68,uVar10);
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
