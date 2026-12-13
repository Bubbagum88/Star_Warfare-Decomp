// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* UIFont__GetEndOfLineThatFits (UIFont_o* __this, System_String_o* text, float maxWidth, bool encoding, int32_t symbolStyle, const MethodInfo* method);
// RVA 0x4be0c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
UIFont::GetEndOfLineThatFits
          (UIFont *__this,System_String *text,float maxWidth,bool encoding,int symbolStyle,
          void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  UIFont *pUVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  ushort uVar11;
  ushort uVar12;
  undefined4 uVar13;
  int iVar14;
  UIFont *pUVar15;
  UIFont *textLength;
  int *piVar16;
  BMGlyph *pBVar17;
  int iVar18;
  System_String *pSVar19;
  System_Text_StringBuilder *__this_00;
  void *pvVar20;
  void *pvVar21;
  System_Text_StringBuilder *index;
  System_Text_StringBuilder *pSVar22;
  System_String *pSVar23;
  int iVar24;
  int iVar25;
  System_ArgumentOutOfRangeException *__this_01;
  undefined **ppuVar26;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  System_String *__this_02;
  void *method_01;
  void *method_02;
  System_String *text_00;
  undefined **ppuVar27;
  int extraout_r1_01;
  int *piVar28;
  void *method_03;
  int maxLineCount;
  void *extraout_r2;
  void *method_04;
  int maxLineCount_00;
  int extraout_r2_00;
  bool encoding_00;
  void *extraout_r3;
  BMGlyph *pBVar29;
  BMGlyph *pBVar30;
  UIFont *index_00;
  UnityEngine_Font *__this_03;
  BMSymbol *pBVar31;
  void *pvVar32;
  int iVar33;
  BMGlyph *__this_04;
  int index_01;
  BMGlyph *pBVar34;
  float extraout_s0;
  float extraout_s0_00;
  float maxWidth_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float maxWidth_01;
  undefined1 in_register_00000304 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar36 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_04 [12];
  undefined8 unaff_d8;
  ulonglong uVar38;
  undefined8 uVar39;
  void *in_stack_ffffff18;
  System_Text_StringBuilder *pSStack_b0;
  void *pvStack_a8;
  int iStack_a4;
  void *pvStack_9c;
  void *apvStack_94 [3];
  void *pvStack_88;
  System_Text_StringBuilder *pSStack_84;
  ulonglong uStack_80;
  BMSymbol *pBStack_78;
  BMGlyph *pBStack_74;
  BMGlyph *pBStack_70;
  BMGlyph *pBStack_6c;
  UIFont *pUStack_68;
  int *piStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  System_Text_StringBuilder *in_stack_ffffffa8;
  void *in_stack_ffffffac;
  int *piStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [32];
  
  puVar5 = PTR_DAT_0127cce8;
  pBVar30 = (BMGlyph *)PTR_DAT_0127cce0;
  pBVar34 = (BMGlyph *)PTR_DAT_0127cb0c;
  auVar35._12_4_ = 0;
  auVar35._0_12_ = in_register_00000304;
  auVar35 = auVar35 << 0x20;
  uVar38 = (ulonglong)CONCAT14(encoding,(uint)encoding);
  __this_04 = (BMGlyph *)0x1;
  do {
    if (cRam0141c22c == '\0') {
      uVar13 = func_0x00e8e7f8(0xad);
      pBVar34->klass = uVar13;
      uVar13 = func_0x00e8e7f8(0x9e);
      *(undefined4 *)puVar5 = uVar13;
      uVar13 = func_0x00e8e864(0xe0);
      auVar1._12_4_ = 0;
      auVar1._0_12_ = extraout_var;
      auVar35 = auVar1 << 0x20;
      pBVar30->klass = uVar13;
      cRam0141c22c = '\x01';
    }
    bVar8 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar20 = extraout_r1;
    if (!bVar8) goto LAB_0004fe98;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
  auVar2._12_4_ = 0;
  auVar2._0_12_ = extraout_var_00;
  auVar35 = auVar2 << 0x20;
  pvVar20 = extraout_r1_00;
LAB_0004fe98:
  iVar14 = get_size(__this,pvVar20);
  uVar39 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
  auVar36._8_8_ = auVar35._8_8_;
  auVar36._0_8_ = FloatVectorMult(uVar39,uVar38,2,0x20);
  pUVar15 = (UIFont *)
            UnityEngine.Mathf::RoundToInt
                      ((void *)0x0,(float)auVar36._0_8_,(void *)(float)auVar36._0_8_);
  if ((int)pUVar15 < 1) {
    return text;
  }
  piVar16 = (int *)0x0;
  pBVar31 = (BMSymbol *)0x0;
  index_00 = __this;
  if (text != (System_String *)0x0) {
    bVar8 = false;
    textLength = (UIFont *)System.String::get_Length(text,(void *)0x0);
    if ((method != (void *)0x0) && (symbolStyle == 1)) {
      bVar8 = get_hasSymbols(__this,method_00);
    }
    bVar9 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mDynamicFont,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar9) {
LAB_0004ff7e:
      piStack_4c = &__this->mDynamicFontStyle;
      piStack_50 = &__this->mDynamicFontSize;
      __this_04 = (BMGlyph *)0x0;
      index_00 = textLength;
      do {
        pBVar34 = (BMGlyph *)((int)index_00 - ((int)pUVar15 >> 0x1f));
        pBVar30 = __this_04;
        do {
          __this_04 = pBVar30;
          pvVar20 = (void *)((ulonglong)unaff_d8 >> 0x20);
          pUVar4 = index_00;
          if (0 < (int)index_00) {
            pUVar4 = pUVar15;
          }
          if ((int)pUVar4 < 1) {
            iVar14 = (int)textLength - (int)pBVar34;
            if (cRam01424f60 == '\0') {
              uVar13 = func_0x00e8e7f8(0x67b,pBVar34,iVar14,0);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar13;
              uVar13 = func_0x00e8f1d0(0xa93);
              *(undefined4 *)PTR_DAT_01281500 = uVar13;
              uVar13 = func_0x00e8f1d0(0x11bb);
              *(undefined4 *)PTR_DAT_01284234 = uVar13;
              uVar13 = func_0x00e8f1d0(0x11be);
              *(undefined4 *)PTR_DAT_01284240 = uVar13;
              uVar13 = func_0x00e8f1d0(0x11c2);
              *(undefined4 *)PTR_DAT_01284250 = uVar13;
              uVar13 = func_0x00e8f1d0(0x11c3);
              *(undefined4 *)PTR_DAT_01284254 = uVar13;
              cRam01424f60 = '\x01';
            }
            if (iVar14 < 0) {
              __this_01 = (System_ArgumentOutOfRangeException *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
              ppuVar26 = &PTR_DAT_01284234;
LAB_005202e4:
              ppuVar27 = &PTR_DAT_01281500;
            }
            else {
              if ((int)pBVar34 < 0) {
                __this_01 = (System_ArgumentOutOfRangeException *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
                ppuVar26 = &PTR_DAT_01284234;
              }
              else {
                iVar18 = text->length;
                if ((int)pBVar34 <= iVar18) {
                  if ((int)pBVar34 <= iVar18 - iVar14) {
                    if (pBVar34 == (BMGlyph *)0x0 && iVar18 == iVar14) {
                      return text;
                    }
                    if (cRam01424f64 == '\x01') {
                      iVar18 = *(int *)PTR_DAT_0127c380;
                    }
                    else {
                      iVar18 = func_0x00e8e7f8(1);
                      cRam01424f64 = '\x01';
                      *(int *)PTR_DAT_0127c380 = iVar18;
                    }
                    if (iVar14 == 0) {
                      if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar18 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar18 = *(int *)PTR_DAT_0127c380;
                      }
                      pSVar19 = (System_String *)**(undefined4 **)(iVar18 + 0x50);
                    }
                    else {
                      if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar18 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      uVar39 = func_0x00e6e6e4(iVar14);
                      pSVar19 = (System_String *)uVar39;
                      pvVar21 = (void *)FUN_00e73f58(pSVar19,(void *)((ulonglong)uVar39 >> 0x20));
                      pvVar32 = (void *)FUN_00e73f58(pvVar21,method_03);
                      System.String::CharCopy
                                (pvVar32,(ushort *)((int)&pSVar19->klass + (int)pvVar21),
                                 (ushort *)((int)&text->klass + (int)pBVar34 * 2 + (int)pvVar32),
                                 iVar14,pvVar20);
                    }
                    return pSVar19;
                  }
                  __this_01 = (System_ArgumentOutOfRangeException *)
                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
                  ppuVar26 = &PTR_DAT_01284254;
                  goto LAB_005202e4;
                }
                __this_01 = (System_ArgumentOutOfRangeException *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
                ppuVar26 = &PTR_DAT_01284250;
              }
              ppuVar27 = &PTR_DAT_01284240;
            }
            System.ArgumentOutOfRangeException::_ctor
                      (__this_01,*(System_String **)*ppuVar27,*(System_String **)*ppuVar26,
                       (void *)0x0);
            func_0x0051eca8(__this_01);
            if (cRam014250a0 == '\x01') {
              iVar14 = *(int *)PTR_DAT_0127c380;
            }
            else {
              iVar14 = func_0x00e8e7f8(1);
              cRam014250a0 = '\x01';
              *(int *)PTR_DAT_0127c380 = iVar14;
            }
            if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (extraout_r1_01 == extraout_r2_00) {
              return (System_String *)0x1;
            }
            if (extraout_r1_01 == 0 || extraout_r2_00 == 0) {
              return (System_String *)0x0;
            }
            iVar14 = *(int *)(extraout_r1_01 + 8);
            if (iVar14 != *(int *)(extraout_r2_00 + 8)) {
              return (System_String *)0x0;
            }
            piVar16 = (int *)(extraout_r2_00 + 0xc);
            piVar28 = (int *)(extraout_r1_01 + 0xc);
            for (; 7 < iVar14; iVar14 = iVar14 + -8) {
              iVar18 = *piVar16;
              iVar33 = *piVar28;
              bVar8 = iVar33 != iVar18;
              if (!bVar8) {
                iVar33 = piVar16[1];
                iVar18 = piVar28[1];
              }
              if (bVar8 || iVar18 != iVar33) {
                return (System_String *)0x0;
              }
              iVar33 = piVar16[2];
              iVar18 = piVar28[2];
              bVar8 = iVar18 != iVar33;
              if (!bVar8) {
                iVar33 = piVar16[3];
                iVar18 = piVar28[3];
              }
              if (bVar8 || iVar18 != iVar33) {
                return (System_String *)0x0;
              }
              piVar16 = piVar16 + 4;
              piVar28 = piVar28 + 4;
            }
            if (3 < iVar14) {
              if (*piVar28 != *piVar16) {
                return (System_String *)0x0;
              }
              if (piVar28[1] != piVar16[1]) {
                return (System_String *)0x0;
              }
              iVar14 = iVar14 + -4;
              piVar16 = piVar16 + 2;
              piVar28 = piVar28 + 2;
            }
            if (1 < iVar14) {
              if (*piVar28 != *piVar16) {
                return (System_String *)0x0;
              }
              iVar14 = iVar14 + -2;
              piVar16 = piVar16 + 1;
              piVar28 = piVar28 + 1;
            }
            if (iVar14 == 0) {
              return (System_String *)0x1;
            }
            return (System_String *)(uint)((short)*piVar28 == (short)*piVar16);
          }
          index_00 = (UIFont *)((int)&index_00[-1].mColors + 3);
          pBVar31 = (BMSymbol *)0x0;
          uVar11 = System.String::get_Chars(text,(int)index_00,(void *)0x0);
          piVar16 = (int *)(uint)uVar11;
          if (bVar8 != false) {
            pBVar31 = MatchSymbol(__this,text,(int)index_00,(int)textLength,in_stack_ffffffa8);
          }
          pBVar29 = (BMGlyph *)__this->mSpacingX;
          if (bVar9) {
            pBVar30 = pBVar29;
            pBVar34 = __this_04;
            if (__this->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005008c;
            in_stack_ffffffa8 = (System_Text_StringBuilder *)*piStack_4c;
            in_stack_ffffffac = (void *)0x0;
            bVar10 = UnityEngine.Font::GetCharacterInfo
                               (__this->mDynamicFont,uVar11,
                                *(UnityEngine_CharacterInfo **)(*(int *)puVar5 + 0x50),*piStack_50,
                                (int)in_stack_ffffffa8,(void *)0x0);
            if (bVar10) {
              auVar37._4_12_ = auVar36._4_12_;
              auVar37._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x24);
              auVar36._0_8_ = FPToFixed(auVar37._0_8_,0,0,3,0x20);
              pBVar29 = (BMGlyph *)((int)&pBVar29->klass + (int)auVar36._0_8_);
            }
            goto LAB_0004ff88;
          }
          if (pBVar31 != (BMSymbol *)0x0) {
            iVar14 = BMSymbol::get_advance(pBVar31,(void *)0x0);
            pBVar29 = (BMGlyph *)((int)&pBVar29->klass + iVar14);
            goto LAB_0004ff88;
          }
          pBVar30 = __this_04;
          if (__this->mFont == (BMFont *)0x0) goto LAB_0005008c;
          pBVar17 = BMFont::GetGlyph(__this->mFont,(int)piVar16,(void *)0x0);
          pBVar34 = (BMGlyph *)((int)&pBVar34[-1].kerning + 3);
          pBVar30 = (BMGlyph *)0x0;
        } while (pBVar17 == (BMGlyph *)0x0);
        iVar14 = pBVar17->advance;
        if (__this_04 == (BMGlyph *)0x0) {
          iVar18 = 0;
        }
        else {
          iVar18 = BMGlyph::GetKerning(__this_04,(int)piVar16,(void *)0x0);
        }
        pBVar29 = (BMGlyph *)((int)&pBVar29->klass + iVar18 + iVar14);
        __this_04 = pBVar17;
LAB_0004ff88:
        pUVar15 = (UIFont *)((int)pUVar15 - (int)pBVar29);
      } while( true );
    }
    __this_04 = (BMGlyph *)__this->mDynamicFont;
    pBVar31 = pBVar30->klass;
    piVar16 = (int *)func_0x00e919f4(pBVar34->klass);
    auVar3._12_4_ = 0;
    auVar3._0_12_ = extraout_var_01;
    auVar36 = auVar3 << 0x20;
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(piVar16,__this,pBVar31,(void *)0x0);
    if (__this_04 != (BMGlyph *)0x0) {
      UnityEngine.Font::set_textureRebuildCallback
                ((UnityEngine_Font *)__this_04,piVar16,(void *)0x0);
      pBVar30 = (BMGlyph *)0x0;
      if (__this->mDynamicFont != (UnityEngine_Font *)0x0) {
        piVar16 = &__this->mDynamicFontStyle;
        in_stack_ffffffa8 = (System_Text_StringBuilder *)0x0;
        UnityEngine.Font::RequestCharactersInTexture
                  (__this->mDynamicFont,text,__this->mDynamicFontSize,*piVar16,(void *)0x0);
        if (__this->mDynamicFont != (UnityEngine_Font *)0x0) {
          UnityEngine.Font::set_textureRebuildCallback(__this->mDynamicFont,(void *)0x0,(void *)0x0)
          ;
          goto LAB_0004ff7e;
        }
      }
    }
  }
LAB_0005008c:
  pUVar15 = (UIFont *)func_0x00e899f0();
  uStack_5c = 0x50091;
  maxWidth_00 = extraout_s0;
  uStack_80 = uVar38;
  pBStack_78 = pBVar31;
  pBStack_74 = __this_04;
  pBStack_70 = pBVar34;
  pBStack_6c = pBVar30;
  pUStack_68 = index_00;
  piStack_64 = piVar16;
  puStack_60 = auStack_48 + 0x40;
  if (cRam0141c230 == '\0') {
    uVar13 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar13;
    uVar13 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar13;
    uVar13 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar13;
    uVar13 = func_0x00e8e864(0xe0);
    cRam0141c230 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar13;
    maxWidth_00 = extraout_s0_00;
  }
  pSStack_84 = (System_Text_StringBuilder *)0x0;
  bVar8 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar15->mReplacement,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar8) {
    if (pUVar15->mReplacement != (UIFont *)0x0) {
      pSVar19 = WrapText(pUVar15->mReplacement,__this_02,maxWidth_00,maxLineCount,
                         SUB41(extraout_r3,0),(int)in_stack_ffffffa8,in_stack_ffffffac);
      return pSVar19;
    }
    goto LAB_0005061e;
  }
  iVar14 = get_size(pUVar15,method_01);
  uVar39 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
  uVar39 = FloatVectorMult(uVar39,CONCAT44(maxLineCount,maxLineCount),2,0x20);
  iVar14 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar39,(void *)(float)uVar39);
  if (iVar14 < 1) {
    return __this_02;
  }
  __this_00 = (System_Text_StringBuilder *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
  c.g = (float)extraout_var_02._0_4_;
  c.b = (float)extraout_var_02._4_4_;
  c.a = (float)extraout_var_02._8_4_;
  c.r = extraout_s0_01;
  System.Text.StringBuilder::_ctor(__this_00,(void *)0x0);
  pSStack_84 = __this_00;
  if (__this_02 == (System_String *)0x0) goto LAB_0005061e;
  bVar8 = false;
  pvVar20 = (void *)System.String::get_Length(__this_02,(void *)0x0);
  if ((in_stack_ffffffac != (void *)0x0) && (in_stack_ffffffa8 == (System_Text_StringBuilder *)0x1))
  {
    bVar8 = get_hasSymbols(pUVar15,method_02);
  }
  bVar9 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar15->mDynamicFont,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar9) {
    __this_03 = pUVar15->mDynamicFont;
    pvVar32 = *(void **)PTR_DAT_0127cce0;
    pvVar21 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
    c.g = (float)extraout_var_03._0_4_;
    c.b = (float)extraout_var_03._4_4_;
    c.a = (float)extraout_var_03._8_4_;
    c.r = extraout_s0_02;
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(pvVar21,pUVar15,pvVar32,(void *)0x0);
    if (__this_03 == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(__this_03,pvVar21,(void *)0x0);
    if (pUVar15->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    in_stack_ffffff18 = (void *)0x0;
    UnityEngine.Font::RequestCharactersInTexture
              (pUVar15->mDynamicFont,__this_02,pUVar15->mDynamicFontSize,pUVar15->mDynamicFontStyle,
               (void *)0x0);
    if (pUVar15->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(pUVar15->mDynamicFont,(void *)0x0,(void *)0x0);
  }
  puVar7 = PTR_DAT_0127cce8;
  puVar6 = PTR_DAT_0127c7d4;
  puVar5 = PTR_DAT_0127c380;
  if (0 < (int)pvVar20) {
    pvStack_a8 = (void *)0x1;
    iVar18 = 0;
    pSStack_b0 = (System_Text_StringBuilder *)0x0;
    iVar33 = 0;
    index_01 = 0;
    pvStack_9c = (void *)0x1;
    iStack_a4 = iVar14;
LAB_000502b6:
    uVar11 = System.String::get_Chars(__this_02,index_01,(void *)0x0);
    index = (System_Text_StringBuilder *)(uint)uVar11;
    if (index == (System_Text_StringBuilder *)0xa) {
      if (pvStack_9c == extraout_r3 || extraout_r3 == (void *)0x1) goto LAB_000505e0;
      if (iVar33 < index_01) {
        pSVar19 = System.String::Substring(__this_02,iVar33,index_01 + 1 + iVar18,(void *)0x0);
        if (__this_00 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(__this_00,pSVar19,(void *)0x0);
      }
      else {
        if (__this_00 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(__this_00,10,(void *)0x0);
      }
      iVar33 = index_01 + 1;
LAB_00050398:
      pvStack_9c = (void *)((int)pvStack_9c + 1);
      pSStack_b0 = (System_Text_StringBuilder *)0x0;
      pvStack_a8 = (void *)0x1;
      iStack_a4 = iVar14;
    }
    else {
      if (((index == (System_Text_StringBuilder *)0x20) &&
          (pSStack_b0 != (System_Text_StringBuilder *)0x20)) && (iVar33 < index_01)) {
        pSVar19 = System.String::Substring(__this_02,iVar33,index_01 + 1 + iVar18,(void *)0x0);
        if (__this_00 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        pvStack_a8 = (void *)0x0;
        pSVar22 = System.Text.StringBuilder::Append(__this_00,pSVar19,(void *)0x0);
        iVar33 = index_01 + 1;
        pSStack_b0 = index;
      }
      else {
        pSVar22 = index;
      }
      if (index == (System_Text_StringBuilder *)0x5b) {
        pSVar22 = in_stack_ffffffa8;
      }
      if ((index == (System_Text_StringBuilder *)0x5b && pSVar22 == (System_Text_StringBuilder *)0x1
          ) && (iVar18 = index_01 + 2, iVar18 < (int)pvVar20)) {
        pvVar21 = (void *)(index_01 + 1);
        uVar12 = System.String::get_Chars(__this_02,(int)pvVar21,(void *)0x0);
        if ((uVar12 == 0x2d) &&
           (uVar12 = System.String::get_Chars(__this_02,iVar18,(void *)0x0), uVar12 == 0x5d)) {
          index_01 = iVar18;
          goto LAB_000505d0;
        }
        iVar18 = index_01 + 7;
        if ((iVar18 < (int)pvVar20) &&
           (uVar12 = System.String::get_Chars(__this_02,iVar18,(void *)0x0), uVar12 == 0x5d)) {
          if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          c = NGUITools::ParseColor(apvStack_94,(System_String *)0x0,(int)__this_02,pvVar21);
          in_stack_ffffff18 = pvStack_88;
          pSVar19 = NGUITools::EncodeColor((void *)0x0,c,apvStack_94[0]);
          pSVar23 = System.String::Substring(__this_02,(int)pvVar21,6,(void *)0x0);
          if (pSVar23 != (System_String *)0x0) {
            pSVar23 = System.String::ToUpper(pSVar23,(void *)0x0);
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              c.r = (float)func_0x00e97f1c();
              c.g = (float)extraout_var_04._0_4_;
              c.b = (float)extraout_var_04._4_4_;
              c.a = (float)extraout_var_04._8_4_;
            }
            bVar10 = System.String::op_Equality((void *)0x0,pSVar19,pSVar23,(void *)0x0);
            if (bVar10) {
              index_01 = iVar18;
              goto LAB_000505d0;
            }
            goto LAB_00050446;
          }
          goto LAB_0005061e;
        }
      }
LAB_00050446:
      if (bVar8 == true) {
        pBVar31 = MatchSymbol(pUVar15,__this_02,index_01,(int)pvVar20,in_stack_ffffff18);
      }
      else {
        pBVar31 = (BMSymbol *)0x0;
      }
      iVar18 = pUVar15->mSpacingX;
      if (bVar9) {
        if (pUVar15->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
        in_stack_ffffff18 = (void *)pUVar15->mDynamicFontStyle;
        bVar10 = UnityEngine.Font::GetCharacterInfo
                           (pUVar15->mDynamicFont,uVar11,
                            *(UnityEngine_CharacterInfo **)(*(int *)puVar7 + 0x50),
                            pUVar15->mDynamicFontSize,(int)in_stack_ffffff18,(void *)0x0);
        if (bVar10) {
          iVar24 = UnityEngine.Mathf::RoundToInt
                             ((void *)0x0,c.r,*(void **)(*(int *)(*(int *)puVar7 + 0x50) + 0x24));
          goto LAB_000504b4;
        }
      }
      else {
        if (pBVar31 == (BMSymbol *)0x0) {
          if (pUVar15->mFont != (BMFont *)0x0) {
            pBVar34 = BMFont::GetGlyph(pUVar15->mFont,(int)index,(void *)0x0);
            if (pBVar34 != (BMGlyph *)0x0) {
              iVar24 = pBVar34->advance;
              if (pSStack_b0 != (System_Text_StringBuilder *)0x0) {
                iVar25 = BMGlyph::GetKerning(pBVar34,(int)pSStack_b0,(void *)0x0);
                iVar24 = iVar24 + iVar25;
              }
              iVar18 = iVar18 + iVar24;
              goto LAB_000504be;
            }
            goto LAB_000505d0;
          }
          goto LAB_0005061e;
        }
        iVar24 = BMSymbol::get_advance(pBVar31,(void *)0x0);
LAB_000504b4:
        iVar18 = iVar18 + iVar24;
      }
LAB_000504be:
      iStack_a4 = iStack_a4 - iVar18;
      if (iStack_a4 < 0) {
        if ((extraout_r3 != (void *)0x1 && pvStack_a8 == (void *)0x0) && (pvStack_9c != extraout_r3)
           ) {
          for (; pvVar21 = pvVar20, iVar33 < (int)pvVar20; iVar33 = iVar33 + 1) {
            uVar11 = System.String::get_Chars(__this_02,iVar33,(void *)0x0);
            pvVar21 = (void *)(uint)uVar11;
            pvStack_a8 = extraout_r2;
            if (pvVar21 != (void *)0x20) break;
          }
          EndLine(pvVar21,&pSStack_84,pvStack_a8);
          index_01 = iVar33 + -1;
          goto LAB_00050398;
        }
        iVar24 = UnityEngine.Mathf::Max((void *)0x0,0,index_01 - iVar33,(void *)0x0);
        pSVar19 = System.String::Substring(__this_02,iVar33,iVar24,(void *)0x0);
        if (__this_00 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(__this_00,pSVar19,(void *)0x0);
        if (pvStack_9c == extraout_r3 || extraout_r3 == (void *)0x1) goto LAB_00050606;
        EndLine(pvStack_9c,&pSStack_84,method_04);
        iVar33 = index_01;
        if (index == (System_Text_StringBuilder *)0x20) {
          iVar33 = index_01 + 1;
        }
        pSStack_b0 = (System_Text_StringBuilder *)0x0;
        iStack_a4 = iVar14;
        if (index != (System_Text_StringBuilder *)0x20) {
          iStack_a4 = iVar14 - iVar18;
        }
        pvStack_9c = (void *)((int)pvStack_9c + 1);
        pvStack_a8 = (void *)0x1;
      }
      else {
        pSStack_b0 = index;
      }
      if (!(bVar9 || pBVar31 == (BMSymbol *)0x0)) {
        pSStack_b0 = (System_Text_StringBuilder *)0x0;
        iVar18 = BMSymbol::get_length(pBVar31,(void *)0x0);
        index_01 = iVar18 + index_01 + -1;
      }
    }
LAB_000505d0:
    iVar18 = -iVar33;
    index_01 = index_01 + 1;
    if ((int)pvVar20 <= index_01) goto LAB_000505e0;
    goto LAB_000502b6;
  }
LAB_00050602:
  if (__this_00 == (System_Text_StringBuilder *)0x0) {
LAB_0005061e:
    pUVar15 = (UIFont *)func_0x00e899f0();
    pSVar19 = WrapText(pUVar15,text_00,maxWidth_01,maxLineCount_00,encoding_00,
                       (int)in_stack_ffffff18,(void *)0x0);
    return pSVar19;
  }
LAB_00050606:
  pSVar19 = System.Text.StringBuilder::ToString(__this_00,(void *)0x0);
  return pSVar19;
LAB_000505e0:
  if (iVar33 < index_01) {
    pSVar19 = System.String::Substring(__this_02,iVar33,index_01 - iVar33,(void *)0x0);
    if (__this_00 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
    System.Text.StringBuilder::Append(__this_00,pSVar19,(void *)0x0);
    goto LAB_00050606;
  }
  goto LAB_00050602;
}
