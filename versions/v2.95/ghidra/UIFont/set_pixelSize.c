// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIFont__set_pixelSize (UIFont_o* __this, float value, const MethodInfo* method);
// RVA 0x4ae54

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_pixelSize(UIFont *__this,float value,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  void *__this_00;
  System_Type *type;
  int iVar6;
  UnityEngine_Material *pUVar7;
  UnityEngine_Shader *pUVar8;
  System_String *__this_01;
  float extraout_r0;
  UIFont *x;
  BMSymbol *__this_02;
  UnityEngine_Texture *value_00;
  UIAtlas *pUVar9;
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
  UIAtlas *pUVar10;
  int unaff_r4;
  void *pvVar11;
  undefined4 unaff_r5;
  UISprite *__this_03;
  UIFont *pUVar12;
  UILabel *__this_04;
  UILabel *unaff_r6;
  undefined4 unaff_r7;
  undefined4 *unaff_r8;
  uint uVar13;
  UnityEngine_Material **unaff_r10;
  void *unaff_r11;
  undefined4 *puVar14;
  undefined4 unaff_lr;
  undefined4 *puVar15;
  float extraout_s0;
  float fVar16;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s1_00;
  float fVar17;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  float fVar18;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined8 uVar19;
  
  do {
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) goto LAB_0004ee78;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
LAB_0004ee78:
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mAtlas,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  fVar18 = extraout_s2_01;
  fVar16 = extraout_s0_00;
  fVar17 = extraout_s1_01;
  if (!bVar2) {
LAB_0004eea0:
    UnityEngine.Mathf::Clamp((void *)0x0,fVar16,fVar17,fVar18,method);
    if (__this->mPixelSize == extraout_r0_00) {
      return;
    }
    __this->mPixelSize = extraout_r0_00;
    puVar14 = (undefined4 *)register0x00000054;
    do {
      puVar14[-1] = unaff_lr;
      puVar14[-2] = unaff_r7;
      puVar14[-3] = unaff_r6;
      puVar14[-4] = unaff_r5;
      puVar14[-5] = unaff_r4;
      puVar14[-6] = unaff_r11;
      puVar14[-7] = unaff_r10;
      puVar14[-8] = unaff_r8;
      if (cRam0141c220 == '\0') {
        uVar3 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
        uVar3 = func_0x00e8e864(0x800000d3);
        *(undefined4 *)PTR_DAT_0127cbf4 = uVar3;
        cRam0141c220 = '\x01';
      }
      pUVar12 = (UIFont *)0x0;
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      pvVar4 = method_03;
      if (bVar2) {
        x = __this;
        if (__this->mReplacement != (UIFont *)0x0) {
          MarkAsDirty(__this->mReplacement,method_03);
          pvVar4 = extraout_r1_03;
          goto LAB_0004ebd8;
        }
      }
      else {
LAB_0004ebd8:
        RecalculateDynamicOffset(__this,pvVar4);
        __this->mSprite = (UIAtlas_Sprite *)0x0;
        puVar14[-0xb] = PTR_DAT_0127c7d4;
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar14[-0xc] = __this;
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
                pUVar12 = (UIFont *)
                          UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)unaff_r6,(void *)0x0);
                if (((*(byte *)(*(int *)puVar14[-0xb] + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar14[-0xb] + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar2 = NGUITools::GetActive
                                  ((void *)0x0,(UnityEngine_GameObject *)pUVar12,(void *)0x0);
                if ((bVar2) &&
                   (bVar2 = CheckIfRelated((void *)0x1,(UIFont *)puVar14[-0xc],unaff_r6->mFont,
                                           method_15), bVar2)) {
                  pUVar12 = unaff_r6->mFont;
                  UILabel::set_font(unaff_r6,(UIFont *)0x0,method_10);
                  UILabel::set_font(unaff_r6,pUVar12,method_11);
                }
              }
              unaff_r8 = (undefined4 *)((int)unaff_r8 + 1);
            } while ((int)unaff_r8 < (int)unaff_r11);
          }
          pUVar12 = (UIFont *)puVar14[-0xc];
          if (pUVar12->mSymbols != (void *)0x0) {
            func_0x00e97d5c(puVar14 + -10,0x14);
            uVar19 = (**(code **)puVar14[-9])(puVar14[-10]);
            pvVar4 = (void *)((ulonglong)uVar19 >> 0x20);
            x = (UIFont *)uVar19;
            if ((int)x < 1) {
              return;
            }
            unaff_r8 = puVar14 + -10;
            unaff_r6 = (UILabel *)0x0;
            while (pvVar4 = get_symbols(pUVar12,pvVar4), pvVar4 != (void *)0x0) {
              func_0x00e97d5c(unaff_r8,0x1f);
              __this_02 = (BMSymbol *)(**(code **)puVar14[-9])(puVar14[-10],unaff_r6);
              if (__this_02 == (BMSymbol *)0x0) break;
              BMSymbol::MarkAsDirty(__this_02,(void *)0x0);
              unaff_r6 = (UILabel *)((int)&unaff_r6->klass + 1);
              pvVar4 = extraout_r1_04;
              if ((int)x <= (int)unaff_r6) {
                return;
              }
            }
          }
        }
      }
LAB_0004ecfe:
      iVar5 = func_0x00e899f0();
      puVar14[-0xd] = 0x4ed03;
      puVar14[-0xe] = puVar14 + -2;
      puVar14[-0xf] = x;
      puVar15 = puVar14 + -0x10;
      *puVar15 = pUVar12;
      do {
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x34),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar2) goto LAB_0004ed24;
        iVar5 = *(int *)(iVar5 + 0x34);
      } while (iVar5 != 0);
      func_0x00e899f0();
LAB_0004ed24:
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x30),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        iVar6 = *(int *)(iVar5 + 0x30);
        if (iVar6 != 0) {
          puVar14[-0xd] = puVar14[-0xd];
          puVar14[-0xe] = puVar14[-0xe];
          puVar14[-0xf] = *puVar15;
          do {
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x20),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (!bVar2) {
              return;
            }
            iVar6 = *(int *)(iVar6 + 0x20);
          } while (iVar6 != 0);
          func_0x00e899f0();
          return;
        }
      }
      else {
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x10),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        x = (UIFont *)(uint)bVar2;
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x40),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (x == (UIFont *)0x1) {
          if (!bVar2) {
            return;
          }
          if (*(UnityEngine_Font **)(iVar5 + 0x40) != (UnityEngine_Font *)0x0) {
            x = *(UIFont **)(iVar5 + 0x10);
            pUVar7 = UnityEngine.Font::get_material
                               (*(UnityEngine_Font **)(iVar5 + 0x40),(void *)0x0);
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)pUVar7,
                               (void *)0x0);
            if (!bVar2) {
              return;
            }
            if (*(UnityEngine_Font **)(iVar5 + 0x40) != (UnityEngine_Font *)0x0) {
              x = *(UIFont **)(iVar5 + 0x10);
              pUVar7 = UnityEngine.Font::get_material
                                 (*(UnityEngine_Font **)(iVar5 + 0x40),(void *)0x0);
              if ((pUVar7 != (UnityEngine_Material *)0x0) &&
                 (value_00 = UnityEngine.Material::get_mainTexture(pUVar7,(void *)0x0),
                 x != (UIFont *)0x0)) {
                UnityEngine.Material::set_mainTexture
                          ((UnityEngine_Material *)x,value_00,(void *)0x0);
                return;
              }
            }
          }
        }
        else {
          if (!bVar2) {
            return;
          }
          iVar6 = *(int *)(iVar5 + 0x40);
          if (iVar6 != 0) {
            puVar14[-0xd] = puVar14[-0xd];
            puVar14[-0xe] = puVar14[-0xe];
            puVar14[-0xf] = puVar14[-0xf];
            puVar14[-0x10] = *puVar15;
            if (pcRam014243d8 == (code *)0x0) {
              pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
            }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam014243d8)(iVar6);
            return;
          }
        }
      }
      uVar19 = func_0x00e899f0();
      y = (UnityEngine_Object *)((ulonglong)uVar19 >> 0x20);
      __this = (UIFont *)uVar19;
      puVar14[-0x11] = 0x4edc3;
      puVar14[-0x12] = puVar14 + -0xe;
      puVar14[-0x13] = x;
      puVar14[-0x14] = iVar5;
      do {
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar2) goto LAB_0004ede6;
        __this = __this->mReplacement;
      } while (__this != (UIFont *)0x0);
      func_0x00e899f0();
LAB_0004ede6:
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mMat,y,(void *)0x0);
      if (!bVar2) {
        return;
      }
      __this->mPMA = -1;
      __this->mMat = (UnityEngine_Material *)y;
      unaff_r4 = puVar14[-0x14];
      unaff_r5 = puVar14[-0x13];
      unaff_r7 = puVar14[-0x12];
      unaff_lr = puVar14[-0x11];
      puVar14 = puVar15;
    } while( true );
  }
  pUVar9 = __this->mAtlas;
  if (pUVar9 == (UIAtlas *)0x0) {
    fVar16 = (float)func_0x00e899f0();
    fVar18 = extraout_s2_02;
    fVar17 = extraout_s1_02;
    goto LAB_0004eea0;
  }
  do {
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    fVar18 = extraout_s2;
    fVar16 = extraout_s0;
    fVar17 = extraout_s1;
    if (!bVar2) goto LAB_00049544;
    pUVar9 = pUVar9->mReplacement;
  } while (pUVar9 != (UIAtlas *)0x0);
  fVar16 = (float)func_0x00e899f0();
  fVar18 = extraout_s2_00;
  fVar17 = extraout_s1_00;
LAB_00049544:
  UnityEngine.Mathf::Clamp((void *)0x0,fVar16,fVar17,fVar18,method);
  if (pUVar9->mPixelSize == extraout_r0) {
    return;
  }
  pUVar9->mPixelSize = extraout_r0;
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
                    ((void *)0x0,(UnityEngine_Object *)pUVar9->mReplacement,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (pUVar9->mReplacement != (UIAtlas *)0x0) {
      UIAtlas::MarkAsDirty(pUVar9->mReplacement,method_00);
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
      iVar5 = *(int *)((int)pvVar4 + 0xc);
      if (0 < iVar5) {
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
          bVar2 = UIAtlas::CheckIfRelated(__this_00,pUVar9,__this_03->mAtlas,method_12);
          method_12 = extraout_r3_01;
          if (bVar2) {
            pUVar10 = __this_03->mAtlas;
            UISprite::set_atlas(__this_03,(UIAtlas *)0x0,method_04);
            UISprite::set_atlas(__this_03,pUVar10,method_05);
            method_12 = extraout_r3_02;
          }
          pvVar11 = (void *)((int)pvVar11 + 1);
        } while ((int)pvVar11 < iVar5);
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
      iVar5 = (int)uVar19;
      if (iVar5 != 0) {
        iVar6 = *(int *)(iVar5 + 0xc);
        if (0 < iVar6) {
          uVar13 = 0;
          do {
            if (*(uint *)(iVar5 + 0xc) <= uVar13) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar4 = extraout_r1;
            }
            pUVar12 = *(UIFont **)(iVar5 + 0x10 + uVar13 * 4);
            if (pUVar12 == (UIFont *)0x0) goto LAB_000490ea;
            pUVar10 = get_atlas(pUVar12,pvVar4);
            bVar2 = UIAtlas::CheckIfRelated(pUVar10,pUVar9,pUVar10,method_13);
            pvVar4 = method_01;
            if (bVar2) {
              pUVar10 = get_atlas(pUVar12,method_01);
              set_atlas(pUVar12,(UIAtlas *)0x0,method_06);
              set_atlas(pUVar12,pUVar10,method_07);
              pvVar4 = extraout_r1_00;
            }
            uVar13 = uVar13 + 1;
          } while ((int)uVar13 < iVar6);
        }
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pvVar4 = NGUITools::FindActive<UILabel>((void *)0x0,*(void **)PTR_DAT_0127cbf4);
        if (pvVar4 != (void *)0x0) {
          iVar5 = *(int *)((int)pvVar4 + 0xc);
          if (0 < iVar5) {
            uVar13 = 0;
            do {
              if (*(uint *)((int)pvVar4 + 0xc) <= uVar13) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              __this_04 = *(UILabel **)((int)pvVar4 + uVar13 * 4 + 0x10);
              if (__this_04 == (UILabel *)0x0) goto LAB_000490ea;
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)__this_04->mFont,
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar2) {
                if (__this_04->mFont == (UIFont *)0x0) goto LAB_000490ea;
                pUVar10 = get_atlas(__this_04->mFont,method_02);
                bVar2 = UIAtlas::CheckIfRelated(pUVar10,pUVar9,pUVar10,method_14);
                if (bVar2) {
                  pUVar12 = __this_04->mFont;
                  UILabel::set_font(__this_04,(UIFont *)0x0,method_08);
                  UILabel::set_font(__this_04,pUVar12,method_09);
                }
              }
              uVar13 = uVar13 + 1;
            } while ((int)uVar13 < iVar5);
          }
          return;
        }
      }
    }
  }
LAB_000490ea:
  pUVar9 = (UIAtlas *)func_0x00e899f0();
  puVar1 = PTR_DAT_0127cd38;
  do {
    if (cRam0141c180 == '\0') {
      uVar3 = func_0x00e8f1d0(0x9e);
      *(undefined4 *)puVar1 = uVar3;
      cRam0141c180 = '\x01';
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar4 = extraout_r1_01;
    if (!bVar2) goto LAB_0004913e;
    pUVar9 = pUVar9->mReplacement;
  } while (pUVar9 != (UIAtlas *)0x0);
  func_0x00e899f0();
  pvVar4 = extraout_r1_02;
LAB_0004913e:
  if (pUVar9->mPMA != -1) {
    return;
  }
  pUVar7 = UIAtlas::get_spriteMaterial(pUVar9,pvVar4);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar2) {
    if (pUVar7 == (UnityEngine_Material *)0x0) goto LAB_000491ac;
    pUVar8 = UnityEngine.Material::get_shader(pUVar7,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) goto LAB_0004919a;
    pUVar8 = UnityEngine.Material::get_shader(pUVar7,(void *)0x0);
    if ((pUVar8 == (UnityEngine_Shader *)0x0) ||
       (__this_01 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar8,(void *)0x0),
       __this_01 == (System_String *)0x0)) goto LAB_000491ac;
    bVar2 = System.String::Contains(__this_01,*(System_String **)puVar1,(void *)0x0);
    if (!bVar2) goto LAB_0004919a;
    iVar5 = 1;
  }
  else {
LAB_0004919a:
    iVar5 = 0;
  }
  if (pUVar9 != (UIAtlas *)0x0) {
    pUVar9->mPMA = iVar5;
    return;
  }
LAB_000491ac:
  iVar5 = func_0x00e899f0();
  do {
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x20),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) {
      return;
    }
    iVar5 = *(int *)(iVar5 + 0x20);
  } while (iVar5 != 0);
  func_0x00e899f0();
  return;
}
