// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIFont__set_atlas (UIFont_o* __this, UIAtlas_o* value, const MethodInfo* method);
// RVA 0x45ec4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_atlas(UIFont *__this,UIAtlas *value,void *method)

{
  bool bVar1;
  UnityEngine_Material *pUVar2;
  UIAtlas_Sprite *pUVar3;
  undefined4 uVar4;
  UIFont *x;
  void *pvVar5;
  BMSymbol *__this_00;
  int iVar6;
  int iVar7;
  UnityEngine_Texture *value_00;
  void *method_00;
  void *extraout_r1;
  void *method_01;
  void *extraout_r1_00;
  void *extraout_r1_01;
  UnityEngine_Object *y;
  void *method_02;
  void *method_03;
  void *method_04;
  UnityEngine_Material *unaff_r4;
  UIFont *value_01;
  float unaff_r5;
  UILabel *unaff_r6;
  UILabel *__this_01;
  float unaff_r7;
  undefined4 *unaff_r8;
  UnityEngine_Material **unaff_r10;
  void *unaff_r11;
  undefined4 *puVar8;
  float unaff_lr;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined1 auStack_24 [8];
  UnityEngine_ReferenceData UStack_1c;
  UnityEngine_Material *pUStack_14;
  float fStack_10;
  UILabel *pUStack_c;
  float fStack_8;
  float fStack_4;
  
  pUStack_14 = unaff_r4;
  fStack_10 = unaff_r5;
  pUStack_c = unaff_r6;
  fStack_8 = unaff_r7;
  fStack_4 = unaff_lr;
  while( true ) {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_00049ef4;
    if (__this->mReplacement == (UIFont *)0x0) break;
    __this = __this->mReplacement;
  }
  do {
    func_0x00e899f0();
LAB_00049ef4:
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mAtlas,(UnityEngine_Object *)value,
                       (void *)0x0);
    if (!bVar1) {
      return;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)value,(UnityEngine_Object *)0x0,(void *)0x0
                      );
    if (!bVar1) goto LAB_00049f52;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mAtlas,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    pvVar5 = method_00;
    if (!bVar1) goto LAB_00049f34;
  } while (__this->mAtlas == (UIAtlas *)0x0);
  pUVar2 = UIAtlas::get_spriteMaterial(__this->mAtlas,method_00);
  __this->mMat = pUVar2;
  pvVar5 = extraout_r1;
LAB_00049f34:
  pUVar3 = get_sprite(__this,pvVar5);
  if (pUVar3 != (UIAtlas_Sprite *)0x0) {
    get_uvRect((UIFont *)auStack_24,__this);
    (__this->mUVRect).m_XMin = (float)auStack_24._0_4_;
    (__this->mUVRect).m_YMin = (float)auStack_24._4_4_;
    (__this->mUVRect).m_Width = (float)UStack_1c.instanceID;
    (__this->mUVRect).m_Height = (float)UStack_1c.cachedPtr;
  }
LAB_00049f52:
  __this->mPMA = -1;
  __this->mAtlas = value;
  __this_01 = pUStack_c;
  puVar8 = (undefined4 *)register0x00000054;
  do {
    puVar8[-1] = fStack_4;
    puVar8[-2] = fStack_8;
    puVar8[-3] = __this_01;
    puVar8[-4] = fStack_10;
    puVar8[-5] = pUStack_14;
    puVar8[-6] = unaff_r11;
    puVar8[-7] = unaff_r10;
    puVar8[-8] = unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar4 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
      uVar4 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar4;
      cRam0141c220 = '\x01';
    }
    value_01 = (UIFont *)0x0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar5 = method_01;
    if (bVar1) {
      x = __this;
      if (__this->mReplacement != (UIFont *)0x0) {
        MarkAsDirty(__this->mReplacement,method_01);
        pvVar5 = extraout_r1_00;
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(__this,pvVar5);
      __this->mSprite = (UIAtlas_Sprite *)0x0;
      puVar8[-0xb] = PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar8[-0xc] = __this;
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
            __this_01 = (UILabel *)unaff_r10[(int)unaff_r8];
            if (__this_01 == (UILabel *)0x0) goto LAB_0004ecfe;
            bVar1 = UnityEngine.Behaviour::get_enabled
                              ((UnityEngine_Behaviour *)__this_01,(void *)0x0);
            if (bVar1) {
              value_01 = (UIFont *)
                         UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)__this_01,(void *)0x0);
              if (((*(byte *)(*(int *)puVar8[-0xb] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar8[-0xb] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar1 = NGUITools::GetActive
                                ((void *)0x0,(UnityEngine_GameObject *)value_01,(void *)0x0);
              if ((bVar1) &&
                 (bVar1 = CheckIfRelated((void *)0x1,(UIFont *)puVar8[-0xc],__this_01->mFont,
                                         method_04), bVar1)) {
                value_01 = __this_01->mFont;
                UILabel::set_font(__this_01,(UIFont *)0x0,method_02);
                UILabel::set_font(__this_01,value_01,method_03);
              }
            }
            unaff_r8 = (undefined4 *)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < (int)unaff_r11);
        }
        value_01 = (UIFont *)puVar8[-0xc];
        if (value_01->mSymbols != (void *)0x0) {
          func_0x00e97d5c(puVar8 + -10,0x14);
          uVar10 = (**(code **)puVar8[-9])(puVar8[-10]);
          pvVar5 = (void *)((ulonglong)uVar10 >> 0x20);
          x = (UIFont *)uVar10;
          if ((int)x < 1) {
            return;
          }
          unaff_r8 = puVar8 + -10;
          __this_01 = (UILabel *)0x0;
          while (pvVar5 = get_symbols(value_01,pvVar5), pvVar5 != (void *)0x0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            __this_00 = (BMSymbol *)(**(code **)puVar8[-9])(puVar8[-10],__this_01);
            if (__this_00 == (BMSymbol *)0x0) break;
            BMSymbol::MarkAsDirty(__this_00,(void *)0x0);
            __this_01 = (UILabel *)((int)&__this_01->klass + 1);
            pvVar5 = extraout_r1_01;
            if ((int)x <= (int)__this_01) {
              return;
            }
          }
        }
      }
    }
LAB_0004ecfe:
    iVar6 = func_0x00e899f0();
    puVar8[-0xd] = 0x4ed03;
    puVar8[-0xe] = puVar8 + -2;
    puVar8[-0xf] = x;
    puVar9 = puVar8 + -0x10;
    *puVar9 = value_01;
    do {
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x34),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) goto LAB_0004ed24;
      iVar6 = *(int *)(iVar6 + 0x34);
    } while (iVar6 != 0);
    func_0x00e899f0();
LAB_0004ed24:
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x30),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      iVar7 = *(int *)(iVar6 + 0x30);
      if (iVar7 != 0) {
        puVar8[-0xd] = puVar8[-0xd];
        puVar8[-0xe] = puVar8[-0xe];
        puVar8[-0xf] = *puVar9;
        do {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar7 + 0x20),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar1) {
            return;
          }
          iVar7 = *(int *)(iVar7 + 0x20);
        } while (iVar7 != 0);
        func_0x00e899f0();
        return;
      }
    }
    else {
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x10),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      x = (UIFont *)(uint)bVar1;
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x40),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (x == (UIFont *)0x1) {
        if (!bVar1) {
          return;
        }
        if (*(UnityEngine_Font **)(iVar6 + 0x40) != (UnityEngine_Font *)0x0) {
          x = *(UIFont **)(iVar6 + 0x10);
          pUVar2 = UnityEngine.Font::get_material(*(UnityEngine_Font **)(iVar6 + 0x40),(void *)0x0);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)pUVar2,
                             (void *)0x0);
          if (!bVar1) {
            return;
          }
          if (*(UnityEngine_Font **)(iVar6 + 0x40) != (UnityEngine_Font *)0x0) {
            x = *(UIFont **)(iVar6 + 0x10);
            pUVar2 = UnityEngine.Font::get_material
                               (*(UnityEngine_Font **)(iVar6 + 0x40),(void *)0x0);
            if ((pUVar2 != (UnityEngine_Material *)0x0) &&
               (value_00 = UnityEngine.Material::get_mainTexture(pUVar2,(void *)0x0),
               x != (UIFont *)0x0)) {
              UnityEngine.Material::set_mainTexture((UnityEngine_Material *)x,value_00,(void *)0x0);
              return;
            }
          }
        }
      }
      else {
        if (!bVar1) {
          return;
        }
        iVar7 = *(int *)(iVar6 + 0x40);
        if (iVar7 != 0) {
          puVar8[-0xd] = puVar8[-0xd];
          puVar8[-0xe] = puVar8[-0xe];
          puVar8[-0xf] = puVar8[-0xf];
          puVar8[-0x10] = *puVar9;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014243d8)(iVar7);
          return;
        }
      }
    }
    uVar10 = func_0x00e899f0();
    y = (UnityEngine_Object *)((ulonglong)uVar10 >> 0x20);
    __this = (UIFont *)uVar10;
    puVar8[-0x11] = 0x4edc3;
    puVar8[-0x12] = puVar8 + -0xe;
    puVar8[-0x13] = x;
    puVar8[-0x14] = iVar6;
    do {
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) goto LAB_0004ede6;
      __this = __this->mReplacement;
    } while (__this != (UIFont *)0x0);
    func_0x00e899f0();
LAB_0004ede6:
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mMat,y,(void *)0x0);
    if (!bVar1) {
      return;
    }
    __this->mPMA = -1;
    __this->mMat = (UnityEngine_Material *)y;
    pUStack_14 = (UnityEngine_Material *)puVar8[-0x14];
    fStack_10 = (float)puVar8[-0x13];
    fStack_8 = (float)puVar8[-0x12];
    fStack_4 = (float)puVar8[-0x11];
    puVar8 = puVar9;
  } while( true );
}
