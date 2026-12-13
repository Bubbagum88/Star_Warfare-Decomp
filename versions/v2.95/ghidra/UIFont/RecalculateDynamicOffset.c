// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIFont__RecalculateDynamicOffset (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b7f0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::RecalculateDynamicOffset(UIFont *__this,void *method)

{
  short sVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  UIFont *pUVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined *puVar12;
  bool bVar13;
  undefined1 extraout_r0;
  bool bVar14;
  bool bVar15;
  char cVar16;
  undefined1 uVar17;
  undefined1 extraout_r0_00;
  ushort uVar18;
  ushort uVar19;
  short sVar20;
  undefined4 uVar21;
  undefined4 extraout_r0_01;
  void *pvVar22;
  void *pvVar23;
  BMSymbol *pBVar24;
  UIFont *pUVar25;
  UIAtlas *atlas;
  UIFont *pUVar26;
  int iVar27;
  int *piVar28;
  BMGlyph *pBVar29;
  System_Text_StringBuilder *index;
  System_Text_StringBuilder *pSVar30;
  System_String *pSVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  undefined **ppuVar35;
  void *pvVar36;
  UIFont *pUVar37;
  undefined2 *puVar38;
  System_ArgumentOutOfRangeException *pSVar39;
  UnityEngine_Material *pUVar40;
  System_Security_Cryptography_AsymmetricAlgorithm *__this_00;
  System_Security_Cryptography_RSACryptoServiceProvider *__this_01;
  Mono_Security_Cryptography_RSAManaged *__this_02;
  System_Security_Cryptography_CspParameters *pSVar41;
  Mono_Security_Cryptography_KeyPairPersistence *__this_03;
  System_Exception *pSVar42;
  uint uVar43;
  System_String *pSVar44;
  System_Text_StringBuilder *pSVar45;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *extraout_r1_00;
  UIFont *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *method_02;
  System_String *__this_04;
  void *method_03;
  void *method_04;
  System_String *text;
  undefined **ppuVar46;
  int extraout_r1_04;
  void *method_05;
  undefined2 *puVar47;
  void *method_06;
  BMGlyph *pBVar48;
  undefined *puVar49;
  undefined *puVar50;
  ushort newChar;
  UIFont *value;
  UnityEngine_Material *extraout_r2;
  undefined4 extraout_r2_00;
  int maxLineCount;
  void *extraout_r2_01;
  void *method_07;
  int maxLineCount_00;
  int extraout_r2_02;
  int *piVar51;
  short *psVar52;
  void *extraout_r2_03;
  System_String *newValue;
  void *extraout_r2_04;
  uint extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  bool encoding;
  UIFont *symbolStyle;
  UIFont *extraout_r3;
  int extraout_r3_00;
  void *extraout_r3_01;
  short *psVar53;
  BMGlyph *pBVar54;
  UIFont *pUVar55;
  UnityEngine_Font *__this_05;
  UIFont *pUVar56;
  UIFont *pUVar57;
  int iVar58;
  UIFont *unaff_r10;
  BMGlyph *__this_06;
  int iVar59;
  BMGlyph *pBVar60;
  short *psVar61;
  UIFont **ppUVar62;
  bool bVar63;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float maxWidth;
  float extraout_s0_02;
  float extraout_s0_03;
  float maxWidth_00;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined8 extraout_d1;
  undefined1 auVar64 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar69 [16];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar70 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar71 [16];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_09 [12];
  int iVar72;
  undefined8 unaff_d8;
  undefined8 uVar73;
  undefined8 uVar74;
  undefined8 uVar75;
  ulonglong uVar76;
  undefined6 uVar77;
  void *in_stack_fffffdf0;
  BMSymbol *pBStack_1ec;
  System_Text_StringBuilder *pSStack_1d8;
  void *pvStack_1d0;
  int iStack_1cc;
  void *pvStack_1c4;
  void *apvStack_1bc [3];
  void *pvStack_1b0;
  System_Text_StringBuilder *apSStack_1ac [3];
  BMSymbol *pBStack_1a0;
  BMGlyph *pBStack_19c;
  BMGlyph *pBStack_198;
  BMGlyph *pBStack_194;
  UIFont *pUStack_190;
  int *piStack_18c;
  UIFont **ppUStack_188;
  System_Text_StringBuilder *in_stack_fffffe80;
  void *in_stack_fffffe84;
  int *piStack_178;
  int *piVar78;
  void *in_stack_fffffeb0;
  UIFont *pUStack_148;
  UIFont *pUStack_144;
  UIFont *pUStack_140;
  UIFont *pUStack_13c;
  UIFont *pUStack_138;
  UIFont *pUStack_134;
  UIFont *pUStack_130;
  UIFont *pUStack_12c;
  UIFont *pUStack_128;
  UIFont *pUStack_124;
  UIAtlas_Sprite **ppUStack_120;
  code *pcStack_11c;
  float fStack_118;
  UIFont *pUStack_114;
  UnityEngine_Material *pUStack_110;
  System_String *pSStack_10c;
  UIAtlas *pUStack_108;
  UIFont *pUStack_104;
  UIFont *pUStack_100;
  UIFont *pUStack_fc;
  UnityEngine_Font *pUStack_f8;
  UIFont *pUStack_f4;
  UIAtlas *pUStack_f0;
  UIFont *pUStack_ec;
  UIAtlas_Sprite *pUStack_e8;
  code *pcStack_e4;
  UnityEngine_Font *in_stack_ffffff20;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  undefined1 *puStack_6c;
  undefined4 uStack_68;
  UIFont *in_stack_ffffff9c;
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_54 [48];
  undefined4 uStack_24;
  
  if (cRam0141c224 == '\0') {
    uVar21 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar21;
    uVar21 = func_0x00e8f1d0(0xa6);
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    in_q0.m_XMin = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cd58 = uVar21;
    cRam0141c224 = '\x01';
  }
  auStack_54._32_4_ = 0.0;
  auStack_54._36_4_ = 0.0;
  auStack_54._40_4_ = 0;
  auStack_54._44_4_ = 0;
  auStack_54._16_4_ = 0.0;
  auStack_54._20_4_ = 0.0;
  auStack_54._24_4_ = 0.0;
  auStack_54._28_4_ = 0.0;
  auStack_54._0_4_ = 0;
  auStack_54._4_4_ = 0.0;
  auStack_54._8_4_ = 0.0;
  auStack_54._12_4_ = 0.0;
  uStack_24 = 0;
  bVar13 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)__this->mDynamicFont,
                      (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar13) {
    return false;
  }
  if (__this->mDynamicFont != (UnityEngine_Font *)0x0) {
    in_stack_ffffff9c = (UIFont *)0x0;
    UnityEngine.Font::RequestCharactersInTexture
              (__this->mDynamicFont,*(System_String **)PTR_DAT_0127cd58,__this->mDynamicFontSize,
               __this->mDynamicFontStyle,(void *)0x0);
    if (__this->mDynamicFont != (UnityEngine_Font *)0x0) {
      UnityEngine.Font::GetCharacterInfo
                (__this->mDynamicFont,0x6a,(UnityEngine_CharacterInfo *)auStack_54,
                 __this->mDynamicFontSize,__this->mDynamicFontStyle,(void *)0x0);
      iVar72 = __this->mDynamicFontSize;
      UnityEngine.Rect::get_yMax(in_q0,auStack_54 + 0x14);
      puVar50 = PTR_DAT_0127c378;
      uVar73 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),iVar72),0,0,0,0x20);
      fStack_58 = __this->mDynamicFontOffset;
      uVar73 = FloatVectorAdd(uVar73,CONCAT44(extraout_r0_01,extraout_r0_01),2);
      pvVar22 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_58);
      fStack_5c = (float)uVar73;
      pvVar23 = (void *)func_0x00e91990(*(undefined4 *)puVar50,&fStack_5c);
      bVar13 = System.Object::Equals((void *)0x0,pvVar22,pvVar23,(void *)0x0);
      if (!bVar13) {
        __this->mDynamicFontOffset = (float)uVar73;
      }
      return !bVar13;
    }
  }
  uVar73 = func_0x00e899f0();
  pUVar37 = (UIFont *)((ulonglong)uVar73 >> 0x20);
  pUVar57 = (UIFont *)uVar73;
  uStack_68 = 0x4f913;
  puStack_6c = auStack_54 + 0x4c;
  if (cRam0141c228 == '\0') {
    unaff_r10 = (UIFont *)0x1;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uVar21 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar21;
    uVar21 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar21;
    uVar21 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar21;
    uVar21 = func_0x00e8e864(0xe0);
    cRam0141c228 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar21;
  }
  pUVar55 = in_stack_ffffff9c;
  bVar13 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar37->mReplacement,
                      (UnityEngine_Object *)0x0,(void *)0x0);
  pUVar25 = symbolStyle;
  if (bVar13) {
    pUVar56 = value;
    if (pUVar37->mReplacement != (UIFont *)0x0) {
      CalculatePrintedSize
                (pUVar57,(System_String *)pUVar37->mReplacement,SUB41(value,0),(int)symbolStyle,
                 in_stack_ffffff9c);
      return (bool)extraout_r0;
    }
  }
  else {
    auVar64._0_8_ = UnityEngine.Vector2::get_zero(&pvStack_a8,(void *)0x0);
    auVar64._8_8_ = extraout_d1;
    bVar13 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)pUVar37->mDynamicFont,
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar13) {
      uVar43 = 0;
      if (pUVar37->mFont == (BMFont *)0x0) goto LAB_0004fcb6;
      bVar63 = BMFont::get_isValid(pUVar37->mFont,(void *)0x0);
      uVar43 = (uint)bVar63;
      if (uVar43 != 1) goto LAB_0004fcb6;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar2._12_4_ = 0;
        auVar2._0_12_ = extraout_var_00;
        auVar64 = auVar2 << 0x20;
      }
      bVar63 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)value,(void *)0x0);
      uVar43 = (uint)bVar63;
      if (uVar43 != 0) goto LAB_0004fcb6;
    }
    pUVar26 = value;
    if (symbolStyle == (UIFont *)0x1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar3._12_4_ = 0;
        auVar3._0_12_ = extraout_var_01;
        auVar64 = auVar3 << 0x20;
      }
      pUVar26 = (UIFont *)NGUITools::StripSymbols((void *)0x0,(System_String *)value,(void *)0x0);
    }
    if (bVar13) {
      unaff_r10 = (UIFont *)pUVar37->mDynamicFont;
      pUVar56 = *(UIFont **)PTR_DAT_0127cce0;
      in_stack_ffffff9c = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
      auVar4._12_4_ = 0;
      auVar4._0_12_ = extraout_var_02;
      auVar64 = auVar4 << 0x20;
      UnityEngine.Font.FontTextureRebuildCallback::_ctor
                (in_stack_ffffff9c,pUVar37,pUVar56,(void *)0x0);
      if (unaff_r10 != (UIFont *)0x0) {
        UnityEngine.Font::set_textureRebuildCallback
                  ((UnityEngine_Font *)unaff_r10,in_stack_ffffff9c,(void *)0x0);
        pUVar56 = (UIFont *)0x0;
        if (pUVar37->mDynamicFont != (UnityEngine_Font *)0x0) {
          in_stack_ffffff20 = (UnityEngine_Font *)0x0;
          UnityEngine.Font::RequestCharactersInTexture
                    (pUVar37->mDynamicFont,(System_String *)pUVar26,pUVar37->mDynamicFontSize,
                     pUVar37->mDynamicFontStyle,(void *)0x0);
          pUVar56 = pUVar26;
          if (pUVar37->mDynamicFont != (UnityEngine_Font *)0x0) {
            UnityEngine.Font::set_textureRebuildCallback
                      (pUVar37->mDynamicFont,(void *)0x0,(void *)0x0);
            goto LAB_0004fae4;
          }
        }
      }
    }
    else {
LAB_0004fae4:
      pUVar56 = pUVar26;
      if (pUVar26 != (UIFont *)0x0) {
        bVar63 = false;
        iVar72 = System.String::get_Length((System_String *)pUVar26,(void *)0x0);
        iVar27 = get_size(pUVar37,method_00);
        iVar58 = pUVar37->mSpacingY;
        if ((pUVar55 != (UIFont *)0x0) && (symbolStyle == (UIFont *)0x1)) {
          bVar63 = get_hasSymbols(pUVar37,method_01);
        }
        pUVar25 = (UIFont *)PTR_DAT_0127cce8;
        iVar58 = iVar58 + iVar27;
        iStack_b0 = 0;
        iStack_ac = 0;
        iStack_b4 = 0;
        if (0 < iVar72) {
          pUVar55 = (UIFont *)0x0;
          in_stack_ffffff9c = (UIFont *)0x0;
          iStack_b0 = 0;
          iStack_ac = 0;
          iStack_b4 = 0;
          do {
            uVar73 = CONCAT44(iVar72,pUVar55);
            uVar18 = System.String::get_Chars
                               ((System_String *)pUVar26,(int)in_stack_ffffff9c,(void *)0x0);
            unaff_r10 = (UIFont *)(uint)uVar18;
            if (unaff_r10 == (UIFont *)0xa) {
              pUVar55 = (UIFont *)0x0;
              if (iStack_b0 < iStack_ac) {
                iStack_b0 = iStack_ac;
              }
              iStack_b4 = iStack_b4 + iVar58;
              iStack_ac = 0;
            }
            else if (unaff_r10 < (UIFont *)0x20) {
              pUVar55 = (UIFont *)0x0;
            }
            else if (bVar13) {
              pUVar56 = pUVar26;
              uVar73 = CONCAT44(pUVar37,pUVar55);
              if (pUVar37->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0004fcd4;
              in_stack_ffffff20 = (UnityEngine_Font *)pUVar37->mDynamicFontStyle;
              bVar14 = UnityEngine.Font::GetCharacterInfo
                                 (pUVar37->mDynamicFont,uVar18,
                                  *(UnityEngine_CharacterInfo **)(*(int *)pUVar25 + 0x50),
                                  pUVar37->mDynamicFontSize,(int)in_stack_ffffff20,(void *)0x0);
              if (bVar14) {
                auVar65._4_12_ = auVar64._4_12_;
                auVar65._0_4_ = pUVar37->mSpacingX;
                uVar73 = FixedToFP(auVar65._0_8_,0,0,0,0x20);
                auVar66._0_4_ = *(undefined4 *)(*(int *)(*(int *)pUVar25 + 0x50) + 0x24);
                auVar66._4_12_ = auVar65._4_12_;
                uVar73 = FloatVectorAdd(uVar73,auVar66._0_8_,2);
                auVar64._0_8_ = (UnityEngine_Vector2)FPToFixed(uVar73,0,0,3,0x20);
                iStack_ac = iStack_ac + (int)SUB84(auVar64._0_8_,0);
              }
            }
            else {
              pUVar56 = pUVar26;
              if (bVar63 == true) {
                pBVar24 = MatchSymbol(pUVar37,(System_String *)pUVar26,(int)in_stack_ffffff9c,iVar72
                                      ,in_stack_ffffff20);
                pUVar56 = (UIFont *)0x0;
                if (pBVar24 != (BMSymbol *)0x0) {
                  iVar32 = pUVar37->mSpacingX;
                  iVar59 = BMSymbol::get_width(pBVar24,(void *)0x0);
                  iStack_ac = iVar59 + iStack_ac + iVar32;
                  iVar59 = BMSymbol::get_length(pBVar24,(void *)0x0);
                  in_stack_ffffff9c = (UIFont *)((int)in_stack_ffffff9c + iVar59 + -1);
                  pUVar55 = (UIFont *)0x0;
                  goto LAB_0004fc68;
                }
              }
              if (pUVar37->mFont == (BMFont *)0x0) goto LAB_0004fcd4;
              pBVar48 = BMFont::GetGlyph(pUVar37->mFont,(int)unaff_r10,(void *)0x0);
              if (pBVar48 != (BMGlyph *)0x0) {
                iVar32 = pBVar48->advance;
                iVar59 = pUVar37->mSpacingX;
                if (pUVar55 != (UIFont *)0x0) {
                  iVar33 = BMGlyph::GetKerning(pBVar48,(int)pUVar55,(void *)0x0);
                  iVar32 = iVar32 + iVar33;
                }
                iStack_ac = iStack_ac + iVar59 + iVar32;
                pUVar55 = unaff_r10;
              }
            }
LAB_0004fc68:
            in_stack_ffffff9c = (UIFont *)((int)&in_stack_ffffff9c->klass + 1);
          } while ((int)in_stack_ffffff9c < iVar72);
        }
        if (iVar27 < 1) {
          uVar73 = 0x3f8000003f800000;
        }
        else {
          auVar67._8_8_ = FixedToFP(CONCAT44(iVar27,iVar27),0,0,0,0x20);
          auVar67._0_8_ = 0x3f8000003f800000;
          auVar68._4_12_ = auVar67._4_12_;
          auVar68._0_4_ = 1.0 / (float)auVar67._8_8_;
          uVar73 = auVar68._0_8_;
        }
        if (iStack_b0 < iStack_ac) {
          iStack_b0 = iStack_ac;
        }
        uVar43 = iStack_b4 + iVar58;
        uVar74 = FixedToFP(CONCAT44(iStack_b0,iStack_b0),0,0,0,0x20);
        uVar75 = FixedToFP(CONCAT44(uVar43,uVar43),0,0,0,0x20);
        uVar74 = FloatVectorMult(uVar74,uVar73,2,0x20);
        pvStack_a8 = (void *)uVar74;
        uVar73 = FloatVectorMult(uVar75,uVar73,2,0x20);
        pvStack_a4 = (void *)uVar73;
LAB_0004fcb6:
        pUVar57->klass = pvStack_a8;
        pUVar57->monitor = pvStack_a4;
        return (bool)(char)uVar43;
      }
    }
  }
LAB_0004fcd4:
  uVar75 = func_0x00e899f0();
  pSStack_10c = (System_String *)((ulonglong)uVar75 >> 0x20);
  pUStack_114 = (UIFont *)uVar75;
  pcStack_e4 = MatchSymbol + 1;
  pUVar57 = extraout_r3;
  pUStack_100 = pUVar25;
  pUStack_fc = unaff_r10;
  pUStack_f4 = in_stack_ffffff9c;
  pUStack_ec = pUVar56;
  pUStack_e8 = (UIAtlas_Sprite *)&puStack_6c;
  uVar74 = uVar73;
  uVar11 = uVar73;
  if (pUStack_114->mSymbols != (void *)0x0) {
    pUStack_110 = extraout_r2;
    pUStack_f8 = (UnityEngine_Font *)uVar73;
    pUStack_f0 = (UIAtlas *)((ulonglong)uVar73 >> 0x20);
    func_0x00e97d5c(&pUStack_108,0x14);
    iVar72 = (*pUStack_104->klass)(pUStack_108);
    if ((iVar72 != 0) && (0 < iVar72)) {
      fStack_118 = (float)((int)extraout_r3 - (int)pUStack_110);
      pUVar57 = (UIFont *)0x0;
      do {
        uVar11 = CONCAT44(pUStack_f0,pUStack_f8);
        uVar75 = CONCAT44(pSStack_10c,pUStack_114);
        uVar74 = uVar73;
        if (pUStack_114->mSymbols == (void *)0x0) goto LAB_0004fdac;
        func_0x00e97d5c(&pUStack_108,0x1f);
        pBVar24 = (BMSymbol *)(*pUStack_104->klass)(pUStack_108,pUVar57);
        uVar11 = CONCAT44(pUStack_f0,pUStack_f8);
        uVar75 = CONCAT44(pSStack_10c,pUStack_114);
        uVar73 = CONCAT44(iVar72,pBVar24);
        uVar74 = CONCAT44(iVar72,pBVar24);
        if (pBVar24 == (BMSymbol *)0x0) goto LAB_0004fdac;
        pUVar25 = (UIFont *)BMSymbol::get_length(pBVar24,(void *)0x0);
        if ((pUVar25 != (UIFont *)0x0) && ((int)pUVar25 <= (int)fStack_118)) {
          pvVar22 = extraout_r1;
          if (0 < (int)pUVar25) {
            uVar74 = uVar73;
            if (pSStack_10c == (System_String *)0x0) goto LAB_0004fdb0;
            unaff_r10 = (UIFont *)0x0;
            do {
              uVar18 = System.String::get_Chars
                                 (pSStack_10c,(int)((int)&pUStack_110->klass + (int)unaff_r10),
                                  (void *)0x0);
              uVar11 = CONCAT44(pUStack_f0,pUStack_f8);
              uVar75 = CONCAT44(pSStack_10c,pUStack_114);
              in_stack_ffffff9c = (UIFont *)(uint)uVar18;
              if (pBVar24->sequence == (System_String *)0x0) goto LAB_0004fdac;
              uVar18 = System.String::get_Chars(pBVar24->sequence,(int)unaff_r10,(void *)0x0);
              if (in_stack_ffffff9c != (UIFont *)(uint)uVar18) goto LAB_0004fd96;
              unaff_r10 = (UIFont *)((int)&unaff_r10->klass + 1);
              pvVar22 = extraout_r1_00;
            } while ((int)unaff_r10 < (int)pUVar25);
          }
          atlas = get_atlas(pUStack_114,pvVar22);
          bVar13 = BMSymbol::Validate(pBVar24,atlas,(void *)0x0);
          if (bVar13) goto LAB_0004fda2;
        }
LAB_0004fd96:
        pUVar57 = (UIFont *)((int)&pUVar57->klass + 1);
      } while ((int)pUVar57 < iVar72);
    }
    pBVar24 = (BMSymbol *)0x0;
LAB_0004fda2:
    return SUB41(pBVar24,0);
  }
LAB_0004fdac:
  pUStack_f0 = (UIAtlas *)((ulonglong)uVar11 >> 0x20);
  pUStack_f8 = (UnityEngine_Font *)uVar11;
  pSStack_10c = (System_String *)((ulonglong)uVar75 >> 0x20);
  pUStack_114 = (UIFont *)uVar75;
  func_0x00e899f0();
LAB_0004fdb0:
  pUVar55 = (UIFont *)((ulonglong)uVar74 >> 0x20);
  pUVar37 = (UIFont *)uVar74;
  func_0x00e899f0();
  pcStack_11c = EndLine + 1;
  ppUVar62 = &pUStack_128;
  pUStack_128 = in_stack_ffffff9c;
  pUStack_124 = pUVar55;
  ppUStack_120 = &pUStack_e8;
  if (extraout_r1_01->klass != (System_Text_StringBuilder *)0x0) {
    iVar72 = System.Text.StringBuilder::get_Length(extraout_r1_01->klass,(void *)0x0);
    if (iVar72 < 2) {
LAB_0004fdf4:
      pUStack_12c = pUStack_128;
      pSVar45 = extraout_r1_01->klass;
      if (pSVar45 != (System_Text_StringBuilder *)0x0) {
        pvVar22 = (void *)0x0;
        pUStack_128 = pUStack_124;
        iVar72 = pSVar45->_length + 1;
        pUStack_124 = pUVar57;
        if (pSVar45->_cached_str == (void *)0x0) {
          if (pSVar45->_str == (System_String *)0x0) goto LAB_0061d9ae;
          iVar27 = System.String::get_Length(pSVar45->_str,(void *)0x0);
          pvVar22 = extraout_r2_03;
          if (iVar27 < iVar72) goto LAB_0061d992;
        }
        else {
LAB_0061d992:
          System.Text.StringBuilder::InternalEnsureCapacity(pSVar45,iVar72,pvVar22);
        }
        if (pSVar45->_str != (System_String *)0x0) {
          System.String::InternalSetChar(pSVar45->_str,pSVar45->_length,10,(void *)0x0);
          pSVar45->_length = iVar72;
          return SUB41(pSVar45,0);
        }
LAB_0061d9ae:
        uVar73 = func_0x00e899f0();
        pSVar44 = (System_String *)((ulonglong)uVar73 >> 0x20);
        pvVar22 = (void *)uVar73;
        pUStack_130 = (UIFont *)0x61d9b3;
        pUStack_138 = (void *)0xa;
        pUStack_144 = pUVar25;
        pUStack_140 = (UIFont *)pSVar45;
        pUStack_13c = (UIFont *)iVar72;
        pUStack_134 = (UIFont *)&ppUStack_120;
        if (cRam01426fe8 == '\0') {
          uVar21 = func_0x00e8e7f8(1);
          cRam01426fe8 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar21;
        }
        System.Object::_ctor(pvVar22,(void *)0x0);
        puVar50 = PTR_DAT_0127c380;
        if (pSVar44 == (System_String *)0x0) {
          iVar72 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar72 + 0xad) & 1) != 0) && (*(int *)(iVar72 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar72 = *(int *)puVar50;
          }
          pSVar44 = (System_String *)**(int **)(iVar72 + 0x50);
          if (pSVar44 == (System_String *)0x0) {
            uVar73 = func_0x00e899f0();
            pSVar45 = System.Text.StringBuilder::Replace
                                ((System_Text_StringBuilder *)uVar73,
                                 (System_String *)((ulonglong)uVar73 >> 0x20),newValue,0,
                                 ((System_Text_StringBuilder *)uVar73)->_length,in_stack_fffffeb0);
            return SUB41(pSVar45,0);
          }
        }
        iVar72 = System.String::get_Length(pSVar44,(void *)0x0);
        *(int *)((int)pvVar22 + 8) = iVar72;
        *(System_String **)((int)pvVar22 + 0xc) = pSVar44;
        *(System_String **)((int)pvVar22 + 0x10) = pSVar44;
        *(undefined4 *)((int)pvVar22 + 0x14) = 0x7fffffff;
        return SUB41(iVar72,0);
      }
    }
    else if (extraout_r1_01->klass != (System_Text_StringBuilder *)0x0) {
      pUVar55 = (UIFont *)(iVar72 + -1);
      uVar18 = System.Text.StringBuilder::get_Chars(extraout_r1_01->klass,(int)pUVar55,(void *)0x0);
      pUStack_12c = pUStack_128;
      if (uVar18 != 0x20) goto LAB_0004fdf4;
      pUVar26 = extraout_r1_01->klass;
      if (pUVar26 != (UIFont *)0x0) {
        pvVar22 = (void *)0xa;
        pUStack_128 = pUStack_124;
        pUStack_124 = pUVar57;
        pUStack_130 = pUVar25;
        if (cRam01427004 == '\0') {
          uVar21 = func_0x00e8e7f8(0x636,pUVar55,10,0);
          *(undefined4 *)PTR_DAT_0127fac0 = uVar21;
          cRam01427004 = '\x01';
          pvVar22 = extraout_r2_04;
        }
        pUVar57 = (UIFont *)(pUVar26->m_UnityRuntimeReferenceData).instanceID;
        bVar63 = SBORROW4((int)pUVar57,(int)pUVar55);
        bVar13 = pUVar57 == pUVar55;
        iVar27 = (int)pUVar57 - (int)pUVar55;
        if ((int)pUVar55 < (int)pUVar57) {
          bVar63 = SBORROW4((int)pUVar55,-1);
          bVar13 = pUVar55 == (UIFont *)0xffffffff;
          iVar27 = iVar72;
        }
        pUStack_140 = pUVar55;
        if (!bVar13 && iVar27 < 0 == bVar63) {
          if (pUVar26->mMat != (UnityEngine_Material *)0x0) {
            System.Text.StringBuilder::InternalEnsureCapacity
                      ((System_Text_StringBuilder *)pUVar26,(int)pUVar57,pvVar22);
          }
          pSVar42 = (pUVar26->m_UnityRuntimeReferenceData).cachedPtr;
          if (pSVar42 != (System_Exception *)0x0) {
            if (cRam01425064 == '\0') {
              uVar21 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar21;
              uVar21 = func_0x00e8f1d0(0x11d9);
              *(undefined4 *)PTR_DAT_012842ac = uVar21;
              cRam01425064 = '\x01';
            }
            pUVar37 = pSVar42->trace_ips;
            pUVar57 = pUVar37;
            if (pUVar55 < pUVar37) {
              pUVar57 = (UIFont *)((int)pSVar42 + (int)pUVar55 * 2);
            }
            if (pUVar55 < pUVar37) {
              *(undefined2 *)&(pUVar57->m_UnityRuntimeReferenceData).cachedPtr = 10;
              return SUB41(pUVar57,0);
            }
            pUVar57 = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor
                      ((System_ArgumentOutOfRangeException *)pUVar57,
                       *(System_String **)PTR_DAT_012842ac,(void *)0x0);
            uVar73 = func_0x0051eca8(pUVar57);
            iVar27 = (int)((ulonglong)uVar73 >> 0x20);
            iVar72 = (int)uVar73;
            pUStack_134 = (void *)0x531bf7;
            pUStack_144 = pUVar57;
            pUStack_13c = (UIFont *)pSVar42;
            pUStack_138 = (UIFont *)&ppUStack_120;
            if (cRam01425068 == '\0') {
              uVar21 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar21;
              uVar21 = func_0x00e8f1d0(0x11da);
              *(undefined4 *)PTR_DAT_012842b0 = uVar21;
              uVar21 = func_0x00e8f1d0(0x11db);
              *(undefined4 *)PTR_DAT_012842b4 = uVar21;
              cRam01425068 = '\x01';
            }
            if (iVar27 <= *(int *)(iVar72 + 8)) {
              puVar38 = (undefined2 *)(iVar72 + 0xc + *(int *)(iVar72 + 8) * 2);
              for (puVar47 = (undefined2 *)(iVar72 + 0xc + iVar27 * 2); puVar47 < puVar38;
                  puVar47 = puVar47 + 1) {
                *puVar47 = 0;
              }
              *(int *)(iVar72 + 8) = iVar27;
              return SUB41(puVar38,0);
            }
            pSVar39 = (System_ArgumentOutOfRangeException *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor
                      (pSVar39,*(System_String **)PTR_DAT_012842b0,
                       *(System_String **)PTR_DAT_012842b4,(void *)0x0);
            uVar73 = func_0x0051eca8(pSVar39);
            pvVar22 = (void *)uVar73;
            iVar72 = FUN_00e73f58(pvVar22,(void *)((ulonglong)uVar73 >> 0x20));
            psVar61 = (short *)(iVar72 + (int)pvVar22);
            if (psVar61 < psVar61 + *(int *)((int)pvVar22 + 8) + -1) {
              sVar20 = 0;
              psVar52 = psVar61 + 1;
              psVar53 = psVar61;
              do {
                sVar1 = *psVar53;
                psVar53 = psVar52 + 1;
                sVar20 = (sVar20 * 0x1f + sVar1) * 0x1f + *psVar52;
                cVar16 = (char)sVar20;
                psVar52 = psVar52 + 2;
              } while (psVar53 < psVar61 + *(int *)((int)pvVar22 + 8) + -1);
            }
            else {
              cVar16 = '\0';
              psVar53 = psVar61;
            }
            if (psVar53 < psVar61 + *(int *)((int)pvVar22 + 8)) {
              cVar16 = cVar16 * '\x1f' + (char)*psVar53;
            }
            return (bool)cVar16;
          }
          func_0x00e899f0();
        }
        pUVar25 = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fac0);
        System.IndexOutOfRangeException::_ctor
                  ((System_IndexOutOfRangeException *)pUVar25,(void *)0x0);
        uVar73 = func_0x005e8400(pUVar25);
        pBVar60 = (BMGlyph *)((ulonglong)uVar73 >> 0x20);
        pUVar55 = (UIFont *)uVar73;
        pUStack_134 = (UIFont *)(System.Text.StringBuilder::ToString + 1);
        pUStack_148 = (UIFont *)0xa;
        pUVar57 = pUStack_148;
        pBVar48 = pBVar60;
        pUStack_144 = pUVar25;
        pUStack_13c = pUVar26;
        pUStack_138 = (UIFont *)&ppUStack_120;
        if (cRam0142700c == '\0') {
          uVar21 = func_0x00e8e7f8(0x67b);
          pBVar48 = (BMGlyph *)PTR_DAT_0127f8fc;
          *(undefined4 *)PTR_DAT_0127f8fc = uVar21;
          cRam0142700c = '\x01';
        }
        uVar43 = extraout_r2_05 | (uint)pBVar60;
        bVar13 = (int)uVar43 < 0;
        if (!bVar13) {
          uVar43 = (pUVar55->m_UnityRuntimeReferenceData).instanceID;
          pBVar48 = (BMGlyph *)(uVar43 - extraout_r2_05);
        }
        if (bVar13 || (int)pBVar48 < (int)pBVar60) {
          pSVar39 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          System.ArgumentOutOfRangeException::_ctor(pSVar39,(void *)0x0);
          uVar73 = func_0x005e8400(pSVar39);
          puVar49 = (undefined *)((ulonglong)uVar73 >> 0x20);
          pSVar45 = (System_Text_StringBuilder *)uVar73;
          puVar50 = puVar49;
          pvVar22 = extraout_r2_06;
          if (cRam01427010 == '\0') {
            uVar21 = func_0x00e8e7f8(0x67b);
            *(undefined4 *)PTR_DAT_0127f8fc = uVar21;
            uVar21 = func_0x00e8e7f8(1);
            puVar50 = PTR_DAT_0127c380;
            cRam01427010 = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar21;
            pvVar22 = extraout_r2_07;
          }
          uVar43 = (uint)extraout_r2_06 | (uint)puVar49;
          bVar13 = -1 < (int)uVar43;
          if (bVar13) {
            puVar50 = (undefined *)pSVar45->_length;
            uVar43 = (int)puVar50 - (int)extraout_r2_06;
          }
          if (!(!bVar13 || (int)uVar43 < (int)puVar49)) {
            if (pSVar45->_cached_str != (void *)0x0) {
              System.Text.StringBuilder::InternalEnsureCapacity(pSVar45,(int)puVar50,pvVar22);
              puVar50 = (undefined *)pSVar45->_length;
            }
            iVar72 = (int)puVar50 - ((int)extraout_r2_06 + (int)puVar49);
            if (0 < iVar72) {
              pSVar44 = pSVar45->_str;
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              System.String::CharCopy
                        ((void *)0x0,pSVar44,(int)puVar49,pSVar44,
                         (int)((int)extraout_r2_06 + (int)puVar49),iVar72,(void *)0x0);
              puVar50 = (undefined *)pSVar45->_length;
            }
            pSVar45->_length = (int)puVar50 - (int)extraout_r2_06;
            return SUB81(uVar73,0);
          }
          pSVar39 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          System.ArgumentOutOfRangeException::_ctor(pSVar39,(void *)0x0);
          uVar77 = func_0x005e8400(pSVar39);
          pSVar45 = System.Text.StringBuilder::Replace
                              ((System_Text_StringBuilder *)uVar77,(ushort)((uint6)uVar77 >> 0x20),
                               newChar,0,((System_Text_StringBuilder *)uVar77)->_length,
                               in_stack_fffffe80);
          return SUB41(pSVar45,0);
        }
        if (pBVar60 != (BMGlyph *)0x0 || uVar43 != extraout_r2_05) {
          pSVar44 = (pUVar55->m_UnityRuntimeReferenceData).cachedPtr;
          if (pSVar44 != (System_String *)0x0) {
            ppUVar62 = &pUStack_130;
            uVar43 = extraout_r2_05;
            pUVar57 = pUStack_144;
            pUVar25 = pUStack_140;
            pUVar55 = pUStack_13c;
            pUVar26 = pUStack_138;
            pUVar56 = pUStack_134;
code_r0x0052c3bc:
            ppUVar62[-1] = pUVar56;
            ppUVar62[-2] = pUVar26;
            ppUVar62[-3] = pUVar55;
            ppUVar62[-4] = pUVar25;
            ppUVar62[-5] = pUVar57;
            ppUVar62[-6] = pUVar37;
            ppUVar62[-7] = unaff_r10;
            ppUVar62[-8] = pUStack_148;
            if (cRam01424f64 == '\x01') {
              iVar72 = *(int *)PTR_DAT_0127c380;
            }
            else {
              iVar72 = func_0x00e8e7f8(1);
              cRam01424f64 = '\x01';
              *(int *)PTR_DAT_0127c380 = iVar72;
            }
            if (uVar43 == 0) {
              if (((*(ushort *)(iVar72 + 0xac) & 0x100) != 0) && (*(int *)(iVar72 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar72 = *(int *)PTR_DAT_0127c380;
              }
              pvVar22 = (void *)**(undefined4 **)(iVar72 + 0x50);
            }
            else {
              if (((*(ushort *)(iVar72 + 0xac) & 0x100) != 0) && (*(int *)(iVar72 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar73 = func_0x00e6e6e4(uVar43);
              pvVar22 = (void *)uVar73;
              pvVar23 = (void *)FUN_00e73f58(pvVar22,(void *)((ulonglong)uVar73 >> 0x20));
              pvVar36 = (void *)FUN_00e73f58(pvVar23,method_05);
              System.String::CharCopy
                        (pvVar36,(ushort *)((int)pvVar22 + (int)pvVar23),
                         (ushort *)((int)&pSVar44->klass + (int)pBVar60 * 2 + (int)pvVar36),uVar43,
                         ppUVar62[-9]);
            }
            return SUB41(pvVar22,0);
          }
          func_0x00e899f0();
        }
        pUVar25 = (UIFont *)&pUStack_138;
        pUVar26 = pUStack_13c;
        if (cRam01427008 == '\0') {
          pUVar26 = (UIFont *)0x1;
          uVar21 = func_0x00e8e7f8(1);
          cRam01427008 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar21;
        }
        puVar50 = PTR_DAT_0127c380;
        pUVar56 = (UIFont *)(pUVar55->m_UnityRuntimeReferenceData).instanceID;
        if (pUVar56 == (UIFont *)0x0) {
          iVar72 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar72 + 0xad) & 1) != 0) && (*(int *)(iVar72 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar72 = *(int *)puVar50;
          }
          return SUB41(**(undefined4 **)(iVar72 + 0x50),0);
        }
        if (pUVar55->mMat != (UnityEngine_Material *)0x0) {
          return SUB41(pUVar55->mMat,0);
        }
        pSVar44 = (pUVar55->m_UnityRuntimeReferenceData).cachedPtr;
        if (pSVar44 != (System_String *)0x0) {
          iVar72 = System.String::get_Length(pSVar44,(void *)0x0);
          pUVar40 = (pUVar55->m_UnityRuntimeReferenceData).cachedPtr;
          if ((int)pUVar56 < iVar72 >> 1) {
            if (pUVar40 != (UnityEngine_Material *)0x0) {
              pUVar40 = (UnityEngine_Material *)
                        System.String::SubstringUnchecked
                                  ((System_String *)pUVar40,0,
                                   (pUVar55->m_UnityRuntimeReferenceData).instanceID,(void *)0x0);
              pUVar55->mMat = pUVar40;
              return SUB41(pUVar40,0);
            }
          }
          else {
            pUVar55->mMat = pUVar40;
            if (pUVar40 != (UnityEngine_Material *)0x0) {
              System.String::InternalSetLength
                        ((System_String *)pUVar40,(pUVar55->m_UnityRuntimeReferenceData).instanceID,
                         (void *)0x0);
              return SUB41((pUVar55->m_UnityRuntimeReferenceData).cachedPtr,0);
            }
          }
        }
        __this_00 = (System_Security_Cryptography_AsymmetricAlgorithm *)func_0x00e899f0();
        pUStack_148 = (UIFont *)0x5f18cb;
        *(undefined1 *)((int)&__this_00[1].monitor + 2) = 1;
        System.Security.Cryptography.AsymmetricAlgorithm::_ctor(__this_00,(void *)0x0);
        ppUVar62 = &pUStack_144;
        uVar76 = ZEXT48(__this_00);
        uVar10 = CONCAT44(unaff_r10,pUVar37);
        do {
          uVar9 = uVar76;
          pSVar41 = (System_Security_Cryptography_CspParameters *)(uVar9 >> 0x20);
          __this_01 = (System_Security_Cryptography_RSACryptoServiceProvider *)uVar9;
          ppUVar62[-1] = pUStack_148;
          ppUVar62[-2] = pUVar25;
          ppUVar62[-3] = pUVar26;
          ppUVar62[-4] = pUVar56;
          ppUVar62[-5] = pUVar55;
          ppUVar62[-6] = (UIFont *)uVar10;
          ppUVar62[-7] = (UIFont *)(uVar10 >> 0x20);
          ppUVar62[-8] = pUVar57;
          pUVar57 = (UIFont *)&cRam01426c70;
          if (cRam01426c70 == '\0') {
            uVar21 = func_0x00e8e7f8(0x7ec);
            *(undefined4 *)PTR_DAT_0127facc = uVar21;
            uVar21 = func_0x00e8e7f8(0x7ed);
            *(undefined4 *)PTR_DAT_0127fad0 = uVar21;
            uVar21 = func_0x00e8e7f8(0xaa5);
            *(undefined4 *)PTR_DAT_01285ba0 = uVar21;
            uVar21 = func_0x00e8e7f8(0x976);
            *(undefined4 *)PTR_DAT_012845ec = uVar21;
            uVar21 = func_0x00e8e7f8(0x8e2);
            *(undefined4 *)PTR_DAT_0127fa68 = uVar21;
            uVar21 = func_0x00e8e7f8(0x872);
            *(undefined4 *)PTR_DAT_0127fb08 = uVar21;
            uVar21 = func_0x00e8e7f8(0x972);
            *(undefined4 *)PTR_DAT_01284088 = uVar21;
            uVar21 = func_0x00e8e864(0x45d);
            *(undefined4 *)PTR_DAT_01285b9c = uVar21;
            cRam01426c70 = '\x01';
          }
          uVar21 = *(undefined4 *)PTR_DAT_0127facc;
          func_0x00e87108(uVar21);
          pUVar26 = (UIFont *)func_0x00e860a0(uVar21,1);
          __this_01->LegalKeySizesValue = pUVar26;
          pUVar37 = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fad0);
          System.Object::_ctor(pUVar37,(void *)0x0);
          (pUVar37->m_UnityRuntimeReferenceData).instanceID = 0x4000;
          (pUVar37->m_UnityRuntimeReferenceData).cachedPtr = (void *)0x180;
          pUVar37->mMat = (UnityEngine_Material *)0x8;
          if (pUVar26 == (UIFont *)0x0) {
LAB_005f1ba6:
            func_0x00e899f0();
          }
          else {
            if ((pUVar26->m_UnityRuntimeReferenceData).cachedPtr == (System_Exception *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pUVar37 == (UIFont *)0x0) ||
               (iVar72 = func_0x00e87760(*(undefined4 *)((int)pUVar26->klass + 0x18),pUVar37->klass)
               , iVar72 != 0)) {
              pUVar26->mMat = (UnityEngine_Material *)pUVar37;
              System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize
                        ((System_Security_Cryptography_AsymmetricAlgorithm *)__this_01,0x400,
                         (void *)0x0);
              iVar72 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize
                                 (__this_01,method_06);
              __this_02 = (Mono_Security_Cryptography_RSAManaged *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
              Mono.Security.Cryptography.RSAManaged::_ctor(__this_02,iVar72,(void *)0x0);
              __this_01->rsa = __this_02;
              pUVar57 = *(UIFont **)PTR_DAT_01285b9c;
              pUVar26 = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
              Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                        (pUVar26,__this_01,pUVar57,(void *)0x0);
              pUVar37 = (UIFont *)0x0;
              if (__this_02 != (Mono_Security_Cryptography_RSAManaged *)0x0) {
                Mono.Security.Cryptography.RSAManaged::add_KeyGenerated
                          (__this_02,pUVar26,(void *)0x0);
                __this_01->persistKey = pSVar41 != (System_Security_Cryptography_CspParameters *)0x0
                ;
                if (pSVar41 == (System_Security_Cryptography_CspParameters *)0x0) {
                  pSVar41 = (System_Security_Cryptography_CspParameters *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fa68);
                  System.Security.Cryptography.CspParameters::_ctor(pSVar41,1,(void *)0x0);
                  pUVar57 = (UIFont *)PTR_DAT_0127fb08;
                  iVar72 = *(int *)PTR_DAT_0127fb08;
                  if (((*(byte *)(iVar72 + 0xad) & 1) != 0) && (*(int *)(iVar72 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar72 = *(int *)pUVar57;
                  }
                  if (**(char **)(iVar72 + 0x50) == '\0') {
LAB_005f1b7a:
                    __this_03 = (Mono_Security_Cryptography_KeyPairPersistence *)
                                func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                    Mono.Security.Cryptography.KeyPairPersistence::_ctor
                              (__this_03,pSVar41,(void *)0x0);
                    __this_01->store = __this_03;
                    return (bool)extraout_r0_00;
                  }
                  pUVar37 = (UIFont *)0x0;
                  if (pSVar41 != (System_Security_Cryptography_CspParameters *)0x0) {
                    uVar43 = System.Security.Cryptography.CspParameters::get_Flags
                                       (pSVar41,(void *)0x0);
                    System.Security.Cryptography.CspParameters::set_Flags
                              (pSVar41,uVar43 | 1,(void *)0x0);
                    goto LAB_005f1b7a;
                  }
                }
                else {
                  pUVar37 = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                  Mono.Security.Cryptography.KeyPairPersistence::_ctor
                            ((Mono_Security_Cryptography_KeyPairPersistence *)pUVar37,pSVar41,
                             (void *)0x0);
                  __this_01->store = (Mono_Security_Cryptography_KeyPairPersistence *)pUVar37;
                  if (pUVar37 != (UIFont *)0x0) {
                    Mono.Security.Cryptography.KeyPairPersistence::Load
                              ((Mono_Security_Cryptography_KeyPairPersistence *)pUVar37,(void *)0x0)
                    ;
                    if (__this_01->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                      pSVar44 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                          (__this_01->store,(void *)0x0);
                      if (pSVar44 == (System_String *)0x0) {
                        return false;
                      }
                      __this_01->persisted = true;
                      if (__this_01->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0)
                      {
                        pSVar44 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                            (__this_01->store,(void *)0x0);
                        func_0x00e97d5c(ppUVar62 + -10,8,__this_01);
                        uVar17 = (*ppUVar62[-9]->klass)(ppUVar62[-10],pSVar44);
                        return (bool)uVar17;
                      }
                    }
                  }
                }
              }
              func_0x00e899f0();
              goto LAB_005f1ba6;
            }
          }
          func_0x00e89c8c();
          uVar76 = func_0x005e8400();
          ppUVar62[-0xb] = (UIFont *)0x5f1bb3;
          ppUVar62[-0xc] = (UIFont *)(ppUVar62 + -2);
          ppUVar62[-0xd] = pUVar37;
          ppUVar62[-0xe] = pUVar57;
          *(undefined1 *)
           ((int)&((System_Security_Cryptography_AsymmetricAlgorithm *)uVar76)[1].monitor + 2) = 1;
          System.Security.Cryptography.AsymmetricAlgorithm::_ctor
                    ((System_Security_Cryptography_AsymmetricAlgorithm *)uVar76,(void *)0x0);
          pUVar55 = ppUVar62[-0xe];
          pUVar56 = ppUVar62[-0xd];
          pUVar25 = ppUVar62[-0xc];
          pUStack_148 = ppUVar62[-0xb];
          ppUVar62 = ppUVar62 + -10;
          pUVar57 = (UIFont *)0x400;
          uVar10 = uVar9;
        } while( true );
      }
    }
  }
  uVar73 = func_0x00e899f0();
  pBVar48 = (BMGlyph *)PTR_DAT_0127cce0;
  pBVar60 = (BMGlyph *)PTR_DAT_0127cb0c;
  pSVar44 = (System_String *)((ulonglong)uVar73 >> 0x20);
  pUVar26 = (UIFont *)uVar73;
  auVar69._12_4_ = 0;
  auVar69._0_12_ = extraout_var_03;
  auVar69 = auVar69 << 0x20;
  pUStack_12c = (UIFont *)0x4fe0b;
  __this_06 = (BMGlyph *)0x1;
  piVar51 = (int *)PTR_DAT_0127cce8;
  iVar72 = extraout_r3_00;
  pUStack_144 = unaff_r10;
  pUStack_140 = pUVar37;
  pUStack_13c = extraout_r1_01;
  pUStack_138 = pUVar55;
  pUStack_134 = pUVar57;
  pUStack_130 = (UIFont *)&ppUStack_120;
  do {
    if (cRam0141c22c == '\0') {
      uVar21 = func_0x00e8e7f8(0xad);
      pBVar60->klass = uVar21;
      iVar27 = func_0x00e8e7f8(0x9e);
      *piVar51 = iVar27;
      uVar21 = func_0x00e8e864(0xe0);
      auVar5._12_4_ = 0;
      auVar5._0_12_ = extraout_var_04;
      auVar69 = auVar5 << 0x20;
      pBVar48->klass = uVar21;
      cRam0141c22c = '\x01';
    }
    bVar13 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)pUVar26->mReplacement,
                        (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar22 = extraout_r1_02;
    if (!bVar13) goto LAB_0004fe98;
    pUVar26 = pUVar26->mReplacement;
  } while (pUVar26 != (UIFont *)0x0);
  func_0x00e899f0();
  auVar6._12_4_ = 0;
  auVar6._0_12_ = extraout_var_05;
  auVar69 = auVar6 << 0x20;
  pvVar22 = extraout_r1_03;
LAB_0004fe98:
  iVar27 = get_size(pUVar26,pvVar22);
  uVar74 = FixedToFP(CONCAT44(iVar27,iVar27),0,0,0,0x20);
  auVar70._8_8_ = auVar69._8_8_;
  auVar70._0_8_ = FloatVectorMult(uVar74,CONCAT44(extraout_r2_00,extraout_r2_00),2,0x20);
  pUVar57 = (UIFont *)
            UnityEngine.Mathf::RoundToInt
                      ((void *)0x0,(float)auVar70._0_8_,(void *)(float)auVar70._0_8_);
  bVar13 = SUB81((ulonglong)uVar73 >> 0x20,0);
  if ((int)pUVar57 < 1) {
    return bVar13;
  }
  piVar28 = (int *)0x0;
  pBVar24 = (BMSymbol *)0x0;
  if (pSVar44 != (System_String *)0x0) {
    bVar63 = false;
    pUVar55 = (UIFont *)System.String::get_Length(pSVar44,(void *)0x0);
    if ((pUStack_128 != (UIFont *)0x0) && (iVar72 == 1)) {
      bVar63 = get_hasSymbols(pUVar26,method_02);
    }
    bVar14 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)pUVar26->mDynamicFont,
                        (UnityEngine_Object *)0x0,(void *)0x0);
    pUVar56 = pUVar26;
    if (!bVar14) {
      piVar78 = &pUVar26->mDynamicFontStyle;
LAB_0004ff7e:
      piStack_178 = &pUVar26->mDynamicFontSize;
      __this_06 = (BMGlyph *)0x0;
      pUVar26 = pUVar55;
LAB_0004ff8a:
      pBVar60 = (BMGlyph *)((int)pUVar26 - ((int)pUVar57 >> 0x1f));
      pBVar48 = __this_06;
      while( true ) {
        __this_06 = pBVar48;
        pUVar37 = pUStack_140;
        unaff_r10 = pUStack_144;
        pUVar8 = pUVar26;
        if (0 < (int)pUVar26) {
          pUVar8 = pUVar57;
        }
        if ((int)pUVar8 < 1) break;
        pUVar26 = (UIFont *)((int)&pUVar26[-1].mColors + 3);
        pBVar24 = (BMSymbol *)0x0;
        uVar18 = System.String::get_Chars(pSVar44,(int)pUVar26,(void *)0x0);
        piVar28 = (int *)(uint)uVar18;
        if (bVar63 != false) {
          pBVar24 = MatchSymbol(pUVar56,pSVar44,(int)pUVar26,(int)pUVar55,in_stack_fffffe80);
        }
        pBVar54 = (BMGlyph *)pUVar56->mSpacingX;
        if (bVar14) {
          pBVar48 = pBVar54;
          pBVar60 = __this_06;
          if (pUVar56->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005008c;
          in_stack_fffffe80 = (System_Text_StringBuilder *)*piVar78;
          in_stack_fffffe84 = (void *)0x0;
          piVar28 = piVar51;
          bVar15 = UnityEngine.Font::GetCharacterInfo
                             (pUVar56->mDynamicFont,uVar18,
                              *(UnityEngine_CharacterInfo **)(*piVar51 + 0x50),*piStack_178,
                              (int)in_stack_fffffe80,(void *)0x0);
          if (bVar15) {
            auVar71._4_12_ = auVar70._4_12_;
            auVar71._0_4_ = *(undefined4 *)(*(int *)(*piVar51 + 0x50) + 0x24);
            auVar70._0_8_ = FPToFixed(auVar71._0_8_,0,0,3,0x20);
            pBVar54 = (BMGlyph *)((int)&pBVar54->klass + (int)auVar70._0_8_);
          }
          goto LAB_0004ff88;
        }
        if (pBVar24 != (BMSymbol *)0x0) {
          iVar72 = BMSymbol::get_advance(pBVar24,(void *)0x0);
          pBVar54 = (BMGlyph *)((int)&pBVar54->klass + iVar72);
          piVar28 = piVar51;
          goto LAB_0004ff88;
        }
        pBVar48 = __this_06;
        if (pUVar56->mFont == (BMFont *)0x0) goto LAB_0005008c;
        pBVar29 = BMFont::GetGlyph(pUVar56->mFont,(int)piVar28,(void *)0x0);
        pBVar60 = (BMGlyph *)((int)&pBVar60[-1].kerning + 3);
        pBVar48 = (BMGlyph *)0x0;
        if (pBVar29 != (BMGlyph *)0x0) goto code_r0x0004fff6;
      }
      uVar43 = (int)pUVar55 - (int)pBVar60;
      pUStack_140 = pUVar25;
      if (cRam01424f60 == '\0') {
        uVar21 = func_0x00e8e7f8(0x67b,pBVar60,uVar43,0);
        *(undefined4 *)PTR_DAT_0127f8fc = uVar21;
        uVar21 = func_0x00e8f1d0(0xa93);
        *(undefined4 *)PTR_DAT_01281500 = uVar21;
        uVar21 = func_0x00e8f1d0(0x11bb);
        *(undefined4 *)PTR_DAT_01284234 = uVar21;
        uVar21 = func_0x00e8f1d0(0x11be);
        *(undefined4 *)PTR_DAT_01284240 = uVar21;
        uVar21 = func_0x00e8f1d0(0x11c2);
        *(undefined4 *)PTR_DAT_01284250 = uVar21;
        uVar21 = func_0x00e8f1d0(0x11c3);
        *(undefined4 *)PTR_DAT_01284254 = uVar21;
        cRam01424f60 = '\x01';
      }
      if ((int)uVar43 < 0) {
        pSVar39 = (System_ArgumentOutOfRangeException *)
                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
        ppuVar35 = &PTR_DAT_01284234;
LAB_005202e4:
        ppuVar46 = &PTR_DAT_01281500;
      }
      else {
        if ((int)pBVar60 < 0) {
          pSVar39 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar35 = &PTR_DAT_01284234;
        }
        else {
          uVar34 = pSVar44->length;
          if ((int)pBVar60 <= (int)uVar34) {
            if ((int)(uVar34 - uVar43) < (int)pBVar60) {
              pSVar39 = (System_ArgumentOutOfRangeException *)
                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
              ppuVar35 = &PTR_DAT_01284254;
              goto LAB_005202e4;
            }
            if (pBVar60 == (BMGlyph *)0x0 && uVar34 == uVar43) {
              return bVar13;
            }
            pUVar57 = pUStack_13c;
            pUVar25 = pUStack_138;
            pUVar55 = pUStack_134;
            pUVar26 = pUStack_130;
            pUStack_148 = pUStack_140;
            pUVar56 = pUStack_12c;
            goto code_r0x0052c3bc;
          }
          pSVar39 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar35 = &PTR_DAT_01284250;
        }
        ppuVar46 = &PTR_DAT_01284240;
      }
      System.ArgumentOutOfRangeException::_ctor
                (pSVar39,*(System_String **)*ppuVar46,*(System_String **)*ppuVar35,(void *)0x0);
      func_0x0051eca8(pSVar39);
      pUStack_144 = (UIFont *)(System.String::op_Equality + 1);
      if (cRam014250a0 == '\x01') {
        iVar72 = *(int *)PTR_DAT_0127c380;
      }
      else {
        iVar72 = func_0x00e8e7f8(1);
        cRam014250a0 = '\x01';
        *(int *)PTR_DAT_0127c380 = iVar72;
      }
      if (((*(byte *)(iVar72 + 0xad) & 1) != 0) && (*(int *)(iVar72 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (extraout_r1_04 == extraout_r2_02) {
        return true;
      }
      if (extraout_r1_04 == 0 || extraout_r2_02 == 0) {
        return false;
      }
      iVar72 = *(int *)(extraout_r1_04 + 8);
      if (iVar72 != *(int *)(extraout_r2_02 + 8)) {
        return false;
      }
      piVar51 = (int *)(extraout_r2_02 + 0xc);
      piVar28 = (int *)(extraout_r1_04 + 0xc);
      for (; 7 < iVar72; iVar72 = iVar72 + -8) {
        iVar27 = *piVar51;
        iVar58 = *piVar28;
        bVar13 = iVar58 != iVar27;
        if (!bVar13) {
          iVar58 = piVar51[1];
          iVar27 = piVar28[1];
        }
        if (bVar13 || iVar27 != iVar58) {
          return false;
        }
        iVar58 = piVar51[2];
        iVar27 = piVar28[2];
        bVar13 = iVar27 != iVar58;
        if (!bVar13) {
          iVar58 = piVar51[3];
          iVar27 = piVar28[3];
        }
        if (bVar13 || iVar27 != iVar58) {
          return false;
        }
        piVar51 = piVar51 + 4;
        piVar28 = piVar28 + 4;
      }
      if (3 < iVar72) {
        if (*piVar28 != *piVar51) {
          return false;
        }
        if (piVar28[1] != piVar51[1]) {
          return false;
        }
        iVar72 = iVar72 + -4;
        piVar51 = piVar51 + 2;
        piVar28 = piVar28 + 2;
      }
      if (1 < iVar72) {
        if (*piVar28 != *piVar51) {
          return false;
        }
        iVar72 = iVar72 + -2;
        piVar51 = piVar51 + 1;
        piVar28 = piVar28 + 1;
      }
      if (iVar72 == 0) {
        return true;
      }
      return (short)*piVar28 == (short)*piVar51;
    }
    __this_06 = (BMGlyph *)pUVar26->mDynamicFont;
    pBVar24 = pBVar48->klass;
    piVar28 = (int *)func_0x00e919f4(pBVar60->klass);
    auVar7._12_4_ = 0;
    auVar7._0_12_ = extraout_var_06;
    auVar70 = auVar7 << 0x20;
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(piVar28,pUVar26,pBVar24,(void *)0x0);
    if (__this_06 != (BMGlyph *)0x0) {
      UnityEngine.Font::set_textureRebuildCallback
                ((UnityEngine_Font *)__this_06,piVar28,(void *)0x0);
      pBVar48 = (BMGlyph *)0x0;
      if (pUVar26->mDynamicFont != (UnityEngine_Font *)0x0) {
        piVar28 = &pUVar26->mDynamicFontStyle;
        in_stack_fffffe80 = (System_Text_StringBuilder *)0x0;
        piVar78 = piVar28;
        UnityEngine.Font::RequestCharactersInTexture
                  (pUVar26->mDynamicFont,pSVar44,pUVar26->mDynamicFontSize,*piVar28,(void *)0x0);
        if (pUVar26->mDynamicFont != (UnityEngine_Font *)0x0) {
          UnityEngine.Font::set_textureRebuildCallback
                    (pUVar26->mDynamicFont,(void *)0x0,(void *)0x0);
          goto LAB_0004ff7e;
        }
      }
    }
  }
LAB_0005008c:
  pUVar57 = (UIFont *)func_0x00e899f0();
  maxWidth = extraout_s0_00;
  pBStack_1a0 = pBVar24;
  pBStack_19c = __this_06;
  pBStack_198 = pBVar60;
  pBStack_194 = pBVar48;
  pUStack_190 = pUVar26;
  piStack_18c = piVar28;
  ppUStack_188 = &pUStack_130;
  if (cRam0141c230 == '\0') {
    uVar21 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar21;
    uVar21 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar21;
    uVar21 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar21;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uVar21 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar21;
    uVar21 = func_0x00e8e864(0xe0);
    cRam0141c230 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar21;
    maxWidth = extraout_s0_01;
  }
  apSStack_1ac[0] = (System_Text_StringBuilder *)0x0;
  bVar13 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar57->mReplacement,
                      (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar13) {
    if (pUVar57->mReplacement != (UIFont *)0x0) {
      pSVar44 = WrapText(pUVar57->mReplacement,__this_04,maxWidth,maxLineCount,
                         SUB41(extraout_r3_01,0),(int)in_stack_fffffe80,in_stack_fffffe84);
      return (bool)(char)pSVar44;
    }
    goto LAB_0005061e;
  }
  iVar72 = get_size(pUVar57,method_03);
  uVar73 = FixedToFP(CONCAT44(iVar72,iVar72),0,0,0,0x20);
  uVar73 = FloatVectorMult(uVar73,CONCAT44(maxLineCount,maxLineCount),2,0x20);
  iVar72 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar73,(void *)(float)uVar73);
  pSVar44 = __this_04;
  if (iVar72 < 1) goto LAB_00050610;
  pSVar45 = (System_Text_StringBuilder *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
  c.g = (float)extraout_var_07._0_4_;
  c.b = (float)extraout_var_07._4_4_;
  c.a = (float)extraout_var_07._8_4_;
  c.r = extraout_s0_02;
  System.Text.StringBuilder::_ctor(pSVar45,(void *)0x0);
  apSStack_1ac[0] = pSVar45;
  if (__this_04 == (System_String *)0x0) goto LAB_0005061e;
  bVar13 = false;
  pvVar22 = (void *)System.String::get_Length(__this_04,(void *)0x0);
  if ((in_stack_fffffe84 != (void *)0x0) && (in_stack_fffffe80 == (System_Text_StringBuilder *)0x1))
  {
    bVar13 = get_hasSymbols(pUVar57,method_04);
  }
  bVar63 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar57->mDynamicFont,
                      (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar63) {
    __this_05 = pUVar57->mDynamicFont;
    pvVar36 = *(void **)PTR_DAT_0127cce0;
    pvVar23 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
    c.g = (float)extraout_var_08._0_4_;
    c.b = (float)extraout_var_08._4_4_;
    c.a = (float)extraout_var_08._8_4_;
    c.r = extraout_s0_03;
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(pvVar23,pUVar57,pvVar36,(void *)0x0);
    if (__this_05 == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(__this_05,pvVar23,(void *)0x0);
    if (pUVar57->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    in_stack_fffffdf0 = (void *)0x0;
    UnityEngine.Font::RequestCharactersInTexture
              (pUVar57->mDynamicFont,__this_04,pUVar57->mDynamicFontSize,pUVar57->mDynamicFontStyle,
               (void *)0x0);
    if (pUVar57->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(pUVar57->mDynamicFont,(void *)0x0,(void *)0x0);
  }
  puVar12 = PTR_DAT_0127cce8;
  puVar49 = PTR_DAT_0127c7d4;
  puVar50 = PTR_DAT_0127c380;
  if (0 < (int)pvVar22) {
    pvStack_1d0 = (void *)0x1;
    iVar27 = 0;
    pSStack_1d8 = (System_Text_StringBuilder *)0x0;
    iVar58 = 0;
    iVar59 = 0;
    pvStack_1c4 = (void *)0x1;
    iStack_1cc = iVar72;
LAB_000502b6:
    uVar18 = System.String::get_Chars(__this_04,iVar59,(void *)0x0);
    index = (System_Text_StringBuilder *)(uint)uVar18;
    if (index == (System_Text_StringBuilder *)0xa) {
      if (pvStack_1c4 == extraout_r3_01 || extraout_r3_01 == (void *)0x1) goto LAB_000505e0;
      if (iVar58 < iVar59) {
        pSVar44 = System.String::Substring(__this_04,iVar58,iVar59 + 1 + iVar27,(void *)0x0);
        if (pSVar45 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(pSVar45,pSVar44,(void *)0x0);
      }
      else {
        if (pSVar45 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(pSVar45,10,(void *)0x0);
      }
      iVar58 = iVar59 + 1;
LAB_00050398:
      pvStack_1c4 = (void *)((int)pvStack_1c4 + 1);
      pSStack_1d8 = (System_Text_StringBuilder *)0x0;
      pvStack_1d0 = (void *)0x1;
      iStack_1cc = iVar72;
    }
    else {
      if (((index == (System_Text_StringBuilder *)0x20) &&
          (pSStack_1d8 != (System_Text_StringBuilder *)0x20)) && (iVar58 < iVar59)) {
        pSVar44 = System.String::Substring(__this_04,iVar58,iVar59 + 1 + iVar27,(void *)0x0);
        if (pSVar45 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        pvStack_1d0 = (void *)0x0;
        pSVar30 = System.Text.StringBuilder::Append(pSVar45,pSVar44,(void *)0x0);
        pSStack_1d8 = (System_Text_StringBuilder *)0x20;
        iVar58 = iVar59 + 1;
      }
      else {
        pSVar30 = index;
      }
      if (index == (System_Text_StringBuilder *)0x5b) {
        pSVar30 = in_stack_fffffe80;
      }
      if ((index == (System_Text_StringBuilder *)0x5b && pSVar30 == (System_Text_StringBuilder *)0x1
          ) && (iVar27 = iVar59 + 2, iVar27 < (int)pvVar22)) {
        pvVar23 = (void *)(iVar59 + 1);
        uVar19 = System.String::get_Chars(__this_04,(int)pvVar23,(void *)0x0);
        if ((uVar19 == 0x2d) &&
           (uVar19 = System.String::get_Chars(__this_04,iVar27,(void *)0x0), uVar19 == 0x5d)) {
          iVar59 = iVar27;
          goto LAB_000505d0;
        }
        iVar27 = iVar59 + 7;
        if ((iVar27 < (int)pvVar22) &&
           (uVar19 = System.String::get_Chars(__this_04,iVar27,(void *)0x0), uVar19 == 0x5d)) {
          if (((*(byte *)(*(int *)puVar49 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar49 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          c = NGUITools::ParseColor(apvStack_1bc,(System_String *)0x0,(int)__this_04,pvVar23);
          in_stack_fffffdf0 = pvStack_1b0;
          pSVar44 = NGUITools::EncodeColor((void *)0x0,c,apvStack_1bc[0]);
          pSVar31 = System.String::Substring(__this_04,(int)pvVar23,6,(void *)0x0);
          if (pSVar31 != (System_String *)0x0) {
            pSVar31 = System.String::ToUpper(pSVar31,(void *)0x0);
            if (((*(byte *)(*(int *)puVar50 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar50 + 0x60) == 0)) {
              c.r = (float)func_0x00e97f1c();
              c.g = (float)extraout_var_09._0_4_;
              c.b = (float)extraout_var_09._4_4_;
              c.a = (float)extraout_var_09._8_4_;
            }
            bVar14 = System.String::op_Equality((void *)0x0,pSVar44,pSVar31,(void *)0x0);
            if (bVar14) {
              iVar59 = iVar27;
              goto LAB_000505d0;
            }
            goto LAB_00050446;
          }
          goto LAB_0005061e;
        }
      }
LAB_00050446:
      if (bVar13 == true) {
        pBStack_1ec = MatchSymbol(pUVar57,__this_04,iVar59,(int)pvVar22,in_stack_fffffdf0);
      }
      else {
        pBStack_1ec = (BMSymbol *)0x0;
      }
      iVar27 = pUVar57->mSpacingX;
      if (bVar63) {
        if (pUVar57->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
        in_stack_fffffdf0 = (void *)pUVar57->mDynamicFontStyle;
        bVar14 = UnityEngine.Font::GetCharacterInfo
                           (pUVar57->mDynamicFont,uVar18,
                            *(UnityEngine_CharacterInfo **)(*(int *)puVar12 + 0x50),
                            pUVar57->mDynamicFontSize,(int)in_stack_fffffdf0,(void *)0x0);
        if (bVar14) {
          iVar32 = UnityEngine.Mathf::RoundToInt
                             ((void *)0x0,c.r,*(void **)(*(int *)(*(int *)puVar12 + 0x50) + 0x24));
          goto LAB_000504b4;
        }
      }
      else {
        if (pBStack_1ec == (BMSymbol *)0x0) {
          pBStack_1ec = (BMSymbol *)0x0;
          if (pUVar57->mFont != (BMFont *)0x0) {
            pBVar48 = BMFont::GetGlyph(pUVar57->mFont,(int)index,(void *)0x0);
            if (pBVar48 != (BMGlyph *)0x0) {
              iVar32 = pBVar48->advance;
              if (pSStack_1d8 != (System_Text_StringBuilder *)0x0) {
                iVar33 = BMGlyph::GetKerning(pBVar48,(int)pSStack_1d8,(void *)0x0);
                iVar32 = iVar32 + iVar33;
              }
              iVar27 = iVar27 + iVar32;
              goto LAB_000504be;
            }
            goto LAB_000505d0;
          }
          goto LAB_0005061e;
        }
        iVar32 = BMSymbol::get_advance(pBStack_1ec,(void *)0x0);
LAB_000504b4:
        iVar27 = iVar27 + iVar32;
      }
LAB_000504be:
      iStack_1cc = iStack_1cc - iVar27;
      if (iStack_1cc < 0) {
        if ((extraout_r3_01 != (void *)0x1 && pvStack_1d0 == (void *)0x0) &&
           (pvStack_1c4 != extraout_r3_01)) {
          for (; pvVar23 = pvVar22, iVar58 < (int)pvVar22; iVar58 = iVar58 + 1) {
            uVar18 = System.String::get_Chars(__this_04,iVar58,(void *)0x0);
            pvVar23 = (void *)(uint)uVar18;
            pvStack_1d0 = extraout_r2_01;
            if (pvVar23 != (void *)0x20) break;
          }
          EndLine(pvVar23,apSStack_1ac,pvStack_1d0);
          iVar59 = iVar58 + -1;
          goto LAB_00050398;
        }
        iVar32 = UnityEngine.Mathf::Max((void *)0x0,0,iVar59 - iVar58,(void *)0x0);
        pSVar44 = System.String::Substring(__this_04,iVar58,iVar32,(void *)0x0);
        if (pSVar45 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(pSVar45,pSVar44,(void *)0x0);
        if (pvStack_1c4 == extraout_r3_01 || extraout_r3_01 == (void *)0x1) goto LAB_00050606;
        EndLine(pvStack_1c4,apSStack_1ac,method_07);
        iVar58 = iVar59;
        if (index == (System_Text_StringBuilder *)0x20) {
          iVar58 = iVar59 + 1;
        }
        pSStack_1d8 = (System_Text_StringBuilder *)0x0;
        iStack_1cc = iVar72;
        if (index != (System_Text_StringBuilder *)0x20) {
          iStack_1cc = iVar72 - iVar27;
        }
        pvStack_1c4 = (void *)((int)pvStack_1c4 + 1);
        pvStack_1d0 = (void *)0x1;
      }
      else {
        pSStack_1d8 = index;
      }
      if (!(bVar63 || pBStack_1ec == (BMSymbol *)0x0)) {
        pSStack_1d8 = (System_Text_StringBuilder *)0x0;
        iVar27 = BMSymbol::get_length(pBStack_1ec,(void *)0x0);
        iVar59 = iVar27 + iVar59 + -1;
      }
    }
LAB_000505d0:
    iVar27 = -iVar58;
    iVar59 = iVar59 + 1;
    if ((int)pvVar22 <= iVar59) goto LAB_000505e0;
    goto LAB_000502b6;
  }
LAB_00050602:
  if (pSVar45 == (System_Text_StringBuilder *)0x0) {
LAB_0005061e:
    pUVar57 = (UIFont *)func_0x00e899f0();
    pSVar44 = WrapText(pUVar57,text,maxWidth_00,maxLineCount_00,encoding,(int)in_stack_fffffdf0,
                       (void *)0x0);
    return SUB41(pSVar44,0);
  }
LAB_00050606:
  pSVar44 = System.Text.StringBuilder::ToString(pSVar45,(void *)0x0);
LAB_00050610:
  return (bool)(char)pSVar44;
code_r0x0004fff6:
  iVar72 = pBVar29->advance;
  if (__this_06 == (BMGlyph *)0x0) {
    iVar27 = 0;
  }
  else {
    iVar27 = BMGlyph::GetKerning(__this_06,(int)piVar28,(void *)0x0);
  }
  pBVar54 = (BMGlyph *)((int)&pBVar54->klass + iVar27 + iVar72);
  __this_06 = pBVar29;
  piVar28 = piVar51;
LAB_0004ff88:
  pUVar57 = (UIFont *)((int)pUVar57 - (int)pBVar54);
  piVar51 = piVar28;
  goto LAB_0004ff8a;
LAB_000505e0:
  if (iVar59 <= iVar58) goto LAB_00050602;
  pSVar44 = System.String::Substring(__this_04,iVar58,iVar59 - iVar58,(void *)0x0);
  if (pSVar45 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
  System.Text.StringBuilder::Append(pSVar45,pSVar44,(void *)0x0);
  goto LAB_00050606;
}
