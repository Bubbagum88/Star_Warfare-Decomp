// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* UIFont__WrapText (UIFont_o* __this, System_String_o* text, float maxWidth, int32_t maxLineCount, bool encoding, int32_t symbolStyle, const MethodInfo* method);
// RVA 0x4bdd80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
UIFont::WrapText(UIFont *__this,System_String *text,float maxWidth,int maxLineCount,bool encoding,
                int symbolStyle,void *method)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  ushort uVar4;
  ushort uVar5;
  System_String *pSVar6;
  int iVar7;
  System_Text_StringBuilder *__this_00;
  int textLength;
  void *__this_01;
  System_Text_StringBuilder *index;
  System_Text_StringBuilder *pSVar8;
  System_String *pSVar9;
  BMGlyph *__this_02;
  int iVar10;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *extraout_r2;
  void *method_02;
  void *__this_03;
  UnityEngine_Font *pUVar11;
  int iVar12;
  int iVar13;
  BMFont *__this_04;
  UIFont *pUVar14;
  void *pvVar15;
  BMSymbol *__this_05;
  int iVar16;
  uint in_fpscr;
  float fVar17;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  void *in_stack_ffffff60;
  int iStack_58;
  void *pvStack_54;
  int iStack_50;
  System_Text_StringBuilder *pSStack_4c;
  void *pvStack_48;
  void *apvStack_44 [3];
  void *pvStack_38;
  System_Text_StringBuilder *pSStack_34;
  
  __this_03 = (void *)(uint)encoding;
  if (cRam00e72fa3 == '\0') {
    maxWidth = (float)func_0x00b9583c(0x2cc4);
    cRam00e72fa3 = '\x01';
  }
  pSStack_34 = (System_Text_StringBuilder *)0x0;
  pUVar14 = __this->mReplacement;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    maxWidth = (float)func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar1) {
    pUVar14 = __this->mReplacement;
    if (pUVar14 == (UIFont *)0x0) {
      maxWidth = (float)func_0x00bbf674();
    }
    pSVar6 = WrapText(pUVar14,text,maxWidth,maxLineCount,encoding,symbolStyle,method);
  }
  else {
    iVar7 = get_size(__this,method_00);
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar17 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    iVar7 = UnityEngine.Mathf::RoundToInt
                      ((void *)0x0,fVar17 * (float)maxLineCount,
                       (void *)(fVar17 * (float)maxLineCount));
    if (iVar7 < 1) {
      return text;
    }
    __this_00 = (System_Text_StringBuilder *)func_0x00bcd2dc(_DAT_00e63660);
    c.g = (float)extraout_var._0_4_;
    c.b = (float)extraout_var._4_4_;
    c.a = (float)extraout_var._8_4_;
    c.r = extraout_s0;
    System.Text.StringBuilder::_ctor(__this_00,(void *)0x0);
    pSStack_34 = __this_00;
    if (text == (System_String *)0x0) {
      c.r = (float)func_0x00bbf674();
      c.g = (float)extraout_var_00._0_4_;
      c.b = (float)extraout_var_00._4_4_;
      c.a = (float)extraout_var_00._8_4_;
    }
    textLength = System.String::get_Length(text,(void *)0x0);
    bVar1 = true;
    pvVar15 = method_01;
    if ((method != (void *)0x0) && (symbolStyle == 1)) {
      bVar1 = get_hasSymbols(__this,method_01);
      bVar1 = !bVar1;
      pvVar15 = extraout_r1;
    }
    bVar2 = get_isDynamic(__this,pvVar15);
    pvVar15 = _DAT_00e695cc;
    if (bVar2) {
      pUVar11 = __this->mDynamicFont;
      __this_01 = (void *)func_0x00bcd2dc(_DAT_00e65c54);
      c.g = (float)extraout_var_01._0_4_;
      c.b = (float)extraout_var_01._4_4_;
      c.a = (float)extraout_var_01._8_4_;
      c.r = extraout_s0_00;
      UnityEngine.Font.FontTextureRebuildCallback::_ctor(__this_01,__this,pvVar15,(void *)0x0);
      if (pUVar11 == (UnityEngine_Font *)0x0) {
        c.r = (float)func_0x00bbf674();
        c.g = (float)extraout_var_02._0_4_;
        c.b = (float)extraout_var_02._4_4_;
        c.a = (float)extraout_var_02._8_4_;
      }
      UnityEngine.Font::set_textureRebuildCallback(pUVar11,__this_01,(void *)0x0);
      pUVar11 = __this->mDynamicFont;
      iVar12 = __this->mDynamicFontSize;
      iVar16 = __this->mDynamicFontStyle;
      if (pUVar11 == (UnityEngine_Font *)0x0) {
        c.r = (float)func_0x00bbf674();
        c.g = (float)extraout_var_03._0_4_;
        c.b = (float)extraout_var_03._4_4_;
        c.a = (float)extraout_var_03._8_4_;
      }
      in_stack_ffffff60 = (void *)0x0;
      UnityEngine.Font::RequestCharactersInTexture(pUVar11,text,iVar12,iVar16,(void *)0x0);
      pUVar11 = __this->mDynamicFont;
      if (pUVar11 == (UnityEngine_Font *)0x0) {
        c.r = (float)func_0x00bbf674();
        c.g = (float)extraout_var_04._0_4_;
        c.b = (float)extraout_var_04._4_4_;
        c.a = (float)extraout_var_04._8_4_;
      }
      UnityEngine.Font::set_textureRebuildCallback(pUVar11,(void *)0x0,(void *)0x0);
    }
    if (0 < textLength) {
      pvStack_54 = (void *)0x1;
      iStack_58 = 0;
      iVar16 = 0;
      iVar12 = 0;
      pSStack_4c = (System_Text_StringBuilder *)0x0;
      pvStack_48 = (void *)0x1;
      iStack_50 = iVar7;
      do {
        if (text == (System_String *)0x0) {
          c.r = (float)func_0x00bbf674();
          c.g = (float)extraout_var_05._0_4_;
          c.b = (float)extraout_var_05._4_4_;
          c.a = (float)extraout_var_05._8_4_;
        }
        uVar4 = System.String::get_Chars(text,iVar16,(void *)0x0);
        index = (System_Text_StringBuilder *)(uint)uVar4;
        if (index == (System_Text_StringBuilder *)0xa) {
          if (pvStack_48 == __this_03 || __this_03 == (void *)0x1) break;
          if (iStack_58 < iVar16) {
            if (text == (System_String *)0x0) {
              c.r = (float)func_0x00bbf674();
              c.g = (float)extraout_var_06._0_4_;
              c.b = (float)extraout_var_06._4_4_;
              c.a = (float)extraout_var_06._8_4_;
            }
            pSVar6 = System.String::Substring(text,iStack_58,iVar16 + 1 + iVar12,(void *)0x0);
            if (__this_00 == (System_Text_StringBuilder *)0x0) {
              c.r = (float)func_0x00bbf674();
              c.g = (float)extraout_var_07._0_4_;
              c.b = (float)extraout_var_07._4_4_;
              c.a = (float)extraout_var_07._8_4_;
            }
            System.Text.StringBuilder::Append(__this_00,pSVar6,(void *)0x0);
          }
          else {
            if (__this_00 == (System_Text_StringBuilder *)0x0) {
              c.r = (float)func_0x00bbf674();
              c.g = (float)extraout_var_18._0_4_;
              c.b = (float)extraout_var_18._4_4_;
              c.a = (float)extraout_var_18._8_4_;
            }
            System.Text.StringBuilder::Append(__this_00,10,(void *)0x0);
          }
          iStack_58 = iVar16 + 1;
          pvStack_48 = (void *)((int)pvStack_48 + 1);
          pSStack_4c = (System_Text_StringBuilder *)0x0;
          pvStack_54 = (void *)0x1;
          iStack_50 = iVar7;
        }
        else {
          pSVar8 = index;
          if (((iStack_58 < iVar16) &&
              (pSVar8 = pSStack_4c, pSStack_4c != (System_Text_StringBuilder *)0x20)) &&
             (index == (System_Text_StringBuilder *)0x20)) {
            if (text == (System_String *)0x0) {
              c.r = (float)func_0x00bbf674();
              c.g = (float)extraout_var_08._0_4_;
              c.b = (float)extraout_var_08._4_4_;
              c.a = (float)extraout_var_08._8_4_;
            }
            pSVar6 = System.String::Substring(text,iStack_58,iVar16 + 1 + iVar12,(void *)0x0);
            if (__this_00 == (System_Text_StringBuilder *)0x0) {
              c.r = (float)func_0x00bbf674();
              c.g = (float)extraout_var_09._0_4_;
              c.b = (float)extraout_var_09._4_4_;
              c.a = (float)extraout_var_09._8_4_;
            }
            pvStack_54 = (void *)0x0;
            pSVar8 = System.Text.StringBuilder::Append(__this_00,pSVar6,(void *)0x0);
            iStack_58 = iVar16 + 1;
            pSStack_4c = index;
          }
          if (index == (System_Text_StringBuilder *)0x5b) {
            pSVar8 = (System_Text_StringBuilder *)symbolStyle;
          }
          if ((index == (System_Text_StringBuilder *)0x5b &&
               pSVar8 == (System_Text_StringBuilder *)0x1) &&
             (iVar12 = iVar16 + 2, iVar12 < textLength)) {
            if (text == (System_String *)0x0) {
              c.r = (float)func_0x00bbf674();
              c.g = (float)extraout_var_10._0_4_;
              c.b = (float)extraout_var_10._4_4_;
              c.a = (float)extraout_var_10._8_4_;
            }
            pvVar15 = (void *)(iVar16 + 1);
            uVar5 = System.String::get_Chars(text,(int)pvVar15,(void *)0x0);
            if (uVar5 == 0x2d) {
              if (text == (System_String *)0x0) {
                c.r = (float)func_0x00bbf674();
                c.g = (float)extraout_var_11._0_4_;
                c.b = (float)extraout_var_11._4_4_;
                c.a = (float)extraout_var_11._8_4_;
              }
              uVar5 = System.String::get_Chars(text,iVar12,(void *)0x0);
              if (uVar5 != 0x5d) goto LAB_004ce200;
LAB_004ce314:
              iVar16 = iVar12;
              goto LAB_004ce6e0;
            }
LAB_004ce200:
            iVar12 = iVar16 + 7;
            if (iVar12 < textLength) {
              if (text == (System_String *)0x0) {
                c.r = (float)func_0x00bbf674();
                c.g = (float)extraout_var_12._0_4_;
                c.b = (float)extraout_var_12._4_4_;
                c.a = (float)extraout_var_12._8_4_;
              }
              uVar5 = System.String::get_Chars(text,iVar12,(void *)0x0);
              if (uVar5 == 0x5d) {
                if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                c = NGUITools::ParseColor(apvStack_44,(System_String *)0x0,(int)text,pvVar15);
                in_stack_ffffff60 = pvStack_38;
                pSVar6 = NGUITools::EncodeColor((void *)0x0,c,apvStack_44[0]);
                if (text == (System_String *)0x0) {
                  c.r = (float)func_0x00bbf674();
                  c.g = (float)extraout_var_13._0_4_;
                  c.b = (float)extraout_var_13._4_4_;
                  c.a = (float)extraout_var_13._8_4_;
                }
                pSVar9 = System.String::Substring(text,(int)pvVar15,6,(void *)0x0);
                if (pSVar9 == (System_String *)0x0) {
                  c.r = (float)func_0x00bbf674();
                  c.g = (float)extraout_var_14._0_4_;
                  c.b = (float)extraout_var_14._4_4_;
                  c.a = (float)extraout_var_14._8_4_;
                }
                pSVar9 = System.String::ToUpper(pSVar9,(void *)0x0);
                if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                  c.r = (float)func_0x00ba83b8();
                  c.g = (float)extraout_var_15._0_4_;
                  c.b = (float)extraout_var_15._4_4_;
                  c.a = (float)extraout_var_15._8_4_;
                }
                bVar3 = System.String::op_Equality((void *)0x0,pSVar6,pSVar9,(void *)0x0);
                if (bVar3) goto LAB_004ce314;
              }
            }
          }
          __this_05 = (BMSymbol *)0x0;
          if (!bVar1) {
            __this_05 = MatchSymbol(__this,text,iVar16,textLength,in_stack_ffffff60);
          }
          iVar12 = __this->mSpacingX;
          if (bVar2) {
            pUVar11 = __this->mDynamicFont;
            iVar13 = __this->mDynamicFontSize;
            in_stack_ffffff60 = (void *)__this->mDynamicFontStyle;
            if (pUVar11 == (UnityEngine_Font *)0x0) {
              c.r = (float)func_0x00bbf674();
              c.g = (float)extraout_var_16._0_4_;
              c.b = (float)extraout_var_16._4_4_;
              c.a = (float)extraout_var_16._8_4_;
            }
            bVar3 = UnityEngine.Font::GetCharacterInfo
                              (pUVar11,uVar4,*(UnityEngine_CharacterInfo **)(_DAT_00e65c58 + 0x50),
                               iVar13,(int)in_stack_ffffff60,(void *)0x0);
            if (bVar3) {
              pvVar15 = *(void **)(*(int *)(_DAT_00e65c58 + 0x50) + 0x24);
              if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
                c.r = (float)func_0x00ba83b8();
                c.g = (float)extraout_var_17._0_4_;
                c.b = (float)extraout_var_17._4_4_;
                c.a = (float)extraout_var_17._8_4_;
              }
              iVar13 = UnityEngine.Mathf::RoundToInt((void *)0x0,c.r,pvVar15);
              iVar12 = iVar13 + iVar12;
            }
          }
          else if (__this_05 == (BMSymbol *)0x0) {
            __this_04 = __this->mFont;
            if (__this_04 == (BMFont *)0x0) {
              c.r = (float)func_0x00bbf674();
              c.g = (float)extraout_var_19._0_4_;
              c.b = (float)extraout_var_19._4_4_;
              c.a = (float)extraout_var_19._8_4_;
            }
            __this_02 = BMFont::GetGlyph(__this_04,(int)index,(void *)0x0);
            if (__this_02 == (BMGlyph *)0x0) goto LAB_004ce6e0;
            iVar13 = __this_02->advance;
            if (pSStack_4c != (System_Text_StringBuilder *)0x0) {
              iVar10 = BMGlyph::GetKerning(__this_02,(int)pSStack_4c,(void *)0x0);
              iVar13 = iVar10 + iVar13;
            }
            iVar12 = iVar13 + iVar12;
          }
          else {
            iVar13 = BMSymbol::get_advance(__this_05,(void *)0x0);
            iVar12 = iVar13 + iVar12;
          }
          iStack_50 = iStack_50 - iVar12;
          if (iStack_50 < 0) {
            if ((pvStack_54 == (void *)0x0 && __this_03 != (void *)0x1) &&
               (pvVar15 = pvStack_48, pvStack_48 != __this_03)) {
              for (; iStack_58 < textLength; iStack_58 = iStack_58 + 1) {
                if (text == (System_String *)0x0) {
                  c.r = (float)func_0x00bbf674();
                  c.g = (float)extraout_var_20._0_4_;
                  c.b = (float)extraout_var_20._4_4_;
                  c.a = (float)extraout_var_20._8_4_;
                }
                uVar4 = System.String::get_Chars(text,iStack_58,(void *)0x0);
                pvVar15 = (void *)(uint)uVar4;
                pvStack_54 = extraout_r2;
                if (pvVar15 != (void *)0x20) break;
              }
              EndLine(pvVar15,&pSStack_34,pvStack_54);
              iVar16 = iStack_58 + -1;
              pvStack_48 = (void *)((int)pvStack_48 + 1);
              pSStack_4c = (System_Text_StringBuilder *)0x0;
              pvStack_54 = (void *)0x1;
              iStack_50 = iVar7;
              goto LAB_004ce6e0;
            }
            if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
              c.r = (float)func_0x00ba83b8();
              c.g = (float)extraout_var_21._0_4_;
              c.b = (float)extraout_var_21._4_4_;
              c.a = (float)extraout_var_21._8_4_;
            }
            iVar13 = UnityEngine.Mathf::Max((void *)0x0,0,iVar16 - iStack_58,(void *)0x0);
            if (text == (System_String *)0x0) {
              c.r = (float)func_0x00bbf674();
              c.g = (float)extraout_var_22._0_4_;
              c.b = (float)extraout_var_22._4_4_;
              c.a = (float)extraout_var_22._8_4_;
            }
            pSVar6 = System.String::Substring(text,iStack_58,iVar13,(void *)0x0);
            if (__this_00 == (System_Text_StringBuilder *)0x0) {
              c.r = (float)func_0x00bbf674();
              c.g = (float)extraout_var_23._0_4_;
              c.b = (float)extraout_var_23._4_4_;
              c.a = (float)extraout_var_23._8_4_;
            }
            System.Text.StringBuilder::Append(__this_00,pSVar6,(void *)0x0);
            if (pvStack_48 == __this_03 || __this_03 == (void *)0x1) goto LAB_004ce73c;
            EndLine(__this_03,&pSStack_34,method_02);
            pvStack_48 = (void *)((int)pvStack_48 + 1);
            if (index == (System_Text_StringBuilder *)0x20) {
              iStack_58 = iVar16 + 1;
              iStack_50 = iVar7;
            }
            else {
              iStack_50 = iVar7 - iVar12;
              iStack_58 = iVar16;
            }
            pvStack_54 = (void *)0x1;
            index = (System_Text_StringBuilder *)0x0;
          }
          if (bVar2 || __this_05 == (BMSymbol *)0x0) {
            pSStack_4c = index;
          }
          else {
            pSStack_4c = (System_Text_StringBuilder *)0x0;
            iVar12 = BMSymbol::get_length(__this_05,(void *)0x0);
            iVar16 = iVar16 + iVar12 + -1;
          }
        }
LAB_004ce6e0:
        iVar16 = iVar16 + 1;
        iVar12 = -iStack_58;
      } while (iVar16 < textLength);
      if (iStack_58 < iVar16) {
        if (text == (System_String *)0x0) {
          func_0x00bbf674();
        }
        pSVar6 = System.String::Substring(text,iStack_58,iVar16 - iStack_58,(void *)0x0);
        if (__this_00 == (System_Text_StringBuilder *)0x0) {
          func_0x00bbf674();
        }
        System.Text.StringBuilder::Append(__this_00,pSVar6,(void *)0x0);
      }
    }
LAB_004ce73c:
    if (__this_00 == (System_Text_StringBuilder *)0x0) {
      func_0x00bbf674();
    }
    pSVar6 = (System_String *)
             (**(code **)((int)__this_00->klass + 0xcc))
                       (__this_00,*(undefined4 *)((int)__this_00->klass + 0xd0));
  }
  return pSVar6;
}
