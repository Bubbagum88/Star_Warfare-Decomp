// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Texture2D_o* UIFont__get_texture (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4afb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Texture2D * UIFont::get_texture(UIFont *__this,void *method)

{
  bool bVar1;
  UIFont *x;
  void *pvVar2;
  BMSymbol *__this_00;
  UnityEngine_Texture2D *extraout_r0;
  int iVar3;
  UnityEngine_Texture *pUVar4;
  undefined4 uVar5;
  UnityEngine_Material *pUVar6;
  UnityEngine_Texture *pUVar7;
  UILabel *__this_01;
  float fVar8;
  float fVar9;
  UnityEngine_Texture2D *pUVar10;
  int iVar11;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  UnityEngine_Material **__this_02;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  UnityEngine_Texture2D *extraout_r0_08;
  UIFont *__this_03;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Object *y;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_01;
  void *method_02;
  UIAtlas_Sprite *pUVar12;
  float extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *method_03;
  void *method_04;
  float extraout_r2;
  void *method_05;
  float extraout_r3;
  UIFont *pUVar13;
  int *piVar14;
  undefined4 *method_06;
  UnityEngine_Material **ppUVar15;
  void *unaff_r11;
  undefined4 *puVar16;
  undefined4 *puVar17;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar18;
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
  undefined8 uVar19;
  undefined4 uStackY_bc;
  undefined4 *in_stack_ffffff48;
  UnityEngine_Material *pUStack_98;
  void *pvStack_94;
  float fStack_90;
  void *pvStack_8c;
  UnityEngine_Material *pUStack_88;
  void *pvStack_84;
  float fStack_80;
  void *pvStack_7c;
  UnityEngine_Material *pUStack_78;
  void *pvStack_74;
  float fStack_70;
  void *pvStack_6c;
  UnityEngine_Material *pUStack_68;
  void *pvStack_64;
  float fStack_60;
  void *pvStack_5c;
  UnityEngine_Material *pUStack_58;
  void *pvStack_54;
  float fStack_50;
  void *pvStack_4c;
  UnityEngine_Material *pUStack_48;
  UnityEngine_Texture *pUStack_44;
  int iStack_20;
  undefined4 uStack_1c;
  
  __this_01 = (UILabel *)PTR_DAT_0127c384;
  method_06 = (undefined4 *)0x1;
  do {
    if (cRam0141c214 == '\0') {
      uVar5 = func_0x00e8e7f8(0x28);
      __this_01->klass = uVar5;
      cRam0141c214 = '\x01';
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar2 = extraout_r1_01;
    if (!bVar1) goto LAB_0004f002;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
  pvVar2 = extraout_r1_02;
LAB_0004f002:
  pUVar6 = get_material(__this,pvVar2);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  pUVar4 = (UnityEngine_Texture *)0x0;
  if (bVar1) {
    if (pUVar6 == (UnityEngine_Material *)0x0) {
      uVar19 = func_0x00e899f0();
      pUVar13 = (UIFont *)uVar19;
      uStack_1c = (UnityEngine_GameObject *)(Trim + 1);
      piVar14 = &iStack_20;
      pvStack_74 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      fStack_70 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      pvStack_6c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      ppUVar15 = &pUStack_58;
      pUStack_68 = (UnityEngine_Material *)0x0;
      pUStack_58 = (UnityEngine_Material *)0x0;
      pUStack_78 = (UnityEngine_Material *)0x0;
      __this_02 = (UnityEngine_Material **)0x0;
      pvStack_64 = pvStack_74;
      fStack_60 = fStack_70;
      pvStack_5c = pvStack_6c;
      pvStack_54 = pvStack_74;
      fStack_50 = fStack_70;
      pvStack_4c = pvStack_6c;
      iStack_20 = (int)register0x00000054 + -8;
      if (pUVar13->mAtlas != (UIAtlas *)0x0) {
        __this_01 = (UILabel *)
                    UIAtlas::get_texture(pUVar13->mAtlas,(void *)((ulonglong)uVar19 >> 0x20));
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_01,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        pUVar10 = (UnityEngine_Texture2D *)(uint)bVar1;
        if ((pUVar10 != (UnityEngine_Texture2D *)0x1) ||
           (pUVar10 = (UnityEngine_Texture2D *)0x0, pUVar13->mSprite == (UIAtlas_Sprite *)0x0)) {
          return pUVar10;
        }
        fVar8 = (pUVar13->mUVRect).m_XMin;
        fVar9 = (pUVar13->mUVRect).m_YMin;
        method_06 = (undefined4 *)(pUVar13->mUVRect).m_Width;
        unaff_r11 = (void *)(pUVar13->mUVRect).m_Height;
        pUVar10 = get_texture(pUVar13,method_01);
        if (pUVar10 != (UnityEngine_Texture2D *)0x0) {
          func_0x00e97d5c(&pUStack_48,4);
          uVar19 = (*pUStack_44->klass)(pUStack_48);
          __this_02 = (UnityEngine_Material **)uVar19;
          pUVar10 = get_texture(pUVar13,(void *)((ulonglong)uVar19 >> 0x20));
          if (pUVar10 != (UnityEngine_Texture2D *)0x0) {
            func_0x00e97d5c(&pUStack_48,5);
            UVar18.m_XMin = (float)(*pUStack_44->klass)(pUStack_48);
            UVar18.m_YMin = (float)extraout_var._0_4_;
            UVar18.m_Width = (float)extraout_var._4_4_;
            UVar18.m_Height = (float)extraout_var._8_4_;
            __this_02 = &pUStack_88;
            in_stack_ffffff48 = method_06;
            UVar18 = NGUIMath::ConvertToPixels
                               (__this_02,UVar18,0,(int)fVar8,SUB41(fVar9,0),method_06);
            pUStack_58 = pUStack_88;
            pvStack_54 = pvStack_84;
            fStack_50 = fStack_80;
            pvStack_4c = pvStack_7c;
            if (pUVar13->mAtlas != (UIAtlas *)0x0) {
              iVar11 = UIAtlas::get_coordinates(pUVar13->mAtlas,method_02);
              pUVar12 = pUVar13->mSprite;
              __this_02 = &pUStack_68;
              if (pUVar12 != (UIAtlas_Sprite *)0x0) {
                if (iVar11 == 1) {
                  if (__this_01 == (UILabel *)0x0) goto LAB_0004f26e;
                  fVar8 = (pUVar12->outer).m_YMin;
                  fVar9 = (pUVar12->outer).m_XMin;
                  in_stack_ffffff48 = (undefined4 *)(pUVar12->outer).m_Width;
                  func_0x00e97d5c(&pUStack_48,4,__this_01);
                  (*pUStack_44->klass)(pUStack_48);
                  func_0x00e97d5c(&pUStack_48,5,__this_01);
                  rect.m_XMin = (float)(*pUStack_44->klass)(pUStack_48);
                  rect.m_YMin = (float)extraout_var_00._0_4_;
                  rect.m_Width = (float)extraout_var_00._4_4_;
                  rect.m_Height = (float)extraout_var_00._8_4_;
                  UVar18 = NGUIMath::ConvertToPixels
                                     (&pUStack_98,rect,0,(int)fVar9,SUB41(fVar8,0),in_stack_ffffff48
                                     );
                  pUStack_78 = pUStack_98;
                  pvStack_74 = pvStack_94;
                  fStack_70 = fStack_90;
                  pvStack_6c = pvStack_8c;
                }
                else {
                  pUStack_78 = (UnityEngine_Material *)(pUVar12->outer).m_XMin;
                  pvStack_74 = (void *)(pUVar12->outer).m_YMin;
                  fStack_70 = (pUVar12->outer).m_Width;
                  pvStack_6c = (void *)(pUVar12->outer).m_Height;
                }
                ppUVar15 = (UnityEngine_Material **)0x0;
                pUStack_68 = pUStack_78;
                pvStack_64 = pvStack_74;
                fStack_60 = fStack_70;
                pvStack_5c = pvStack_6c;
                __this_04.m_XMin = UnityEngine.Rect::get_xMin(UVar18,&pUStack_68);
                __this_04.m_YMin = (float)extraout_var_01._0_4_;
                __this_04.m_Width = (float)extraout_var_01._4_4_;
                __this_04.m_Height = (float)extraout_var_01._8_4_;
                __this_01 = (UILabel *)&pUStack_58;
                UnityEngine.Rect::get_xMin(__this_04,__this_01);
                __this_05._8_8_ = extraout_var_02._4_8_;
                __this_05._0_8_ =
                     FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                    CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
                method_06 = (undefined4 *)
                            UnityEngine.Mathf::RoundToInt
                                      ((void *)0x0,(float)__this_05._0_8_,
                                       (void *)(float)__this_05._0_8_);
                __this_06.m_XMin = UnityEngine.Rect::get_yMin(__this_05,&pUStack_68);
                __this_06.m_YMin = (float)extraout_var_03._0_4_;
                __this_06.m_Width = (float)extraout_var_03._4_4_;
                __this_06.m_Height = (float)extraout_var_03._8_4_;
                UnityEngine.Rect::get_yMin(__this_06,__this_01);
                __this_07._8_8_ = extraout_var_04._4_8_;
                __this_07._0_8_ =
                     FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                                    CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
                unaff_r11 = (void *)UnityEngine.Mathf::RoundToInt
                                              ((void *)0x0,(float)__this_07._0_8_,
                                               (void *)(float)__this_07._0_8_);
                __this_08.m_XMin = UnityEngine.Rect::get_xMax(__this_07,&pUStack_68);
                __this_08.m_YMin = (float)extraout_var_05._0_4_;
                __this_08.m_Width = (float)extraout_var_05._4_4_;
                __this_08.m_Height = (float)extraout_var_05._8_4_;
                UnityEngine.Rect::get_xMin(__this_08,__this_01);
                __this_09._8_8_ = extraout_var_06._4_8_;
                __this_09._0_8_ =
                     FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),
                                    CONCAT44(extraout_r0_05,extraout_r0_05),2,0x20);
                __this_02 = (UnityEngine_Material **)
                            UnityEngine.Mathf::RoundToInt
                                      ((void *)0x0,(float)__this_09._0_8_,
                                       (void *)(float)__this_09._0_8_);
                __this_10.m_XMin = UnityEngine.Rect::get_yMax(__this_09,&pUStack_68);
                __this_10.m_YMin = (float)extraout_var_07._0_4_;
                __this_10.m_Width = (float)extraout_var_07._4_4_;
                __this_10.m_Height = (float)extraout_var_07._8_4_;
                UnityEngine.Rect::get_yMin(__this_10,__this_01);
                uVar19 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),
                                        CONCAT44(extraout_r0_07,extraout_r0_07),2,0x20);
                iVar11 = UnityEngine.Mathf::RoundToInt
                                   ((void *)0x0,(float)uVar19,(void *)(float)uVar19);
                if (pUVar13->mFont != (BMFont *)0x0) {
                  BMFont::Trim(pUVar13->mFont,(int)method_06,(int)unaff_r11,(int)__this_02,iVar11,
                               (void *)0x0);
                  return extraout_r0_08;
                }
              }
            }
          }
        }
      }
LAB_0004f26e:
      __this_03 = (UIFont *)func_0x00e899f0();
      rhs.m_YMin = (float)extraout_var_10._0_4_;
      rhs.m_Width = (float)extraout_var_10._4_4_;
      rhs.m_Height = (float)extraout_var_10._8_4_;
      rhs.m_XMin = extraout_s4;
      lhs.m_YMin = (float)extraout_var_08._0_4_;
      lhs.m_Width = (float)extraout_var_08._4_4_;
      lhs.m_Height = (float)extraout_var_08._8_4_;
      lhs.m_XMin = extraout_s0;
      uStackY_bc = 0x4f273;
      do {
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_03->mReplacement,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        pvVar2 = extraout_r1_04;
        if (!bVar1) goto LAB_0004f2a4;
        __this_03 = __this_03->mReplacement;
      } while (__this_03 != (UIFont *)0x0);
      lhs.m_XMin = (float)func_0x00e899f0();
      rhs.m_YMin = (float)extraout_var_11._0_4_;
      rhs.m_Width = (float)extraout_var_11._4_4_;
      rhs.m_Height = (float)extraout_var_11._8_4_;
      rhs.m_XMin = extraout_s4_00;
      lhs.m_YMin = (float)extraout_var_09._0_4_;
      lhs.m_Width = (float)extraout_var_09._4_4_;
      lhs.m_Height = (float)extraout_var_09._8_4_;
      pvVar2 = extraout_r1_05;
LAB_0004f2a4:
      pUVar12 = get_sprite(__this_03,pvVar2);
      if (pUVar12 == (UIAtlas_Sprite *)0x0) {
        bVar1 = UnityEngine.Rect::op_Inequality
                          ((void *)0x0,lhs,rhs,(void *)(__this_03->mUVRect).m_XMin);
        pUVar12 = (UIAtlas_Sprite *)(uint)bVar1;
        if (pUVar12 == (UIAtlas_Sprite *)0x1) {
          (__this_03->mUVRect).m_XMin = extraout_r1_03;
          (__this_03->mUVRect).m_YMin = extraout_r2;
          (__this_03->mUVRect).m_Width = extraout_r3;
          (__this_03->mUVRect).m_Height = (float)in_stack_ffffff48;
          puVar16 = (undefined4 *)((int)register0x00000054 + -0xb8);
          do {
            puVar16[-1] = uStackY_bc;
            puVar16[-2] = piVar14;
            puVar16[-3] = __this_01;
            puVar16[-4] = __this_02;
            puVar16[-5] = pUVar13;
            puVar16[-6] = unaff_r11;
            puVar16[-7] = ppUVar15;
            puVar16[-8] = method_06;
            if (cRam0141c220 == '\0') {
              uVar5 = func_0x00e8e7f8(0x37);
              *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
              uVar5 = func_0x00e8e864(0x800000d3);
              *(undefined4 *)PTR_DAT_0127cbf4 = uVar5;
              cRam0141c220 = '\x01';
            }
            pUVar13 = (UIFont *)0x0;
            bVar1 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)__this_03->mReplacement,
                               (UnityEngine_Object *)0x0,(void *)0x0);
            pvVar2 = method_00;
            if (bVar1) {
              x = __this_03;
              if (__this_03->mReplacement != (UIFont *)0x0) {
                MarkAsDirty(__this_03->mReplacement,method_00);
                pvVar2 = extraout_r1;
                goto LAB_0004ebd8;
              }
            }
            else {
LAB_0004ebd8:
              RecalculateDynamicOffset(__this_03,pvVar2);
              __this_03->mSprite = (UIAtlas_Sprite *)0x0;
              puVar16[-0xb] = PTR_DAT_0127c7d4;
              if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar16[-0xc] = __this_03;
              x = NGUITools::FindActive<UILabel>((void *)0x0,*(void **)PTR_DAT_0127cbf4);
              if (x != (UIFont *)0x0) {
                unaff_r11 = (x->m_UnityRuntimeReferenceData).cachedPtr;
                if (0 < (int)unaff_r11) {
                  ppUVar15 = &x->mMat;
                  method_06 = (undefined4 *)0x0;
                  do {
                    if ((x->m_UnityRuntimeReferenceData).cachedPtr <= method_06) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    __this_01 = (UILabel *)ppUVar15[(int)method_06];
                    if (__this_01 == (UILabel *)0x0) goto LAB_0004ecfe;
                    bVar1 = UnityEngine.Behaviour::get_enabled
                                      ((UnityEngine_Behaviour *)__this_01,(void *)0x0);
                    if (bVar1) {
                      pUVar13 = (UIFont *)
                                UnityEngine.Component::get_gameObject
                                          ((UnityEngine_Component *)__this_01,(void *)0x0);
                      if (((*(byte *)(*(int *)puVar16[-0xb] + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar16[-0xb] + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      bVar1 = NGUITools::GetActive
                                        ((void *)0x0,(UnityEngine_GameObject *)pUVar13,(void *)0x0);
                      if ((bVar1) &&
                         (bVar1 = CheckIfRelated((void *)0x1,(UIFont *)puVar16[-0xc],
                                                 __this_01->mFont,method_05), bVar1)) {
                        pUVar13 = __this_01->mFont;
                        UILabel::set_font(__this_01,(UIFont *)0x0,method_03);
                        UILabel::set_font(__this_01,pUVar13,method_04);
                      }
                    }
                    method_06 = (undefined4 *)((int)method_06 + 1);
                  } while ((int)method_06 < (int)unaff_r11);
                }
                pUVar13 = (UIFont *)puVar16[-0xc];
                if (pUVar13->mSymbols != (void *)0x0) {
                  func_0x00e97d5c(puVar16 + -10,0x14);
                  uVar19 = (**(code **)puVar16[-9])(puVar16[-10]);
                  pvVar2 = (void *)((ulonglong)uVar19 >> 0x20);
                  x = (UIFont *)uVar19;
                  if ((int)x < 1) {
                    return (UnityEngine_Texture2D *)x;
                  }
                  method_06 = puVar16 + -10;
                  __this_01 = (UILabel *)0x0;
                  while (pvVar2 = get_symbols(pUVar13,pvVar2), pvVar2 != (void *)0x0) {
                    func_0x00e97d5c(method_06,0x1f);
                    __this_00 = (BMSymbol *)(**(code **)puVar16[-9])(puVar16[-10],__this_01);
                    if (__this_00 == (BMSymbol *)0x0) break;
                    BMSymbol::MarkAsDirty(__this_00,(void *)0x0);
                    __this_01 = (UILabel *)((int)&__this_01->klass + 1);
                    pvVar2 = extraout_r1_00;
                    if ((int)x <= (int)__this_01) {
                      return extraout_r0;
                    }
                  }
                }
              }
            }
LAB_0004ecfe:
            iVar11 = func_0x00e899f0();
            puVar16[-0xd] = 0x4ed03;
            puVar16[-0xe] = puVar16 + -2;
            puVar16[-0xf] = x;
            puVar17 = puVar16 + -0x10;
            *puVar17 = pUVar13;
            do {
              bVar1 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,*(UnityEngine_Object **)(iVar11 + 0x34),
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (!bVar1) goto LAB_0004ed24;
              iVar11 = *(int *)(iVar11 + 0x34);
            } while (iVar11 != 0);
            func_0x00e899f0();
LAB_0004ed24:
            bVar1 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)(iVar11 + 0x30),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar1) {
              iVar3 = *(int *)(iVar11 + 0x30);
              if (iVar3 != 0) {
                puVar16[-0xd] = puVar16[-0xd];
                puVar16[-0xe] = puVar16[-0xe];
                puVar16[-0xf] = *puVar17;
                goto LAB_00048dba;
              }
            }
            else {
              bVar1 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,*(UnityEngine_Object **)(iVar11 + 0x10),
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              x = (UIFont *)(uint)bVar1;
              bVar1 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,*(UnityEngine_Object **)(iVar11 + 0x40),
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (x == (UIFont *)0x1) {
                if (!bVar1) {
LAB_0004eda2:
                  return *(UnityEngine_Texture2D **)(iVar11 + 0x10);
                }
                if (*(UnityEngine_Font **)(iVar11 + 0x40) != (UnityEngine_Font *)0x0) {
                  x = *(UIFont **)(iVar11 + 0x10);
                  pUVar6 = UnityEngine.Font::get_material
                                     (*(UnityEngine_Font **)(iVar11 + 0x40),(void *)0x0);
                  bVar1 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,(UnityEngine_Object *)x,
                                     (UnityEngine_Object *)pUVar6,(void *)0x0);
                  if (!bVar1) goto LAB_0004eda2;
                  if (*(UnityEngine_Font **)(iVar11 + 0x40) != (UnityEngine_Font *)0x0) {
                    x = *(UIFont **)(iVar11 + 0x10);
                    pUVar6 = UnityEngine.Font::get_material
                                       (*(UnityEngine_Font **)(iVar11 + 0x40),(void *)0x0);
                    if ((pUVar6 != (UnityEngine_Material *)0x0) &&
                       (pUVar4 = UnityEngine.Material::get_mainTexture(pUVar6,(void *)0x0),
                       x != (UIFont *)0x0)) {
                      UnityEngine.Material::set_mainTexture
                                ((UnityEngine_Material *)x,pUVar4,(void *)0x0);
                      goto LAB_0004eda2;
                    }
                  }
                }
              }
              else {
                if (!bVar1) {
                  return (UnityEngine_Texture2D *)0x0;
                }
                iVar3 = *(int *)(iVar11 + 0x40);
                if (iVar3 != 0) {
                  puVar16[-0xd] = puVar16[-0xd];
                  puVar16[-0xe] = puVar16[-0xe];
                  puVar16[-0xf] = puVar16[-0xf];
                  puVar16[-0x10] = *puVar17;
                  if (pcRam014243d8 == (code *)0x0) {
                    pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
                  }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  pUVar10 = (UnityEngine_Texture2D *)(*pcRam014243d8)(iVar3);
                  return pUVar10;
                }
              }
            }
            uVar19 = func_0x00e899f0();
            y = (UnityEngine_Object *)((ulonglong)uVar19 >> 0x20);
            __this_03 = (UIFont *)uVar19;
            puVar16[-0x11] = 0x4edc3;
            puVar16[-0x12] = puVar16 + -0xe;
            puVar16[-0x13] = x;
            puVar16[-0x14] = iVar11;
            do {
              bVar1 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)__this_03->mReplacement,
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (!bVar1) goto LAB_0004ede6;
              __this_03 = __this_03->mReplacement;
            } while (__this_03 != (UIFont *)0x0);
            func_0x00e899f0();
LAB_0004ede6:
            bVar1 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)__this_03->mMat,y,(void *)0x0);
            if ((UnityEngine_Texture2D *)(uint)bVar1 != (UnityEngine_Texture2D *)0x1) {
              return (UnityEngine_Texture2D *)(uint)bVar1;
            }
            __this_03->mPMA = -1;
            __this_03->mMat = (UnityEngine_Material *)y;
            pUVar13 = (UIFont *)puVar16[-0x14];
            __this_02 = (UnityEngine_Material **)puVar16[-0x13];
            piVar14 = (int *)puVar16[-0x12];
            uStackY_bc = puVar16[-0x11];
            puVar16 = puVar17;
          } while( true );
        }
      }
      return (UnityEngine_Texture2D *)pUVar12;
    }
    pUVar7 = UnityEngine.Material::get_mainTexture(pUVar6,(void *)0x0);
    pUVar4 = (UnityEngine_Texture *)0x0;
    if ((pUVar7 != (UnityEngine_Texture *)0x0) && (pUVar7->klass == __this_01->klass)) {
      pUVar4 = pUVar7;
    }
  }
  return (UnityEngine_Texture2D *)pUVar4;
  while (iVar3 = *(int *)(iVar3 + 0x20), iVar3 != 0) {
LAB_00048dba:
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x20),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return *(UnityEngine_Texture2D **)(iVar3 + 0x10);
}
