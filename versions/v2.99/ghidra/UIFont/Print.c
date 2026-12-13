// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFont__Print (UIFont_o* __this, System_String_o* text, UnityEngine_Color32_o color, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, bool encoding, int32_t symbolStyle, int32_t alignment, int32_t lineWidth, bool premultiply, const MethodInfo* method);
// RVA 0x4be9b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::Print(UIFont *__this,System_String *text,UnityEngine_Color32 color,void *verts,
                  void *uvs,void *cols,bool encoding,int symbolStyle,int alignment,int lineWidth,
                  bool premultiply,void *method)

{
  uint uVar1;
  UIAtlas_Sprite *pUVar2;
  bool bVar3;
  bool bVar4;
  ushort ch;
  void *pvVar5;
  int iVar6;
  UnityEngine_Rect *pUVar7;
  float fVar8;
  UIAtlas_Sprite *pUVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  BMSymbol *__this_00;
  int iVar20;
  int iVar21;
  BMGlyph *__this_01;
  UnityEngine_Color32 UVar22;
  uint uVar23;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  UIFont *pUVar24;
  UnityEngine_Font *pUVar25;
  int iVar26;
  void *pvVar27;
  BMFont *pBVar28;
  UIAtlas *pUVar29;
  int iVar30;
  int iVar31;
  int index;
  uint index_00;
  bool bVar32;
  uint in_fpscr;
  float fVar33;
  UnityEngine_Vector2 UVar34;
  UnityEngine_Vector3 UVar35;
  UnityEngine_Color UVar36;
  undefined1 extraout_var [12];
  UnityEngine_Color UVar37;
  UnityEngine_Color UVar38;
  undefined1 extraout_var_00 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar41 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar43 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar44 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar46 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar47 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar48 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar49 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar50 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar51 [16];
  undefined1 extraout_var_13 [12];
  undefined1 auVar52 [16];
  undefined1 extraout_var_14 [12];
  undefined1 auVar53 [16];
  undefined1 extraout_var_15 [12];
  undefined1 auVar54 [16];
  undefined1 extraout_var_16 [12];
  undefined1 auVar55 [16];
  undefined1 extraout_var_17 [12];
  undefined1 auVar56 [16];
  undefined1 extraout_var_18 [12];
  undefined1 auVar57 [16];
  undefined1 extraout_var_19 [12];
  undefined1 auVar58 [16];
  undefined1 extraout_var_20 [12];
  undefined1 auVar59 [16];
  undefined1 extraout_var_21 [12];
  undefined1 auVar60 [16];
  undefined1 extraout_var_22 [12];
  undefined1 auVar61 [16];
  undefined1 extraout_var_23 [12];
  undefined1 auVar62 [16];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 auVar63 [16];
  undefined1 extraout_var_26 [12];
  undefined1 auVar64 [16];
  undefined1 extraout_var_27 [12];
  undefined1 auVar65 [16];
  undefined1 extraout_var_28 [12];
  undefined1 auVar66 [16];
  undefined1 extraout_var_29 [12];
  undefined1 auVar67 [16];
  undefined1 extraout_var_30 [12];
  undefined1 auVar68 [16];
  undefined1 extraout_var_31 [12];
  undefined1 auVar69 [16];
  undefined1 extraout_var_32 [12];
  undefined1 auVar70 [16];
  undefined1 extraout_var_33 [12];
  undefined1 auVar71 [16];
  undefined1 extraout_var_34 [12];
  undefined1 auVar72 [16];
  undefined1 extraout_var_35 [12];
  undefined1 auVar73 [16];
  undefined1 extraout_var_36 [12];
  undefined1 auVar74 [16];
  undefined1 extraout_var_37 [12];
  undefined1 auVar75 [16];
  undefined1 extraout_var_38 [12];
  undefined1 auVar76 [16];
  undefined1 extraout_var_39 [12];
  undefined1 auVar77 [16];
  undefined1 extraout_var_40 [12];
  undefined1 auVar78 [16];
  float fVar79;
  float b;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  undefined3 in_stack_00000009;
  undefined3 in_stack_00000019;
  void *in_stack_fffffdf8;
  void *in_stack_fffffe0c;
  float fStack_148;
  float fStack_144;
  float fStack_138;
  float fStack_134;
  void *pvStack_124;
  uint uStack_11c;
  UnityEngine_Color32 UStack_110;
  UIAtlas *pUStack_fc;
  int iStack_f8;
  void *pvStack_f0;
  undefined4 uStack_ec;
  void *pvStack_e8;
  undefined4 uStack_e4;
  void *pvStack_e0;
  undefined4 uStack_dc;
  void *pvStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  void *pvStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  void *pvStack_b8;
  undefined4 uStack_b4;
  void *pvStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  UIAtlas_Sprite *pUStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  UIAtlas *pUStack_94;
  UIAtlas_Sprite *pUStack_90;
  void *pvStack_8c;
  void *pvStack_88;
  UIAtlas *pUStack_84;
  UIAtlas_Sprite *pUStack_80;
  void *pvStack_7c;
  void *pvStack_78;
  UIAtlas *pUStack_74;
  
  if (cRam00e72fa5 == '\0') {
    func_0x00b9583c(0x2cb3);
    cRam00e72fa5 = '\x01';
  }
  pUStack_74 = (UIAtlas *)0x0;
  pvStack_78 = (void *)0x0;
  pvStack_7c = (void *)0x0;
  pUStack_84 = (UIAtlas *)0x0;
  pvStack_88 = (void *)0x0;
  pvStack_8c = (void *)0x0;
  pUStack_80 = (UIAtlas_Sprite *)0x0;
  pUStack_90 = (UIAtlas_Sprite *)0x0;
  pUVar24 = __this->mReplacement;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar24,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar3) {
    pUVar24 = __this->mReplacement;
    if (pUVar24 == (UIFont *)0x0) {
      func_0x00bbf674();
    }
    Print(pUVar24,text,color,verts,uvs,cols,encoding,symbolStyle,alignment,lineWidth,premultiply,
          in_stack_fffffe0c);
  }
  else if (text != (System_String *)0x0) {
    bVar3 = get_isValid(__this,method_00);
    if (bVar3) {
      bVar3 = get_isDynamic(__this,method_01);
      pvVar27 = _DAT_00e695cc;
      if (bVar3) {
        pUVar25 = __this->mDynamicFont;
        pvVar5 = (void *)func_0x00bcd2dc(_DAT_00e65c54);
        UnityEngine.Font.FontTextureRebuildCallback::_ctor(pvVar5,__this,pvVar27,(void *)0x0);
        if (pUVar25 == (UnityEngine_Font *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Font::set_textureRebuildCallback(pUVar25,pvVar5,(void *)0x0);
        pUVar25 = __this->mDynamicFont;
        iVar26 = __this->mDynamicFontSize;
        iVar30 = __this->mDynamicFontStyle;
        if (pUVar25 == (UnityEngine_Font *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Font::RequestCharactersInTexture(pUVar25,text,iVar26,iVar30,(void *)0x0);
        pUVar25 = __this->mDynamicFont;
        if (pUVar25 == (UnityEngine_Font *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Font::set_textureRebuildCallback(pUVar25,(void *)0x0,(void *)0x0);
      }
      pvVar27 = __this->mColors;
      if (pvVar27 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Color>::Clear(pvVar27,_DAT_00e695d0);
      pvVar27 = __this->mColors;
      UVar36 = UnityEngine.Color32::op_Implicit(&pUStack_a0,(UnityEngine_Color32)0x0,(void *)color);
      if (pvVar27 == (void *)0x0) {
        UVar36.r = (float)func_0x00bbf674();
        UVar36.g = (float)extraout_var._0_4_;
        UVar36.b = (float)extraout_var._4_4_;
        UVar36.a = (float)extraout_var._8_4_;
      }
      pUVar29 = pUStack_94;
      uVar16 = _DAT_00e69114;
      System.Collections.Generic.List<Color>::Add(pvVar27,UVar36,pUStack_a0);
      iVar26 = get_size(__this,method_02);
      if (iVar26 < 1) {
        if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Vector2::get_one(&pUStack_a0,(void *)0x0);
      }
      else {
        fVar33 = (float)VectorSignedToFloat(iVar26,(byte)(in_fpscr >> 0x16) & 3);
        pvStack_9c = (void *)0x0;
        pUStack_a0 = (UIAtlas_Sprite *)0x0;
        func_0x00ae916c(&pUStack_a0,1.0 / fVar33,1.0 / fVar33,0,pUVar29,uVar16);
      }
      pvVar27 = pvStack_9c;
      pUVar2 = pUStack_a0;
      if (verts == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar30 = *(int *)((int)verts + 0xc);
      iVar31 = __this->mSpacingY;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Vector3::get_zero(&pvStack_c8,(void *)0x0);
      UnityEngine.Vector3::get_zero(&pvStack_b0,(void *)0x0);
      if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Vector2::get_zero(&pvStack_d8,(void *)0x0);
      UnityEngine.Vector2::get_zero(&pvStack_b8,(void *)0x0);
      get_uvRect((UIFont *)&pUStack_a0,__this);
      pUStack_80 = pUStack_a0;
      pvStack_7c = pvStack_9c;
      pvStack_78 = pvStack_98;
      pUStack_74 = pUStack_94;
      fVar33 = (float)func_0x00ae9298(&pUStack_80,0);
      pBVar28 = __this->mFont;
      if (pBVar28 == (BMFont *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = BMFont::get_texWidth(pBVar28,(void *)0x0);
      pUVar7 = &__this->mUVRect;
      fVar80 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      fVar8 = (float)func_0x00ae92b8(pUVar7,0);
      pBVar28 = __this->mFont;
      if (pBVar28 == (BMFont *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = BMFont::get_texHeight(pBVar28,(void *)0x0);
      fVar81 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      iVar6 = System.String::get_Length(text,(void *)0x0);
      bVar32 = true;
      if (((symbolStyle != 0) && (_encoding == 1)) &&
         (bVar4 = get_hasSymbols(__this,method_03), bVar4)) {
        pUVar9 = get_sprite(__this,method_04);
        bVar32 = pUVar9 == (UIAtlas_Sprite *)0x0;
      }
      if (iVar6 < 1) {
        pUStack_fc = (UIAtlas *)0x0;
      }
      else {
        uStack_11c = (uint)color >> 0x18;
        index = 0;
        pUStack_fc = (UIAtlas *)0x0;
        iStack_f8 = 0;
        uVar23 = 0;
        UStack_110 = color;
        do {
          ch = System.String::get_Chars(text,index,(void *)0x0);
          index_00 = (uint)ch;
          if (index_00 == 10) {
            if (alignment != 0) {
              Align(__this,verts,iVar30,alignment,(int)pUStack_fc,lineWidth,in_stack_fffffdf8);
              if (verts == (void *)0x0) {
                func_0x00bbf674();
              }
              iVar30 = *(int *)((int)verts + 0xc);
              pUVar29 = pUStack_fc;
            }
            index_00 = 0;
            iStack_f8 = iVar31 + iVar26 + iStack_f8;
            pUStack_fc = (UIAtlas *)0x0;
          }
          else if (index_00 < 0x20) {
            index_00 = 0;
          }
          else {
            uVar1 = index_00;
            if (index_00 == 0x5b) {
              uVar1 = _encoding;
            }
            if (!(index_00 != 0x5b || uVar1 != 1)) {
              pvVar5 = __this->mColors;
              if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pUVar29 = _premultiply;
              iVar10 = NGUITools::ParseSymbol((void *)0x0,text,index,pvVar5,premultiply,(void *)0x0)
              ;
              if (0 < iVar10) {
                pvVar5 = __this->mColors;
                if (pvVar5 == (void *)0x0) {
                  func_0x00bbf674();
                  iVar11 = System.Collections.Generic.List<Color>::get_Count
                                     ((void *)0x0,_DAT_00e69108);
                  func_0x00bbf674();
                }
                else {
                  iVar11 = System.Collections.Generic.List<Color>::get_Count(pvVar5,_DAT_00e69108);
                }
                UVar36 = System.Collections.Generic.List<Color>::get_Item
                                   (&pUStack_a0,(int)pvVar5,(void *)(iVar11 + -1));
                pUVar29 = pUStack_94;
                UStack_110 = UnityEngine.Color32::op_Implicit((void *)0x0,UVar36,pUStack_a0);
                uStack_11c = (uint)UStack_110 >> 0x18;
                index = index + iVar10 + -1;
                index_00 = uVar23;
                goto LAB_004d01f8;
              }
            }
            if (bVar3) {
              pUVar25 = __this->mDynamicFont;
              iVar10 = __this->mDynamicFontSize;
              pUVar29 = (UIAtlas *)__this->mDynamicFontStyle;
              if (pUVar25 == (UnityEngine_Font *)0x0) {
                func_0x00bbf674();
              }
              bVar4 = UnityEngine.Font::GetCharacterInfo
                                (pUVar25,ch,*(UnityEngine_CharacterInfo **)(_DAT_00e65c58 + 0x50),
                                 iVar10,(int)pUVar29,(void *)0x0);
              if (bVar4) {
                fVar12 = (float)func_0x00ae9204(*(int *)(_DAT_00e65c58 + 0x50) + 0x14,0);
                fVar13 = (float)func_0x00ae9260(*(int *)(_DAT_00e65c58 + 0x50) + 0x14,0);
                fVar83 = __this->mDynamicFontOffset;
                fVar14 = (float)func_0x00ae9298(*(int *)(_DAT_00e65c58 + 0x50) + 0x14,0);
                fVar15 = (float)func_0x00ae92b8(*(int *)(_DAT_00e65c58 + 0x50) + 0x14,0);
                uVar16 = func_0x00ae9204(*(int *)(_DAT_00e65c58 + 0x50) + 4,0);
                uVar17 = func_0x00ae920c(*(int *)(_DAT_00e65c58 + 0x50) + 4,0);
                fVar84 = (float)VectorSignedToFloat(iStack_f8,(byte)(in_fpscr >> 0x16) & 3);
                uVar18 = func_0x00ae924c(*(int *)(_DAT_00e65c58 + 0x50) + 4,0);
                fVar79 = (float)VectorSignedToFloat(pUStack_fc,(byte)(in_fpscr >> 0x16) & 3);
                uVar19 = func_0x00ae9260(*(int *)(_DAT_00e65c58 + 0x50) + 4,0);
                iVar10 = __this->mSpacingX;
                fVar82 = *(float *)(*(int *)(_DAT_00e65c58 + 0x50) + 0x24);
                iVar11 = 4;
                do {
                  if (cols == (void *)0x0) {
                    func_0x00bbf674();
                  }
                  BetterList<Color32>::Add
                            (cols,(UnityEngine_Color32)
                                  ((uint)UStack_110 & 0xffffff | uStack_11c << 0x18),_DAT_00e695d4);
                  iVar11 = iVar11 + -1;
                } while (iVar11 != 0);
                fVar13 = -((float)pvVar27 * ((fVar84 - fVar13) + fVar83));
                fVar79 = (float)pUVar2 * (fVar79 + fVar12);
                fVar12 = fVar79 + (float)pUVar2 * fVar14;
                if (*(char *)(*(int *)(_DAT_00e65c58 + 0x50) + 0x30) == '\0') {
                  pvStack_9c = (void *)0x0;
                  pUStack_a0 = (UIAtlas_Sprite *)0x0;
                  auVar41._0_4_ = func_0x00ae916c(&pUStack_a0,uVar18,uVar17,0);
                  auVar41._4_12_ = extraout_var_02;
                  if (uvs == (void *)0x0) {
                    auVar49._0_4_ = func_0x00bbf674();
                    auVar49._4_12_ = extraout_var_10;
                    BetterList<Vector2>::Add((void *)0x0,auVar49._0_8_,pUStack_a0);
                    fStack_c4 = 0.0;
                    pvStack_c8 = (void *)0x0;
                    func_0x00ae916c(&pvStack_c8,uVar16,uVar17,0);
                    auVar50._0_4_ = func_0x00bbf674();
                    auVar50._4_12_ = extraout_var_11;
                    UVar34 = auVar50._0_8_;
                  }
                  else {
                    BetterList<Vector2>::Add(uvs,auVar41._0_8_,pUStack_a0);
                    fStack_c4 = 0.0;
                    pvStack_c8 = (void *)0x0;
                    auVar42._0_4_ = func_0x00ae916c(&pvStack_c8,uVar16,uVar17,0);
                    auVar42._4_12_ = extraout_var_03;
                    UVar34 = auVar42._0_8_;
                  }
                  BetterList<Vector2>::Add(uvs,UVar34,pvStack_c8);
                  uStack_ac = 0;
                  pvStack_b0 = (void *)0x0;
                  auVar51._0_4_ = func_0x00ae916c(&pvStack_b0,uVar16,uVar19,0);
                  auVar51._4_12_ = extraout_var_12;
                  if (uvs == (void *)0x0) {
                    auVar53._0_4_ = func_0x00bbf674();
                    auVar53._4_12_ = extraout_var_14;
                    BetterList<Vector2>::Add((void *)0x0,auVar53._0_8_,pvStack_b0);
                    uStack_d4 = 0;
                    pvStack_d8 = (void *)0x0;
                    func_0x00ae916c(&pvStack_d8,uVar18,uVar19,0);
                    auVar54._0_4_ = func_0x00bbf674();
                    auVar54._4_12_ = extraout_var_15;
                    UVar34 = auVar54._0_8_;
                  }
                  else {
                    BetterList<Vector2>::Add(uvs,auVar51._0_8_,pvStack_b0);
                    uStack_d4 = 0;
                    pvStack_d8 = (void *)0x0;
                    auVar52._0_4_ = func_0x00ae916c(&pvStack_d8,uVar18,uVar19,0);
                    auVar52._4_12_ = extraout_var_13;
                    UVar34 = auVar52._0_8_;
                  }
                  BetterList<Vector2>::Add(uvs,UVar34,pvStack_d8);
                }
                else {
                  pvStack_9c = (void *)0x0;
                  pUStack_a0 = (UIAtlas_Sprite *)0x0;
                  auVar39._0_4_ = func_0x00ae916c(&pUStack_a0,uVar16,uVar19,0);
                  auVar39._4_12_ = extraout_var_00;
                  if (uvs == (void *)0x0) {
                    auVar43._0_4_ = func_0x00bbf674();
                    auVar43._4_12_ = extraout_var_04;
                    BetterList<Vector2>::Add((void *)0x0,auVar43._0_8_,pUStack_a0);
                    fStack_c4 = 0.0;
                    pvStack_c8 = (void *)0x0;
                    func_0x00ae916c(&pvStack_c8,uVar16,uVar17,0);
                    auVar44._0_4_ = func_0x00bbf674();
                    auVar44._4_12_ = extraout_var_05;
                    UVar34 = auVar44._0_8_;
                  }
                  else {
                    BetterList<Vector2>::Add(uvs,auVar39._0_8_,pUStack_a0);
                    fStack_c4 = 0.0;
                    pvStack_c8 = (void *)0x0;
                    auVar40._0_4_ = func_0x00ae916c(&pvStack_c8,uVar16,uVar17,0);
                    auVar40._4_12_ = extraout_var_01;
                    UVar34 = auVar40._0_8_;
                  }
                  BetterList<Vector2>::Add(uvs,UVar34,pvStack_c8);
                  uStack_ac = 0;
                  pvStack_b0 = (void *)0x0;
                  auVar45._0_4_ = func_0x00ae916c(&pvStack_b0,uVar18,uVar17,0);
                  auVar45._4_12_ = extraout_var_06;
                  if (uvs == (void *)0x0) {
                    auVar47._0_4_ = func_0x00bbf674();
                    auVar47._4_12_ = extraout_var_08;
                    BetterList<Vector2>::Add((void *)0x0,auVar47._0_8_,pvStack_b0);
                    uStack_d4 = 0;
                    pvStack_d8 = (void *)0x0;
                    func_0x00ae916c(&pvStack_d8,uVar18,uVar19,0);
                    auVar48._0_4_ = func_0x00bbf674();
                    auVar48._4_12_ = extraout_var_09;
                    UVar34 = auVar48._0_8_;
                  }
                  else {
                    BetterList<Vector2>::Add(uvs,auVar45._0_8_,pvStack_b0);
                    uStack_d4 = 0;
                    pvStack_d8 = (void *)0x0;
                    auVar46._0_4_ = func_0x00ae916c(&pvStack_d8,uVar18,uVar19,0);
                    auVar46._4_12_ = extraout_var_07;
                    UVar34 = auVar46._0_8_;
                  }
                  BetterList<Vector2>::Add(uvs,UVar34,pvStack_d8);
                }
                pvStack_98 = (void *)0x0;
                pvStack_9c = (void *)0x0;
                pUStack_a0 = (UIAtlas_Sprite *)0x0;
                auVar55._0_4_ = func_0x00af7fa0(&pUStack_a0,fVar12,fVar13,0);
                auVar55._4_12_ = extraout_var_16;
                UVar35 = auVar55._0_12_;
                if (verts == (void *)0x0) {
                  auVar56._0_4_ = func_0x00bbf674();
                  auVar56._4_12_ = extraout_var_17;
                  UVar35 = auVar56._0_12_;
                }
                fVar14 = fVar13 - (float)pvVar27 * fVar15;
                pUVar29 = _DAT_00e695d8;
                BetterList<Vector3>::Add(verts,UVar35,pUStack_a0);
                fStack_c0 = 0.0;
                fStack_c4 = 0.0;
                pvStack_c8 = (void *)0x0;
                auVar57._0_4_ = func_0x00af7fa0(&pvStack_c8,fVar79,fVar13,0,pUVar29);
                auVar57._4_12_ = extraout_var_18;
                UVar35 = auVar57._0_12_;
                if (verts == (void *)0x0) {
                  auVar58._0_4_ = func_0x00bbf674();
                  auVar58._4_12_ = extraout_var_19;
                  UVar35 = auVar58._0_12_;
                }
                pUVar29 = _DAT_00e695d8;
                BetterList<Vector3>::Add(verts,UVar35,pvStack_c8);
                uStack_a8 = 0;
                uStack_ac = 0;
                pvStack_b0 = (void *)0x0;
                auVar59._0_4_ = func_0x00af7fa0(&pvStack_b0,fVar79,fVar14,0,pUVar29);
                auVar59._4_12_ = extraout_var_20;
                UVar35 = auVar59._0_12_;
                if (verts == (void *)0x0) {
                  auVar60._0_4_ = func_0x00bbf674();
                  auVar60._4_12_ = extraout_var_21;
                  UVar35 = auVar60._0_12_;
                }
                pUVar29 = _DAT_00e695d8;
                BetterList<Vector3>::Add(verts,UVar35,pvStack_b0);
                uStack_d0 = 0;
                uStack_d4 = 0;
                pvStack_d8 = (void *)0x0;
                auVar61._0_4_ = func_0x00af7fa0(&pvStack_d8,fVar12,fVar14,0,pUVar29);
                auVar61._4_12_ = extraout_var_22;
                UVar35 = auVar61._0_12_;
                if (verts == (void *)0x0) {
                  auVar62._0_4_ = func_0x00bbf674();
                  auVar62._4_12_ = extraout_var_23;
                  UVar35 = auVar62._0_12_;
                }
                pUStack_fc = (UIAtlas *)((int)&pUStack_fc->klass + (int)fVar82 + iVar10);
                pUVar29 = _DAT_00e695d8;
                BetterList<Vector3>::Add(verts,UVar35,pvStack_d8);
              }
              else {
              }
            }
            else {
              if ((!bVar32) &&
                 (__this_00 = MatchSymbol(__this,text,index,iVar6,pUVar29),
                 __this_00 != (BMSymbol *)0x0)) {
                iVar10 = BMSymbol::get_offsetX(__this_00,(void *)0x0);
                iVar11 = BMSymbol::get_offsetY(__this_00,(void *)0x0);
                iVar20 = BMSymbol::get_width(__this_00,(void *)0x0);
                iVar21 = BMSymbol::get_height(__this_00,(void *)0x0);
                BMSymbol::get_uvRect((BMSymbol *)&pUStack_a0,__this_00);
                fVar12 = (float)VectorSignedToFloat((int)&pUStack_fc->klass + iVar10,
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar13 = (float)VectorSignedToFloat(iVar11 + iStack_f8,(byte)(in_fpscr >> 0x16) & 3)
                ;
                fVar14 = (float)VectorSignedToFloat(iVar20,(byte)(in_fpscr >> 0x16) & 3);
                fVar15 = (float)VectorSignedToFloat(iVar21,(byte)(in_fpscr >> 0x16) & 3);
                pUStack_90 = pUStack_a0;
                pvStack_8c = pvStack_9c;
                pvStack_88 = pvStack_98;
                pUStack_84 = pUStack_94;
                fVar12 = (float)pUVar2 * fVar12;
                fVar79 = -((float)pvVar27 * fVar13);
                fStack_138 = (float)func_0x00ae9204(&pUStack_90,0);
                fStack_134 = (float)func_0x00ae9260(&pUStack_90,0);
                fStack_144 = (float)func_0x00ae924c(&pUStack_90,0);
                fStack_148 = (float)func_0x00ae920c(&pUStack_90,0);
                fVar13 = fVar12 + (float)pUVar2 * fVar14;
                fVar14 = fVar79 - (float)pvVar27 * fVar15;
                iVar11 = __this->mSpacingX;
                iVar10 = BMSymbol::get_advance(__this_00,(void *)0x0);
                pUStack_fc = (UIAtlas *)((int)&pUStack_fc->klass + iVar10 + iVar11);
                iVar10 = BMSymbol::get_length(__this_00,(void *)0x0);
                index = index + iVar10 + -1;
                if (symbolStyle == 2) {
                  iVar10 = 4;
                  do {
                    if (cols == (void *)0x0) {
                      func_0x00bbf674();
                    }
                    BetterList<Color32>::Add
                              (cols,(UnityEngine_Color32)
                                    ((uint)UStack_110 & 0xffffff | uStack_11c << 0x18),_DAT_00e695d4
                              );
                    iVar10 = iVar10 + -1;
                    index_00 = 0;
                  } while (iVar10 != 0);
                }
                else {
                  UVar36 = UnityEngine.Color::get_white((BMSymbol *)&pUStack_a0,(void *)0x0);
                  UVar22 = UnityEngine.Color32::op_Implicit((void *)0x0,UVar36,pUStack_a0);
                  iVar10 = 4;
                  do {
                    if (cols == (void *)0x0) {
                      func_0x00bbf674();
                    }
                    BetterList<Color32>::Add
                              (cols,(UnityEngine_Color32)
                                    ((uint)UVar22 & 0xffffff | uStack_11c << 0x18),_DAT_00e695d4);
                    iVar10 = iVar10 + -1;
                    index_00 = 0;
                  } while (iVar10 != 0);
                }
LAB_004cff4c:
                pvStack_98 = (void *)0x0;
                pvStack_9c = (void *)0x0;
                pUStack_a0 = (UIAtlas_Sprite *)0x0;
                auVar63._0_4_ = func_0x00af7fa0(&pUStack_a0,fVar13,fVar79,0);
                auVar63._4_12_ = extraout_var_25;
                UVar35 = auVar63._0_12_;
                if (verts == (void *)0x0) {
                  auVar64._0_4_ = func_0x00bbf674();
                  auVar64._4_12_ = extraout_var_26;
                  UVar35 = auVar64._0_12_;
                }
                pUVar29 = _DAT_00e695d8;
                BetterList<Vector3>::Add(verts,UVar35,pUStack_a0);
                fStack_c0 = 0.0;
                fStack_c4 = 0.0;
                pvStack_c8 = (void *)0x0;
                auVar65._0_4_ = func_0x00af7fa0(&pvStack_c8,fVar13,fVar14,0,pUVar29);
                auVar65._4_12_ = extraout_var_27;
                UVar35 = auVar65._0_12_;
                if (verts == (void *)0x0) {
                  auVar66._0_4_ = func_0x00bbf674();
                  auVar66._4_12_ = extraout_var_28;
                  UVar35 = auVar66._0_12_;
                }
                pUVar29 = _DAT_00e695d8;
                BetterList<Vector3>::Add(verts,UVar35,pvStack_c8);
                uStack_a8 = 0;
                uStack_ac = 0;
                pvStack_b0 = (void *)0x0;
                auVar67._0_4_ = func_0x00af7fa0(&pvStack_b0,fVar12,fVar14,0,pUVar29);
                auVar67._4_12_ = extraout_var_29;
                UVar35 = auVar67._0_12_;
                if (verts == (void *)0x0) {
                  auVar68._0_4_ = func_0x00bbf674();
                  auVar68._4_12_ = extraout_var_30;
                  UVar35 = auVar68._0_12_;
                }
                pUVar29 = _DAT_00e695d8;
                BetterList<Vector3>::Add(verts,UVar35,pvStack_b0);
                uStack_d0 = 0;
                uStack_d4 = 0;
                pvStack_d8 = (void *)0x0;
                auVar69._0_4_ = func_0x00af7fa0(&pvStack_d8,fVar12,fVar79,0,pUVar29);
                auVar69._4_12_ = extraout_var_31;
                UVar35 = auVar69._0_12_;
                if (verts == (void *)0x0) {
                  auVar70._0_4_ = func_0x00bbf674();
                  auVar70._4_12_ = extraout_var_32;
                  UVar35 = auVar70._0_12_;
                }
                pUVar29 = _DAT_00e695d8;
                BetterList<Vector3>::Add(verts,UVar35,pvStack_d8);
                uStack_b4 = 0;
                pvStack_b8 = (void *)0x0;
                auVar71._0_4_ = func_0x00ae916c(&pvStack_b8,fStack_144,fStack_134,0);
                auVar71._4_12_ = extraout_var_33;
                UVar34 = auVar71._0_8_;
                if (uvs == (void *)0x0) {
                  auVar72._0_4_ = func_0x00bbf674();
                  auVar72._4_12_ = extraout_var_34;
                  UVar34 = auVar72._0_8_;
                }
                BetterList<Vector2>::Add(uvs,UVar34,pvStack_b8);
                uStack_dc = 0;
                pvStack_e0 = (void *)0x0;
                auVar73._0_4_ = func_0x00ae916c(&pvStack_e0,fStack_144,fStack_148,0);
                auVar73._4_12_ = extraout_var_35;
                UVar34 = auVar73._0_8_;
                if (uvs == (void *)0x0) {
                  auVar74._0_4_ = func_0x00bbf674();
                  auVar74._4_12_ = extraout_var_36;
                  UVar34 = auVar74._0_8_;
                }
                BetterList<Vector2>::Add(uvs,UVar34,pvStack_e0);
                uStack_e4 = 0;
                pvStack_e8 = (void *)0x0;
                auVar75._0_4_ = func_0x00ae916c(&pvStack_e8,fStack_138,fStack_148,0);
                auVar75._4_12_ = extraout_var_37;
                if (uvs == (void *)0x0) {
                  auVar77._0_4_ = func_0x00bbf674();
                  auVar77._4_12_ = extraout_var_39;
                  BetterList<Vector2>::Add((void *)0x0,auVar77._0_8_,pvStack_e8);
                  uStack_ec = 0;
                  pvStack_f0 = (void *)0x0;
                  func_0x00ae916c(&pvStack_f0,fStack_138,fStack_134,0);
                  auVar78._0_4_ = func_0x00bbf674();
                  auVar78._4_12_ = extraout_var_40;
                  UVar34 = auVar78._0_8_;
                }
                else {
                  BetterList<Vector2>::Add(uvs,auVar75._0_8_,pvStack_e8);
                  uStack_ec = 0;
                  pvStack_f0 = (void *)0x0;
                  auVar76._0_4_ = func_0x00ae916c(&pvStack_f0,fStack_138,fStack_134,0);
                  auVar76._4_12_ = extraout_var_38;
                  UVar34 = auVar76._0_8_;
                }
                BetterList<Vector2>::Add(uvs,UVar34,pvStack_f0);
                goto LAB_004d01f8;
              }
              pBVar28 = __this->mFont;
              if (pBVar28 == (BMFont *)0x0) {
                func_0x00bbf674();
              }
              __this_01 = BMFont::GetGlyph(pBVar28,index_00,(void *)0x0);
              if (__this_01 != (BMGlyph *)0x0) {
                if (uVar23 != 0) {
                  iVar10 = BMGlyph::GetKerning(__this_01,uVar23,(void *)0x0);
                  pUStack_fc = (UIAtlas *)((int)&pUStack_fc->klass + iVar10);
                }
                if (index_00 != 0x20) {
                  iVar10 = __this_01->offsetX;
                  fVar82 = (float)VectorSignedToFloat(__this_01->width,(byte)(in_fpscr >> 0x16) & 3)
                  ;
                  iVar11 = __this_01->offsetY;
                  fVar83 = (float)VectorSignedToFloat(__this_01->height,(byte)(in_fpscr >> 0x16) & 3
                                                     );
                  fStack_138 = (float)func_0x00ae9204(pUVar7,0);
                  iVar20 = __this_01->x;
                  fStack_134 = (float)func_0x00ae9260(pUVar7,0);
                  fVar12 = (float)VectorSignedToFloat(iVar20,(byte)(in_fpscr >> 0x16) & 3);
                  fVar13 = (float)VectorSignedToFloat(__this_01->y,(byte)(in_fpscr >> 0x16) & 3);
                  fVar14 = (float)VectorSignedToFloat(__this_01->width,(byte)(in_fpscr >> 0x16) & 3)
                  ;
                  fVar15 = (float)VectorSignedToFloat(__this_01->height,(byte)(in_fpscr >> 0x16) & 3
                                                     );
                  fStack_138 = fStack_138 + (fVar33 / fVar80) * fVar12;
                  fStack_134 = fStack_134 - (fVar8 / fVar81) * fVar13;
                  fVar13 = (float)VectorSignedToFloat(iVar11 + iStack_f8,
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fStack_144 = fStack_138 + (fVar33 / fVar80) * fVar14;
                  fVar12 = (float)VectorSignedToFloat((int)&pUStack_fc->klass + iVar10,
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fStack_148 = fStack_134 - (fVar8 / fVar81) * fVar15;
                  bVar4 = __this_01->channel != 0;
                  fVar79 = -((float)pvVar27 * fVar13);
                  fVar12 = (float)pUVar2 * fVar12;
                  fVar14 = fVar79 - (float)pvVar27 * fVar83;
                  fVar13 = fVar12 + (float)pUVar2 * fVar82;
                  iVar10 = (int)&pUStack_fc->klass + __this->mSpacingX;
                  pUStack_fc = (UIAtlas *)(iVar10 + __this_01->advance);
                  if (bVar4) {
                    iVar10 = __this_01->channel;
                  }
                  if (bVar4 && iVar10 != 0xf) {
                    UVar36 = UnityEngine.Color32::op_Implicit
                                       (&pUStack_a0,(UnityEngine_Color32)0x0,
                                        (void *)((uint)UStack_110 & 0xffffff | uStack_11c << 0x18));
                    in_stack_fffffdf8 = (void *)0x3efae148;
                    UVar36 = UnityEngine.Color::op_Multiply(&pvStack_c8,UVar36,b,(void *)0x0);
                    uVar23 = __this_01->channel - 1;
                    pvStack_124 = pvStack_c8;
                    UVar38 = UVar36;
                    if (uVar23 < 8) {
                      UVar37._4_12_ = UVar36._4_12_;
                      switch(*(int *)(&UNK_00c40060 + uVar23 * 4)) {
                      case 0x2b:
                        UVar38.r = (void *)(fStack_c0 + 0.51);
                        UVar38.g = UVar36.g;
                        UVar38.b = UVar36.b;
                        UVar38.a = UVar36.a;
                        break;
                      case 0x2c:
                        UVar37.r = fStack_c4 + 0.51;
                        UVar38 = UVar37;
                        break;
                      case 0x2d:
                        break;
                      case 0x2e:
                        UVar38.r = (void *)((float)pvStack_c8 + 0.51);
                        UVar38.g = UVar36.g;
                        UVar38.b = UVar36.b;
                        UVar38.a = UVar36.a;
                        pvStack_124 = UVar38.r;
                        break;
                      case 0x2f:
                        UVar38.r = (void *)(fStack_bc + 0.51);
                        UVar38.g = UVar36.g;
                        UVar38.b = UVar36.b;
                        UVar38.a = UVar36.a;
                        break;
                      default:
                        if (*(int *)(&UNK_00c40060 + uVar23 * 4) != 0) {
                          return;
                        }
                      }
                    }
                    iVar10 = 4;
                    do {
                      UVar22 = UnityEngine.Color32::op_Implicit((void *)0x0,UVar38,pvStack_124);
                      if (cols == (void *)0x0) {
                        UVar38.r = (void *)func_0x00bbf674();
                        UVar38.g = (float)extraout_var_24._0_4_;
                        UVar38.b = (float)extraout_var_24._4_4_;
                        UVar38.a = (float)extraout_var_24._8_4_;
                      }
                      BetterList<Color32>::Add(cols,UVar22,_DAT_00e695d4);
                      iVar10 = iVar10 + -1;
                    } while (iVar10 != 0);
                  }
                  else {
                    iVar10 = 4;
                    do {
                      if (cols == (void *)0x0) {
                        func_0x00bbf674();
                      }
                      BetterList<Color32>::Add
                                (cols,(UnityEngine_Color32)
                                      ((uint)UStack_110 & 0xffffff | uStack_11c << 0x18),
                                 _DAT_00e695d4);
                      iVar10 = iVar10 + -1;
                    } while (iVar10 != 0);
                  }
                  goto LAB_004cff4c;
                }
                pUStack_fc = (UIAtlas *)
                             ((int)&pUStack_fc->klass + __this_01->advance + __this->mSpacingX);
                uVar23 = index_00;
              }
            }
            index_00 = uVar23;
          }
LAB_004d01f8:
          index = index + 1;
          uVar23 = index_00;
        } while (index < iVar6);
      }
      if (alignment != 0) {
        if (verts == (void *)0x0) {
          func_0x00bbf674();
        }
        if (iVar30 < *(int *)((int)verts + 0xc)) {
          Align(__this,verts,iVar30,alignment,(int)pUStack_fc,lineWidth,in_stack_fffffdf8);
        }
      }
    }
    else {
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::LogError((void *)0x0,_DAT_00e7204c,(void *)0x0);
    }
  }
  return;
}
