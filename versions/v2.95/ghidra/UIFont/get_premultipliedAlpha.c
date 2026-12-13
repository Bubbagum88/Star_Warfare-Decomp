// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIFont__get_premultipliedAlpha (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4aed8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::get_premultipliedAlpha(UIFont *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined1 extraout_r0;
  undefined1 uVar3;
  UIFont *x;
  void *pvVar4;
  BMSymbol *__this_00;
  UIFont *extraout_r0_00;
  int iVar5;
  UnityEngine_Texture *pUVar6;
  undefined4 uVar7;
  UnityEngine_Shader *pUVar8;
  System_String *__this_01;
  UIFont *pUVar9;
  UnityEngine_Texture *pUVar10;
  UILabel *__this_02;
  float fVar11;
  float fVar12;
  UnityEngine_Texture2D *pUVar13;
  int iVar14;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  UnityEngine_Material **__this_03;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  UIFont *pUVar15;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Object *y;
  void *method_01;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_02;
  void *method_03;
  UIAtlas_Sprite *pUVar16;
  float extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *method_04;
  void *method_05;
  float extraout_r2;
  void *method_06;
  float extraout_r3;
  UnityEngine_Material *pUVar17;
  float **ppfVar18;
  undefined4 *method_07;
  UnityEngine_Material **ppUVar19;
  void *unaff_r11;
  undefined4 *puVar20;
  undefined4 *puVar21;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar22;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rect;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect lhs;
  undefined1 extraout_var_09 [12];
  float extraout_s4;
  float extraout_s4_00;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect rhs;
  undefined1 extraout_var_11 [12];
  undefined8 uVar23;
  undefined4 uStackY_d4;
  undefined4 *in_stack_ffffff30;
  UnityEngine_Material *pUStack_b0;
  void *pvStack_ac;
  float fStack_a8;
  void *pvStack_a4;
  UnityEngine_Material *pUStack_a0;
  void *pvStack_9c;
  float fStack_98;
  void *pvStack_94;
  UnityEngine_Material *pUStack_90;
  void *pvStack_8c;
  float fStack_88;
  void *pvStack_84;
  UnityEngine_Material *pUStack_80;
  void *pvStack_7c;
  float fStack_78;
  void *pvStack_74;
  UnityEngine_Material *pUStack_70;
  void *pvStack_6c;
  float fStack_68;
  void *pvStack_64;
  UnityEngine_Material *pUStack_60;
  UnityEngine_Texture *pUStack_5c;
  float *pfStack_38;
  UnityEngine_GameObject *pUStack_34;
  undefined *puStack_30;
  UIFont *pUStack_2c;
  UnityEngine_Material *pUStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  
  puVar1 = PTR_DAT_0127cd38;
  pUVar17 = (UnityEngine_Material *)0x141c210;
  do {
    if (cRam0141c210 == '\0') {
      uVar7 = func_0x00e8f1d0(0x9e);
      *(undefined4 *)puVar1 = uVar7;
      cRam0141c210 = '\x01';
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) goto LAB_0004ef26;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
LAB_0004ef26:
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mAtlas,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    if (__this->mAtlas != (UIAtlas *)0x0) {
      bVar2 = UIAtlas::get_premultipliedAlpha(__this->mAtlas,method_01);
      return bVar2;
    }
    goto LAB_0004efb0;
  }
  iVar14 = __this->mPMA;
  if (iVar14 != -1) goto LAB_0004efa4;
  pUVar17 = get_material(__this,method_01);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar2) {
    if (pUVar17 != (UnityEngine_Material *)0x0) {
      pUVar8 = UnityEngine.Material::get_shader(pUVar17,(void *)0x0);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar2) goto LAB_0004ef9e;
      pUVar8 = UnityEngine.Material::get_shader(pUVar17,(void *)0x0);
      if ((pUVar8 == (UnityEngine_Shader *)0x0) ||
         (__this_01 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar8,(void *)0x0),
         __this_01 == (System_String *)0x0)) goto LAB_0004efb0;
      bVar2 = System.String::Contains(__this_01,*(System_String **)puVar1,(void *)0x0);
      if (!bVar2) goto LAB_0004ef9e;
      iVar14 = 1;
      goto LAB_0004efa0;
    }
  }
  else {
LAB_0004ef9e:
    iVar14 = 0;
LAB_0004efa0:
    if (__this != (UIFont *)0x0) {
      __this->mPMA = iVar14;
LAB_0004efa4:
      return iVar14 == 1;
    }
  }
LAB_0004efb0:
  pUVar9 = (UIFont *)func_0x00e899f0();
  __this_02 = (UILabel *)PTR_DAT_0127c384;
  uStack_1c = 4.53333e-40;
  fStack_24 = 1.4013e-45;
  puStack_30 = puVar1;
  method_07 = (undefined4 *)0x1;
  pUStack_2c = __this;
  pUStack_28 = pUVar17;
  fStack_20 = (float)((int)register0x00000054 + -8);
  do {
    if (cRam0141c214 == '\0') {
      uVar7 = func_0x00e8e7f8(0x28);
      __this_02->klass = uVar7;
      cRam0141c214 = '\x01';
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar4 = extraout_r1_01;
    if (!bVar2) goto LAB_0004f002;
    pUVar9 = pUVar9->mReplacement;
  } while (pUVar9 != (UIFont *)0x0);
  func_0x00e899f0();
  pvVar4 = extraout_r1_02;
LAB_0004f002:
  pUVar17 = get_material(pUVar9,pvVar4);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  pUVar6 = (UnityEngine_Texture *)0x0;
  if (bVar2) {
    if (pUVar17 == (UnityEngine_Material *)0x0) {
      uVar23 = func_0x00e899f0();
      pUVar9 = (UIFont *)uVar23;
      pUStack_34 = (UnityEngine_GameObject *)(Trim + 1);
      ppfVar18 = &pfStack_38;
      pvStack_8c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      fStack_88 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      pvStack_84 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      ppUVar19 = &pUStack_70;
      pUStack_80 = (UnityEngine_Material *)0x0;
      pUStack_70 = (UnityEngine_Material *)0x0;
      pUStack_90 = (UnityEngine_Material *)0x0;
      __this_03 = (UnityEngine_Material **)0x0;
      pvStack_7c = pvStack_8c;
      fStack_78 = fStack_88;
      pvStack_74 = pvStack_84;
      pvStack_6c = pvStack_8c;
      fStack_68 = fStack_88;
      pvStack_64 = pvStack_84;
      pfStack_38 = &fStack_20;
      if (pUVar9->mAtlas != (UIAtlas *)0x0) {
        __this_02 = (UILabel *)
                    UIAtlas::get_texture(pUVar9->mAtlas,(void *)((ulonglong)uVar23 >> 0x20));
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_02,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if ((!bVar2) || (bVar2 = false, pUVar9->mSprite == (UIAtlas_Sprite *)0x0)) {
          return bVar2;
        }
        fVar11 = (pUVar9->mUVRect).m_XMin;
        fVar12 = (pUVar9->mUVRect).m_YMin;
        method_07 = (undefined4 *)(pUVar9->mUVRect).m_Width;
        unaff_r11 = (void *)(pUVar9->mUVRect).m_Height;
        pUVar13 = get_texture(pUVar9,method_02);
        if (pUVar13 != (UnityEngine_Texture2D *)0x0) {
          func_0x00e97d5c(&pUStack_60,4);
          uVar23 = (*pUStack_5c->klass)(pUStack_60);
          __this_03 = (UnityEngine_Material **)uVar23;
          pUVar13 = get_texture(pUVar9,(void *)((ulonglong)uVar23 >> 0x20));
          if (pUVar13 != (UnityEngine_Texture2D *)0x0) {
            func_0x00e97d5c(&pUStack_60,5);
            UVar22.m_XMin = (float)(*pUStack_5c->klass)(pUStack_60);
            UVar22.m_YMin = (float)extraout_var._0_4_;
            UVar22.m_Width = (float)extraout_var._4_4_;
            UVar22.m_Height = (float)extraout_var._8_4_;
            __this_03 = &pUStack_a0;
            in_stack_ffffff30 = method_07;
            UVar22 = NGUIMath::ConvertToPixels
                               (__this_03,UVar22,0,(int)fVar11,SUB41(fVar12,0),method_07);
            pUStack_70 = pUStack_a0;
            pvStack_6c = pvStack_9c;
            fStack_68 = fStack_98;
            pvStack_64 = pvStack_94;
            if (pUVar9->mAtlas != (UIAtlas *)0x0) {
              iVar14 = UIAtlas::get_coordinates(pUVar9->mAtlas,method_03);
              pUVar16 = pUVar9->mSprite;
              __this_03 = &pUStack_80;
              if (pUVar16 != (UIAtlas_Sprite *)0x0) {
                if (iVar14 == 1) {
                  if (__this_02 == (UILabel *)0x0) goto LAB_0004f26e;
                  fVar11 = (pUVar16->outer).m_YMin;
                  fVar12 = (pUVar16->outer).m_XMin;
                  in_stack_ffffff30 = (undefined4 *)(pUVar16->outer).m_Width;
                  func_0x00e97d5c(&pUStack_60,4,__this_02);
                  (*pUStack_5c->klass)(pUStack_60);
                  func_0x00e97d5c(&pUStack_60,5,__this_02);
                  rect.m_XMin = (float)(*pUStack_5c->klass)(pUStack_60);
                  rect.m_YMin = (float)extraout_var_00._0_4_;
                  rect.m_Width = (float)extraout_var_00._4_4_;
                  rect.m_Height = (float)extraout_var_00._8_4_;
                  UVar22 = NGUIMath::ConvertToPixels
                                     (&pUStack_b0,rect,0,(int)fVar12,SUB41(fVar11,0),
                                      in_stack_ffffff30);
                  pUStack_90 = pUStack_b0;
                  pvStack_8c = pvStack_ac;
                  fStack_88 = fStack_a8;
                  pvStack_84 = pvStack_a4;
                }
                else {
                  pUStack_90 = (UnityEngine_Material *)(pUVar16->outer).m_XMin;
                  pvStack_8c = (void *)(pUVar16->outer).m_YMin;
                  fStack_88 = (pUVar16->outer).m_Width;
                  pvStack_84 = (void *)(pUVar16->outer).m_Height;
                }
                ppUVar19 = (UnityEngine_Material **)0x0;
                pUStack_80 = pUStack_90;
                pvStack_7c = pvStack_8c;
                fStack_78 = fStack_88;
                pvStack_74 = pvStack_84;
                __this_04.m_XMin = UnityEngine.Rect::get_xMin(UVar22,&pUStack_80);
                __this_04.m_YMin = (float)extraout_var_01._0_4_;
                __this_04.m_Width = (float)extraout_var_01._4_4_;
                __this_04.m_Height = (float)extraout_var_01._8_4_;
                __this_02 = (UILabel *)&pUStack_70;
                UnityEngine.Rect::get_xMin(__this_04,__this_02);
                __this_05._8_8_ = extraout_var_02._4_8_;
                __this_05._0_8_ =
                     FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                    CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
                method_07 = (undefined4 *)
                            UnityEngine.Mathf::RoundToInt
                                      ((void *)0x0,(float)__this_05._0_8_,
                                       (void *)(float)__this_05._0_8_);
                __this_06.m_XMin = UnityEngine.Rect::get_yMin(__this_05,&pUStack_80);
                __this_06.m_YMin = (float)extraout_var_03._0_4_;
                __this_06.m_Width = (float)extraout_var_03._4_4_;
                __this_06.m_Height = (float)extraout_var_03._8_4_;
                UnityEngine.Rect::get_yMin(__this_06,__this_02);
                __this_07._8_8_ = extraout_var_04._4_8_;
                __this_07._0_8_ =
                     FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                    CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
                unaff_r11 = (void *)UnityEngine.Mathf::RoundToInt
                                              ((void *)0x0,(float)__this_07._0_8_,
                                               (void *)(float)__this_07._0_8_);
                __this_08.m_XMin = UnityEngine.Rect::get_xMax(__this_07,&pUStack_80);
                __this_08.m_YMin = (float)extraout_var_05._0_4_;
                __this_08.m_Width = (float)extraout_var_05._4_4_;
                __this_08.m_Height = (float)extraout_var_05._8_4_;
                UnityEngine.Rect::get_xMin(__this_08,__this_02);
                __this_09._8_8_ = extraout_var_06._4_8_;
                __this_09._0_8_ =
                     FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                                    CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
                __this_03 = (UnityEngine_Material **)
                            UnityEngine.Mathf::RoundToInt
                                      ((void *)0x0,(float)__this_09._0_8_,
                                       (void *)(float)__this_09._0_8_);
                __this_10.m_XMin = UnityEngine.Rect::get_yMax(__this_09,&pUStack_80);
                __this_10.m_YMin = (float)extraout_var_07._0_4_;
                __this_10.m_Width = (float)extraout_var_07._4_4_;
                __this_10.m_Height = (float)extraout_var_07._8_4_;
                UnityEngine.Rect::get_yMin(__this_10,__this_02);
                uVar23 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),
                                        CONCAT44(extraout_r0_08,extraout_r0_08),2,0x20);
                iVar14 = UnityEngine.Mathf::RoundToInt
                                   ((void *)0x0,(float)uVar23,(void *)(float)uVar23);
                if (pUVar9->mFont != (BMFont *)0x0) {
                  BMFont::Trim(pUVar9->mFont,(int)method_07,(int)unaff_r11,(int)__this_03,iVar14,
                               (void *)0x0);
                  return (bool)extraout_r0;
                }
              }
            }
          }
        }
      }
LAB_0004f26e:
      pUVar15 = (UIFont *)func_0x00e899f0();
      rhs.m_YMin = (float)extraout_var_10._0_4_;
      rhs.m_Width = (float)extraout_var_10._4_4_;
      rhs.m_Height = (float)extraout_var_10._8_4_;
      rhs.m_XMin = extraout_s4;
      lhs.m_YMin = (float)extraout_var_08._0_4_;
      lhs.m_Width = (float)extraout_var_08._4_4_;
      lhs.m_Height = (float)extraout_var_08._8_4_;
      lhs.m_XMin = extraout_s0;
      uStackY_d4 = 0x4f273;
      do {
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar15->mReplacement,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        pvVar4 = extraout_r1_04;
        if (!bVar2) goto LAB_0004f2a4;
        pUVar15 = pUVar15->mReplacement;
      } while (pUVar15 != (UIFont *)0x0);
      lhs.m_XMin = (float)func_0x00e899f0();
      rhs.m_YMin = (float)extraout_var_11._0_4_;
      rhs.m_Width = (float)extraout_var_11._4_4_;
      rhs.m_Height = (float)extraout_var_11._8_4_;
      rhs.m_XMin = extraout_s4_00;
      lhs.m_YMin = (float)extraout_var_09._0_4_;
      lhs.m_Width = (float)extraout_var_09._4_4_;
      lhs.m_Height = (float)extraout_var_09._8_4_;
      pvVar4 = extraout_r1_05;
LAB_0004f2a4:
      pUVar16 = get_sprite(pUVar15,pvVar4);
      if (pUVar16 == (UIAtlas_Sprite *)0x0) {
        bVar2 = UnityEngine.Rect::op_Inequality
                          ((void *)0x0,lhs,rhs,(void *)(pUVar15->mUVRect).m_XMin);
        pUVar16 = (UIAtlas_Sprite *)(uint)bVar2;
        if (pUVar16 == (UIAtlas_Sprite *)0x1) {
          (pUVar15->mUVRect).m_XMin = extraout_r1_03;
          (pUVar15->mUVRect).m_YMin = extraout_r2;
          (pUVar15->mUVRect).m_Width = extraout_r3;
          (pUVar15->mUVRect).m_Height = (float)in_stack_ffffff30;
          puVar20 = (undefined4 *)((int)register0x00000054 + -0xd0);
          do {
            puVar20[-1] = uStackY_d4;
            puVar20[-2] = ppfVar18;
            puVar20[-3] = __this_02;
            puVar20[-4] = __this_03;
            puVar20[-5] = pUVar9;
            puVar20[-6] = unaff_r11;
            puVar20[-7] = ppUVar19;
            puVar20[-8] = method_07;
            if (cRam0141c220 == '\0') {
              uVar7 = func_0x00e8e7f8(0x37);
              *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
              uVar7 = func_0x00e8e864(0x800000d3);
              *(undefined4 *)PTR_DAT_0127cbf4 = uVar7;
              cRam0141c220 = '\x01';
            }
            pUVar9 = (UIFont *)0x0;
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pUVar15->mReplacement,
                               (UnityEngine_Object *)0x0,(void *)0x0);
            pvVar4 = method_00;
            if (bVar2) {
              x = pUVar15;
              if (pUVar15->mReplacement != (UIFont *)0x0) {
                MarkAsDirty(pUVar15->mReplacement,method_00);
                pvVar4 = extraout_r1;
                goto LAB_0004ebd8;
              }
            }
            else {
LAB_0004ebd8:
              RecalculateDynamicOffset(pUVar15,pvVar4);
              pUVar15->mSprite = (UIAtlas_Sprite *)0x0;
              puVar20[-0xb] = PTR_DAT_0127c7d4;
              if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar20[-0xc] = pUVar15;
              x = NGUITools::FindActive<UILabel>((void *)0x0,*(void **)PTR_DAT_0127cbf4);
              if (x != (UIFont *)0x0) {
                unaff_r11 = (x->m_UnityRuntimeReferenceData).cachedPtr;
                if (0 < (int)unaff_r11) {
                  ppUVar19 = &x->mMat;
                  method_07 = (undefined4 *)0x0;
                  do {
                    if ((x->m_UnityRuntimeReferenceData).cachedPtr <= method_07) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    __this_02 = (UILabel *)ppUVar19[(int)method_07];
                    if (__this_02 == (UILabel *)0x0) goto LAB_0004ecfe;
                    bVar2 = UnityEngine.Behaviour::get_enabled
                                      ((UnityEngine_Behaviour *)__this_02,(void *)0x0);
                    if (bVar2) {
                      pUVar9 = (UIFont *)
                               UnityEngine.Component::get_gameObject
                                         ((UnityEngine_Component *)__this_02,(void *)0x0);
                      if (((*(byte *)(*(int *)puVar20[-0xb] + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar20[-0xb] + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      bVar2 = NGUITools::GetActive
                                        ((void *)0x0,(UnityEngine_GameObject *)pUVar9,(void *)0x0);
                      if ((bVar2) &&
                         (bVar2 = CheckIfRelated((void *)0x1,(UIFont *)puVar20[-0xc],
                                                 __this_02->mFont,method_06), bVar2)) {
                        pUVar9 = __this_02->mFont;
                        UILabel::set_font(__this_02,(UIFont *)0x0,method_04);
                        UILabel::set_font(__this_02,pUVar9,method_05);
                      }
                    }
                    method_07 = (undefined4 *)((int)method_07 + 1);
                  } while ((int)method_07 < (int)unaff_r11);
                }
                pUVar9 = (UIFont *)puVar20[-0xc];
                if (pUVar9->mSymbols != (void *)0x0) {
                  func_0x00e97d5c(puVar20 + -10,0x14);
                  uVar23 = (**(code **)puVar20[-9])(puVar20[-10]);
                  pvVar4 = (void *)((ulonglong)uVar23 >> 0x20);
                  x = (UIFont *)uVar23;
                  pUVar15 = x;
                  if ((int)x < 1) {
LAB_0004ecf6:
                    return SUB41(pUVar15,0);
                  }
                  method_07 = puVar20 + -10;
                  __this_02 = (UILabel *)0x0;
                  while (pvVar4 = get_symbols(pUVar9,pvVar4), pvVar4 != (void *)0x0) {
                    func_0x00e97d5c(method_07,0x1f);
                    __this_00 = (BMSymbol *)(**(code **)puVar20[-9])(puVar20[-10],__this_02);
                    if (__this_00 == (BMSymbol *)0x0) break;
                    BMSymbol::MarkAsDirty(__this_00,(void *)0x0);
                    __this_02 = (UILabel *)((int)&__this_02->klass + 1);
                    pUVar15 = extraout_r0_00;
                    pvVar4 = extraout_r1_00;
                    if ((int)x <= (int)__this_02) goto LAB_0004ecf6;
                  }
                }
              }
            }
LAB_0004ecfe:
            iVar14 = func_0x00e899f0();
            puVar20[-0xd] = 0x4ed03;
            puVar20[-0xe] = puVar20 + -2;
            puVar20[-0xf] = x;
            puVar21 = puVar20 + -0x10;
            *puVar21 = pUVar9;
            do {
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,*(UnityEngine_Object **)(iVar14 + 0x34),
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (!bVar2) goto LAB_0004ed24;
              iVar14 = *(int *)(iVar14 + 0x34);
            } while (iVar14 != 0);
            func_0x00e899f0();
LAB_0004ed24:
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)(iVar14 + 0x30),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar2) {
              iVar5 = *(int *)(iVar14 + 0x30);
              if (iVar5 != 0) {
                puVar20[-0xd] = puVar20[-0xd];
                puVar20[-0xe] = puVar20[-0xe];
                puVar20[-0xf] = *puVar21;
                goto LAB_00048dba;
              }
            }
            else {
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,*(UnityEngine_Object **)(iVar14 + 0x10),
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              x = (UIFont *)(uint)bVar2;
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,*(UnityEngine_Object **)(iVar14 + 0x40),
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (x == (UIFont *)0x1) {
                if (!bVar2) {
LAB_0004eda2:
                  return SUB41(*(undefined4 *)(iVar14 + 0x10),0);
                }
                if (*(UnityEngine_Font **)(iVar14 + 0x40) != (UnityEngine_Font *)0x0) {
                  x = *(UIFont **)(iVar14 + 0x10);
                  pUVar17 = UnityEngine.Font::get_material
                                      (*(UnityEngine_Font **)(iVar14 + 0x40),(void *)0x0);
                  bVar2 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,(UnityEngine_Object *)x,
                                     (UnityEngine_Object *)pUVar17,(void *)0x0);
                  if (!bVar2) goto LAB_0004eda2;
                  if (*(UnityEngine_Font **)(iVar14 + 0x40) != (UnityEngine_Font *)0x0) {
                    x = *(UIFont **)(iVar14 + 0x10);
                    pUVar17 = UnityEngine.Font::get_material
                                        (*(UnityEngine_Font **)(iVar14 + 0x40),(void *)0x0);
                    if ((pUVar17 != (UnityEngine_Material *)0x0) &&
                       (pUVar6 = UnityEngine.Material::get_mainTexture(pUVar17,(void *)0x0),
                       x != (UIFont *)0x0)) {
                      UnityEngine.Material::set_mainTexture
                                ((UnityEngine_Material *)x,pUVar6,(void *)0x0);
                      goto LAB_0004eda2;
                    }
                  }
                }
              }
              else {
                if (!bVar2) {
                  return false;
                }
                iVar5 = *(int *)(iVar14 + 0x40);
                if (iVar5 != 0) {
                  puVar20[-0xd] = puVar20[-0xd];
                  puVar20[-0xe] = puVar20[-0xe];
                  puVar20[-0xf] = puVar20[-0xf];
                  puVar20[-0x10] = *puVar21;
                  if (pcRam014243d8 == (code *)0x0) {
                    pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
                  }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  uVar3 = (*pcRam014243d8)(iVar5);
                  return (bool)uVar3;
                }
              }
            }
            uVar23 = func_0x00e899f0();
            y = (UnityEngine_Object *)((ulonglong)uVar23 >> 0x20);
            pUVar15 = (UIFont *)uVar23;
            puVar20[-0x11] = 0x4edc3;
            puVar20[-0x12] = puVar20 + -0xe;
            puVar20[-0x13] = x;
            puVar20[-0x14] = iVar14;
            do {
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)pUVar15->mReplacement,
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (!bVar2) goto LAB_0004ede6;
              pUVar15 = pUVar15->mReplacement;
            } while (pUVar15 != (UIFont *)0x0);
            func_0x00e899f0();
LAB_0004ede6:
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pUVar15->mMat,y,(void *)0x0);
            if (!bVar2) {
              return false;
            }
            pUVar15->mPMA = -1;
            pUVar15->mMat = (UnityEngine_Material *)y;
            pUVar9 = (UIFont *)puVar20[-0x14];
            __this_03 = (UnityEngine_Material **)puVar20[-0x13];
            ppfVar18 = (float **)puVar20[-0x12];
            uStackY_d4 = puVar20[-0x11];
            puVar20 = puVar21;
          } while( true );
        }
      }
      return SUB41(pUVar16,0);
    }
    pUVar10 = UnityEngine.Material::get_mainTexture(pUVar17,(void *)0x0);
    pUVar6 = (UnityEngine_Texture *)0x0;
    if ((pUVar10 != (UnityEngine_Texture *)0x0) && (pUVar10->klass == __this_02->klass)) {
      pUVar6 = pUVar10;
    }
  }
  return SUB41(pUVar6,0);
  while (iVar5 = *(int *)(iVar5 + 0x20), iVar5 != 0) {
LAB_00048dba:
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x20),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return SUB41(*(undefined4 *)(iVar5 + 0x10),0);
}
