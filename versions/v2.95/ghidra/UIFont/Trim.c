// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIFont__Trim (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::Trim(UIFont *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UIFont *x;
  void *pvVar3;
  BMSymbol *__this_00;
  int iVar4;
  UnityEngine_Material *pUVar5;
  UnityEngine_Texture *value;
  float fVar6;
  float fVar7;
  UnityEngine_Texture2D *pUVar8;
  int iVar9;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  UIFont *__this_01;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Object *y;
  void *method_01;
  void *method_02;
  UIAtlas_Sprite *pUVar10;
  float extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *method_03;
  void *method_04;
  float extraout_r2;
  void *method_05;
  float extraout_r3;
  UIFont *value_00;
  UnityEngine_Material **unaff_r5;
  UILabel *unaff_r6;
  undefined4 *unaff_r8;
  UnityEngine_Material **ppUVar11;
  void *unaff_r11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar14;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rect;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect lhs;
  undefined1 extraout_var_09 [12];
  float extraout_s4;
  float extraout_s4_00;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect rhs;
  undefined1 extraout_var_11 [12];
  undefined8 uVar15;
  undefined4 uStackY_a4;
  undefined4 *in_stack_ffffff60;
  UnityEngine_Material *pUStack_80;
  void *pvStack_7c;
  float fStack_78;
  void *pvStack_74;
  UnityEngine_Material *pUStack_70;
  void *pvStack_6c;
  float fStack_68;
  void *pvStack_64;
  UnityEngine_Material *pUStack_60;
  void *pvStack_5c;
  float fStack_58;
  void *pvStack_54;
  UnityEngine_Material *pUStack_50;
  void *pvStack_4c;
  float fStack_48;
  void *pvStack_44;
  UnityEngine_Material *pUStack_40;
  void *pvStack_3c;
  float fStack_38;
  void *pvStack_34;
  UnityEngine_Material *pUStack_30;
  undefined4 uStack_2c;
  
  iVar4 = (int)register0x00000054 + -8;
  pvStack_5c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_58 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_54 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppUVar11 = &pUStack_40;
  pUStack_50 = (UnityEngine_Material *)0x0;
  pUStack_40 = (UnityEngine_Material *)0x0;
  pUStack_60 = (UnityEngine_Material *)0x0;
  pvStack_4c = pvStack_5c;
  fStack_48 = fStack_58;
  pvStack_44 = pvStack_54;
  pvStack_3c = pvStack_5c;
  fStack_38 = fStack_58;
  pvStack_34 = pvStack_54;
  if (__this->mAtlas != (UIAtlas *)0x0) {
    unaff_r6 = (UILabel *)UIAtlas::get_texture(__this->mAtlas,method);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)unaff_r6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if ((!bVar1) || (__this->mSprite == (UIAtlas_Sprite *)0x0)) {
      return;
    }
    fVar6 = (__this->mUVRect).m_XMin;
    fVar7 = (__this->mUVRect).m_YMin;
    unaff_r8 = (undefined4 *)(__this->mUVRect).m_Width;
    unaff_r11 = (void *)(__this->mUVRect).m_Height;
    pUVar8 = get_texture(__this,method_01);
    if (pUVar8 != (UnityEngine_Texture2D *)0x0) {
      func_0x00e97d5c(&pUStack_30,4);
      uVar15 = (*uStack_2c->klass)(pUStack_30);
      unaff_r5 = (UnityEngine_Material **)uVar15;
      pUVar8 = get_texture(__this,(void *)((ulonglong)uVar15 >> 0x20));
      if (pUVar8 != (UnityEngine_Texture2D *)0x0) {
        func_0x00e97d5c(&pUStack_30,5);
        UVar14.m_XMin = (float)(*uStack_2c->klass)(pUStack_30);
        UVar14.m_YMin = (float)extraout_var._0_4_;
        UVar14.m_Width = (float)extraout_var._4_4_;
        UVar14.m_Height = (float)extraout_var._8_4_;
        unaff_r5 = &pUStack_70;
        in_stack_ffffff60 = unaff_r8;
        UVar14 = NGUIMath::ConvertToPixels(unaff_r5,UVar14,0,(int)fVar6,SUB41(fVar7,0),unaff_r8);
        pUStack_40 = pUStack_70;
        pvStack_3c = pvStack_6c;
        fStack_38 = fStack_68;
        pvStack_34 = pvStack_64;
        if (__this->mAtlas != (UIAtlas *)0x0) {
          iVar9 = UIAtlas::get_coordinates(__this->mAtlas,method_02);
          pUVar10 = __this->mSprite;
          unaff_r5 = &pUStack_50;
          if (pUVar10 != (UIAtlas_Sprite *)0x0) {
            if (iVar9 == 1) {
              if (unaff_r6 == (UILabel *)0x0) goto LAB_0004f26e;
              fVar6 = (pUVar10->outer).m_YMin;
              fVar7 = (pUVar10->outer).m_XMin;
              in_stack_ffffff60 = (undefined4 *)(pUVar10->outer).m_Width;
              func_0x00e97d5c(&pUStack_30,4,unaff_r6);
              (*uStack_2c->klass)(pUStack_30);
              func_0x00e97d5c(&pUStack_30,5,unaff_r6);
              rect.m_XMin = (float)(*uStack_2c->klass)(pUStack_30);
              rect.m_YMin = (float)extraout_var_00._0_4_;
              rect.m_Width = (float)extraout_var_00._4_4_;
              rect.m_Height = (float)extraout_var_00._8_4_;
              UVar14 = NGUIMath::ConvertToPixels
                                 (&pUStack_80,rect,0,(int)fVar7,SUB41(fVar6,0),in_stack_ffffff60);
              pUStack_60 = pUStack_80;
              pvStack_5c = pvStack_7c;
              fStack_58 = fStack_78;
              pvStack_54 = pvStack_74;
            }
            else {
              pUStack_60 = (UnityEngine_Material *)(pUVar10->outer).m_XMin;
              pvStack_5c = (void *)(pUVar10->outer).m_YMin;
              fStack_58 = (pUVar10->outer).m_Width;
              pvStack_54 = (void *)(pUVar10->outer).m_Height;
            }
            ppUVar11 = (UnityEngine_Material **)0x0;
            pUStack_50 = pUStack_60;
            pvStack_4c = pvStack_5c;
            fStack_48 = fStack_58;
            pvStack_44 = pvStack_54;
            __this_02.m_XMin = UnityEngine.Rect::get_xMin(UVar14,&pUStack_50);
            __this_02.m_YMin = (float)extraout_var_01._0_4_;
            __this_02.m_Width = (float)extraout_var_01._4_4_;
            __this_02.m_Height = (float)extraout_var_01._8_4_;
            unaff_r6 = (UILabel *)&pUStack_40;
            UnityEngine.Rect::get_xMin(__this_02,unaff_r6);
            __this_03._8_8_ = extraout_var_02._4_8_;
            __this_03._0_8_ =
                 FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                                CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
            unaff_r8 = (undefined4 *)
                       UnityEngine.Mathf::RoundToInt
                                 ((void *)0x0,(float)__this_03._0_8_,(void *)(float)__this_03._0_8_)
            ;
            __this_04.m_XMin = UnityEngine.Rect::get_yMin(__this_03,&pUStack_50);
            __this_04.m_YMin = (float)extraout_var_03._0_4_;
            __this_04.m_Width = (float)extraout_var_03._4_4_;
            __this_04.m_Height = (float)extraout_var_03._8_4_;
            UnityEngine.Rect::get_yMin(__this_04,unaff_r6);
            __this_05._8_8_ = extraout_var_04._4_8_;
            __this_05._0_8_ =
                 FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
            unaff_r11 = (void *)UnityEngine.Mathf::RoundToInt
                                          ((void *)0x0,(float)__this_05._0_8_,
                                           (void *)(float)__this_05._0_8_);
            __this_06.m_XMin = UnityEngine.Rect::get_xMax(__this_05,&pUStack_50);
            __this_06.m_YMin = (float)extraout_var_05._0_4_;
            __this_06.m_Width = (float)extraout_var_05._4_4_;
            __this_06.m_Height = (float)extraout_var_05._8_4_;
            UnityEngine.Rect::get_xMin(__this_06,unaff_r6);
            __this_07._8_8_ = extraout_var_06._4_8_;
            __this_07._0_8_ =
                 FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
            unaff_r5 = (UnityEngine_Material **)
                       UnityEngine.Mathf::RoundToInt
                                 ((void *)0x0,(float)__this_07._0_8_,(void *)(float)__this_07._0_8_)
            ;
            __this_08.m_XMin = UnityEngine.Rect::get_yMax(__this_07,&pUStack_50);
            __this_08.m_YMin = (float)extraout_var_07._0_4_;
            __this_08.m_Width = (float)extraout_var_07._4_4_;
            __this_08.m_Height = (float)extraout_var_07._8_4_;
            UnityEngine.Rect::get_yMin(__this_08,unaff_r6);
            uVar15 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                                    CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
            iVar9 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar15,(void *)(float)uVar15);
            if (__this->mFont != (BMFont *)0x0) {
              BMFont::Trim(__this->mFont,(int)unaff_r8,(int)unaff_r11,(int)unaff_r5,iVar9,
                           (void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_0004f26e:
  __this_01 = (UIFont *)func_0x00e899f0();
  rhs.m_YMin = (float)extraout_var_10._0_4_;
  rhs.m_Width = (float)extraout_var_10._4_4_;
  rhs.m_Height = (float)extraout_var_10._8_4_;
  rhs.m_XMin = extraout_s4;
  lhs.m_YMin = (float)extraout_var_08._0_4_;
  lhs.m_Width = (float)extraout_var_08._4_4_;
  lhs.m_Height = (float)extraout_var_08._8_4_;
  lhs.m_XMin = extraout_s0;
  uStackY_a4 = 0x4f273;
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_01->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar3 = extraout_r1_02;
    if (!bVar1) goto LAB_0004f2a4;
    __this_01 = __this_01->mReplacement;
  } while (__this_01 != (UIFont *)0x0);
  lhs.m_XMin = (float)func_0x00e899f0();
  rhs.m_YMin = (float)extraout_var_11._0_4_;
  rhs.m_Width = (float)extraout_var_11._4_4_;
  rhs.m_Height = (float)extraout_var_11._8_4_;
  rhs.m_XMin = extraout_s4_00;
  lhs.m_YMin = (float)extraout_var_09._0_4_;
  lhs.m_Width = (float)extraout_var_09._4_4_;
  lhs.m_Height = (float)extraout_var_09._8_4_;
  pvVar3 = extraout_r1_03;
LAB_0004f2a4:
  pUVar10 = get_sprite(__this_01,pvVar3);
  if ((pUVar10 != (UIAtlas_Sprite *)0x0) ||
     (bVar1 = UnityEngine.Rect::op_Inequality
                        ((void *)0x0,lhs,rhs,(void *)(__this_01->mUVRect).m_XMin), !bVar1)) {
    return;
  }
  (__this_01->mUVRect).m_XMin = extraout_r1_01;
  (__this_01->mUVRect).m_YMin = extraout_r2;
  (__this_01->mUVRect).m_Width = extraout_r3;
  (__this_01->mUVRect).m_Height = (float)in_stack_ffffff60;
  puVar12 = (undefined4 *)((int)register0x00000054 + -0xa0);
  do {
    puVar12[-1] = uStackY_a4;
    puVar12[-2] = iVar4;
    puVar12[-3] = unaff_r6;
    puVar12[-4] = unaff_r5;
    puVar12[-5] = __this;
    puVar12[-6] = unaff_r11;
    puVar12[-7] = ppUVar11;
    puVar12[-8] = unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar2 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar2;
      cRam0141c220 = '\x01';
    }
    value_00 = (UIFont *)0x0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_01->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar3 = method_00;
    if (bVar1) {
      x = __this_01;
      if (__this_01->mReplacement != (UIFont *)0x0) {
        MarkAsDirty(__this_01->mReplacement,method_00);
        pvVar3 = extraout_r1;
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(__this_01,pvVar3);
      __this_01->mSprite = (UIAtlas_Sprite *)0x0;
      puVar12[-0xb] = PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar12[-0xc] = __this_01;
      x = NGUITools::FindActive<UILabel>((void *)0x0,*(void **)PTR_DAT_0127cbf4);
      if (x != (UIFont *)0x0) {
        unaff_r11 = (x->m_UnityRuntimeReferenceData).cachedPtr;
        if (0 < (int)unaff_r11) {
          ppUVar11 = &x->mMat;
          unaff_r8 = (undefined4 *)0x0;
          do {
            if ((x->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = (UILabel *)ppUVar11[(int)unaff_r8];
            if (unaff_r6 == (UILabel *)0x0) goto LAB_0004ecfe;
            bVar1 = UnityEngine.Behaviour::get_enabled
                              ((UnityEngine_Behaviour *)unaff_r6,(void *)0x0);
            if (bVar1) {
              value_00 = (UIFont *)
                         UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)unaff_r6,(void *)0x0);
              if (((*(byte *)(*(int *)puVar12[-0xb] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar12[-0xb] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar1 = NGUITools::GetActive
                                ((void *)0x0,(UnityEngine_GameObject *)value_00,(void *)0x0);
              if ((bVar1) &&
                 (bVar1 = CheckIfRelated((void *)0x1,(UIFont *)puVar12[-0xc],unaff_r6->mFont,
                                         method_05), bVar1)) {
                value_00 = unaff_r6->mFont;
                UILabel::set_font(unaff_r6,(UIFont *)0x0,method_03);
                UILabel::set_font(unaff_r6,value_00,method_04);
              }
            }
            unaff_r8 = (undefined4 *)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < (int)unaff_r11);
        }
        value_00 = (UIFont *)puVar12[-0xc];
        if (value_00->mSymbols != (void *)0x0) {
          func_0x00e97d5c(puVar12 + -10,0x14);
          uVar15 = (**(code **)puVar12[-9])(puVar12[-10]);
          pvVar3 = (void *)((ulonglong)uVar15 >> 0x20);
          x = (UIFont *)uVar15;
          if ((int)x < 1) {
            return;
          }
          unaff_r8 = puVar12 + -10;
          unaff_r6 = (UILabel *)0x0;
          while (pvVar3 = get_symbols(value_00,pvVar3), pvVar3 != (void *)0x0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            __this_00 = (BMSymbol *)(**(code **)puVar12[-9])(puVar12[-10],unaff_r6);
            if (__this_00 == (BMSymbol *)0x0) break;
            BMSymbol::MarkAsDirty(__this_00,(void *)0x0);
            unaff_r6 = (UILabel *)((int)&unaff_r6->klass + 1);
            pvVar3 = extraout_r1_00;
            if ((int)x <= (int)unaff_r6) {
              return;
            }
          }
        }
      }
    }
LAB_0004ecfe:
    iVar4 = func_0x00e899f0();
    puVar12[-0xd] = 0x4ed03;
    puVar12[-0xe] = puVar12 + -2;
    puVar12[-0xf] = x;
    puVar13 = puVar12 + -0x10;
    *puVar13 = value_00;
    do {
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x34),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) goto LAB_0004ed24;
      iVar4 = *(int *)(iVar4 + 0x34);
    } while (iVar4 != 0);
    func_0x00e899f0();
LAB_0004ed24:
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x30),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      iVar9 = *(int *)(iVar4 + 0x30);
      if (iVar9 != 0) {
        puVar12[-0xd] = puVar12[-0xd];
        puVar12[-0xe] = puVar12[-0xe];
        puVar12[-0xf] = *puVar13;
        do {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar9 + 0x20),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar1) {
            return;
          }
          iVar9 = *(int *)(iVar9 + 0x20);
        } while (iVar9 != 0);
        func_0x00e899f0();
        return;
      }
    }
    else {
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x10),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      x = (UIFont *)(uint)bVar1;
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x40),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (x == (UIFont *)0x1) {
        if (!bVar1) {
          return;
        }
        if (*(UnityEngine_Font **)(iVar4 + 0x40) != (UnityEngine_Font *)0x0) {
          x = *(UIFont **)(iVar4 + 0x10);
          pUVar5 = UnityEngine.Font::get_material(*(UnityEngine_Font **)(iVar4 + 0x40),(void *)0x0);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)pUVar5,
                             (void *)0x0);
          if (!bVar1) {
            return;
          }
          if (*(UnityEngine_Font **)(iVar4 + 0x40) != (UnityEngine_Font *)0x0) {
            x = *(UIFont **)(iVar4 + 0x10);
            pUVar5 = UnityEngine.Font::get_material
                               (*(UnityEngine_Font **)(iVar4 + 0x40),(void *)0x0);
            if ((pUVar5 != (UnityEngine_Material *)0x0) &&
               (value = UnityEngine.Material::get_mainTexture(pUVar5,(void *)0x0),
               x != (UIFont *)0x0)) {
              UnityEngine.Material::set_mainTexture((UnityEngine_Material *)x,value,(void *)0x0);
              return;
            }
          }
        }
      }
      else {
        if (!bVar1) {
          return;
        }
        iVar9 = *(int *)(iVar4 + 0x40);
        if (iVar9 != 0) {
          puVar12[-0xd] = puVar12[-0xd];
          puVar12[-0xe] = puVar12[-0xe];
          puVar12[-0xf] = puVar12[-0xf];
          puVar12[-0x10] = *puVar13;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014243d8)(iVar9);
          return;
        }
      }
    }
    uVar15 = func_0x00e899f0();
    y = (UnityEngine_Object *)((ulonglong)uVar15 >> 0x20);
    __this_01 = (UIFont *)uVar15;
    puVar12[-0x11] = 0x4edc3;
    puVar12[-0x12] = puVar12 + -0xe;
    puVar12[-0x13] = x;
    puVar12[-0x14] = iVar4;
    do {
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_01->mReplacement,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) goto LAB_0004ede6;
      __this_01 = __this_01->mReplacement;
    } while (__this_01 != (UIFont *)0x0);
    func_0x00e899f0();
LAB_0004ede6:
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_01->mMat,y,(void *)0x0);
    if (!bVar1) {
      return;
    }
    __this_01->mPMA = -1;
    __this_01->mMat = (UnityEngine_Material *)y;
    __this = (UIFont *)puVar12[-0x14];
    unaff_r5 = (UnityEngine_Material **)puVar12[-0x13];
    iVar4 = puVar12[-0x12];
    uStackY_a4 = puVar12[-0x11];
    puVar12 = puVar13;
  } while( true );
}
