// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o UIFont__CalculatePrintedSize (UIFont_o* __this, System_String_o* text, bool encoding, int32_t symbolStyle, const MethodInfo* method);
// RVA 0x4b914

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UIFont::CalculatePrintedSize
          (UIFont *__this,System_String *text,bool encoding,int symbolStyle,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ulonglong uVar5;
  ulonglong uVar6;
  undefined *puVar7;
  undefined *puVar8;
  bool bVar9;
  bool bVar10;
  ushort uVar11;
  ushort uVar12;
  undefined4 uVar13;
  UIFont *pUVar14;
  UIFont *pUVar15;
  UIAtlas *atlas;
  int iVar16;
  UIFont *pUVar17;
  int *piVar18;
  BMGlyph *pBVar19;
  System_Text_StringBuilder *index;
  System_Text_StringBuilder *pSVar20;
  System_String *pSVar21;
  int iVar22;
  int iVar23;
  undefined **ppuVar24;
  void *pvVar25;
  void *pvVar26;
  int iVar27;
  System_ArgumentOutOfRangeException *pSVar28;
  UnityEngine_Material *pUVar29;
  System_Security_Cryptography_AsymmetricAlgorithm *__this_00;
  System_Security_Cryptography_RSACryptoServiceProvider *__this_01;
  Mono_Security_Cryptography_RSAManaged *__this_02;
  System_Security_Cryptography_CspParameters *pSVar30;
  Mono_Security_Cryptography_KeyPairPersistence *__this_03;
  System_Text_StringBuilder *pSVar31;
  ushort oldChar;
  System_String *pSVar32;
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
  System_String *text_00;
  undefined **ppuVar33;
  int extraout_r1_04;
  void *method_05;
  void *method_06;
  int extraout_r1_05;
  undefined2 *puVar34;
  void *method_07;
  void *method_08;
  System_String *extraout_r1_06;
  System_String *oldValue;
  BMGlyph *extraout_r1_07;
  BMGlyph *pBVar35;
  undefined *targetIndex;
  undefined *puVar36;
  ushort newChar;
  UnityEngine_Material *extraout_r2;
  void *pvVar37;
  undefined4 extraout_r2_00;
  int maxLineCount;
  void *extraout_r2_01;
  void *method_09;
  int maxLineCount_00;
  int extraout_r2_02;
  int *piVar38;
  void *extraout_r2_03;
  System_String *newValue;
  void *extraout_r2_04;
  uint extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  bool encoding_00;
  UIFont *extraout_r3;
  int extraout_r3_00;
  void *extraout_r3_01;
  BMGlyph *pBVar39;
  BMGlyph *pBVar40;
  UIFont *pUVar41;
  UnityEngine_Font *__this_05;
  UIFont *pUVar42;
  UIFont *pUVar43;
  BMSymbol *pBVar44;
  int iVar45;
  UIFont *unaff_r10;
  BMGlyph *__this_06;
  int iVar46;
  uint uVar47;
  UIFont **ppUVar48;
  uint uVar49;
  bool bVar50;
  undefined4 extraout_s0;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float maxWidth;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 extraout_s0_21;
  undefined4 extraout_s0_22;
  undefined4 extraout_s0_23;
  undefined4 extraout_s0_24;
  undefined4 extraout_s0_25;
  UnityEngine_Vector2 UVar51;
  undefined8 extraout_d1;
  undefined1 auVar52 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar57 [16];
  undefined4 extraout_s0_00;
  undefined1 extraout_var_03 [12];
  undefined1 auVar58 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar59 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar60 [16];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar61 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar62 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar63 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar64 [16];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 auVar65 [16];
  undefined1 extraout_var_15 [12];
  undefined1 auVar66 [16];
  undefined1 extraout_var_16 [12];
  undefined1 auVar67 [16];
  undefined1 extraout_var_17 [12];
  undefined1 auVar68 [16];
  undefined1 extraout_var_18 [12];
  undefined1 auVar69 [16];
  undefined1 extraout_var_19 [12];
  undefined1 auVar70 [16];
  undefined1 extraout_var_20 [12];
  undefined1 auVar71 [16];
  undefined1 extraout_var_21 [12];
  undefined1 auVar72 [16];
  undefined1 extraout_var_22 [12];
  undefined1 auVar73 [16];
  undefined1 extraout_var_23 [12];
  undefined1 auVar74 [16];
  undefined1 extraout_var_24 [12];
  undefined1 auVar75 [16];
  undefined1 extraout_var_25 [12];
  undefined1 auVar76 [16];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 auVar77 [16];
  undefined1 extraout_var_28 [12];
  undefined1 auVar78 [16];
  undefined1 extraout_var_29 [12];
  undefined1 auVar79 [16];
  undefined1 extraout_var_30 [12];
  undefined1 auVar80 [16];
  undefined1 extraout_var_31 [12];
  undefined1 auVar81 [16];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 auVar82 [16];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 auVar83 [16];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 auVar84 [16];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 auVar85 [16];
  undefined8 uVar86;
  undefined8 uVar87;
  ulonglong uVar88;
  void *in_stack_fffffe60;
  BMSymbol *pBStack_17c;
  System_Text_StringBuilder *pSStack_168;
  void *pvStack_160;
  int iStack_15c;
  void *pvStack_154;
  void *apvStack_14c [3];
  void *pvStack_140;
  System_Text_StringBuilder *apSStack_13c [3];
  BMSymbol *pBStack_130;
  BMGlyph *pBStack_12c;
  BMGlyph *pBStack_128;
  BMGlyph *pBStack_124;
  UIFont *pUStack_120;
  int *piStack_11c;
  UIFont **ppUStack_118;
  System_Text_StringBuilder *in_stack_fffffef0;
  void *in_stack_fffffef4;
  int *piStack_108;
  int *piVar89;
  void *in_stack_ffffff20;
  UIFont *pUStack_d8;
  UIFont *pUStack_d4;
  UIFont *pUStack_d0;
  UIFont *pUStack_cc;
  UIFont *pUStack_c8;
  UIFont *pUStack_c4;
  UIFont *pUStack_c0;
  UIFont *pUStack_bc;
  UIFont *pUStack_b8;
  UIFont *pUStack_b4;
  UIAtlas_Sprite **ppUStack_b0;
  code *pcStack_ac;
  float fStack_a8;
  UIFont *pUStack_a4;
  UnityEngine_Material *pUStack_a0;
  System_String *pSStack_9c;
  UIAtlas *pUStack_98;
  UIFont *pUStack_94;
  UIFont *pUStack_90;
  UIFont *pUStack_8c;
  UIFont *pUStack_88;
  UIFont *pUStack_84;
  UIFont *pUStack_80;
  UIFont *pUStack_7c;
  UIAtlas_Sprite *pUStack_78;
  code *pcStack_74;
  UnityEngine_Font *in_stack_ffffff90;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  
  pUVar43 = (UIFont *)(uint)encoding;
  if (cRam0141c228 == '\0') {
    unaff_r10 = (UIFont *)0x1;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar13;
    uVar13 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar13;
    uVar13 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar13;
    uVar13 = func_0x00e8e864(0xe0);
    cRam0141c228 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar13;
  }
  bVar9 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)&text[3].length + 2),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  pUVar15 = __this;
  pUVar17 = method;
  pUVar41 = (UIFont *)text;
  if (bVar9) {
    pSVar32 = *(System_String **)((int)&text[3].length + 2);
    pUVar14 = pUVar43;
    if (pSVar32 != (System_String *)0x0) {
      UVar51 = CalculatePrintedSize(__this,pSVar32,encoding,symbolStyle,method);
      return UVar51;
    }
  }
  else {
    auVar52._0_8_ = UnityEngine.Vector2::get_zero(&pvStack_38,(void *)0x0);
    auVar52._8_8_ = extraout_d1;
    bVar9 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)text[4].length,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    UVar51 = auVar52._0_8_;
    if (!bVar9) {
      if ((BMFont *)text[2].length == (BMFont *)0x0) goto LAB_0004fcb6;
      bVar50 = BMFont::get_isValid((BMFont *)text[2].length,(void *)0x0);
      UVar51 = auVar52._0_8_;
      if (!bVar50) goto LAB_0004fcb6;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        auVar52._0_4_ = func_0x00e97f1c();
        auVar52._4_12_ = extraout_var;
      }
      bVar50 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)pUVar43,(void *)0x0);
      UVar51 = auVar52._0_8_;
      if (bVar50) goto LAB_0004fcb6;
    }
    if (symbolStyle == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar1._12_4_ = 0;
        auVar1._0_12_ = extraout_var_00;
        auVar52 = auVar1 << 0x20;
      }
      pUVar43 = (UIFont *)NGUITools::StripSymbols((void *)0x0,(System_String *)pUVar43,(void *)0x0);
    }
    if (bVar9) {
      unaff_r10 = (UIFont *)text[4].length;
      pUVar14 = *(UIFont **)PTR_DAT_0127cce0;
      pUVar17 = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
      auVar2._12_4_ = 0;
      auVar2._0_12_ = extraout_var_01;
      auVar52 = auVar2 << 0x20;
      UnityEngine.Font.FontTextureRebuildCallback::_ctor(pUVar17,text,pUVar14,(void *)0x0);
      if (unaff_r10 != (UIFont *)0x0) {
        UnityEngine.Font::set_textureRebuildCallback
                  ((UnityEngine_Font *)unaff_r10,pUVar17,(void *)0x0);
        pUVar14 = (UIFont *)0x0;
        if ((UnityEngine_Font *)text[4].length != (UnityEngine_Font *)0x0) {
          in_stack_ffffff90 = (UnityEngine_Font *)0x0;
          UnityEngine.Font::RequestCharactersInTexture
                    ((UnityEngine_Font *)text[4].length,(System_String *)pUVar43,
                     *(int *)&text[4].start_char,*(int *)((int)&text[5].klass + 2),(void *)0x0);
          pUVar14 = pUVar43;
          if ((UnityEngine_Font *)text[4].length != (UnityEngine_Font *)0x0) {
            UnityEngine.Font::set_textureRebuildCallback
                      ((UnityEngine_Font *)text[4].length,(void *)0x0,(void *)0x0);
            goto LAB_0004fae4;
          }
        }
      }
    }
    else {
LAB_0004fae4:
      pUVar14 = pUVar43;
      if (pUVar43 != (UIFont *)0x0) {
        bVar50 = false;
        pUVar42 = (UIFont *)System.String::get_Length((System_String *)pUVar43,(void *)0x0);
        iVar16 = get_size((UIFont *)text,method_00);
        iVar27 = *(int *)((int)&text[3].klass + 2);
        if ((method != (void *)0x0) && (symbolStyle == 1)) {
          bVar50 = get_hasSymbols((UIFont *)text,method_01);
        }
        symbolStyle = (int)PTR_DAT_0127cce8;
        iVar27 = iVar27 + iVar16;
        iStack_40 = 0;
        iStack_3c = 0;
        iStack_44 = 0;
        if (0 < (int)pUVar42) {
          pUVar15 = (UIFont *)0x0;
          pUVar17 = (UIFont *)0x0;
          iStack_40 = 0;
          iStack_3c = 0;
          iStack_44 = 0;
          do {
            uVar11 = System.String::get_Chars((System_String *)pUVar43,(int)pUVar17,(void *)0x0);
            unaff_r10 = (UIFont *)(uint)uVar11;
            if (unaff_r10 == (UIFont *)0xa) {
              pUVar15 = (UIFont *)0x0;
              if (iStack_40 < iStack_3c) {
                iStack_40 = iStack_3c;
              }
              iStack_44 = iStack_44 + iVar27;
              iStack_3c = 0;
            }
            else if (unaff_r10 < (UIFont *)0x20) {
              pUVar15 = (UIFont *)0x0;
            }
            else if (bVar9) {
              pUVar41 = (UIFont *)text;
              pUVar14 = pUVar43;
              if ((UnityEngine_Font *)text[4].length == (UnityEngine_Font *)0x0) goto LAB_0004fcd4;
              in_stack_ffffff90 = *(UnityEngine_Font **)((int)&text[5].klass + 2);
              bVar10 = UnityEngine.Font::GetCharacterInfo
                                 ((UnityEngine_Font *)text[4].length,uVar11,
                                  *(UnityEngine_CharacterInfo **)(*(int *)symbolStyle + 0x50),
                                  *(int *)&text[4].start_char,(int)in_stack_ffffff90,(void *)0x0);
              if (bVar10) {
                auVar53._4_12_ = auVar52._4_12_;
                auVar53._0_4_ = *(undefined4 *)&text[2].start_char;
                uVar87 = FixedToFP(auVar53._0_8_,0,0,0,0x20);
                auVar54._0_4_ = *(undefined4 *)(*(int *)(*(int *)symbolStyle + 0x50) + 0x24);
                auVar54._4_12_ = auVar53._4_12_;
                uVar87 = FloatVectorAdd(uVar87,auVar54._0_8_,2);
                auVar52._0_8_ = (UnityEngine_Vector2)FPToFixed(uVar87,0,0,3,0x20);
                iStack_3c = iStack_3c + (int)SUB84(auVar52._0_8_,0);
              }
            }
            else {
              pUVar14 = pUVar43;
              if (bVar50 == true) {
                pBVar44 = MatchSymbol((UIFont *)text,(System_String *)pUVar43,(int)pUVar17,
                                      (int)pUVar42,in_stack_ffffff90);
                pUVar14 = (UIFont *)0x0;
                if (pBVar44 != (BMSymbol *)0x0) {
                  iVar46 = *(int *)&text[2].start_char;
                  iVar45 = BMSymbol::get_width(pBVar44,(void *)0x0);
                  iStack_3c = iVar45 + iStack_3c + iVar46;
                  iVar45 = BMSymbol::get_length(pBVar44,(void *)0x0);
                  pUVar17 = (UIFont *)((int)pUVar17 + iVar45 + -1);
                  pUVar15 = (UIFont *)0x0;
                  goto LAB_0004fc68;
                }
              }
              pUVar41 = pUVar42;
              if ((BMFont *)text[2].length == (BMFont *)0x0) goto LAB_0004fcd4;
              pBVar35 = BMFont::GetGlyph((BMFont *)text[2].length,(int)unaff_r10,(void *)0x0);
              if (pBVar35 != (BMGlyph *)0x0) {
                iVar46 = pBVar35->advance;
                iVar45 = *(int *)&text[2].start_char;
                if (pUVar15 != (UIFont *)0x0) {
                  iVar22 = BMGlyph::GetKerning(pBVar35,(int)pUVar15,(void *)0x0);
                  iVar46 = iVar46 + iVar22;
                }
                iStack_3c = iStack_3c + iVar45 + iVar46;
                pUVar15 = unaff_r10;
              }
            }
LAB_0004fc68:
            pUVar17 = (UIFont *)((int)&pUVar17->klass + 1);
          } while ((int)pUVar17 < (int)pUVar42);
        }
        if (iVar16 < 1) {
          UVar51.x = 1.0;
          UVar51.y = 1.0;
        }
        else {
          auVar55._8_8_ = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
          auVar55._0_8_ = 0x3f8000003f800000;
          auVar56._4_12_ = auVar55._4_12_;
          auVar56._0_4_ = 1.0 / (float)auVar55._8_8_;
          UVar51 = auVar56._0_8_;
        }
        if (iStack_40 < iStack_3c) {
          iStack_40 = iStack_3c;
        }
        iStack_44 = iStack_44 + iVar27;
        uVar87 = FixedToFP(CONCAT44(iStack_40,iStack_40),0,0,0,0x20);
        uVar86 = FixedToFP(CONCAT44(iStack_44,iStack_44),0,0,0,0x20);
        uVar87 = FloatVectorMult(uVar87,UVar51,2,0x20);
        pvStack_38 = (void *)uVar87;
        uVar87 = FloatVectorMult(uVar86,UVar51,2,0x20);
        pvStack_34 = (void *)uVar87;
LAB_0004fcb6:
        __this->klass = pvStack_38;
        __this->monitor = pvStack_34;
        return UVar51;
      }
    }
  }
LAB_0004fcd4:
  uVar87 = func_0x00e899f0();
  pSStack_9c = (System_String *)((ulonglong)uVar87 >> 0x20);
  pUStack_a4 = (UIFont *)uVar87;
  pcStack_74 = MatchSymbol + 1;
  pUVar43 = extraout_r3;
  pUStack_90 = (UIFont *)symbolStyle;
  pUStack_8c = unaff_r10;
  pUStack_88 = pUVar15;
  pUStack_84 = pUVar17;
  pUStack_80 = pUVar41;
  pUStack_7c = pUVar14;
  pUStack_78 = (UIAtlas_Sprite *)((int)register0x00000054 + -8);
  if (pUStack_a4->mSymbols != (void *)0x0) {
    pUStack_a0 = extraout_r2;
    func_0x00e97d5c(&pUStack_98,0x14);
    pUVar14 = (UIFont *)(*pUStack_94->klass)(pUStack_98);
    auVar57._4_12_ = extraout_var_02;
    auVar57._0_4_ = extraout_s0;
    UVar51 = auVar57._0_8_;
    if ((pUVar14 != (UIFont *)0x0) && (0 < (int)pUVar14)) {
      fStack_a8 = (float)((int)extraout_r3 - (int)pUStack_a0);
      pUVar43 = (UIFont *)0x0;
      do {
        uVar87 = CONCAT44(pSStack_9c,pUStack_a4);
        if (pUStack_a4->mSymbols == (void *)0x0) goto LAB_0004fdac;
        func_0x00e97d5c(&pUStack_98,0x1f);
        pUVar15 = (UIFont *)(*pUStack_94->klass)(pUStack_98,pUVar43);
        uVar87 = CONCAT44(pSStack_9c,pUStack_a4);
        auVar58._4_12_ = extraout_var_03;
        auVar58._0_4_ = extraout_s0_00;
        pUVar41 = pUVar14;
        if (pUVar15 == (UIFont *)0x0) goto LAB_0004fdac;
        symbolStyle = BMSymbol::get_length((BMSymbol *)pUVar15,(void *)0x0);
        UVar51 = auVar58._0_8_;
        if (((UIFont *)symbolStyle != (UIFont *)0x0) && (symbolStyle <= (int)fStack_a8)) {
          pvVar37 = extraout_r1;
          if (0 < symbolStyle) {
            if (pSStack_9c == (System_String *)0x0) goto LAB_0004fdb0;
            unaff_r10 = (UIFont *)0x0;
            do {
              uVar11 = System.String::get_Chars
                                 (pSStack_9c,(int)((int)&pUStack_a0->klass + (int)unaff_r10),
                                  (void *)0x0);
              uVar87 = CONCAT44(pSStack_9c,pUStack_a4);
              pUVar17 = (UIFont *)(uint)uVar11;
              pSVar32 = (System_String *)(pUVar15->m_UnityRuntimeReferenceData).instanceID;
              if (pSVar32 == (System_String *)0x0) goto LAB_0004fdac;
              uVar11 = System.String::get_Chars(pSVar32,(int)unaff_r10,(void *)0x0);
              UVar51 = auVar58._0_8_;
              if (pUVar17 != (UIFont *)(uint)uVar11) goto LAB_0004fd96;
              unaff_r10 = (UIFont *)((int)&unaff_r10->klass + 1);
              pvVar37 = extraout_r1_00;
            } while ((int)unaff_r10 < symbolStyle);
          }
          atlas = get_atlas(pUStack_a4,pvVar37);
          bVar9 = BMSymbol::Validate((BMSymbol *)pUVar15,atlas,(void *)0x0);
          UVar51 = auVar58._0_8_;
          if (bVar9) {
            return UVar51;
          }
        }
LAB_0004fd96:
        pUVar43 = (UIFont *)((int)&pUVar43->klass + 1);
      } while ((int)pUVar43 < (int)pUVar14);
    }
    return UVar51;
  }
LAB_0004fdac:
  pSStack_9c = (System_String *)((ulonglong)uVar87 >> 0x20);
  pUStack_a4 = (UIFont *)uVar87;
  func_0x00e899f0();
LAB_0004fdb0:
  auVar59._0_4_ = func_0x00e899f0();
  auVar59._4_12_ = extraout_var_04;
  pcStack_ac = EndLine + 1;
  ppUVar48 = &pUStack_b8;
  pUStack_b8 = pUVar17;
  pUStack_b4 = pUVar41;
  ppUStack_b0 = &pUStack_78;
  if (extraout_r1_01->klass != (System_Text_StringBuilder *)0x0) {
    iVar16 = System.Text.StringBuilder::get_Length(extraout_r1_01->klass,(void *)0x0);
    if (iVar16 < 2) {
LAB_0004fdf4:
      pUStack_bc = pUStack_b8;
      pSVar31 = extraout_r1_01->klass;
      if (pSVar31 != (System_Text_StringBuilder *)0x0) {
        pvVar37 = (void *)0x0;
        pUStack_b8 = pUStack_b4;
        iVar16 = pSVar31->_length + 1;
        pUStack_b4 = pUVar43;
        if (pSVar31->_cached_str == (void *)0x0) {
          if (pSVar31->_str == (System_String *)0x0) goto LAB_0061d9ae;
          iVar27 = System.String::get_Length(pSVar31->_str,(void *)0x0);
          pvVar37 = extraout_r2_03;
          if (iVar27 < iVar16) goto LAB_0061d992;
        }
        else {
LAB_0061d992:
          System.Text.StringBuilder::InternalEnsureCapacity(pSVar31,iVar16,pvVar37);
        }
        if (pSVar31->_str != (System_String *)0x0) {
          System.String::InternalSetChar(pSVar31->_str,pSVar31->_length,10,(void *)0x0);
          pSVar31->_length = iVar16;
          return auVar59._0_8_;
        }
LAB_0061d9ae:
        pvVar37 = (void *)func_0x00e899f0();
        auVar81._4_12_ = extraout_var_31;
        auVar81._0_4_ = extraout_s0_17;
        pUStack_c0 = (UIFont *)0x61d9b3;
        pUStack_c8 = (void *)0xa;
        pUStack_d4 = (UIFont *)symbolStyle;
        pUStack_d0 = (UIFont *)pSVar31;
        pUStack_cc = (UIFont *)iVar16;
        pUStack_c4 = (UIFont *)&ppUStack_b0;
        if (cRam01426fe8 == '\0') {
          uVar13 = func_0x00e8e7f8(1);
          auVar81._4_12_ = extraout_var_32;
          auVar81._0_4_ = extraout_s0_18;
          cRam01426fe8 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar13;
        }
        System.Object::_ctor(pvVar37,(void *)0x0);
        puVar36 = PTR_DAT_0127c380;
        pSVar32 = extraout_r1_06;
        if (extraout_r1_06 == (System_String *)0x0) {
          iVar16 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            auVar81._0_4_ = func_0x00e97f1c();
            auVar81._4_12_ = extraout_var_33;
            iVar16 = *(int *)puVar36;
          }
          pSVar32 = (System_String *)**(int **)(iVar16 + 0x50);
          if (pSVar32 == (System_String *)0x0) {
            pSVar31 = (System_Text_StringBuilder *)func_0x00e899f0();
            auVar82._4_12_ = extraout_var_34;
            auVar82._0_4_ = extraout_s0_19;
            System.Text.StringBuilder::Replace
                      (pSVar31,oldValue,newValue,0,pSVar31->_length,in_stack_ffffff20);
            return auVar82._0_8_;
          }
        }
        iVar16 = System.String::get_Length(pSVar32,(void *)0x0);
        *(int *)((int)pvVar37 + 8) = iVar16;
        *(System_String **)((int)pvVar37 + 0xc) = pSVar32;
        *(System_String **)((int)pvVar37 + 0x10) = pSVar32;
        *(undefined4 *)((int)pvVar37 + 0x14) = 0x7fffffff;
        return auVar81._0_8_;
      }
    }
    else if (extraout_r1_01->klass != (System_Text_StringBuilder *)0x0) {
      pUVar41 = (UIFont *)(iVar16 + -1);
      uVar11 = System.Text.StringBuilder::get_Chars(extraout_r1_01->klass,(int)pUVar41,(void *)0x0);
      pUStack_bc = pUStack_b8;
      if (uVar11 != 0x20) goto LAB_0004fdf4;
      pUVar17 = extraout_r1_01->klass;
      if (pUVar17 != (UIFont *)0x0) {
        pvVar37 = (void *)0xa;
        pUStack_b8 = pUStack_b4;
        pUStack_b4 = pUVar43;
        pUStack_c0 = (UIFont *)symbolStyle;
        if (cRam01427004 == '\0') {
          uVar13 = func_0x00e8e7f8(0x636,pUVar41,10,0);
          auVar59._4_12_ = extraout_var_35;
          auVar59._0_4_ = extraout_s0_20;
          *(undefined4 *)PTR_DAT_0127fac0 = uVar13;
          cRam01427004 = '\x01';
          pvVar37 = extraout_r2_04;
        }
        UVar51 = auVar59._0_8_;
        pUVar43 = (UIFont *)(pUVar17->m_UnityRuntimeReferenceData).instanceID;
        bVar50 = SBORROW4((int)pUVar43,(int)pUVar41);
        bVar9 = pUVar43 == pUVar41;
        iVar27 = (int)pUVar43 - (int)pUVar41;
        if ((int)pUVar41 < (int)pUVar43) {
          bVar50 = SBORROW4((int)pUVar41,-1);
          bVar9 = pUVar41 == (UIFont *)0xffffffff;
          iVar27 = iVar16;
        }
        pUStack_d0 = pUVar41;
        if (!bVar9 && iVar27 < 0 == bVar50) {
          if (pUVar17->mMat != (UnityEngine_Material *)0x0) {
            System.Text.StringBuilder::InternalEnsureCapacity
                      ((System_Text_StringBuilder *)pUVar17,(int)pUVar43,pvVar37);
            UVar51 = auVar59._0_8_;
          }
          pvVar37 = (pUVar17->m_UnityRuntimeReferenceData).cachedPtr;
          if (pvVar37 != (void *)0x0) {
            if (cRam01425064 == '\0') {
              uVar13 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar13;
              uVar13 = func_0x00e8f1d0(0x11d9);
              auVar73._4_12_ = extraout_var_22;
              auVar73._0_4_ = extraout_s0_10;
              UVar51 = auVar73._0_8_;
              *(undefined4 *)PTR_DAT_012842ac = uVar13;
              cRam01425064 = '\x01';
            }
            pUVar15 = *(UIFont **)((int)pvVar37 + 8);
            pUVar43 = pUVar15;
            if (pUVar41 < pUVar15) {
              pUVar43 = (UIFont *)((int)pvVar37 + (int)pUVar41 * 2);
            }
            if (pUVar41 < pUVar15) {
              *(undefined2 *)&(pUVar43->m_UnityRuntimeReferenceData).cachedPtr = 10;
              return UVar51;
            }
            pUVar43 = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor
                      ((System_ArgumentOutOfRangeException *)pUVar43,
                       *(System_String **)PTR_DAT_012842ac,(void *)0x0);
            iVar16 = func_0x0051eca8(pUVar43);
            auVar74._4_12_ = extraout_var_23;
            auVar74._0_4_ = extraout_s0_11;
            UVar51 = auVar74._0_8_;
            pUStack_c4 = (void *)0x531bf7;
            pUStack_d4 = pUVar43;
            pUStack_cc = pvVar37;
            pUStack_c8 = (UIFont *)&ppUStack_b0;
            if (cRam01425068 == '\0') {
              uVar13 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar13;
              uVar13 = func_0x00e8f1d0(0x11da);
              *(undefined4 *)PTR_DAT_012842b0 = uVar13;
              uVar13 = func_0x00e8f1d0(0x11db);
              auVar75._4_12_ = extraout_var_24;
              auVar75._0_4_ = extraout_s0_12;
              UVar51 = auVar75._0_8_;
              *(undefined4 *)PTR_DAT_012842b4 = uVar13;
              cRam01425068 = '\x01';
            }
            iVar27 = *(int *)(iVar16 + 8);
            if (extraout_r1_05 <= iVar27) {
              for (puVar34 = (undefined2 *)(iVar16 + 0xc + extraout_r1_05 * 2);
                  puVar34 < (undefined2 *)(iVar16 + 0xc + iVar27 * 2); puVar34 = puVar34 + 1) {
                *puVar34 = 0;
              }
              *(int *)(iVar16 + 8) = extraout_r1_05;
              return UVar51;
            }
            pSVar28 = (System_ArgumentOutOfRangeException *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor
                      (pSVar28,*(System_String **)PTR_DAT_012842b0,
                       *(System_String **)PTR_DAT_012842b4,(void *)0x0);
            pvVar37 = (void *)func_0x0051eca8(pSVar28);
            auVar76._4_12_ = extraout_var_25;
            auVar76._0_4_ = extraout_s0_13;
            iVar16 = FUN_00e73f58(pvVar37,method_07);
            uVar47 = iVar16 + (int)pvVar37;
            uVar49 = (uVar47 + *(int *)((int)pvVar37 + 8) * 2) - 2;
            if (uVar47 < uVar49) {
              iVar16 = uVar47 + 2;
              do {
                uVar47 = iVar16 + 2;
                iVar16 = iVar16 + 4;
              } while (uVar47 < uVar49);
            }
            return auVar76._0_8_;
          }
          func_0x00e899f0();
        }
        pUVar41 = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fac0);
        System.IndexOutOfRangeException::_ctor
                  ((System_IndexOutOfRangeException *)pUVar41,(void *)0x0);
        pUVar14 = (UIFont *)func_0x005e8400(pUVar41);
        auVar83._4_12_ = extraout_var_36;
        auVar83._0_4_ = extraout_s0_21;
        pUStack_c4 = (UIFont *)(System.Text.StringBuilder::ToString + 1);
        pUStack_d8 = (UIFont *)0xa;
        pUVar43 = pUStack_d8;
        pBVar35 = extraout_r1_07;
        pUStack_d4 = pUVar41;
        pUStack_cc = pUVar17;
        pUStack_c8 = (UIFont *)&ppUStack_b0;
        if (cRam0142700c == '\0') {
          uVar13 = func_0x00e8e7f8(0x67b);
          pBVar35 = (BMGlyph *)PTR_DAT_0127f8fc;
          auVar83._4_12_ = extraout_var_37;
          auVar83._0_4_ = extraout_s0_22;
          *(undefined4 *)PTR_DAT_0127f8fc = uVar13;
          cRam0142700c = '\x01';
        }
        UVar51 = auVar83._0_8_;
        uVar47 = extraout_r2_05 | (uint)extraout_r1_07;
        bVar9 = (int)uVar47 < 0;
        if (!bVar9) {
          uVar47 = (pUVar14->m_UnityRuntimeReferenceData).instanceID;
          pBVar35 = (BMGlyph *)(uVar47 - extraout_r2_05);
        }
        if (bVar9 || (int)pBVar35 < (int)extraout_r1_07) {
          pSVar28 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          System.ArgumentOutOfRangeException::_ctor(pSVar28,(void *)0x0);
          pSVar31 = (System_Text_StringBuilder *)func_0x005e8400(pSVar28);
          auVar84._4_12_ = extraout_var_39;
          auVar84._0_4_ = extraout_s0_23;
          puVar36 = targetIndex;
          pvVar37 = extraout_r2_06;
          if (cRam01427010 == '\0') {
            uVar13 = func_0x00e8e7f8(0x67b);
            *(undefined4 *)PTR_DAT_0127f8fc = uVar13;
            uVar13 = func_0x00e8e7f8(1);
            puVar36 = PTR_DAT_0127c380;
            auVar84._4_12_ = extraout_var_40;
            auVar84._0_4_ = extraout_s0_24;
            cRam01427010 = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar13;
            pvVar37 = extraout_r2_07;
          }
          uVar47 = (uint)extraout_r2_06 | (uint)targetIndex;
          bVar9 = -1 < (int)uVar47;
          if (bVar9) {
            puVar36 = (undefined *)pSVar31->_length;
            uVar47 = (int)puVar36 - (int)extraout_r2_06;
          }
          if (!(!bVar9 || (int)uVar47 < (int)targetIndex)) {
            if (pSVar31->_cached_str != (void *)0x0) {
              System.Text.StringBuilder::InternalEnsureCapacity(pSVar31,(int)puVar36,pvVar37);
              puVar36 = (undefined *)pSVar31->_length;
            }
            UVar51 = auVar84._0_8_;
            iVar16 = (int)puVar36 - ((int)extraout_r2_06 + (int)targetIndex);
            if (0 < iVar16) {
              pSVar32 = pSVar31->_str;
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                auVar84._0_4_ = func_0x00e97f1c();
                auVar84._4_12_ = extraout_var_41;
              }
              System.String::CharCopy
                        ((void *)0x0,pSVar32,(int)targetIndex,pSVar32,
                         (int)((int)extraout_r2_06 + (int)targetIndex),iVar16,(void *)0x0);
              UVar51 = auVar84._0_8_;
              puVar36 = (undefined *)pSVar31->_length;
            }
            pSVar31->_length = (int)puVar36 - (int)extraout_r2_06;
            return UVar51;
          }
          pSVar28 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          System.ArgumentOutOfRangeException::_ctor(pSVar28,(void *)0x0);
          pSVar31 = (System_Text_StringBuilder *)func_0x005e8400(pSVar28);
          auVar85._4_12_ = extraout_var_42;
          auVar85._0_4_ = extraout_s0_25;
          System.Text.StringBuilder::Replace
                    (pSVar31,oldChar,newChar,0,pSVar31->_length,in_stack_fffffef0);
          return auVar85._0_8_;
        }
        if (extraout_r1_07 != (BMGlyph *)0x0 || uVar47 != extraout_r2_05) {
          pSVar32 = (pUVar14->m_UnityRuntimeReferenceData).cachedPtr;
          if (pSVar32 != (System_String *)0x0) {
            ppUVar48 = &pUStack_c0;
            pBVar35 = extraout_r1_07;
            uVar47 = extraout_r2_05;
            pUVar43 = pUStack_d4;
            pUVar41 = pUStack_d0;
            pUVar17 = pUStack_cc;
            pUVar14 = pUStack_c8;
            pUVar42 = pUStack_c4;
code_r0x0052c3bc:
            ppUVar48[-1] = pUVar42;
            ppUVar48[-2] = pUVar14;
            ppUVar48[-3] = pUVar17;
            ppUVar48[-4] = pUVar41;
            ppUVar48[-5] = pUVar43;
            ppUVar48[-6] = pUVar15;
            ppUVar48[-7] = unaff_r10;
            ppUVar48[-8] = pUStack_d8;
            if (cRam01424f64 == '\x01') {
              iVar16 = *(int *)PTR_DAT_0127c380;
            }
            else {
              iVar16 = func_0x00e8e7f8(1);
              auVar70._4_12_ = extraout_var_19;
              auVar70._0_4_ = extraout_s0_08;
              UVar51 = auVar70._0_8_;
              cRam01424f64 = '\x01';
              *(int *)PTR_DAT_0127c380 = iVar16;
            }
            if (uVar47 == 0) {
              if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                auVar72._0_4_ = func_0x00e97f1c();
                auVar72._4_12_ = extraout_var_21;
                UVar51 = auVar72._0_8_;
              }
            }
            else {
              if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pvVar37 = (void *)func_0x00e6e6e4(uVar47);
              auVar71._4_12_ = extraout_var_20;
              auVar71._0_4_ = extraout_s0_09;
              pvVar25 = (void *)FUN_00e73f58(pvVar37,method_05);
              pvVar26 = (void *)FUN_00e73f58(pvVar25,method_06);
              System.String::CharCopy
                        (pvVar26,(ushort *)((int)pvVar37 + (int)pvVar25),
                         (ushort *)((int)&pSVar32->klass + (int)pBVar35 * 2 + (int)pvVar26),uVar47,
                         ppUVar48[-9]);
              UVar51 = auVar71._0_8_;
            }
            return UVar51;
          }
          auVar83._0_4_ = func_0x00e899f0();
          auVar83._4_12_ = extraout_var_38;
        }
        pUVar41 = (UIFont *)&pUStack_c8;
        pUVar17 = pUStack_cc;
        if (cRam01427008 == '\0') {
          pUVar17 = (UIFont *)0x1;
          uVar13 = func_0x00e8e7f8(1);
          auVar83._4_12_ = extraout_var_26;
          auVar83._0_4_ = extraout_s0_14;
          cRam01427008 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar13;
        }
        UVar51 = auVar83._0_8_;
        pUVar42 = (UIFont *)(pUVar14->m_UnityRuntimeReferenceData).instanceID;
        if (pUVar42 == (UIFont *)0x0) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            auVar77._0_4_ = func_0x00e97f1c();
            auVar77._4_12_ = extraout_var_27;
            UVar51 = auVar77._0_8_;
          }
          return UVar51;
        }
        if (pUVar14->mMat != (UnityEngine_Material *)0x0) {
          return UVar51;
        }
        pSVar32 = (pUVar14->m_UnityRuntimeReferenceData).cachedPtr;
        if (pSVar32 != (System_String *)0x0) {
          iVar16 = System.String::get_Length(pSVar32,(void *)0x0);
          pUVar29 = (pUVar14->m_UnityRuntimeReferenceData).cachedPtr;
          if ((int)pUVar42 < iVar16 >> 1) {
            if (pUVar29 != (UnityEngine_Material *)0x0) {
              pUVar29 = (UnityEngine_Material *)
                        System.String::SubstringUnchecked
                                  ((System_String *)pUVar29,0,
                                   (pUVar14->m_UnityRuntimeReferenceData).instanceID,(void *)0x0);
              pUVar14->mMat = pUVar29;
              return auVar83._0_8_;
            }
          }
          else {
            pUVar14->mMat = pUVar29;
            if (pUVar29 != (UnityEngine_Material *)0x0) {
              System.String::InternalSetLength
                        ((System_String *)pUVar29,(pUVar14->m_UnityRuntimeReferenceData).instanceID,
                         (void *)0x0);
              return auVar83._0_8_;
            }
          }
        }
        __this_00 = (System_Security_Cryptography_AsymmetricAlgorithm *)func_0x00e899f0();
        pUStack_d8 = (UIFont *)0x5f18cb;
        *(undefined1 *)((int)&__this_00[1].monitor + 2) = 1;
        System.Security.Cryptography.AsymmetricAlgorithm::_ctor(__this_00,(void *)0x0);
        ppUVar48 = &pUStack_d4;
        uVar88 = ZEXT48(__this_00);
        uVar6 = CONCAT44(unaff_r10,pUVar15);
        do {
          uVar5 = uVar88;
          pSVar30 = (System_Security_Cryptography_CspParameters *)(uVar5 >> 0x20);
          __this_01 = (System_Security_Cryptography_RSACryptoServiceProvider *)uVar5;
          ppUVar48[-1] = pUStack_d8;
          ppUVar48[-2] = pUVar41;
          ppUVar48[-3] = pUVar17;
          ppUVar48[-4] = pUVar42;
          ppUVar48[-5] = pUVar14;
          ppUVar48[-6] = (UIFont *)uVar6;
          ppUVar48[-7] = (UIFont *)(uVar6 >> 0x20);
          ppUVar48[-8] = pUVar43;
          pUVar43 = (UIFont *)&cRam01426c70;
          if (cRam01426c70 == '\0') {
            uVar13 = func_0x00e8e7f8(0x7ec);
            *(undefined4 *)PTR_DAT_0127facc = uVar13;
            uVar13 = func_0x00e8e7f8(0x7ed);
            *(undefined4 *)PTR_DAT_0127fad0 = uVar13;
            uVar13 = func_0x00e8e7f8(0xaa5);
            *(undefined4 *)PTR_DAT_01285ba0 = uVar13;
            uVar13 = func_0x00e8e7f8(0x976);
            *(undefined4 *)PTR_DAT_012845ec = uVar13;
            uVar13 = func_0x00e8e7f8(0x8e2);
            *(undefined4 *)PTR_DAT_0127fa68 = uVar13;
            uVar13 = func_0x00e8e7f8(0x872);
            *(undefined4 *)PTR_DAT_0127fb08 = uVar13;
            uVar13 = func_0x00e8e7f8(0x972);
            *(undefined4 *)PTR_DAT_01284088 = uVar13;
            uVar13 = func_0x00e8e864(0x45d);
            *(undefined4 *)PTR_DAT_01285b9c = uVar13;
            cRam01426c70 = '\x01';
          }
          uVar13 = *(undefined4 *)PTR_DAT_0127facc;
          func_0x00e87108(uVar13);
          pUVar17 = (UIFont *)func_0x00e860a0(uVar13,1);
          __this_01->LegalKeySizesValue = pUVar17;
          pUVar15 = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fad0);
          System.Object::_ctor(pUVar15,(void *)0x0);
          (pUVar15->m_UnityRuntimeReferenceData).instanceID = 0x4000;
          (pUVar15->m_UnityRuntimeReferenceData).cachedPtr = (void *)0x180;
          pUVar15->mMat = (UnityEngine_Material *)0x8;
          if (pUVar17 == (UIFont *)0x0) {
LAB_005f1ba6:
            func_0x00e899f0();
          }
          else {
            if ((pUVar17->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pUVar15 == (UIFont *)0x0) ||
               (iVar16 = func_0x00e87760(*(undefined4 *)((int)pUVar17->klass + 0x18),pUVar15->klass)
               , iVar16 != 0)) {
              pUVar17->mMat = (UnityEngine_Material *)pUVar15;
              System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize
                        ((System_Security_Cryptography_AsymmetricAlgorithm *)__this_01,0x400,
                         (void *)0x0);
              iVar16 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize
                                 (__this_01,method_08);
              __this_02 = (Mono_Security_Cryptography_RSAManaged *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
              Mono.Security.Cryptography.RSAManaged::_ctor(__this_02,iVar16,(void *)0x0);
              __this_01->rsa = __this_02;
              pUVar43 = *(UIFont **)PTR_DAT_01285b9c;
              pUVar17 = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
              Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                        (pUVar17,__this_01,pUVar43,(void *)0x0);
              pUVar15 = (UIFont *)0x0;
              if (__this_02 != (Mono_Security_Cryptography_RSAManaged *)0x0) {
                Mono.Security.Cryptography.RSAManaged::add_KeyGenerated
                          (__this_02,pUVar17,(void *)0x0);
                __this_01->persistKey = pSVar30 != (System_Security_Cryptography_CspParameters *)0x0
                ;
                if (pSVar30 == (System_Security_Cryptography_CspParameters *)0x0) {
                  pSVar30 = (System_Security_Cryptography_CspParameters *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fa68);
                  System.Security.Cryptography.CspParameters::_ctor(pSVar30,1,(void *)0x0);
                  pUVar43 = (UIFont *)PTR_DAT_0127fb08;
                  iVar16 = *(int *)PTR_DAT_0127fb08;
                  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar16 = *(int *)pUVar43;
                  }
                  if (**(char **)(iVar16 + 0x50) == '\0') {
LAB_005f1b7a:
                    __this_03 = (Mono_Security_Cryptography_KeyPairPersistence *)
                                func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                    auVar80._4_12_ = extraout_var_30;
                    auVar80._0_4_ = extraout_s0_16;
                    Mono.Security.Cryptography.KeyPairPersistence::_ctor
                              (__this_03,pSVar30,(void *)0x0);
                    __this_01->store = __this_03;
                    return auVar80._0_8_;
                  }
                  pUVar15 = (UIFont *)0x0;
                  if (pSVar30 != (System_Security_Cryptography_CspParameters *)0x0) {
                    uVar47 = System.Security.Cryptography.CspParameters::get_Flags
                                       (pSVar30,(void *)0x0);
                    System.Security.Cryptography.CspParameters::set_Flags
                              (pSVar30,uVar47 | 1,(void *)0x0);
                    goto LAB_005f1b7a;
                  }
                }
                else {
                  pUVar15 = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                  auVar78._4_12_ = extraout_var_28;
                  auVar78._0_4_ = extraout_s0_15;
                  Mono.Security.Cryptography.KeyPairPersistence::_ctor
                            ((Mono_Security_Cryptography_KeyPairPersistence *)pUVar15,pSVar30,
                             (void *)0x0);
                  __this_01->store = (Mono_Security_Cryptography_KeyPairPersistence *)pUVar15;
                  if (pUVar15 != (UIFont *)0x0) {
                    Mono.Security.Cryptography.KeyPairPersistence::Load
                              ((Mono_Security_Cryptography_KeyPairPersistence *)pUVar15,(void *)0x0)
                    ;
                    if (__this_01->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                      pSVar32 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                          (__this_01->store,(void *)0x0);
                      if (pSVar32 == (System_String *)0x0) {
                        return auVar78._0_8_;
                      }
                      __this_01->persisted = true;
                      if (__this_01->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0)
                      {
                        pSVar32 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                            (__this_01->store,(void *)0x0);
                        func_0x00e97d5c(ppUVar48 + -10,8,__this_01);
                        auVar79._0_4_ = (*ppUVar48[-9]->klass)(ppUVar48[-10],pSVar32);
                        auVar79._4_12_ = extraout_var_29;
                        return auVar79._0_8_;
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
          uVar88 = func_0x005e8400();
          ppUVar48[-0xb] = (UIFont *)0x5f1bb3;
          ppUVar48[-0xc] = (UIFont *)(ppUVar48 + -2);
          ppUVar48[-0xd] = pUVar15;
          ppUVar48[-0xe] = pUVar43;
          *(undefined1 *)
           ((int)&((System_Security_Cryptography_AsymmetricAlgorithm *)uVar88)[1].monitor + 2) = 1;
          System.Security.Cryptography.AsymmetricAlgorithm::_ctor
                    ((System_Security_Cryptography_AsymmetricAlgorithm *)uVar88,(void *)0x0);
          pUVar14 = ppUVar48[-0xe];
          pUVar42 = ppUVar48[-0xd];
          pUVar41 = ppUVar48[-0xc];
          pUStack_d8 = ppUVar48[-0xb];
          ppUVar48 = ppUVar48 + -10;
          pUVar43 = (UIFont *)0x400;
          uVar6 = uVar5;
        } while( true );
      }
    }
  }
  uVar87 = func_0x00e899f0();
  pBVar40 = (BMGlyph *)PTR_DAT_0127cce0;
  pBVar35 = (BMGlyph *)PTR_DAT_0127cb0c;
  pSVar32 = (System_String *)((ulonglong)uVar87 >> 0x20);
  pUVar17 = (UIFont *)uVar87;
  auVar60._12_4_ = 0;
  auVar60._0_12_ = extraout_var_05;
  auVar60 = auVar60 << 0x20;
  pUStack_bc = (UIFont *)0x4fe0b;
  __this_06 = (BMGlyph *)0x1;
  piVar38 = (int *)PTR_DAT_0127cce8;
  iVar16 = extraout_r3_00;
  pUStack_d4 = unaff_r10;
  pUStack_d0 = pUVar15;
  pUStack_cc = extraout_r1_01;
  pUStack_c8 = pUVar41;
  pUStack_c4 = pUVar43;
  pUStack_c0 = (UIFont *)&ppUStack_b0;
  do {
    if (cRam0141c22c == '\0') {
      uVar13 = func_0x00e8e7f8(0xad);
      pBVar35->klass = uVar13;
      iVar27 = func_0x00e8e7f8(0x9e);
      *piVar38 = iVar27;
      uVar13 = func_0x00e8e864(0xe0);
      auVar3._12_4_ = 0;
      auVar3._0_12_ = extraout_var_06;
      auVar60 = auVar3 << 0x20;
      pBVar40->klass = uVar13;
      cRam0141c22c = '\x01';
    }
    bVar9 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar17->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar37 = extraout_r1_02;
    if (!bVar9) goto LAB_0004fe98;
    pUVar17 = pUVar17->mReplacement;
  } while (pUVar17 != (UIFont *)0x0);
  func_0x00e899f0();
  auVar4._12_4_ = 0;
  auVar4._0_12_ = extraout_var_07;
  auVar60 = auVar4 << 0x20;
  pvVar37 = extraout_r1_03;
LAB_0004fe98:
  iVar27 = get_size(pUVar17,pvVar37);
  uVar87 = FixedToFP(CONCAT44(iVar27,iVar27),0,0,0,0x20);
  auVar61._8_8_ = auVar60._8_8_;
  auVar61._0_8_ = FloatVectorMult(uVar87,CONCAT44(extraout_r2_00,extraout_r2_00),2,0x20);
  pUVar43 = (UIFont *)
            UnityEngine.Mathf::RoundToInt
                      ((void *)0x0,(float)auVar61._0_8_,(void *)(float)auVar61._0_8_);
  if ((int)pUVar43 < 1) {
    return auVar61._0_8_;
  }
  piVar18 = (int *)0x0;
  pBVar44 = (BMSymbol *)0x0;
  if (pSVar32 != (System_String *)0x0) {
    bVar9 = false;
    pUVar41 = (UIFont *)System.String::get_Length(pSVar32,(void *)0x0);
    if ((pUStack_b8 != (UIFont *)0x0) && (iVar16 == 1)) {
      bVar9 = get_hasSymbols(pUVar17,method_02);
    }
    bVar50 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)pUVar17->mDynamicFont,
                        (UnityEngine_Object *)0x0,(void *)0x0);
    pUVar14 = pUVar17;
    if (!bVar50) {
      piVar89 = &pUVar17->mDynamicFontStyle;
LAB_0004ff7e:
      piStack_108 = &pUVar17->mDynamicFontSize;
      __this_06 = (BMGlyph *)0x0;
      pUVar17 = pUVar41;
LAB_0004ff8a:
      pBVar35 = (BMGlyph *)((int)pUVar17 - ((int)pUVar43 >> 0x1f));
      pBVar40 = __this_06;
      while( true ) {
        __this_06 = pBVar40;
        pUVar15 = pUStack_d0;
        unaff_r10 = pUStack_d4;
        UVar51 = auVar61._0_8_;
        pUVar42 = pUVar17;
        if (0 < (int)pUVar17) {
          pUVar42 = pUVar43;
        }
        if ((int)pUVar42 < 1) break;
        pUVar17 = (UIFont *)((int)&pUVar17[-1].mColors + 3);
        pBVar44 = (BMSymbol *)0x0;
        uVar11 = System.String::get_Chars(pSVar32,(int)pUVar17,(void *)0x0);
        piVar18 = (int *)(uint)uVar11;
        if (bVar9 != false) {
          pBVar44 = MatchSymbol(pUVar14,pSVar32,(int)pUVar17,(int)pUVar41,in_stack_fffffef0);
        }
        pBVar39 = (BMGlyph *)pUVar14->mSpacingX;
        if (bVar50) {
          pBVar40 = pBVar39;
          pBVar35 = __this_06;
          if (pUVar14->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005008c;
          in_stack_fffffef0 = (System_Text_StringBuilder *)*piVar89;
          in_stack_fffffef4 = (void *)0x0;
          piVar18 = piVar38;
          bVar10 = UnityEngine.Font::GetCharacterInfo
                             (pUVar14->mDynamicFont,uVar11,
                              *(UnityEngine_CharacterInfo **)(*piVar38 + 0x50),*piStack_108,
                              (int)in_stack_fffffef0,(void *)0x0);
          if (bVar10) {
            auVar62._4_12_ = auVar61._4_12_;
            auVar62._0_4_ = *(undefined4 *)(*(int *)(*piVar38 + 0x50) + 0x24);
            auVar61._0_8_ = FPToFixed(auVar62._0_8_,0,0,3,0x20);
            pBVar39 = (BMGlyph *)((int)&pBVar39->klass + (int)auVar61._0_8_);
          }
          goto LAB_0004ff88;
        }
        if (pBVar44 != (BMSymbol *)0x0) {
          iVar16 = BMSymbol::get_advance(pBVar44,(void *)0x0);
          pBVar39 = (BMGlyph *)((int)&pBVar39->klass + iVar16);
          piVar18 = piVar38;
          goto LAB_0004ff88;
        }
        pBVar40 = __this_06;
        if (pUVar14->mFont == (BMFont *)0x0) goto LAB_0005008c;
        pBVar19 = BMFont::GetGlyph(pUVar14->mFont,(int)piVar18,(void *)0x0);
        pBVar35 = (BMGlyph *)((int)&pBVar35[-1].kerning + 3);
        pBVar40 = (BMGlyph *)0x0;
        if (pBVar19 != (BMGlyph *)0x0) goto code_r0x0004fff6;
      }
      uVar47 = (int)pUVar41 - (int)pBVar35;
      pUStack_d0 = (UIFont *)symbolStyle;
      if (cRam01424f60 == '\0') {
        uVar13 = func_0x00e8e7f8(0x67b,pBVar35,uVar47,0);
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
        auVar66._4_12_ = extraout_var_15;
        auVar66._0_4_ = extraout_s0_06;
        UVar51 = auVar66._0_8_;
        *(undefined4 *)PTR_DAT_01284254 = uVar13;
        cRam01424f60 = '\x01';
      }
      if ((int)uVar47 < 0) {
        pSVar28 = (System_ArgumentOutOfRangeException *)
                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
        ppuVar24 = &PTR_DAT_01284234;
LAB_005202e4:
        ppuVar33 = &PTR_DAT_01281500;
      }
      else {
        if ((int)pBVar35 < 0) {
          pSVar28 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar24 = &PTR_DAT_01284234;
        }
        else {
          uVar49 = pSVar32->length;
          if ((int)pBVar35 <= (int)uVar49) {
            if ((int)(uVar49 - uVar47) < (int)pBVar35) {
              pSVar28 = (System_ArgumentOutOfRangeException *)
                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
              ppuVar24 = &PTR_DAT_01284254;
              goto LAB_005202e4;
            }
            if (pBVar35 == (BMGlyph *)0x0 && uVar49 == uVar47) {
              return UVar51;
            }
            pUVar43 = pUStack_cc;
            pUVar41 = pUStack_c8;
            pUVar17 = pUStack_c4;
            pUVar14 = pUStack_c0;
            pUStack_d8 = pUStack_d0;
            pUVar42 = pUStack_bc;
            goto code_r0x0052c3bc;
          }
          pSVar28 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar24 = &PTR_DAT_01284250;
        }
        ppuVar33 = &PTR_DAT_01284240;
      }
      System.ArgumentOutOfRangeException::_ctor
                (pSVar28,*(System_String **)*ppuVar33,*(System_String **)*ppuVar24,(void *)0x0);
      auVar67._0_4_ = func_0x0051eca8(pSVar28);
      auVar67._4_12_ = extraout_var_16;
      UVar51 = auVar67._0_8_;
      pUStack_d4 = (UIFont *)(System.String::op_Equality + 1);
      if (cRam014250a0 == '\x01') {
        iVar16 = *(int *)PTR_DAT_0127c380;
      }
      else {
        iVar16 = func_0x00e8e7f8(1);
        auVar68._4_12_ = extraout_var_17;
        auVar68._0_4_ = extraout_s0_07;
        UVar51 = auVar68._0_8_;
        cRam014250a0 = '\x01';
        *(int *)PTR_DAT_0127c380 = iVar16;
      }
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        auVar69._0_4_ = func_0x00e97f1c();
        auVar69._4_12_ = extraout_var_18;
        UVar51 = auVar69._0_8_;
      }
      if (extraout_r1_04 == extraout_r2_02) {
        return UVar51;
      }
      if (extraout_r1_04 == 0 || extraout_r2_02 == 0) {
        return UVar51;
      }
      iVar16 = *(int *)(extraout_r1_04 + 8);
      if (iVar16 != *(int *)(extraout_r2_02 + 8)) {
        return UVar51;
      }
      piVar38 = (int *)(extraout_r2_02 + 0xc);
      piVar18 = (int *)(extraout_r1_04 + 0xc);
      for (; 7 < iVar16; iVar16 = iVar16 + -8) {
        iVar27 = *piVar38;
        iVar45 = *piVar18;
        bVar9 = iVar45 != iVar27;
        if (!bVar9) {
          iVar45 = piVar38[1];
          iVar27 = piVar18[1];
        }
        if (bVar9 || iVar27 != iVar45) {
          return UVar51;
        }
        iVar45 = piVar38[2];
        iVar27 = piVar18[2];
        bVar9 = iVar27 != iVar45;
        if (!bVar9) {
          iVar45 = piVar38[3];
          iVar27 = piVar18[3];
        }
        if (bVar9 || iVar27 != iVar45) {
          return UVar51;
        }
        piVar38 = piVar38 + 4;
        piVar18 = piVar18 + 4;
      }
      if (3 < iVar16) {
        if (*piVar18 != *piVar38) {
          return UVar51;
        }
        if (piVar18[1] != piVar38[1]) {
          return UVar51;
        }
        iVar16 = iVar16 + -4;
        piVar38 = piVar38 + 2;
        piVar18 = piVar18 + 2;
      }
      if (1 < iVar16) {
        if (*piVar18 != *piVar38) {
          return UVar51;
        }
        iVar16 = iVar16 + -2;
      }
      if (iVar16 == 0) {
        return UVar51;
      }
      return UVar51;
    }
    __this_06 = (BMGlyph *)pUVar17->mDynamicFont;
    pBVar44 = pBVar40->klass;
    piVar18 = (int *)func_0x00e919f4(pBVar35->klass);
    auVar61._4_12_ = extraout_var_08;
    auVar61._0_4_ = extraout_s0_01;
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(piVar18,pUVar17,pBVar44,(void *)0x0);
    if (__this_06 != (BMGlyph *)0x0) {
      UnityEngine.Font::set_textureRebuildCallback
                ((UnityEngine_Font *)__this_06,piVar18,(void *)0x0);
      pBVar40 = (BMGlyph *)0x0;
      if (pUVar17->mDynamicFont != (UnityEngine_Font *)0x0) {
        piVar18 = &pUVar17->mDynamicFontStyle;
        in_stack_fffffef0 = (System_Text_StringBuilder *)0x0;
        piVar89 = piVar18;
        UnityEngine.Font::RequestCharactersInTexture
                  (pUVar17->mDynamicFont,pSVar32,pUVar17->mDynamicFontSize,*piVar18,(void *)0x0);
        if (pUVar17->mDynamicFont != (UnityEngine_Font *)0x0) {
          UnityEngine.Font::set_textureRebuildCallback
                    (pUVar17->mDynamicFont,(void *)0x0,(void *)0x0);
          goto LAB_0004ff7e;
        }
      }
    }
  }
LAB_0005008c:
  pUVar43 = (UIFont *)func_0x00e899f0();
  auVar63._4_12_ = extraout_var_09;
  auVar63._0_4_ = extraout_s0_02;
  pBStack_130 = pBVar44;
  pBStack_12c = __this_06;
  pBStack_128 = pBVar35;
  pBStack_124 = pBVar40;
  pUStack_120 = pUVar17;
  piStack_11c = piVar18;
  ppUStack_118 = &pUStack_c0;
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
    auVar63._4_12_ = extraout_var_10;
    auVar63._0_4_ = extraout_s0_03;
    cRam0141c230 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar13;
  }
  apSStack_13c[0] = (System_Text_StringBuilder *)0x0;
  bVar9 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar43->mReplacement,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar9) {
    if (pUVar43->mReplacement != (UIFont *)0x0) {
      WrapText(pUVar43->mReplacement,__this_04,auVar63._0_4_,maxLineCount,SUB41(extraout_r3_01,0),
               (int)in_stack_fffffef0,in_stack_fffffef4);
      return auVar63._0_8_;
    }
    goto LAB_0005061e;
  }
  iVar16 = get_size(pUVar43,method_03);
  uVar87 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
  auVar64._8_8_ = auVar63._8_8_;
  auVar64._0_8_ = FloatVectorMult(uVar87,CONCAT44(maxLineCount,maxLineCount),2,0x20);
  iVar16 = UnityEngine.Mathf::RoundToInt
                     ((void *)0x0,(float)auVar64._0_8_,(void *)(float)auVar64._0_8_);
  if (iVar16 < 1) {
    uVar87._0_4_ = auVar64._0_4_;
    uVar87._4_4_ = auVar64._4_4_;
    return (UnityEngine_Vector2)uVar87;
  }
  pSVar31 = (System_Text_StringBuilder *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
  c.g = (float)extraout_var_11._0_4_;
  c.b = (float)extraout_var_11._4_4_;
  c.a = (float)extraout_var_11._8_4_;
  c.r = extraout_s0_04;
  System.Text.StringBuilder::_ctor(pSVar31,(void *)0x0);
  apSStack_13c[0] = pSVar31;
  if (__this_04 == (System_String *)0x0) goto LAB_0005061e;
  bVar9 = false;
  pvVar37 = (void *)System.String::get_Length(__this_04,(void *)0x0);
  if ((in_stack_fffffef4 != (void *)0x0) && (in_stack_fffffef0 == (System_Text_StringBuilder *)0x1))
  {
    bVar9 = get_hasSymbols(pUVar43,method_04);
  }
  bVar50 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar43->mDynamicFont,
                      (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar50) {
    __this_05 = pUVar43->mDynamicFont;
    pvVar26 = *(void **)PTR_DAT_0127cce0;
    pvVar25 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
    c.g = (float)extraout_var_12._0_4_;
    c.b = (float)extraout_var_12._4_4_;
    c.a = (float)extraout_var_12._8_4_;
    c.r = extraout_s0_05;
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(pvVar25,pUVar43,pvVar26,(void *)0x0);
    if (__this_05 == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(__this_05,pvVar25,(void *)0x0);
    if (pUVar43->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    in_stack_fffffe60 = (void *)0x0;
    UnityEngine.Font::RequestCharactersInTexture
              (pUVar43->mDynamicFont,__this_04,pUVar43->mDynamicFontSize,pUVar43->mDynamicFontStyle,
               (void *)0x0);
    if (pUVar43->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(pUVar43->mDynamicFont,(void *)0x0,(void *)0x0);
  }
  puVar8 = PTR_DAT_0127cce8;
  puVar7 = PTR_DAT_0127c7d4;
  puVar36 = PTR_DAT_0127c380;
  if (0 < (int)pvVar37) {
    pvStack_160 = (void *)0x1;
    iVar27 = 0;
    pSStack_168 = (System_Text_StringBuilder *)0x0;
    iVar45 = 0;
    iVar46 = 0;
    pvStack_154 = (void *)0x1;
    iStack_15c = iVar16;
LAB_000502b6:
    uVar11 = System.String::get_Chars(__this_04,iVar46,(void *)0x0);
    index = (System_Text_StringBuilder *)(uint)uVar11;
    if (index == (System_Text_StringBuilder *)0xa) {
      if (pvStack_154 == extraout_r3_01 || extraout_r3_01 == (void *)0x1) goto LAB_000505e0;
      if (iVar45 < iVar46) {
        pSVar32 = System.String::Substring(__this_04,iVar45,iVar46 + 1 + iVar27,(void *)0x0);
        if (pSVar31 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(pSVar31,pSVar32,(void *)0x0);
      }
      else {
        if (pSVar31 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(pSVar31,10,(void *)0x0);
      }
      iVar45 = iVar46 + 1;
LAB_00050398:
      pvStack_154 = (void *)((int)pvStack_154 + 1);
      pSStack_168 = (System_Text_StringBuilder *)0x0;
      pvStack_160 = (void *)0x1;
      iStack_15c = iVar16;
    }
    else {
      if (((index == (System_Text_StringBuilder *)0x20) &&
          (pSStack_168 != (System_Text_StringBuilder *)0x20)) && (iVar45 < iVar46)) {
        pSVar32 = System.String::Substring(__this_04,iVar45,iVar46 + 1 + iVar27,(void *)0x0);
        if (pSVar31 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        pvStack_160 = (void *)0x0;
        pSVar20 = System.Text.StringBuilder::Append(pSVar31,pSVar32,(void *)0x0);
        pSStack_168 = (System_Text_StringBuilder *)0x20;
        iVar45 = iVar46 + 1;
      }
      else {
        pSVar20 = index;
      }
      if (index == (System_Text_StringBuilder *)0x5b) {
        pSVar20 = in_stack_fffffef0;
      }
      if ((index == (System_Text_StringBuilder *)0x5b && pSVar20 == (System_Text_StringBuilder *)0x1
          ) && (iVar27 = iVar46 + 2, iVar27 < (int)pvVar37)) {
        pvVar25 = (void *)(iVar46 + 1);
        uVar12 = System.String::get_Chars(__this_04,(int)pvVar25,(void *)0x0);
        if ((uVar12 == 0x2d) &&
           (uVar12 = System.String::get_Chars(__this_04,iVar27,(void *)0x0), uVar12 == 0x5d)) {
          iVar46 = iVar27;
          goto LAB_000505d0;
        }
        iVar27 = iVar46 + 7;
        if ((iVar27 < (int)pvVar37) &&
           (uVar12 = System.String::get_Chars(__this_04,iVar27,(void *)0x0), uVar12 == 0x5d)) {
          if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          c = NGUITools::ParseColor(apvStack_14c,(System_String *)0x0,(int)__this_04,pvVar25);
          in_stack_fffffe60 = pvStack_140;
          pSVar32 = NGUITools::EncodeColor((void *)0x0,c,apvStack_14c[0]);
          pSVar21 = System.String::Substring(__this_04,(int)pvVar25,6,(void *)0x0);
          if (pSVar21 != (System_String *)0x0) {
            pSVar21 = System.String::ToUpper(pSVar21,(void *)0x0);
            if (((*(byte *)(*(int *)puVar36 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar36 + 0x60) == 0)) {
              c.r = (float)func_0x00e97f1c();
              c.g = (float)extraout_var_13._0_4_;
              c.b = (float)extraout_var_13._4_4_;
              c.a = (float)extraout_var_13._8_4_;
            }
            bVar10 = System.String::op_Equality((void *)0x0,pSVar32,pSVar21,(void *)0x0);
            if (bVar10) {
              iVar46 = iVar27;
              goto LAB_000505d0;
            }
            goto LAB_00050446;
          }
          goto LAB_0005061e;
        }
      }
LAB_00050446:
      if (bVar9 == true) {
        pBStack_17c = MatchSymbol(pUVar43,__this_04,iVar46,(int)pvVar37,in_stack_fffffe60);
      }
      else {
        pBStack_17c = (BMSymbol *)0x0;
      }
      iVar27 = pUVar43->mSpacingX;
      if (bVar50) {
        if (pUVar43->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
        in_stack_fffffe60 = (void *)pUVar43->mDynamicFontStyle;
        bVar10 = UnityEngine.Font::GetCharacterInfo
                           (pUVar43->mDynamicFont,uVar11,
                            *(UnityEngine_CharacterInfo **)(*(int *)puVar8 + 0x50),
                            pUVar43->mDynamicFontSize,(int)in_stack_fffffe60,(void *)0x0);
        if (bVar10) {
          iVar22 = UnityEngine.Mathf::RoundToInt
                             ((void *)0x0,c.r,*(void **)(*(int *)(*(int *)puVar8 + 0x50) + 0x24));
          goto LAB_000504b4;
        }
      }
      else {
        if (pBStack_17c == (BMSymbol *)0x0) {
          pBStack_17c = (BMSymbol *)0x0;
          if (pUVar43->mFont != (BMFont *)0x0) {
            pBVar35 = BMFont::GetGlyph(pUVar43->mFont,(int)index,(void *)0x0);
            if (pBVar35 != (BMGlyph *)0x0) {
              iVar22 = pBVar35->advance;
              if (pSStack_168 != (System_Text_StringBuilder *)0x0) {
                iVar23 = BMGlyph::GetKerning(pBVar35,(int)pSStack_168,(void *)0x0);
                iVar22 = iVar22 + iVar23;
              }
              iVar27 = iVar27 + iVar22;
              goto LAB_000504be;
            }
            goto LAB_000505d0;
          }
          goto LAB_0005061e;
        }
        iVar22 = BMSymbol::get_advance(pBStack_17c,(void *)0x0);
LAB_000504b4:
        iVar27 = iVar27 + iVar22;
      }
LAB_000504be:
      iStack_15c = iStack_15c - iVar27;
      if (iStack_15c < 0) {
        if ((extraout_r3_01 != (void *)0x1 && pvStack_160 == (void *)0x0) &&
           (pvStack_154 != extraout_r3_01)) {
          for (; pvVar25 = pvVar37, iVar45 < (int)pvVar37; iVar45 = iVar45 + 1) {
            uVar11 = System.String::get_Chars(__this_04,iVar45,(void *)0x0);
            pvVar25 = (void *)(uint)uVar11;
            pvStack_160 = extraout_r2_01;
            if (pvVar25 != (void *)0x20) break;
          }
          EndLine(pvVar25,apSStack_13c,pvStack_160);
          iVar46 = iVar45 + -1;
          goto LAB_00050398;
        }
        iVar22 = UnityEngine.Mathf::Max((void *)0x0,0,iVar46 - iVar45,(void *)0x0);
        pSVar32 = System.String::Substring(__this_04,iVar45,iVar22,(void *)0x0);
        if (pSVar31 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(pSVar31,pSVar32,(void *)0x0);
        if (pvStack_154 == extraout_r3_01 || extraout_r3_01 == (void *)0x1) goto LAB_00050606;
        EndLine(pvStack_154,apSStack_13c,method_09);
        iVar45 = iVar46;
        if (index == (System_Text_StringBuilder *)0x20) {
          iVar45 = iVar46 + 1;
        }
        pSStack_168 = (System_Text_StringBuilder *)0x0;
        iStack_15c = iVar16;
        if (index != (System_Text_StringBuilder *)0x20) {
          iStack_15c = iVar16 - iVar27;
        }
        pvStack_154 = (void *)((int)pvStack_154 + 1);
        pvStack_160 = (void *)0x1;
      }
      else {
        pSStack_168 = index;
      }
      if (!(bVar50 || pBStack_17c == (BMSymbol *)0x0)) {
        pSStack_168 = (System_Text_StringBuilder *)0x0;
        iVar27 = BMSymbol::get_length(pBStack_17c,(void *)0x0);
        iVar46 = iVar27 + iVar46 + -1;
      }
    }
LAB_000505d0:
    iVar27 = -iVar45;
    iVar46 = iVar46 + 1;
    if ((int)pvVar37 <= iVar46) goto LAB_000505e0;
    goto LAB_000502b6;
  }
LAB_00050602:
  if (pSVar31 != (System_Text_StringBuilder *)0x0) {
LAB_00050606:
    System.Text.StringBuilder::ToString(pSVar31,(void *)0x0);
    return c._0_8_;
  }
LAB_0005061e:
  pUVar43 = (UIFont *)func_0x00e899f0();
  auVar65._4_12_ = extraout_var_14;
  auVar65._0_4_ = maxWidth;
  WrapText(pUVar43,text_00,maxWidth,maxLineCount_00,encoding_00,(int)in_stack_fffffe60,(void *)0x0);
  return auVar65._0_8_;
code_r0x0004fff6:
  iVar16 = pBVar19->advance;
  if (__this_06 == (BMGlyph *)0x0) {
    iVar27 = 0;
  }
  else {
    iVar27 = BMGlyph::GetKerning(__this_06,(int)piVar18,(void *)0x0);
  }
  pBVar39 = (BMGlyph *)((int)&pBVar39->klass + iVar27 + iVar16);
  __this_06 = pBVar19;
  piVar18 = piVar38;
LAB_0004ff88:
  pUVar43 = (UIFont *)((int)pUVar43 - (int)pBVar39);
  piVar38 = piVar18;
  goto LAB_0004ff8a;
LAB_000505e0:
  if (iVar45 < iVar46) {
    pSVar32 = System.String::Substring(__this_04,iVar45,iVar46 - iVar45,(void *)0x0);
    if (pSVar31 != (System_Text_StringBuilder *)0x0) {
      System.Text.StringBuilder::Append(pSVar31,pSVar32,(void *)0x0);
      goto LAB_00050606;
    }
    goto LAB_0005061e;
  }
  goto LAB_00050602;
}
