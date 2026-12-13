// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIFont__Print (UIFont_o* __this, System_String_o* text, UnityEngine_Color32_o color, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, bool encoding, int32_t symbolStyle, int32_t alignment, int32_t lineWidth, bool premultiply, const MethodInfo* method);
// RVA 0x4c770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::Print(UIFont *__this,System_String *text,UnityEngine_Color32 color,void *verts,
                  void *uvs,void *cols,bool encoding,int symbolStyle,int alignment,int lineWidth,
                  bool premultiply,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  UnityEngine_Color32 UVar8;
  void *pvVar9;
  UnityEngine_Material *pUVar10;
  UnityEngine_Texture *value;
  undefined4 uVar11;
  UnityEngine_Color32 indexOffset;
  UnityEngine_Color32 extraout_r0;
  UnityEngine_Rect *method_00;
  UnityEngine_Color32 extraout_r0_00;
  UnityEngine_Color32 textLength;
  UIAtlas_Sprite *pUVar12;
  UnityEngine_Color32 index;
  UnityEngine_Color32 extraout_r0_01;
  UnityEngine_Color32 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  UnityEngine_Color32 extraout_r0_05;
  UnityEngine_Color32 extraout_r0_06;
  UnityEngine_Color32 extraout_r0_07;
  UnityEngine_Color32 extraout_r0_08;
  int iVar13;
  uint extraout_r0_09;
  undefined4 extraout_r0_10;
  UnityEngine_Color32 extraout_r0_11;
  undefined4 extraout_r0_12;
  uint uVar14;
  UnityEngine_Color32 UVar15;
  UnityEngine_Color32 UVar16;
  BMSymbol *pBVar17;
  void *method_01;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Object *y;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  int extraout_r2;
  int extraout_r2_00;
  int iVar18;
  void *extraout_r2_01;
  void *method_08;
  void *method_09;
  UIFont *value_00;
  undefined4 *unaff_r4;
  int iVar19;
  UnityEngine_Color32 UVar20;
  int *piVar21;
  UnityEngine_Color32 UVar22;
  UnityEngine_Color32 UVar23;
  void *pvVar24;
  undefined4 unaff_r11;
  UnityEngine_Color32 UVar25;
  int *piVar26;
  int *piVar27;
  undefined8 uVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  UnityEngine_Rect UVar31;
  undefined1 extraout_var [12];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  UnityEngine_Color a;
  undefined1 auVar35 [16];
  UnityEngine_Rect UVar36;
  undefined1 auVar37 [16];
  UnityEngine_Rect UVar38;
  undefined1 auVar39 [16];
  UnityEngine_Rect UVar40;
  undefined1 auVar41 [16];
  UnityEngine_Rect UVar42;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_09 [12];
  undefined1 auVar43 [16];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_15 [12];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  UnityEngine_Rect __this_12;
  float b;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float y_00;
  float y_01;
  float y_02;
  float y_03;
  float extraout_s4_02;
  float y_04;
  float y_05;
  float y_06;
  undefined4 extraout_s5;
  float fVar46;
  undefined8 uVar47;
  float fVar48;
  undefined8 unaff_d9;
  undefined8 uVar49;
  undefined8 unaff_d11;
  undefined4 uVar50;
  undefined8 unaff_d13;
  undefined8 unaff_d15;
  undefined8 uVar51;
  ulonglong uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  undefined3 in_stack_00000009;
  undefined3 in_stack_00000019;
  int iStackY_2f4;
  int iStackY_2f0;
  System_String *pSStackY_2ec;
  undefined4 uStackY_2e8;
  undefined4 *puStackY_2e4;
  UnityEngine_Color32 UStackY_2e0;
  UnityEngine_Color32 UStackY_2dc;
  UnityEngine_Color32 UStackY_2d8;
  UnityEngine_Color32 UStackY_2d4;
  UnityEngine_Color32 UStackY_2d0;
  UnityEngine_Color32 UStackY_2cc;
  int aiStackY_2c8 [2];
  void *in_stack_fffffd48;
  void *in_stack_fffffd5c;
  UnityEngine_Color32 UStack_234;
  uint uStack_230;
  UnityEngine_Color32 UStack_214;
  UnityEngine_Color32 UStack_20c;
  int iStack_204;
  UnityEngine_Color32 UStack_200;
  void *pvStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  void *pvStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  void *pvStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  void *pvStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  void *pvStack_1cc;
  undefined4 uStack_1c8;
  void *pvStack_1c4;
  undefined4 uStack_1c0;
  void *pvStack_1bc;
  undefined4 uStack_1b8;
  void *pvStack_1b4;
  undefined4 uStack_1b0;
  void *pvStack_1ac;
  undefined4 uStack_1a8;
  void *pvStack_1a4;
  undefined4 uStack_1a0;
  void *pvStack_19c;
  undefined4 uStack_198;
  void *pvStack_194;
  undefined4 uStack_190;
  void *pvStack_18c;
  undefined4 uStack_188;
  void *pvStack_184;
  undefined4 uStack_180;
  void *pvStack_17c;
  undefined4 uStack_178;
  void *pvStack_174;
  undefined4 uStack_170;
  void *pvStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  void *pvStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  void *pvStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  void *pvStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  uint3 uStack_13c;
  undefined1 auStack_138 [16];
  longlong lStack_128;
  undefined8 uStack_120;
  UnityEngine_Color32 UStack_118;
  UnityEngine_Color32 UStack_114;
  UnityEngine_Color32 UStack_110;
  UnityEngine_Color32 UStack_10c;
  UnityEngine_Color32 UStack_108;
  undefined1 auStack_104 [16];
  UnityEngine_Color32 UStack_f4;
  undefined1 auStack_f0 [8];
  UnityEngine_Color32 UStack_e8;
  UIFont UStack_e0;
  undefined8 uStack_80;
  longlong lStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  if (cRam0141c234 == '\0') {
    uVar11 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar11;
    uVar11 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
    uVar11 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar11;
    uVar11 = func_0x00e8e864(0xe0);
    *(undefined4 *)PTR_DAT_0127cce0 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar11;
    uVar11 = func_0x00e8f1d0(0xa7);
    *(undefined4 *)PTR_DAT_0127cd5c = uVar11;
    cRam0141c234 = '\x01';
  }
  lStack_78 = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_70 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  UStack_e0._88_8_ = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_80 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  UVar23 = (UnityEngine_Color32)alignment;
  UVar20 = (UnityEngine_Color32)lineWidth;
  UVar16 = _premultiply;
  UVar22 = (UnityEngine_Color32)verts;
  UVar8 = (UnityEngine_Color32)__this;
  UVar25 = color;
  if (bVar5) {
    if (__this->mReplacement != (UIFont *)0x0) {
      Print(__this->mReplacement,text,color,verts,uvs,cols,encoding,symbolStyle,alignment,lineWidth,
            premultiply,in_stack_fffffd5c);
      return;
    }
  }
  else {
    if (text == (System_String *)0x0) {
      return;
    }
    bVar5 = get_isValid(__this,method_02);
    if (!bVar5) {
      iVar19 = *(int *)PTR_DAT_0127cd5c;
      if (cRam0142463c == '\0') {
        uVar11 = func_0x00e8f1d0(0x7c5,iVar19,0);
        *(undefined4 *)PTR_DAT_01283fd8 = uVar11;
        cRam0142463c = '\x01';
      }
      if (iVar19 == 0) {
        uVar11 = *(undefined4 *)PTR_DAT_01283fd8;
      }
      else {
        func_0x00e97d5c((int)register0x00000054 + -0x18,3,iVar19);
        uVar11 = (*(code *)*unaff_r4)(unaff_r11);
      }
      if (pcRam014249d8 == (code *)0x0) {
        pcRam014249d8 =
             (code *)func_0x00e8c184(
                                    "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                    );
      }
      (*pcRam014249d8)(2,uVar11,0);
      return;
    }
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mDynamicFont,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      UVar23 = (UnityEngine_Color32)__this->mDynamicFont;
      UVar16 = *(UnityEngine_Color32 *)PTR_DAT_0127cce0;
      UVar20 = (UnityEngine_Color32)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
      UnityEngine.Font.FontTextureRebuildCallback::_ctor
                ((void *)UVar20,__this,(void *)UVar16,(void *)0x0);
      if (UVar23 != (UnityEngine_Color32)0x0) {
        UVar16.r = 0;
        UVar16.g = 0;
        UVar16.b = 0;
        UVar16.a = 0;
        UnityEngine.Font::set_textureRebuildCallback
                  ((UnityEngine_Font *)UVar23,(void *)UVar20,(void *)0x0);
        if (__this->mDynamicFont != (UnityEngine_Font *)0x0) {
          UnityEngine.Font::RequestCharactersInTexture
                    (__this->mDynamicFont,text,__this->mDynamicFontSize,__this->mDynamicFontStyle,
                     (void *)0x0);
          if (__this->mDynamicFont != (UnityEngine_Font *)0x0) {
            UnityEngine.Font::set_textureRebuildCallback
                      (__this->mDynamicFont,(void *)0x0,(void *)0x0);
            goto LAB_0005093c;
          }
        }
      }
    }
    else {
LAB_0005093c:
      if (__this->mColors != (void *)0x0) {
        func_0x00e97d5c(&uStack_68,0x17);
        (*(code *)*uStack_64)(uStack_68);
        pvVar24 = __this->mColors;
        UnityEngine.Color32::op_Implicit
                  (&UStack_e0.mDynamicFontStyle,(UnityEngine_Color32)0x0,(void *)color);
        UVar23.r = 0;
        UVar23.g = 0;
        UVar23.b = 0;
        UVar23.a = 0;
        if (pvVar24 != (void *)0x0) {
          uStack_230 = (uint)color >> 0x18;
          func_0x00e97d5c(&uStack_68,0x16,pvVar24);
          UVar15 = (UnityEngine_Color32)UStack_e0.mPMA;
          (*(code *)*uStack_64)
                    (uStack_68,UStack_e0.mDynamicFontStyle,UStack_e0.mDynamicFontOffset,
                     UStack_e0.mSprite);
          UVar16 = (UnityEngine_Color32)get_size(__this,method_03);
          if ((int)UVar16 < 1) {
            UnityEngine.Vector2::get_one(&UStack_e0.mPixelSize,(void *)0x0);
            pvVar24 = UStack_e0.mSymbols;
          }
          else {
            auVar29._8_8_ = FixedToFP(CONCAT44(UVar16,UVar16),0,0,0,0x20);
            UStack_e0.mDynamicFontSize = 0;
            auVar29._0_8_ = 0x3f8000003f800000;
            UStack_e0.mDynamicFont = (UnityEngine_Font *)0x0;
            auVar30._4_12_ = auVar29._4_12_;
            auVar30._0_4_ = 1.0 / (float)auVar29._8_8_;
            UnityEngine.Vector2::_ctor
                      (auVar30._0_8_,(float)auVar29._8_8_,(float)((ulonglong)auVar29._8_8_ >> 0x20),
                       &UStack_e0.mDynamicFont);
            pvVar24 = (void *)UStack_e0.mDynamicFontSize;
            UStack_e0.mPixelSize = (float)UStack_e0.mDynamicFont;
          }
          uVar51 = CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),UStack_e0.mPixelSize);
          uVar58 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),pvVar24);
          UVar23 = (UnityEngine_Color32)__this;
          UVar20 = (UnityEngine_Color32)UStack_e0.mDynamicFontOffset;
          UVar22 = (UnityEngine_Color32)UStack_e0.mPMA;
          UVar25 = (UnityEngine_Color32)UStack_e0.mSprite;
          if (verts != (void *)0x0) {
            indexOffset = *(UnityEngine_Color32 *)((int)verts + 0xc);
            UVar8 = (UnityEngine_Color32)__this->mSpacingY;
            UnityEngine.Vector3::get_zero(&UStack_e0.mSpacingY,(void *)0x0);
            UnityEngine.Vector3::get_zero(&UStack_e0.mUVRect.m_Height,(void *)0x0);
            UnityEngine.Vector2::get_zero(&UStack_e0.mUVRect.m_YMin,(void *)0x0);
            UnityEngine.Vector2::get_zero(&UStack_e0.mMat,(void *)0x0);
            UVar31 = get_uvRect(&UStack_e0,__this);
            UStack_e0._88_8_ = UStack_e0._0_8_;
            uStack_80 = UStack_e0.m_UnityRuntimeReferenceData;
            UVar31.m_XMin = UnityEngine.Rect::get_width(UVar31,&UStack_e0.mSpriteSet);
            UVar31.m_YMin = (float)extraout_var._0_4_;
            UVar31.m_Width = (float)extraout_var._4_4_;
            UVar31.m_Height = (float)extraout_var._8_4_;
            UVar23 = extraout_r0;
            UVar22 = (UnityEngine_Color32)UStack_e0.mPMA;
            UVar25 = (UnityEngine_Color32)__this;
            if (__this->mFont != (BMFont *)0x0) {
              iVar19 = BMFont::get_texWidth(__this->mFont,(void *)0x0);
              uVar47 = CONCAT44(iVar19,iVar19);
              method_00 = &__this->mUVRect;
              UnityEngine.Rect::get_height(UVar31,method_00);
              UVar23 = extraout_r0;
              UVar20 = extraout_r0_00;
              UVar22 = (UnityEngine_Color32)UStack_e0.mPMA;
              UVar25 = (UnityEngine_Color32)__this;
              if (__this->mFont != (BMFont *)0x0) {
                bVar6 = false;
                iVar19 = BMFont::get_texHeight(__this->mFont,(void *)0x0);
                uVar49 = CONCAT44(iVar19,iVar19);
                textLength = (UnityEngine_Color32)System.String::get_Length(text,(void *)0x0);
                if ((symbolStyle != 0) && (_encoding == (UnityEngine_Color32)0x1)) {
                  bVar6 = get_hasSymbols(__this,method_04);
                  if (bVar6) {
                    pUVar12 = get_sprite(__this,method_05);
                    bVar6 = pUVar12 != (UIAtlas_Sprite *)0x0;
                  }
                  else {
                    bVar6 = false;
                  }
                }
                puVar4 = PTR_DAT_0127cce8;
                puVar3 = PTR_DAT_0127c7d4;
                puVar2 = PTR_DAT_0127c5d0;
                puVar1 = PTR_DAT_0127c5c8;
                if ((int)textLength < 1) {
                  UStack_200.r = 0;
                  UStack_200.g = 0;
                  UStack_200.b = 0;
                  UStack_200.a = 0;
LAB_00051530:
                  if ((alignment != 0) && ((int)indexOffset < *(int *)((int)verts + 0xc))) {
                    Align(__this,verts,(int)indexOffset,alignment,(int)UStack_200,lineWidth,
                          in_stack_fffffd48);
                  }
                  return;
                }
                auVar32._8_8_ = FixedToFP(uVar47,0,0,0,0x20);
                iVar19 = (int)UVar8 + (int)UVar16;
                auVar32[4] = extraout_r0.r;
                auVar32[5] = extraout_r0.g;
                auVar32[6] = extraout_r0.b;
                auVar32[7] = extraout_r0.a;
                auVar32[0] = extraout_r0.r;
                auVar32[1] = extraout_r0.g;
                auVar32[2] = extraout_r0.b;
                auVar32[3] = extraout_r0.a;
                auVar33._4_12_ = auVar32._4_12_;
                auVar33._0_4_ = (float)extraout_r0 / (float)auVar32._8_8_;
                auVar34._8_8_ = FixedToFP(uVar49,0,0,0,0x20);
                auVar34[4] = extraout_r0_00.r;
                auVar34[5] = extraout_r0_00.g;
                auVar34[6] = extraout_r0_00.b;
                auVar34[7] = extraout_r0_00.a;
                auVar34[0] = extraout_r0_00.r;
                auVar34[1] = extraout_r0_00.g;
                auVar34[2] = extraout_r0_00.b;
                auVar34[3] = extraout_r0_00.a;
                __this_12._4_12_ = auVar34._4_12_;
                __this_12.m_XMin = (float)extraout_r0_00 / (float)auVar34._8_8_;
                uVar28 = __this_12._0_8_;
                UStack_200.r = 0;
                UStack_200.g = 0;
                UStack_200.b = 0;
                UStack_200.a = 0;
                iStack_204 = 0;
                UStack_20c.r = 0;
                UStack_20c.g = 0;
                UStack_20c.b = 0;
                UStack_20c.a = 0;
                UStack_214.r = 0;
                UStack_214.g = 0;
                UStack_214.b = 0;
                UStack_214.a = 0;
                UStack_234 = color;
LAB_00050c86:
                index._0_2_ = System.String::get_Chars(text,(int)UStack_214,(void *)0x0);
                index.b = 0;
                index.a = 0;
                if (index == (UnityEngine_Color32)0xa) {
                  if (alignment != 0) {
                    Align(__this,verts,(int)indexOffset,alignment,(int)UStack_200,lineWidth,
                          in_stack_fffffd48);
                    indexOffset = *(UnityEngine_Color32 *)((int)verts + 0xc);
                    UVar15 = UStack_200;
                  }
                  iStack_204 = iStack_204 + iVar19;
                  UStack_20c.r = 0;
                  UStack_20c.g = 0;
                  UStack_20c.b = 0;
                  UStack_20c.a = 0;
                  UStack_200.r = 0;
                  UStack_200.g = 0;
                  UStack_200.b = 0;
                  UStack_200.a = 0;
                }
                else if ((uint)index < 0x20) {
                  UStack_20c.r = 0;
                  UStack_20c.g = 0;
                  UStack_20c.b = 0;
                  UStack_20c.a = 0;
                }
                else {
                  UVar16 = index;
                  if (index == (UnityEngine_Color32)0x5b) {
                    UVar16 = _encoding;
                  }
                  UVar22 = indexOffset;
                  UVar23 = index;
                  UVar8 = (UnityEngine_Color32)text;
                  UVar25 = textLength;
                  if (index == (UnityEngine_Color32)0x5b && UVar16 == (UnityEngine_Color32)0x1) {
                    pvVar9 = __this->mColors;
                    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                      __this_12.m_XMin = (float)func_0x00e97f1c();
                      __this_12.m_YMin = (float)extraout_var_00._0_4_;
                      __this_12.m_Width = (float)extraout_var_00._4_4_;
                      __this_12.m_Height = (float)extraout_var_00._8_4_;
                    }
                    UVar15 = _premultiply;
                    UVar22 = (UnityEngine_Color32)
                             NGUITools::ParseSymbol
                                       ((void *)0x0,text,(int)UStack_214,pvVar9,premultiply,
                                        (void *)0x0);
                    if (0 < (int)UVar22) {
                      pvVar9 = __this->mColors;
                      UVar16.r = 0;
                      UVar16.g = 0;
                      UVar16.b = 0;
                      UVar16.a = 0;
                      UVar20 = index;
                      if (pvVar9 != (void *)0x0) {
                        func_0x00e97d5c(&uStack_68,0x14,pvVar9);
                        iVar18 = (*(code *)*uStack_64)(uStack_68);
                        func_0x00e97d5c(&uStack_68,0x1f,pvVar9);
                        __this_12.m_XMin =
                             (float)(*(code *)*uStack_64)(auStack_f0,uStack_68,iVar18 + -1);
                        __this_12.m_YMin = (float)extraout_var_01._0_4_;
                        __this_12.m_Width = (float)extraout_var_01._4_4_;
                        __this_12.m_Height = (float)extraout_var_01._8_4_;
                        in_stack_fffffd48 = (void *)0x0;
                        UVar15 = UStack_e8;
                        UnityEngine.Color32::op_Implicit
                                  (&UStack_f4,(UnityEngine_Color)__this_12,(void *)0x0);
                        UStack_214 = (UnityEngine_Color32)((int)UStack_214 + (int)UVar22 + -1);
                        UStack_234 = UStack_f4;
                        uStack_230 = (uint)UStack_f4 >> 0x18;
                        goto LAB_00051528;
                      }
                      goto LAB_00051566;
                    }
                  }
                  uVar11 = (undefined4)((ulonglong)uVar47 >> 0x20);
                  UVar16 = (UnityEngine_Color32)alignment;
                  if (bVar5) {
                    UVar20 = (UnityEngine_Color32)__this;
                    if (__this->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_00051566;
                    UVar15 = (UnityEngine_Color32)__this->mDynamicFontStyle;
                    bVar7 = UnityEngine.Font::GetCharacterInfo
                                      (__this->mDynamicFont,index._0_2_,
                                       *(UnityEngine_CharacterInfo **)(*(int *)puVar4 + 0x50),
                                       __this->mDynamicFontSize,(int)UVar15,(void *)0x0);
                    if (bVar7) {
                      UVar25.r = 0;
                      UVar25.g = 0;
                      UVar25.b = 0;
                      UVar25.a = 0;
                      __this_00.m_XMin =
                           UnityEngine.Rect::get_xMin
                                     (__this_12,(void *)(*(int *)(*(int *)puVar4 + 0x50) + 0x14));
                      __this_00.m_YMin = (float)extraout_var_02._0_4_;
                      __this_00.m_Width = (float)extraout_var_02._4_4_;
                      __this_00.m_Height = (float)extraout_var_02._8_4_;
                      __this_01.m_XMin =
                           UnityEngine.Rect::get_yMax
                                     (__this_00,(void *)(*(int *)(*(int *)puVar4 + 0x50) + 0x14));
                      __this_01.m_YMin = (float)extraout_var_03._0_4_;
                      __this_01.m_Width = (float)extraout_var_03._4_4_;
                      __this_01.m_Height = (float)extraout_var_03._8_4_;
                      fVar46 = __this->mDynamicFontOffset;
                      __this_02.m_XMin =
                           UnityEngine.Rect::get_width
                                     (__this_01,(void *)(*(int *)(*(int *)puVar4 + 0x50) + 0x14));
                      __this_02.m_YMin = (float)extraout_var_04._0_4_;
                      __this_02.m_Width = (float)extraout_var_04._4_4_;
                      __this_02.m_Height = (float)extraout_var_04._8_4_;
                      __this_03.m_XMin =
                           UnityEngine.Rect::get_height
                                     (__this_02,(void *)(*(int *)(*(int *)puVar4 + 0x50) + 0x14));
                      __this_03.m_YMin = (float)extraout_var_05._0_4_;
                      __this_03.m_Width = (float)extraout_var_05._4_4_;
                      __this_03.m_Height = (float)extraout_var_05._8_4_;
                      __this_04.m_XMin =
                           UnityEngine.Rect::get_xMin
                                     (__this_03,(void *)(*(int *)(*(int *)puVar4 + 0x50) + 4));
                      __this_04.m_YMin = (float)extraout_var_06._0_4_;
                      __this_04.m_Width = (float)extraout_var_06._4_4_;
                      __this_04.m_Height = (float)extraout_var_06._8_4_;
                      __this_05.m_XMin =
                           UnityEngine.Rect::get_yMin
                                     (__this_04,(void *)(*(int *)(*(int *)puVar4 + 0x50) + 4));
                      __this_05.m_YMin = (float)extraout_var_07._0_4_;
                      __this_05.m_Width = (float)extraout_var_07._4_4_;
                      __this_05.m_Height = (float)extraout_var_07._8_4_;
                      __this_06.m_XMin =
                           UnityEngine.Rect::get_xMax
                                     (__this_05,(void *)(*(int *)(*(int *)puVar4 + 0x50) + 4));
                      __this_06.m_YMin = (float)extraout_var_08._0_4_;
                      __this_06.m_Width = (float)extraout_var_08._4_4_;
                      __this_06.m_Height = (float)extraout_var_08._8_4_;
                      UnityEngine.Rect::get_yMax
                                (__this_06,(void *)(*(int *)(*(int *)puVar4 + 0x50) + 4));
                      uVar47 = FixedToFP(CONCAT44(iStack_204,iStack_204),0,0,0,0x20);
                      uVar49 = FixedToFP(CONCAT44(UStack_200,UStack_200),0,0,0,0x20);
                      uVar47 = FloatVectorSub(uVar47,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20)
                      ;
                      auVar43._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x24);
                      auVar43._4_12_ = extraout_var_09;
                      uVar49 = FloatVectorAdd(uVar49,CONCAT44(extraout_r0_01,extraout_r0_01),2);
                      __this_12._8_8_ = FloatVectorAdd(uVar47,CONCAT44(uVar11,fVar46),2);
                      uVar47 = FloatVectorMult(uVar51,uVar49,2,0x20);
                      uVar49 = CONCAT44(extraout_r0_01,-((float)pvVar24 * (float)__this_12._8_8_));
                      uVar53 = FloatVectorMult(uVar51,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20
                                              );
                      uVar54 = FloatVectorMult(uVar58,CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20
                                              );
                      UVar23 = extraout_r0_01;
                      UVar20 = (UnityEngine_Color32)__this;
                      UVar16 = extraout_r0_02;
                      UVar22 = (UnityEngine_Color32)puVar4;
                      UVar8 = extraout_r0_08;
                      if (cols == (void *)0x0) goto LAB_00051566;
                      __this_12._0_8_ = FPToFixed(auVar43._0_8_,0,0,3,0x20);
                      unaff_d11 = FloatVectorAdd(uVar47,uVar53,2);
                      unaff_d9 = FloatVectorSub(uVar49,uVar54,2,0x20);
                      UStack_200 = (UnityEngine_Color32)
                                   ((int)__this_12._0_8_ + __this->mSpacingX + (int)UStack_200);
                      UVar16 = (UnityEngine_Color32)
                               ((uint)UStack_234 & 0xffffff | uStack_230 << 0x18);
                      do {
                        BetterList<Color32>::Add(cols,UVar16,*(void **)puVar2);
                        UVar25 = (UnityEngine_Color32)((int)UVar25 + 1);
                      } while ((int)UVar25 < 4);
                      UVar25.r = 0;
                      UVar25.g = 0;
                      UVar25.b = 0;
                      UVar25.a = 0;
                      if (*(char *)(*(int *)(*(int *)puVar4 + 0x50) + 0x30) == '\0') {
                        uStack_1b0 = 0;
                        pvStack_1b4 = (void *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (__this_12._0_8_,__this_12.m_Width,__this_12.m_Height,&pvStack_1b4
                                  );
                        UVar23 = (UnityEngine_Color32)puVar2;
                        UVar20 = (UnityEngine_Color32)uvs;
                        UVar22 = extraout_r0_06;
                        if (uvs == (void *)0x0) goto LAB_00051566;
                        BetterList<Vector2>::Add(uvs,__this_12._0_8_,pvStack_1b4);
                        uStack_1b8 = 0;
                        pvStack_1bc = (void *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (__this_12._0_8_,__this_12.m_Width,__this_12.m_Height,&pvStack_1bc
                                  );
                        BetterList<Vector2>::Add(uvs,__this_12._0_8_,pvStack_1bc);
                        uStack_1c0 = 0;
                        pvStack_1c4 = (void *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (__this_12._0_8_,__this_12.m_Width,__this_12.m_Height,&pvStack_1c4
                                  );
                        BetterList<Vector2>::Add(uvs,__this_12._0_8_,pvStack_1c4);
                        uStack_1c8 = 0;
                        pvStack_1cc = (void *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (__this_12._0_8_,__this_12.m_Width,__this_12.m_Height,&pvStack_1cc
                                  );
                        pvVar9 = pvStack_1cc;
                      }
                      else {
                        uStack_190 = 0;
                        pvStack_194 = (void *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (__this_12._0_8_,__this_12.m_Width,__this_12.m_Height,&pvStack_194
                                  );
                        UVar23 = extraout_r0_05;
                        UVar20 = (UnityEngine_Color32)uvs;
                        UVar22 = extraout_r0_08;
                        UVar8 = extraout_r0_07;
                        if (uvs == (void *)0x0) goto LAB_00051566;
                        BetterList<Vector2>::Add(uvs,__this_12._0_8_,pvStack_194);
                        uStack_198 = 0;
                        pvStack_19c = (void *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (__this_12._0_8_,__this_12.m_Width,__this_12.m_Height,&pvStack_19c
                                  );
                        BetterList<Vector2>::Add(uvs,__this_12._0_8_,pvStack_19c);
                        uStack_1a0 = 0;
                        pvStack_1a4 = (void *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (__this_12._0_8_,__this_12.m_Width,__this_12.m_Height,&pvStack_1a4
                                  );
                        BetterList<Vector2>::Add(uvs,__this_12._0_8_,pvStack_1a4);
                        uStack_1a8 = 0;
                        pvStack_1ac = (void *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (__this_12._0_8_,__this_12.m_Width,__this_12.m_Height,&pvStack_1ac
                                  );
                        pvVar9 = pvStack_1ac;
                      }
                      BetterList<Vector2>::Add(uvs,__this_12._0_8_,pvVar9);
                      uStack_1d4 = 0;
                      pvStack_1d8 = (void *)0x0;
                      uStack_1d0 = 0;
                      UnityEngine.Vector3::_ctor
                                (__this_12._0_12_,__this_12.m_Height,y_00,&pvStack_1d8);
                      BetterList<Vector3>::Add(verts,__this_12._0_12_,pvStack_1d8);
                      uStack_1e0 = 0;
                      pvStack_1e4 = (void *)0x0;
                      uStack_1dc = 0;
                      UnityEngine.Vector3::_ctor
                                (__this_12._0_12_,__this_12.m_Height,y_01,&pvStack_1e4);
                      BetterList<Vector3>::Add(verts,__this_12._0_12_,pvStack_1e4);
                      uStack_1ec = 0;
                      pvStack_1f0 = (void *)0x0;
                      uStack_1e8 = 0;
                      UnityEngine.Vector3::_ctor
                                (__this_12._0_12_,__this_12.m_Height,y_02,&pvStack_1f0);
                      BetterList<Vector3>::Add(verts,__this_12._0_12_,pvStack_1f0);
                      uStack_1f8 = 0;
                      pvStack_1fc = (void *)0x0;
                      uStack_1f4 = 0;
                      UnityEngine.Vector3::_ctor
                                (__this_12._0_12_,__this_12.m_Height,y_03,&pvStack_1fc);
                      UVar15 = *(UnityEngine_Color32 *)puVar1;
                      BetterList<Vector3>::Add(verts,__this_12._0_12_,pvStack_1fc);
                    }
                  }
                  else {
                    uVar50 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
                    if ((!bVar6) ||
                       (UVar22 = (UnityEngine_Color32)
                                 MatchSymbol(__this,text,(int)UStack_214,(int)textLength,
                                             (void *)UVar15), UVar22 == (UnityEngine_Color32)0x0)) {
                      UVar20 = UStack_214;
                      UVar22 = indexOffset;
                      if (__this->mFont == (BMFont *)0x0) goto LAB_00051566;
                      UVar25 = (UnityEngine_Color32)
                               BMFont::GetGlyph(__this->mFont,(int)index,(void *)0x0);
                      if (UVar25 == (UnityEngine_Color32)0x0) goto LAB_00051528;
                      if (UStack_20c != (UnityEngine_Color32)0x0) {
                        iVar18 = BMGlyph::GetKerning((BMGlyph *)UVar25,(int)UStack_20c,(void *)0x0);
                        UStack_200 = (UnityEngine_Color32)((int)UStack_200 + iVar18);
                      }
                      UStack_20c = index;
                      if (index == (UnityEngine_Color32)0x20) {
                        UStack_200 = (UnityEngine_Color32)
                                     ((int)&(*(BMFont **)((int)UVar25 + 0x24))->klass +
                                     __this->mSpacingX + (int)UStack_200);
                        goto LAB_00051528;
                      }
                      fVar48 = *(float *)((int)UVar25 + 0x18);
                      fVar46 = ((UnityEngine_Rect *)((int)UVar25 + 0x14))->m_XMin;
                      UVar22 = *(UnityEngine_Color32 *)((int)UVar25 + 0x1c);
                      UVar23 = *(UnityEngine_Color32 *)((int)UVar25 + 0x20);
                      __this_11.m_XMin = UnityEngine.Rect::get_xMin(__this_12,method_00);
                      __this_11.m_YMin = (float)extraout_var_14._0_4_;
                      __this_11.m_Width = (float)extraout_var_14._4_4_;
                      __this_11.m_Height = (float)extraout_var_14._8_4_;
                      pvVar9 = *(void **)((int)UVar25 + 0xc);
                      UnityEngine.Rect::get_yMax(__this_11,method_00);
                      auVar44._0_8_ = extraout_var_15._0_8_ << 0x20;
                      uVar47 = FixedToFP(CONCAT44((int)((ulonglong)uVar49 >> 0x20),pvVar9),0,0,0,
                                         0x20);
                      uVar49 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar48),0,0,0,
                                         0x20);
                      auVar44._12_4_ = extraout_var_15._8_4_;
                      auVar44._8_4_ = *(UnityEngine_Material **)((int)UVar25 + 0x10);
                      uVar53 = FixedToFP(CONCAT44(extraout_s5,
                                                  ((UnityEngine_Rect *)((int)UVar25 + 0x14))->m_XMin
                                                 ),0,0,0,0x20);
                      auVar45._4_12_ = auVar44._4_12_;
                      auVar45._0_4_ = *(float *)((int)UVar25 + 0x18);
                      uVar47 = FloatVectorMult(auVar33._0_8_,uVar47,2,0x20);
                      uVar54 = FloatVectorMult(uVar58,uVar49,2,0x20);
                      uVar55 = FixedToFP(auVar44._8_8_,0,0,0,0x20);
                      uVar47 = FloatVectorAdd(CONCAT44(extraout_r0_11,extraout_r0_11),uVar47,2);
                      uVar57 = FixedToFP(CONCAT44((int)UVar22 + (int)UStack_200,
                                                  (int)UVar22 + (int)UStack_200),0,0,0,0x20);
                      uVar49 = FloatVectorMult(auVar33._0_8_,uVar53,2,0x20);
                      uVar55 = FloatVectorMult(uVar28,uVar55,2,0x20);
                      uVar56 = FixedToFP(CONCAT44(uVar11,fVar46),0,0,0,0x20);
                      uVar53 = FloatVectorMult(uVar51,uVar57,2,0x20);
                      __this_12._0_8_ = auVar45._0_8_;
                      __this_12._8_8_ =
                           FixedToFP(CONCAT44(iStack_204 + (int)UVar23,iStack_204 + (int)UVar23),0,0
                                     ,0,0x20);
                      uVar57 = FixedToFP(__this_12._0_8_,0,0,0,0x20);
                      uVar56 = FloatVectorMult(uVar51,uVar56,2,0x20);
                      uVar49 = FloatVectorAdd(uVar47,uVar49,2);
                      unaff_d11 = CONCAT44(uVar50,-((float)pvVar24 * (float)__this_12._8_8_));
                      uVar57 = FloatVectorMult(uVar28,uVar57,2,0x20);
                      unaff_d9 = FloatVectorAdd(uVar53,uVar56,2);
                      uVar47 = FloatVectorSub(unaff_d11,uVar54,2,0x20);
                      uVar52 = FloatVectorSub(CONCAT44(extraout_r0_12,extraout_r0_12),uVar55,2,0x20)
                      ;
                      UStack_200 = (UnityEngine_Color32)
                                   ((int)&(*(BMFont **)((int)UVar25 + 0x24))->klass +
                                   __this->mSpacingX + (int)UStack_200);
                      FloatVectorSub(uVar52,uVar57,2,0x20);
                      if (!(*(int *)((int)UVar25 + 0x28) != 0 && *(int *)((int)UVar25 + 0x28) != 0xf
                           )) {
                        UVar20 = extraout_r0_11;
                        UVar16 = UStack_200;
                        UVar8 = (UnityEngine_Color32)verts;
                        if (cols != (void *)0x0) {
                          iVar18 = 0;
                          do {
                            BetterList<Color32>::Add
                                      (cols,(UnityEngine_Color32)
                                            ((uint)UStack_234 & 0xffffff | uStack_230 << 0x18),
                                       *(void **)puVar2);
                            iVar18 = iVar18 + 1;
                            fVar46 = extraout_s4_01;
                          } while (iVar18 < 4);
                          goto LAB_000513be;
                        }
                        goto LAB_00051566;
                      }
                      a = UnityEngine.Color32::op_Implicit
                                    (auStack_104,(UnityEngine_Color32)0x0,
                                     (void *)((uint)UStack_234 & 0xffffff | uStack_230 << 0x18));
                      __this_12 = (UnityEngine_Rect)
                                  UnityEngine.Color::op_Multiply(&UStack_114,a,b,(void *)0x0);
                      piVar21 = (int *)((int)UVar25 + 0x28);
                      auVar35._4_12_ = __this_12._4_12_;
                      UVar36._8_8_ = __this_12._8_8_;
                      UVar20 = UStack_108;
                      UVar22 = UStack_110;
                      UVar8 = UStack_114;
                      UVar25 = UStack_10c;
                      switch(*piVar21) {
                      case 1:
                        auVar35._0_4_ = 0x3f028f5c;
                        UVar36._0_8_ = FloatVectorAdd(CONCAT44(UStack_10c,UStack_10c),auVar35._0_8_,
                                                      2);
                        UVar25 = SUB84(UVar36._0_8_,0);
                        __this_12 = UVar36;
                        break;
                      case 2:
                        auVar37._4_12_ = auVar35._4_12_;
                        auVar37._0_4_ = 0x3f028f5c;
                        UVar38._0_8_ = FloatVectorAdd(CONCAT44(UStack_110,UStack_110),auVar37._0_8_,
                                                      2);
                        UVar38.m_Width = __this_12.m_Width;
                        UVar38.m_Height = __this_12.m_Height;
                        UVar22 = SUB84(UVar38._0_8_,0);
                        __this_12 = UVar38;
                        break;
                      case 3:
                      case 5:
                      case 6:
                      case 7:
                        break;
                      case 4:
                        auVar39._4_12_ = auVar35._4_12_;
                        auVar39._0_4_ = 0x3f028f5c;
                        UVar40._0_8_ = FloatVectorAdd(CONCAT44(UStack_114,UStack_114),auVar39._0_8_,
                                                      2);
                        UVar40.m_Width = __this_12.m_Width;
                        UVar40.m_Height = __this_12.m_Height;
                        UVar8 = SUB84(UVar40._0_8_,0);
                        __this_12 = UVar40;
                        break;
                      case 8:
                        auVar41._4_12_ = auVar35._4_12_;
                        auVar41._0_4_ = 0x3f028f5c;
                        UVar42._0_8_ = FloatVectorAdd(CONCAT44(UStack_108,UStack_108),auVar41._0_8_,
                                                      2);
                        UVar42.m_Width = __this_12.m_Width;
                        UVar42.m_Height = __this_12.m_Height;
                        UVar20 = SUB84(UVar42._0_8_,0);
                        __this_12 = UVar42;
                        break;
                      default:
                      }
                      UVar23.r = 0;
                      UVar23.g = 0;
                      UVar23.b = 0;
                      UVar23.a = 0;
                      do {
                        in_stack_fffffd48 = (void *)0x0;
                        UnityEngine.Color32::op_Implicit
                                  (&UStack_118,(UnityEngine_Color)__this_12,(void *)0x0);
                        UVar16.r = 0;
                        UVar16.g = 0;
                        UVar16.b = 0;
                        UVar16.a = 0;
                        if (cols == (void *)0x0) goto LAB_00051566;
                        BetterList<Color32>::Add(cols,UStack_118,*(void **)puVar2);
                        UVar23 = (UnityEngine_Color32)((int)UVar23 + 1);
                      } while ((int)UVar23 < 4);
                      fVar46 = extraout_s4;
                    }
                    else {
                      iVar18 = BMSymbol::get_offsetX((BMSymbol *)UVar22,(void *)0x0);
                      UVar23 = (UnityEngine_Color32)
                               BMSymbol::get_offsetY((BMSymbol *)UVar22,(void *)0x0);
                      iVar13 = BMSymbol::get_width((BMSymbol *)UVar22,(void *)0x0);
                      UVar25 = (UnityEngine_Color32)
                               BMSymbol::get_height((BMSymbol *)UVar22,(void *)0x0);
                      UVar31 = BMSymbol::get_uvRect((BMSymbol *)&lStack_128,(void *)UVar22);
                      uVar49 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
                      uVar47 = FixedToFP(CONCAT44(iVar18 + (int)UStack_200,iVar18 + (int)UStack_200)
                                         ,0,0,0,0x20);
                      __this_07._8_8_ = UVar31._8_8_;
                      __this_07._0_8_ =
                           FixedToFP(CONCAT44(iStack_204 + (int)UVar23,iStack_204 + (int)UVar23),0,0
                                     ,0,0x20);
                      uVar53 = FloatVectorMult(uVar51,uVar47,2,0x20);
                      uVar47 = FloatVectorMult(uVar51,uVar49,2,0x20);
                      uVar49 = FixedToFP(CONCAT44(UVar25,UVar25),0,0,0,0x20);
                      unaff_d11 = CONCAT44(uVar50,-((float)pvVar24 * (float)__this_07._0_8_));
                      lStack_78 = lStack_128;
                      uStack_70 = uStack_120;
                      unaff_d9 = FloatVectorAdd(uVar53,uVar47,2);
                      uVar47 = FloatVectorMult(uVar58,uVar49,2,0x20);
                      uVar47 = FloatVectorSub(unaff_d11,uVar47,2,0x20);
                      __this_08.m_XMin = UnityEngine.Rect::get_xMin(__this_07,&lStack_78);
                      __this_08.m_YMin = (float)extraout_var_10._0_4_;
                      __this_08.m_Width = (float)extraout_var_10._4_4_;
                      __this_08.m_Height = (float)extraout_var_10._8_4_;
                      __this_09.m_XMin = UnityEngine.Rect::get_yMax(__this_08,&lStack_78);
                      __this_09.m_YMin = (float)extraout_var_11._0_4_;
                      __this_09.m_Width = (float)extraout_var_11._4_4_;
                      __this_09.m_Height = (float)extraout_var_11._8_4_;
                      uVar52 = (ulonglong)extraout_r0_09;
                      __this_10.m_XMin = UnityEngine.Rect::get_xMax(__this_09,&lStack_78);
                      __this_10.m_YMin = (float)extraout_var_12._0_4_;
                      __this_10.m_Width = (float)extraout_var_12._4_4_;
                      __this_10.m_Height = (float)extraout_var_12._8_4_;
                      uVar49 = CONCAT44(extraout_r0_10,extraout_r0_10);
                      __this_12.m_XMin = UnityEngine.Rect::get_yMin(__this_10,&lStack_78);
                      __this_12.m_YMin = (float)extraout_var_13._0_4_;
                      __this_12.m_Width = (float)extraout_var_13._4_4_;
                      __this_12.m_Height = (float)extraout_var_13._8_4_;
                      iVar13 = __this->mSpacingX;
                      iVar18 = BMSymbol::get_advance((BMSymbol *)UVar22,(void *)0x0);
                      UStack_200 = (UnityEngine_Color32)(iVar13 + (int)UStack_200 + iVar18);
                      iVar18 = BMSymbol::get_length((BMSymbol *)UVar22,(void *)0x0);
                      UStack_214 = (UnityEngine_Color32)(iVar18 + (int)UStack_214 + -1);
                      UVar16 = (UnityEngine_Color32)&lStack_128;
                      if (symbolStyle == 2) {
                        UVar20 = UStack_200;
                        UVar8 = (UnityEngine_Color32)verts;
                        if (cols == (void *)0x0) goto LAB_00051566;
                        iVar18 = 0;
                        do {
                          BetterList<Color32>::Add
                                    (cols,(UnityEngine_Color32)
                                          ((uint)UStack_234 & 0xffffff | uStack_230 << 0x18),
                                     *(void **)puVar2);
                          iVar18 = iVar18 + 1;
                          fVar46 = extraout_s4_00;
                        } while (iVar18 < 4);
                      }
                      else {
                        UVar20.r = 0;
                        UVar20.g = 0;
                        UVar20.b = 0;
                        UVar20.a = 0;
                        __this_12 = (UnityEngine_Rect)
                                    UnityEngine.Color::get_white(auStack_138,(void *)0x0);
                        in_stack_fffffd48 = (void *)0x0;
                        UnityEngine.Color32::op_Implicit
                                  (&uStack_13c,(UnityEngine_Color)__this_12,(void *)0x0);
                        UVar8 = (UnityEngine_Color32)verts;
                        if (cols == (void *)0x0) goto LAB_00051566;
                        uVar14 = (uint)uStack_13c;
                        do {
                          BetterList<Color32>::Add
                                    (cols,(UnityEngine_Color32)(uVar14 | uStack_230 << 0x18),
                                     *(void **)puVar2);
                          UVar20 = (UnityEngine_Color32)((int)UVar20 + 1);
                          fVar46 = extraout_s4_02;
                        } while ((int)UVar20 < 4);
                      }
                      UStack_20c.r = 0;
                      UStack_20c.g = 0;
                      UStack_20c.b = 0;
                      UStack_20c.a = 0;
                    }
LAB_000513be:
                    UVar25.r = 0;
                    UVar25.g = 0;
                    UVar25.b = 0;
                    UVar25.a = 0;
                    uStack_144 = 0;
                    pvStack_148 = (void *)0x0;
                    uStack_140 = 0;
                    UnityEngine.Vector3::_ctor
                              (__this_12._0_12_,__this_12.m_Height,fVar46,&pvStack_148);
                    BetterList<Vector3>::Add(verts,__this_12._0_12_,pvStack_148);
                    uStack_150 = 0;
                    pvStack_154 = (void *)0x0;
                    uStack_14c = 0;
                    UnityEngine.Vector3::_ctor
                              (__this_12._0_12_,__this_12.m_Height,y_04,&pvStack_154);
                    BetterList<Vector3>::Add(verts,__this_12._0_12_,pvStack_154);
                    uStack_15c = 0;
                    pvStack_160 = (void *)0x0;
                    uStack_158 = 0;
                    UnityEngine.Vector3::_ctor
                              (__this_12._0_12_,__this_12.m_Height,y_05,&pvStack_160);
                    BetterList<Vector3>::Add(verts,__this_12._0_12_,pvStack_160);
                    uStack_168 = 0;
                    pvStack_16c = (void *)0x0;
                    uStack_164 = 0;
                    UnityEngine.Vector3::_ctor
                              (__this_12._0_12_,__this_12.m_Height,y_06,&pvStack_16c);
                    UVar15 = *(UnityEngine_Color32 *)puVar1;
                    BetterList<Vector3>::Add(verts,__this_12._0_12_,pvStack_16c);
                    UVar8 = SUB84(uVar52,0);
                    uStack_170 = 0;
                    pvStack_174 = (void *)0x0;
                    UnityEngine.Vector2::_ctor
                              (__this_12._0_8_,__this_12.m_Width,__this_12.m_Height,&pvStack_174);
                    UVar23.r = 0;
                    UVar23.g = 0;
                    UVar23.b = 0;
                    UVar23.a = 0;
                    UVar20 = SUB84(uVar53,0);
                    UVar16 = SUB84(uVar49,0);
                    UVar22 = SUB84(uVar47,0);
                    if (uvs == (void *)0x0) goto LAB_00051566;
                    BetterList<Vector2>::Add(uvs,__this_12._0_8_,pvStack_174);
                    uStack_178 = 0;
                    pvStack_17c = (void *)0x0;
                    UnityEngine.Vector2::_ctor
                              (__this_12._0_8_,__this_12.m_Width,__this_12.m_Height,&pvStack_17c);
                    BetterList<Vector2>::Add(uvs,__this_12._0_8_,pvStack_17c);
                    uStack_180 = 0;
                    pvStack_184 = (void *)0x0;
                    UnityEngine.Vector2::_ctor
                              (__this_12._0_8_,__this_12.m_Width,__this_12.m_Height,&pvStack_184);
                    BetterList<Vector2>::Add(uvs,__this_12._0_8_,pvStack_184);
                    uStack_188 = 0;
                    pvStack_18c = (void *)0x0;
                    UnityEngine.Vector2::_ctor
                              (__this_12._0_8_,__this_12.m_Width,__this_12.m_Height,&pvStack_18c);
                    BetterList<Vector2>::Add(uvs,__this_12._0_8_,pvStack_18c);
                  }
                }
LAB_00051528:
                UStack_214 = (UnityEngine_Color32)((int)UStack_214 + 1);
                if ((int)textLength <= (int)UStack_214) goto LAB_00051530;
                goto LAB_00050c86;
              }
            }
          }
        }
      }
    }
LAB_00051566:
    func_0x00e899f0();
  }
  uVar58 = func_0x00e899f0();
  pSStackY_2ec = (System_String *)((ulonglong)uVar58 >> 0x20);
  pvVar24 = (void *)uVar58;
  aiStackY_2c8[1] = 0x5156f;
  piVar21 = aiStackY_2c8;
  iVar19 = 0x141c238;
  UVar15 = UVar20;
  iStackY_2f0 = extraout_r2;
  UStackY_2e0 = UVar22;
  UStackY_2dc = UVar8;
  UStackY_2d8 = UVar25;
  UStackY_2d4 = UVar23;
  UStackY_2d0 = UVar20;
  UStackY_2cc = UVar16;
  aiStackY_2c8[0] = (int)register0x00000054 + -8;
  if (cRam0141c238 == '\0') {
    UVar15.r = 1;
    UVar15.g = 0;
    UVar15.b = 0;
    UVar15.a = 0;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0xa9);
    cRam0141c238 = '\x01';
    *(undefined4 *)PTR_DAT_0127c9b4 = uVar11;
  }
  UVar23 = UVar8;
  if (*(int *)((int)pvVar24 + 0x3c) != 0) {
    func_0x00e97d5c(&uStackY_2e8,0x14);
    UVar15 = (UnityEngine_Color32)(*(code *)*puStackY_2e4)(uStackY_2e8);
    UVar23 = (UnityEngine_Color32)PTR_DAT_0127c380;
    if (0 < (int)UVar15) {
      iVar19 = 0;
      do {
        if (*(int *)((int)pvVar24 + 0x3c) == 0) goto LAB_00051688;
        func_0x00e97d5c(&uStackY_2e8,0x1f);
        UVar16 = (UnityEngine_Color32)(*(code *)*puStackY_2e4)(uStackY_2e8,iVar19);
        if (UVar16 == (UnityEngine_Color32)0x0) goto LAB_00051688;
        UVar22 = *(UnityEngine_Color32 *)((int)UVar16 + 8);
        if (((*(byte *)(*(int *)UVar23 + 0xad) & 1) != 0) && (*(int *)(*(int *)UVar23 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar5 = System.String::op_Equality
                          ((void *)0x0,(System_String *)UVar22,pSStackY_2ec,(void *)0x0);
        if (bVar5) {
          return;
        }
        iVar19 = iVar19 + 1;
        UVar8 = UVar23;
      } while (iVar19 < (int)UVar15);
    }
    UVar23 = UVar8;
    if (iStackY_2f0 == 1) {
      UVar16 = (UnityEngine_Color32)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c9b4);
      BMSymbol::_ctor((BMSymbol *)UVar16,(void *)0x0);
      iVar18 = extraout_r2_00;
      if (UVar16 != (UnityEngine_Color32)0x0) {
        ((UnityEngine_ReferenceData *)((int)UVar16 + 8))->instanceID = (int)pSStackY_2ec;
        iVar18 = *(int *)((int)pvVar24 + 0x3c);
      }
      if (UVar16 == (UnityEngine_Color32)0x0 || iVar18 == 0) goto LAB_00051688;
      func_0x00e97d5c(&uStackY_2e8,0x16);
      (*(code *)*puStackY_2e4)(uStackY_2e8,UVar16);
    }
    return;
  }
LAB_00051688:
  uVar58 = func_0x00e899f0();
  UVar20 = SUB84(uVar58,0);
  iStackY_2f4 = 0x5168d;
  pBVar17 = GetSymbol((UIFont *)UVar20,(System_String *)((ulonglong)uVar58 >> 0x20),true,method_09);
  if (pBVar17 == (BMSymbol *)0x0) {
    pBVar17 = (BMSymbol *)func_0x00e899f0();
  }
  pBVar17->spriteName = extraout_r2_01;
  piVar26 = &iStackY_2f0;
  do {
    piVar26[-1] = iStackY_2f4;
    piVar26[-2] = (int)piVar21;
    *(UnityEngine_Color32 *)(piVar26 + -3) = UVar16;
    *(UnityEngine_Color32 *)(piVar26 + -4) = UVar15;
    piVar26[-5] = iVar19;
    piVar26[-6] = (int)pvVar24;
    *(UnityEngine_Color32 *)(piVar26 + -7) = UVar23;
    *(UnityEngine_Color32 *)(piVar26 + -8) = UVar22;
    if (cRam0141c220 == '\0') {
      uVar11 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
      uVar11 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar11;
      cRam0141c220 = '\x01';
    }
    value_00 = (UIFont *)0x0;
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)*(UIFont **)((int)UVar20 + 0x34),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar9 = method_01;
    if (bVar5) {
      UVar8 = UVar20;
      if (*(UIFont **)((int)UVar20 + 0x34) != (UIFont *)0x0) {
        MarkAsDirty(*(UIFont **)((int)UVar20 + 0x34),method_01);
        pvVar9 = extraout_r1;
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset((UIFont *)UVar20,pvVar9);
      *(UIAtlas_Sprite **)((int)UVar20 + 0x50) = (UIAtlas_Sprite *)0x0;
      piVar26[-0xb] = (int)PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      *(UnityEngine_Color32 *)(piVar26 + -0xc) = UVar20;
      UVar8 = (UnityEngine_Color32)
              NGUITools::FindActive<UILabel>((void *)0x0,*(void **)PTR_DAT_0127cbf4);
      if (UVar8 != (UnityEngine_Color32)0x0) {
        pvVar24 = *(void **)((int)UVar8 + 0xc);
        if (0 < (int)pvVar24) {
          UVar23 = (UnityEngine_Color32)((int)UVar8 + 0x10);
          UVar22.r = 0;
          UVar22.g = 0;
          UVar22.b = 0;
          UVar22.a = 0;
          do {
            if ((uint)*(UnityEngine_Color32 *)((int)UVar8 + 0xc) <= (uint)UVar22) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            UVar16 = *(UnityEngine_Color32 *)((int)UVar23 + (int)UVar22 * 4);
            if (UVar16 == (UnityEngine_Color32)0x0) goto LAB_0004ecfe;
            bVar5 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)UVar16,(void *)0x0);
            if (bVar5) {
              value_00 = (UIFont *)
                         UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)UVar16,(void *)0x0);
              if (((*(byte *)(*(int *)piVar26[-0xb] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)piVar26[-0xb] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar5 = NGUITools::GetActive
                                ((void *)0x0,(UnityEngine_GameObject *)value_00,(void *)0x0);
              if ((bVar5) &&
                 (bVar5 = CheckIfRelated((void *)0x1,(UIFont *)piVar26[-0xc],
                                         *(UIFont **)((int)UVar16 + 0x70),method_08), bVar5)) {
                value_00 = *(UIFont **)((int)UVar16 + 0x70);
                UILabel::set_font((UILabel *)UVar16,(UIFont *)0x0,method_06);
                UILabel::set_font((UILabel *)UVar16,value_00,method_07);
              }
            }
            UVar22 = (UnityEngine_Color32)((int)UVar22 + 1);
          } while ((int)UVar22 < (int)pvVar24);
        }
        value_00 = (UIFont *)piVar26[-0xc];
        if (value_00->mSymbols != (void *)0x0) {
          func_0x00e97d5c(piVar26 + -10,0x14);
          uVar58 = (**(code **)piVar26[-9])(piVar26[-10]);
          pvVar9 = (void *)((ulonglong)uVar58 >> 0x20);
          UVar8 = SUB84(uVar58,0);
          if ((int)UVar8 < 1) {
            return;
          }
          UVar22 = (UnityEngine_Color32)(piVar26 + -10);
          UVar16.r = 0;
          UVar16.g = 0;
          UVar16.b = 0;
          UVar16.a = 0;
          while (pvVar9 = get_symbols(value_00,pvVar9), pvVar9 != (void *)0x0) {
            func_0x00e97d5c(UVar22,0x1f);
            pBVar17 = (BMSymbol *)(**(code **)piVar26[-9])(piVar26[-10],UVar16);
            if (pBVar17 == (BMSymbol *)0x0) break;
            BMSymbol::MarkAsDirty(pBVar17,(void *)0x0);
            UVar16 = (UnityEngine_Color32)((int)UVar16 + 1);
            pvVar9 = extraout_r1_00;
            if ((int)UVar8 <= (int)UVar16) {
              return;
            }
          }
        }
      }
    }
LAB_0004ecfe:
    iVar19 = func_0x00e899f0();
    piVar26[-0xd] = 0x4ed03;
    piVar26[-0xe] = (int)(piVar26 + -2);
    *(UnityEngine_Color32 *)(piVar26 + -0xf) = UVar8;
    piVar27 = piVar26 + -0x10;
    *piVar27 = (int)value_00;
    do {
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar19 + 0x34),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar5) goto LAB_0004ed24;
      iVar19 = *(int *)(iVar19 + 0x34);
    } while (iVar19 != 0);
    func_0x00e899f0();
LAB_0004ed24:
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar19 + 0x30),(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (bVar5) {
      iVar18 = *(int *)(iVar19 + 0x30);
      if (iVar18 != 0) {
        piVar26[-0xd] = piVar26[-0xd];
        piVar26[-0xe] = piVar26[-0xe];
        piVar26[-0xf] = *piVar27;
        do {
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar18 + 0x20),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar5) {
            return;
          }
          iVar18 = *(int *)(iVar18 + 0x20);
        } while (iVar18 != 0);
        func_0x00e899f0();
        return;
      }
    }
    else {
      UVar8.r = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(iVar19 + 0x10),
                           (UnityEngine_Object *)0x0,(void *)0x0);
      UVar8.g = 0;
      UVar8.b = 0;
      UVar8.a = 0;
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar19 + 0x40),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (UVar8 == (UnityEngine_Color32)0x1) {
        if (!bVar5) {
          return;
        }
        if (*(UnityEngine_Font **)(iVar19 + 0x40) != (UnityEngine_Font *)0x0) {
          UVar8 = *(UnityEngine_Color32 *)(iVar19 + 0x10);
          pUVar10 = UnityEngine.Font::get_material
                              (*(UnityEngine_Font **)(iVar19 + 0x40),(void *)0x0);
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)UVar8,(UnityEngine_Object *)pUVar10,
                             (void *)0x0);
          if (!bVar5) {
            return;
          }
          if (*(UnityEngine_Font **)(iVar19 + 0x40) != (UnityEngine_Font *)0x0) {
            UVar8 = *(UnityEngine_Color32 *)(iVar19 + 0x10);
            pUVar10 = UnityEngine.Font::get_material
                                (*(UnityEngine_Font **)(iVar19 + 0x40),(void *)0x0);
            if ((pUVar10 != (UnityEngine_Material *)0x0) &&
               (value = UnityEngine.Material::get_mainTexture(pUVar10,(void *)0x0),
               UVar8 != (UnityEngine_Color32)0x0)) {
              UnityEngine.Material::set_mainTexture((UnityEngine_Material *)UVar8,value,(void *)0x0)
              ;
              return;
            }
          }
        }
      }
      else {
        if (!bVar5) {
          return;
        }
        iVar18 = *(int *)(iVar19 + 0x40);
        if (iVar18 != 0) {
          piVar26[-0xd] = piVar26[-0xd];
          piVar26[-0xe] = piVar26[-0xe];
          *(UnityEngine_Color32 *)(piVar26 + -0xf) = *(UnityEngine_Color32 *)(piVar26 + -0xf);
          piVar26[-0x10] = *piVar27;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014243d8)(iVar18);
          return;
        }
      }
    }
    uVar58 = func_0x00e899f0();
    y = (UnityEngine_Object *)((ulonglong)uVar58 >> 0x20);
    UVar20 = SUB84(uVar58,0);
    piVar26[-0x11] = 0x4edc3;
    piVar26[-0x12] = (int)(piVar26 + -0xe);
    *(UnityEngine_Color32 *)(piVar26 + -0x13) = UVar8;
    piVar26[-0x14] = iVar19;
    do {
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)*(UIFont **)((int)UVar20 + 0x34),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar5) goto LAB_0004ede6;
      UVar20 = *(UnityEngine_Color32 *)((int)UVar20 + 0x34);
    } while (UVar20 != (UnityEngine_Color32)0x0);
    func_0x00e899f0();
LAB_0004ede6:
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)((int)UVar20 + 0x10),y,(void *)0x0);
    if (!bVar5) {
      return;
    }
    *(int *)((int)UVar20 + 0x54) = -1;
    *(UnityEngine_Object **)((int)UVar20 + 0x10) = y;
    iVar19 = piVar26[-0x14];
    UVar15 = *(UnityEngine_Color32 *)(piVar26 + -0x13);
    piVar21 = (int *)piVar26[-0x12];
    iStackY_2f4 = piVar26[-0x11];
    piVar26 = piVar27;
  } while( true );
}
