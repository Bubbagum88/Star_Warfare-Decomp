// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UIFont__CalculatePrintedSize (UIFont_o* __this, System_String_o* text, bool encoding, int32_t symbolStyle, const MethodInfo* method);
// RVA 0x4bd0ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UIFont::CalculatePrintedSize
          (UIFont *__this,System_String *text,bool encoding,int symbolStyle,void *method)

{
  void *method_00;
  bool bVar1;
  bool bVar2;
  bool bVar3;
  ushort ch;
  void *__this_00;
  uint index;
  BMSymbol *__this_01;
  BMGlyph *__this_02;
  int iVar4;
  void *method_01;
  void *method_02;
  void *method_03;
  UnityEngine_Object *x;
  System_String *pSVar5;
  int iVar6;
  int iVar7;
  int index_00;
  int iVar8;
  int iVar9;
  BMFont *__this_03;
  UnityEngine_Font *pUVar10;
  int iVar11;
  int iVar12;
  uint previousChar;
  uint in_fpscr;
  float fVar13;
  float fVar14;
  UnityEngine_Vector2 UVar15;
  UnityEngine_Vector2 extraout_d0;
  UnityEngine_Vector2 extraout_d0_00;
  UnityEngine_Vector2 extraout_d0_01;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float fVar16;
  float fVar17;
  void *in_stack_ffffff98;
  int iStack_38;
  int iStack_34;
  void *pvStack_30;
  void *pvStack_2c;
  
  pSVar5 = (System_String *)(uint)encoding;
  if (cRam00e72fa1 == '\0') {
    func_0x00b9583c(0x2c97);
    cRam00e72fa1 = '\x01';
  }
  x = *(UnityEngine_Object **)((int)&text[3].monitor + 2);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pSVar5 = *(System_String **)((int)&text[3].monitor + 2);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    UVar15 = CalculatePrintedSize(__this,pSVar5,encoding,symbolStyle,method);
    return UVar15;
  }
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero(&pvStack_30,(void *)0x0);
  bVar1 = get_isDynamic((UIFont *)text,method_01);
  if (!bVar1) {
    UVar15 = extraout_d0;
    if (text[2].monitor == (BMFont *)0x0) goto LAB_004cd658;
    bVar2 = BMFont::get_isValid(text[2].monitor,(void *)0x0);
    UVar15 = extraout_d0_00;
    if (!bVar2) goto LAB_004cd658;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar5,(void *)0x0);
    UVar15 = extraout_d0_01;
    if (bVar2) goto LAB_004cd658;
  }
  if (symbolStyle == 1) {
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = NGUITools::StripSymbols((void *)0x0,pSVar5,(void *)0x0);
  }
  method_00 = _DAT_00e695cc;
  if (bVar1) {
    pUVar10 = text[4].monitor;
    __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65c54);
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(__this_00,text,method_00,(void *)0x0);
    if (pUVar10 == (UnityEngine_Font *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Font::set_textureRebuildCallback(pUVar10,__this_00,(void *)0x0);
    pUVar10 = text[4].monitor;
    iVar6 = text[4].length;
    iVar9 = *(int *)&text[4].start_char;
    if (pUVar10 == (UnityEngine_Font *)0x0) {
      func_0x00bbf674();
    }
    in_stack_ffffff98 = (void *)0x0;
    UnityEngine.Font::RequestCharactersInTexture(pUVar10,pSVar5,iVar6,iVar9,(void *)0x0);
    pUVar10 = text[4].monitor;
    if (pUVar10 == (UnityEngine_Font *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Font::set_textureRebuildCallback(pUVar10,(void *)0x0,(void *)0x0);
  }
  if (pSVar5 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  iStack_38 = 0;
  iVar6 = System.String::get_Length(pSVar5,(void *)0x0);
  iVar9 = get_size((UIFont *)text,method_02);
  iVar7 = *(int *)&text[2].start_char;
  bVar2 = true;
  fVar13 = extraout_s1;
  if ((method != (void *)0x0) && (symbolStyle == 1)) {
    bVar2 = get_hasSymbols((UIFont *)text,method_03);
    bVar2 = !bVar2;
    fVar13 = extraout_s1_00;
  }
  iVar12 = 0;
  iVar7 = iVar7 + iVar9;
  iStack_34 = 0;
  if (0 < iVar6) {
    iVar12 = 0;
    previousChar = 0;
    index_00 = 0;
    iStack_38 = 0;
    iStack_34 = 0;
    do {
      if (pSVar5 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      ch = System.String::get_Chars(pSVar5,index_00,(void *)0x0);
      index = (uint)ch;
      fVar13 = extraout_s1_01;
      if (index == 10) {
        previousChar = 0;
        if (iStack_38 < iVar12) {
          iStack_38 = iVar12;
        }
        iVar12 = 0;
        iStack_34 = iStack_34 + iVar7;
      }
      else if (index < 0x20) {
        previousChar = 0;
      }
      else if (bVar1) {
        pUVar10 = text[4].monitor;
        iVar11 = text[4].length;
        in_stack_ffffff98 = *(void **)&text[4].start_char;
        if (pUVar10 == (UnityEngine_Font *)0x0) {
          func_0x00bbf674();
        }
        bVar3 = UnityEngine.Font::GetCharacterInfo
                          (pUVar10,ch,*(UnityEngine_CharacterInfo **)(_DAT_00e65c58 + 0x50),iVar11,
                           (int)in_stack_ffffff98,(void *)0x0);
        if (bVar3) {
          fVar13 = (float)VectorSignedToFloat(text[2].length,(byte)(in_fpscr >> 0x16) & 3);
          iVar12 = (int)(fVar13 + *(float *)(*(int *)(_DAT_00e65c58 + 0x50) + 0x24)) + iVar12;
        }
        index = previousChar;
        fVar13 = extraout_s1_02;
LAB_004cd5e8:
        previousChar = index;
      }
      else if ((bVar2) ||
              (__this_01 = MatchSymbol((UIFont *)text,pSVar5,index_00,iVar6,in_stack_ffffff98),
              __this_01 == (BMSymbol *)0x0)) {
        __this_03 = text[2].monitor;
        if (__this_03 == (BMFont *)0x0) {
          func_0x00bbf674();
        }
        __this_02 = BMFont::GetGlyph(__this_03,index,(void *)0x0);
        fVar13 = extraout_s1_04;
        if (__this_02 != (BMGlyph *)0x0) {
          iVar8 = __this_02->advance;
          iVar11 = text[2].length;
          if (previousChar != 0) {
            iVar4 = BMGlyph::GetKerning(__this_02,previousChar,(void *)0x0);
            iVar8 = iVar4 + iVar8;
            fVar13 = extraout_s1_05;
          }
          iVar12 = iVar11 + iVar12 + iVar8;
          goto LAB_004cd5e8;
        }
      }
      else {
        iVar8 = text[2].length;
        iVar11 = BMSymbol::get_width(__this_01,(void *)0x0);
        iVar12 = iVar8 + iVar12 + iVar11;
        iVar11 = BMSymbol::get_length(__this_01,(void *)0x0);
        previousChar = 0;
        index_00 = index_00 + iVar11 + -1;
        fVar13 = extraout_s1_03;
      }
      index_00 = index_00 + 1;
    } while (index_00 < iVar6);
  }
  if (iVar9 < 1) {
    fVar14 = 1.0;
  }
  else {
    fVar14 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
    fVar14 = 1.0 / fVar14;
  }
  fVar16 = (float)VectorSignedToFloat(iStack_34 + iVar7,(byte)(in_fpscr >> 0x16) & 3);
  if (iStack_38 < iVar12) {
    iStack_38 = iVar12;
  }
  fVar17 = (float)VectorSignedToFloat(iStack_38,(byte)(in_fpscr >> 0x16) & 3);
  pvStack_2c = (void *)(fVar16 * fVar14);
  UVar15.x = (void *)(fVar17 * fVar14);
  UVar15.y = fVar13;
  pvStack_30 = UVar15.x;
LAB_004cd658:
  __this->klass = pvStack_30;
  __this->monitor = pvStack_2c;
  return UVar15;
}
