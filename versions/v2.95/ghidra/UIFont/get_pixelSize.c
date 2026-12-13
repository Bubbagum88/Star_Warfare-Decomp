// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float UIFont__get_pixelSize (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4ae0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIFont::get_pixelSize(UIFont *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  void *pvVar4;
  void *__this_00;
  System_Type *type;
  int iVar5;
  UnityEngine_Material *pUVar6;
  UnityEngine_Shader *pUVar7;
  System_String *__this_01;
  float extraout_r0;
  UIFont *x;
  BMSymbol *__this_02;
  UnityEngine_Texture *value;
  UIAtlas *pUVar8;
  float extraout_r0_00;
  void *method_00;
  void *extraout_r1;
  void *method_01;
  void *extraout_r1_00;
  void *method_02;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_03;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  UnityEngine_Object *y;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *method_12;
  void *method_13;
  void *method_14;
  void *method_15;
  UIAtlas *pUVar9;
  UIFont *value_00;
  UIFont *pUVar10;
  void *pvVar11;
  undefined4 unaff_r5;
  UISprite *__this_03;
  UILabel *__this_04;
  UILabel *unaff_r6;
  undefined4 *unaff_r8;
  uint uVar12;
  UnityEngine_Material **unaff_r10;
  void *unaff_r11;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  float fVar16;
  float extraout_s0_10;
  float fVar17;
  float extraout_s0_11;
  float extraout_s0_12;
  float extraout_s0_13;
  float extraout_s0_14;
  float extraout_s0_15;
  float extraout_s0_16;
  float extraout_s0_17;
  float extraout_s0_18;
  float extraout_s1;
  float extraout_s1_00;
  float fVar18;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined8 uVar19;
  undefined4 uStack_10;
  
  iVar15 = (int)register0x00000054 + -8;
  do {
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) goto LAB_0004ee2c;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
LAB_0004ee2c:
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mAtlas,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return extraout_s0_17;
  }
  pUVar8 = __this->mAtlas;
  if (pUVar8 != (UIAtlas *)0x0) {
    do {
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar8->mReplacement,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar2) {
        return extraout_s0_09;
      }
      pUVar8 = pUVar8->mReplacement;
    } while (pUVar8 != (UIAtlas *)0x0);
    fVar16 = (float)func_0x00e899f0();
    return fVar16;
  }
  uVar19 = func_0x00e899f0();
  pvVar4 = (void *)((ulonglong)uVar19 >> 0x20);
  pUVar10 = (UIFont *)uVar19;
  uStack_10 = 0x4ee53;
  do {
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar10->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) goto LAB_0004ee78;
    pUVar10 = pUVar10->mReplacement;
  } while (pUVar10 != (UIFont *)0x0);
  func_0x00e899f0();
LAB_0004ee78:
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar10->mAtlas,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  fVar16 = extraout_s2_01;
  fVar17 = extraout_s0_18;
  fVar18 = extraout_s1_01;
  if (!bVar2) {
LAB_0004eea0:
    UnityEngine.Mathf::Clamp((void *)0x0,fVar17,fVar18,fVar16,pvVar4);
    if (pUVar10->mPixelSize == extraout_r0_00) {
      return extraout_r0_00;
    }
    pUVar10->mPixelSize = extraout_r0_00;
    puVar13 = (undefined4 *)((int)register0x00000054 + -0xc);
    do {
      puVar13[-1] = uStack_10;
      puVar13[-2] = iVar15;
      puVar13[-3] = unaff_r6;
      puVar13[-4] = unaff_r5;
      puVar13[-5] = __this;
      puVar13[-6] = unaff_r11;
      puVar13[-7] = unaff_r10;
      puVar13[-8] = unaff_r8;
      if (cRam0141c220 == '\0') {
        uVar3 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
        uVar3 = func_0x00e8e864(0x800000d3);
        *(undefined4 *)PTR_DAT_0127cbf4 = uVar3;
        cRam0141c220 = '\x01';
      }
      value_00 = (UIFont *)0x0;
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar10->mReplacement,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      pvVar4 = method_03;
      if (bVar2) {
        x = pUVar10;
        if (pUVar10->mReplacement != (UIFont *)0x0) {
          MarkAsDirty(pUVar10->mReplacement,method_03);
          pvVar4 = extraout_r1_03;
          goto LAB_0004ebd8;
        }
      }
      else {
LAB_0004ebd8:
        RecalculateDynamicOffset(pUVar10,pvVar4);
        pUVar10->mSprite = (UIAtlas_Sprite *)0x0;
        puVar13[-0xb] = PTR_DAT_0127c7d4;
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar13[-0xc] = pUVar10;
        x = NGUITools::FindActive<UILabel>((void *)0x0,*(void **)PTR_DAT_0127cbf4);
        if (x != (UIFont *)0x0) {
          unaff_r11 = (x->m_UnityRuntimeReferenceData).cachedPtr;
          if (0 < (int)unaff_r11) {
            unaff_r10 = &x->mMat;
            unaff_r8 = (undefined4 *)0x0;
            do {
              if ((x->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              unaff_r6 = (UILabel *)unaff_r10[(int)unaff_r8];
              if (unaff_r6 == (UILabel *)0x0) goto LAB_0004ecfe;
              bVar2 = UnityEngine.Behaviour::get_enabled
                                ((UnityEngine_Behaviour *)unaff_r6,(void *)0x0);
              if (bVar2) {
                value_00 = (UIFont *)
                           UnityEngine.Component::get_gameObject
                                     ((UnityEngine_Component *)unaff_r6,(void *)0x0);
                if (((*(byte *)(*(int *)puVar13[-0xb] + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar13[-0xb] + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar2 = NGUITools::GetActive
                                  ((void *)0x0,(UnityEngine_GameObject *)value_00,(void *)0x0);
                if ((bVar2) &&
                   (bVar2 = CheckIfRelated((void *)0x1,(UIFont *)puVar13[-0xc],unaff_r6->mFont,
                                           method_15), bVar2)) {
                  value_00 = unaff_r6->mFont;
                  UILabel::set_font(unaff_r6,(UIFont *)0x0,method_10);
                  UILabel::set_font(unaff_r6,value_00,method_11);
                }
              }
              unaff_r8 = (undefined4 *)((int)unaff_r8 + 1);
            } while ((int)unaff_r8 < (int)unaff_r11);
          }
          value_00 = (UIFont *)puVar13[-0xc];
          if (value_00->mSymbols != (void *)0x0) {
            func_0x00e97d5c(puVar13 + -10,0x14);
            x = (UIFont *)(**(code **)puVar13[-9])(puVar13[-10]);
            if ((int)x < 1) {
              return extraout_s0_11;
            }
            unaff_r8 = puVar13 + -10;
            unaff_r6 = (UILabel *)0x0;
            pvVar4 = extraout_r1_04;
            while (pvVar4 = get_symbols(value_00,pvVar4), pvVar4 != (void *)0x0) {
              func_0x00e97d5c(unaff_r8,0x1f);
              __this_02 = (BMSymbol *)(**(code **)puVar13[-9])(puVar13[-10],unaff_r6);
              if (__this_02 == (BMSymbol *)0x0) break;
              BMSymbol::MarkAsDirty(__this_02,(void *)0x0);
              unaff_r6 = (UILabel *)((int)&unaff_r6->klass + 1);
              pvVar4 = extraout_r1_05;
              if ((int)x <= (int)unaff_r6) {
                return extraout_s0_12;
              }
            }
          }
        }
      }
LAB_0004ecfe:
      iVar15 = func_0x00e899f0();
      puVar13[-0xd] = 0x4ed03;
      puVar13[-0xe] = puVar13 + -2;
      puVar13[-0xf] = x;
      puVar14 = puVar13 + -0x10;
      *puVar14 = value_00;
      do {
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(iVar15 + 0x34),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar2) goto LAB_0004ed24;
        iVar15 = *(int *)(iVar15 + 0x34);
      } while (iVar15 != 0);
      func_0x00e899f0();
LAB_0004ed24:
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar15 + 0x30),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        iVar5 = *(int *)(iVar15 + 0x30);
        if (iVar5 != 0) {
          puVar13[-0xd] = puVar13[-0xd];
          puVar13[-0xe] = puVar13[-0xe];
          puVar13[-0xf] = *puVar14;
          do {
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x20),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (!bVar2) {
              return extraout_s0;
            }
            iVar5 = *(int *)(iVar5 + 0x20);
          } while (iVar5 != 0);
          fVar16 = (float)func_0x00e899f0();
          return fVar16;
        }
      }
      else {
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(iVar15 + 0x10),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        x = (UIFont *)(uint)bVar2;
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(iVar15 + 0x40),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (x == (UIFont *)0x1) {
          if (!bVar2) {
            return extraout_s0_13;
          }
          if (*(UnityEngine_Font **)(iVar15 + 0x40) != (UnityEngine_Font *)0x0) {
            x = *(UIFont **)(iVar15 + 0x10);
            pUVar6 = UnityEngine.Font::get_material
                               (*(UnityEngine_Font **)(iVar15 + 0x40),(void *)0x0);
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)pUVar6,
                               (void *)0x0);
            if (!bVar2) {
              return extraout_s0_14;
            }
            if (*(UnityEngine_Font **)(iVar15 + 0x40) != (UnityEngine_Font *)0x0) {
              x = *(UIFont **)(iVar15 + 0x10);
              pUVar6 = UnityEngine.Font::get_material
                                 (*(UnityEngine_Font **)(iVar15 + 0x40),(void *)0x0);
              if ((pUVar6 != (UnityEngine_Material *)0x0) &&
                 (value = UnityEngine.Material::get_mainTexture(pUVar6,(void *)0x0),
                 x != (UIFont *)0x0)) {
                UnityEngine.Material::set_mainTexture((UnityEngine_Material *)x,value,(void *)0x0);
                return extraout_s0_15;
              }
            }
          }
        }
        else {
          if (!bVar2) {
            return extraout_s0_13;
          }
          iVar5 = *(int *)(iVar15 + 0x40);
          if (iVar5 != 0) {
            puVar13[-0xd] = puVar13[-0xd];
            puVar13[-0xe] = puVar13[-0xe];
            puVar13[-0xf] = puVar13[-0xf];
            puVar13[-0x10] = *puVar14;
            if (pcRam014243d8 == (code *)0x0) {
              pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
            }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            fVar16 = (float)(*pcRam014243d8)(iVar5);
            return fVar16;
          }
        }
      }
      uVar19 = func_0x00e899f0();
      y = (UnityEngine_Object *)((ulonglong)uVar19 >> 0x20);
      pUVar10 = (UIFont *)uVar19;
      puVar13[-0x11] = 0x4edc3;
      puVar13[-0x12] = puVar13 + -0xe;
      puVar13[-0x13] = x;
      puVar13[-0x14] = iVar15;
      do {
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar10->mReplacement,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar2) goto LAB_0004ede6;
        pUVar10 = pUVar10->mReplacement;
      } while (pUVar10 != (UIFont *)0x0);
      func_0x00e899f0();
LAB_0004ede6:
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar10->mMat,y,(void *)0x0);
      if (!bVar2) {
        return extraout_s0_16;
      }
      pUVar10->mPMA = -1;
      pUVar10->mMat = (UnityEngine_Material *)y;
      __this = (UIFont *)puVar13[-0x14];
      unaff_r5 = puVar13[-0x13];
      iVar15 = puVar13[-0x12];
      uStack_10 = puVar13[-0x11];
      puVar13 = puVar14;
    } while( true );
  }
  pUVar8 = pUVar10->mAtlas;
  if (pUVar8 == (UIAtlas *)0x0) {
    fVar17 = (float)func_0x00e899f0();
    fVar16 = extraout_s2_02;
    fVar18 = extraout_s1_02;
    goto LAB_0004eea0;
  }
  do {
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    fVar16 = extraout_s2;
    fVar17 = extraout_s0_10;
    fVar18 = extraout_s1;
    if (!bVar2) goto LAB_00049544;
    pUVar8 = pUVar8->mReplacement;
  } while (pUVar8 != (UIAtlas *)0x0);
  fVar17 = (float)func_0x00e899f0();
  fVar16 = extraout_s2_00;
  fVar18 = extraout_s1_00;
LAB_00049544:
  UnityEngine.Mathf::Clamp((void *)0x0,fVar17,fVar18,fVar16,pvVar4);
  if (pUVar8->mPixelSize == extraout_r0) {
    return extraout_r0;
  }
  pUVar8->mPixelSize = extraout_r0;
  if (cRam0141c194 == '\0') {
    uVar3 = func_0x00e8e844(0x9e);
    *(undefined4 *)PTR_DAT_0127cce4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uVar3 = func_0x00e8e7f8(0x9f);
    *(undefined4 *)PTR_DAT_0127ccdc = uVar3;
    uVar3 = func_0x00e8e864(0x800000d2);
    *(undefined4 *)PTR_DAT_0127cbf8 = uVar3;
    uVar3 = func_0x00e8e864(0x800000d3);
    *(undefined4 *)PTR_DAT_0127cbf4 = uVar3;
    cRam0141c194 = '\x01';
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar8->mReplacement,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (pUVar8->mReplacement != (UIAtlas *)0x0) {
      UIAtlas::MarkAsDirty(pUVar8->mReplacement,method_00);
      goto LAB_00048eea;
    }
  }
  else {
LAB_00048eea:
    puVar1 = PTR_DAT_0127c7d4;
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar4 = NGUITools::FindActive<UILabel>((void *)0x0,*(void **)PTR_DAT_0127cbf8);
    if (pvVar4 != (void *)0x0) {
      iVar15 = *(int *)((int)pvVar4 + 0xc);
      if (0 < iVar15) {
        pvVar11 = (void *)0x0;
        method_12 = extraout_r3;
        do {
          __this_00 = *(void **)((int)pvVar4 + 0xc);
          if (__this_00 <= pvVar11) {
            func_0x00e89b48();
            __this_00 = (void *)func_0x00e89944();
            method_12 = extraout_r3_00;
          }
          __this_03 = *(UISprite **)((int)pvVar4 + (int)pvVar11 * 4 + 0x10);
          if (__this_03 == (UISprite *)0x0) goto LAB_000490ea;
          bVar2 = UIAtlas::CheckIfRelated(__this_00,pUVar8,__this_03->mAtlas,method_12);
          method_12 = extraout_r3_01;
          if (bVar2) {
            pUVar9 = __this_03->mAtlas;
            UISprite::set_atlas(__this_03,(UIAtlas *)0x0,method_04);
            UISprite::set_atlas(__this_03,pUVar9,method_05);
            method_12 = extraout_r3_02;
          }
          pvVar11 = (void *)((int)pvVar11 + 1);
        } while ((int)pvVar11 < iVar15);
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      type = System.Type::GetTypeFromHandle
                       ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127cce4,(void *)0x0
                       );
      pvVar4 = UnityEngine.Resources::FindObjectsOfTypeAll((void *)0x0,type,(void *)0x0);
      uVar19 = func_0x00e91ac4(pvVar4,*(undefined4 *)PTR_DAT_0127ccdc);
      pvVar4 = (void *)((ulonglong)uVar19 >> 0x20);
      iVar15 = (int)uVar19;
      if (iVar15 != 0) {
        iVar5 = *(int *)(iVar15 + 0xc);
        if (0 < iVar5) {
          uVar12 = 0;
          do {
            if (*(uint *)(iVar15 + 0xc) <= uVar12) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar4 = extraout_r1;
            }
            pUVar10 = *(UIFont **)(iVar15 + 0x10 + uVar12 * 4);
            if (pUVar10 == (UIFont *)0x0) goto LAB_000490ea;
            pUVar9 = get_atlas(pUVar10,pvVar4);
            bVar2 = UIAtlas::CheckIfRelated(pUVar9,pUVar8,pUVar9,method_13);
            pvVar4 = method_01;
            if (bVar2) {
              pUVar9 = get_atlas(pUVar10,method_01);
              set_atlas(pUVar10,(UIAtlas *)0x0,method_06);
              set_atlas(pUVar10,pUVar9,method_07);
              pvVar4 = extraout_r1_00;
            }
            uVar12 = uVar12 + 1;
          } while ((int)uVar12 < iVar5);
        }
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pvVar4 = NGUITools::FindActive<UILabel>((void *)0x0,*(void **)PTR_DAT_0127cbf4);
        if (pvVar4 != (void *)0x0) {
          iVar15 = *(int *)((int)pvVar4 + 0xc);
          fVar16 = extraout_s0_00;
          if (0 < iVar15) {
            uVar12 = 0;
            do {
              if (*(uint *)((int)pvVar4 + 0xc) <= uVar12) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              __this_04 = *(UILabel **)((int)pvVar4 + uVar12 * 4 + 0x10);
              if (__this_04 == (UILabel *)0x0) goto LAB_000490ea;
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)__this_04->mFont,
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              fVar16 = extraout_s0_01;
              if (bVar2) {
                if (__this_04->mFont == (UIFont *)0x0) goto LAB_000490ea;
                pUVar9 = get_atlas(__this_04->mFont,method_02);
                bVar2 = UIAtlas::CheckIfRelated(pUVar9,pUVar8,pUVar9,method_14);
                fVar16 = extraout_s0_02;
                if (bVar2) {
                  pUVar10 = __this_04->mFont;
                  UILabel::set_font(__this_04,(UIFont *)0x0,method_08);
                  UILabel::set_font(__this_04,pUVar10,method_09);
                  fVar16 = extraout_s0_03;
                }
              }
              uVar12 = uVar12 + 1;
            } while ((int)uVar12 < iVar15);
          }
          return fVar16;
        }
      }
    }
  }
LAB_000490ea:
  pUVar8 = (UIAtlas *)func_0x00e899f0();
  puVar1 = PTR_DAT_0127cd38;
  do {
    if (cRam0141c180 == '\0') {
      uVar3 = func_0x00e8f1d0(0x9e);
      *(undefined4 *)puVar1 = uVar3;
      cRam0141c180 = '\x01';
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar4 = extraout_r1_01;
    fVar16 = extraout_s0_04;
    if (!bVar2) goto LAB_0004913e;
    pUVar8 = pUVar8->mReplacement;
  } while (pUVar8 != (UIAtlas *)0x0);
  fVar16 = (float)func_0x00e899f0();
  pvVar4 = extraout_r1_02;
LAB_0004913e:
  if (pUVar8->mPMA != -1) {
    return fVar16;
  }
  pUVar6 = UIAtlas::get_spriteMaterial(pUVar8,pvVar4);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  fVar16 = extraout_s0_05;
  if (bVar2) {
    if (pUVar6 == (UnityEngine_Material *)0x0) goto LAB_000491ac;
    pUVar7 = UnityEngine.Material::get_shader(pUVar6,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    fVar16 = extraout_s0_06;
    if (!bVar2) goto LAB_0004919a;
    pUVar7 = UnityEngine.Material::get_shader(pUVar6,(void *)0x0);
    if ((pUVar7 == (UnityEngine_Shader *)0x0) ||
       (__this_01 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0),
       __this_01 == (System_String *)0x0)) goto LAB_000491ac;
    bVar2 = System.String::Contains(__this_01,*(System_String **)puVar1,(void *)0x0);
    fVar16 = extraout_s0_07;
    if (!bVar2) goto LAB_0004919a;
    iVar15 = 1;
  }
  else {
LAB_0004919a:
    iVar15 = 0;
  }
  if (pUVar8 != (UIAtlas *)0x0) {
    pUVar8->mPMA = iVar15;
    return fVar16;
  }
LAB_000491ac:
  iVar15 = func_0x00e899f0();
  do {
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar15 + 0x20),(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (!bVar2) {
      return extraout_s0_08;
    }
    iVar15 = *(int *)(iVar15 + 0x20);
  } while (iVar15 != 0);
  fVar16 = (float)func_0x00e899f0();
  return fVar16;
}
