// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* UIFont__GetEndOfLineThatFits (UIFont_o* __this, System_String_o* text, float maxWidth, bool encoding, int32_t symbolStyle, const MethodInfo* method);
// RVA 0x4bd914

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
UIFont::GetEndOfLineThatFits
          (UIFont *__this,System_String *text,float maxWidth,bool encoding,int symbolStyle,
          void *method)

{
  BMGlyph *pBVar1;
  bool bVar2;
  bool bVar3;
  ushort ch;
  int iVar4;
  int iVar5;
  void *__this_00;
  BMGlyph *pBVar6;
  System_ArgumentOutOfRangeException *__this_01;
  System_String *pSVar7;
  void *pvVar8;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  UIFont *x;
  int iVar9;
  BMSymbol *__this_02;
  BMFont *__this_03;
  int iVar10;
  UnityEngine_Font *pUVar11;
  int iVar12;
  int iVar13;
  BMGlyph *__this_04;
  bool bVar14;
  uint in_fpscr;
  float fVar15;
  undefined8 unaff_d8;
  void *in_stack_ffffffa0;
  undefined1 auStack_58 [40];
  void *in_stack_ffffffd8;
  
  while( true ) {
    if (cRam00e72fa2 == '\0') {
      func_0x00b9583c(0x2caf);
      cRam00e72fa2 = '\x01';
    }
    x = __this->mReplacement;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) break;
    __this = __this->mReplacement;
    if (__this == (UIFont *)0x0) {
      func_0x00bbf674();
      __this = (UIFont *)0x0;
    }
  }
  iVar4 = get_size(__this,method_00);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar15 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  iVar4 = UnityEngine.Mathf::RoundToInt
                    ((void *)0x0,fVar15 * (float)(uint)encoding,
                     (void *)(fVar15 * (float)(uint)encoding));
  if (iVar4 < 1) {
    return text;
  }
  if (text == (System_String *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = System.String::get_Length(text,(void *)0x0);
  bVar2 = true;
  pvVar8 = method_01;
  if ((method != (void *)0x0) && (symbolStyle == 1)) {
    bVar2 = get_hasSymbols(__this,method_01);
    bVar2 = !bVar2;
    pvVar8 = extraout_r1;
  }
  bVar3 = get_isDynamic(__this,pvVar8);
  pvVar8 = _DAT_00e695cc;
  if (bVar3) {
    pUVar11 = __this->mDynamicFont;
    __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65c54);
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(__this_00,__this,pvVar8,(void *)0x0);
    if (pUVar11 == (UnityEngine_Font *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Font::set_textureRebuildCallback(pUVar11,__this_00,(void *)0x0);
    pUVar11 = __this->mDynamicFont;
    iVar9 = __this->mDynamicFontSize;
    iVar13 = __this->mDynamicFontStyle;
    if (pUVar11 == (UnityEngine_Font *)0x0) {
      func_0x00bbf674();
    }
    in_stack_ffffffa0 = (void *)0x0;
    UnityEngine.Font::RequestCharactersInTexture(pUVar11,text,iVar9,iVar13,(void *)0x0);
    pUVar11 = __this->mDynamicFont;
    if (pUVar11 == (UnityEngine_Font *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Font::set_textureRebuildCallback(pUVar11,(void *)0x0,(void *)0x0);
  }
  __this_04 = (BMGlyph *)0x0;
  iVar9 = iVar5;
  do {
    iVar13 = iVar9 - (iVar4 >> 0x1f);
    pBVar1 = __this_04;
    do {
      iVar12 = iVar9;
      __this_04 = pBVar1;
      pvVar8 = (void *)((ulonglong)unaff_d8 >> 0x20);
      bVar14 = iVar12 == 1;
      iVar9 = iVar12 + -1;
      if (iVar12 >= 1) {
        bVar14 = iVar4 == 0;
        iVar9 = iVar4;
      }
      if (bVar14 || iVar9 < 0 != (iVar12 < 1 && SBORROW4(iVar12,1))) {
        if (text == (System_String *)0x0) {
          func_0x00bbf674();
        }
        iVar5 = iVar5 - iVar13;
        if (cRam00e74181 == '\0') {
          func_0x00b9583c(0x284d,iVar13,iVar5,0);
          cRam00e74181 = '\x01';
        }
        if (iVar5 < 0) {
          __this_01 = (System_ArgumentOutOfRangeException *)func_0x00bcd2dc(_DAT_00e63638);
          System.ArgumentOutOfRangeException::_ctor
                    (__this_01,_DAT_00e6c0c0,_DAT_00e6d944,(void *)0x0);
        }
        else if (iVar13 < 0) {
          __this_01 = (System_ArgumentOutOfRangeException *)func_0x00bcd2dc(_DAT_00e63638);
          System.ArgumentOutOfRangeException::_ctor
                    (__this_01,_DAT_00e6c124,_DAT_00e6d944,(void *)0x0);
        }
        else {
          iVar4 = text->length;
          if (iVar4 < iVar13) {
            __this_01 = (System_ArgumentOutOfRangeException *)func_0x00bcd2dc(_DAT_00e63638);
            System.ArgumentOutOfRangeException::_ctor
                      (__this_01,_DAT_00e6c124,_DAT_00e6d95c,(void *)0x0);
          }
          else {
            if (iVar13 <= iVar4 - iVar5) {
              if (iVar13 == 0 && iVar4 == iVar5) {
                return text;
              }
              if (cRam00e74182 == '\0') {
                func_0x00b9583c(0x284f);
                cRam00e74182 = '\x01';
              }
              if (iVar5 == 0) {
                if (((*(ushort *)(_DAT_00e6359c + 0xb1) & 0x100) != 0) &&
                   (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                pSVar7 = (System_String *)**(int **)(_DAT_00e6359c + 0x50);
              }
              else {
                if (((*(ushort *)(_DAT_00e6359c + 0xb1) & 0x100) != 0) &&
                   (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                pSVar7 = (System_String *)func_0x00bcf2b8(iVar5);
                iVar4 = System.Runtime.CompilerServices.RuntimeHelpers::get_OffsetToStringData
                                  ((void *)0x0,(void *)0x0);
                pvVar8 = (void *)System.Runtime.CompilerServices.RuntimeHelpers::
                                 get_OffsetToStringData((void *)0x0,(void *)0x0);
                System.String::CharCopy
                          (pvVar8,(ushort *)((int)&pSVar7->klass + iVar4),
                           (ushort *)((int)&text->klass + iVar13 * 2 + (int)pvVar8),iVar5,
                           in_stack_ffffffd8);
              }
              return pSVar7;
            }
            __this_01 = (System_ArgumentOutOfRangeException *)func_0x00bcd2dc(_DAT_00e63638);
            System.ArgumentOutOfRangeException::_ctor
                      (__this_01,_DAT_00e6c0c0,_DAT_00e6d960,(void *)0x0);
          }
        }
        pSVar7 = (System_String *)func_0x00bbf534(__this_01,_DAT_00e66e1c);
        func_0x00111f0c(auStack_58 + 0x2c,0);
        pSVar7->klass = pvVar8;
        return pSVar7;
      }
      iVar9 = iVar12 + -1;
      if (text == (System_String *)0x0) {
        func_0x00bbf674();
      }
      __this_02 = (BMSymbol *)0x0;
      ch = System.String::get_Chars(text,iVar9,(void *)0x0);
      if (!bVar2) {
        __this_02 = MatchSymbol(__this,text,iVar9,iVar5,in_stack_ffffffa0);
      }
      iVar10 = __this->mSpacingX;
      if (bVar3) {
        pUVar11 = __this->mDynamicFont;
        iVar9 = __this->mDynamicFontSize;
        in_stack_ffffffa0 = (void *)__this->mDynamicFontStyle;
        if (pUVar11 == (UnityEngine_Font *)0x0) {
          func_0x00bbf674();
        }
        bVar14 = UnityEngine.Font::GetCharacterInfo
                           (pUVar11,ch,*(UnityEngine_CharacterInfo **)(_DAT_00e65c58 + 0x50),iVar9,
                            (int)in_stack_ffffffa0,(void *)0x0);
        if (bVar14) {
          iVar9 = (int)*(float *)(*(int *)(_DAT_00e65c58 + 0x50) + 0x24);
LAB_004cdcf0:
          iVar10 = iVar9 + iVar10;
        }
        goto LAB_004cdb6c;
      }
      if (__this_02 != (BMSymbol *)0x0) {
        iVar9 = BMSymbol::get_advance(__this_02,(void *)0x0);
        goto LAB_004cdcf0;
      }
      __this_03 = __this->mFont;
      if (__this_03 == (BMFont *)0x0) {
        func_0x00bbf674();
      }
      pBVar6 = BMFont::GetGlyph(__this_03,(uint)ch,(void *)0x0);
      iVar13 = iVar13 + -1;
      pBVar1 = (BMGlyph *)0x0;
    } while (pBVar6 == (BMGlyph *)0x0);
    iVar13 = pBVar6->advance;
    iVar9 = 0;
    if (__this_04 != (BMGlyph *)0x0) {
      iVar9 = BMGlyph::GetKerning(__this_04,(uint)ch,(void *)0x0);
    }
    iVar10 = iVar13 + iVar10 + iVar9;
    __this_04 = pBVar6;
LAB_004cdb6c:
    iVar4 = iVar4 - iVar10;
    iVar9 = iVar12 + -1;
  } while( true );
}
