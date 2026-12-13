// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* UIFont__WrapText (UIFont_o* __this, System_String_o* text, float maxWidth, int32_t maxLineCount, bool encoding, int32_t symbolStyle, const MethodInfo* method);
// RVA 0x4c090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
UIFont::WrapText(UIFont *__this,System_String *text,float maxWidth,int maxLineCount,bool encoding,
                int symbolStyle,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  ushort uVar7;
  ushort uVar8;
  undefined4 uVar9;
  System_String *pSVar10;
  int iVar11;
  System_Text_StringBuilder *__this_00;
  void *textLength;
  void *pvVar12;
  System_Text_StringBuilder *index;
  System_Text_StringBuilder *pSVar13;
  System_String *pSVar14;
  BMSymbol *__this_01;
  int iVar15;
  BMGlyph *__this_02;
  int iVar16;
  UIFont *__this_03;
  void *method_00;
  void *method_01;
  System_String *text_00;
  void *extraout_r2;
  void *method_02;
  int maxLineCount_00;
  bool encoding_00;
  void *pvVar17;
  int iVar18;
  UnityEngine_Font *__this_04;
  void *method_03;
  int startIndex;
  int index_00;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float maxWidth_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_01 [12];
  undefined8 uVar19;
  void *in_stack_ffffff70;
  System_Text_StringBuilder *pSStack_58;
  void *pvStack_50;
  int iStack_4c;
  void *pvStack_44;
  void *apvStack_3c [3];
  void *pvStack_30;
  System_Text_StringBuilder *pSStack_2c;
  
  pvVar17 = (void *)(uint)encoding;
  if (cRam0141c230 == '\0') {
    uVar9 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar9;
    uVar9 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar9;
    uVar9 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar9;
    uVar9 = func_0x00e8e864(0xe0);
    cRam0141c230 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar9;
    maxWidth = extraout_s0;
  }
  pSStack_2c = (System_Text_StringBuilder *)0x0;
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar4) {
    if (__this->mReplacement != (UIFont *)0x0) {
      pSVar10 = WrapText(__this->mReplacement,text,maxWidth,maxLineCount,encoding,symbolStyle,method
                        );
      return pSVar10;
    }
    goto LAB_0005061e;
  }
  iVar11 = get_size(__this,method_00);
  uVar19 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
  uVar19 = FloatVectorMult(uVar19,CONCAT44(maxLineCount,maxLineCount),2,0x20);
  iVar11 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar19,(void *)(float)uVar19);
  if (iVar11 < 1) {
    return text;
  }
  __this_00 = (System_Text_StringBuilder *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
  c.g = (float)extraout_var._0_4_;
  c.b = (float)extraout_var._4_4_;
  c.a = (float)extraout_var._8_4_;
  c.r = extraout_s0_00;
  System.Text.StringBuilder::_ctor(__this_00,(void *)0x0);
  pSStack_2c = __this_00;
  if (text == (System_String *)0x0) goto LAB_0005061e;
  bVar4 = false;
  textLength = (void *)System.String::get_Length(text,(void *)0x0);
  if ((method != (void *)0x0) && (symbolStyle == 1)) {
    bVar4 = get_hasSymbols(__this,method_01);
  }
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mDynamicFont,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar5) {
    __this_04 = __this->mDynamicFont;
    method_03 = *(void **)PTR_DAT_0127cce0;
    pvVar12 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
    c.g = (float)extraout_var_00._0_4_;
    c.b = (float)extraout_var_00._4_4_;
    c.a = (float)extraout_var_00._8_4_;
    c.r = extraout_s0_01;
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(pvVar12,__this,method_03,(void *)0x0);
    if (__this_04 == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(__this_04,pvVar12,(void *)0x0);
    if (__this->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    in_stack_ffffff70 = (void *)0x0;
    UnityEngine.Font::RequestCharactersInTexture
              (__this->mDynamicFont,text,__this->mDynamicFontSize,__this->mDynamicFontStyle,
               (void *)0x0);
    if (__this->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(__this->mDynamicFont,(void *)0x0,(void *)0x0);
  }
  puVar3 = PTR_DAT_0127cce8;
  puVar2 = PTR_DAT_0127c7d4;
  puVar1 = PTR_DAT_0127c380;
  if (0 < (int)textLength) {
    pvStack_50 = (void *)0x1;
    iVar18 = 0;
    pSStack_58 = (System_Text_StringBuilder *)0x0;
    startIndex = 0;
    index_00 = 0;
    pvStack_44 = (void *)0x1;
    iStack_4c = iVar11;
LAB_000502b6:
    uVar7 = System.String::get_Chars(text,index_00,(void *)0x0);
    index = (System_Text_StringBuilder *)(uint)uVar7;
    if (index == (System_Text_StringBuilder *)0xa) {
      if (pvStack_44 == pvVar17 || pvVar17 == (void *)0x1) goto LAB_000505e0;
      if (startIndex < index_00) {
        pSVar10 = System.String::Substring(text,startIndex,index_00 + 1 + iVar18,(void *)0x0);
        if (__this_00 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(__this_00,pSVar10,(void *)0x0);
      }
      else {
        if (__this_00 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(__this_00,10,(void *)0x0);
      }
      startIndex = index_00 + 1;
LAB_00050398:
      pvStack_44 = (void *)((int)pvStack_44 + 1);
      pSStack_58 = (System_Text_StringBuilder *)0x0;
      pvStack_50 = (void *)0x1;
      iStack_4c = iVar11;
    }
    else {
      if (((index == (System_Text_StringBuilder *)0x20) &&
          (pSStack_58 != (System_Text_StringBuilder *)0x20)) && (startIndex < index_00)) {
        pSVar10 = System.String::Substring(text,startIndex,index_00 + 1 + iVar18,(void *)0x0);
        if (__this_00 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        pvStack_50 = (void *)0x0;
        pSVar13 = System.Text.StringBuilder::Append(__this_00,pSVar10,(void *)0x0);
        startIndex = index_00 + 1;
        pSStack_58 = index;
      }
      else {
        pSVar13 = index;
      }
      if (index == (System_Text_StringBuilder *)0x5b) {
        pSVar13 = (System_Text_StringBuilder *)symbolStyle;
      }
      if ((index == (System_Text_StringBuilder *)0x5b && pSVar13 == (System_Text_StringBuilder *)0x1
          ) && (iVar18 = index_00 + 2, iVar18 < (int)textLength)) {
        pvVar12 = (void *)(index_00 + 1);
        uVar8 = System.String::get_Chars(text,(int)pvVar12,(void *)0x0);
        if ((uVar8 == 0x2d) &&
           (uVar8 = System.String::get_Chars(text,iVar18,(void *)0x0), uVar8 == 0x5d)) {
          index_00 = iVar18;
          goto LAB_000505d0;
        }
        iVar18 = index_00 + 7;
        if ((iVar18 < (int)textLength) &&
           (uVar8 = System.String::get_Chars(text,iVar18,(void *)0x0), uVar8 == 0x5d)) {
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          c = NGUITools::ParseColor(apvStack_3c,(System_String *)0x0,(int)text,pvVar12);
          in_stack_ffffff70 = pvStack_30;
          pSVar10 = NGUITools::EncodeColor((void *)0x0,c,apvStack_3c[0]);
          pSVar14 = System.String::Substring(text,(int)pvVar12,6,(void *)0x0);
          if (pSVar14 != (System_String *)0x0) {
            pSVar14 = System.String::ToUpper(pSVar14,(void *)0x0);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              c.r = (float)func_0x00e97f1c();
              c.g = (float)extraout_var_01._0_4_;
              c.b = (float)extraout_var_01._4_4_;
              c.a = (float)extraout_var_01._8_4_;
            }
            bVar6 = System.String::op_Equality((void *)0x0,pSVar10,pSVar14,(void *)0x0);
            if (bVar6) {
              index_00 = iVar18;
              goto LAB_000505d0;
            }
            goto LAB_00050446;
          }
          goto LAB_0005061e;
        }
      }
LAB_00050446:
      if (bVar4 == true) {
        __this_01 = MatchSymbol(__this,text,index_00,(int)textLength,in_stack_ffffff70);
      }
      else {
        __this_01 = (BMSymbol *)0x0;
      }
      iVar18 = __this->mSpacingX;
      if (bVar5) {
        if (__this->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
        in_stack_ffffff70 = (void *)__this->mDynamicFontStyle;
        bVar6 = UnityEngine.Font::GetCharacterInfo
                          (__this->mDynamicFont,uVar7,
                           *(UnityEngine_CharacterInfo **)(*(int *)puVar3 + 0x50),
                           __this->mDynamicFontSize,(int)in_stack_ffffff70,(void *)0x0);
        if (bVar6) {
          iVar15 = UnityEngine.Mathf::RoundToInt
                             ((void *)0x0,c.r,*(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0x24));
          goto LAB_000504b4;
        }
      }
      else {
        if (__this_01 == (BMSymbol *)0x0) {
          if (__this->mFont != (BMFont *)0x0) {
            __this_02 = BMFont::GetGlyph(__this->mFont,(int)index,(void *)0x0);
            if (__this_02 != (BMGlyph *)0x0) {
              iVar15 = __this_02->advance;
              if (pSStack_58 != (System_Text_StringBuilder *)0x0) {
                iVar16 = BMGlyph::GetKerning(__this_02,(int)pSStack_58,(void *)0x0);
                iVar15 = iVar15 + iVar16;
              }
              iVar18 = iVar18 + iVar15;
              goto LAB_000504be;
            }
            goto LAB_000505d0;
          }
          goto LAB_0005061e;
        }
        iVar15 = BMSymbol::get_advance(__this_01,(void *)0x0);
LAB_000504b4:
        iVar18 = iVar18 + iVar15;
      }
LAB_000504be:
      iStack_4c = iStack_4c - iVar18;
      if (iStack_4c < 0) {
        if ((pvVar17 != (void *)0x1 && pvStack_50 == (void *)0x0) && (pvStack_44 != pvVar17)) {
          for (; pvVar12 = textLength, startIndex < (int)textLength; startIndex = startIndex + 1) {
            uVar7 = System.String::get_Chars(text,startIndex,(void *)0x0);
            pvVar12 = (void *)(uint)uVar7;
            pvStack_50 = extraout_r2;
            if (pvVar12 != (void *)0x20) break;
          }
          EndLine(pvVar12,&pSStack_2c,pvStack_50);
          index_00 = startIndex + -1;
          goto LAB_00050398;
        }
        iVar15 = UnityEngine.Mathf::Max((void *)0x0,0,index_00 - startIndex,(void *)0x0);
        pSVar10 = System.String::Substring(text,startIndex,iVar15,(void *)0x0);
        if (__this_00 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(__this_00,pSVar10,(void *)0x0);
        if (pvStack_44 == pvVar17 || pvVar17 == (void *)0x1) goto LAB_00050606;
        EndLine(pvStack_44,&pSStack_2c,method_02);
        startIndex = index_00;
        if (index == (System_Text_StringBuilder *)0x20) {
          startIndex = index_00 + 1;
        }
        pSStack_58 = (System_Text_StringBuilder *)0x0;
        iStack_4c = iVar11;
        if (index != (System_Text_StringBuilder *)0x20) {
          iStack_4c = iVar11 - iVar18;
        }
        pvStack_44 = (void *)((int)pvStack_44 + 1);
        pvStack_50 = (void *)0x1;
      }
      else {
        pSStack_58 = index;
      }
      if (!(bVar5 || __this_01 == (BMSymbol *)0x0)) {
        pSStack_58 = (System_Text_StringBuilder *)0x0;
        iVar18 = BMSymbol::get_length(__this_01,(void *)0x0);
        index_00 = iVar18 + index_00 + -1;
      }
    }
LAB_000505d0:
    iVar18 = -startIndex;
    index_00 = index_00 + 1;
    if ((int)textLength <= index_00) goto LAB_000505e0;
    goto LAB_000502b6;
  }
LAB_00050602:
  if (__this_00 == (System_Text_StringBuilder *)0x0) {
LAB_0005061e:
    __this_03 = (UIFont *)func_0x00e899f0();
    pSVar10 = WrapText(__this_03,text_00,maxWidth_00,maxLineCount_00,encoding_00,
                       (int)in_stack_ffffff70,(void *)0x0);
    return pSVar10;
  }
LAB_00050606:
  pSVar10 = System.Text.StringBuilder::ToString(__this_00,(void *)0x0);
  return pSVar10;
LAB_000505e0:
  if (startIndex < index_00) {
    pSVar10 = System.String::Substring(text,startIndex,index_00 - startIndex,(void *)0x0);
    if (__this_00 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
    System.Text.StringBuilder::Append(__this_00,pSVar10,(void *)0x0);
    goto LAB_00050606;
  }
  goto LAB_00050602;
}
