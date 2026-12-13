// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Rect_o UIFont__get_uvRect (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4a8cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIFont::get_uvRect(UIFont *__this,void *method)

{
  void *pvVar1;
  bool bVar2;
  uint uVar3;
  UIAtlas_Sprite *pUVar4;
  UIAtlas *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  UIFont *__this_01;
  UIFont *x;
  void *pvVar5;
  BMSymbol *__this_02;
  int iVar6;
  int iVar7;
  UnityEngine_Material *pUVar8;
  UnityEngine_Texture *value;
  void *method_00;
  void *method_01;
  void *method_02;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_03;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  UnityEngine_Object *y;
  void *method_04;
  void *method_05;
  void *method_06;
  UIFont *value_00;
  UILabel *__this_03;
  undefined4 *unaff_r8;
  UnityEngine_Texture *unaff_r10;
  void *unaff_r11;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar12;
  UnityEngine_Rect in_q0;
  undefined1 auVar19 [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect UVar13;
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect UVar14;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect UVar15;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect UVar16;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect UVar17;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect UVar18;
  float value_01;
  float value_02;
  float value_03;
  float value_04;
  undefined8 unaff_d9;
  undefined4 uVar20;
  undefined8 uVar21;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  void *pvStack_60;
  int iStack_5c;
  UnityEngine_Texture UStack_58;
  void *pvStack_48;
  void *pvStack_44;
  int iStack_40;
  void *pvStack_3c;
  UnityEngine_Material *pUStack_38;
  undefined4 uStack_34;
  
  iVar6 = (int)register0x00000054 + -8;
  pvStack_44 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_40 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_3c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_48 = (void *)0x0;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)method + 0x34),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (*(void **)((int)method + 0x34) == (void *)0x0) goto LAB_0004eb6c;
    in_q0 = get_uvRect(__this,*(void **)((int)method + 0x34));
  }
  else {
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)((int)method + 0x30),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    uVar3 = (uint)bVar2;
    bVar2 = uVar3 == 1;
    if (bVar2) {
      uVar3 = *(uint *)((int)method + 0x50);
    }
    if ((bVar2 && uVar3 == 0) &&
       (pUVar4 = get_sprite(method,method_00), pUVar4 != (UIAtlas_Sprite *)0x0)) {
      if (*(UIAtlas **)((int)method + 0x30) == (UIAtlas *)0x0) goto LAB_0004eb6c;
      unaff_r10 = UIAtlas::get_texture(*(UIAtlas **)((int)method + 0x30),method_01);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)unaff_r10,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) {
        bVar2 = *(int *)((int)method + 0x50) == 0;
        __this_00 = (UIAtlas *)0x0;
        if (!bVar2) {
          __this_00 = (UIAtlas *)(*(int *)((int)method + 0x50) + 0xc);
        }
        pvVar5 = __this_00->monitor;
        iVar7 = (__this_00->m_UnityRuntimeReferenceData).instanceID;
        pvVar1 = (__this_00->m_UnityRuntimeReferenceData).cachedPtr;
        unaff_r8 = (undefined4 *)((int)method + 0x14);
        *unaff_r8 = __this_00->klass;
        *(void **)((int)method + 0x18) = pvVar5;
        *(int *)((int)method + 0x1c) = iVar7;
        *(void **)((int)method + 0x20) = pvVar1;
        if (!bVar2) {
          __this_00 = *(UIAtlas **)((int)method + 0x30);
        }
        if (bVar2 || __this_00 == (UIAtlas *)0x0) {
LAB_0004eb6c:
          __this_03 = (UILabel *)&pvStack_48;
          uVar10 = 0x4eb71;
          __this_01 = (UIFont *)func_0x00e899f0();
          puVar9 = &uStack_80;
          do {
            puVar9[-1] = uVar10;
            puVar9[-2] = iVar6;
            puVar9[-3] = __this_03;
            puVar9[-4] = method;
            puVar9[-5] = __this;
            puVar9[-6] = unaff_r11;
            puVar9[-7] = unaff_r10;
            puVar9[-8] = unaff_r8;
            if (cRam0141c220 == '\0') {
              uVar10 = func_0x00e8e7f8(0x37);
              *(undefined4 *)PTR_DAT_0127c7d4 = uVar10;
              uVar10 = func_0x00e8e864(0x800000d3);
              *(undefined4 *)PTR_DAT_0127cbf4 = uVar10;
              cRam0141c220 = '\x01';
            }
            value_00 = (UIFont *)0x0;
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)__this_01->mReplacement,
                               (UnityEngine_Object *)0x0,(void *)0x0);
            pvVar5 = method_03;
            if (bVar2) {
              x = __this_01;
              if (__this_01->mReplacement != (UIFont *)0x0) {
                MarkAsDirty(__this_01->mReplacement,method_03);
                pvVar5 = extraout_r1_02;
                goto LAB_0004ebd8;
              }
            }
            else {
LAB_0004ebd8:
              RecalculateDynamicOffset(__this_01,pvVar5);
              __this_01->mSprite = (UIAtlas_Sprite *)0x0;
              puVar9[-0xb] = PTR_DAT_0127c7d4;
              if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar9[-0xc] = __this_01;
              x = NGUITools::FindActive<UILabel>((void *)0x0,*(void **)PTR_DAT_0127cbf4);
              if (x != (UIFont *)0x0) {
                unaff_r11 = (x->m_UnityRuntimeReferenceData).cachedPtr;
                if (0 < (int)unaff_r11) {
                  unaff_r10 = (UnityEngine_Texture *)&x->mMat;
                  unaff_r8 = (undefined4 *)0x0;
                  do {
                    if ((x->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r8) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    __this_03 = *(UILabel **)((int)unaff_r10 + unaff_r8 * 4);
                    if (__this_03 == (UILabel *)0x0) goto LAB_0004ecfe;
                    bVar2 = UnityEngine.Behaviour::get_enabled
                                      ((UnityEngine_Behaviour *)__this_03,(void *)0x0);
                    if (bVar2) {
                      value_00 = (UIFont *)
                                 UnityEngine.Component::get_gameObject
                                           ((UnityEngine_Component *)__this_03,(void *)0x0);
                      if (((*(byte *)(*(int *)puVar9[-0xb] + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar9[-0xb] + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      bVar2 = NGUITools::GetActive
                                        ((void *)0x0,(UnityEngine_GameObject *)value_00,(void *)0x0)
                      ;
                      if ((bVar2) &&
                         (bVar2 = CheckIfRelated((void *)0x1,(UIFont *)puVar9[-0xc],__this_03->mFont
                                                 ,method_06), bVar2)) {
                        value_00 = __this_03->mFont;
                        UILabel::set_font(__this_03,(UIFont *)0x0,method_04);
                        UILabel::set_font(__this_03,value_00,method_05);
                      }
                    }
                    unaff_r8 = (undefined4 *)((int)unaff_r8 + 1);
                  } while ((int)unaff_r8 < (int)unaff_r11);
                }
                value_00 = (UIFont *)puVar9[-0xc];
                if (value_00->mSymbols != (void *)0x0) {
                  func_0x00e97d5c(puVar9 + -10,0x14);
                  x = (UIFont *)(**(code **)puVar9[-9])(puVar9[-10]);
                  UVar14.m_YMin = (float)extraout_var_09._0_4_;
                  UVar14.m_Width = (float)extraout_var_09._4_4_;
                  UVar14.m_Height = (float)extraout_var_09._8_4_;
                  UVar14.m_XMin = extraout_s0_00;
                  if ((int)x < 1) {
                    return UVar14;
                  }
                  unaff_r8 = puVar9 + -10;
                  __this_03 = (UILabel *)0x0;
                  pvVar5 = extraout_r1_03;
                  while (pvVar5 = get_symbols(value_00,pvVar5), pvVar5 != (void *)0x0) {
                    func_0x00e97d5c(unaff_r8,0x1f);
                    __this_02 = (BMSymbol *)(**(code **)puVar9[-9])(puVar9[-10],__this_03);
                    UVar15.m_YMin = (float)extraout_var_10._0_4_;
                    UVar15.m_Width = (float)extraout_var_10._4_4_;
                    UVar15.m_Height = (float)extraout_var_10._8_4_;
                    UVar15.m_XMin = extraout_s0_01;
                    if (__this_02 == (BMSymbol *)0x0) break;
                    BMSymbol::MarkAsDirty(__this_02,(void *)0x0);
                    __this_03 = (UILabel *)((int)&__this_03->klass + 1);
                    pvVar5 = extraout_r1_04;
                    if ((int)x <= (int)__this_03) {
                      return UVar15;
                    }
                  }
                }
              }
            }
LAB_0004ecfe:
            iVar6 = func_0x00e899f0();
            UVar16.m_YMin = (float)extraout_var_11._0_4_;
            UVar16.m_Width = (float)extraout_var_11._4_4_;
            UVar16.m_Height = (float)extraout_var_11._8_4_;
            UVar16.m_XMin = extraout_s0_02;
            puVar9[-0xd] = 0x4ed03;
            puVar9[-0xe] = puVar9 + -2;
            puVar9[-0xf] = x;
            puVar11 = puVar9 + -0x10;
            *puVar11 = value_00;
            do {
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x34),
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (!bVar2) goto LAB_0004ed24;
              iVar6 = *(int *)(iVar6 + 0x34);
            } while (iVar6 != 0);
            UVar16.m_XMin = (float)func_0x00e899f0();
            UVar16.m_YMin = (float)extraout_var_12._0_4_;
            UVar16.m_Width = (float)extraout_var_12._4_4_;
            UVar16.m_Height = (float)extraout_var_12._8_4_;
LAB_0004ed24:
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x30),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar2) {
              iVar7 = *(int *)(iVar6 + 0x30);
              if (iVar7 != 0) {
                puVar9[-0xd] = puVar9[-0xd];
                puVar9[-0xe] = puVar9[-0xe];
                puVar9[-0xf] = *puVar11;
                do {
                  bVar2 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,*(UnityEngine_Object **)(iVar7 + 0x20),
                                     (UnityEngine_Object *)0x0,(void *)0x0);
                  if (!bVar2) {
                    return UVar16;
                  }
                  iVar7 = *(int *)(iVar7 + 0x20);
                } while (iVar7 != 0);
                UVar12.m_XMin = (float)func_0x00e899f0();
                UVar12.m_YMin = (float)extraout_var._0_4_;
                UVar12.m_Width = (float)extraout_var._4_4_;
                UVar12.m_Height = (float)extraout_var._8_4_;
                return UVar12;
              }
            }
            else {
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x10),
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              x = (UIFont *)(uint)bVar2;
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x40),
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (x == (UIFont *)0x1) {
                if (!bVar2) {
                  return UVar16;
                }
                if (*(UnityEngine_Font **)(iVar6 + 0x40) != (UnityEngine_Font *)0x0) {
                  x = *(UIFont **)(iVar6 + 0x10);
                  pUVar8 = UnityEngine.Font::get_material
                                     (*(UnityEngine_Font **)(iVar6 + 0x40),(void *)0x0);
                  bVar2 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,(UnityEngine_Object *)x,
                                     (UnityEngine_Object *)pUVar8,(void *)0x0);
                  if (!bVar2) {
                    return UVar16;
                  }
                  if (*(UnityEngine_Font **)(iVar6 + 0x40) != (UnityEngine_Font *)0x0) {
                    x = *(UIFont **)(iVar6 + 0x10);
                    pUVar8 = UnityEngine.Font::get_material
                                       (*(UnityEngine_Font **)(iVar6 + 0x40),(void *)0x0);
                    if ((pUVar8 != (UnityEngine_Material *)0x0) &&
                       (value = UnityEngine.Material::get_mainTexture(pUVar8,(void *)0x0),
                       x != (UIFont *)0x0)) {
                      UnityEngine.Material::set_mainTexture
                                ((UnityEngine_Material *)x,value,(void *)0x0);
                      return UVar16;
                    }
                  }
                }
              }
              else {
                if (!bVar2) {
                  return UVar16;
                }
                iVar7 = *(int *)(iVar6 + 0x40);
                if (iVar7 != 0) {
                  puVar9[-0xd] = puVar9[-0xd];
                  puVar9[-0xe] = puVar9[-0xe];
                  puVar9[-0xf] = puVar9[-0xf];
                  puVar9[-0x10] = *puVar11;
                  if (pcRam014243d8 == (code *)0x0) {
                    pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
                  }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  UVar18.m_XMin = (float)(*pcRam014243d8)(iVar7);
                  UVar18.m_YMin = (float)extraout_var_15._0_4_;
                  UVar18.m_Width = (float)extraout_var_15._4_4_;
                  UVar18.m_Height = (float)extraout_var_15._8_4_;
                  return UVar18;
                }
              }
            }
            __this_01 = (UIFont *)func_0x00e899f0();
            UVar17.m_YMin = (float)extraout_var_13._0_4_;
            UVar17.m_Width = (float)extraout_var_13._4_4_;
            UVar17.m_Height = (float)extraout_var_13._8_4_;
            UVar17.m_XMin = extraout_s0_03;
            puVar9[-0x11] = 0x4edc3;
            puVar9[-0x12] = puVar9 + -0xe;
            puVar9[-0x13] = x;
            puVar9[-0x14] = iVar6;
            do {
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)__this_01->mReplacement,
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (!bVar2) goto LAB_0004ede6;
              __this_01 = __this_01->mReplacement;
            } while (__this_01 != (UIFont *)0x0);
            UVar17.m_XMin = (float)func_0x00e899f0();
            UVar17.m_YMin = (float)extraout_var_14._0_4_;
            UVar17.m_Width = (float)extraout_var_14._4_4_;
            UVar17.m_Height = (float)extraout_var_14._8_4_;
LAB_0004ede6:
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)__this_01->mMat,y,(void *)0x0);
            if (!bVar2) {
              return UVar17;
            }
            __this_01->mPMA = -1;
            __this_01->mMat = (UnityEngine_Material *)y;
            __this = (UIFont *)puVar9[-0x14];
            method = (void *)puVar9[-0x13];
            iVar6 = puVar9[-0x12];
            uVar10 = puVar9[-0x11];
            puVar9 = puVar11;
          } while( true );
        }
        iVar7 = UIAtlas::get_coordinates(__this_00,method_02);
        auVar19 = in_q0._4_12_;
        pvVar5 = extraout_r1;
        if (iVar7 == 0) {
          if (unaff_r10 == (UnityEngine_Texture *)0x0) goto LAB_0004eb6c;
          iStack_5c = *(int *)((int)method + 0x14);
          pvStack_60 = *(void **)((int)method + 0x18);
          uStack_64 = *(undefined4 *)((int)method + 0x1c);
          uStack_68 = *(undefined4 *)((int)method + 0x20);
          func_0x00e97d5c(&pUStack_38,4,unaff_r10);
          unaff_r11 = (void *)(*uStack_34->klass)(pUStack_38);
          func_0x00e97d5c(&pUStack_38,5,unaff_r10);
          uStack_74 = (*uStack_34->klass)(pUStack_38);
          UVar13.m_YMin = (float)extraout_var_00._0_4_;
          UVar13.m_Width = (float)extraout_var_00._4_4_;
          UVar13.m_Height = (float)extraout_var_00._8_4_;
          UVar13.m_XMin = extraout_s0;
          unaff_r10 = &UStack_58;
          uStack_80 = uStack_64;
          uStack_7c = uStack_68;
          uStack_70 = 0;
          pvStack_78 = unaff_r11;
          UVar13 = NGUIMath::ConvertToTexCoords(unaff_r10,UVar13,0,iStack_5c,pvStack_60);
          auVar19 = UVar13._4_12_;
          *unaff_r8 = UStack_58.klass;
          *(void **)((int)method + 0x18) = UStack_58.monitor;
          *(int *)((int)method + 0x1c) = UStack_58.m_UnityRuntimeReferenceData.instanceID;
          *(void **)((int)method + 0x20) = UStack_58.m_UnityRuntimeReferenceData.cachedPtr;
          pvVar5 = extraout_r1_00;
        }
        iVar7 = *(int *)((int)method + 0x50);
        if (iVar7 == 0) goto LAB_0004eb6c;
        __this_04.m_XMin = *(float *)(iVar7 + 0x30);
        __this_04.m_YMin = (float)auVar19._0_4_;
        __this_04.m_Width = (float)auVar19._4_4_;
        __this_04.m_Height = (float)auVar19._8_4_;
        if ((((__this_04.m_XMin != 0.0) ||
             (__this_04.m_XMin = *(float *)(iVar7 + 0x34), __this_04.m_YMin = (float)auVar19._0_4_,
             __this_04.m_Width = (float)auVar19._4_4_, __this_04.m_Height = (float)auVar19._8_4_,
             __this_04.m_XMin != 0.0)) ||
            (__this_04.m_XMin = *(float *)(iVar7 + 0x38), __this_04.m_YMin = (float)auVar19._0_4_,
            __this_04.m_Width = (float)auVar19._4_4_, __this_04.m_Height = (float)auVar19._8_4_,
            __this_04.m_XMin != 0.0)) ||
           (__this_04.m_XMin = *(float *)(iVar7 + 0x3c), __this_04.m_YMin = (float)auVar19._0_4_,
           __this_04.m_Width = (float)auVar19._4_4_, __this_04.m_Height = (float)auVar19._8_4_,
           __this_04.m_XMin != 0.0)) {
          pvStack_48 = (void *)*unaff_r8;
          pvStack_44 = *(void **)((int)method + 0x18);
          iStack_40 = *(int *)((int)method + 0x1c);
          pvStack_3c = *(void **)((int)method + 0x20);
          __this_05.m_XMin = UnityEngine.Rect::get_xMin(__this_04,&pvStack_48);
          __this_05.m_YMin = (float)extraout_var_01._0_4_;
          __this_05.m_Width = (float)extraout_var_01._4_4_;
          __this_05.m_Height = (float)extraout_var_01._8_4_;
          if (*(int *)((int)method + 0x50) == 0) goto LAB_0004eb6c;
          uVar20 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          uVar10 = *(undefined4 *)(*(int *)((int)method + 0x50) + 0x30);
          UnityEngine.Rect::get_width(__this_05,&pvStack_48);
          uVar21 = FloatVectorMult(CONCAT44(uVar20,uVar10),CONCAT44(extraout_r0_00,extraout_r0_00),2
                                   ,0x20);
          __this_06._8_8_ = extraout_var_02._4_8_;
          __this_06._0_8_ = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),uVar21,2,0x20);
          UnityEngine.Rect::set_xMin(__this_06,value_01,unaff_r8);
          __this_07.m_XMin = UnityEngine.Rect::get_yMin(__this_06,&pvStack_48);
          __this_07.m_YMin = (float)extraout_var_03._0_4_;
          __this_07.m_Width = (float)extraout_var_03._4_4_;
          __this_07.m_Height = (float)extraout_var_03._8_4_;
          if (*(int *)((int)method + 0x50) == 0) goto LAB_0004eb6c;
          uVar10 = *(undefined4 *)(*(int *)((int)method + 0x50) + 0x3c);
          UnityEngine.Rect::get_height(__this_07,&pvStack_48);
          uVar21 = FloatVectorMult(CONCAT44(uVar20,uVar10),CONCAT44(extraout_r0_02,extraout_r0_02),2
                                   ,0x20);
          __this_08._8_8_ = extraout_var_04._4_8_;
          __this_08._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),uVar21,2,0x20);
          UnityEngine.Rect::set_yMin(__this_08,value_02,unaff_r8);
          __this_09.m_XMin = UnityEngine.Rect::get_xMax(__this_08,&pvStack_48);
          __this_09.m_YMin = (float)extraout_var_05._0_4_;
          __this_09.m_Width = (float)extraout_var_05._4_4_;
          __this_09.m_Height = (float)extraout_var_05._8_4_;
          if (*(int *)((int)method + 0x50) == 0) goto LAB_0004eb6c;
          uVar10 = *(undefined4 *)(*(int *)((int)method + 0x50) + 0x34);
          UnityEngine.Rect::get_width(__this_09,&pvStack_48);
          uVar21 = FloatVectorMult(CONCAT44(uVar20,uVar10),CONCAT44(extraout_r0_04,extraout_r0_04),2
                                   ,0x20);
          __this_10._8_8_ = extraout_var_06._4_8_;
          __this_10._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar21,2);
          UnityEngine.Rect::set_xMax(__this_10,value_03,unaff_r8);
          __this_11.m_XMin = UnityEngine.Rect::get_yMax(__this_10,&pvStack_48);
          __this_11.m_YMin = (float)extraout_var_07._0_4_;
          __this_11.m_Width = (float)extraout_var_07._4_4_;
          __this_11.m_Height = (float)extraout_var_07._8_4_;
          if (*(int *)((int)method + 0x50) == 0) goto LAB_0004eb6c;
          uVar10 = *(undefined4 *)(*(int *)((int)method + 0x50) + 0x38);
          UnityEngine.Rect::get_height(__this_11,&pvStack_48);
          uVar21 = FloatVectorMult(CONCAT44(uVar20,uVar10),CONCAT44(extraout_r0_06,extraout_r0_06),2
                                   ,0x20);
          __this_04._8_8_ = extraout_var_08._4_8_;
          __this_04._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar21,2);
          UnityEngine.Rect::set_yMax(__this_04,value_04,unaff_r8);
          iVar7 = *(int *)((int)method + 0x50);
          pvVar5 = extraout_r1_01;
        }
        if (iVar7 == 0) goto LAB_0004eb6c;
        in_q0._4_12_ = __this_04._4_12_;
        in_q0.m_XMin = *(float *)(iVar7 + 0x30);
        if (((in_q0.m_XMin != 0.0) ||
            (in_q0.m_XMin = *(float *)(iVar7 + 0x34), in_q0.m_YMin = __this_04.m_YMin,
            in_q0.m_Width = __this_04.m_Width, in_q0.m_Height = __this_04.m_Height,
            in_q0.m_XMin != 0.0)) ||
           ((in_q0.m_XMin = *(float *)(iVar7 + 0x38), in_q0.m_YMin = __this_04.m_YMin,
            in_q0.m_Width = __this_04.m_Width, in_q0.m_Height = __this_04.m_Height,
            in_q0.m_XMin != 0.0 ||
            (in_q0.m_XMin = *(float *)(iVar7 + 0x3c), in_q0.m_YMin = __this_04.m_YMin,
            in_q0.m_Width = __this_04.m_Width, in_q0.m_Height = __this_04.m_Height,
            in_q0.m_XMin != 0.0)))) {
          Trim(method,pvVar5);
        }
      }
    }
    pvVar5 = *(void **)((int)method + 0x18);
    iVar6 = *(int *)((int)method + 0x1c);
    pvVar1 = *(void **)((int)method + 0x20);
    __this->klass = *(void **)((int)method + 0x14);
    __this->monitor = pvVar5;
    (__this->m_UnityRuntimeReferenceData).instanceID = iVar6;
    (__this->m_UnityRuntimeReferenceData).cachedPtr = pvVar1;
  }
  return in_q0;
}
