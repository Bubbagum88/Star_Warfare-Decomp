// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// UIAtlas_o* UIFont__get_atlas (UIFont_o* __this, const MethodInfo* method);
// RVA 0x45ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIAtlas * UIFont::get_atlas(UIFont *__this,void *method)

{
  bool bVar1;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_00049ec0;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
LAB_00049ec0:
  return __this->mAtlas;
}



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



// void UIFont___ctor (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4a508

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::_ctor(UIFont *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  BMFont *__this_00;
  void *pvVar3;
  float extraout_s0;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  float in_s4;
  float extraout_s4;
  float in_s5;
  float extraout_s5;
  float in_s6;
  float extraout_s6;
  float in_s7;
  float extraout_s7;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  if (cRam0141c20c == '\0') {
    uVar2 = func_0x00e8e7f8(0xaa);
    *(undefined4 *)PTR_DAT_0127c9b0 = uVar2;
    uVar2 = func_0x00e8e7f8(0xab);
    *(undefined4 *)PTR_DAT_0127cbc4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xac);
    *(undefined4 *)PTR_DAT_0127cbc8 = uVar2;
    uVar2 = func_0x00e8e864(0x800000de);
    *(undefined4 *)PTR_DAT_0127cb98 = uVar2;
    uVar2 = func_0x00e8e864(0x800000df);
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    in_q0.m_XMin = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cb9c = uVar2;
    cRam0141c20c = '\x01';
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
    in_s6 = extraout_s6;
    in_s7 = extraout_s7;
  }
  fStack_20 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_1c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_18 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_24 = 0.0;
  UnityEngine.Rect::_ctor(in_q0,in_s4,in_s5,in_s6,in_s7,&fStack_24);
  (__this->mUVRect).m_XMin = fStack_24;
  (__this->mUVRect).m_YMin = fStack_20;
  (__this->mUVRect).m_Width = fStack_1c;
  (__this->mUVRect).m_Height = fStack_18;
  __this_00 = (BMFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c9b0);
  BMFont::_ctor(__this_00,(void *)0x0);
  __this->mFont = __this_00;
  __this->mPixelSize = 1.0;
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbc4);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar3,*(void **)PTR_DAT_0127cb98);
  __this->mSymbols = pvVar3;
  __this->mDynamicFontSize = 0x10;
  puVar1 = PTR_DAT_0127cbc8;
  __this->mPMA = -1;
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Color>::_ctor(pvVar3,*(void **)PTR_DAT_0127cb9c);
  __this->mColors = pvVar3;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}



// BMFont_o* UIFont__get_bmFont (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4a650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BMFont * UIFont::get_bmFont(UIFont *__this,void *method)

{
  bool bVar1;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_0004e670;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
LAB_0004e670:
  return __this->mFont;
}



// int32_t UIFont__get_texWidth (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4a674

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIFont::get_texWidth(UIFont *__this,void *method)

{
  bool bVar1;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_0004e694;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
LAB_0004e694:
  if (__this->mFont == (BMFont *)0x0) {
    return 1;
  }
  return __this->mFont->mWidth;
}



// int32_t UIFont__get_texHeight (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4a6a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIFont::get_texHeight(UIFont *__this,void *method)

{
  bool bVar1;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_0004e6c8;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
LAB_0004e6c8:
  if (__this->mFont == (BMFont *)0x0) {
    return 1;
  }
  return __this->mFont->mHeight;
}



// bool UIFont__get_hasSymbols (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4a6dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::get_hasSymbols(UIFont *__this,void *method)

{
  bool bVar1;
  int iVar2;
  void *method_00;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (__this->mReplacement == (UIFont *)0x0) {
LAB_0004e71c:
      iVar2 = func_0x00e899f0();
      do {
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(iVar2 + 0x34),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar1) goto LAB_0004e740;
        iVar2 = *(int *)(iVar2 + 0x34);
      } while (iVar2 != 0);
      func_0x00e899f0();
LAB_0004e740:
      return SUB41(*(undefined4 *)(iVar2 + 0x3c),0);
    }
    bVar1 = get_hasSymbols(__this->mReplacement,method_00);
  }
  else {
    if (__this->mSymbols == (void *)0x0) goto LAB_0004e71c;
    func_0x00e97d5c(&uStack_14,0x14);
    iVar2 = (*(code *)*puStack_10)(uStack_14);
    bVar1 = false;
    if (iVar2 != 0) {
      bVar1 = true;
    }
  }
  return bVar1;
}



// System_Collections_Generic_List_BMSymbol__o* UIFont__get_symbols (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4a720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIFont::get_symbols(UIFont *__this,void *method)

{
  bool bVar1;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_0004e740;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
LAB_0004e740:
  return __this->mSymbols;
}



// UIAtlas_Sprite_o* UIFont__get_sprite (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4a744

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIAtlas_Sprite * UIFont::get_sprite(UIFont *__this,void *method)

{
  bool bVar1;
  UIFont *__this_00;
  undefined4 uVar2;
  System_String *pSVar3;
  UIAtlas_Sprite *pUVar4;
  void *pvVar5;
  BMSymbol *__this_01;
  void *extraout_r1;
  void *method_00;
  void *method_01;
  UIAtlas *pUVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  do {
    __this_00 = __this;
    if (cRam0141c21c == '\0') {
      uVar2 = func_0x00e8e7f8(1);
      cRam0141c21c = '\x01';
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_00->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_0004e7a2;
    __this = __this_00->mReplacement;
  } while (__this_00->mReplacement != (UIFont *)0x0);
LAB_0004e79e:
  func_0x00e899f0();
LAB_0004e7a2:
  if (__this_00->mSpriteSet == false) {
    __this_00->mSprite = (UIAtlas_Sprite *)0x0;
  }
  else if (__this_00->mSprite != (UIAtlas_Sprite *)0x0) {
    return __this_00->mSprite;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_00->mAtlas,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) goto code_r0x0004e7ce;
  goto LAB_0004e86c;
code_r0x0004e7ce:
  if (__this_00->mFont != (BMFont *)0x0) {
    pSVar3 = BMFont::get_spriteName(__this_00->mFont,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar3,(void *)0x0);
    if (!bVar1) {
      if (__this_00->mFont == (BMFont *)0x0) goto LAB_0004e79e;
      pUVar6 = __this_00->mAtlas;
      pSVar3 = BMFont::get_spriteName(__this_00->mFont,(void *)0x0);
      if (pUVar6 == (UIAtlas *)0x0) goto LAB_0004e79e;
      pUVar4 = UIAtlas::GetSprite(pUVar6,pSVar3,method_00);
      __this_00->mSprite = pUVar4;
      if (pUVar4 == (UIAtlas_Sprite *)0x0) {
        pUVar6 = __this_00->mAtlas;
        pSVar3 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_00,(void *)0x0);
        if (pUVar6 == (UIAtlas *)0x0) goto LAB_0004e79e;
        pUVar4 = UIAtlas::GetSprite(pUVar6,pSVar3,method_01);
        __this_00->mSprite = pUVar4;
        __this_00->mSpriteSet = true;
        if (pUVar4 == (UIAtlas_Sprite *)0x0) {
          if (__this_00->mFont == (BMFont *)0x0) goto LAB_0004e79e;
          BMFont::set_spriteName(__this_00->mFont,(System_String *)0x0,(void *)0x0);
        }
      }
      else {
        __this_00->mSpriteSet = true;
      }
    }
LAB_0004e86c:
    if (__this_00->mSymbols != (void *)0x0) {
      func_0x00e97d5c(&uStack_20,0x14);
      uVar8 = (*(code *)*puStack_1c)(uStack_20);
      pvVar5 = (void *)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 < 1) {
LAB_0004e8be:
        return __this_00->mSprite;
      }
      iVar7 = 0;
      while (pvVar5 = get_symbols(__this_00,pvVar5), pvVar5 != (void *)0x0) {
        func_0x00e97d5c(&uStack_20,0x1f);
        __this_01 = (BMSymbol *)(*(code *)*puStack_1c)(uStack_20,iVar7);
        if (__this_01 == (BMSymbol *)0x0) break;
        BMSymbol::MarkAsDirty(__this_01,(void *)0x0);
        iVar7 = iVar7 + 1;
        pvVar5 = extraout_r1;
        if ((int)uVar8 <= iVar7) goto LAB_0004e8be;
      }
    }
  }
  goto LAB_0004e79e;
}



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



// void UIFont__MarkAsDirty (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4ab70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::MarkAsDirty(UIFont *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UIFont *x;
  void *pvVar3;
  BMSymbol *__this_00;
  int iVar4;
  int iVar5;
  UnityEngine_Material *pUVar6;
  UnityEngine_Texture *value;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Object *y;
  void *method_01;
  void *method_02;
  void *method_03;
  int unaff_r4;
  UIFont *value_00;
  undefined4 unaff_r5;
  UILabel *unaff_r6;
  undefined4 unaff_r7;
  undefined4 *unaff_r8;
  UnityEngine_Material **unaff_r10;
  void *unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar7;
  undefined8 uVar8;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(UILabel **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(void **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(UnityEngine_Material ***)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 **)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar2 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar2;
      cRam0141c220 = '\x01';
    }
    value_00 = (UIFont *)0x0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar3 = method_00;
    if (bVar1) {
      x = __this;
      if (__this->mReplacement != (UIFont *)0x0) {
        MarkAsDirty(__this->mReplacement,method_00);
        pvVar3 = extraout_r1;
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(__this,pvVar3);
      __this->mSprite = (UIAtlas_Sprite *)0x0;
      *(undefined **)((int)register0x00000054 + -0x2c) = PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      *(UIFont **)((int)register0x00000054 + -0x30) = __this;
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
            bVar1 = UnityEngine.Behaviour::get_enabled
                              ((UnityEngine_Behaviour *)unaff_r6,(void *)0x0);
            if (bVar1) {
              value_00 = (UIFont *)
                         UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)unaff_r6,(void *)0x0);
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2c) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x2c) + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar1 = NGUITools::GetActive
                                ((void *)0x0,(UnityEngine_GameObject *)value_00,(void *)0x0);
              if ((bVar1) &&
                 (bVar1 = CheckIfRelated((void *)0x1,*(UIFont **)((int)register0x00000054 + -0x30),
                                         unaff_r6->mFont,method_03), bVar1)) {
                value_00 = unaff_r6->mFont;
                UILabel::set_font(unaff_r6,(UIFont *)0x0,method_01);
                UILabel::set_font(unaff_r6,value_00,method_02);
              }
            }
            unaff_r8 = (undefined4 *)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < (int)unaff_r11);
        }
        value_00 = *(UIFont **)((int)register0x00000054 + -0x30);
        if (value_00->mSymbols != (void *)0x0) {
          func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x28),0x14);
          uVar8 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                            (*(undefined4 *)((int)register0x00000054 + -0x28));
          pvVar3 = (void *)((ulonglong)uVar8 >> 0x20);
          x = (UIFont *)uVar8;
          if ((int)x < 1) {
            return;
          }
          unaff_r8 = (undefined4 *)((int)register0x00000054 + -0x28);
          unaff_r6 = (UILabel *)0x0;
          while (pvVar3 = get_symbols(value_00,pvVar3), pvVar3 != (void *)0x0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            __this_00 = (BMSymbol *)
                        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                                  (*(undefined4 *)((int)register0x00000054 + -0x28),unaff_r6);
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
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x4ed03;
    *(undefined4 **)((int)register0x00000054 + -0x38) = (undefined4 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = x;
    puVar7 = (undefined4 *)((int)register0x00000054 + -0x40);
    *puVar7 = value_00;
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
      iVar5 = *(int *)(iVar4 + 0x30);
      if (iVar5 != 0) {
        *(undefined4 *)((int)register0x00000054 + -0x34) =
             *(undefined4 *)((int)register0x00000054 + -0x34);
        *(undefined4 *)((int)register0x00000054 + -0x38) =
             *(undefined4 *)((int)register0x00000054 + -0x38);
        *(undefined4 *)((int)register0x00000054 + -0x3c) = *puVar7;
        do {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x20),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar1) {
            return;
          }
          iVar5 = *(int *)(iVar5 + 0x20);
        } while (iVar5 != 0);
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
          pUVar6 = UnityEngine.Font::get_material(*(UnityEngine_Font **)(iVar4 + 0x40),(void *)0x0);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)pUVar6,
                             (void *)0x0);
          if (!bVar1) {
            return;
          }
          if (*(UnityEngine_Font **)(iVar4 + 0x40) != (UnityEngine_Font *)0x0) {
            x = *(UIFont **)(iVar4 + 0x10);
            pUVar6 = UnityEngine.Font::get_material
                               (*(UnityEngine_Font **)(iVar4 + 0x40),(void *)0x0);
            if ((pUVar6 != (UnityEngine_Material *)0x0) &&
               (value = UnityEngine.Material::get_mainTexture(pUVar6,(void *)0x0),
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
        iVar5 = *(int *)(iVar4 + 0x40);
        if (iVar5 != 0) {
          *(undefined4 *)((int)register0x00000054 + -0x34) =
               *(undefined4 *)((int)register0x00000054 + -0x34);
          *(undefined4 *)((int)register0x00000054 + -0x38) =
               *(undefined4 *)((int)register0x00000054 + -0x38);
          *(undefined4 *)((int)register0x00000054 + -0x3c) =
               *(undefined4 *)((int)register0x00000054 + -0x3c);
          *(undefined4 *)((int)register0x00000054 + -0x40) = *puVar7;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014243d8)(iVar5);
          return;
        }
      }
    }
    uVar8 = func_0x00e899f0();
    y = (UnityEngine_Object *)((ulonglong)uVar8 >> 0x20);
    __this = (UIFont *)uVar8;
    *(undefined4 *)((int)register0x00000054 + -0x44) = 0x4edc3;
    *(undefined4 **)((int)register0x00000054 + -0x48) =
         (undefined4 *)((int)register0x00000054 + -0x38);
    *(undefined4 *)((int)register0x00000054 + -0x4c) = x;
    *(int *)((int)register0x00000054 + -0x50) = iVar4;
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
    unaff_r4 = *(int *)((int)register0x00000054 + -0x50);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x4c);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x48);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x44);
    register0x00000054 = (BADSPACEBASE *)puVar7;
  } while( true );
}



// UnityEngine_Material_o* UIFont__get_material (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4ad04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UIFont::get_material(UIFont *__this,void *method)

{
  bool bVar1;
  void *pvVar2;
  BMSymbol *__this_00;
  UnityEngine_Material *extraout_r0;
  UIAtlas *pUVar3;
  UnityEngine_Material *pUVar4;
  UnityEngine_Texture *value;
  UnityEngine_Font *pUVar5;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Object *y;
  void *method_01;
  void *method_02;
  void *method_03;
  UIFont *unaff_r4;
  undefined4 uVar6;
  UIFont *unaff_r5;
  UIFont *pUVar7;
  undefined4 uVar8;
  UILabel *unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *unaff_r8;
  UnityEngine_Material **unaff_r10;
  void *unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar9;
  undefined8 uVar10;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r5;
    puVar9 = (undefined4 *)((int)register0x00000054 + -0x10);
    *puVar9 = unaff_r4;
    do {
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) goto LAB_0004ed24;
      __this = __this->mReplacement;
    } while (__this != (UIFont *)0x0);
    func_0x00e899f0();
LAB_0004ed24:
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mAtlas,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar3 = __this->mAtlas;
      if (pUVar3 != (UIAtlas *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -4) =
             *(undefined4 *)((int)register0x00000054 + -4);
        *(undefined4 *)((int)register0x00000054 + -8) =
             *(undefined4 *)((int)register0x00000054 + -8);
        *(undefined4 *)((int)register0x00000054 + -0xc) = *puVar9;
        break;
      }
    }
    else {
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mMat,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      unaff_r5 = (UIFont *)(uint)bVar1;
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mDynamicFont,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (unaff_r5 == (UIFont *)0x1) {
        if (!bVar1) {
LAB_0004eda2:
          return __this->mMat;
        }
        if (__this->mDynamicFont != (UnityEngine_Font *)0x0) {
          unaff_r5 = (UIFont *)__this->mMat;
          pUVar4 = UnityEngine.Font::get_material(__this->mDynamicFont,(void *)0x0);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)unaff_r5,(UnityEngine_Object *)pUVar4
                             ,(void *)0x0);
          if (!bVar1) goto LAB_0004eda2;
          if (__this->mDynamicFont != (UnityEngine_Font *)0x0) {
            unaff_r5 = (UIFont *)__this->mMat;
            pUVar4 = UnityEngine.Font::get_material(__this->mDynamicFont,(void *)0x0);
            if ((pUVar4 != (UnityEngine_Material *)0x0) &&
               (value = UnityEngine.Material::get_mainTexture(pUVar4,(void *)0x0),
               unaff_r5 != (UIFont *)0x0)) {
              UnityEngine.Material::set_mainTexture
                        ((UnityEngine_Material *)unaff_r5,value,(void *)0x0);
              goto LAB_0004eda2;
            }
          }
        }
      }
      else {
        if (!bVar1) {
          return (UnityEngine_Material *)0x0;
        }
        pUVar5 = __this->mDynamicFont;
        if (pUVar5 != (UnityEngine_Font *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0xc) =
               *(undefined4 *)((int)register0x00000054 + -0xc);
          *(undefined4 *)((int)register0x00000054 + -0x10) = *puVar9;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          pUVar4 = (UnityEngine_Material *)(*pcRam014243d8)(pUVar5);
          return pUVar4;
        }
      }
    }
    uVar10 = func_0x00e899f0();
    y = (UnityEngine_Object *)((ulonglong)uVar10 >> 0x20);
    pUVar7 = (UIFont *)uVar10;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0x4edc3;
    *(undefined1 **)((int)register0x00000054 + -0x18) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    puVar9 = (undefined4 *)((int)register0x00000054 + -0x1c);
    *puVar9 = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x20) = __this;
    do {
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar7->mReplacement,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      unaff_r5 = pUVar7;
      if (!bVar1) goto LAB_0004ede6;
      pUVar7 = pUVar7->mReplacement;
    } while (pUVar7 != (UIFont *)0x0);
    func_0x00e899f0();
    unaff_r5 = pUVar7;
LAB_0004ede6:
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)unaff_r5->mMat,y,(void *)0x0);
    if ((UnityEngine_Material *)(uint)bVar1 != (UnityEngine_Material *)0x1) {
      return (UnityEngine_Material *)(uint)bVar1;
    }
    unaff_r5->mPMA = -1;
    unaff_r5->mMat = (UnityEngine_Material *)y;
    uVar6 = *(undefined4 *)((int)register0x00000054 + -0x20);
    uVar8 = *puVar9;
    *(undefined4 *)((int)register0x00000054 + -0x14) =
         *(undefined4 *)((int)register0x00000054 + -0x14);
    *(undefined4 *)((int)register0x00000054 + -0x18) =
         *(undefined4 *)((int)register0x00000054 + -0x18);
    *puVar9 = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x20) = uVar8;
    *(undefined4 *)((int)register0x00000054 + -0x24) = uVar6;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x18);
    *(void **)((int)register0x00000054 + -0x28) = unaff_r11;
    *(UnityEngine_Material ***)((int)register0x00000054 + -0x2c) = unaff_r10;
    *(undefined1 **)((int)register0x00000054 + -0x30) = unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar6 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
      uVar6 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar6;
      cRam0141c220 = '\x01';
    }
    unaff_r4 = (UIFont *)0x0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)unaff_r5->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar2 = method_00;
    if (bVar1) {
      if (unaff_r5->mReplacement != (UIFont *)0x0) {
        MarkAsDirty(unaff_r5->mReplacement,method_00);
        pvVar2 = extraout_r1;
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(unaff_r5,pvVar2);
      unaff_r5->mSprite = (UIAtlas_Sprite *)0x0;
      *(undefined **)((int)register0x00000054 + -0x3c) = PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      *(UIFont **)((int)register0x00000054 + -0x40) = unaff_r5;
      unaff_r5 = NGUITools::FindActive<UILabel>((void *)0x0,*(void **)PTR_DAT_0127cbf4);
      if (unaff_r5 != (UIFont *)0x0) {
        unaff_r11 = (unaff_r5->m_UnityRuntimeReferenceData).cachedPtr;
        if (0 < (int)unaff_r11) {
          unaff_r10 = &unaff_r5->mMat;
          unaff_r8 = (undefined1 *)0x0;
          do {
            if ((unaff_r5->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = (UILabel *)unaff_r10[(int)unaff_r8];
            if (unaff_r6 == (UILabel *)0x0) goto LAB_0004ecfe;
            bVar1 = UnityEngine.Behaviour::get_enabled
                              ((UnityEngine_Behaviour *)unaff_r6,(void *)0x0);
            if (bVar1) {
              unaff_r4 = (UIFont *)
                         UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)unaff_r6,(void *)0x0);
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3c) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x3c) + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar1 = NGUITools::GetActive
                                ((void *)0x0,(UnityEngine_GameObject *)unaff_r4,(void *)0x0);
              if ((bVar1) &&
                 (bVar1 = CheckIfRelated((void *)0x1,*(UIFont **)((int)register0x00000054 + -0x40),
                                         unaff_r6->mFont,method_03), bVar1)) {
                unaff_r4 = unaff_r6->mFont;
                UILabel::set_font(unaff_r6,(UIFont *)0x0,method_01);
                UILabel::set_font(unaff_r6,unaff_r4,method_02);
              }
            }
            unaff_r8 = unaff_r8 + 1;
          } while ((int)unaff_r8 < (int)unaff_r11);
        }
        unaff_r4 = *(UIFont **)((int)register0x00000054 + -0x40);
        if (unaff_r4->mSymbols != (void *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x38),0x14);
          uVar10 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x34))
                             (*(undefined4 *)((int)register0x00000054 + -0x38));
          pvVar2 = (void *)((ulonglong)uVar10 >> 0x20);
          unaff_r5 = (UIFont *)uVar10;
          if ((int)unaff_r5 < 1) {
            return (UnityEngine_Material *)unaff_r5;
          }
          unaff_r8 = (undefined1 *)((int)register0x00000054 + -0x38);
          unaff_r6 = (UILabel *)0x0;
          while (pvVar2 = get_symbols(unaff_r4,pvVar2), pvVar2 != (void *)0x0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            __this_00 = (BMSymbol *)
                        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x34))
                                  (*(undefined4 *)((int)register0x00000054 + -0x38),unaff_r6);
            if (__this_00 == (BMSymbol *)0x0) break;
            BMSymbol::MarkAsDirty(__this_00,(void *)0x0);
            unaff_r6 = (UILabel *)((int)&unaff_r6->klass + 1);
            pvVar2 = extraout_r1_00;
            if ((int)unaff_r5 <= (int)unaff_r6) {
              return extraout_r0;
            }
          }
        }
      }
    }
LAB_0004ecfe:
    unaff_lr = 0x4ed03;
    __this = (UIFont *)func_0x00e899f0();
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x40);
  } while( true );
  while (pUVar3 = pUVar3->mReplacement, pUVar3 != (UIAtlas *)0x0) {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return pUVar3->material;
}



// void UIFont__set_material (UIFont_o* __this, UnityEngine_Material_o* value, const MethodInfo* method);
// RVA 0x4adc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_material(UIFont *__this,UnityEngine_Material *value,void *method)

{
  bool bVar1;
  void *pvVar2;
  BMSymbol *__this_00;
  UnityEngine_Material *pUVar3;
  UnityEngine_Texture *value_00;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Object *y;
  void *method_01;
  void *method_02;
  void *method_03;
  int unaff_r4;
  int iVar4;
  UIFont *unaff_r5;
  UIFont *pUVar5;
  undefined4 uVar6;
  UILabel *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  UnityEngine_Material **unaff_r10;
  void *unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar7;
  undefined8 uVar8;
  
  uVar8 = CONCAT44(value,__this);
  do {
    y = (UnityEngine_Object *)((ulonglong)uVar8 >> 0x20);
    pUVar5 = (UIFont *)uVar8;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
    puVar7 = (undefined4 *)((int)register0x00000054 + -0xc);
    *puVar7 = unaff_r5;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    do {
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar5->mReplacement,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      unaff_r5 = pUVar5;
      if (!bVar1) goto LAB_0004ede6;
      pUVar5 = pUVar5->mReplacement;
    } while (pUVar5 != (UIFont *)0x0);
    func_0x00e899f0();
    unaff_r5 = pUVar5;
LAB_0004ede6:
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)unaff_r5->mMat,y,(void *)0x0);
    if (!bVar1) {
      return;
    }
    unaff_r5->mPMA = -1;
    unaff_r5->mMat = (UnityEngine_Material *)y;
    iVar4 = *(int *)((int)register0x00000054 + -0x10);
    uVar6 = *puVar7;
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *puVar7 = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = uVar6;
    *(int *)((int)register0x00000054 + -0x14) = iVar4;
    *(void **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(UnityEngine_Material ***)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 **)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar6 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
      uVar6 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar6;
      cRam0141c220 = '\x01';
    }
    pUVar5 = (UIFont *)0x0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)unaff_r5->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar2 = method_00;
    if (bVar1) {
      if (unaff_r5->mReplacement != (UIFont *)0x0) {
        MarkAsDirty(unaff_r5->mReplacement,method_00);
        pvVar2 = extraout_r1;
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(unaff_r5,pvVar2);
      unaff_r5->mSprite = (UIAtlas_Sprite *)0x0;
      *(undefined **)((int)register0x00000054 + -0x2c) = PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      *(UIFont **)((int)register0x00000054 + -0x30) = unaff_r5;
      unaff_r5 = NGUITools::FindActive<UILabel>((void *)0x0,*(void **)PTR_DAT_0127cbf4);
      if (unaff_r5 != (UIFont *)0x0) {
        unaff_r11 = (unaff_r5->m_UnityRuntimeReferenceData).cachedPtr;
        if (0 < (int)unaff_r11) {
          unaff_r10 = &unaff_r5->mMat;
          unaff_r8 = (undefined4 *)0x0;
          do {
            if ((unaff_r5->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = (UILabel *)unaff_r10[(int)unaff_r8];
            if (unaff_r6 == (UILabel *)0x0) goto LAB_0004ecfe;
            bVar1 = UnityEngine.Behaviour::get_enabled
                              ((UnityEngine_Behaviour *)unaff_r6,(void *)0x0);
            if (bVar1) {
              pUVar5 = (UIFont *)
                       UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)unaff_r6,(void *)0x0);
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2c) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x2c) + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar1 = NGUITools::GetActive((void *)0x0,(UnityEngine_GameObject *)pUVar5,(void *)0x0)
              ;
              if ((bVar1) &&
                 (bVar1 = CheckIfRelated((void *)0x1,*(UIFont **)((int)register0x00000054 + -0x30),
                                         unaff_r6->mFont,method_03), bVar1)) {
                pUVar5 = unaff_r6->mFont;
                UILabel::set_font(unaff_r6,(UIFont *)0x0,method_01);
                UILabel::set_font(unaff_r6,pUVar5,method_02);
              }
            }
            unaff_r8 = (undefined4 *)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < (int)unaff_r11);
        }
        pUVar5 = *(UIFont **)((int)register0x00000054 + -0x30);
        if (pUVar5->mSymbols != (void *)0x0) {
          func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x28),0x14);
          uVar8 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                            (*(undefined4 *)((int)register0x00000054 + -0x28));
          pvVar2 = (void *)((ulonglong)uVar8 >> 0x20);
          unaff_r5 = (UIFont *)uVar8;
          if ((int)unaff_r5 < 1) {
            return;
          }
          unaff_r8 = (undefined4 *)((int)register0x00000054 + -0x28);
          unaff_r6 = (UILabel *)0x0;
          while (pvVar2 = get_symbols(pUVar5,pvVar2), pvVar2 != (void *)0x0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            __this_00 = (BMSymbol *)
                        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                                  (*(undefined4 *)((int)register0x00000054 + -0x28),unaff_r6);
            if (__this_00 == (BMSymbol *)0x0) break;
            BMSymbol::MarkAsDirty(__this_00,(void *)0x0);
            unaff_r6 = (UILabel *)((int)&unaff_r6->klass + 1);
            pvVar2 = extraout_r1_00;
            if ((int)unaff_r5 <= (int)unaff_r6) {
              return;
            }
          }
        }
      }
    }
LAB_0004ecfe:
    unaff_r4 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x4ed03;
    *(undefined4 **)((int)register0x00000054 + -0x38) = (undefined4 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r5;
    puVar7 = (undefined4 *)((int)register0x00000054 + -0x40);
    *puVar7 = pUVar5;
    unaff_r7 = (undefined4 *)((int)register0x00000054 + -0x38);
    do {
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(unaff_r4 + 0x34),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) goto LAB_0004ed24;
      unaff_r4 = *(int *)(unaff_r4 + 0x34);
    } while (unaff_r4 != 0);
    func_0x00e899f0();
LAB_0004ed24:
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(unaff_r4 + 0x30),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      iVar4 = *(int *)(unaff_r4 + 0x30);
      if (iVar4 != 0) {
        *(undefined4 *)((int)register0x00000054 + -0x34) =
             *(undefined4 *)((int)register0x00000054 + -0x34);
        *(undefined4 *)((int)register0x00000054 + -0x38) =
             *(undefined4 *)((int)register0x00000054 + -0x38);
        *(undefined4 *)((int)register0x00000054 + -0x3c) = *puVar7;
        do {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x20),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar1) {
            return;
          }
          iVar4 = *(int *)(iVar4 + 0x20);
        } while (iVar4 != 0);
        func_0x00e899f0();
        return;
      }
    }
    else {
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(unaff_r4 + 0x10),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      unaff_r5 = (UIFont *)(uint)bVar1;
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(unaff_r4 + 0x40),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (unaff_r5 == (UIFont *)0x1) {
        if (!bVar1) {
          return;
        }
        if (*(UnityEngine_Font **)(unaff_r4 + 0x40) != (UnityEngine_Font *)0x0) {
          unaff_r5 = *(UIFont **)(unaff_r4 + 0x10);
          pUVar3 = UnityEngine.Font::get_material
                             (*(UnityEngine_Font **)(unaff_r4 + 0x40),(void *)0x0);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)unaff_r5,(UnityEngine_Object *)pUVar3
                             ,(void *)0x0);
          if (!bVar1) {
            return;
          }
          if (*(UnityEngine_Font **)(unaff_r4 + 0x40) != (UnityEngine_Font *)0x0) {
            unaff_r5 = *(UIFont **)(unaff_r4 + 0x10);
            pUVar3 = UnityEngine.Font::get_material
                               (*(UnityEngine_Font **)(unaff_r4 + 0x40),(void *)0x0);
            if ((pUVar3 != (UnityEngine_Material *)0x0) &&
               (value_00 = UnityEngine.Material::get_mainTexture(pUVar3,(void *)0x0),
               unaff_r5 != (UIFont *)0x0)) {
              UnityEngine.Material::set_mainTexture
                        ((UnityEngine_Material *)unaff_r5,value_00,(void *)0x0);
              return;
            }
          }
        }
      }
      else {
        if (!bVar1) {
          return;
        }
        iVar4 = *(int *)(unaff_r4 + 0x40);
        if (iVar4 != 0) {
          *(undefined4 *)((int)register0x00000054 + -0x34) =
               *(undefined4 *)((int)register0x00000054 + -0x34);
          *(undefined4 *)((int)register0x00000054 + -0x38) =
               *(undefined4 *)((int)register0x00000054 + -0x38);
          *(undefined4 *)((int)register0x00000054 + -0x3c) =
               *(undefined4 *)((int)register0x00000054 + -0x3c);
          *(undefined4 *)((int)register0x00000054 + -0x40) = *puVar7;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014243d8)(iVar4);
          return;
        }
      }
    }
    unaff_lr = 0x4edc3;
    uVar8 = func_0x00e899f0();
    register0x00000054 = (BADSPACEBASE *)puVar7;
  } while( true );
}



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



// void UIFont__set_uvRect (UIFont_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x4b274

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_uvRect(UIFont *__this,UnityEngine_Rect value,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UIFont *x;
  void *pvVar3;
  BMSymbol *__this_00;
  int iVar4;
  int iVar5;
  UnityEngine_Material *pUVar6;
  UnityEngine_Texture *value_00;
  UIAtlas_Sprite *pUVar7;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Object *y;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_01;
  void *method_02;
  float in_r2;
  void *method_03;
  float in_r3;
  UIFont *value_01;
  int unaff_r4;
  undefined4 unaff_r5;
  UILabel *unaff_r6;
  undefined4 unaff_r7;
  undefined4 *unaff_r8;
  UnityEngine_Material **unaff_r10;
  void *unaff_r11;
  undefined4 *puVar8;
  undefined4 unaff_lr;
  undefined4 *puVar9;
  undefined1 extraout_var [12];
  float extraout_s4;
  UnityEngine_Rect in_q1;
  undefined1 extraout_var_00 [12];
  undefined8 uVar10;
  float in_stack_00000000;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar3 = extraout_r1_01;
    if (!bVar1) goto LAB_0004f2a4;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  value.m_XMin = (float)func_0x00e899f0();
  in_q1.m_YMin = (float)extraout_var_00._0_4_;
  in_q1.m_Width = (float)extraout_var_00._4_4_;
  in_q1.m_Height = (float)extraout_var_00._8_4_;
  in_q1.m_XMin = extraout_s4;
  value.m_YMin = (float)extraout_var._0_4_;
  value.m_Width = (float)extraout_var._4_4_;
  value.m_Height = (float)extraout_var._8_4_;
  pvVar3 = extraout_r1_02;
LAB_0004f2a4:
  pUVar7 = get_sprite(__this,pvVar3);
  if ((pUVar7 != (UIAtlas_Sprite *)0x0) ||
     (bVar1 = UnityEngine.Rect::op_Inequality
                        ((void *)0x0,value,in_q1,(void *)(__this->mUVRect).m_XMin), !bVar1)) {
    return;
  }
  (__this->mUVRect).m_XMin = (float)method;
  (__this->mUVRect).m_YMin = in_r2;
  (__this->mUVRect).m_Width = in_r3;
  (__this->mUVRect).m_Height = in_stack_00000000;
  puVar8 = (undefined4 *)register0x00000054;
  do {
    puVar8[-1] = unaff_lr;
    puVar8[-2] = unaff_r7;
    puVar8[-3] = unaff_r6;
    puVar8[-4] = unaff_r5;
    puVar8[-5] = unaff_r4;
    puVar8[-6] = unaff_r11;
    puVar8[-7] = unaff_r10;
    puVar8[-8] = unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar2 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar2;
      cRam0141c220 = '\x01';
    }
    value_01 = (UIFont *)0x0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar3 = method_00;
    if (bVar1) {
      x = __this;
      if (__this->mReplacement != (UIFont *)0x0) {
        MarkAsDirty(__this->mReplacement,method_00);
        pvVar3 = extraout_r1;
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(__this,pvVar3);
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
            unaff_r6 = (UILabel *)unaff_r10[(int)unaff_r8];
            if (unaff_r6 == (UILabel *)0x0) goto LAB_0004ecfe;
            bVar1 = UnityEngine.Behaviour::get_enabled
                              ((UnityEngine_Behaviour *)unaff_r6,(void *)0x0);
            if (bVar1) {
              value_01 = (UIFont *)
                         UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)unaff_r6,(void *)0x0);
              if (((*(byte *)(*(int *)puVar8[-0xb] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar8[-0xb] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar1 = NGUITools::GetActive
                                ((void *)0x0,(UnityEngine_GameObject *)value_01,(void *)0x0);
              if ((bVar1) &&
                 (bVar1 = CheckIfRelated((void *)0x1,(UIFont *)puVar8[-0xc],unaff_r6->mFont,
                                         method_03), bVar1)) {
                value_01 = unaff_r6->mFont;
                UILabel::set_font(unaff_r6,(UIFont *)0x0,method_01);
                UILabel::set_font(unaff_r6,value_01,method_02);
              }
            }
            unaff_r8 = (undefined4 *)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < (int)unaff_r11);
        }
        value_01 = (UIFont *)puVar8[-0xc];
        if (value_01->mSymbols != (void *)0x0) {
          func_0x00e97d5c(puVar8 + -10,0x14);
          uVar10 = (**(code **)puVar8[-9])(puVar8[-10]);
          pvVar3 = (void *)((ulonglong)uVar10 >> 0x20);
          x = (UIFont *)uVar10;
          if ((int)x < 1) {
            return;
          }
          unaff_r8 = puVar8 + -10;
          unaff_r6 = (UILabel *)0x0;
          while (pvVar3 = get_symbols(value_01,pvVar3), pvVar3 != (void *)0x0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            __this_00 = (BMSymbol *)(**(code **)puVar8[-9])(puVar8[-10],unaff_r6);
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
    puVar8[-0xd] = 0x4ed03;
    puVar8[-0xe] = puVar8 + -2;
    puVar8[-0xf] = x;
    puVar9 = puVar8 + -0x10;
    *puVar9 = value_01;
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
      iVar5 = *(int *)(iVar4 + 0x30);
      if (iVar5 != 0) {
        puVar8[-0xd] = puVar8[-0xd];
        puVar8[-0xe] = puVar8[-0xe];
        puVar8[-0xf] = *puVar9;
        do {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x20),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar1) {
            return;
          }
          iVar5 = *(int *)(iVar5 + 0x20);
        } while (iVar5 != 0);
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
          pUVar6 = UnityEngine.Font::get_material(*(UnityEngine_Font **)(iVar4 + 0x40),(void *)0x0);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)pUVar6,
                             (void *)0x0);
          if (!bVar1) {
            return;
          }
          if (*(UnityEngine_Font **)(iVar4 + 0x40) != (UnityEngine_Font *)0x0) {
            x = *(UIFont **)(iVar4 + 0x10);
            pUVar6 = UnityEngine.Font::get_material
                               (*(UnityEngine_Font **)(iVar4 + 0x40),(void *)0x0);
            if ((pUVar6 != (UnityEngine_Material *)0x0) &&
               (value_00 = UnityEngine.Material::get_mainTexture(pUVar6,(void *)0x0),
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
        iVar5 = *(int *)(iVar4 + 0x40);
        if (iVar5 != 0) {
          puVar8[-0xd] = puVar8[-0xd];
          puVar8[-0xe] = puVar8[-0xe];
          puVar8[-0xf] = puVar8[-0xf];
          puVar8[-0x10] = *puVar9;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014243d8)(iVar5);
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
    puVar8[-0x14] = iVar4;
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
    unaff_r4 = puVar8[-0x14];
    unaff_r5 = puVar8[-0x13];
    unaff_r7 = puVar8[-0x12];
    unaff_lr = puVar8[-0x11];
    puVar8 = puVar9;
  } while( true );
}



// System_String_o* UIFont__get_spriteName (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b2ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UIFont::get_spriteName(UIFont *__this,void *method)

{
  bool bVar1;
  BMFont *pBVar2;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_0004f30c;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
LAB_0004f30c:
  pBVar2 = __this->mFont;
  if (pBVar2 == (BMFont *)0x0) {
    pBVar2 = (BMFont *)func_0x00e899f0();
  }
  return pBVar2->mSpriteName;
}



// void UIFont__set_spriteName (UIFont_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x4b320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_spriteName(UIFont *__this,System_String *value,void *method)

{
  undefined *puVar1;
  bool bVar2;
  UIFont *x;
  void *pvVar3;
  BMSymbol *__this_00;
  int iVar4;
  UnityEngine_Material *pUVar5;
  UnityEngine_Texture *value_00;
  undefined4 uVar6;
  System_String *a;
  int iVar7;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Object *y;
  void *method_01;
  void *method_02;
  void *method_03;
  UIFont *value_01;
  int unaff_r4;
  undefined4 unaff_r5;
  UILabel *unaff_r6;
  undefined4 unaff_r7;
  undefined4 *unaff_r8;
  UnityEngine_Material **unaff_r10;
  void *unaff_r11;
  undefined4 *puVar8;
  undefined4 unaff_lr;
  undefined4 *puVar9;
  undefined8 uVar10;
  
  puVar1 = PTR_DAT_0127c380;
  do {
    if (cRam0141c218 == '\0') {
      uVar6 = func_0x00e8e7f8(1);
      *(undefined4 *)puVar1 = uVar6;
      cRam0141c218 = '\x01';
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) goto LAB_0004f370;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
LAB_0004f370:
  if (__this->mFont != (BMFont *)0x0) {
    a = BMFont::get_spriteName(__this->mFont,(void *)0x0);
    iVar7 = *(int *)puVar1;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Inequality((void *)0x0,a,value,(void *)0x0);
    if (!bVar2) {
      return;
    }
    if (__this->mFont != (BMFont *)0x0) {
      BMFont::set_spriteName(__this->mFont,value,(void *)0x0);
      puVar8 = (undefined4 *)register0x00000054;
      do {
        puVar8[-1] = unaff_lr;
        puVar8[-2] = unaff_r7;
        puVar8[-3] = unaff_r6;
        puVar8[-4] = unaff_r5;
        puVar8[-5] = unaff_r4;
        puVar8[-6] = unaff_r11;
        puVar8[-7] = unaff_r10;
        puVar8[-8] = unaff_r8;
        if (cRam0141c220 == '\0') {
          uVar6 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
          uVar6 = func_0x00e8e864(0x800000d3);
          *(undefined4 *)PTR_DAT_0127cbf4 = uVar6;
          cRam0141c220 = '\x01';
        }
        value_01 = (UIFont *)0x0;
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        pvVar3 = method_00;
        if (bVar2) {
          x = __this;
          if (__this->mReplacement != (UIFont *)0x0) {
            MarkAsDirty(__this->mReplacement,method_00);
            pvVar3 = extraout_r1;
            goto LAB_0004ebd8;
          }
        }
        else {
LAB_0004ebd8:
          RecalculateDynamicOffset(__this,pvVar3);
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
                unaff_r6 = (UILabel *)unaff_r10[(int)unaff_r8];
                if (unaff_r6 == (UILabel *)0x0) goto LAB_0004ecfe;
                bVar2 = UnityEngine.Behaviour::get_enabled
                                  ((UnityEngine_Behaviour *)unaff_r6,(void *)0x0);
                if (bVar2) {
                  value_01 = (UIFont *)
                             UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)unaff_r6,(void *)0x0);
                  if (((*(byte *)(*(int *)puVar8[-0xb] + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar8[-0xb] + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar2 = NGUITools::GetActive
                                    ((void *)0x0,(UnityEngine_GameObject *)value_01,(void *)0x0);
                  if ((bVar2) &&
                     (bVar2 = CheckIfRelated((void *)0x1,(UIFont *)puVar8[-0xc],unaff_r6->mFont,
                                             method_03), bVar2)) {
                    value_01 = unaff_r6->mFont;
                    UILabel::set_font(unaff_r6,(UIFont *)0x0,method_01);
                    UILabel::set_font(unaff_r6,value_01,method_02);
                  }
                }
                unaff_r8 = (undefined4 *)((int)unaff_r8 + 1);
              } while ((int)unaff_r8 < (int)unaff_r11);
            }
            value_01 = (UIFont *)puVar8[-0xc];
            if (value_01->mSymbols != (void *)0x0) {
              func_0x00e97d5c(puVar8 + -10,0x14);
              uVar10 = (**(code **)puVar8[-9])(puVar8[-10]);
              pvVar3 = (void *)((ulonglong)uVar10 >> 0x20);
              x = (UIFont *)uVar10;
              if ((int)x < 1) {
                return;
              }
              unaff_r8 = puVar8 + -10;
              unaff_r6 = (UILabel *)0x0;
              while (pvVar3 = get_symbols(value_01,pvVar3), pvVar3 != (void *)0x0) {
                func_0x00e97d5c(unaff_r8,0x1f);
                __this_00 = (BMSymbol *)(**(code **)puVar8[-9])(puVar8[-10],unaff_r6);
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
        iVar7 = func_0x00e899f0();
        puVar8[-0xd] = 0x4ed03;
        puVar8[-0xe] = puVar8 + -2;
        puVar8[-0xf] = x;
        puVar9 = puVar8 + -0x10;
        *puVar9 = value_01;
        do {
          bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar7 + 0x34),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar2) goto LAB_0004ed24;
          iVar7 = *(int *)(iVar7 + 0x34);
        } while (iVar7 != 0);
        func_0x00e899f0();
LAB_0004ed24:
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(iVar7 + 0x30),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar2) {
          iVar4 = *(int *)(iVar7 + 0x30);
          if (iVar4 != 0) {
            puVar8[-0xd] = puVar8[-0xd];
            puVar8[-0xe] = puVar8[-0xe];
            puVar8[-0xf] = *puVar9;
            do {
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x20),
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (!bVar2) {
                return;
              }
              iVar4 = *(int *)(iVar4 + 0x20);
            } while (iVar4 != 0);
            func_0x00e899f0();
            return;
          }
        }
        else {
          bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar7 + 0x10),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          x = (UIFont *)(uint)bVar2;
          bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar7 + 0x40),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (x == (UIFont *)0x1) {
            if (!bVar2) {
              return;
            }
            if (*(UnityEngine_Font **)(iVar7 + 0x40) != (UnityEngine_Font *)0x0) {
              x = *(UIFont **)(iVar7 + 0x10);
              pUVar5 = UnityEngine.Font::get_material
                                 (*(UnityEngine_Font **)(iVar7 + 0x40),(void *)0x0);
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)pUVar5,
                                 (void *)0x0);
              if (!bVar2) {
                return;
              }
              if (*(UnityEngine_Font **)(iVar7 + 0x40) != (UnityEngine_Font *)0x0) {
                x = *(UIFont **)(iVar7 + 0x10);
                pUVar5 = UnityEngine.Font::get_material
                                   (*(UnityEngine_Font **)(iVar7 + 0x40),(void *)0x0);
                if ((pUVar5 != (UnityEngine_Material *)0x0) &&
                   (value_00 = UnityEngine.Material::get_mainTexture(pUVar5,(void *)0x0),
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
            iVar4 = *(int *)(iVar7 + 0x40);
            if (iVar4 != 0) {
              puVar8[-0xd] = puVar8[-0xd];
              puVar8[-0xe] = puVar8[-0xe];
              puVar8[-0xf] = puVar8[-0xf];
              puVar8[-0x10] = *puVar9;
              if (pcRam014243d8 == (code *)0x0) {
                pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
              }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam014243d8)(iVar4);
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
        puVar8[-0x14] = iVar7;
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
        unaff_r4 = puVar8[-0x14];
        unaff_r5 = puVar8[-0x13];
        unaff_r7 = puVar8[-0x12];
        unaff_lr = puVar8[-0x11];
        puVar8 = puVar9;
      } while( true );
    }
  }
  iVar7 = func_0x00e899f0();
  do {
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar7 + 0x34),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) {
      return;
    }
    iVar7 = *(int *)(iVar7 + 0x34);
  } while (iVar7 != 0);
  func_0x00e899f0();
  return;
}



// int32_t UIFont__get_horizontalSpacing (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b3c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIFont::get_horizontalSpacing(UIFont *__this,void *method)

{
  bool bVar1;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_0004f3e8;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
LAB_0004f3e8:
  return __this->mSpacingX;
}



// void UIFont__set_horizontalSpacing (UIFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4b3ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_horizontalSpacing(UIFont *__this,int value,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UIFont *x;
  void *pvVar3;
  BMSymbol *__this_00;
  int iVar4;
  int iVar5;
  UnityEngine_Material *pUVar6;
  UnityEngine_Texture *value_00;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Object *y;
  void *method_01;
  void *method_02;
  void *method_03;
  UIFont *value_01;
  int unaff_r4;
  undefined4 unaff_r5;
  UILabel *unaff_r6;
  undefined4 unaff_r7;
  undefined4 *unaff_r8;
  UnityEngine_Material **unaff_r10;
  void *unaff_r11;
  undefined4 *puVar7;
  undefined4 unaff_lr;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_0004f40e;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
LAB_0004f40e:
  if (__this->mSpacingX == value) {
    return;
  }
  __this->mSpacingX = value;
  puVar7 = (undefined4 *)register0x00000054;
  do {
    puVar7[-1] = unaff_lr;
    puVar7[-2] = unaff_r7;
    puVar7[-3] = unaff_r6;
    puVar7[-4] = unaff_r5;
    puVar7[-5] = unaff_r4;
    puVar7[-6] = unaff_r11;
    puVar7[-7] = unaff_r10;
    puVar7[-8] = unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar2 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar2;
      cRam0141c220 = '\x01';
    }
    value_01 = (UIFont *)0x0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar3 = method_00;
    if (bVar1) {
      x = __this;
      if (__this->mReplacement != (UIFont *)0x0) {
        MarkAsDirty(__this->mReplacement,method_00);
        pvVar3 = extraout_r1;
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(__this,pvVar3);
      __this->mSprite = (UIAtlas_Sprite *)0x0;
      puVar7[-0xb] = PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar7[-0xc] = __this;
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
            bVar1 = UnityEngine.Behaviour::get_enabled
                              ((UnityEngine_Behaviour *)unaff_r6,(void *)0x0);
            if (bVar1) {
              value_01 = (UIFont *)
                         UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)unaff_r6,(void *)0x0);
              if (((*(byte *)(*(int *)puVar7[-0xb] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar7[-0xb] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar1 = NGUITools::GetActive
                                ((void *)0x0,(UnityEngine_GameObject *)value_01,(void *)0x0);
              if ((bVar1) &&
                 (bVar1 = CheckIfRelated((void *)0x1,(UIFont *)puVar7[-0xc],unaff_r6->mFont,
                                         method_03), bVar1)) {
                value_01 = unaff_r6->mFont;
                UILabel::set_font(unaff_r6,(UIFont *)0x0,method_01);
                UILabel::set_font(unaff_r6,value_01,method_02);
              }
            }
            unaff_r8 = (undefined4 *)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < (int)unaff_r11);
        }
        value_01 = (UIFont *)puVar7[-0xc];
        if (value_01->mSymbols != (void *)0x0) {
          func_0x00e97d5c(puVar7 + -10,0x14);
          uVar9 = (**(code **)puVar7[-9])(puVar7[-10]);
          pvVar3 = (void *)((ulonglong)uVar9 >> 0x20);
          x = (UIFont *)uVar9;
          if ((int)x < 1) {
            return;
          }
          unaff_r8 = puVar7 + -10;
          unaff_r6 = (UILabel *)0x0;
          while (pvVar3 = get_symbols(value_01,pvVar3), pvVar3 != (void *)0x0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            __this_00 = (BMSymbol *)(**(code **)puVar7[-9])(puVar7[-10],unaff_r6);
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
    puVar7[-0xd] = 0x4ed03;
    puVar7[-0xe] = puVar7 + -2;
    puVar7[-0xf] = x;
    puVar8 = puVar7 + -0x10;
    *puVar8 = value_01;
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
      iVar5 = *(int *)(iVar4 + 0x30);
      if (iVar5 != 0) {
        puVar7[-0xd] = puVar7[-0xd];
        puVar7[-0xe] = puVar7[-0xe];
        puVar7[-0xf] = *puVar8;
        do {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x20),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar1) {
            return;
          }
          iVar5 = *(int *)(iVar5 + 0x20);
        } while (iVar5 != 0);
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
          pUVar6 = UnityEngine.Font::get_material(*(UnityEngine_Font **)(iVar4 + 0x40),(void *)0x0);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)pUVar6,
                             (void *)0x0);
          if (!bVar1) {
            return;
          }
          if (*(UnityEngine_Font **)(iVar4 + 0x40) != (UnityEngine_Font *)0x0) {
            x = *(UIFont **)(iVar4 + 0x10);
            pUVar6 = UnityEngine.Font::get_material
                               (*(UnityEngine_Font **)(iVar4 + 0x40),(void *)0x0);
            if ((pUVar6 != (UnityEngine_Material *)0x0) &&
               (value_00 = UnityEngine.Material::get_mainTexture(pUVar6,(void *)0x0),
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
        iVar5 = *(int *)(iVar4 + 0x40);
        if (iVar5 != 0) {
          puVar7[-0xd] = puVar7[-0xd];
          puVar7[-0xe] = puVar7[-0xe];
          puVar7[-0xf] = puVar7[-0xf];
          puVar7[-0x10] = *puVar8;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014243d8)(iVar5);
          return;
        }
      }
    }
    uVar9 = func_0x00e899f0();
    y = (UnityEngine_Object *)((ulonglong)uVar9 >> 0x20);
    __this = (UIFont *)uVar9;
    puVar7[-0x11] = 0x4edc3;
    puVar7[-0x12] = puVar7 + -0xe;
    puVar7[-0x13] = x;
    puVar7[-0x14] = iVar4;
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
    unaff_r4 = puVar7[-0x14];
    unaff_r5 = puVar7[-0x13];
    unaff_r7 = puVar7[-0x12];
    unaff_lr = puVar7[-0x11];
    puVar7 = puVar8;
  } while( true );
}



// int32_t UIFont__get_verticalSpacing (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b424

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIFont::get_verticalSpacing(UIFont *__this,void *method)

{
  bool bVar1;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_0004f444;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
LAB_0004f444:
  return __this->mSpacingY;
}



// void UIFont__set_verticalSpacing (UIFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4b448

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_verticalSpacing(UIFont *__this,int value,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UIFont *x;
  void *pvVar3;
  BMSymbol *__this_00;
  int iVar4;
  int iVar5;
  UnityEngine_Material *pUVar6;
  UnityEngine_Texture *value_00;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Object *y;
  void *method_01;
  void *method_02;
  void *method_03;
  UIFont *value_01;
  int unaff_r4;
  undefined4 unaff_r5;
  UILabel *unaff_r6;
  undefined4 unaff_r7;
  undefined4 *unaff_r8;
  UnityEngine_Material **unaff_r10;
  void *unaff_r11;
  undefined4 *puVar7;
  undefined4 unaff_lr;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_0004f46a;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
LAB_0004f46a:
  if (__this->mSpacingY == value) {
    return;
  }
  __this->mSpacingY = value;
  puVar7 = (undefined4 *)register0x00000054;
  do {
    puVar7[-1] = unaff_lr;
    puVar7[-2] = unaff_r7;
    puVar7[-3] = unaff_r6;
    puVar7[-4] = unaff_r5;
    puVar7[-5] = unaff_r4;
    puVar7[-6] = unaff_r11;
    puVar7[-7] = unaff_r10;
    puVar7[-8] = unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar2 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar2;
      cRam0141c220 = '\x01';
    }
    value_01 = (UIFont *)0x0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar3 = method_00;
    if (bVar1) {
      x = __this;
      if (__this->mReplacement != (UIFont *)0x0) {
        MarkAsDirty(__this->mReplacement,method_00);
        pvVar3 = extraout_r1;
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(__this,pvVar3);
      __this->mSprite = (UIAtlas_Sprite *)0x0;
      puVar7[-0xb] = PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar7[-0xc] = __this;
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
            bVar1 = UnityEngine.Behaviour::get_enabled
                              ((UnityEngine_Behaviour *)unaff_r6,(void *)0x0);
            if (bVar1) {
              value_01 = (UIFont *)
                         UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)unaff_r6,(void *)0x0);
              if (((*(byte *)(*(int *)puVar7[-0xb] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar7[-0xb] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar1 = NGUITools::GetActive
                                ((void *)0x0,(UnityEngine_GameObject *)value_01,(void *)0x0);
              if ((bVar1) &&
                 (bVar1 = CheckIfRelated((void *)0x1,(UIFont *)puVar7[-0xc],unaff_r6->mFont,
                                         method_03), bVar1)) {
                value_01 = unaff_r6->mFont;
                UILabel::set_font(unaff_r6,(UIFont *)0x0,method_01);
                UILabel::set_font(unaff_r6,value_01,method_02);
              }
            }
            unaff_r8 = (undefined4 *)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < (int)unaff_r11);
        }
        value_01 = (UIFont *)puVar7[-0xc];
        if (value_01->mSymbols != (void *)0x0) {
          func_0x00e97d5c(puVar7 + -10,0x14);
          uVar9 = (**(code **)puVar7[-9])(puVar7[-10]);
          pvVar3 = (void *)((ulonglong)uVar9 >> 0x20);
          x = (UIFont *)uVar9;
          if ((int)x < 1) {
            return;
          }
          unaff_r8 = puVar7 + -10;
          unaff_r6 = (UILabel *)0x0;
          while (pvVar3 = get_symbols(value_01,pvVar3), pvVar3 != (void *)0x0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            __this_00 = (BMSymbol *)(**(code **)puVar7[-9])(puVar7[-10],unaff_r6);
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
    puVar7[-0xd] = 0x4ed03;
    puVar7[-0xe] = puVar7 + -2;
    puVar7[-0xf] = x;
    puVar8 = puVar7 + -0x10;
    *puVar8 = value_01;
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
      iVar5 = *(int *)(iVar4 + 0x30);
      if (iVar5 != 0) {
        puVar7[-0xd] = puVar7[-0xd];
        puVar7[-0xe] = puVar7[-0xe];
        puVar7[-0xf] = *puVar8;
        do {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x20),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar1) {
            return;
          }
          iVar5 = *(int *)(iVar5 + 0x20);
        } while (iVar5 != 0);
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
          pUVar6 = UnityEngine.Font::get_material(*(UnityEngine_Font **)(iVar4 + 0x40),(void *)0x0);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)pUVar6,
                             (void *)0x0);
          if (!bVar1) {
            return;
          }
          if (*(UnityEngine_Font **)(iVar4 + 0x40) != (UnityEngine_Font *)0x0) {
            x = *(UIFont **)(iVar4 + 0x10);
            pUVar6 = UnityEngine.Font::get_material
                               (*(UnityEngine_Font **)(iVar4 + 0x40),(void *)0x0);
            if ((pUVar6 != (UnityEngine_Material *)0x0) &&
               (value_00 = UnityEngine.Material::get_mainTexture(pUVar6,(void *)0x0),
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
        iVar5 = *(int *)(iVar4 + 0x40);
        if (iVar5 != 0) {
          puVar7[-0xd] = puVar7[-0xd];
          puVar7[-0xe] = puVar7[-0xe];
          puVar7[-0xf] = puVar7[-0xf];
          puVar7[-0x10] = *puVar8;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014243d8)(iVar5);
          return;
        }
      }
    }
    uVar9 = func_0x00e899f0();
    y = (UnityEngine_Object *)((ulonglong)uVar9 >> 0x20);
    __this = (UIFont *)uVar9;
    puVar7[-0x11] = 0x4edc3;
    puVar7[-0x12] = puVar7 + -0xe;
    puVar7[-0x13] = x;
    puVar7[-0x14] = iVar4;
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
    unaff_r4 = puVar7[-0x14];
    unaff_r5 = puVar7[-0x13];
    unaff_r7 = puVar7[-0x12];
    unaff_lr = puVar7[-0x11];
    puVar7 = puVar8;
  } while( true );
}



// bool UIFont__get_isValid (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::get_isValid(UIFont *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mDynamicFont,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    return true;
  }
  if (__this->mFont != (BMFont *)0x0) {
    bVar1 = BMFont::get_isValid(__this->mFont,(void *)0x0);
    return bVar1;
  }
  iVar3 = func_0x00e899f0();
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x34),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) goto LAB_0004f4cc;
    iVar3 = *(int *)(iVar3 + 0x34);
  } while (iVar3 != 0);
  func_0x00e899f0();
LAB_0004f4cc:
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x40),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    return (bool)(char)*(undefined4 *)(iVar3 + 0x44);
  }
  if (*(int *)(iVar3 + 0x24) != 0) {
    return SUB41(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),0);
  }
  iVar3 = func_0x00e899f0();
  uVar4 = *(undefined4 *)(iVar3 + 0x40);
  if (pcRam01424a58 == (code *)0x0) {
    pcRam01424a58 =
         (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                 ,uVar4,0,0);
  }
  bVar2 = (*pcRam01424a58)(uVar4,0);
  return (bool)(bVar2 ^ 1);
}



// int32_t UIFont__get_size (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b4ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIFont::get_size(UIFont *__this,void *method)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_0004f4cc;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
LAB_0004f4cc:
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mDynamicFont,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    return __this->mDynamicFontSize;
  }
  if (__this->mFont != (BMFont *)0x0) {
    return __this->mFont->mSize;
  }
  iVar2 = func_0x00e899f0();
  uVar4 = *(undefined4 *)(iVar2 + 0x40);
  if (pcRam01424a58 == (code *)0x0) {
    pcRam01424a58 =
         (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                 ,uVar4,0,0);
  }
  uVar3 = (*pcRam01424a58)(uVar4,0);
  return uVar3 ^ 1;
}



// bool UIFont__get_isDynamic (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b4f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::get_isDynamic(UIFont *__this,void *method)

{
  byte bVar1;
  UnityEngine_Font *pUVar2;
  
  pUVar2 = __this->mDynamicFont;
  if (pcRam01424a58 == (code *)0x0) {
    pcRam01424a58 =
         (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                 ,pUVar2,0,0);
  }
  bVar1 = (*pcRam01424a58)(pUVar2,0);
  return (bool)(bVar1 ^ 1);
}



// UIFont_o* UIFont__get_replacement (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIFont * UIFont::get_replacement(UIFont *__this,void *method)

{
  return __this->mReplacement;
}



// void UIFont__set_replacement (UIFont_o* __this, UIFont_o* value, const MethodInfo* method);
// RVA 0x4b504

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_replacement(UIFont *__this,UIFont *value,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UIFont *x;
  void *pvVar3;
  BMSymbol *__this_00;
  int iVar4;
  int iVar5;
  UnityEngine_Material *pUVar6;
  UnityEngine_Texture *value_00;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Object *y;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  UIFont *value_01;
  int unaff_r4;
  undefined4 unaff_r5;
  UILabel *unaff_r6;
  undefined4 unaff_r7;
  undefined4 *unaff_r8;
  UnityEngine_Material **unaff_r10;
  void *unaff_r11;
  undefined4 *puVar7;
  undefined4 unaff_lr;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)value,(UnityEngine_Object *)__this,
                     (void *)0x0);
  if (bVar1) {
    value = (UIFont *)0x0;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                     (UnityEngine_Object *)value,(void *)0x0);
  if (!bVar1) {
    return;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)value,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (value == (UIFont *)0x0) {
      iVar4 = func_0x00e899f0();
      do {
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x34),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar1) {
          return;
        }
        iVar4 = *(int *)(iVar4 + 0x34);
      } while (iVar4 != 0);
      func_0x00e899f0();
      return;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)value->mReplacement,
                       (UnityEngine_Object *)__this,(void *)0x0);
    if (bVar1) {
      set_replacement(value,(UIFont *)0x0,method_04);
    }
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    MarkAsDirty(__this,method_01);
  }
  __this->mReplacement = value;
  puVar7 = (undefined4 *)register0x00000054;
  do {
    puVar7[-1] = unaff_lr;
    puVar7[-2] = unaff_r7;
    puVar7[-3] = unaff_r6;
    puVar7[-4] = unaff_r5;
    puVar7[-5] = unaff_r4;
    puVar7[-6] = unaff_r11;
    puVar7[-7] = unaff_r10;
    puVar7[-8] = unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar2 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar2;
      cRam0141c220 = '\x01';
    }
    value_01 = (UIFont *)0x0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar3 = method_00;
    if (bVar1) {
      x = __this;
      if (__this->mReplacement != (UIFont *)0x0) {
        MarkAsDirty(__this->mReplacement,method_00);
        pvVar3 = extraout_r1;
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(__this,pvVar3);
      __this->mSprite = (UIAtlas_Sprite *)0x0;
      puVar7[-0xb] = PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar7[-0xc] = __this;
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
            bVar1 = UnityEngine.Behaviour::get_enabled
                              ((UnityEngine_Behaviour *)unaff_r6,(void *)0x0);
            if (bVar1) {
              value_01 = (UIFont *)
                         UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)unaff_r6,(void *)0x0);
              if (((*(byte *)(*(int *)puVar7[-0xb] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar7[-0xb] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar1 = NGUITools::GetActive
                                ((void *)0x0,(UnityEngine_GameObject *)value_01,(void *)0x0);
              if ((bVar1) &&
                 (bVar1 = CheckIfRelated((void *)0x1,(UIFont *)puVar7[-0xc],unaff_r6->mFont,
                                         method_05), bVar1)) {
                value_01 = unaff_r6->mFont;
                UILabel::set_font(unaff_r6,(UIFont *)0x0,method_02);
                UILabel::set_font(unaff_r6,value_01,method_03);
              }
            }
            unaff_r8 = (undefined4 *)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < (int)unaff_r11);
        }
        value_01 = (UIFont *)puVar7[-0xc];
        if (value_01->mSymbols != (void *)0x0) {
          func_0x00e97d5c(puVar7 + -10,0x14);
          uVar9 = (**(code **)puVar7[-9])(puVar7[-10]);
          pvVar3 = (void *)((ulonglong)uVar9 >> 0x20);
          x = (UIFont *)uVar9;
          if ((int)x < 1) {
            return;
          }
          unaff_r8 = puVar7 + -10;
          unaff_r6 = (UILabel *)0x0;
          while (pvVar3 = get_symbols(value_01,pvVar3), pvVar3 != (void *)0x0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            __this_00 = (BMSymbol *)(**(code **)puVar7[-9])(puVar7[-10],unaff_r6);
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
    puVar7[-0xd] = 0x4ed03;
    puVar7[-0xe] = puVar7 + -2;
    puVar7[-0xf] = x;
    puVar8 = puVar7 + -0x10;
    *puVar8 = value_01;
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
      iVar5 = *(int *)(iVar4 + 0x30);
      if (iVar5 != 0) {
        puVar7[-0xd] = puVar7[-0xd];
        puVar7[-0xe] = puVar7[-0xe];
        puVar7[-0xf] = *puVar8;
        do {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x20),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar1) {
            return;
          }
          iVar5 = *(int *)(iVar5 + 0x20);
        } while (iVar5 != 0);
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
          pUVar6 = UnityEngine.Font::get_material(*(UnityEngine_Font **)(iVar4 + 0x40),(void *)0x0);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)pUVar6,
                             (void *)0x0);
          if (!bVar1) {
            return;
          }
          if (*(UnityEngine_Font **)(iVar4 + 0x40) != (UnityEngine_Font *)0x0) {
            x = *(UIFont **)(iVar4 + 0x10);
            pUVar6 = UnityEngine.Font::get_material
                               (*(UnityEngine_Font **)(iVar4 + 0x40),(void *)0x0);
            if ((pUVar6 != (UnityEngine_Material *)0x0) &&
               (value_00 = UnityEngine.Material::get_mainTexture(pUVar6,(void *)0x0),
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
        iVar5 = *(int *)(iVar4 + 0x40);
        if (iVar5 != 0) {
          puVar7[-0xd] = puVar7[-0xd];
          puVar7[-0xe] = puVar7[-0xe];
          puVar7[-0xf] = puVar7[-0xf];
          puVar7[-0x10] = *puVar8;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014243d8)(iVar5);
          return;
        }
      }
    }
    uVar9 = func_0x00e899f0();
    y = (UnityEngine_Object *)((ulonglong)uVar9 >> 0x20);
    __this = (UIFont *)uVar9;
    puVar7[-0x11] = 0x4edc3;
    puVar7[-0x12] = puVar7 + -0xe;
    puVar7[-0x13] = x;
    puVar7[-0x14] = iVar4;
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
    unaff_r4 = puVar7[-0x14];
    unaff_r5 = puVar7[-0x13];
    unaff_r7 = puVar7[-0x12];
    unaff_lr = puVar7[-0x11];
    puVar7 = puVar8;
  } while( true );
}



// UnityEngine_Font_o* UIFont__get_dynamicFont (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Font * UIFont::get_dynamicFont(UIFont *__this,void *method)

{
  bool bVar1;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_0004f5a0;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
LAB_0004f5a0:
  return __this->mDynamicFont;
}



// void UIFont__set_dynamicFont (UIFont_o* __this, UnityEngine_Font_o* value, const MethodInfo* method);
// RVA 0x4b5a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_dynamicFont(UIFont *__this,UnityEngine_Font *value,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UIFont *x;
  void *pvVar3;
  BMSymbol *__this_00;
  int iVar4;
  int iVar5;
  UnityEngine_Material *pUVar6;
  UnityEngine_Texture *value_00;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Object *y;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  UIFont *value_01;
  int unaff_r4;
  undefined4 unaff_r5;
  UILabel *unaff_r6;
  undefined4 unaff_r7;
  undefined4 *unaff_r8;
  UnityEngine_Material **unaff_r10;
  void *unaff_r11;
  undefined4 *puVar7;
  undefined4 unaff_lr;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_0004f5c6;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
LAB_0004f5c6:
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mDynamicFont,
                     (UnityEngine_Object *)value,(void *)0x0);
  if (!bVar1) {
    return;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mDynamicFont,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    set_material(__this,(UnityEngine_Material *)0x0,method_03);
  }
  __this->mDynamicFont = value;
  puVar7 = (undefined4 *)register0x00000054;
  do {
    puVar7[-1] = unaff_lr;
    puVar7[-2] = unaff_r7;
    puVar7[-3] = unaff_r6;
    puVar7[-4] = unaff_r5;
    puVar7[-5] = unaff_r4;
    puVar7[-6] = unaff_r11;
    puVar7[-7] = unaff_r10;
    puVar7[-8] = unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar2 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar2;
      cRam0141c220 = '\x01';
    }
    value_01 = (UIFont *)0x0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar3 = method_00;
    if (bVar1) {
      x = __this;
      if (__this->mReplacement != (UIFont *)0x0) {
        MarkAsDirty(__this->mReplacement,method_00);
        pvVar3 = extraout_r1;
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(__this,pvVar3);
      __this->mSprite = (UIAtlas_Sprite *)0x0;
      puVar7[-0xb] = PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar7[-0xc] = __this;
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
            bVar1 = UnityEngine.Behaviour::get_enabled
                              ((UnityEngine_Behaviour *)unaff_r6,(void *)0x0);
            if (bVar1) {
              value_01 = (UIFont *)
                         UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)unaff_r6,(void *)0x0);
              if (((*(byte *)(*(int *)puVar7[-0xb] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar7[-0xb] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar1 = NGUITools::GetActive
                                ((void *)0x0,(UnityEngine_GameObject *)value_01,(void *)0x0);
              if ((bVar1) &&
                 (bVar1 = CheckIfRelated((void *)0x1,(UIFont *)puVar7[-0xc],unaff_r6->mFont,
                                         method_04), bVar1)) {
                value_01 = unaff_r6->mFont;
                UILabel::set_font(unaff_r6,(UIFont *)0x0,method_01);
                UILabel::set_font(unaff_r6,value_01,method_02);
              }
            }
            unaff_r8 = (undefined4 *)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < (int)unaff_r11);
        }
        value_01 = (UIFont *)puVar7[-0xc];
        if (value_01->mSymbols != (void *)0x0) {
          func_0x00e97d5c(puVar7 + -10,0x14);
          uVar9 = (**(code **)puVar7[-9])(puVar7[-10]);
          pvVar3 = (void *)((ulonglong)uVar9 >> 0x20);
          x = (UIFont *)uVar9;
          if ((int)x < 1) {
            return;
          }
          unaff_r8 = puVar7 + -10;
          unaff_r6 = (UILabel *)0x0;
          while (pvVar3 = get_symbols(value_01,pvVar3), pvVar3 != (void *)0x0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            __this_00 = (BMSymbol *)(**(code **)puVar7[-9])(puVar7[-10],unaff_r6);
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
    puVar7[-0xd] = 0x4ed03;
    puVar7[-0xe] = puVar7 + -2;
    puVar7[-0xf] = x;
    puVar8 = puVar7 + -0x10;
    *puVar8 = value_01;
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
      iVar5 = *(int *)(iVar4 + 0x30);
      if (iVar5 != 0) {
        puVar7[-0xd] = puVar7[-0xd];
        puVar7[-0xe] = puVar7[-0xe];
        puVar7[-0xf] = *puVar8;
        do {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x20),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar1) {
            return;
          }
          iVar5 = *(int *)(iVar5 + 0x20);
        } while (iVar5 != 0);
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
          pUVar6 = UnityEngine.Font::get_material(*(UnityEngine_Font **)(iVar4 + 0x40),(void *)0x0);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)pUVar6,
                             (void *)0x0);
          if (!bVar1) {
            return;
          }
          if (*(UnityEngine_Font **)(iVar4 + 0x40) != (UnityEngine_Font *)0x0) {
            x = *(UIFont **)(iVar4 + 0x10);
            pUVar6 = UnityEngine.Font::get_material
                               (*(UnityEngine_Font **)(iVar4 + 0x40),(void *)0x0);
            if ((pUVar6 != (UnityEngine_Material *)0x0) &&
               (value_00 = UnityEngine.Material::get_mainTexture(pUVar6,(void *)0x0),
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
        iVar5 = *(int *)(iVar4 + 0x40);
        if (iVar5 != 0) {
          puVar7[-0xd] = puVar7[-0xd];
          puVar7[-0xe] = puVar7[-0xe];
          puVar7[-0xf] = puVar7[-0xf];
          puVar7[-0x10] = *puVar8;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014243d8)(iVar5);
          return;
        }
      }
    }
    uVar9 = func_0x00e899f0();
    y = (UnityEngine_Object *)((ulonglong)uVar9 >> 0x20);
    __this = (UIFont *)uVar9;
    puVar7[-0x11] = 0x4edc3;
    puVar7[-0x12] = puVar7 + -0xe;
    puVar7[-0x13] = x;
    puVar7[-0x14] = iVar4;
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
    unaff_r4 = puVar7[-0x14];
    unaff_r5 = puVar7[-0x13];
    unaff_r7 = puVar7[-0x12];
    unaff_lr = puVar7[-0x11];
    puVar7 = puVar8;
  } while( true );
}



// int32_t UIFont__get_dynamicFontSize (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b5fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIFont::get_dynamicFontSize(UIFont *__this,void *method)

{
  bool bVar1;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_0004f61c;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
LAB_0004f61c:
  return __this->mDynamicFontSize;
}



// void UIFont__set_dynamicFontSize (UIFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4b620

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_dynamicFontSize(UIFont *__this,int value,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UIFont *x;
  void *pvVar3;
  BMSymbol *__this_00;
  int iVar4;
  UnityEngine_Material *pUVar5;
  UnityEngine_Texture *value_00;
  int iVar6;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Object *y;
  void *method_01;
  void *method_02;
  void *method_03;
  UIFont *value_01;
  int unaff_r4;
  undefined4 unaff_r5;
  UILabel *unaff_r6;
  undefined4 unaff_r7;
  undefined4 *unaff_r8;
  UnityEngine_Material **unaff_r10;
  void *unaff_r11;
  undefined4 *puVar7;
  undefined4 unaff_lr;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_0004f644;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
LAB_0004f644:
  iVar6 = UnityEngine.Mathf::Clamp((void *)0x0,value,4,0x80,(void *)0x0);
  if (__this->mDynamicFontSize == iVar6) {
    return;
  }
  __this->mDynamicFontSize = iVar6;
  puVar7 = (undefined4 *)register0x00000054;
  do {
    puVar7[-1] = unaff_lr;
    puVar7[-2] = unaff_r7;
    puVar7[-3] = unaff_r6;
    puVar7[-4] = unaff_r5;
    puVar7[-5] = unaff_r4;
    puVar7[-6] = unaff_r11;
    puVar7[-7] = unaff_r10;
    puVar7[-8] = unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar2 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar2;
      cRam0141c220 = '\x01';
    }
    value_01 = (UIFont *)0x0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar3 = method_00;
    if (bVar1) {
      x = __this;
      if (__this->mReplacement != (UIFont *)0x0) {
        MarkAsDirty(__this->mReplacement,method_00);
        pvVar3 = extraout_r1;
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(__this,pvVar3);
      __this->mSprite = (UIAtlas_Sprite *)0x0;
      puVar7[-0xb] = PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar7[-0xc] = __this;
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
            bVar1 = UnityEngine.Behaviour::get_enabled
                              ((UnityEngine_Behaviour *)unaff_r6,(void *)0x0);
            if (bVar1) {
              value_01 = (UIFont *)
                         UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)unaff_r6,(void *)0x0);
              if (((*(byte *)(*(int *)puVar7[-0xb] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar7[-0xb] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar1 = NGUITools::GetActive
                                ((void *)0x0,(UnityEngine_GameObject *)value_01,(void *)0x0);
              if ((bVar1) &&
                 (bVar1 = CheckIfRelated((void *)0x1,(UIFont *)puVar7[-0xc],unaff_r6->mFont,
                                         method_03), bVar1)) {
                value_01 = unaff_r6->mFont;
                UILabel::set_font(unaff_r6,(UIFont *)0x0,method_01);
                UILabel::set_font(unaff_r6,value_01,method_02);
              }
            }
            unaff_r8 = (undefined4 *)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < (int)unaff_r11);
        }
        value_01 = (UIFont *)puVar7[-0xc];
        if (value_01->mSymbols != (void *)0x0) {
          func_0x00e97d5c(puVar7 + -10,0x14);
          uVar9 = (**(code **)puVar7[-9])(puVar7[-10]);
          pvVar3 = (void *)((ulonglong)uVar9 >> 0x20);
          x = (UIFont *)uVar9;
          if ((int)x < 1) {
            return;
          }
          unaff_r8 = puVar7 + -10;
          unaff_r6 = (UILabel *)0x0;
          while (pvVar3 = get_symbols(value_01,pvVar3), pvVar3 != (void *)0x0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            __this_00 = (BMSymbol *)(**(code **)puVar7[-9])(puVar7[-10],unaff_r6);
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
    iVar6 = func_0x00e899f0();
    puVar7[-0xd] = 0x4ed03;
    puVar7[-0xe] = puVar7 + -2;
    puVar7[-0xf] = x;
    puVar8 = puVar7 + -0x10;
    *puVar8 = value_01;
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
      iVar4 = *(int *)(iVar6 + 0x30);
      if (iVar4 != 0) {
        puVar7[-0xd] = puVar7[-0xd];
        puVar7[-0xe] = puVar7[-0xe];
        puVar7[-0xf] = *puVar8;
        do {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x20),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar1) {
            return;
          }
          iVar4 = *(int *)(iVar4 + 0x20);
        } while (iVar4 != 0);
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
          pUVar5 = UnityEngine.Font::get_material(*(UnityEngine_Font **)(iVar6 + 0x40),(void *)0x0);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)pUVar5,
                             (void *)0x0);
          if (!bVar1) {
            return;
          }
          if (*(UnityEngine_Font **)(iVar6 + 0x40) != (UnityEngine_Font *)0x0) {
            x = *(UIFont **)(iVar6 + 0x10);
            pUVar5 = UnityEngine.Font::get_material
                               (*(UnityEngine_Font **)(iVar6 + 0x40),(void *)0x0);
            if ((pUVar5 != (UnityEngine_Material *)0x0) &&
               (value_00 = UnityEngine.Material::get_mainTexture(pUVar5,(void *)0x0),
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
        iVar4 = *(int *)(iVar6 + 0x40);
        if (iVar4 != 0) {
          puVar7[-0xd] = puVar7[-0xd];
          puVar7[-0xe] = puVar7[-0xe];
          puVar7[-0xf] = puVar7[-0xf];
          puVar7[-0x10] = *puVar8;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014243d8)(iVar4);
          return;
        }
      }
    }
    uVar9 = func_0x00e899f0();
    y = (UnityEngine_Object *)((ulonglong)uVar9 >> 0x20);
    __this = (UIFont *)uVar9;
    puVar7[-0x11] = 0x4edc3;
    puVar7[-0x12] = puVar7 + -0xe;
    puVar7[-0x13] = x;
    puVar7[-0x14] = iVar6;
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
    unaff_r4 = puVar7[-0x14];
    unaff_r5 = puVar7[-0x13];
    unaff_r7 = puVar7[-0x12];
    unaff_lr = puVar7[-0x11];
    puVar7 = puVar8;
  } while( true );
}



// int32_t UIFont__get_dynamicFontStyle (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b66c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIFont::get_dynamicFontStyle(UIFont *__this,void *method)

{
  bool bVar1;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_0004f68c;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
LAB_0004f68c:
  return __this->mDynamicFontStyle;
}



// void UIFont__set_dynamicFontStyle (UIFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4b690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_dynamicFontStyle(UIFont *__this,int value,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UIFont *x;
  void *pvVar3;
  BMSymbol *__this_00;
  int iVar4;
  int iVar5;
  UnityEngine_Material *pUVar6;
  UnityEngine_Texture *value_00;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Object *y;
  void *method_01;
  void *method_02;
  void *method_03;
  UIFont *value_01;
  int unaff_r4;
  undefined4 unaff_r5;
  UILabel *unaff_r6;
  undefined4 unaff_r7;
  undefined4 *unaff_r8;
  UnityEngine_Material **unaff_r10;
  void *unaff_r11;
  undefined4 *puVar7;
  undefined4 unaff_lr;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_0004f6b2;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
LAB_0004f6b2:
  if (__this->mDynamicFontStyle == value) {
    return;
  }
  __this->mDynamicFontStyle = value;
  puVar7 = (undefined4 *)register0x00000054;
  do {
    puVar7[-1] = unaff_lr;
    puVar7[-2] = unaff_r7;
    puVar7[-3] = unaff_r6;
    puVar7[-4] = unaff_r5;
    puVar7[-5] = unaff_r4;
    puVar7[-6] = unaff_r11;
    puVar7[-7] = unaff_r10;
    puVar7[-8] = unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar2 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar2;
      cRam0141c220 = '\x01';
    }
    value_01 = (UIFont *)0x0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar3 = method_00;
    if (bVar1) {
      x = __this;
      if (__this->mReplacement != (UIFont *)0x0) {
        MarkAsDirty(__this->mReplacement,method_00);
        pvVar3 = extraout_r1;
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(__this,pvVar3);
      __this->mSprite = (UIAtlas_Sprite *)0x0;
      puVar7[-0xb] = PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar7[-0xc] = __this;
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
            bVar1 = UnityEngine.Behaviour::get_enabled
                              ((UnityEngine_Behaviour *)unaff_r6,(void *)0x0);
            if (bVar1) {
              value_01 = (UIFont *)
                         UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)unaff_r6,(void *)0x0);
              if (((*(byte *)(*(int *)puVar7[-0xb] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar7[-0xb] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar1 = NGUITools::GetActive
                                ((void *)0x0,(UnityEngine_GameObject *)value_01,(void *)0x0);
              if ((bVar1) &&
                 (bVar1 = CheckIfRelated((void *)0x1,(UIFont *)puVar7[-0xc],unaff_r6->mFont,
                                         method_03), bVar1)) {
                value_01 = unaff_r6->mFont;
                UILabel::set_font(unaff_r6,(UIFont *)0x0,method_01);
                UILabel::set_font(unaff_r6,value_01,method_02);
              }
            }
            unaff_r8 = (undefined4 *)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < (int)unaff_r11);
        }
        value_01 = (UIFont *)puVar7[-0xc];
        if (value_01->mSymbols != (void *)0x0) {
          func_0x00e97d5c(puVar7 + -10,0x14);
          uVar9 = (**(code **)puVar7[-9])(puVar7[-10]);
          pvVar3 = (void *)((ulonglong)uVar9 >> 0x20);
          x = (UIFont *)uVar9;
          if ((int)x < 1) {
            return;
          }
          unaff_r8 = puVar7 + -10;
          unaff_r6 = (UILabel *)0x0;
          while (pvVar3 = get_symbols(value_01,pvVar3), pvVar3 != (void *)0x0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            __this_00 = (BMSymbol *)(**(code **)puVar7[-9])(puVar7[-10],unaff_r6);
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
    puVar7[-0xd] = 0x4ed03;
    puVar7[-0xe] = puVar7 + -2;
    puVar7[-0xf] = x;
    puVar8 = puVar7 + -0x10;
    *puVar8 = value_01;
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
      iVar5 = *(int *)(iVar4 + 0x30);
      if (iVar5 != 0) {
        puVar7[-0xd] = puVar7[-0xd];
        puVar7[-0xe] = puVar7[-0xe];
        puVar7[-0xf] = *puVar8;
        do {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x20),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar1) {
            return;
          }
          iVar5 = *(int *)(iVar5 + 0x20);
        } while (iVar5 != 0);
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
          pUVar6 = UnityEngine.Font::get_material(*(UnityEngine_Font **)(iVar4 + 0x40),(void *)0x0);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)pUVar6,
                             (void *)0x0);
          if (!bVar1) {
            return;
          }
          if (*(UnityEngine_Font **)(iVar4 + 0x40) != (UnityEngine_Font *)0x0) {
            x = *(UIFont **)(iVar4 + 0x10);
            pUVar6 = UnityEngine.Font::get_material
                               (*(UnityEngine_Font **)(iVar4 + 0x40),(void *)0x0);
            if ((pUVar6 != (UnityEngine_Material *)0x0) &&
               (value_00 = UnityEngine.Material::get_mainTexture(pUVar6,(void *)0x0),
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
        iVar5 = *(int *)(iVar4 + 0x40);
        if (iVar5 != 0) {
          puVar7[-0xd] = puVar7[-0xd];
          puVar7[-0xe] = puVar7[-0xe];
          puVar7[-0xf] = puVar7[-0xf];
          puVar7[-0x10] = *puVar8;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014243d8)(iVar5);
          return;
        }
      }
    }
    uVar9 = func_0x00e899f0();
    y = (UnityEngine_Object *)((ulonglong)uVar9 >> 0x20);
    __this = (UIFont *)uVar9;
    puVar7[-0x11] = 0x4edc3;
    puVar7[-0x12] = puVar7 + -0xe;
    puVar7[-0x13] = x;
    puVar7[-0x14] = iVar4;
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
    unaff_r4 = puVar7[-0x14];
    unaff_r5 = puVar7[-0x13];
    unaff_r7 = puVar7[-0x12];
    unaff_lr = puVar7[-0x11];
    puVar7 = puVar8;
  } while( true );
}



// bool UIFont__References (UIFont_o* __this, UIFont_o* font, const MethodInfo* method);
// RVA 0x4b6c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::References(UIFont *__this,UIFont *font,void *method)

{
  bool bVar1;
  
  do {
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)font,(UnityEngine_Object *)0x0,(void *)0x0)
    ;
    if (bVar1) {
      return false;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)font,(UnityEngine_Object *)__this,
                       (void *)0x0);
    if (bVar1) {
      return true;
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      return false;
    }
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
  return true;
}



// bool UIFont__CheckIfRelated (Il2CppObject* __this, UIFont_o* a, UIFont_o* b, const MethodInfo* method);
// RVA 0x4b714

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::CheckIfRelated(void *__this,UIFont *a,UIFont *b,void *method)

{
  short sVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  UIFont *pUVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined *puVar12;
  bool bVar13;
  undefined1 extraout_r0;
  bool bVar14;
  bool bVar15;
  undefined1 uVar16;
  char cVar17;
  undefined1 extraout_r0_00;
  ushort uVar18;
  ushort uVar19;
  short sVar20;
  UnityEngine_Texture *y;
  int iVar21;
  UnityEngine_Material *pUVar22;
  undefined4 extraout_r0_01;
  void *pvVar23;
  void *pvVar24;
  BMSymbol *pBVar25;
  UIFont *pUVar26;
  UIAtlas *atlas;
  UIFont *pUVar27;
  int iVar28;
  int *piVar29;
  BMGlyph *pBVar30;
  System_Text_StringBuilder *index;
  System_Text_StringBuilder *pSVar31;
  System_String *pSVar32;
  int iVar33;
  int iVar34;
  uint uVar35;
  undefined **ppuVar36;
  void *pvVar37;
  UIFont *pUVar38;
  undefined2 *puVar39;
  System_ArgumentOutOfRangeException *pSVar40;
  System_Security_Cryptography_AsymmetricAlgorithm *__this_00;
  System_Security_Cryptography_RSACryptoServiceProvider *__this_01;
  Mono_Security_Cryptography_RSAManaged *__this_02;
  System_Security_Cryptography_CspParameters *pSVar41;
  Mono_Security_Cryptography_KeyPairPersistence *__this_03;
  System_Exception *pSVar42;
  uint uVar43;
  System_String *pSVar44;
  System_Text_StringBuilder *pSVar45;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *extraout_r1;
  void *extraout_r1_00;
  UIFont *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *method_04;
  System_String *__this_04;
  void *method_05;
  void *method_06;
  System_String *text;
  undefined4 uVar46;
  undefined **ppuVar47;
  int extraout_r1_04;
  void *method_07;
  undefined2 *puVar48;
  void *method_08;
  BMGlyph *pBVar49;
  undefined *puVar50;
  undefined *puVar51;
  ushort newChar;
  void *method_09;
  void *method_10;
  UIFont *value;
  UnityEngine_Material *extraout_r2;
  undefined4 extraout_r2_00;
  int maxLineCount;
  void *extraout_r2_01;
  void *method_11;
  int maxLineCount_00;
  int extraout_r2_02;
  int *piVar52;
  short *psVar53;
  void *extraout_r2_03;
  System_String *newValue;
  void *extraout_r2_04;
  uint extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  bool encoding;
  UIFont *symbolStyle;
  UIFont *extraout_r3;
  int extraout_r3_00;
  void *extraout_r3_01;
  short *psVar54;
  BMGlyph *pBVar55;
  UIFont *pUVar56;
  UnityEngine_Font *__this_05;
  UIFont *pUVar57;
  UnityEngine_Texture *x;
  UIFont *pUVar58;
  int iVar59;
  UIFont *unaff_r10;
  BMGlyph *__this_06;
  int iVar60;
  BMGlyph *pBVar61;
  short *psVar62;
  UIFont **ppUVar63;
  bool bVar64;
  float extraout_s0;
  float extraout_s0_01;
  float extraout_s0_02;
  float maxWidth;
  float extraout_s0_03;
  float extraout_s0_04;
  float maxWidth_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_07;
  float extraout_s0_00;
  undefined1 extraout_var_00 [12];
  undefined8 extraout_d1;
  undefined1 auVar65 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar70 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar71 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar72 [16];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_10 [12];
  undefined8 unaff_d8;
  undefined8 uVar73;
  undefined8 uVar74;
  undefined8 uVar75;
  ulonglong uVar76;
  undefined6 uVar77;
  void *in_stack_fffffdd0;
  BMSymbol *pBStack_20c;
  System_Text_StringBuilder *pSStack_1f8;
  void *pvStack_1f0;
  int iStack_1ec;
  void *pvStack_1e4;
  void *apvStack_1dc [3];
  void *pvStack_1d0;
  System_Text_StringBuilder *apSStack_1cc [3];
  BMSymbol *pBStack_1c0;
  BMGlyph *pBStack_1bc;
  BMGlyph *pBStack_1b8;
  BMGlyph *pBStack_1b4;
  UIFont *pUStack_1b0;
  int *piStack_1ac;
  UIFont **ppUStack_1a8;
  System_Text_StringBuilder *in_stack_fffffe60;
  void *in_stack_fffffe64;
  int *piStack_198;
  int *piVar78;
  void *in_stack_fffffe90;
  UIFont *pUStack_168;
  UIFont *pUStack_164;
  UIFont *pUStack_160;
  UIFont *pUStack_15c;
  UIFont *pUStack_158;
  UIFont *pUStack_154;
  UIFont *pUStack_150;
  UIFont *pUStack_14c;
  UIFont *pUStack_148;
  UIFont *pUStack_144;
  UIAtlas_Sprite **ppUStack_140;
  code *pcStack_13c;
  float fStack_138;
  UIFont *pUStack_134;
  UnityEngine_Material *pUStack_130;
  System_String *pSStack_12c;
  UIAtlas *pUStack_128;
  UIFont *pUStack_124;
  UIFont *pUStack_120;
  UIFont *pUStack_11c;
  UnityEngine_Font *pUStack_118;
  UIFont *pUStack_114;
  UIAtlas *pUStack_110;
  UIFont *pUStack_10c;
  UIAtlas_Sprite *pUStack_108;
  code *pcStack_104;
  UnityEngine_Font *in_stack_ffffff00;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  void *pvStack_c8;
  void *pvStack_c4;
  UIFont **ppUStack_8c;
  undefined4 uStack_88;
  UIFont *in_stack_ffffff7c;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [48];
  undefined4 uStack_44;
  UIFont *pUStack_28;
  UIFont *pUStack_24;
  UIFont *pUStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  
  x = (UnityEngine_Texture *)0x0;
  bVar13 = UnityEngine.Object::op_Equality
                     ((void *)0x0,(UnityEngine_Object *)a,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar13) goto LAB_0004f798;
  x = (UnityEngine_Texture *)0x0;
  bVar13 = UnityEngine.Object::op_Equality
                     ((void *)0x0,(UnityEngine_Object *)b,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar13) goto LAB_0004f798;
  if (a != (UIFont *)0x0) {
    bVar13 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)a->mDynamicFont,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar13) {
      x = get_dynamicTexture(a,method_00);
      if (b != (UIFont *)0x0) {
        y = get_dynamicTexture(b,method_01);
        bVar13 = UnityEngine.Object::op_Equality
                           ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)y,(void *)0x0)
        ;
        if (!bVar13) goto LAB_0004f76e;
        goto LAB_0004f788;
      }
    }
    else {
LAB_0004f76e:
      bVar13 = UnityEngine.Object::op_Equality
                         ((void *)0x0,(UnityEngine_Object *)a,(UnityEngine_Object *)b,(void *)0x0);
      if ((bVar13) || (bVar13 = References(a,b,method_09), bVar13)) {
LAB_0004f788:
        x = (UnityEngine_Texture *)0x1;
LAB_0004f798:
        return SUB41(x,0);
      }
      if (b != (UIFont *)0x0) {
        bVar13 = References(b,a,method_10);
        x = (UnityEngine_Texture *)(uint)bVar13;
        goto LAB_0004f798;
      }
    }
  }
  iVar21 = func_0x00e899f0();
  uStack_18 = 0x4f7a1;
  pUStack_20 = a;
  puStack_1c = auStack_74 + 0x6c;
  do {
    bVar13 = UnityEngine.Object::op_Implicit
                       ((void *)0x0,*(UnityEngine_Object **)(iVar21 + 0x34),(void *)0x0);
    if (!bVar13) goto LAB_0004f7be;
    iVar21 = *(int *)(iVar21 + 0x34);
  } while (iVar21 != 0);
  func_0x00e899f0();
LAB_0004f7be:
  bVar13 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,*(UnityEngine_Object **)(iVar21 + 0x40),(UnityEngine_Object *)0x0,
                      (void *)0x0);
  if (!bVar13) {
    return false;
  }
  if ((*(UnityEngine_Font **)(iVar21 + 0x40) != (UnityEngine_Font *)0x0) &&
     (pUVar22 = UnityEngine.Font::get_material(*(UnityEngine_Font **)(iVar21 + 0x40),(void *)0x0),
     pUVar22 != (UnityEngine_Material *)0x0)) {
    pUStack_24 = pUStack_20;
    if (cRam014245e4 == '\x01') {
      uVar46 = *(undefined4 *)PTR_DAT_0127cf80;
      pUStack_20 = b;
    }
    else {
      pUStack_20 = b;
      uVar46 = func_0x00e8f1d0(0x130,0);
      *(undefined4 *)PTR_DAT_0127cf80 = uVar46;
      cRam014245e4 = '\x01';
    }
    pUStack_28 = pUStack_24;
    pUStack_24 = pUStack_20;
    pUStack_20 = (UIFont *)x;
    if (pcRam01424890 == (code *)0x0) {
      pcRam01424890 = (code *)func_0x00e8c184("UnityEngine.Shader::PropertyToID(System.String)");
    }
    uVar46 = (*pcRam01424890)(uVar46);
    if (pcRam014248a8 == (code *)0x0) {
      pcRam014248a8 = (code *)func_0x00e8c184("UnityEngine.Material::GetTexture(System.Int32)");
    }
                    /* WARNING: Could not recover jumptable at 0x00515f50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar16 = (*pcRam014248a8)(pUVar22,uVar46);
    return (bool)uVar16;
  }
  iVar21 = func_0x00e899f0();
  __this_07.m_YMin = (float)extraout_var._0_4_;
  __this_07.m_Width = (float)extraout_var._4_4_;
  __this_07.m_Height = (float)extraout_var._8_4_;
  __this_07.m_XMin = extraout_s0;
  pUStack_24 = (UIFont *)0x4f7ef;
  pUStack_28 = (UIFont *)&puStack_1c;
  if (cRam0141c224 == '\0') {
    uVar46 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar46;
    uVar46 = func_0x00e8f1d0(0xa6);
    __this_07.m_YMin = (float)extraout_var_00._0_4_;
    __this_07.m_Width = (float)extraout_var_00._4_4_;
    __this_07.m_Height = (float)extraout_var_00._8_4_;
    __this_07.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127cd58 = uVar46;
    cRam0141c224 = '\x01';
  }
  auStack_74._32_4_ = 0.0;
  auStack_74._36_4_ = 0.0;
  auStack_74._40_4_ = 0;
  auStack_74._44_4_ = 0;
  auStack_74._16_4_ = 0.0;
  auStack_74._20_4_ = 0.0;
  auStack_74._24_4_ = 0.0;
  auStack_74._28_4_ = 0.0;
  auStack_74._0_4_ = 0;
  auStack_74._4_4_ = 0.0;
  auStack_74._8_4_ = 0.0;
  auStack_74._12_4_ = 0.0;
  uStack_44 = 0;
  bVar13 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,*(UnityEngine_Object **)(iVar21 + 0x40),(UnityEngine_Object *)0x0,
                      (void *)0x0);
  if (!bVar13) {
    return false;
  }
  if (*(UnityEngine_Font **)(iVar21 + 0x40) != (UnityEngine_Font *)0x0) {
    in_stack_ffffff7c = (UIFont *)0x0;
    UnityEngine.Font::RequestCharactersInTexture
              (*(UnityEngine_Font **)(iVar21 + 0x40),*(System_String **)PTR_DAT_0127cd58,
               *(int *)(iVar21 + 0x44),*(int *)(iVar21 + 0x48),(void *)0x0);
    if (*(UnityEngine_Font **)(iVar21 + 0x40) != (UnityEngine_Font *)0x0) {
      UnityEngine.Font::GetCharacterInfo
                (*(UnityEngine_Font **)(iVar21 + 0x40),0x6a,(UnityEngine_CharacterInfo *)auStack_74,
                 *(int *)(iVar21 + 0x44),*(int *)(iVar21 + 0x48),(void *)0x0);
      uVar46 = *(undefined4 *)(iVar21 + 0x44);
      UnityEngine.Rect::get_yMax(__this_07,auStack_74 + 0x14);
      puVar51 = PTR_DAT_0127c378;
      uVar73 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar46),0,0,0,0x20);
      uStack_78 = *(undefined4 *)(iVar21 + 0x4c);
      uVar73 = FloatVectorAdd(uVar73,CONCAT44(extraout_r0_01,extraout_r0_01),2);
      pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_78);
      uStack_7c = (int)uVar73;
      pvVar24 = (void *)func_0x00e91990(*(undefined4 *)puVar51,&uStack_7c);
      bVar13 = System.Object::Equals((void *)0x0,pvVar23,pvVar24,(void *)0x0);
      if (!bVar13) {
        *(int *)(iVar21 + 0x4c) = (int)uVar73;
      }
      return !bVar13;
    }
  }
  uVar73 = func_0x00e899f0();
  pUVar38 = (UIFont *)((ulonglong)uVar73 >> 0x20);
  pUVar58 = (UIFont *)uVar73;
  uStack_88 = 0x4f913;
  ppUStack_8c = &pUStack_28;
  if (cRam0141c228 == '\0') {
    unaff_r10 = (UIFont *)0x1;
    uVar46 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar46;
    uVar46 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar46;
    uVar46 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar46;
    uVar46 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar46;
    uVar46 = func_0x00e8e864(0xe0);
    cRam0141c228 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar46;
  }
  pUVar56 = in_stack_ffffff7c;
  bVar13 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar38->mReplacement,
                      (UnityEngine_Object *)0x0,(void *)0x0);
  pUVar26 = symbolStyle;
  if (bVar13) {
    pUVar57 = value;
    if (pUVar38->mReplacement != (UIFont *)0x0) {
      CalculatePrintedSize
                (pUVar58,(System_String *)pUVar38->mReplacement,SUB41(value,0),(int)symbolStyle,
                 in_stack_ffffff7c);
      return (bool)extraout_r0;
    }
  }
  else {
    auVar65._0_8_ = UnityEngine.Vector2::get_zero(&pvStack_c8,(void *)0x0);
    auVar65._8_8_ = extraout_d1;
    bVar13 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)pUVar38->mDynamicFont,
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar13) {
      uVar43 = 0;
      if (pUVar38->mFont == (BMFont *)0x0) goto LAB_0004fcb6;
      bVar64 = BMFont::get_isValid(pUVar38->mFont,(void *)0x0);
      uVar43 = (uint)bVar64;
      if (uVar43 != 1) goto LAB_0004fcb6;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar2._12_4_ = 0;
        auVar2._0_12_ = extraout_var_01;
        auVar65 = auVar2 << 0x20;
      }
      bVar64 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)value,(void *)0x0);
      uVar43 = (uint)bVar64;
      if (uVar43 != 0) goto LAB_0004fcb6;
    }
    pUVar27 = value;
    if (symbolStyle == (UIFont *)0x1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar3._12_4_ = 0;
        auVar3._0_12_ = extraout_var_02;
        auVar65 = auVar3 << 0x20;
      }
      pUVar27 = (UIFont *)NGUITools::StripSymbols((void *)0x0,(System_String *)value,(void *)0x0);
    }
    if (bVar13) {
      unaff_r10 = (UIFont *)pUVar38->mDynamicFont;
      pUVar57 = *(UIFont **)PTR_DAT_0127cce0;
      in_stack_ffffff7c = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
      auVar4._12_4_ = 0;
      auVar4._0_12_ = extraout_var_03;
      auVar65 = auVar4 << 0x20;
      UnityEngine.Font.FontTextureRebuildCallback::_ctor
                (in_stack_ffffff7c,pUVar38,pUVar57,(void *)0x0);
      if (unaff_r10 != (UIFont *)0x0) {
        UnityEngine.Font::set_textureRebuildCallback
                  ((UnityEngine_Font *)unaff_r10,in_stack_ffffff7c,(void *)0x0);
        pUVar57 = (UIFont *)0x0;
        if (pUVar38->mDynamicFont != (UnityEngine_Font *)0x0) {
          in_stack_ffffff00 = (UnityEngine_Font *)0x0;
          UnityEngine.Font::RequestCharactersInTexture
                    (pUVar38->mDynamicFont,(System_String *)pUVar27,pUVar38->mDynamicFontSize,
                     pUVar38->mDynamicFontStyle,(void *)0x0);
          pUVar57 = pUVar27;
          if (pUVar38->mDynamicFont != (UnityEngine_Font *)0x0) {
            UnityEngine.Font::set_textureRebuildCallback
                      (pUVar38->mDynamicFont,(void *)0x0,(void *)0x0);
            goto LAB_0004fae4;
          }
        }
      }
    }
    else {
LAB_0004fae4:
      pUVar57 = pUVar27;
      if (pUVar27 != (UIFont *)0x0) {
        bVar64 = false;
        iVar21 = System.String::get_Length((System_String *)pUVar27,(void *)0x0);
        iVar28 = get_size(pUVar38,method_02);
        iVar59 = pUVar38->mSpacingY;
        if ((pUVar56 != (UIFont *)0x0) && (symbolStyle == (UIFont *)0x1)) {
          bVar64 = get_hasSymbols(pUVar38,method_03);
        }
        pUVar26 = (UIFont *)PTR_DAT_0127cce8;
        iVar59 = iVar59 + iVar28;
        iStack_d0 = 0;
        iStack_cc = 0;
        iStack_d4 = 0;
        if (0 < iVar21) {
          pUVar56 = (UIFont *)0x0;
          in_stack_ffffff7c = (UIFont *)0x0;
          iStack_d0 = 0;
          iStack_cc = 0;
          iStack_d4 = 0;
          do {
            uVar73 = CONCAT44(iVar21,pUVar56);
            uVar18 = System.String::get_Chars
                               ((System_String *)pUVar27,(int)in_stack_ffffff7c,(void *)0x0);
            unaff_r10 = (UIFont *)(uint)uVar18;
            if (unaff_r10 == (UIFont *)0xa) {
              pUVar56 = (UIFont *)0x0;
              if (iStack_d0 < iStack_cc) {
                iStack_d0 = iStack_cc;
              }
              iStack_d4 = iStack_d4 + iVar59;
              iStack_cc = 0;
            }
            else if (unaff_r10 < (UIFont *)0x20) {
              pUVar56 = (UIFont *)0x0;
            }
            else if (bVar13) {
              pUVar57 = pUVar27;
              uVar73 = CONCAT44(pUVar38,pUVar56);
              if (pUVar38->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0004fcd4;
              in_stack_ffffff00 = (UnityEngine_Font *)pUVar38->mDynamicFontStyle;
              bVar14 = UnityEngine.Font::GetCharacterInfo
                                 (pUVar38->mDynamicFont,uVar18,
                                  *(UnityEngine_CharacterInfo **)(*(int *)pUVar26 + 0x50),
                                  pUVar38->mDynamicFontSize,(int)in_stack_ffffff00,(void *)0x0);
              if (bVar14) {
                auVar66._4_12_ = auVar65._4_12_;
                auVar66._0_4_ = pUVar38->mSpacingX;
                uVar73 = FixedToFP(auVar66._0_8_,0,0,0,0x20);
                auVar67._0_4_ = *(undefined4 *)(*(int *)(*(int *)pUVar26 + 0x50) + 0x24);
                auVar67._4_12_ = auVar66._4_12_;
                uVar73 = FloatVectorAdd(uVar73,auVar67._0_8_,2);
                auVar65._0_8_ = (UnityEngine_Vector2)FPToFixed(uVar73,0,0,3,0x20);
                iStack_cc = iStack_cc + (int)SUB84(auVar65._0_8_,0);
              }
            }
            else {
              pUVar57 = pUVar27;
              if (bVar64 == true) {
                pBVar25 = MatchSymbol(pUVar38,(System_String *)pUVar27,(int)in_stack_ffffff7c,iVar21
                                      ,in_stack_ffffff00);
                pUVar57 = (UIFont *)0x0;
                if (pBVar25 != (BMSymbol *)0x0) {
                  iVar33 = pUVar38->mSpacingX;
                  iVar60 = BMSymbol::get_width(pBVar25,(void *)0x0);
                  iStack_cc = iVar60 + iStack_cc + iVar33;
                  iVar60 = BMSymbol::get_length(pBVar25,(void *)0x0);
                  in_stack_ffffff7c = (UIFont *)((int)in_stack_ffffff7c + iVar60 + -1);
                  pUVar56 = (UIFont *)0x0;
                  goto LAB_0004fc68;
                }
              }
              if (pUVar38->mFont == (BMFont *)0x0) goto LAB_0004fcd4;
              pBVar49 = BMFont::GetGlyph(pUVar38->mFont,(int)unaff_r10,(void *)0x0);
              if (pBVar49 != (BMGlyph *)0x0) {
                iVar33 = pBVar49->advance;
                iVar60 = pUVar38->mSpacingX;
                if (pUVar56 != (UIFont *)0x0) {
                  iVar34 = BMGlyph::GetKerning(pBVar49,(int)pUVar56,(void *)0x0);
                  iVar33 = iVar33 + iVar34;
                }
                iStack_cc = iStack_cc + iVar60 + iVar33;
                pUVar56 = unaff_r10;
              }
            }
LAB_0004fc68:
            in_stack_ffffff7c = (UIFont *)((int)&in_stack_ffffff7c->klass + 1);
          } while ((int)in_stack_ffffff7c < iVar21);
        }
        if (iVar28 < 1) {
          uVar73 = 0x3f8000003f800000;
        }
        else {
          auVar68._8_8_ = FixedToFP(CONCAT44(iVar28,iVar28),0,0,0,0x20);
          auVar68._0_8_ = 0x3f8000003f800000;
          auVar69._4_12_ = auVar68._4_12_;
          auVar69._0_4_ = 1.0 / (float)auVar68._8_8_;
          uVar73 = auVar69._0_8_;
        }
        if (iStack_d0 < iStack_cc) {
          iStack_d0 = iStack_cc;
        }
        uVar43 = iStack_d4 + iVar59;
        uVar74 = FixedToFP(CONCAT44(iStack_d0,iStack_d0),0,0,0,0x20);
        uVar75 = FixedToFP(CONCAT44(uVar43,uVar43),0,0,0,0x20);
        uVar74 = FloatVectorMult(uVar74,uVar73,2,0x20);
        pvStack_c8 = (void *)uVar74;
        uVar73 = FloatVectorMult(uVar75,uVar73,2,0x20);
        pvStack_c4 = (void *)uVar73;
LAB_0004fcb6:
        pUVar58->klass = pvStack_c8;
        pUVar58->monitor = pvStack_c4;
        return (bool)(char)uVar43;
      }
    }
  }
LAB_0004fcd4:
  uVar75 = func_0x00e899f0();
  pSStack_12c = (System_String *)((ulonglong)uVar75 >> 0x20);
  pUStack_134 = (UIFont *)uVar75;
  pcStack_104 = MatchSymbol + 1;
  pUVar58 = extraout_r3;
  pUStack_120 = pUVar26;
  pUStack_11c = unaff_r10;
  pUStack_114 = in_stack_ffffff7c;
  pUStack_10c = pUVar57;
  pUStack_108 = (UIAtlas_Sprite *)&ppUStack_8c;
  uVar74 = uVar73;
  uVar11 = uVar73;
  if (pUStack_134->mSymbols != (void *)0x0) {
    pUStack_130 = extraout_r2;
    pUStack_118 = (UnityEngine_Font *)uVar73;
    pUStack_110 = (UIAtlas *)((ulonglong)uVar73 >> 0x20);
    func_0x00e97d5c(&pUStack_128,0x14);
    iVar21 = (*pUStack_124->klass)(pUStack_128);
    if ((iVar21 != 0) && (0 < iVar21)) {
      fStack_138 = (float)((int)extraout_r3 - (int)pUStack_130);
      pUVar58 = (UIFont *)0x0;
      do {
        uVar11 = CONCAT44(pUStack_110,pUStack_118);
        uVar75 = CONCAT44(pSStack_12c,pUStack_134);
        uVar74 = uVar73;
        if (pUStack_134->mSymbols == (void *)0x0) goto LAB_0004fdac;
        func_0x00e97d5c(&pUStack_128,0x1f);
        pBVar25 = (BMSymbol *)(*pUStack_124->klass)(pUStack_128,pUVar58);
        uVar11 = CONCAT44(pUStack_110,pUStack_118);
        uVar75 = CONCAT44(pSStack_12c,pUStack_134);
        uVar73 = CONCAT44(iVar21,pBVar25);
        uVar74 = CONCAT44(iVar21,pBVar25);
        if (pBVar25 == (BMSymbol *)0x0) goto LAB_0004fdac;
        pUVar26 = (UIFont *)BMSymbol::get_length(pBVar25,(void *)0x0);
        if ((pUVar26 != (UIFont *)0x0) && ((int)pUVar26 <= (int)fStack_138)) {
          pvVar23 = extraout_r1;
          if (0 < (int)pUVar26) {
            uVar74 = uVar73;
            if (pSStack_12c == (System_String *)0x0) goto LAB_0004fdb0;
            unaff_r10 = (UIFont *)0x0;
            do {
              uVar18 = System.String::get_Chars
                                 (pSStack_12c,(int)((int)&pUStack_130->klass + (int)unaff_r10),
                                  (void *)0x0);
              uVar11 = CONCAT44(pUStack_110,pUStack_118);
              uVar75 = CONCAT44(pSStack_12c,pUStack_134);
              in_stack_ffffff7c = (UIFont *)(uint)uVar18;
              if (pBVar25->sequence == (System_String *)0x0) goto LAB_0004fdac;
              uVar18 = System.String::get_Chars(pBVar25->sequence,(int)unaff_r10,(void *)0x0);
              if (in_stack_ffffff7c != (UIFont *)(uint)uVar18) goto LAB_0004fd96;
              unaff_r10 = (UIFont *)((int)&unaff_r10->klass + 1);
              pvVar23 = extraout_r1_00;
            } while ((int)unaff_r10 < (int)pUVar26);
          }
          atlas = get_atlas(pUStack_134,pvVar23);
          bVar13 = BMSymbol::Validate(pBVar25,atlas,(void *)0x0);
          if (bVar13) goto LAB_0004fda2;
        }
LAB_0004fd96:
        pUVar58 = (UIFont *)((int)&pUVar58->klass + 1);
      } while ((int)pUVar58 < iVar21);
    }
    pBVar25 = (BMSymbol *)0x0;
LAB_0004fda2:
    return SUB41(pBVar25,0);
  }
LAB_0004fdac:
  pUStack_110 = (UIAtlas *)((ulonglong)uVar11 >> 0x20);
  pUStack_118 = (UnityEngine_Font *)uVar11;
  pSStack_12c = (System_String *)((ulonglong)uVar75 >> 0x20);
  pUStack_134 = (UIFont *)uVar75;
  func_0x00e899f0();
LAB_0004fdb0:
  pUVar56 = (UIFont *)((ulonglong)uVar74 >> 0x20);
  pUVar38 = (UIFont *)uVar74;
  func_0x00e899f0();
  pcStack_13c = EndLine + 1;
  ppUVar63 = &pUStack_148;
  pUStack_148 = in_stack_ffffff7c;
  pUStack_144 = pUVar56;
  ppUStack_140 = &pUStack_108;
  if (extraout_r1_01->klass != (System_Text_StringBuilder *)0x0) {
    iVar21 = System.Text.StringBuilder::get_Length(extraout_r1_01->klass,(void *)0x0);
    if (iVar21 < 2) {
LAB_0004fdf4:
      pUStack_14c = pUStack_148;
      pSVar45 = extraout_r1_01->klass;
      if (pSVar45 != (System_Text_StringBuilder *)0x0) {
        pvVar23 = (void *)0x0;
        pUStack_148 = pUStack_144;
        iVar21 = pSVar45->_length + 1;
        pUStack_144 = pUVar58;
        if (pSVar45->_cached_str == (void *)0x0) {
          if (pSVar45->_str == (System_String *)0x0) goto LAB_0061d9ae;
          iVar28 = System.String::get_Length(pSVar45->_str,(void *)0x0);
          pvVar23 = extraout_r2_03;
          if (iVar28 < iVar21) goto LAB_0061d992;
        }
        else {
LAB_0061d992:
          System.Text.StringBuilder::InternalEnsureCapacity(pSVar45,iVar21,pvVar23);
        }
        if (pSVar45->_str != (System_String *)0x0) {
          System.String::InternalSetChar(pSVar45->_str,pSVar45->_length,10,(void *)0x0);
          pSVar45->_length = iVar21;
          return SUB41(pSVar45,0);
        }
LAB_0061d9ae:
        uVar73 = func_0x00e899f0();
        pSVar44 = (System_String *)((ulonglong)uVar73 >> 0x20);
        pvVar23 = (void *)uVar73;
        pUStack_150 = (UIFont *)0x61d9b3;
        pUStack_158 = (void *)0xa;
        pUStack_164 = pUVar26;
        pUStack_160 = (UIFont *)pSVar45;
        pUStack_15c = (UIFont *)iVar21;
        pUStack_154 = (UIFont *)&ppUStack_140;
        if (cRam01426fe8 == '\0') {
          uVar46 = func_0x00e8e7f8(1);
          cRam01426fe8 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar46;
        }
        System.Object::_ctor(pvVar23,(void *)0x0);
        puVar51 = PTR_DAT_0127c380;
        if (pSVar44 == (System_String *)0x0) {
          iVar21 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar21 = *(int *)puVar51;
          }
          pSVar44 = (System_String *)**(int **)(iVar21 + 0x50);
          if (pSVar44 == (System_String *)0x0) {
            uVar73 = func_0x00e899f0();
            pSVar45 = System.Text.StringBuilder::Replace
                                ((System_Text_StringBuilder *)uVar73,
                                 (System_String *)((ulonglong)uVar73 >> 0x20),newValue,0,
                                 ((System_Text_StringBuilder *)uVar73)->_length,in_stack_fffffe90);
            return SUB41(pSVar45,0);
          }
        }
        iVar21 = System.String::get_Length(pSVar44,(void *)0x0);
        *(int *)((int)pvVar23 + 8) = iVar21;
        *(System_String **)((int)pvVar23 + 0xc) = pSVar44;
        *(System_String **)((int)pvVar23 + 0x10) = pSVar44;
        *(undefined4 *)((int)pvVar23 + 0x14) = 0x7fffffff;
        return SUB41(iVar21,0);
      }
    }
    else if (extraout_r1_01->klass != (System_Text_StringBuilder *)0x0) {
      pUVar56 = (UIFont *)(iVar21 + -1);
      uVar18 = System.Text.StringBuilder::get_Chars(extraout_r1_01->klass,(int)pUVar56,(void *)0x0);
      pUStack_14c = pUStack_148;
      if (uVar18 != 0x20) goto LAB_0004fdf4;
      pUVar27 = extraout_r1_01->klass;
      if (pUVar27 != (UIFont *)0x0) {
        pvVar23 = (void *)0xa;
        pUStack_148 = pUStack_144;
        pUStack_150 = pUVar26;
        pUStack_144 = pUVar58;
        if (cRam01427004 == '\0') {
          uVar46 = func_0x00e8e7f8(0x636,pUVar56,10,0);
          *(undefined4 *)PTR_DAT_0127fac0 = uVar46;
          cRam01427004 = '\x01';
          pvVar23 = extraout_r2_04;
        }
        pUVar58 = (UIFont *)(pUVar27->m_UnityRuntimeReferenceData).instanceID;
        bVar64 = SBORROW4((int)pUVar58,(int)pUVar56);
        bVar13 = pUVar58 == pUVar56;
        iVar28 = (int)pUVar58 - (int)pUVar56;
        if ((int)pUVar56 < (int)pUVar58) {
          bVar64 = SBORROW4((int)pUVar56,-1);
          bVar13 = pUVar56 == (UIFont *)0xffffffff;
          iVar28 = iVar21;
        }
        pUStack_160 = pUVar56;
        if (!bVar13 && iVar28 < 0 == bVar64) {
          if (pUVar27->mMat != (UnityEngine_Material *)0x0) {
            System.Text.StringBuilder::InternalEnsureCapacity
                      ((System_Text_StringBuilder *)pUVar27,(int)pUVar58,pvVar23);
          }
          pSVar42 = (pUVar27->m_UnityRuntimeReferenceData).cachedPtr;
          if (pSVar42 != (System_Exception *)0x0) {
            if (cRam01425064 == '\0') {
              uVar46 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar46;
              uVar46 = func_0x00e8f1d0(0x11d9);
              *(undefined4 *)PTR_DAT_012842ac = uVar46;
              cRam01425064 = '\x01';
            }
            pUVar38 = pSVar42->trace_ips;
            pUVar58 = pUVar38;
            if (pUVar56 < pUVar38) {
              pUVar58 = (UIFont *)((int)pSVar42 + (int)pUVar56 * 2);
            }
            if (pUVar56 < pUVar38) {
              *(undefined2 *)&(pUVar58->m_UnityRuntimeReferenceData).cachedPtr = 10;
              return SUB41(pUVar58,0);
            }
            pUVar58 = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor
                      ((System_ArgumentOutOfRangeException *)pUVar58,
                       *(System_String **)PTR_DAT_012842ac,(void *)0x0);
            uVar73 = func_0x0051eca8(pUVar58);
            iVar28 = (int)((ulonglong)uVar73 >> 0x20);
            iVar21 = (int)uVar73;
            pUStack_154 = (void *)0x531bf7;
            pUStack_164 = pUVar58;
            pUStack_15c = (UIFont *)pSVar42;
            pUStack_158 = (UIFont *)&ppUStack_140;
            if (cRam01425068 == '\0') {
              uVar46 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar46;
              uVar46 = func_0x00e8f1d0(0x11da);
              *(undefined4 *)PTR_DAT_012842b0 = uVar46;
              uVar46 = func_0x00e8f1d0(0x11db);
              *(undefined4 *)PTR_DAT_012842b4 = uVar46;
              cRam01425068 = '\x01';
            }
            if (iVar28 <= *(int *)(iVar21 + 8)) {
              puVar39 = (undefined2 *)(iVar21 + 0xc + *(int *)(iVar21 + 8) * 2);
              for (puVar48 = (undefined2 *)(iVar21 + 0xc + iVar28 * 2); puVar48 < puVar39;
                  puVar48 = puVar48 + 1) {
                *puVar48 = 0;
              }
              *(int *)(iVar21 + 8) = iVar28;
              return SUB41(puVar39,0);
            }
            pSVar40 = (System_ArgumentOutOfRangeException *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor
                      (pSVar40,*(System_String **)PTR_DAT_012842b0,
                       *(System_String **)PTR_DAT_012842b4,(void *)0x0);
            uVar73 = func_0x0051eca8(pSVar40);
            pvVar23 = (void *)uVar73;
            iVar21 = FUN_00e73f58(pvVar23,(void *)((ulonglong)uVar73 >> 0x20));
            psVar62 = (short *)(iVar21 + (int)pvVar23);
            if (psVar62 < psVar62 + *(int *)((int)pvVar23 + 8) + -1) {
              sVar20 = 0;
              psVar53 = psVar62 + 1;
              psVar54 = psVar62;
              do {
                sVar1 = *psVar54;
                psVar54 = psVar53 + 1;
                sVar20 = (sVar20 * 0x1f + sVar1) * 0x1f + *psVar53;
                cVar17 = (char)sVar20;
                psVar53 = psVar53 + 2;
              } while (psVar54 < psVar62 + *(int *)((int)pvVar23 + 8) + -1);
            }
            else {
              cVar17 = '\0';
              psVar54 = psVar62;
            }
            if (psVar54 < psVar62 + *(int *)((int)pvVar23 + 8)) {
              cVar17 = cVar17 * '\x1f' + (char)*psVar54;
            }
            return (bool)cVar17;
          }
          func_0x00e899f0();
        }
        pUVar26 = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fac0);
        System.IndexOutOfRangeException::_ctor
                  ((System_IndexOutOfRangeException *)pUVar26,(void *)0x0);
        uVar73 = func_0x005e8400(pUVar26);
        pBVar61 = (BMGlyph *)((ulonglong)uVar73 >> 0x20);
        pUVar56 = (UIFont *)uVar73;
        pUStack_154 = (UIFont *)(System.Text.StringBuilder::ToString + 1);
        pUStack_168 = (UIFont *)0xa;
        pUVar58 = pUStack_168;
        pBVar49 = pBVar61;
        pUStack_164 = pUVar26;
        pUStack_15c = pUVar27;
        pUStack_158 = (UIFont *)&ppUStack_140;
        if (cRam0142700c == '\0') {
          uVar46 = func_0x00e8e7f8(0x67b);
          pBVar49 = (BMGlyph *)PTR_DAT_0127f8fc;
          *(undefined4 *)PTR_DAT_0127f8fc = uVar46;
          cRam0142700c = '\x01';
        }
        uVar43 = extraout_r2_05 | (uint)pBVar61;
        bVar13 = (int)uVar43 < 0;
        if (!bVar13) {
          uVar43 = (pUVar56->m_UnityRuntimeReferenceData).instanceID;
          pBVar49 = (BMGlyph *)(uVar43 - extraout_r2_05);
        }
        if (bVar13 || (int)pBVar49 < (int)pBVar61) {
          pSVar40 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          System.ArgumentOutOfRangeException::_ctor(pSVar40,(void *)0x0);
          uVar73 = func_0x005e8400(pSVar40);
          puVar50 = (undefined *)((ulonglong)uVar73 >> 0x20);
          pSVar45 = (System_Text_StringBuilder *)uVar73;
          puVar51 = puVar50;
          pvVar23 = extraout_r2_06;
          if (cRam01427010 == '\0') {
            uVar46 = func_0x00e8e7f8(0x67b);
            *(undefined4 *)PTR_DAT_0127f8fc = uVar46;
            uVar46 = func_0x00e8e7f8(1);
            puVar51 = PTR_DAT_0127c380;
            cRam01427010 = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar46;
            pvVar23 = extraout_r2_07;
          }
          uVar43 = (uint)extraout_r2_06 | (uint)puVar50;
          bVar13 = -1 < (int)uVar43;
          if (bVar13) {
            puVar51 = (undefined *)pSVar45->_length;
            uVar43 = (int)puVar51 - (int)extraout_r2_06;
          }
          if (!(!bVar13 || (int)uVar43 < (int)puVar50)) {
            if (pSVar45->_cached_str != (void *)0x0) {
              System.Text.StringBuilder::InternalEnsureCapacity(pSVar45,(int)puVar51,pvVar23);
              puVar51 = (undefined *)pSVar45->_length;
            }
            iVar21 = (int)puVar51 - ((int)extraout_r2_06 + (int)puVar50);
            if (0 < iVar21) {
              pSVar44 = pSVar45->_str;
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              System.String::CharCopy
                        ((void *)0x0,pSVar44,(int)puVar50,pSVar44,
                         (int)((int)extraout_r2_06 + (int)puVar50),iVar21,(void *)0x0);
              puVar51 = (undefined *)pSVar45->_length;
            }
            pSVar45->_length = (int)puVar51 - (int)extraout_r2_06;
            return SUB81(uVar73,0);
          }
          pSVar40 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          System.ArgumentOutOfRangeException::_ctor(pSVar40,(void *)0x0);
          uVar77 = func_0x005e8400(pSVar40);
          pSVar45 = System.Text.StringBuilder::Replace
                              ((System_Text_StringBuilder *)uVar77,(ushort)((uint6)uVar77 >> 0x20),
                               newChar,0,((System_Text_StringBuilder *)uVar77)->_length,
                               in_stack_fffffe60);
          return SUB41(pSVar45,0);
        }
        if (pBVar61 != (BMGlyph *)0x0 || uVar43 != extraout_r2_05) {
          pSVar44 = (pUVar56->m_UnityRuntimeReferenceData).cachedPtr;
          if (pSVar44 != (System_String *)0x0) {
            ppUVar63 = &pUStack_150;
            uVar43 = extraout_r2_05;
            pUVar58 = pUStack_164;
            pUVar26 = pUStack_160;
            pUVar56 = pUStack_15c;
            pUVar27 = pUStack_158;
            pUVar57 = pUStack_154;
code_r0x0052c3bc:
            ppUVar63[-1] = pUVar57;
            ppUVar63[-2] = pUVar27;
            ppUVar63[-3] = pUVar56;
            ppUVar63[-4] = pUVar26;
            ppUVar63[-5] = pUVar58;
            ppUVar63[-6] = pUVar38;
            ppUVar63[-7] = unaff_r10;
            ppUVar63[-8] = pUStack_168;
            if (cRam01424f64 == '\x01') {
              iVar21 = *(int *)PTR_DAT_0127c380;
            }
            else {
              iVar21 = func_0x00e8e7f8(1);
              cRam01424f64 = '\x01';
              *(int *)PTR_DAT_0127c380 = iVar21;
            }
            if (uVar43 == 0) {
              if (((*(ushort *)(iVar21 + 0xac) & 0x100) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar21 = *(int *)PTR_DAT_0127c380;
              }
              pvVar23 = (void *)**(undefined4 **)(iVar21 + 0x50);
            }
            else {
              if (((*(ushort *)(iVar21 + 0xac) & 0x100) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar73 = func_0x00e6e6e4(uVar43);
              pvVar23 = (void *)uVar73;
              pvVar24 = (void *)FUN_00e73f58(pvVar23,(void *)((ulonglong)uVar73 >> 0x20));
              pvVar37 = (void *)FUN_00e73f58(pvVar24,method_07);
              System.String::CharCopy
                        (pvVar37,(ushort *)((int)pvVar23 + (int)pvVar24),
                         (ushort *)((int)&pSVar44->klass + (int)pBVar61 * 2 + (int)pvVar37),uVar43,
                         ppUVar63[-9]);
            }
            return SUB41(pvVar23,0);
          }
          func_0x00e899f0();
        }
        pUVar26 = (UIFont *)&pUStack_158;
        pUVar27 = pUStack_15c;
        if (cRam01427008 == '\0') {
          pUVar27 = (UIFont *)0x1;
          uVar46 = func_0x00e8e7f8(1);
          cRam01427008 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar46;
        }
        puVar51 = PTR_DAT_0127c380;
        pUVar57 = (UIFont *)(pUVar56->m_UnityRuntimeReferenceData).instanceID;
        if (pUVar57 == (UIFont *)0x0) {
          iVar21 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar21 = *(int *)puVar51;
          }
          return SUB41(**(undefined4 **)(iVar21 + 0x50),0);
        }
        if (pUVar56->mMat != (UnityEngine_Material *)0x0) {
          return SUB41(pUVar56->mMat,0);
        }
        pSVar44 = (pUVar56->m_UnityRuntimeReferenceData).cachedPtr;
        if (pSVar44 != (System_String *)0x0) {
          iVar21 = System.String::get_Length(pSVar44,(void *)0x0);
          pUVar22 = (pUVar56->m_UnityRuntimeReferenceData).cachedPtr;
          if ((int)pUVar57 < iVar21 >> 1) {
            if (pUVar22 != (UnityEngine_Material *)0x0) {
              pUVar22 = (UnityEngine_Material *)
                        System.String::SubstringUnchecked
                                  ((System_String *)pUVar22,0,
                                   (pUVar56->m_UnityRuntimeReferenceData).instanceID,(void *)0x0);
              pUVar56->mMat = pUVar22;
              return SUB41(pUVar22,0);
            }
          }
          else {
            pUVar56->mMat = pUVar22;
            if (pUVar22 != (UnityEngine_Material *)0x0) {
              System.String::InternalSetLength
                        ((System_String *)pUVar22,(pUVar56->m_UnityRuntimeReferenceData).instanceID,
                         (void *)0x0);
              return SUB41((pUVar56->m_UnityRuntimeReferenceData).cachedPtr,0);
            }
          }
        }
        __this_00 = (System_Security_Cryptography_AsymmetricAlgorithm *)func_0x00e899f0();
        pUStack_168 = (UIFont *)0x5f18cb;
        *(undefined1 *)((int)&__this_00[1].monitor + 2) = 1;
        System.Security.Cryptography.AsymmetricAlgorithm::_ctor(__this_00,(void *)0x0);
        ppUVar63 = &pUStack_164;
        uVar76 = ZEXT48(__this_00);
        uVar10 = CONCAT44(unaff_r10,pUVar38);
        do {
          uVar9 = uVar76;
          pSVar41 = (System_Security_Cryptography_CspParameters *)(uVar9 >> 0x20);
          __this_01 = (System_Security_Cryptography_RSACryptoServiceProvider *)uVar9;
          ppUVar63[-1] = pUStack_168;
          ppUVar63[-2] = pUVar26;
          ppUVar63[-3] = pUVar27;
          ppUVar63[-4] = pUVar57;
          ppUVar63[-5] = pUVar56;
          ppUVar63[-6] = (UIFont *)uVar10;
          ppUVar63[-7] = (UIFont *)(uVar10 >> 0x20);
          ppUVar63[-8] = pUVar58;
          pUVar58 = (UIFont *)&cRam01426c70;
          if (cRam01426c70 == '\0') {
            uVar46 = func_0x00e8e7f8(0x7ec);
            *(undefined4 *)PTR_DAT_0127facc = uVar46;
            uVar46 = func_0x00e8e7f8(0x7ed);
            *(undefined4 *)PTR_DAT_0127fad0 = uVar46;
            uVar46 = func_0x00e8e7f8(0xaa5);
            *(undefined4 *)PTR_DAT_01285ba0 = uVar46;
            uVar46 = func_0x00e8e7f8(0x976);
            *(undefined4 *)PTR_DAT_012845ec = uVar46;
            uVar46 = func_0x00e8e7f8(0x8e2);
            *(undefined4 *)PTR_DAT_0127fa68 = uVar46;
            uVar46 = func_0x00e8e7f8(0x872);
            *(undefined4 *)PTR_DAT_0127fb08 = uVar46;
            uVar46 = func_0x00e8e7f8(0x972);
            *(undefined4 *)PTR_DAT_01284088 = uVar46;
            uVar46 = func_0x00e8e864(0x45d);
            *(undefined4 *)PTR_DAT_01285b9c = uVar46;
            cRam01426c70 = '\x01';
          }
          uVar46 = *(undefined4 *)PTR_DAT_0127facc;
          func_0x00e87108(uVar46);
          pUVar27 = (UIFont *)func_0x00e860a0(uVar46,1);
          __this_01->LegalKeySizesValue = pUVar27;
          pUVar38 = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fad0);
          System.Object::_ctor(pUVar38,(void *)0x0);
          (pUVar38->m_UnityRuntimeReferenceData).instanceID = 0x4000;
          (pUVar38->m_UnityRuntimeReferenceData).cachedPtr = (void *)0x180;
          pUVar38->mMat = (UnityEngine_Material *)0x8;
          if (pUVar27 == (UIFont *)0x0) {
LAB_005f1ba6:
            func_0x00e899f0();
          }
          else {
            if ((pUVar27->m_UnityRuntimeReferenceData).cachedPtr == (System_Exception *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pUVar38 == (UIFont *)0x0) ||
               (iVar21 = func_0x00e87760(*(undefined4 *)((int)pUVar27->klass + 0x18),pUVar38->klass)
               , iVar21 != 0)) {
              pUVar27->mMat = (UnityEngine_Material *)pUVar38;
              System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize
                        ((System_Security_Cryptography_AsymmetricAlgorithm *)__this_01,0x400,
                         (void *)0x0);
              iVar21 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize
                                 (__this_01,method_08);
              __this_02 = (Mono_Security_Cryptography_RSAManaged *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
              Mono.Security.Cryptography.RSAManaged::_ctor(__this_02,iVar21,(void *)0x0);
              __this_01->rsa = __this_02;
              pUVar58 = *(UIFont **)PTR_DAT_01285b9c;
              pUVar27 = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
              Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                        (pUVar27,__this_01,pUVar58,(void *)0x0);
              pUVar38 = (UIFont *)0x0;
              if (__this_02 != (Mono_Security_Cryptography_RSAManaged *)0x0) {
                Mono.Security.Cryptography.RSAManaged::add_KeyGenerated
                          (__this_02,pUVar27,(void *)0x0);
                __this_01->persistKey = pSVar41 != (System_Security_Cryptography_CspParameters *)0x0
                ;
                if (pSVar41 == (System_Security_Cryptography_CspParameters *)0x0) {
                  pSVar41 = (System_Security_Cryptography_CspParameters *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fa68);
                  System.Security.Cryptography.CspParameters::_ctor(pSVar41,1,(void *)0x0);
                  pUVar58 = (UIFont *)PTR_DAT_0127fb08;
                  iVar21 = *(int *)PTR_DAT_0127fb08;
                  if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar21 = *(int *)pUVar58;
                  }
                  if (**(char **)(iVar21 + 0x50) == '\0') {
LAB_005f1b7a:
                    __this_03 = (Mono_Security_Cryptography_KeyPairPersistence *)
                                func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                    Mono.Security.Cryptography.KeyPairPersistence::_ctor
                              (__this_03,pSVar41,(void *)0x0);
                    __this_01->store = __this_03;
                    return (bool)extraout_r0_00;
                  }
                  pUVar38 = (UIFont *)0x0;
                  if (pSVar41 != (System_Security_Cryptography_CspParameters *)0x0) {
                    uVar43 = System.Security.Cryptography.CspParameters::get_Flags
                                       (pSVar41,(void *)0x0);
                    System.Security.Cryptography.CspParameters::set_Flags
                              (pSVar41,uVar43 | 1,(void *)0x0);
                    goto LAB_005f1b7a;
                  }
                }
                else {
                  pUVar38 = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                  Mono.Security.Cryptography.KeyPairPersistence::_ctor
                            ((Mono_Security_Cryptography_KeyPairPersistence *)pUVar38,pSVar41,
                             (void *)0x0);
                  __this_01->store = (Mono_Security_Cryptography_KeyPairPersistence *)pUVar38;
                  if (pUVar38 != (UIFont *)0x0) {
                    Mono.Security.Cryptography.KeyPairPersistence::Load
                              ((Mono_Security_Cryptography_KeyPairPersistence *)pUVar38,(void *)0x0)
                    ;
                    if (__this_01->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                      pSVar44 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                          (__this_01->store,(void *)0x0);
                      if (pSVar44 == (System_String *)0x0) {
                        return false;
                      }
                      __this_01->persisted = true;
                      if (__this_01->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0)
                      {
                        pSVar44 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                            (__this_01->store,(void *)0x0);
                        func_0x00e97d5c(ppUVar63 + -10,8,__this_01);
                        uVar16 = (*ppUVar63[-9]->klass)(ppUVar63[-10],pSVar44);
                        return (bool)uVar16;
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
          uVar76 = func_0x005e8400();
          ppUVar63[-0xb] = (UIFont *)0x5f1bb3;
          ppUVar63[-0xc] = (UIFont *)(ppUVar63 + -2);
          ppUVar63[-0xd] = pUVar38;
          ppUVar63[-0xe] = pUVar58;
          *(undefined1 *)
           ((int)&((System_Security_Cryptography_AsymmetricAlgorithm *)uVar76)[1].monitor + 2) = 1;
          System.Security.Cryptography.AsymmetricAlgorithm::_ctor
                    ((System_Security_Cryptography_AsymmetricAlgorithm *)uVar76,(void *)0x0);
          pUVar56 = ppUVar63[-0xe];
          pUVar57 = ppUVar63[-0xd];
          pUVar26 = ppUVar63[-0xc];
          pUStack_168 = ppUVar63[-0xb];
          ppUVar63 = ppUVar63 + -10;
          pUVar58 = (UIFont *)0x400;
          uVar10 = uVar9;
        } while( true );
      }
    }
  }
  uVar73 = func_0x00e899f0();
  pBVar49 = (BMGlyph *)PTR_DAT_0127cce0;
  pBVar61 = (BMGlyph *)PTR_DAT_0127cb0c;
  pSVar44 = (System_String *)((ulonglong)uVar73 >> 0x20);
  pUVar27 = (UIFont *)uVar73;
  auVar70._12_4_ = 0;
  auVar70._0_12_ = extraout_var_04;
  auVar70 = auVar70 << 0x20;
  pUStack_14c = (UIFont *)0x4fe0b;
  __this_06 = (BMGlyph *)0x1;
  piVar52 = (int *)PTR_DAT_0127cce8;
  iVar21 = extraout_r3_00;
  pUStack_164 = unaff_r10;
  pUStack_160 = pUVar38;
  pUStack_15c = extraout_r1_01;
  pUStack_158 = pUVar56;
  pUStack_154 = pUVar58;
  pUStack_150 = (UIFont *)&ppUStack_140;
  do {
    if (cRam0141c22c == '\0') {
      uVar46 = func_0x00e8e7f8(0xad);
      pBVar61->klass = uVar46;
      iVar28 = func_0x00e8e7f8(0x9e);
      *piVar52 = iVar28;
      uVar46 = func_0x00e8e864(0xe0);
      auVar5._12_4_ = 0;
      auVar5._0_12_ = extraout_var_05;
      auVar70 = auVar5 << 0x20;
      pBVar49->klass = uVar46;
      cRam0141c22c = '\x01';
    }
    bVar13 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)pUVar27->mReplacement,
                        (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar23 = extraout_r1_02;
    if (!bVar13) goto LAB_0004fe98;
    pUVar27 = pUVar27->mReplacement;
  } while (pUVar27 != (UIFont *)0x0);
  func_0x00e899f0();
  auVar6._12_4_ = 0;
  auVar6._0_12_ = extraout_var_06;
  auVar70 = auVar6 << 0x20;
  pvVar23 = extraout_r1_03;
LAB_0004fe98:
  iVar28 = get_size(pUVar27,pvVar23);
  uVar74 = FixedToFP(CONCAT44(iVar28,iVar28),0,0,0,0x20);
  auVar71._8_8_ = auVar70._8_8_;
  auVar71._0_8_ = FloatVectorMult(uVar74,CONCAT44(extraout_r2_00,extraout_r2_00),2,0x20);
  pUVar58 = (UIFont *)
            UnityEngine.Mathf::RoundToInt
                      ((void *)0x0,(float)auVar71._0_8_,(void *)(float)auVar71._0_8_);
  bVar13 = SUB81((ulonglong)uVar73 >> 0x20,0);
  if ((int)pUVar58 < 1) {
    return bVar13;
  }
  piVar29 = (int *)0x0;
  pBVar25 = (BMSymbol *)0x0;
  if (pSVar44 != (System_String *)0x0) {
    bVar64 = false;
    pUVar56 = (UIFont *)System.String::get_Length(pSVar44,(void *)0x0);
    if ((pUStack_148 != (UIFont *)0x0) && (iVar21 == 1)) {
      bVar64 = get_hasSymbols(pUVar27,method_04);
    }
    bVar14 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)pUVar27->mDynamicFont,
                        (UnityEngine_Object *)0x0,(void *)0x0);
    pUVar57 = pUVar27;
    if (!bVar14) {
      piVar78 = &pUVar27->mDynamicFontStyle;
LAB_0004ff7e:
      piStack_198 = &pUVar27->mDynamicFontSize;
      __this_06 = (BMGlyph *)0x0;
      pUVar27 = pUVar56;
LAB_0004ff8a:
      pBVar61 = (BMGlyph *)((int)pUVar27 - ((int)pUVar58 >> 0x1f));
      pBVar49 = __this_06;
      while( true ) {
        __this_06 = pBVar49;
        pUVar38 = pUStack_160;
        unaff_r10 = pUStack_164;
        pUVar8 = pUVar27;
        if (0 < (int)pUVar27) {
          pUVar8 = pUVar58;
        }
        if ((int)pUVar8 < 1) break;
        pUVar27 = (UIFont *)((int)&pUVar27[-1].mColors + 3);
        pBVar25 = (BMSymbol *)0x0;
        uVar18 = System.String::get_Chars(pSVar44,(int)pUVar27,(void *)0x0);
        piVar29 = (int *)(uint)uVar18;
        if (bVar64 != false) {
          pBVar25 = MatchSymbol(pUVar57,pSVar44,(int)pUVar27,(int)pUVar56,in_stack_fffffe60);
        }
        pBVar55 = (BMGlyph *)pUVar57->mSpacingX;
        if (bVar14) {
          pBVar49 = pBVar55;
          pBVar61 = __this_06;
          if (pUVar57->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005008c;
          in_stack_fffffe60 = (System_Text_StringBuilder *)*piVar78;
          in_stack_fffffe64 = (void *)0x0;
          piVar29 = piVar52;
          bVar15 = UnityEngine.Font::GetCharacterInfo
                             (pUVar57->mDynamicFont,uVar18,
                              *(UnityEngine_CharacterInfo **)(*piVar52 + 0x50),*piStack_198,
                              (int)in_stack_fffffe60,(void *)0x0);
          if (bVar15) {
            auVar72._4_12_ = auVar71._4_12_;
            auVar72._0_4_ = *(undefined4 *)(*(int *)(*piVar52 + 0x50) + 0x24);
            auVar71._0_8_ = FPToFixed(auVar72._0_8_,0,0,3,0x20);
            pBVar55 = (BMGlyph *)((int)&pBVar55->klass + (int)auVar71._0_8_);
          }
          goto LAB_0004ff88;
        }
        if (pBVar25 != (BMSymbol *)0x0) {
          iVar21 = BMSymbol::get_advance(pBVar25,(void *)0x0);
          pBVar55 = (BMGlyph *)((int)&pBVar55->klass + iVar21);
          piVar29 = piVar52;
          goto LAB_0004ff88;
        }
        pBVar49 = __this_06;
        if (pUVar57->mFont == (BMFont *)0x0) goto LAB_0005008c;
        pBVar30 = BMFont::GetGlyph(pUVar57->mFont,(int)piVar29,(void *)0x0);
        pBVar61 = (BMGlyph *)((int)&pBVar61[-1].kerning + 3);
        pBVar49 = (BMGlyph *)0x0;
        if (pBVar30 != (BMGlyph *)0x0) goto code_r0x0004fff6;
      }
      uVar43 = (int)pUVar56 - (int)pBVar61;
      pUStack_160 = pUVar26;
      if (cRam01424f60 == '\0') {
        uVar46 = func_0x00e8e7f8(0x67b,pBVar61,uVar43,0);
        *(undefined4 *)PTR_DAT_0127f8fc = uVar46;
        uVar46 = func_0x00e8f1d0(0xa93);
        *(undefined4 *)PTR_DAT_01281500 = uVar46;
        uVar46 = func_0x00e8f1d0(0x11bb);
        *(undefined4 *)PTR_DAT_01284234 = uVar46;
        uVar46 = func_0x00e8f1d0(0x11be);
        *(undefined4 *)PTR_DAT_01284240 = uVar46;
        uVar46 = func_0x00e8f1d0(0x11c2);
        *(undefined4 *)PTR_DAT_01284250 = uVar46;
        uVar46 = func_0x00e8f1d0(0x11c3);
        *(undefined4 *)PTR_DAT_01284254 = uVar46;
        cRam01424f60 = '\x01';
      }
      if ((int)uVar43 < 0) {
        pSVar40 = (System_ArgumentOutOfRangeException *)
                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
        ppuVar36 = &PTR_DAT_01284234;
LAB_005202e4:
        ppuVar47 = &PTR_DAT_01281500;
      }
      else {
        if ((int)pBVar61 < 0) {
          pSVar40 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar36 = &PTR_DAT_01284234;
        }
        else {
          uVar35 = pSVar44->length;
          if ((int)pBVar61 <= (int)uVar35) {
            if ((int)(uVar35 - uVar43) < (int)pBVar61) {
              pSVar40 = (System_ArgumentOutOfRangeException *)
                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
              ppuVar36 = &PTR_DAT_01284254;
              goto LAB_005202e4;
            }
            if (pBVar61 == (BMGlyph *)0x0 && uVar35 == uVar43) {
              return bVar13;
            }
            pUVar58 = pUStack_15c;
            pUVar26 = pUStack_158;
            pUVar56 = pUStack_154;
            pUVar27 = pUStack_150;
            pUStack_168 = pUStack_160;
            pUVar57 = pUStack_14c;
            goto code_r0x0052c3bc;
          }
          pSVar40 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar36 = &PTR_DAT_01284250;
        }
        ppuVar47 = &PTR_DAT_01284240;
      }
      System.ArgumentOutOfRangeException::_ctor
                (pSVar40,*(System_String **)*ppuVar47,*(System_String **)*ppuVar36,(void *)0x0);
      func_0x0051eca8(pSVar40);
      pUStack_164 = (UIFont *)(System.String::op_Equality + 1);
      if (cRam014250a0 == '\x01') {
        iVar21 = *(int *)PTR_DAT_0127c380;
      }
      else {
        iVar21 = func_0x00e8e7f8(1);
        cRam014250a0 = '\x01';
        *(int *)PTR_DAT_0127c380 = iVar21;
      }
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (extraout_r1_04 == extraout_r2_02) {
        return true;
      }
      if (extraout_r1_04 == 0 || extraout_r2_02 == 0) {
        return false;
      }
      iVar21 = *(int *)(extraout_r1_04 + 8);
      if (iVar21 != *(int *)(extraout_r2_02 + 8)) {
        return false;
      }
      piVar52 = (int *)(extraout_r2_02 + 0xc);
      piVar29 = (int *)(extraout_r1_04 + 0xc);
      for (; 7 < iVar21; iVar21 = iVar21 + -8) {
        iVar28 = *piVar52;
        iVar59 = *piVar29;
        bVar13 = iVar59 != iVar28;
        if (!bVar13) {
          iVar59 = piVar52[1];
          iVar28 = piVar29[1];
        }
        if (bVar13 || iVar28 != iVar59) {
          return false;
        }
        iVar59 = piVar52[2];
        iVar28 = piVar29[2];
        bVar13 = iVar28 != iVar59;
        if (!bVar13) {
          iVar59 = piVar52[3];
          iVar28 = piVar29[3];
        }
        if (bVar13 || iVar28 != iVar59) {
          return false;
        }
        piVar52 = piVar52 + 4;
        piVar29 = piVar29 + 4;
      }
      if (3 < iVar21) {
        if (*piVar29 != *piVar52) {
          return false;
        }
        if (piVar29[1] != piVar52[1]) {
          return false;
        }
        iVar21 = iVar21 + -4;
        piVar52 = piVar52 + 2;
        piVar29 = piVar29 + 2;
      }
      if (1 < iVar21) {
        if (*piVar29 != *piVar52) {
          return false;
        }
        iVar21 = iVar21 + -2;
        piVar52 = piVar52 + 1;
        piVar29 = piVar29 + 1;
      }
      if (iVar21 == 0) {
        return true;
      }
      return (short)*piVar29 == (short)*piVar52;
    }
    __this_06 = (BMGlyph *)pUVar27->mDynamicFont;
    pBVar25 = pBVar49->klass;
    piVar29 = (int *)func_0x00e919f4(pBVar61->klass);
    auVar7._12_4_ = 0;
    auVar7._0_12_ = extraout_var_07;
    auVar71 = auVar7 << 0x20;
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(piVar29,pUVar27,pBVar25,(void *)0x0);
    if (__this_06 != (BMGlyph *)0x0) {
      UnityEngine.Font::set_textureRebuildCallback
                ((UnityEngine_Font *)__this_06,piVar29,(void *)0x0);
      pBVar49 = (BMGlyph *)0x0;
      if (pUVar27->mDynamicFont != (UnityEngine_Font *)0x0) {
        piVar29 = &pUVar27->mDynamicFontStyle;
        in_stack_fffffe60 = (System_Text_StringBuilder *)0x0;
        piVar78 = piVar29;
        UnityEngine.Font::RequestCharactersInTexture
                  (pUVar27->mDynamicFont,pSVar44,pUVar27->mDynamicFontSize,*piVar29,(void *)0x0);
        if (pUVar27->mDynamicFont != (UnityEngine_Font *)0x0) {
          UnityEngine.Font::set_textureRebuildCallback
                    (pUVar27->mDynamicFont,(void *)0x0,(void *)0x0);
          goto LAB_0004ff7e;
        }
      }
    }
  }
LAB_0005008c:
  pUVar58 = (UIFont *)func_0x00e899f0();
  maxWidth = extraout_s0_01;
  pBStack_1c0 = pBVar25;
  pBStack_1bc = __this_06;
  pBStack_1b8 = pBVar61;
  pBStack_1b4 = pBVar49;
  pUStack_1b0 = pUVar27;
  piStack_1ac = piVar29;
  ppUStack_1a8 = &pUStack_150;
  if (cRam0141c230 == '\0') {
    uVar46 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar46;
    uVar46 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar46;
    uVar46 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar46;
    uVar46 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar46;
    uVar46 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar46;
    uVar46 = func_0x00e8e864(0xe0);
    cRam0141c230 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar46;
    maxWidth = extraout_s0_02;
  }
  apSStack_1cc[0] = (System_Text_StringBuilder *)0x0;
  bVar13 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar58->mReplacement,
                      (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar13) {
    if (pUVar58->mReplacement != (UIFont *)0x0) {
      pSVar44 = WrapText(pUVar58->mReplacement,__this_04,maxWidth,maxLineCount,
                         SUB41(extraout_r3_01,0),(int)in_stack_fffffe60,in_stack_fffffe64);
      return (bool)(char)pSVar44;
    }
    goto LAB_0005061e;
  }
  iVar21 = get_size(pUVar58,method_05);
  uVar73 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
  uVar73 = FloatVectorMult(uVar73,CONCAT44(maxLineCount,maxLineCount),2,0x20);
  iVar21 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar73,(void *)(float)uVar73);
  pSVar44 = __this_04;
  if (iVar21 < 1) goto LAB_00050610;
  pSVar45 = (System_Text_StringBuilder *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
  c.g = (float)extraout_var_08._0_4_;
  c.b = (float)extraout_var_08._4_4_;
  c.a = (float)extraout_var_08._8_4_;
  c.r = extraout_s0_03;
  System.Text.StringBuilder::_ctor(pSVar45,(void *)0x0);
  apSStack_1cc[0] = pSVar45;
  if (__this_04 == (System_String *)0x0) goto LAB_0005061e;
  bVar13 = false;
  pvVar23 = (void *)System.String::get_Length(__this_04,(void *)0x0);
  if ((in_stack_fffffe64 != (void *)0x0) && (in_stack_fffffe60 == (System_Text_StringBuilder *)0x1))
  {
    bVar13 = get_hasSymbols(pUVar58,method_06);
  }
  bVar64 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar58->mDynamicFont,
                      (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar64) {
    __this_05 = pUVar58->mDynamicFont;
    pvVar37 = *(void **)PTR_DAT_0127cce0;
    pvVar24 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
    c.g = (float)extraout_var_09._0_4_;
    c.b = (float)extraout_var_09._4_4_;
    c.a = (float)extraout_var_09._8_4_;
    c.r = extraout_s0_04;
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(pvVar24,pUVar58,pvVar37,(void *)0x0);
    if (__this_05 == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(__this_05,pvVar24,(void *)0x0);
    if (pUVar58->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    in_stack_fffffdd0 = (void *)0x0;
    UnityEngine.Font::RequestCharactersInTexture
              (pUVar58->mDynamicFont,__this_04,pUVar58->mDynamicFontSize,pUVar58->mDynamicFontStyle,
               (void *)0x0);
    if (pUVar58->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(pUVar58->mDynamicFont,(void *)0x0,(void *)0x0);
  }
  puVar12 = PTR_DAT_0127cce8;
  puVar50 = PTR_DAT_0127c7d4;
  puVar51 = PTR_DAT_0127c380;
  if (0 < (int)pvVar23) {
    pvStack_1f0 = (void *)0x1;
    iVar28 = 0;
    pSStack_1f8 = (System_Text_StringBuilder *)0x0;
    iVar59 = 0;
    iVar60 = 0;
    pvStack_1e4 = (void *)0x1;
    iStack_1ec = iVar21;
LAB_000502b6:
    uVar18 = System.String::get_Chars(__this_04,iVar60,(void *)0x0);
    index = (System_Text_StringBuilder *)(uint)uVar18;
    if (index == (System_Text_StringBuilder *)0xa) {
      if (pvStack_1e4 == extraout_r3_01 || extraout_r3_01 == (void *)0x1) goto LAB_000505e0;
      if (iVar59 < iVar60) {
        pSVar44 = System.String::Substring(__this_04,iVar59,iVar60 + 1 + iVar28,(void *)0x0);
        if (pSVar45 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(pSVar45,pSVar44,(void *)0x0);
      }
      else {
        if (pSVar45 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(pSVar45,10,(void *)0x0);
      }
      iVar59 = iVar60 + 1;
LAB_00050398:
      pvStack_1e4 = (void *)((int)pvStack_1e4 + 1);
      pSStack_1f8 = (System_Text_StringBuilder *)0x0;
      pvStack_1f0 = (void *)0x1;
      iStack_1ec = iVar21;
    }
    else {
      if (((index == (System_Text_StringBuilder *)0x20) &&
          (pSStack_1f8 != (System_Text_StringBuilder *)0x20)) && (iVar59 < iVar60)) {
        pSVar44 = System.String::Substring(__this_04,iVar59,iVar60 + 1 + iVar28,(void *)0x0);
        if (pSVar45 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        pvStack_1f0 = (void *)0x0;
        pSVar31 = System.Text.StringBuilder::Append(pSVar45,pSVar44,(void *)0x0);
        pSStack_1f8 = (System_Text_StringBuilder *)0x20;
        iVar59 = iVar60 + 1;
      }
      else {
        pSVar31 = index;
      }
      if (index == (System_Text_StringBuilder *)0x5b) {
        pSVar31 = in_stack_fffffe60;
      }
      if ((index == (System_Text_StringBuilder *)0x5b && pSVar31 == (System_Text_StringBuilder *)0x1
          ) && (iVar28 = iVar60 + 2, iVar28 < (int)pvVar23)) {
        pvVar24 = (void *)(iVar60 + 1);
        uVar19 = System.String::get_Chars(__this_04,(int)pvVar24,(void *)0x0);
        if ((uVar19 == 0x2d) &&
           (uVar19 = System.String::get_Chars(__this_04,iVar28,(void *)0x0), uVar19 == 0x5d)) {
          iVar60 = iVar28;
          goto LAB_000505d0;
        }
        iVar28 = iVar60 + 7;
        if ((iVar28 < (int)pvVar23) &&
           (uVar19 = System.String::get_Chars(__this_04,iVar28,(void *)0x0), uVar19 == 0x5d)) {
          if (((*(byte *)(*(int *)puVar50 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar50 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          c = NGUITools::ParseColor(apvStack_1dc,(System_String *)0x0,(int)__this_04,pvVar24);
          in_stack_fffffdd0 = pvStack_1d0;
          pSVar44 = NGUITools::EncodeColor((void *)0x0,c,apvStack_1dc[0]);
          pSVar32 = System.String::Substring(__this_04,(int)pvVar24,6,(void *)0x0);
          if (pSVar32 != (System_String *)0x0) {
            pSVar32 = System.String::ToUpper(pSVar32,(void *)0x0);
            if (((*(byte *)(*(int *)puVar51 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar51 + 0x60) == 0)) {
              c.r = (float)func_0x00e97f1c();
              c.g = (float)extraout_var_10._0_4_;
              c.b = (float)extraout_var_10._4_4_;
              c.a = (float)extraout_var_10._8_4_;
            }
            bVar14 = System.String::op_Equality((void *)0x0,pSVar44,pSVar32,(void *)0x0);
            if (bVar14) {
              iVar60 = iVar28;
              goto LAB_000505d0;
            }
            goto LAB_00050446;
          }
          goto LAB_0005061e;
        }
      }
LAB_00050446:
      if (bVar13 == true) {
        pBStack_20c = MatchSymbol(pUVar58,__this_04,iVar60,(int)pvVar23,in_stack_fffffdd0);
      }
      else {
        pBStack_20c = (BMSymbol *)0x0;
      }
      iVar28 = pUVar58->mSpacingX;
      if (bVar64) {
        if (pUVar58->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
        in_stack_fffffdd0 = (void *)pUVar58->mDynamicFontStyle;
        bVar14 = UnityEngine.Font::GetCharacterInfo
                           (pUVar58->mDynamicFont,uVar18,
                            *(UnityEngine_CharacterInfo **)(*(int *)puVar12 + 0x50),
                            pUVar58->mDynamicFontSize,(int)in_stack_fffffdd0,(void *)0x0);
        if (bVar14) {
          iVar33 = UnityEngine.Mathf::RoundToInt
                             ((void *)0x0,c.r,*(void **)(*(int *)(*(int *)puVar12 + 0x50) + 0x24));
          goto LAB_000504b4;
        }
      }
      else {
        if (pBStack_20c == (BMSymbol *)0x0) {
          pBStack_20c = (BMSymbol *)0x0;
          if (pUVar58->mFont != (BMFont *)0x0) {
            pBVar49 = BMFont::GetGlyph(pUVar58->mFont,(int)index,(void *)0x0);
            if (pBVar49 != (BMGlyph *)0x0) {
              iVar33 = pBVar49->advance;
              if (pSStack_1f8 != (System_Text_StringBuilder *)0x0) {
                iVar34 = BMGlyph::GetKerning(pBVar49,(int)pSStack_1f8,(void *)0x0);
                iVar33 = iVar33 + iVar34;
              }
              iVar28 = iVar28 + iVar33;
              goto LAB_000504be;
            }
            goto LAB_000505d0;
          }
          goto LAB_0005061e;
        }
        iVar33 = BMSymbol::get_advance(pBStack_20c,(void *)0x0);
LAB_000504b4:
        iVar28 = iVar28 + iVar33;
      }
LAB_000504be:
      iStack_1ec = iStack_1ec - iVar28;
      if (iStack_1ec < 0) {
        if ((extraout_r3_01 != (void *)0x1 && pvStack_1f0 == (void *)0x0) &&
           (pvStack_1e4 != extraout_r3_01)) {
          for (; pvVar24 = pvVar23, iVar59 < (int)pvVar23; iVar59 = iVar59 + 1) {
            uVar18 = System.String::get_Chars(__this_04,iVar59,(void *)0x0);
            pvVar24 = (void *)(uint)uVar18;
            pvStack_1f0 = extraout_r2_01;
            if (pvVar24 != (void *)0x20) break;
          }
          EndLine(pvVar24,apSStack_1cc,pvStack_1f0);
          iVar60 = iVar59 + -1;
          goto LAB_00050398;
        }
        iVar33 = UnityEngine.Mathf::Max((void *)0x0,0,iVar60 - iVar59,(void *)0x0);
        pSVar44 = System.String::Substring(__this_04,iVar59,iVar33,(void *)0x0);
        if (pSVar45 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(pSVar45,pSVar44,(void *)0x0);
        if (pvStack_1e4 == extraout_r3_01 || extraout_r3_01 == (void *)0x1) goto LAB_00050606;
        EndLine(pvStack_1e4,apSStack_1cc,method_11);
        iVar59 = iVar60;
        if (index == (System_Text_StringBuilder *)0x20) {
          iVar59 = iVar60 + 1;
        }
        pSStack_1f8 = (System_Text_StringBuilder *)0x0;
        iStack_1ec = iVar21;
        if (index != (System_Text_StringBuilder *)0x20) {
          iStack_1ec = iVar21 - iVar28;
        }
        pvStack_1e4 = (void *)((int)pvStack_1e4 + 1);
        pvStack_1f0 = (void *)0x1;
      }
      else {
        pSStack_1f8 = index;
      }
      if (!(bVar64 || pBStack_20c == (BMSymbol *)0x0)) {
        pSStack_1f8 = (System_Text_StringBuilder *)0x0;
        iVar28 = BMSymbol::get_length(pBStack_20c,(void *)0x0);
        iVar60 = iVar28 + iVar60 + -1;
      }
    }
LAB_000505d0:
    iVar28 = -iVar59;
    iVar60 = iVar60 + 1;
    if ((int)pvVar23 <= iVar60) goto LAB_000505e0;
    goto LAB_000502b6;
  }
LAB_00050602:
  if (pSVar45 == (System_Text_StringBuilder *)0x0) {
LAB_0005061e:
    pUVar58 = (UIFont *)func_0x00e899f0();
    pSVar44 = WrapText(pUVar58,text,maxWidth_00,maxLineCount_00,encoding,(int)in_stack_fffffdd0,
                       (void *)0x0);
    return SUB41(pSVar44,0);
  }
  goto LAB_00050606;
code_r0x0004fff6:
  iVar21 = pBVar30->advance;
  if (__this_06 == (BMGlyph *)0x0) {
    iVar28 = 0;
  }
  else {
    iVar28 = BMGlyph::GetKerning(__this_06,(int)piVar29,(void *)0x0);
  }
  pBVar55 = (BMGlyph *)((int)&pBVar55->klass + iVar28 + iVar21);
  __this_06 = pBVar30;
  piVar29 = piVar52;
LAB_0004ff88:
  pUVar58 = (UIFont *)((int)pUVar58 - (int)pBVar55);
  piVar52 = piVar29;
  goto LAB_0004ff8a;
LAB_000505e0:
  if (iVar60 <= iVar59) goto LAB_00050602;
  pSVar44 = System.String::Substring(__this_04,iVar59,iVar60 - iVar59,(void *)0x0);
  if (pSVar45 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
  System.Text.StringBuilder::Append(pSVar45,pSVar44,(void *)0x0);
LAB_00050606:
  pSVar44 = System.Text.StringBuilder::ToString(pSVar45,(void *)0x0);
LAB_00050610:
  return (bool)(char)pSVar44;
}



// UnityEngine_Texture_o* UIFont__get_dynamicTexture (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b7a0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Texture * UIFont::get_dynamicTexture(UIFont *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  UIFont *pUVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined *puVar11;
  bool bVar12;
  bool bVar13;
  ushort uVar14;
  ushort uVar15;
  UnityEngine_Material *pUVar16;
  int iVar17;
  undefined4 extraout_r0;
  void *pvVar18;
  void *pvVar19;
  UnityEngine_Texture *extraout_r0_00;
  BMSymbol *pBVar20;
  UIFont *pUVar21;
  UIAtlas *atlas;
  UIFont *pUVar22;
  int iVar23;
  int *piVar24;
  BMGlyph *pBVar25;
  System_Text_StringBuilder *index;
  System_Text_StringBuilder *pSVar26;
  System_String *pSVar27;
  int iVar28;
  int iVar29;
  UnityEngine_Texture *pUVar30;
  uint uVar31;
  undefined **ppuVar32;
  UIFont *pUVar33;
  UnityEngine_Texture *pUVar34;
  System_ArgumentOutOfRangeException *pSVar35;
  System_String *pSVar36;
  System_Security_Cryptography_AsymmetricAlgorithm *__this_00;
  System_Security_Cryptography_RSACryptoServiceProvider *__this_01;
  Mono_Security_Cryptography_RSAManaged *__this_02;
  System_Security_Cryptography_CspParameters *pSVar37;
  Mono_Security_Cryptography_KeyPairPersistence *__this_03;
  UnityEngine_Texture *extraout_r0_01;
  System_Exception *pSVar38;
  uint uVar39;
  System_Text_StringBuilder *pSVar40;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *extraout_r1_00;
  UIFont *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *method_02;
  UnityEngine_Texture *__this_04;
  void *method_03;
  void *method_04;
  System_String *text;
  undefined4 uVar41;
  undefined **ppuVar42;
  int extraout_r1_04;
  void *method_05;
  void *method_06;
  BMGlyph *pBVar43;
  undefined *puVar44;
  undefined *puVar45;
  ushort newChar;
  UIFont *value;
  UnityEngine_Material *extraout_r2;
  undefined4 extraout_r2_00;
  int maxLineCount;
  void *extraout_r2_01;
  void *method_07;
  int maxLineCount_00;
  int extraout_r2_02;
  int *piVar46;
  ushort *puVar47;
  void *extraout_r2_03;
  System_String *newValue;
  void *extraout_r2_04;
  uint extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  bool encoding;
  UIFont *symbolStyle;
  UIFont *extraout_r3;
  int extraout_r3_00;
  void *extraout_r3_01;
  ushort *puVar48;
  BMGlyph *pBVar49;
  UIFont *pUVar50;
  UnityEngine_Font *__this_05;
  UIFont *pUVar51;
  UIFont *pUVar52;
  void *method_08;
  int iVar53;
  UIFont *unaff_r10;
  BMGlyph *__this_06;
  int iVar54;
  BMGlyph *pBVar55;
  ushort *puVar56;
  UIFont **ppUVar57;
  bool bVar58;
  float extraout_s0;
  float extraout_s0_01;
  float extraout_s0_02;
  float maxWidth;
  float extraout_s0_03;
  float extraout_s0_04;
  float maxWidth_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_07;
  float extraout_s0_00;
  undefined1 extraout_var_00 [12];
  undefined8 extraout_d1;
  undefined1 auVar59 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar64 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar65 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar66 [16];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_10 [12];
  undefined8 unaff_d8;
  undefined8 uVar67;
  undefined8 uVar68;
  undefined8 uVar69;
  ulonglong uVar70;
  undefined6 uVar71;
  void *in_stack_fffffdf0;
  BMSymbol *pBStack_1ec;
  System_Text_StringBuilder *pSStack_1d8;
  void *pvStack_1d0;
  int iStack_1cc;
  void *pvStack_1c4;
  void *apvStack_1bc [3];
  void *pvStack_1b0;
  System_Text_StringBuilder *apSStack_1ac [3];
  BMSymbol *pBStack_1a0;
  BMGlyph *pBStack_19c;
  BMGlyph *pBStack_198;
  BMGlyph *pBStack_194;
  UIFont *pUStack_190;
  int *piStack_18c;
  UIFont **ppUStack_188;
  System_Text_StringBuilder *in_stack_fffffe80;
  void *in_stack_fffffe84;
  int *piStack_178;
  int *piVar72;
  void *in_stack_fffffeb0;
  UIFont *pUStack_148;
  UIFont *pUStack_144;
  UIFont *pUStack_140;
  UIFont *pUStack_13c;
  UIFont *pUStack_138;
  UIFont *pUStack_134;
  UIFont *pUStack_130;
  UIFont *pUStack_12c;
  UIFont *pUStack_128;
  UIFont *pUStack_124;
  UIAtlas_Sprite **ppUStack_120;
  code *pcStack_11c;
  float fStack_118;
  UIFont *pUStack_114;
  UnityEngine_Material *pUStack_110;
  System_String *pSStack_10c;
  UIAtlas *pUStack_108;
  UIFont *pUStack_104;
  UIFont *pUStack_100;
  UIFont *pUStack_fc;
  UnityEngine_Font *pUStack_f8;
  UIFont *pUStack_f4;
  UIAtlas *pUStack_f0;
  UIFont *pUStack_ec;
  UIAtlas_Sprite *pUStack_e8;
  code *pcStack_e4;
  UnityEngine_Font *in_stack_ffffff20;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  UIFont *in_stack_ffffff90;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [48];
  undefined4 uStack_30;
  undefined4 uStack_14;
  
  do {
    bVar12 = UnityEngine.Object::op_Implicit
                       ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,(void *)0x0);
    if (!bVar12) goto LAB_0004f7be;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
LAB_0004f7be:
  bVar12 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)__this->mDynamicFont,
                      (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar12) {
    return (UnityEngine_Texture *)0x0;
  }
  if ((__this->mDynamicFont != (UnityEngine_Font *)0x0) &&
     (pUVar16 = UnityEngine.Font::get_material(__this->mDynamicFont,(void *)0x0),
     pUVar16 != (UnityEngine_Material *)0x0)) {
    if (cRam014245e4 == '\x01') {
      uVar41 = *(undefined4 *)PTR_DAT_0127cf80;
    }
    else {
      uVar41 = func_0x00e8f1d0(0x130,0);
      *(undefined4 *)PTR_DAT_0127cf80 = uVar41;
      cRam014245e4 = '\x01';
    }
    if (pcRam01424890 == (code *)0x0) {
      pcRam01424890 = (code *)func_0x00e8c184("UnityEngine.Shader::PropertyToID(System.String)");
    }
    uVar41 = (*pcRam01424890)(uVar41);
    if (pcRam014248a8 == (code *)0x0) {
      pcRam014248a8 = (code *)func_0x00e8c184("UnityEngine.Material::GetTexture(System.Int32)");
    }
                    /* WARNING: Could not recover jumptable at 0x00515f50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pUVar30 = (UnityEngine_Texture *)(*pcRam014248a8)(pUVar16,uVar41);
    return pUVar30;
  }
  iVar17 = func_0x00e899f0();
  __this_07.m_YMin = (float)extraout_var._0_4_;
  __this_07.m_Width = (float)extraout_var._4_4_;
  __this_07.m_Height = (float)extraout_var._8_4_;
  __this_07.m_XMin = extraout_s0;
  uStack_14 = auStack_60 + 0x58;
  if (cRam0141c224 == '\0') {
    uVar41 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar41;
    uVar41 = func_0x00e8f1d0(0xa6);
    __this_07.m_YMin = (float)extraout_var_00._0_4_;
    __this_07.m_Width = (float)extraout_var_00._4_4_;
    __this_07.m_Height = (float)extraout_var_00._8_4_;
    __this_07.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127cd58 = uVar41;
    cRam0141c224 = '\x01';
  }
  auStack_60._32_4_ = 0.0;
  auStack_60._36_4_ = 0.0;
  auStack_60._40_4_ = 0;
  auStack_60._44_4_ = 0;
  auStack_60._16_4_ = 0.0;
  auStack_60._20_4_ = 0.0;
  auStack_60._24_4_ = 0.0;
  auStack_60._28_4_ = 0.0;
  auStack_60._0_4_ = 0;
  auStack_60._4_4_ = 0.0;
  auStack_60._8_4_ = 0.0;
  auStack_60._12_4_ = 0.0;
  uStack_30 = 0;
  bVar12 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,*(UnityEngine_Object **)(iVar17 + 0x40),(UnityEngine_Object *)0x0,
                      (void *)0x0);
  if (!bVar12) {
    return (UnityEngine_Texture *)0x0;
  }
  if (*(UnityEngine_Font **)(iVar17 + 0x40) != (UnityEngine_Font *)0x0) {
    in_stack_ffffff90 = (UIFont *)0x0;
    UnityEngine.Font::RequestCharactersInTexture
              (*(UnityEngine_Font **)(iVar17 + 0x40),*(System_String **)PTR_DAT_0127cd58,
               *(int *)(iVar17 + 0x44),*(int *)(iVar17 + 0x48),(void *)0x0);
    if (*(UnityEngine_Font **)(iVar17 + 0x40) != (UnityEngine_Font *)0x0) {
      UnityEngine.Font::GetCharacterInfo
                (*(UnityEngine_Font **)(iVar17 + 0x40),0x6a,(UnityEngine_CharacterInfo *)auStack_60,
                 *(int *)(iVar17 + 0x44),*(int *)(iVar17 + 0x48),(void *)0x0);
      uVar41 = *(undefined4 *)(iVar17 + 0x44);
      UnityEngine.Rect::get_yMax(__this_07,auStack_60 + 0x14);
      puVar45 = PTR_DAT_0127c378;
      uVar67 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar41),0,0,0,0x20);
      uStack_64 = *(undefined4 *)(iVar17 + 0x4c);
      uVar67 = FloatVectorAdd(uVar67,CONCAT44(extraout_r0,extraout_r0),2);
      pvVar18 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_64);
      uStack_68 = (int)uVar67;
      pvVar19 = (void *)func_0x00e91990(*(undefined4 *)puVar45,&uStack_68);
      bVar12 = System.Object::Equals((void *)0x0,pvVar18,pvVar19,(void *)0x0);
      if (!bVar12) {
        *(int *)(iVar17 + 0x4c) = (int)uVar67;
      }
      return (UnityEngine_Texture *)(uint)!bVar12;
    }
  }
  uVar67 = func_0x00e899f0();
  pUVar33 = (UIFont *)((ulonglong)uVar67 >> 0x20);
  pUVar52 = (UIFont *)uVar67;
  uStack_74 = 0x4f913;
  puStack_78 = &uStack_14;
  if (cRam0141c228 == '\0') {
    unaff_r10 = (UIFont *)0x1;
    uVar41 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar41;
    uVar41 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar41;
    uVar41 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar41;
    uVar41 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar41;
    uVar41 = func_0x00e8e864(0xe0);
    cRam0141c228 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar41;
  }
  pUVar50 = in_stack_ffffff90;
  bVar12 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar33->mReplacement,
                      (UnityEngine_Object *)0x0,(void *)0x0);
  pUVar21 = symbolStyle;
  if (bVar12) {
    pUVar51 = value;
    if (pUVar33->mReplacement != (UIFont *)0x0) {
      CalculatePrintedSize
                (pUVar52,(System_String *)pUVar33->mReplacement,SUB41(value,0),(int)symbolStyle,
                 in_stack_ffffff90);
      return extraout_r0_00;
    }
  }
  else {
    auVar59._0_8_ = UnityEngine.Vector2::get_zero(&pvStack_a8,(void *)0x0);
    auVar59._8_8_ = extraout_d1;
    bVar12 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)pUVar33->mDynamicFont,
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar12) {
      pUVar30 = (UnityEngine_Texture *)0x0;
      if (pUVar33->mFont == (BMFont *)0x0) goto LAB_0004fcb6;
      bVar58 = BMFont::get_isValid(pUVar33->mFont,(void *)0x0);
      pUVar30 = (UnityEngine_Texture *)(uint)bVar58;
      if (pUVar30 != (UnityEngine_Texture *)0x1) goto LAB_0004fcb6;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar1._12_4_ = 0;
        auVar1._0_12_ = extraout_var_01;
        auVar59 = auVar1 << 0x20;
      }
      bVar58 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)value,(void *)0x0);
      pUVar30 = (UnityEngine_Texture *)(uint)bVar58;
      if (pUVar30 != (UnityEngine_Texture *)0x0) goto LAB_0004fcb6;
    }
    pUVar22 = value;
    if (symbolStyle == (UIFont *)0x1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar2._12_4_ = 0;
        auVar2._0_12_ = extraout_var_02;
        auVar59 = auVar2 << 0x20;
      }
      pUVar22 = (UIFont *)NGUITools::StripSymbols((void *)0x0,(System_String *)value,(void *)0x0);
    }
    if (bVar12) {
      unaff_r10 = (UIFont *)pUVar33->mDynamicFont;
      pUVar51 = *(UIFont **)PTR_DAT_0127cce0;
      in_stack_ffffff90 = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
      auVar3._12_4_ = 0;
      auVar3._0_12_ = extraout_var_03;
      auVar59 = auVar3 << 0x20;
      UnityEngine.Font.FontTextureRebuildCallback::_ctor
                (in_stack_ffffff90,pUVar33,pUVar51,(void *)0x0);
      if (unaff_r10 != (UIFont *)0x0) {
        UnityEngine.Font::set_textureRebuildCallback
                  ((UnityEngine_Font *)unaff_r10,in_stack_ffffff90,(void *)0x0);
        pUVar51 = (UIFont *)0x0;
        if (pUVar33->mDynamicFont != (UnityEngine_Font *)0x0) {
          in_stack_ffffff20 = (UnityEngine_Font *)0x0;
          UnityEngine.Font::RequestCharactersInTexture
                    (pUVar33->mDynamicFont,(System_String *)pUVar22,pUVar33->mDynamicFontSize,
                     pUVar33->mDynamicFontStyle,(void *)0x0);
          pUVar51 = pUVar22;
          if (pUVar33->mDynamicFont != (UnityEngine_Font *)0x0) {
            UnityEngine.Font::set_textureRebuildCallback
                      (pUVar33->mDynamicFont,(void *)0x0,(void *)0x0);
            goto LAB_0004fae4;
          }
        }
      }
    }
    else {
LAB_0004fae4:
      pUVar51 = pUVar22;
      if (pUVar22 != (UIFont *)0x0) {
        bVar58 = false;
        iVar17 = System.String::get_Length((System_String *)pUVar22,(void *)0x0);
        iVar23 = get_size(pUVar33,method_00);
        iVar53 = pUVar33->mSpacingY;
        if ((pUVar50 != (UIFont *)0x0) && (symbolStyle == (UIFont *)0x1)) {
          bVar58 = get_hasSymbols(pUVar33,method_01);
        }
        pUVar21 = (UIFont *)PTR_DAT_0127cce8;
        iVar53 = iVar53 + iVar23;
        iStack_b0 = 0;
        iStack_ac = 0;
        iStack_b4 = 0;
        if (0 < iVar17) {
          pUVar50 = (UIFont *)0x0;
          in_stack_ffffff90 = (UIFont *)0x0;
          iStack_b0 = 0;
          iStack_ac = 0;
          iStack_b4 = 0;
          do {
            uVar67 = CONCAT44(iVar17,pUVar50);
            uVar14 = System.String::get_Chars
                               ((System_String *)pUVar22,(int)in_stack_ffffff90,(void *)0x0);
            unaff_r10 = (UIFont *)(uint)uVar14;
            if (unaff_r10 == (UIFont *)0xa) {
              pUVar50 = (UIFont *)0x0;
              if (iStack_b0 < iStack_ac) {
                iStack_b0 = iStack_ac;
              }
              iStack_b4 = iStack_b4 + iVar53;
              iStack_ac = 0;
            }
            else if (unaff_r10 < (UIFont *)0x20) {
              pUVar50 = (UIFont *)0x0;
            }
            else if (bVar12) {
              pUVar51 = pUVar22;
              uVar67 = CONCAT44(pUVar33,pUVar50);
              if (pUVar33->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0004fcd4;
              in_stack_ffffff20 = (UnityEngine_Font *)pUVar33->mDynamicFontStyle;
              bVar13 = UnityEngine.Font::GetCharacterInfo
                                 (pUVar33->mDynamicFont,uVar14,
                                  *(UnityEngine_CharacterInfo **)(*(int *)pUVar21 + 0x50),
                                  pUVar33->mDynamicFontSize,(int)in_stack_ffffff20,(void *)0x0);
              if (bVar13) {
                auVar60._4_12_ = auVar59._4_12_;
                auVar60._0_4_ = pUVar33->mSpacingX;
                uVar67 = FixedToFP(auVar60._0_8_,0,0,0,0x20);
                auVar61._0_4_ = *(undefined4 *)(*(int *)(*(int *)pUVar21 + 0x50) + 0x24);
                auVar61._4_12_ = auVar60._4_12_;
                uVar67 = FloatVectorAdd(uVar67,auVar61._0_8_,2);
                auVar59._0_8_ = (UnityEngine_Vector2)FPToFixed(uVar67,0,0,3,0x20);
                iStack_ac = iStack_ac + (int)SUB84(auVar59._0_8_,0);
              }
            }
            else {
              pUVar51 = pUVar22;
              if (bVar58 == true) {
                pBVar20 = MatchSymbol(pUVar33,(System_String *)pUVar22,(int)in_stack_ffffff90,iVar17
                                      ,in_stack_ffffff20);
                pUVar51 = (UIFont *)0x0;
                if (pBVar20 != (BMSymbol *)0x0) {
                  iVar28 = pUVar33->mSpacingX;
                  iVar54 = BMSymbol::get_width(pBVar20,(void *)0x0);
                  iStack_ac = iVar54 + iStack_ac + iVar28;
                  iVar54 = BMSymbol::get_length(pBVar20,(void *)0x0);
                  in_stack_ffffff90 = (UIFont *)((int)in_stack_ffffff90 + iVar54 + -1);
                  pUVar50 = (UIFont *)0x0;
                  goto LAB_0004fc68;
                }
              }
              if (pUVar33->mFont == (BMFont *)0x0) goto LAB_0004fcd4;
              pBVar43 = BMFont::GetGlyph(pUVar33->mFont,(int)unaff_r10,(void *)0x0);
              if (pBVar43 != (BMGlyph *)0x0) {
                iVar28 = pBVar43->advance;
                iVar54 = pUVar33->mSpacingX;
                if (pUVar50 != (UIFont *)0x0) {
                  iVar29 = BMGlyph::GetKerning(pBVar43,(int)pUVar50,(void *)0x0);
                  iVar28 = iVar28 + iVar29;
                }
                iStack_ac = iStack_ac + iVar54 + iVar28;
                pUVar50 = unaff_r10;
              }
            }
LAB_0004fc68:
            in_stack_ffffff90 = (UIFont *)((int)&in_stack_ffffff90->klass + 1);
          } while ((int)in_stack_ffffff90 < iVar17);
        }
        if (iVar23 < 1) {
          uVar67 = 0x3f8000003f800000;
        }
        else {
          auVar62._8_8_ = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
          auVar62._0_8_ = 0x3f8000003f800000;
          auVar63._4_12_ = auVar62._4_12_;
          auVar63._0_4_ = 1.0 / (float)auVar62._8_8_;
          uVar67 = auVar63._0_8_;
        }
        if (iStack_b0 < iStack_ac) {
          iStack_b0 = iStack_ac;
        }
        pUVar30 = (UnityEngine_Texture *)(iStack_b4 + iVar53);
        uVar68 = FixedToFP(CONCAT44(iStack_b0,iStack_b0),0,0,0,0x20);
        uVar69 = FixedToFP(CONCAT44(pUVar30,pUVar30),0,0,0,0x20);
        uVar68 = FloatVectorMult(uVar68,uVar67,2,0x20);
        pvStack_a8 = (void *)uVar68;
        uVar67 = FloatVectorMult(uVar69,uVar67,2,0x20);
        pvStack_a4 = (void *)uVar67;
LAB_0004fcb6:
        pUVar52->klass = pvStack_a8;
        pUVar52->monitor = pvStack_a4;
        return pUVar30;
      }
    }
  }
LAB_0004fcd4:
  uVar69 = func_0x00e899f0();
  pSStack_10c = (System_String *)((ulonglong)uVar69 >> 0x20);
  pUStack_114 = (UIFont *)uVar69;
  pcStack_e4 = MatchSymbol + 1;
  pUVar52 = extraout_r3;
  pUStack_100 = pUVar21;
  pUStack_fc = unaff_r10;
  pUStack_f4 = in_stack_ffffff90;
  pUStack_ec = pUVar51;
  pUStack_e8 = (UIAtlas_Sprite *)&puStack_78;
  uVar68 = uVar67;
  uVar10 = uVar67;
  if (pUStack_114->mSymbols != (void *)0x0) {
    pUStack_110 = extraout_r2;
    pUStack_f8 = (UnityEngine_Font *)uVar67;
    pUStack_f0 = (UIAtlas *)((ulonglong)uVar67 >> 0x20);
    func_0x00e97d5c(&pUStack_108,0x14);
    iVar17 = (*pUStack_104->klass)(pUStack_108);
    if ((iVar17 != 0) && (0 < iVar17)) {
      fStack_118 = (float)((int)extraout_r3 - (int)pUStack_110);
      pUVar52 = (UIFont *)0x0;
      do {
        uVar10 = CONCAT44(pUStack_f0,pUStack_f8);
        uVar69 = CONCAT44(pSStack_10c,pUStack_114);
        uVar68 = uVar67;
        if (pUStack_114->mSymbols == (void *)0x0) goto LAB_0004fdac;
        func_0x00e97d5c(&pUStack_108,0x1f);
        pBVar20 = (BMSymbol *)(*pUStack_104->klass)(pUStack_108,pUVar52);
        uVar10 = CONCAT44(pUStack_f0,pUStack_f8);
        uVar69 = CONCAT44(pSStack_10c,pUStack_114);
        uVar67 = CONCAT44(iVar17,pBVar20);
        uVar68 = CONCAT44(iVar17,pBVar20);
        if (pBVar20 == (BMSymbol *)0x0) goto LAB_0004fdac;
        pUVar21 = (UIFont *)BMSymbol::get_length(pBVar20,(void *)0x0);
        if ((pUVar21 != (UIFont *)0x0) && ((int)pUVar21 <= (int)fStack_118)) {
          pvVar18 = extraout_r1;
          if (0 < (int)pUVar21) {
            uVar68 = uVar67;
            if (pSStack_10c == (System_String *)0x0) goto LAB_0004fdb0;
            unaff_r10 = (UIFont *)0x0;
            do {
              uVar14 = System.String::get_Chars
                                 (pSStack_10c,(int)((int)&pUStack_110->klass + (int)unaff_r10),
                                  (void *)0x0);
              uVar10 = CONCAT44(pUStack_f0,pUStack_f8);
              uVar69 = CONCAT44(pSStack_10c,pUStack_114);
              in_stack_ffffff90 = (UIFont *)(uint)uVar14;
              if (pBVar20->sequence == (System_String *)0x0) goto LAB_0004fdac;
              uVar14 = System.String::get_Chars(pBVar20->sequence,(int)unaff_r10,(void *)0x0);
              if (in_stack_ffffff90 != (UIFont *)(uint)uVar14) goto LAB_0004fd96;
              unaff_r10 = (UIFont *)((int)&unaff_r10->klass + 1);
              pvVar18 = extraout_r1_00;
            } while ((int)unaff_r10 < (int)pUVar21);
          }
          atlas = get_atlas(pUStack_114,pvVar18);
          bVar12 = BMSymbol::Validate(pBVar20,atlas,(void *)0x0);
          if (bVar12) {
            return (UnityEngine_Texture *)pBVar20;
          }
        }
LAB_0004fd96:
        pUVar52 = (UIFont *)((int)&pUVar52->klass + 1);
      } while ((int)pUVar52 < iVar17);
    }
    return (UnityEngine_Texture *)0x0;
  }
LAB_0004fdac:
  pUStack_f0 = (UIAtlas *)((ulonglong)uVar10 >> 0x20);
  pUStack_f8 = (UnityEngine_Font *)uVar10;
  pSStack_10c = (System_String *)((ulonglong)uVar69 >> 0x20);
  pUStack_114 = (UIFont *)uVar69;
  func_0x00e899f0();
LAB_0004fdb0:
  pUVar50 = (UIFont *)((ulonglong)uVar68 >> 0x20);
  pUVar33 = (UIFont *)uVar68;
  func_0x00e899f0();
  pcStack_11c = EndLine + 1;
  ppUVar57 = &pUStack_128;
  pUStack_128 = in_stack_ffffff90;
  pUStack_124 = pUVar50;
  ppUStack_120 = &pUStack_e8;
  if (extraout_r1_01->klass != (System_Text_StringBuilder *)0x0) {
    iVar17 = System.Text.StringBuilder::get_Length(extraout_r1_01->klass,(void *)0x0);
    if (iVar17 < 2) {
LAB_0004fdf4:
      pUStack_12c = pUStack_128;
      pSVar40 = extraout_r1_01->klass;
      if (pSVar40 != (System_Text_StringBuilder *)0x0) {
        pvVar18 = (void *)0x0;
        pUStack_128 = pUStack_124;
        iVar17 = pSVar40->_length + 1;
        pUStack_124 = pUVar52;
        if (pSVar40->_cached_str == (void *)0x0) {
          if (pSVar40->_str == (System_String *)0x0) goto LAB_0061d9ae;
          iVar23 = System.String::get_Length(pSVar40->_str,(void *)0x0);
          pvVar18 = extraout_r2_03;
          if (iVar23 < iVar17) goto LAB_0061d992;
        }
        else {
LAB_0061d992:
          System.Text.StringBuilder::InternalEnsureCapacity(pSVar40,iVar17,pvVar18);
        }
        if (pSVar40->_str != (System_String *)0x0) {
          System.String::InternalSetChar(pSVar40->_str,pSVar40->_length,10,(void *)0x0);
          pSVar40->_length = iVar17;
          return (UnityEngine_Texture *)pSVar40;
        }
LAB_0061d9ae:
        uVar67 = func_0x00e899f0();
        pSVar36 = (System_String *)((ulonglong)uVar67 >> 0x20);
        pvVar18 = (void *)uVar67;
        pUStack_130 = (UIFont *)0x61d9b3;
        pUStack_138 = (void *)0xa;
        pUStack_144 = pUVar21;
        pUStack_140 = (UIFont *)pSVar40;
        pUStack_13c = (UIFont *)iVar17;
        pUStack_134 = (UIFont *)&ppUStack_120;
        if (cRam01426fe8 == '\0') {
          uVar41 = func_0x00e8e7f8(1);
          cRam01426fe8 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar41;
        }
        System.Object::_ctor(pvVar18,(void *)0x0);
        puVar45 = PTR_DAT_0127c380;
        if (pSVar36 == (System_String *)0x0) {
          iVar17 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar17 = *(int *)puVar45;
          }
          pSVar36 = (System_String *)**(int **)(iVar17 + 0x50);
          if (pSVar36 == (System_String *)0x0) {
            uVar67 = func_0x00e899f0();
            pSVar40 = System.Text.StringBuilder::Replace
                                ((System_Text_StringBuilder *)uVar67,
                                 (System_String *)((ulonglong)uVar67 >> 0x20),newValue,0,
                                 ((System_Text_StringBuilder *)uVar67)->_length,in_stack_fffffeb0);
            return (UnityEngine_Texture *)pSVar40;
          }
        }
        pUVar30 = (UnityEngine_Texture *)System.String::get_Length(pSVar36,(void *)0x0);
        *(UnityEngine_Texture **)((int)pvVar18 + 8) = pUVar30;
        *(System_String **)((int)pvVar18 + 0xc) = pSVar36;
        *(System_String **)((int)pvVar18 + 0x10) = pSVar36;
        *(undefined4 *)((int)pvVar18 + 0x14) = 0x7fffffff;
        return pUVar30;
      }
    }
    else if (extraout_r1_01->klass != (System_Text_StringBuilder *)0x0) {
      pUVar50 = (UIFont *)(iVar17 + -1);
      uVar14 = System.Text.StringBuilder::get_Chars(extraout_r1_01->klass,(int)pUVar50,(void *)0x0);
      pUStack_12c = pUStack_128;
      if (uVar14 != 0x20) goto LAB_0004fdf4;
      pUVar22 = extraout_r1_01->klass;
      if (pUVar22 != (UIFont *)0x0) {
        pvVar18 = (void *)0xa;
        pUStack_128 = pUStack_124;
        pUStack_130 = pUVar21;
        pUStack_124 = pUVar52;
        if (cRam01427004 == '\0') {
          uVar41 = func_0x00e8e7f8(0x636,pUVar50,10,0);
          *(undefined4 *)PTR_DAT_0127fac0 = uVar41;
          cRam01427004 = '\x01';
          pvVar18 = extraout_r2_04;
        }
        pUVar52 = (UIFont *)(pUVar22->m_UnityRuntimeReferenceData).instanceID;
        bVar58 = SBORROW4((int)pUVar52,(int)pUVar50);
        bVar12 = pUVar52 == pUVar50;
        iVar23 = (int)pUVar52 - (int)pUVar50;
        if ((int)pUVar50 < (int)pUVar52) {
          bVar58 = SBORROW4((int)pUVar50,-1);
          bVar12 = pUVar50 == (UIFont *)0xffffffff;
          iVar23 = iVar17;
        }
        pUStack_140 = pUVar50;
        if (!bVar12 && iVar23 < 0 == bVar58) {
          if (pUVar22->mMat != (UnityEngine_Material *)0x0) {
            System.Text.StringBuilder::InternalEnsureCapacity
                      ((System_Text_StringBuilder *)pUVar22,(int)pUVar52,pvVar18);
          }
          pSVar38 = (pUVar22->m_UnityRuntimeReferenceData).cachedPtr;
          if (pSVar38 != (System_Exception *)0x0) {
            if (cRam01425064 == '\0') {
              uVar41 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar41;
              uVar41 = func_0x00e8f1d0(0x11d9);
              *(undefined4 *)PTR_DAT_012842ac = uVar41;
              cRam01425064 = '\x01';
            }
            pUVar33 = pSVar38->trace_ips;
            pUVar52 = pUVar33;
            if (pUVar50 < pUVar33) {
              pUVar52 = (UIFont *)((int)pSVar38 + (int)pUVar50 * 2);
            }
            if (pUVar50 < pUVar33) {
              *(undefined2 *)&(pUVar52->m_UnityRuntimeReferenceData).cachedPtr = 10;
              return (UnityEngine_Texture *)pUVar52;
            }
            pUVar52 = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor
                      ((System_ArgumentOutOfRangeException *)pUVar52,
                       *(System_String **)PTR_DAT_012842ac,(void *)0x0);
            uVar67 = func_0x0051eca8(pUVar52);
            iVar23 = (int)((ulonglong)uVar67 >> 0x20);
            iVar17 = (int)uVar67;
            pUStack_134 = (void *)0x531bf7;
            pUStack_144 = pUVar52;
            pUStack_13c = (UIFont *)pSVar38;
            pUStack_138 = (UIFont *)&ppUStack_120;
            if (cRam01425068 == '\0') {
              uVar41 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar41;
              uVar41 = func_0x00e8f1d0(0x11da);
              *(undefined4 *)PTR_DAT_012842b0 = uVar41;
              uVar41 = func_0x00e8f1d0(0x11db);
              *(undefined4 *)PTR_DAT_012842b4 = uVar41;
              cRam01425068 = '\x01';
            }
            if (iVar23 <= *(int *)(iVar17 + 8)) {
              pUVar34 = (UnityEngine_Texture *)(iVar17 + 0xc + *(int *)(iVar17 + 8) * 2);
              for (pUVar30 = (UnityEngine_Texture *)(iVar17 + 0xc + iVar23 * 2); pUVar30 < pUVar34;
                  pUVar30 = (UnityEngine_Texture *)((int)&pUVar30->klass + 2)) {
                *(undefined2 *)&pUVar30->klass = 0;
              }
              *(int *)(iVar17 + 8) = iVar23;
              return pUVar34;
            }
            pSVar35 = (System_ArgumentOutOfRangeException *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor
                      (pSVar35,*(System_String **)PTR_DAT_012842b0,
                       *(System_String **)PTR_DAT_012842b4,(void *)0x0);
            uVar67 = func_0x0051eca8(pSVar35);
            pvVar18 = (void *)uVar67;
            iVar17 = FUN_00e73f58(pvVar18,(void *)((ulonglong)uVar67 >> 0x20));
            puVar56 = (ushort *)(iVar17 + (int)pvVar18);
            if (puVar56 < puVar56 + *(int *)((int)pvVar18 + 8) + -1) {
              pUVar30 = (UnityEngine_Texture *)0x0;
              puVar47 = puVar56 + 1;
              puVar48 = puVar56;
              do {
                uVar14 = *puVar48;
                puVar48 = puVar47 + 1;
                pUVar30 = (UnityEngine_Texture *)
                          (((int)pUVar30 * 0x1f + (uint)uVar14) * 0x1f + (uint)*puVar47);
                puVar47 = puVar47 + 2;
              } while (puVar48 < puVar56 + *(int *)((int)pvVar18 + 8) + -1);
            }
            else {
              pUVar30 = (UnityEngine_Texture *)0x0;
              puVar48 = puVar56;
            }
            if (puVar48 < puVar56 + *(int *)((int)pvVar18 + 8)) {
              pUVar30 = (UnityEngine_Texture *)((int)pUVar30 * 0x1f + (uint)*puVar48);
            }
            return pUVar30;
          }
          func_0x00e899f0();
        }
        pUVar21 = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fac0);
        System.IndexOutOfRangeException::_ctor
                  ((System_IndexOutOfRangeException *)pUVar21,(void *)0x0);
        uVar67 = func_0x005e8400(pUVar21);
        pBVar55 = (BMGlyph *)((ulonglong)uVar67 >> 0x20);
        pUVar50 = (UIFont *)uVar67;
        pUStack_134 = (UIFont *)(System.Text.StringBuilder::ToString + 1);
        pUStack_148 = (UIFont *)0xa;
        pUVar52 = pUStack_148;
        pBVar43 = pBVar55;
        pUStack_144 = pUVar21;
        pUStack_13c = pUVar22;
        pUStack_138 = (UIFont *)&ppUStack_120;
        if (cRam0142700c == '\0') {
          uVar41 = func_0x00e8e7f8(0x67b);
          pBVar43 = (BMGlyph *)PTR_DAT_0127f8fc;
          *(undefined4 *)PTR_DAT_0127f8fc = uVar41;
          cRam0142700c = '\x01';
        }
        uVar39 = extraout_r2_05 | (uint)pBVar55;
        bVar12 = (int)uVar39 < 0;
        if (!bVar12) {
          uVar39 = (pUVar50->m_UnityRuntimeReferenceData).instanceID;
          pBVar43 = (BMGlyph *)(uVar39 - extraout_r2_05);
        }
        if (bVar12 || (int)pBVar43 < (int)pBVar55) {
          pSVar35 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          System.ArgumentOutOfRangeException::_ctor(pSVar35,(void *)0x0);
          uVar67 = func_0x005e8400(pSVar35);
          puVar44 = (undefined *)((ulonglong)uVar67 >> 0x20);
          pSVar40 = (System_Text_StringBuilder *)uVar67;
          puVar45 = puVar44;
          pvVar18 = extraout_r2_06;
          if (cRam01427010 == '\0') {
            uVar41 = func_0x00e8e7f8(0x67b);
            *(undefined4 *)PTR_DAT_0127f8fc = uVar41;
            uVar41 = func_0x00e8e7f8(1);
            puVar45 = PTR_DAT_0127c380;
            cRam01427010 = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar41;
            pvVar18 = extraout_r2_07;
          }
          uVar39 = (uint)extraout_r2_06 | (uint)puVar44;
          bVar12 = -1 < (int)uVar39;
          if (bVar12) {
            puVar45 = (undefined *)pSVar40->_length;
            uVar39 = (int)puVar45 - (int)extraout_r2_06;
          }
          if (!(bVar12 && (int)puVar44 <= (int)uVar39)) {
            pSVar35 = (System_ArgumentOutOfRangeException *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor(pSVar35,(void *)0x0);
            uVar71 = func_0x005e8400(pSVar35);
            pSVar40 = System.Text.StringBuilder::Replace
                                ((System_Text_StringBuilder *)uVar71,(ushort)((uint6)uVar71 >> 0x20)
                                 ,newChar,0,((System_Text_StringBuilder *)uVar71)->_length,
                                 in_stack_fffffe80);
            return (UnityEngine_Texture *)pSVar40;
          }
          if (pSVar40->_cached_str != (void *)0x0) {
            System.Text.StringBuilder::InternalEnsureCapacity(pSVar40,(int)puVar45,pvVar18);
            puVar45 = (undefined *)pSVar40->_length;
          }
          iVar17 = (int)puVar45 - ((int)extraout_r2_06 + (int)puVar44);
          if (0 < iVar17) {
            pSVar36 = pSVar40->_str;
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.String::CharCopy
                      ((void *)0x0,pSVar36,(int)puVar44,pSVar36,
                       (int)((int)extraout_r2_06 + (int)puVar44),iVar17,(void *)0x0);
            puVar45 = (undefined *)pSVar40->_length;
          }
          pSVar40->_length = (int)puVar45 - (int)extraout_r2_06;
          return (UnityEngine_Texture *)pSVar40;
        }
        if (pBVar55 != (BMGlyph *)0x0 || uVar39 != extraout_r2_05) {
          pUVar30 = (pUVar50->m_UnityRuntimeReferenceData).cachedPtr;
          if (pUVar30 != (UnityEngine_Texture *)0x0) {
            ppUVar57 = &pUStack_130;
            uVar39 = extraout_r2_05;
            pUVar52 = pUStack_144;
            pUVar21 = pUStack_140;
            pUVar50 = pUStack_13c;
            pUVar22 = pUStack_138;
            pUVar51 = pUStack_134;
code_r0x0052c3bc:
            ppUVar57[-1] = pUVar51;
            ppUVar57[-2] = pUVar22;
            ppUVar57[-3] = pUVar50;
            ppUVar57[-4] = pUVar21;
            ppUVar57[-5] = pUVar52;
            ppUVar57[-6] = pUVar33;
            ppUVar57[-7] = unaff_r10;
            ppUVar57[-8] = pUStack_148;
            if (cRam01424f64 == '\x01') {
              iVar17 = *(int *)PTR_DAT_0127c380;
            }
            else {
              iVar17 = func_0x00e8e7f8(1);
              cRam01424f64 = '\x01';
              *(int *)PTR_DAT_0127c380 = iVar17;
            }
            if (uVar39 == 0) {
              if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar17 = *(int *)PTR_DAT_0127c380;
              }
              pUVar34 = (UnityEngine_Texture *)**(undefined4 **)(iVar17 + 0x50);
            }
            else {
              if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar67 = func_0x00e6e6e4(uVar39);
              pUVar34 = (UnityEngine_Texture *)uVar67;
              pvVar18 = (void *)FUN_00e73f58(pUVar34,(void *)((ulonglong)uVar67 >> 0x20));
              pvVar19 = (void *)FUN_00e73f58(pvVar18,method_05);
              System.String::CharCopy
                        (pvVar19,(ushort *)((int)&pUVar34->klass + (int)pvVar18),
                         (ushort *)((int)&pUVar30->klass + (int)pBVar55 * 2 + (int)pvVar19),uVar39,
                         ppUVar57[-9]);
            }
            return pUVar34;
          }
          func_0x00e899f0();
        }
        pUVar21 = (UIFont *)&pUStack_138;
        pUVar22 = pUStack_13c;
        if (cRam01427008 == '\0') {
          pUVar22 = (UIFont *)0x1;
          uVar41 = func_0x00e8e7f8(1);
          cRam01427008 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar41;
        }
        puVar45 = PTR_DAT_0127c380;
        pUVar51 = (UIFont *)(pUVar50->m_UnityRuntimeReferenceData).instanceID;
        if (pUVar51 == (UIFont *)0x0) {
          iVar17 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar17 = *(int *)puVar45;
          }
          return (UnityEngine_Texture *)**(undefined4 **)(iVar17 + 0x50);
        }
        if ((UnityEngine_Texture *)pUVar50->mMat != (UnityEngine_Texture *)0x0) {
          return (UnityEngine_Texture *)pUVar50->mMat;
        }
        pSVar36 = (pUVar50->m_UnityRuntimeReferenceData).cachedPtr;
        if (pSVar36 != (System_String *)0x0) {
          iVar17 = System.String::get_Length(pSVar36,(void *)0x0);
          pUVar16 = (pUVar50->m_UnityRuntimeReferenceData).cachedPtr;
          if ((int)pUVar51 < iVar17 >> 1) {
            if (pUVar16 != (UnityEngine_Material *)0x0) {
              pUVar30 = (UnityEngine_Texture *)
                        System.String::SubstringUnchecked
                                  ((System_String *)pUVar16,0,
                                   (pUVar50->m_UnityRuntimeReferenceData).instanceID,(void *)0x0);
              pUVar50->mMat = (UnityEngine_Material *)pUVar30;
              return pUVar30;
            }
          }
          else {
            pUVar50->mMat = pUVar16;
            if (pUVar16 != (UnityEngine_Material *)0x0) {
              System.String::InternalSetLength
                        ((System_String *)pUVar16,(pUVar50->m_UnityRuntimeReferenceData).instanceID,
                         (void *)0x0);
              return (pUVar50->m_UnityRuntimeReferenceData).cachedPtr;
            }
          }
        }
        __this_00 = (System_Security_Cryptography_AsymmetricAlgorithm *)func_0x00e899f0();
        pUStack_148 = (UIFont *)0x5f18cb;
        *(undefined1 *)((int)&__this_00[1].monitor + 2) = 1;
        System.Security.Cryptography.AsymmetricAlgorithm::_ctor(__this_00,(void *)0x0);
        ppUVar57 = &pUStack_144;
        uVar70 = ZEXT48(__this_00);
        uVar9 = CONCAT44(unaff_r10,pUVar33);
        do {
          uVar8 = uVar70;
          pSVar37 = (System_Security_Cryptography_CspParameters *)(uVar8 >> 0x20);
          __this_01 = (System_Security_Cryptography_RSACryptoServiceProvider *)uVar8;
          ppUVar57[-1] = pUStack_148;
          ppUVar57[-2] = pUVar21;
          ppUVar57[-3] = pUVar22;
          ppUVar57[-4] = pUVar51;
          ppUVar57[-5] = pUVar50;
          ppUVar57[-6] = (UIFont *)uVar9;
          ppUVar57[-7] = (UIFont *)(uVar9 >> 0x20);
          ppUVar57[-8] = pUVar52;
          pUVar52 = (UIFont *)&cRam01426c70;
          if (cRam01426c70 == '\0') {
            uVar41 = func_0x00e8e7f8(0x7ec);
            *(undefined4 *)PTR_DAT_0127facc = uVar41;
            uVar41 = func_0x00e8e7f8(0x7ed);
            *(undefined4 *)PTR_DAT_0127fad0 = uVar41;
            uVar41 = func_0x00e8e7f8(0xaa5);
            *(undefined4 *)PTR_DAT_01285ba0 = uVar41;
            uVar41 = func_0x00e8e7f8(0x976);
            *(undefined4 *)PTR_DAT_012845ec = uVar41;
            uVar41 = func_0x00e8e7f8(0x8e2);
            *(undefined4 *)PTR_DAT_0127fa68 = uVar41;
            uVar41 = func_0x00e8e7f8(0x872);
            *(undefined4 *)PTR_DAT_0127fb08 = uVar41;
            uVar41 = func_0x00e8e7f8(0x972);
            *(undefined4 *)PTR_DAT_01284088 = uVar41;
            uVar41 = func_0x00e8e864(0x45d);
            *(undefined4 *)PTR_DAT_01285b9c = uVar41;
            cRam01426c70 = '\x01';
          }
          uVar41 = *(undefined4 *)PTR_DAT_0127facc;
          func_0x00e87108(uVar41);
          pUVar22 = (UIFont *)func_0x00e860a0(uVar41,1);
          __this_01->LegalKeySizesValue = pUVar22;
          pUVar33 = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fad0);
          System.Object::_ctor(pUVar33,(void *)0x0);
          (pUVar33->m_UnityRuntimeReferenceData).instanceID = 0x4000;
          (pUVar33->m_UnityRuntimeReferenceData).cachedPtr = (void *)0x180;
          pUVar33->mMat = (UnityEngine_Material *)0x8;
          if (pUVar22 == (UIFont *)0x0) {
LAB_005f1ba6:
            func_0x00e899f0();
          }
          else {
            if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr == (System_Exception *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pUVar33 == (UIFont *)0x0) ||
               (iVar17 = func_0x00e87760(*(undefined4 *)((int)pUVar22->klass + 0x18),pUVar33->klass)
               , iVar17 != 0)) {
              pUVar22->mMat = (UnityEngine_Material *)pUVar33;
              System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize
                        ((System_Security_Cryptography_AsymmetricAlgorithm *)__this_01,0x400,
                         (void *)0x0);
              iVar17 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize
                                 (__this_01,method_06);
              __this_02 = (Mono_Security_Cryptography_RSAManaged *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
              Mono.Security.Cryptography.RSAManaged::_ctor(__this_02,iVar17,(void *)0x0);
              __this_01->rsa = __this_02;
              pUVar52 = *(UIFont **)PTR_DAT_01285b9c;
              pUVar22 = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
              Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                        (pUVar22,__this_01,pUVar52,(void *)0x0);
              pUVar33 = (UIFont *)0x0;
              if (__this_02 != (Mono_Security_Cryptography_RSAManaged *)0x0) {
                Mono.Security.Cryptography.RSAManaged::add_KeyGenerated
                          (__this_02,pUVar22,(void *)0x0);
                __this_01->persistKey = pSVar37 != (System_Security_Cryptography_CspParameters *)0x0
                ;
                if (pSVar37 == (System_Security_Cryptography_CspParameters *)0x0) {
                  pSVar37 = (System_Security_Cryptography_CspParameters *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fa68);
                  System.Security.Cryptography.CspParameters::_ctor(pSVar37,1,(void *)0x0);
                  pUVar52 = (UIFont *)PTR_DAT_0127fb08;
                  iVar17 = *(int *)PTR_DAT_0127fb08;
                  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar17 = *(int *)pUVar52;
                  }
                  if (**(char **)(iVar17 + 0x50) == '\0') {
LAB_005f1b7a:
                    __this_03 = (Mono_Security_Cryptography_KeyPairPersistence *)
                                func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                    Mono.Security.Cryptography.KeyPairPersistence::_ctor
                              (__this_03,pSVar37,(void *)0x0);
                    __this_01->store = __this_03;
                    return extraout_r0_01;
                  }
                  pUVar33 = (UIFont *)0x0;
                  if (pSVar37 != (System_Security_Cryptography_CspParameters *)0x0) {
                    uVar39 = System.Security.Cryptography.CspParameters::get_Flags
                                       (pSVar37,(void *)0x0);
                    System.Security.Cryptography.CspParameters::set_Flags
                              (pSVar37,uVar39 | 1,(void *)0x0);
                    goto LAB_005f1b7a;
                  }
                }
                else {
                  pUVar33 = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                  Mono.Security.Cryptography.KeyPairPersistence::_ctor
                            ((Mono_Security_Cryptography_KeyPairPersistence *)pUVar33,pSVar37,
                             (void *)0x0);
                  __this_01->store = (Mono_Security_Cryptography_KeyPairPersistence *)pUVar33;
                  if (pUVar33 != (UIFont *)0x0) {
                    Mono.Security.Cryptography.KeyPairPersistence::Load
                              ((Mono_Security_Cryptography_KeyPairPersistence *)pUVar33,(void *)0x0)
                    ;
                    if (__this_01->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                      pSVar36 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                          (__this_01->store,(void *)0x0);
                      if (pSVar36 == (System_String *)0x0) {
                        return (UnityEngine_Texture *)0x0;
                      }
                      __this_01->persisted = true;
                      if (__this_01->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0)
                      {
                        pSVar36 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                            (__this_01->store,(void *)0x0);
                        func_0x00e97d5c(ppUVar57 + -10,8,__this_01);
                        pUVar30 = (UnityEngine_Texture *)
                                  (*ppUVar57[-9]->klass)(ppUVar57[-10],pSVar36);
                        return pUVar30;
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
          uVar70 = func_0x005e8400();
          ppUVar57[-0xb] = (UIFont *)0x5f1bb3;
          ppUVar57[-0xc] = (UIFont *)(ppUVar57 + -2);
          ppUVar57[-0xd] = pUVar33;
          ppUVar57[-0xe] = pUVar52;
          *(undefined1 *)
           ((int)&((System_Security_Cryptography_AsymmetricAlgorithm *)uVar70)[1].monitor + 2) = 1;
          System.Security.Cryptography.AsymmetricAlgorithm::_ctor
                    ((System_Security_Cryptography_AsymmetricAlgorithm *)uVar70,(void *)0x0);
          pUVar50 = ppUVar57[-0xe];
          pUVar51 = ppUVar57[-0xd];
          pUVar21 = ppUVar57[-0xc];
          pUStack_148 = ppUVar57[-0xb];
          ppUVar57 = ppUVar57 + -10;
          pUVar52 = (UIFont *)0x400;
          uVar9 = uVar8;
        } while( true );
      }
    }
  }
  uVar67 = func_0x00e899f0();
  pBVar43 = (BMGlyph *)PTR_DAT_0127cce0;
  pBVar55 = (BMGlyph *)PTR_DAT_0127cb0c;
  pUVar30 = (UnityEngine_Texture *)((ulonglong)uVar67 >> 0x20);
  pUVar22 = (UIFont *)uVar67;
  auVar64._12_4_ = 0;
  auVar64._0_12_ = extraout_var_04;
  auVar64 = auVar64 << 0x20;
  pUStack_12c = (UIFont *)0x4fe0b;
  __this_06 = (BMGlyph *)0x1;
  piVar46 = (int *)PTR_DAT_0127cce8;
  iVar17 = extraout_r3_00;
  pUStack_144 = unaff_r10;
  pUStack_140 = pUVar33;
  pUStack_13c = extraout_r1_01;
  pUStack_138 = pUVar50;
  pUStack_134 = pUVar52;
  pUStack_130 = (UIFont *)&ppUStack_120;
  do {
    if (cRam0141c22c == '\0') {
      uVar41 = func_0x00e8e7f8(0xad);
      pBVar55->klass = uVar41;
      iVar23 = func_0x00e8e7f8(0x9e);
      *piVar46 = iVar23;
      uVar41 = func_0x00e8e864(0xe0);
      auVar4._12_4_ = 0;
      auVar4._0_12_ = extraout_var_05;
      auVar64 = auVar4 << 0x20;
      pBVar43->klass = uVar41;
      cRam0141c22c = '\x01';
    }
    bVar12 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)pUVar22->mReplacement,
                        (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar18 = extraout_r1_02;
    if (!bVar12) goto LAB_0004fe98;
    pUVar22 = pUVar22->mReplacement;
  } while (pUVar22 != (UIFont *)0x0);
  func_0x00e899f0();
  auVar5._12_4_ = 0;
  auVar5._0_12_ = extraout_var_06;
  auVar64 = auVar5 << 0x20;
  pvVar18 = extraout_r1_03;
LAB_0004fe98:
  iVar23 = get_size(pUVar22,pvVar18);
  uVar67 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
  auVar65._8_8_ = auVar64._8_8_;
  auVar65._0_8_ = FloatVectorMult(uVar67,CONCAT44(extraout_r2_00,extraout_r2_00),2,0x20);
  pUVar52 = (UIFont *)
            UnityEngine.Mathf::RoundToInt
                      ((void *)0x0,(float)auVar65._0_8_,(void *)(float)auVar65._0_8_);
  if ((int)pUVar52 < 1) {
    return pUVar30;
  }
  piVar24 = (int *)0x0;
  pBVar20 = (BMSymbol *)0x0;
  if (pUVar30 != (UnityEngine_Texture *)0x0) {
    bVar12 = false;
    pUVar50 = (UIFont *)System.String::get_Length((System_String *)pUVar30,(void *)0x0);
    if ((pUStack_128 != (UIFont *)0x0) && (iVar17 == 1)) {
      bVar12 = get_hasSymbols(pUVar22,method_02);
    }
    bVar58 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)pUVar22->mDynamicFont,
                        (UnityEngine_Object *)0x0,(void *)0x0);
    pUVar51 = pUVar22;
    if (!bVar58) {
      piVar72 = &pUVar22->mDynamicFontStyle;
LAB_0004ff7e:
      piStack_178 = &pUVar22->mDynamicFontSize;
      __this_06 = (BMGlyph *)0x0;
      pUVar22 = pUVar50;
LAB_0004ff8a:
      pBVar55 = (BMGlyph *)((int)pUVar22 - ((int)pUVar52 >> 0x1f));
      pBVar43 = __this_06;
      while( true ) {
        __this_06 = pBVar43;
        pUVar33 = pUStack_140;
        unaff_r10 = pUStack_144;
        pUVar7 = pUVar22;
        if (0 < (int)pUVar22) {
          pUVar7 = pUVar52;
        }
        if ((int)pUVar7 < 1) break;
        pUVar22 = (UIFont *)((int)&pUVar22[-1].mColors + 3);
        pBVar20 = (BMSymbol *)0x0;
        uVar14 = System.String::get_Chars((System_String *)pUVar30,(int)pUVar22,(void *)0x0);
        piVar24 = (int *)(uint)uVar14;
        if (bVar12 != false) {
          pBVar20 = MatchSymbol(pUVar51,(System_String *)pUVar30,(int)pUVar22,(int)pUVar50,
                                in_stack_fffffe80);
        }
        pBVar49 = (BMGlyph *)pUVar51->mSpacingX;
        if (bVar58) {
          pBVar43 = pBVar49;
          pBVar55 = __this_06;
          if (pUVar51->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005008c;
          in_stack_fffffe80 = (System_Text_StringBuilder *)*piVar72;
          in_stack_fffffe84 = (void *)0x0;
          piVar24 = piVar46;
          bVar13 = UnityEngine.Font::GetCharacterInfo
                             (pUVar51->mDynamicFont,uVar14,
                              *(UnityEngine_CharacterInfo **)(*piVar46 + 0x50),*piStack_178,
                              (int)in_stack_fffffe80,(void *)0x0);
          if (bVar13) {
            auVar66._4_12_ = auVar65._4_12_;
            auVar66._0_4_ = *(undefined4 *)(*(int *)(*piVar46 + 0x50) + 0x24);
            auVar65._0_8_ = FPToFixed(auVar66._0_8_,0,0,3,0x20);
            pBVar49 = (BMGlyph *)((int)&pBVar49->klass + (int)auVar65._0_8_);
          }
          goto LAB_0004ff88;
        }
        if (pBVar20 != (BMSymbol *)0x0) {
          iVar17 = BMSymbol::get_advance(pBVar20,(void *)0x0);
          pBVar49 = (BMGlyph *)((int)&pBVar49->klass + iVar17);
          piVar24 = piVar46;
          goto LAB_0004ff88;
        }
        pBVar43 = __this_06;
        if (pUVar51->mFont == (BMFont *)0x0) goto LAB_0005008c;
        pBVar25 = BMFont::GetGlyph(pUVar51->mFont,(int)piVar24,(void *)0x0);
        pBVar55 = (BMGlyph *)((int)&pBVar55[-1].kerning + 3);
        pBVar43 = (BMGlyph *)0x0;
        if (pBVar25 != (BMGlyph *)0x0) goto code_r0x0004fff6;
      }
      uVar39 = (int)pUVar50 - (int)pBVar55;
      pUStack_140 = pUVar21;
      if (cRam01424f60 == '\0') {
        uVar41 = func_0x00e8e7f8(0x67b,pBVar55,uVar39,0);
        *(undefined4 *)PTR_DAT_0127f8fc = uVar41;
        uVar41 = func_0x00e8f1d0(0xa93);
        *(undefined4 *)PTR_DAT_01281500 = uVar41;
        uVar41 = func_0x00e8f1d0(0x11bb);
        *(undefined4 *)PTR_DAT_01284234 = uVar41;
        uVar41 = func_0x00e8f1d0(0x11be);
        *(undefined4 *)PTR_DAT_01284240 = uVar41;
        uVar41 = func_0x00e8f1d0(0x11c2);
        *(undefined4 *)PTR_DAT_01284250 = uVar41;
        uVar41 = func_0x00e8f1d0(0x11c3);
        *(undefined4 *)PTR_DAT_01284254 = uVar41;
        cRam01424f60 = '\x01';
      }
      if ((int)uVar39 < 0) {
        pSVar35 = (System_ArgumentOutOfRangeException *)
                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
        ppuVar32 = &PTR_DAT_01284234;
LAB_005202e4:
        ppuVar42 = &PTR_DAT_01281500;
      }
      else {
        if ((int)pBVar55 < 0) {
          pSVar35 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar32 = &PTR_DAT_01284234;
        }
        else {
          uVar31 = (pUVar30->m_UnityRuntimeReferenceData).instanceID;
          if ((int)pBVar55 <= (int)uVar31) {
            if ((int)(uVar31 - uVar39) < (int)pBVar55) {
              pSVar35 = (System_ArgumentOutOfRangeException *)
                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
              ppuVar32 = &PTR_DAT_01284254;
              goto LAB_005202e4;
            }
            if (pBVar55 == (BMGlyph *)0x0 && uVar31 == uVar39) {
              return pUVar30;
            }
            pUVar52 = pUStack_13c;
            pUVar21 = pUStack_138;
            pUVar50 = pUStack_134;
            pUVar22 = pUStack_130;
            pUStack_148 = pUStack_140;
            pUVar51 = pUStack_12c;
            goto code_r0x0052c3bc;
          }
          pSVar35 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar32 = &PTR_DAT_01284250;
        }
        ppuVar42 = &PTR_DAT_01284240;
      }
      System.ArgumentOutOfRangeException::_ctor
                (pSVar35,*(System_String **)*ppuVar42,*(System_String **)*ppuVar32,(void *)0x0);
      func_0x0051eca8(pSVar35);
      pUStack_144 = (UIFont *)(System.String::op_Equality + 1);
      if (cRam014250a0 == '\x01') {
        iVar17 = *(int *)PTR_DAT_0127c380;
      }
      else {
        iVar17 = func_0x00e8e7f8(1);
        cRam014250a0 = '\x01';
        *(int *)PTR_DAT_0127c380 = iVar17;
      }
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (extraout_r1_04 == extraout_r2_02) {
        return (UnityEngine_Texture *)0x1;
      }
      if (extraout_r1_04 == 0 || extraout_r2_02 == 0) {
        return (UnityEngine_Texture *)0x0;
      }
      iVar17 = *(int *)(extraout_r1_04 + 8);
      if (iVar17 != *(int *)(extraout_r2_02 + 8)) {
        return (UnityEngine_Texture *)0x0;
      }
      piVar46 = (int *)(extraout_r2_02 + 0xc);
      piVar24 = (int *)(extraout_r1_04 + 0xc);
      for (; 7 < iVar17; iVar17 = iVar17 + -8) {
        iVar23 = *piVar46;
        iVar53 = *piVar24;
        bVar12 = iVar53 != iVar23;
        if (!bVar12) {
          iVar53 = piVar46[1];
          iVar23 = piVar24[1];
        }
        if (bVar12 || iVar23 != iVar53) {
          return (UnityEngine_Texture *)0x0;
        }
        iVar53 = piVar46[2];
        iVar23 = piVar24[2];
        bVar12 = iVar23 != iVar53;
        if (!bVar12) {
          iVar53 = piVar46[3];
          iVar23 = piVar24[3];
        }
        if (bVar12 || iVar23 != iVar53) {
          return (UnityEngine_Texture *)0x0;
        }
        piVar46 = piVar46 + 4;
        piVar24 = piVar24 + 4;
      }
      if (3 < iVar17) {
        if (*piVar24 != *piVar46) {
          return (UnityEngine_Texture *)0x0;
        }
        if (piVar24[1] != piVar46[1]) {
          return (UnityEngine_Texture *)0x0;
        }
        iVar17 = iVar17 + -4;
        piVar46 = piVar46 + 2;
        piVar24 = piVar24 + 2;
      }
      if (1 < iVar17) {
        if (*piVar24 != *piVar46) {
          return (UnityEngine_Texture *)0x0;
        }
        iVar17 = iVar17 + -2;
        piVar46 = piVar46 + 1;
        piVar24 = piVar24 + 1;
      }
      if (iVar17 == 0) {
        return (UnityEngine_Texture *)0x1;
      }
      return (UnityEngine_Texture *)(uint)((short)*piVar24 == (short)*piVar46);
    }
    __this_06 = (BMGlyph *)pUVar22->mDynamicFont;
    pBVar20 = pBVar43->klass;
    piVar24 = (int *)func_0x00e919f4(pBVar55->klass);
    auVar6._12_4_ = 0;
    auVar6._0_12_ = extraout_var_07;
    auVar65 = auVar6 << 0x20;
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(piVar24,pUVar22,pBVar20,(void *)0x0);
    if (__this_06 != (BMGlyph *)0x0) {
      UnityEngine.Font::set_textureRebuildCallback
                ((UnityEngine_Font *)__this_06,piVar24,(void *)0x0);
      pBVar43 = (BMGlyph *)0x0;
      if (pUVar22->mDynamicFont != (UnityEngine_Font *)0x0) {
        piVar24 = &pUVar22->mDynamicFontStyle;
        in_stack_fffffe80 = (System_Text_StringBuilder *)0x0;
        piVar72 = piVar24;
        UnityEngine.Font::RequestCharactersInTexture
                  (pUVar22->mDynamicFont,(System_String *)pUVar30,pUVar22->mDynamicFontSize,*piVar24
                   ,(void *)0x0);
        if (pUVar22->mDynamicFont != (UnityEngine_Font *)0x0) {
          UnityEngine.Font::set_textureRebuildCallback
                    (pUVar22->mDynamicFont,(void *)0x0,(void *)0x0);
          goto LAB_0004ff7e;
        }
      }
    }
  }
LAB_0005008c:
  pUVar52 = (UIFont *)func_0x00e899f0();
  maxWidth = extraout_s0_01;
  pBStack_1a0 = pBVar20;
  pBStack_19c = __this_06;
  pBStack_198 = pBVar55;
  pBStack_194 = pBVar43;
  pUStack_190 = pUVar22;
  piStack_18c = piVar24;
  ppUStack_188 = &pUStack_130;
  if (cRam0141c230 == '\0') {
    uVar41 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar41;
    uVar41 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar41;
    uVar41 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar41;
    uVar41 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar41;
    uVar41 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar41;
    uVar41 = func_0x00e8e864(0xe0);
    cRam0141c230 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar41;
    maxWidth = extraout_s0_02;
  }
  apSStack_1ac[0] = (System_Text_StringBuilder *)0x0;
  bVar12 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar52->mReplacement,
                      (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar12) {
    if (pUVar52->mReplacement != (UIFont *)0x0) {
      pUVar30 = (UnityEngine_Texture *)
                WrapText(pUVar52->mReplacement,(System_String *)__this_04,maxWidth,maxLineCount,
                         SUB41(extraout_r3_01,0),(int)in_stack_fffffe80,in_stack_fffffe84);
      return pUVar30;
    }
    goto LAB_0005061e;
  }
  iVar17 = get_size(pUVar52,method_03);
  uVar67 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
  uVar67 = FloatVectorMult(uVar67,CONCAT44(maxLineCount,maxLineCount),2,0x20);
  iVar17 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar67,(void *)(float)uVar67);
  if (iVar17 < 1) {
    return __this_04;
  }
  pSVar40 = (System_Text_StringBuilder *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
  c.g = (float)extraout_var_08._0_4_;
  c.b = (float)extraout_var_08._4_4_;
  c.a = (float)extraout_var_08._8_4_;
  c.r = extraout_s0_03;
  System.Text.StringBuilder::_ctor(pSVar40,(void *)0x0);
  apSStack_1ac[0] = pSVar40;
  if (__this_04 == (UnityEngine_Texture *)0x0) goto LAB_0005061e;
  bVar12 = false;
  pvVar18 = (void *)System.String::get_Length((System_String *)__this_04,(void *)0x0);
  if ((in_stack_fffffe84 != (void *)0x0) && (in_stack_fffffe80 == (System_Text_StringBuilder *)0x1))
  {
    bVar12 = get_hasSymbols(pUVar52,method_04);
  }
  bVar58 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar52->mDynamicFont,
                      (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar58) {
    __this_05 = pUVar52->mDynamicFont;
    method_08 = *(void **)PTR_DAT_0127cce0;
    pvVar19 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
    c.g = (float)extraout_var_09._0_4_;
    c.b = (float)extraout_var_09._4_4_;
    c.a = (float)extraout_var_09._8_4_;
    c.r = extraout_s0_04;
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(pvVar19,pUVar52,method_08,(void *)0x0);
    if (__this_05 == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(__this_05,pvVar19,(void *)0x0);
    if (pUVar52->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    in_stack_fffffdf0 = (void *)0x0;
    UnityEngine.Font::RequestCharactersInTexture
              (pUVar52->mDynamicFont,(System_String *)__this_04,pUVar52->mDynamicFontSize,
               pUVar52->mDynamicFontStyle,(void *)0x0);
    if (pUVar52->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(pUVar52->mDynamicFont,(void *)0x0,(void *)0x0);
  }
  puVar11 = PTR_DAT_0127cce8;
  puVar44 = PTR_DAT_0127c7d4;
  puVar45 = PTR_DAT_0127c380;
  if (0 < (int)pvVar18) {
    pvStack_1d0 = (void *)0x1;
    iVar23 = 0;
    pSStack_1d8 = (System_Text_StringBuilder *)0x0;
    iVar53 = 0;
    iVar54 = 0;
    pvStack_1c4 = (void *)0x1;
    iStack_1cc = iVar17;
LAB_000502b6:
    uVar14 = System.String::get_Chars((System_String *)__this_04,iVar54,(void *)0x0);
    index = (System_Text_StringBuilder *)(uint)uVar14;
    if (index == (System_Text_StringBuilder *)0xa) {
      if (pvStack_1c4 == extraout_r3_01 || extraout_r3_01 == (void *)0x1) goto LAB_000505e0;
      if (iVar53 < iVar54) {
        pSVar36 = System.String::Substring
                            ((System_String *)__this_04,iVar53,iVar54 + 1 + iVar23,(void *)0x0);
        if (pSVar40 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(pSVar40,pSVar36,(void *)0x0);
      }
      else {
        if (pSVar40 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(pSVar40,10,(void *)0x0);
      }
      iVar53 = iVar54 + 1;
LAB_00050398:
      pvStack_1c4 = (void *)((int)pvStack_1c4 + 1);
      pSStack_1d8 = (System_Text_StringBuilder *)0x0;
      pvStack_1d0 = (void *)0x1;
      iStack_1cc = iVar17;
    }
    else {
      if (((index == (System_Text_StringBuilder *)0x20) &&
          (pSStack_1d8 != (System_Text_StringBuilder *)0x20)) && (iVar53 < iVar54)) {
        pSVar36 = System.String::Substring
                            ((System_String *)__this_04,iVar53,iVar54 + 1 + iVar23,(void *)0x0);
        if (pSVar40 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        pvStack_1d0 = (void *)0x0;
        pSVar26 = System.Text.StringBuilder::Append(pSVar40,pSVar36,(void *)0x0);
        pSStack_1d8 = (System_Text_StringBuilder *)0x20;
        iVar53 = iVar54 + 1;
      }
      else {
        pSVar26 = index;
      }
      if (index == (System_Text_StringBuilder *)0x5b) {
        pSVar26 = in_stack_fffffe80;
      }
      if ((index == (System_Text_StringBuilder *)0x5b && pSVar26 == (System_Text_StringBuilder *)0x1
          ) && (iVar23 = iVar54 + 2, iVar23 < (int)pvVar18)) {
        pvVar19 = (void *)(iVar54 + 1);
        uVar15 = System.String::get_Chars((System_String *)__this_04,(int)pvVar19,(void *)0x0);
        if ((uVar15 == 0x2d) &&
           (uVar15 = System.String::get_Chars((System_String *)__this_04,iVar23,(void *)0x0),
           uVar15 == 0x5d)) {
          iVar54 = iVar23;
          goto LAB_000505d0;
        }
        iVar23 = iVar54 + 7;
        if ((iVar23 < (int)pvVar18) &&
           (uVar15 = System.String::get_Chars((System_String *)__this_04,iVar23,(void *)0x0),
           uVar15 == 0x5d)) {
          if (((*(byte *)(*(int *)puVar44 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar44 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          c = NGUITools::ParseColor(apvStack_1bc,(System_String *)0x0,(int)__this_04,pvVar19);
          in_stack_fffffdf0 = pvStack_1b0;
          pSVar36 = NGUITools::EncodeColor((void *)0x0,c,apvStack_1bc[0]);
          pSVar27 = System.String::Substring((System_String *)__this_04,(int)pvVar19,6,(void *)0x0);
          if (pSVar27 != (System_String *)0x0) {
            pSVar27 = System.String::ToUpper(pSVar27,(void *)0x0);
            if (((*(byte *)(*(int *)puVar45 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar45 + 0x60) == 0)) {
              c.r = (float)func_0x00e97f1c();
              c.g = (float)extraout_var_10._0_4_;
              c.b = (float)extraout_var_10._4_4_;
              c.a = (float)extraout_var_10._8_4_;
            }
            bVar13 = System.String::op_Equality((void *)0x0,pSVar36,pSVar27,(void *)0x0);
            if (bVar13) {
              iVar54 = iVar23;
              goto LAB_000505d0;
            }
            goto LAB_00050446;
          }
          goto LAB_0005061e;
        }
      }
LAB_00050446:
      if (bVar12 == true) {
        pBStack_1ec = MatchSymbol(pUVar52,(System_String *)__this_04,iVar54,(int)pvVar18,
                                  in_stack_fffffdf0);
      }
      else {
        pBStack_1ec = (BMSymbol *)0x0;
      }
      iVar23 = pUVar52->mSpacingX;
      if (bVar58) {
        if (pUVar52->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
        in_stack_fffffdf0 = (void *)pUVar52->mDynamicFontStyle;
        bVar13 = UnityEngine.Font::GetCharacterInfo
                           (pUVar52->mDynamicFont,uVar14,
                            *(UnityEngine_CharacterInfo **)(*(int *)puVar11 + 0x50),
                            pUVar52->mDynamicFontSize,(int)in_stack_fffffdf0,(void *)0x0);
        if (bVar13) {
          iVar28 = UnityEngine.Mathf::RoundToInt
                             ((void *)0x0,c.r,*(void **)(*(int *)(*(int *)puVar11 + 0x50) + 0x24));
          goto LAB_000504b4;
        }
      }
      else {
        if (pBStack_1ec == (BMSymbol *)0x0) {
          pBStack_1ec = (BMSymbol *)0x0;
          if (pUVar52->mFont != (BMFont *)0x0) {
            pBVar43 = BMFont::GetGlyph(pUVar52->mFont,(int)index,(void *)0x0);
            if (pBVar43 != (BMGlyph *)0x0) {
              iVar28 = pBVar43->advance;
              if (pSStack_1d8 != (System_Text_StringBuilder *)0x0) {
                iVar29 = BMGlyph::GetKerning(pBVar43,(int)pSStack_1d8,(void *)0x0);
                iVar28 = iVar28 + iVar29;
              }
              iVar23 = iVar23 + iVar28;
              goto LAB_000504be;
            }
            goto LAB_000505d0;
          }
          goto LAB_0005061e;
        }
        iVar28 = BMSymbol::get_advance(pBStack_1ec,(void *)0x0);
LAB_000504b4:
        iVar23 = iVar23 + iVar28;
      }
LAB_000504be:
      iStack_1cc = iStack_1cc - iVar23;
      if (iStack_1cc < 0) {
        if ((extraout_r3_01 != (void *)0x1 && pvStack_1d0 == (void *)0x0) &&
           (pvStack_1c4 != extraout_r3_01)) {
          for (; pvVar19 = pvVar18, iVar53 < (int)pvVar18; iVar53 = iVar53 + 1) {
            uVar14 = System.String::get_Chars((System_String *)__this_04,iVar53,(void *)0x0);
            pvVar19 = (void *)(uint)uVar14;
            pvStack_1d0 = extraout_r2_01;
            if (pvVar19 != (void *)0x20) break;
          }
          EndLine(pvVar19,apSStack_1ac,pvStack_1d0);
          iVar54 = iVar53 + -1;
          goto LAB_00050398;
        }
        iVar28 = UnityEngine.Mathf::Max((void *)0x0,0,iVar54 - iVar53,(void *)0x0);
        pSVar36 = System.String::Substring((System_String *)__this_04,iVar53,iVar28,(void *)0x0);
        if (pSVar40 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(pSVar40,pSVar36,(void *)0x0);
        if (pvStack_1c4 == extraout_r3_01 || extraout_r3_01 == (void *)0x1) goto LAB_00050606;
        EndLine(pvStack_1c4,apSStack_1ac,method_07);
        iVar53 = iVar54;
        if (index == (System_Text_StringBuilder *)0x20) {
          iVar53 = iVar54 + 1;
        }
        pSStack_1d8 = (System_Text_StringBuilder *)0x0;
        iStack_1cc = iVar17;
        if (index != (System_Text_StringBuilder *)0x20) {
          iStack_1cc = iVar17 - iVar23;
        }
        pvStack_1c4 = (void *)((int)pvStack_1c4 + 1);
        pvStack_1d0 = (void *)0x1;
      }
      else {
        pSStack_1d8 = index;
      }
      if (!(bVar58 || pBStack_1ec == (BMSymbol *)0x0)) {
        pSStack_1d8 = (System_Text_StringBuilder *)0x0;
        iVar23 = BMSymbol::get_length(pBStack_1ec,(void *)0x0);
        iVar54 = iVar23 + iVar54 + -1;
      }
    }
LAB_000505d0:
    iVar23 = -iVar53;
    iVar54 = iVar54 + 1;
    if ((int)pvVar18 <= iVar54) goto LAB_000505e0;
    goto LAB_000502b6;
  }
LAB_00050602:
  if (pSVar40 != (System_Text_StringBuilder *)0x0) {
LAB_00050606:
    pUVar30 = (UnityEngine_Texture *)System.Text.StringBuilder::ToString(pSVar40,(void *)0x0);
    return pUVar30;
  }
LAB_0005061e:
  pUVar52 = (UIFont *)func_0x00e899f0();
  pUVar30 = (UnityEngine_Texture *)
            WrapText(pUVar52,text,maxWidth_00,maxLineCount_00,encoding,(int)in_stack_fffffdf0,
                     (void *)0x0);
  return pUVar30;
code_r0x0004fff6:
  iVar17 = pBVar25->advance;
  if (__this_06 == (BMGlyph *)0x0) {
    iVar23 = 0;
  }
  else {
    iVar23 = BMGlyph::GetKerning(__this_06,(int)piVar24,(void *)0x0);
  }
  pBVar49 = (BMGlyph *)((int)&pBVar49->klass + iVar23 + iVar17);
  __this_06 = pBVar25;
  piVar24 = piVar46;
LAB_0004ff88:
  pUVar52 = (UIFont *)((int)pUVar52 - (int)pBVar49);
  piVar46 = piVar24;
  goto LAB_0004ff8a;
LAB_000505e0:
  if (iVar53 < iVar54) {
    pSVar36 = System.String::Substring
                        ((System_String *)__this_04,iVar53,iVar54 - iVar53,(void *)0x0);
    if (pSVar40 != (System_Text_StringBuilder *)0x0) {
      System.Text.StringBuilder::Append(pSVar40,pSVar36,(void *)0x0);
      goto LAB_00050606;
    }
    goto LAB_0005061e;
  }
  goto LAB_00050602;
}



// bool UIFont__RecalculateDynamicOffset (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b7f0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::RecalculateDynamicOffset(UIFont *__this,void *method)

{
  short sVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  UIFont *pUVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined *puVar12;
  bool bVar13;
  undefined1 extraout_r0;
  bool bVar14;
  bool bVar15;
  char cVar16;
  undefined1 uVar17;
  undefined1 extraout_r0_00;
  ushort uVar18;
  ushort uVar19;
  short sVar20;
  undefined4 uVar21;
  undefined4 extraout_r0_01;
  void *pvVar22;
  void *pvVar23;
  BMSymbol *pBVar24;
  UIFont *pUVar25;
  UIAtlas *atlas;
  UIFont *pUVar26;
  int iVar27;
  int *piVar28;
  BMGlyph *pBVar29;
  System_Text_StringBuilder *index;
  System_Text_StringBuilder *pSVar30;
  System_String *pSVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  undefined **ppuVar35;
  void *pvVar36;
  UIFont *pUVar37;
  undefined2 *puVar38;
  System_ArgumentOutOfRangeException *pSVar39;
  UnityEngine_Material *pUVar40;
  System_Security_Cryptography_AsymmetricAlgorithm *__this_00;
  System_Security_Cryptography_RSACryptoServiceProvider *__this_01;
  Mono_Security_Cryptography_RSAManaged *__this_02;
  System_Security_Cryptography_CspParameters *pSVar41;
  Mono_Security_Cryptography_KeyPairPersistence *__this_03;
  System_Exception *pSVar42;
  uint uVar43;
  System_String *pSVar44;
  System_Text_StringBuilder *pSVar45;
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
  System_String *text;
  undefined **ppuVar46;
  int extraout_r1_04;
  void *method_05;
  undefined2 *puVar47;
  void *method_06;
  BMGlyph *pBVar48;
  undefined *puVar49;
  undefined *puVar50;
  ushort newChar;
  UIFont *value;
  UnityEngine_Material *extraout_r2;
  undefined4 extraout_r2_00;
  int maxLineCount;
  void *extraout_r2_01;
  void *method_07;
  int maxLineCount_00;
  int extraout_r2_02;
  int *piVar51;
  short *psVar52;
  void *extraout_r2_03;
  System_String *newValue;
  void *extraout_r2_04;
  uint extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  bool encoding;
  UIFont *symbolStyle;
  UIFont *extraout_r3;
  int extraout_r3_00;
  void *extraout_r3_01;
  short *psVar53;
  BMGlyph *pBVar54;
  UIFont *pUVar55;
  UnityEngine_Font *__this_05;
  UIFont *pUVar56;
  UIFont *pUVar57;
  int iVar58;
  UIFont *unaff_r10;
  BMGlyph *__this_06;
  int iVar59;
  BMGlyph *pBVar60;
  short *psVar61;
  UIFont **ppUVar62;
  bool bVar63;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float maxWidth;
  float extraout_s0_02;
  float extraout_s0_03;
  float maxWidth_00;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined8 extraout_d1;
  undefined1 auVar64 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar69 [16];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar70 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar71 [16];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_09 [12];
  int iVar72;
  undefined8 unaff_d8;
  undefined8 uVar73;
  undefined8 uVar74;
  undefined8 uVar75;
  ulonglong uVar76;
  undefined6 uVar77;
  void *in_stack_fffffdf0;
  BMSymbol *pBStack_1ec;
  System_Text_StringBuilder *pSStack_1d8;
  void *pvStack_1d0;
  int iStack_1cc;
  void *pvStack_1c4;
  void *apvStack_1bc [3];
  void *pvStack_1b0;
  System_Text_StringBuilder *apSStack_1ac [3];
  BMSymbol *pBStack_1a0;
  BMGlyph *pBStack_19c;
  BMGlyph *pBStack_198;
  BMGlyph *pBStack_194;
  UIFont *pUStack_190;
  int *piStack_18c;
  UIFont **ppUStack_188;
  System_Text_StringBuilder *in_stack_fffffe80;
  void *in_stack_fffffe84;
  int *piStack_178;
  int *piVar78;
  void *in_stack_fffffeb0;
  UIFont *pUStack_148;
  UIFont *pUStack_144;
  UIFont *pUStack_140;
  UIFont *pUStack_13c;
  UIFont *pUStack_138;
  UIFont *pUStack_134;
  UIFont *pUStack_130;
  UIFont *pUStack_12c;
  UIFont *pUStack_128;
  UIFont *pUStack_124;
  UIAtlas_Sprite **ppUStack_120;
  code *pcStack_11c;
  float fStack_118;
  UIFont *pUStack_114;
  UnityEngine_Material *pUStack_110;
  System_String *pSStack_10c;
  UIAtlas *pUStack_108;
  UIFont *pUStack_104;
  UIFont *pUStack_100;
  UIFont *pUStack_fc;
  UnityEngine_Font *pUStack_f8;
  UIFont *pUStack_f4;
  UIAtlas *pUStack_f0;
  UIFont *pUStack_ec;
  UIAtlas_Sprite *pUStack_e8;
  code *pcStack_e4;
  UnityEngine_Font *in_stack_ffffff20;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  undefined1 *puStack_6c;
  undefined4 uStack_68;
  UIFont *in_stack_ffffff9c;
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_54 [48];
  undefined4 uStack_24;
  
  if (cRam0141c224 == '\0') {
    uVar21 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar21;
    uVar21 = func_0x00e8f1d0(0xa6);
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    in_q0.m_XMin = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cd58 = uVar21;
    cRam0141c224 = '\x01';
  }
  auStack_54._32_4_ = 0.0;
  auStack_54._36_4_ = 0.0;
  auStack_54._40_4_ = 0;
  auStack_54._44_4_ = 0;
  auStack_54._16_4_ = 0.0;
  auStack_54._20_4_ = 0.0;
  auStack_54._24_4_ = 0.0;
  auStack_54._28_4_ = 0.0;
  auStack_54._0_4_ = 0;
  auStack_54._4_4_ = 0.0;
  auStack_54._8_4_ = 0.0;
  auStack_54._12_4_ = 0.0;
  uStack_24 = 0;
  bVar13 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)__this->mDynamicFont,
                      (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar13) {
    return false;
  }
  if (__this->mDynamicFont != (UnityEngine_Font *)0x0) {
    in_stack_ffffff9c = (UIFont *)0x0;
    UnityEngine.Font::RequestCharactersInTexture
              (__this->mDynamicFont,*(System_String **)PTR_DAT_0127cd58,__this->mDynamicFontSize,
               __this->mDynamicFontStyle,(void *)0x0);
    if (__this->mDynamicFont != (UnityEngine_Font *)0x0) {
      UnityEngine.Font::GetCharacterInfo
                (__this->mDynamicFont,0x6a,(UnityEngine_CharacterInfo *)auStack_54,
                 __this->mDynamicFontSize,__this->mDynamicFontStyle,(void *)0x0);
      iVar72 = __this->mDynamicFontSize;
      UnityEngine.Rect::get_yMax(in_q0,auStack_54 + 0x14);
      puVar50 = PTR_DAT_0127c378;
      uVar73 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),iVar72),0,0,0,0x20);
      fStack_58 = __this->mDynamicFontOffset;
      uVar73 = FloatVectorAdd(uVar73,CONCAT44(extraout_r0_01,extraout_r0_01),2);
      pvVar22 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_58);
      fStack_5c = (float)uVar73;
      pvVar23 = (void *)func_0x00e91990(*(undefined4 *)puVar50,&fStack_5c);
      bVar13 = System.Object::Equals((void *)0x0,pvVar22,pvVar23,(void *)0x0);
      if (!bVar13) {
        __this->mDynamicFontOffset = (float)uVar73;
      }
      return !bVar13;
    }
  }
  uVar73 = func_0x00e899f0();
  pUVar37 = (UIFont *)((ulonglong)uVar73 >> 0x20);
  pUVar57 = (UIFont *)uVar73;
  uStack_68 = 0x4f913;
  puStack_6c = auStack_54 + 0x4c;
  if (cRam0141c228 == '\0') {
    unaff_r10 = (UIFont *)0x1;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uVar21 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar21;
    uVar21 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar21;
    uVar21 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar21;
    uVar21 = func_0x00e8e864(0xe0);
    cRam0141c228 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar21;
  }
  pUVar55 = in_stack_ffffff9c;
  bVar13 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar37->mReplacement,
                      (UnityEngine_Object *)0x0,(void *)0x0);
  pUVar25 = symbolStyle;
  if (bVar13) {
    pUVar56 = value;
    if (pUVar37->mReplacement != (UIFont *)0x0) {
      CalculatePrintedSize
                (pUVar57,(System_String *)pUVar37->mReplacement,SUB41(value,0),(int)symbolStyle,
                 in_stack_ffffff9c);
      return (bool)extraout_r0;
    }
  }
  else {
    auVar64._0_8_ = UnityEngine.Vector2::get_zero(&pvStack_a8,(void *)0x0);
    auVar64._8_8_ = extraout_d1;
    bVar13 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)pUVar37->mDynamicFont,
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar13) {
      uVar43 = 0;
      if (pUVar37->mFont == (BMFont *)0x0) goto LAB_0004fcb6;
      bVar63 = BMFont::get_isValid(pUVar37->mFont,(void *)0x0);
      uVar43 = (uint)bVar63;
      if (uVar43 != 1) goto LAB_0004fcb6;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar2._12_4_ = 0;
        auVar2._0_12_ = extraout_var_00;
        auVar64 = auVar2 << 0x20;
      }
      bVar63 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)value,(void *)0x0);
      uVar43 = (uint)bVar63;
      if (uVar43 != 0) goto LAB_0004fcb6;
    }
    pUVar26 = value;
    if (symbolStyle == (UIFont *)0x1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar3._12_4_ = 0;
        auVar3._0_12_ = extraout_var_01;
        auVar64 = auVar3 << 0x20;
      }
      pUVar26 = (UIFont *)NGUITools::StripSymbols((void *)0x0,(System_String *)value,(void *)0x0);
    }
    if (bVar13) {
      unaff_r10 = (UIFont *)pUVar37->mDynamicFont;
      pUVar56 = *(UIFont **)PTR_DAT_0127cce0;
      in_stack_ffffff9c = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
      auVar4._12_4_ = 0;
      auVar4._0_12_ = extraout_var_02;
      auVar64 = auVar4 << 0x20;
      UnityEngine.Font.FontTextureRebuildCallback::_ctor
                (in_stack_ffffff9c,pUVar37,pUVar56,(void *)0x0);
      if (unaff_r10 != (UIFont *)0x0) {
        UnityEngine.Font::set_textureRebuildCallback
                  ((UnityEngine_Font *)unaff_r10,in_stack_ffffff9c,(void *)0x0);
        pUVar56 = (UIFont *)0x0;
        if (pUVar37->mDynamicFont != (UnityEngine_Font *)0x0) {
          in_stack_ffffff20 = (UnityEngine_Font *)0x0;
          UnityEngine.Font::RequestCharactersInTexture
                    (pUVar37->mDynamicFont,(System_String *)pUVar26,pUVar37->mDynamicFontSize,
                     pUVar37->mDynamicFontStyle,(void *)0x0);
          pUVar56 = pUVar26;
          if (pUVar37->mDynamicFont != (UnityEngine_Font *)0x0) {
            UnityEngine.Font::set_textureRebuildCallback
                      (pUVar37->mDynamicFont,(void *)0x0,(void *)0x0);
            goto LAB_0004fae4;
          }
        }
      }
    }
    else {
LAB_0004fae4:
      pUVar56 = pUVar26;
      if (pUVar26 != (UIFont *)0x0) {
        bVar63 = false;
        iVar72 = System.String::get_Length((System_String *)pUVar26,(void *)0x0);
        iVar27 = get_size(pUVar37,method_00);
        iVar58 = pUVar37->mSpacingY;
        if ((pUVar55 != (UIFont *)0x0) && (symbolStyle == (UIFont *)0x1)) {
          bVar63 = get_hasSymbols(pUVar37,method_01);
        }
        pUVar25 = (UIFont *)PTR_DAT_0127cce8;
        iVar58 = iVar58 + iVar27;
        iStack_b0 = 0;
        iStack_ac = 0;
        iStack_b4 = 0;
        if (0 < iVar72) {
          pUVar55 = (UIFont *)0x0;
          in_stack_ffffff9c = (UIFont *)0x0;
          iStack_b0 = 0;
          iStack_ac = 0;
          iStack_b4 = 0;
          do {
            uVar73 = CONCAT44(iVar72,pUVar55);
            uVar18 = System.String::get_Chars
                               ((System_String *)pUVar26,(int)in_stack_ffffff9c,(void *)0x0);
            unaff_r10 = (UIFont *)(uint)uVar18;
            if (unaff_r10 == (UIFont *)0xa) {
              pUVar55 = (UIFont *)0x0;
              if (iStack_b0 < iStack_ac) {
                iStack_b0 = iStack_ac;
              }
              iStack_b4 = iStack_b4 + iVar58;
              iStack_ac = 0;
            }
            else if (unaff_r10 < (UIFont *)0x20) {
              pUVar55 = (UIFont *)0x0;
            }
            else if (bVar13) {
              pUVar56 = pUVar26;
              uVar73 = CONCAT44(pUVar37,pUVar55);
              if (pUVar37->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0004fcd4;
              in_stack_ffffff20 = (UnityEngine_Font *)pUVar37->mDynamicFontStyle;
              bVar14 = UnityEngine.Font::GetCharacterInfo
                                 (pUVar37->mDynamicFont,uVar18,
                                  *(UnityEngine_CharacterInfo **)(*(int *)pUVar25 + 0x50),
                                  pUVar37->mDynamicFontSize,(int)in_stack_ffffff20,(void *)0x0);
              if (bVar14) {
                auVar65._4_12_ = auVar64._4_12_;
                auVar65._0_4_ = pUVar37->mSpacingX;
                uVar73 = FixedToFP(auVar65._0_8_,0,0,0,0x20);
                auVar66._0_4_ = *(undefined4 *)(*(int *)(*(int *)pUVar25 + 0x50) + 0x24);
                auVar66._4_12_ = auVar65._4_12_;
                uVar73 = FloatVectorAdd(uVar73,auVar66._0_8_,2);
                auVar64._0_8_ = (UnityEngine_Vector2)FPToFixed(uVar73,0,0,3,0x20);
                iStack_ac = iStack_ac + (int)SUB84(auVar64._0_8_,0);
              }
            }
            else {
              pUVar56 = pUVar26;
              if (bVar63 == true) {
                pBVar24 = MatchSymbol(pUVar37,(System_String *)pUVar26,(int)in_stack_ffffff9c,iVar72
                                      ,in_stack_ffffff20);
                pUVar56 = (UIFont *)0x0;
                if (pBVar24 != (BMSymbol *)0x0) {
                  iVar32 = pUVar37->mSpacingX;
                  iVar59 = BMSymbol::get_width(pBVar24,(void *)0x0);
                  iStack_ac = iVar59 + iStack_ac + iVar32;
                  iVar59 = BMSymbol::get_length(pBVar24,(void *)0x0);
                  in_stack_ffffff9c = (UIFont *)((int)in_stack_ffffff9c + iVar59 + -1);
                  pUVar55 = (UIFont *)0x0;
                  goto LAB_0004fc68;
                }
              }
              if (pUVar37->mFont == (BMFont *)0x0) goto LAB_0004fcd4;
              pBVar48 = BMFont::GetGlyph(pUVar37->mFont,(int)unaff_r10,(void *)0x0);
              if (pBVar48 != (BMGlyph *)0x0) {
                iVar32 = pBVar48->advance;
                iVar59 = pUVar37->mSpacingX;
                if (pUVar55 != (UIFont *)0x0) {
                  iVar33 = BMGlyph::GetKerning(pBVar48,(int)pUVar55,(void *)0x0);
                  iVar32 = iVar32 + iVar33;
                }
                iStack_ac = iStack_ac + iVar59 + iVar32;
                pUVar55 = unaff_r10;
              }
            }
LAB_0004fc68:
            in_stack_ffffff9c = (UIFont *)((int)&in_stack_ffffff9c->klass + 1);
          } while ((int)in_stack_ffffff9c < iVar72);
        }
        if (iVar27 < 1) {
          uVar73 = 0x3f8000003f800000;
        }
        else {
          auVar67._8_8_ = FixedToFP(CONCAT44(iVar27,iVar27),0,0,0,0x20);
          auVar67._0_8_ = 0x3f8000003f800000;
          auVar68._4_12_ = auVar67._4_12_;
          auVar68._0_4_ = 1.0 / (float)auVar67._8_8_;
          uVar73 = auVar68._0_8_;
        }
        if (iStack_b0 < iStack_ac) {
          iStack_b0 = iStack_ac;
        }
        uVar43 = iStack_b4 + iVar58;
        uVar74 = FixedToFP(CONCAT44(iStack_b0,iStack_b0),0,0,0,0x20);
        uVar75 = FixedToFP(CONCAT44(uVar43,uVar43),0,0,0,0x20);
        uVar74 = FloatVectorMult(uVar74,uVar73,2,0x20);
        pvStack_a8 = (void *)uVar74;
        uVar73 = FloatVectorMult(uVar75,uVar73,2,0x20);
        pvStack_a4 = (void *)uVar73;
LAB_0004fcb6:
        pUVar57->klass = pvStack_a8;
        pUVar57->monitor = pvStack_a4;
        return (bool)(char)uVar43;
      }
    }
  }
LAB_0004fcd4:
  uVar75 = func_0x00e899f0();
  pSStack_10c = (System_String *)((ulonglong)uVar75 >> 0x20);
  pUStack_114 = (UIFont *)uVar75;
  pcStack_e4 = MatchSymbol + 1;
  pUVar57 = extraout_r3;
  pUStack_100 = pUVar25;
  pUStack_fc = unaff_r10;
  pUStack_f4 = in_stack_ffffff9c;
  pUStack_ec = pUVar56;
  pUStack_e8 = (UIAtlas_Sprite *)&puStack_6c;
  uVar74 = uVar73;
  uVar11 = uVar73;
  if (pUStack_114->mSymbols != (void *)0x0) {
    pUStack_110 = extraout_r2;
    pUStack_f8 = (UnityEngine_Font *)uVar73;
    pUStack_f0 = (UIAtlas *)((ulonglong)uVar73 >> 0x20);
    func_0x00e97d5c(&pUStack_108,0x14);
    iVar72 = (*pUStack_104->klass)(pUStack_108);
    if ((iVar72 != 0) && (0 < iVar72)) {
      fStack_118 = (float)((int)extraout_r3 - (int)pUStack_110);
      pUVar57 = (UIFont *)0x0;
      do {
        uVar11 = CONCAT44(pUStack_f0,pUStack_f8);
        uVar75 = CONCAT44(pSStack_10c,pUStack_114);
        uVar74 = uVar73;
        if (pUStack_114->mSymbols == (void *)0x0) goto LAB_0004fdac;
        func_0x00e97d5c(&pUStack_108,0x1f);
        pBVar24 = (BMSymbol *)(*pUStack_104->klass)(pUStack_108,pUVar57);
        uVar11 = CONCAT44(pUStack_f0,pUStack_f8);
        uVar75 = CONCAT44(pSStack_10c,pUStack_114);
        uVar73 = CONCAT44(iVar72,pBVar24);
        uVar74 = CONCAT44(iVar72,pBVar24);
        if (pBVar24 == (BMSymbol *)0x0) goto LAB_0004fdac;
        pUVar25 = (UIFont *)BMSymbol::get_length(pBVar24,(void *)0x0);
        if ((pUVar25 != (UIFont *)0x0) && ((int)pUVar25 <= (int)fStack_118)) {
          pvVar22 = extraout_r1;
          if (0 < (int)pUVar25) {
            uVar74 = uVar73;
            if (pSStack_10c == (System_String *)0x0) goto LAB_0004fdb0;
            unaff_r10 = (UIFont *)0x0;
            do {
              uVar18 = System.String::get_Chars
                                 (pSStack_10c,(int)((int)&pUStack_110->klass + (int)unaff_r10),
                                  (void *)0x0);
              uVar11 = CONCAT44(pUStack_f0,pUStack_f8);
              uVar75 = CONCAT44(pSStack_10c,pUStack_114);
              in_stack_ffffff9c = (UIFont *)(uint)uVar18;
              if (pBVar24->sequence == (System_String *)0x0) goto LAB_0004fdac;
              uVar18 = System.String::get_Chars(pBVar24->sequence,(int)unaff_r10,(void *)0x0);
              if (in_stack_ffffff9c != (UIFont *)(uint)uVar18) goto LAB_0004fd96;
              unaff_r10 = (UIFont *)((int)&unaff_r10->klass + 1);
              pvVar22 = extraout_r1_00;
            } while ((int)unaff_r10 < (int)pUVar25);
          }
          atlas = get_atlas(pUStack_114,pvVar22);
          bVar13 = BMSymbol::Validate(pBVar24,atlas,(void *)0x0);
          if (bVar13) goto LAB_0004fda2;
        }
LAB_0004fd96:
        pUVar57 = (UIFont *)((int)&pUVar57->klass + 1);
      } while ((int)pUVar57 < iVar72);
    }
    pBVar24 = (BMSymbol *)0x0;
LAB_0004fda2:
    return SUB41(pBVar24,0);
  }
LAB_0004fdac:
  pUStack_f0 = (UIAtlas *)((ulonglong)uVar11 >> 0x20);
  pUStack_f8 = (UnityEngine_Font *)uVar11;
  pSStack_10c = (System_String *)((ulonglong)uVar75 >> 0x20);
  pUStack_114 = (UIFont *)uVar75;
  func_0x00e899f0();
LAB_0004fdb0:
  pUVar55 = (UIFont *)((ulonglong)uVar74 >> 0x20);
  pUVar37 = (UIFont *)uVar74;
  func_0x00e899f0();
  pcStack_11c = EndLine + 1;
  ppUVar62 = &pUStack_128;
  pUStack_128 = in_stack_ffffff9c;
  pUStack_124 = pUVar55;
  ppUStack_120 = &pUStack_e8;
  if (extraout_r1_01->klass != (System_Text_StringBuilder *)0x0) {
    iVar72 = System.Text.StringBuilder::get_Length(extraout_r1_01->klass,(void *)0x0);
    if (iVar72 < 2) {
LAB_0004fdf4:
      pUStack_12c = pUStack_128;
      pSVar45 = extraout_r1_01->klass;
      if (pSVar45 != (System_Text_StringBuilder *)0x0) {
        pvVar22 = (void *)0x0;
        pUStack_128 = pUStack_124;
        iVar72 = pSVar45->_length + 1;
        pUStack_124 = pUVar57;
        if (pSVar45->_cached_str == (void *)0x0) {
          if (pSVar45->_str == (System_String *)0x0) goto LAB_0061d9ae;
          iVar27 = System.String::get_Length(pSVar45->_str,(void *)0x0);
          pvVar22 = extraout_r2_03;
          if (iVar27 < iVar72) goto LAB_0061d992;
        }
        else {
LAB_0061d992:
          System.Text.StringBuilder::InternalEnsureCapacity(pSVar45,iVar72,pvVar22);
        }
        if (pSVar45->_str != (System_String *)0x0) {
          System.String::InternalSetChar(pSVar45->_str,pSVar45->_length,10,(void *)0x0);
          pSVar45->_length = iVar72;
          return SUB41(pSVar45,0);
        }
LAB_0061d9ae:
        uVar73 = func_0x00e899f0();
        pSVar44 = (System_String *)((ulonglong)uVar73 >> 0x20);
        pvVar22 = (void *)uVar73;
        pUStack_130 = (UIFont *)0x61d9b3;
        pUStack_138 = (void *)0xa;
        pUStack_144 = pUVar25;
        pUStack_140 = (UIFont *)pSVar45;
        pUStack_13c = (UIFont *)iVar72;
        pUStack_134 = (UIFont *)&ppUStack_120;
        if (cRam01426fe8 == '\0') {
          uVar21 = func_0x00e8e7f8(1);
          cRam01426fe8 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar21;
        }
        System.Object::_ctor(pvVar22,(void *)0x0);
        puVar50 = PTR_DAT_0127c380;
        if (pSVar44 == (System_String *)0x0) {
          iVar72 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar72 + 0xad) & 1) != 0) && (*(int *)(iVar72 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar72 = *(int *)puVar50;
          }
          pSVar44 = (System_String *)**(int **)(iVar72 + 0x50);
          if (pSVar44 == (System_String *)0x0) {
            uVar73 = func_0x00e899f0();
            pSVar45 = System.Text.StringBuilder::Replace
                                ((System_Text_StringBuilder *)uVar73,
                                 (System_String *)((ulonglong)uVar73 >> 0x20),newValue,0,
                                 ((System_Text_StringBuilder *)uVar73)->_length,in_stack_fffffeb0);
            return SUB41(pSVar45,0);
          }
        }
        iVar72 = System.String::get_Length(pSVar44,(void *)0x0);
        *(int *)((int)pvVar22 + 8) = iVar72;
        *(System_String **)((int)pvVar22 + 0xc) = pSVar44;
        *(System_String **)((int)pvVar22 + 0x10) = pSVar44;
        *(undefined4 *)((int)pvVar22 + 0x14) = 0x7fffffff;
        return SUB41(iVar72,0);
      }
    }
    else if (extraout_r1_01->klass != (System_Text_StringBuilder *)0x0) {
      pUVar55 = (UIFont *)(iVar72 + -1);
      uVar18 = System.Text.StringBuilder::get_Chars(extraout_r1_01->klass,(int)pUVar55,(void *)0x0);
      pUStack_12c = pUStack_128;
      if (uVar18 != 0x20) goto LAB_0004fdf4;
      pUVar26 = extraout_r1_01->klass;
      if (pUVar26 != (UIFont *)0x0) {
        pvVar22 = (void *)0xa;
        pUStack_128 = pUStack_124;
        pUStack_124 = pUVar57;
        pUStack_130 = pUVar25;
        if (cRam01427004 == '\0') {
          uVar21 = func_0x00e8e7f8(0x636,pUVar55,10,0);
          *(undefined4 *)PTR_DAT_0127fac0 = uVar21;
          cRam01427004 = '\x01';
          pvVar22 = extraout_r2_04;
        }
        pUVar57 = (UIFont *)(pUVar26->m_UnityRuntimeReferenceData).instanceID;
        bVar63 = SBORROW4((int)pUVar57,(int)pUVar55);
        bVar13 = pUVar57 == pUVar55;
        iVar27 = (int)pUVar57 - (int)pUVar55;
        if ((int)pUVar55 < (int)pUVar57) {
          bVar63 = SBORROW4((int)pUVar55,-1);
          bVar13 = pUVar55 == (UIFont *)0xffffffff;
          iVar27 = iVar72;
        }
        pUStack_140 = pUVar55;
        if (!bVar13 && iVar27 < 0 == bVar63) {
          if (pUVar26->mMat != (UnityEngine_Material *)0x0) {
            System.Text.StringBuilder::InternalEnsureCapacity
                      ((System_Text_StringBuilder *)pUVar26,(int)pUVar57,pvVar22);
          }
          pSVar42 = (pUVar26->m_UnityRuntimeReferenceData).cachedPtr;
          if (pSVar42 != (System_Exception *)0x0) {
            if (cRam01425064 == '\0') {
              uVar21 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar21;
              uVar21 = func_0x00e8f1d0(0x11d9);
              *(undefined4 *)PTR_DAT_012842ac = uVar21;
              cRam01425064 = '\x01';
            }
            pUVar37 = pSVar42->trace_ips;
            pUVar57 = pUVar37;
            if (pUVar55 < pUVar37) {
              pUVar57 = (UIFont *)((int)pSVar42 + (int)pUVar55 * 2);
            }
            if (pUVar55 < pUVar37) {
              *(undefined2 *)&(pUVar57->m_UnityRuntimeReferenceData).cachedPtr = 10;
              return SUB41(pUVar57,0);
            }
            pUVar57 = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor
                      ((System_ArgumentOutOfRangeException *)pUVar57,
                       *(System_String **)PTR_DAT_012842ac,(void *)0x0);
            uVar73 = func_0x0051eca8(pUVar57);
            iVar27 = (int)((ulonglong)uVar73 >> 0x20);
            iVar72 = (int)uVar73;
            pUStack_134 = (void *)0x531bf7;
            pUStack_144 = pUVar57;
            pUStack_13c = (UIFont *)pSVar42;
            pUStack_138 = (UIFont *)&ppUStack_120;
            if (cRam01425068 == '\0') {
              uVar21 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar21;
              uVar21 = func_0x00e8f1d0(0x11da);
              *(undefined4 *)PTR_DAT_012842b0 = uVar21;
              uVar21 = func_0x00e8f1d0(0x11db);
              *(undefined4 *)PTR_DAT_012842b4 = uVar21;
              cRam01425068 = '\x01';
            }
            if (iVar27 <= *(int *)(iVar72 + 8)) {
              puVar38 = (undefined2 *)(iVar72 + 0xc + *(int *)(iVar72 + 8) * 2);
              for (puVar47 = (undefined2 *)(iVar72 + 0xc + iVar27 * 2); puVar47 < puVar38;
                  puVar47 = puVar47 + 1) {
                *puVar47 = 0;
              }
              *(int *)(iVar72 + 8) = iVar27;
              return SUB41(puVar38,0);
            }
            pSVar39 = (System_ArgumentOutOfRangeException *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor
                      (pSVar39,*(System_String **)PTR_DAT_012842b0,
                       *(System_String **)PTR_DAT_012842b4,(void *)0x0);
            uVar73 = func_0x0051eca8(pSVar39);
            pvVar22 = (void *)uVar73;
            iVar72 = FUN_00e73f58(pvVar22,(void *)((ulonglong)uVar73 >> 0x20));
            psVar61 = (short *)(iVar72 + (int)pvVar22);
            if (psVar61 < psVar61 + *(int *)((int)pvVar22 + 8) + -1) {
              sVar20 = 0;
              psVar52 = psVar61 + 1;
              psVar53 = psVar61;
              do {
                sVar1 = *psVar53;
                psVar53 = psVar52 + 1;
                sVar20 = (sVar20 * 0x1f + sVar1) * 0x1f + *psVar52;
                cVar16 = (char)sVar20;
                psVar52 = psVar52 + 2;
              } while (psVar53 < psVar61 + *(int *)((int)pvVar22 + 8) + -1);
            }
            else {
              cVar16 = '\0';
              psVar53 = psVar61;
            }
            if (psVar53 < psVar61 + *(int *)((int)pvVar22 + 8)) {
              cVar16 = cVar16 * '\x1f' + (char)*psVar53;
            }
            return (bool)cVar16;
          }
          func_0x00e899f0();
        }
        pUVar25 = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fac0);
        System.IndexOutOfRangeException::_ctor
                  ((System_IndexOutOfRangeException *)pUVar25,(void *)0x0);
        uVar73 = func_0x005e8400(pUVar25);
        pBVar60 = (BMGlyph *)((ulonglong)uVar73 >> 0x20);
        pUVar55 = (UIFont *)uVar73;
        pUStack_134 = (UIFont *)(System.Text.StringBuilder::ToString + 1);
        pUStack_148 = (UIFont *)0xa;
        pUVar57 = pUStack_148;
        pBVar48 = pBVar60;
        pUStack_144 = pUVar25;
        pUStack_13c = pUVar26;
        pUStack_138 = (UIFont *)&ppUStack_120;
        if (cRam0142700c == '\0') {
          uVar21 = func_0x00e8e7f8(0x67b);
          pBVar48 = (BMGlyph *)PTR_DAT_0127f8fc;
          *(undefined4 *)PTR_DAT_0127f8fc = uVar21;
          cRam0142700c = '\x01';
        }
        uVar43 = extraout_r2_05 | (uint)pBVar60;
        bVar13 = (int)uVar43 < 0;
        if (!bVar13) {
          uVar43 = (pUVar55->m_UnityRuntimeReferenceData).instanceID;
          pBVar48 = (BMGlyph *)(uVar43 - extraout_r2_05);
        }
        if (bVar13 || (int)pBVar48 < (int)pBVar60) {
          pSVar39 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          System.ArgumentOutOfRangeException::_ctor(pSVar39,(void *)0x0);
          uVar73 = func_0x005e8400(pSVar39);
          puVar49 = (undefined *)((ulonglong)uVar73 >> 0x20);
          pSVar45 = (System_Text_StringBuilder *)uVar73;
          puVar50 = puVar49;
          pvVar22 = extraout_r2_06;
          if (cRam01427010 == '\0') {
            uVar21 = func_0x00e8e7f8(0x67b);
            *(undefined4 *)PTR_DAT_0127f8fc = uVar21;
            uVar21 = func_0x00e8e7f8(1);
            puVar50 = PTR_DAT_0127c380;
            cRam01427010 = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar21;
            pvVar22 = extraout_r2_07;
          }
          uVar43 = (uint)extraout_r2_06 | (uint)puVar49;
          bVar13 = -1 < (int)uVar43;
          if (bVar13) {
            puVar50 = (undefined *)pSVar45->_length;
            uVar43 = (int)puVar50 - (int)extraout_r2_06;
          }
          if (!(!bVar13 || (int)uVar43 < (int)puVar49)) {
            if (pSVar45->_cached_str != (void *)0x0) {
              System.Text.StringBuilder::InternalEnsureCapacity(pSVar45,(int)puVar50,pvVar22);
              puVar50 = (undefined *)pSVar45->_length;
            }
            iVar72 = (int)puVar50 - ((int)extraout_r2_06 + (int)puVar49);
            if (0 < iVar72) {
              pSVar44 = pSVar45->_str;
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              System.String::CharCopy
                        ((void *)0x0,pSVar44,(int)puVar49,pSVar44,
                         (int)((int)extraout_r2_06 + (int)puVar49),iVar72,(void *)0x0);
              puVar50 = (undefined *)pSVar45->_length;
            }
            pSVar45->_length = (int)puVar50 - (int)extraout_r2_06;
            return SUB81(uVar73,0);
          }
          pSVar39 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          System.ArgumentOutOfRangeException::_ctor(pSVar39,(void *)0x0);
          uVar77 = func_0x005e8400(pSVar39);
          pSVar45 = System.Text.StringBuilder::Replace
                              ((System_Text_StringBuilder *)uVar77,(ushort)((uint6)uVar77 >> 0x20),
                               newChar,0,((System_Text_StringBuilder *)uVar77)->_length,
                               in_stack_fffffe80);
          return SUB41(pSVar45,0);
        }
        if (pBVar60 != (BMGlyph *)0x0 || uVar43 != extraout_r2_05) {
          pSVar44 = (pUVar55->m_UnityRuntimeReferenceData).cachedPtr;
          if (pSVar44 != (System_String *)0x0) {
            ppUVar62 = &pUStack_130;
            uVar43 = extraout_r2_05;
            pUVar57 = pUStack_144;
            pUVar25 = pUStack_140;
            pUVar55 = pUStack_13c;
            pUVar26 = pUStack_138;
            pUVar56 = pUStack_134;
code_r0x0052c3bc:
            ppUVar62[-1] = pUVar56;
            ppUVar62[-2] = pUVar26;
            ppUVar62[-3] = pUVar55;
            ppUVar62[-4] = pUVar25;
            ppUVar62[-5] = pUVar57;
            ppUVar62[-6] = pUVar37;
            ppUVar62[-7] = unaff_r10;
            ppUVar62[-8] = pUStack_148;
            if (cRam01424f64 == '\x01') {
              iVar72 = *(int *)PTR_DAT_0127c380;
            }
            else {
              iVar72 = func_0x00e8e7f8(1);
              cRam01424f64 = '\x01';
              *(int *)PTR_DAT_0127c380 = iVar72;
            }
            if (uVar43 == 0) {
              if (((*(ushort *)(iVar72 + 0xac) & 0x100) != 0) && (*(int *)(iVar72 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar72 = *(int *)PTR_DAT_0127c380;
              }
              pvVar22 = (void *)**(undefined4 **)(iVar72 + 0x50);
            }
            else {
              if (((*(ushort *)(iVar72 + 0xac) & 0x100) != 0) && (*(int *)(iVar72 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar73 = func_0x00e6e6e4(uVar43);
              pvVar22 = (void *)uVar73;
              pvVar23 = (void *)FUN_00e73f58(pvVar22,(void *)((ulonglong)uVar73 >> 0x20));
              pvVar36 = (void *)FUN_00e73f58(pvVar23,method_05);
              System.String::CharCopy
                        (pvVar36,(ushort *)((int)pvVar22 + (int)pvVar23),
                         (ushort *)((int)&pSVar44->klass + (int)pBVar60 * 2 + (int)pvVar36),uVar43,
                         ppUVar62[-9]);
            }
            return SUB41(pvVar22,0);
          }
          func_0x00e899f0();
        }
        pUVar25 = (UIFont *)&pUStack_138;
        pUVar26 = pUStack_13c;
        if (cRam01427008 == '\0') {
          pUVar26 = (UIFont *)0x1;
          uVar21 = func_0x00e8e7f8(1);
          cRam01427008 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar21;
        }
        puVar50 = PTR_DAT_0127c380;
        pUVar56 = (UIFont *)(pUVar55->m_UnityRuntimeReferenceData).instanceID;
        if (pUVar56 == (UIFont *)0x0) {
          iVar72 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar72 + 0xad) & 1) != 0) && (*(int *)(iVar72 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar72 = *(int *)puVar50;
          }
          return SUB41(**(undefined4 **)(iVar72 + 0x50),0);
        }
        if (pUVar55->mMat != (UnityEngine_Material *)0x0) {
          return SUB41(pUVar55->mMat,0);
        }
        pSVar44 = (pUVar55->m_UnityRuntimeReferenceData).cachedPtr;
        if (pSVar44 != (System_String *)0x0) {
          iVar72 = System.String::get_Length(pSVar44,(void *)0x0);
          pUVar40 = (pUVar55->m_UnityRuntimeReferenceData).cachedPtr;
          if ((int)pUVar56 < iVar72 >> 1) {
            if (pUVar40 != (UnityEngine_Material *)0x0) {
              pUVar40 = (UnityEngine_Material *)
                        System.String::SubstringUnchecked
                                  ((System_String *)pUVar40,0,
                                   (pUVar55->m_UnityRuntimeReferenceData).instanceID,(void *)0x0);
              pUVar55->mMat = pUVar40;
              return SUB41(pUVar40,0);
            }
          }
          else {
            pUVar55->mMat = pUVar40;
            if (pUVar40 != (UnityEngine_Material *)0x0) {
              System.String::InternalSetLength
                        ((System_String *)pUVar40,(pUVar55->m_UnityRuntimeReferenceData).instanceID,
                         (void *)0x0);
              return SUB41((pUVar55->m_UnityRuntimeReferenceData).cachedPtr,0);
            }
          }
        }
        __this_00 = (System_Security_Cryptography_AsymmetricAlgorithm *)func_0x00e899f0();
        pUStack_148 = (UIFont *)0x5f18cb;
        *(undefined1 *)((int)&__this_00[1].monitor + 2) = 1;
        System.Security.Cryptography.AsymmetricAlgorithm::_ctor(__this_00,(void *)0x0);
        ppUVar62 = &pUStack_144;
        uVar76 = ZEXT48(__this_00);
        uVar10 = CONCAT44(unaff_r10,pUVar37);
        do {
          uVar9 = uVar76;
          pSVar41 = (System_Security_Cryptography_CspParameters *)(uVar9 >> 0x20);
          __this_01 = (System_Security_Cryptography_RSACryptoServiceProvider *)uVar9;
          ppUVar62[-1] = pUStack_148;
          ppUVar62[-2] = pUVar25;
          ppUVar62[-3] = pUVar26;
          ppUVar62[-4] = pUVar56;
          ppUVar62[-5] = pUVar55;
          ppUVar62[-6] = (UIFont *)uVar10;
          ppUVar62[-7] = (UIFont *)(uVar10 >> 0x20);
          ppUVar62[-8] = pUVar57;
          pUVar57 = (UIFont *)&cRam01426c70;
          if (cRam01426c70 == '\0') {
            uVar21 = func_0x00e8e7f8(0x7ec);
            *(undefined4 *)PTR_DAT_0127facc = uVar21;
            uVar21 = func_0x00e8e7f8(0x7ed);
            *(undefined4 *)PTR_DAT_0127fad0 = uVar21;
            uVar21 = func_0x00e8e7f8(0xaa5);
            *(undefined4 *)PTR_DAT_01285ba0 = uVar21;
            uVar21 = func_0x00e8e7f8(0x976);
            *(undefined4 *)PTR_DAT_012845ec = uVar21;
            uVar21 = func_0x00e8e7f8(0x8e2);
            *(undefined4 *)PTR_DAT_0127fa68 = uVar21;
            uVar21 = func_0x00e8e7f8(0x872);
            *(undefined4 *)PTR_DAT_0127fb08 = uVar21;
            uVar21 = func_0x00e8e7f8(0x972);
            *(undefined4 *)PTR_DAT_01284088 = uVar21;
            uVar21 = func_0x00e8e864(0x45d);
            *(undefined4 *)PTR_DAT_01285b9c = uVar21;
            cRam01426c70 = '\x01';
          }
          uVar21 = *(undefined4 *)PTR_DAT_0127facc;
          func_0x00e87108(uVar21);
          pUVar26 = (UIFont *)func_0x00e860a0(uVar21,1);
          __this_01->LegalKeySizesValue = pUVar26;
          pUVar37 = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fad0);
          System.Object::_ctor(pUVar37,(void *)0x0);
          (pUVar37->m_UnityRuntimeReferenceData).instanceID = 0x4000;
          (pUVar37->m_UnityRuntimeReferenceData).cachedPtr = (void *)0x180;
          pUVar37->mMat = (UnityEngine_Material *)0x8;
          if (pUVar26 == (UIFont *)0x0) {
LAB_005f1ba6:
            func_0x00e899f0();
          }
          else {
            if ((pUVar26->m_UnityRuntimeReferenceData).cachedPtr == (System_Exception *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pUVar37 == (UIFont *)0x0) ||
               (iVar72 = func_0x00e87760(*(undefined4 *)((int)pUVar26->klass + 0x18),pUVar37->klass)
               , iVar72 != 0)) {
              pUVar26->mMat = (UnityEngine_Material *)pUVar37;
              System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize
                        ((System_Security_Cryptography_AsymmetricAlgorithm *)__this_01,0x400,
                         (void *)0x0);
              iVar72 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize
                                 (__this_01,method_06);
              __this_02 = (Mono_Security_Cryptography_RSAManaged *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
              Mono.Security.Cryptography.RSAManaged::_ctor(__this_02,iVar72,(void *)0x0);
              __this_01->rsa = __this_02;
              pUVar57 = *(UIFont **)PTR_DAT_01285b9c;
              pUVar26 = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
              Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                        (pUVar26,__this_01,pUVar57,(void *)0x0);
              pUVar37 = (UIFont *)0x0;
              if (__this_02 != (Mono_Security_Cryptography_RSAManaged *)0x0) {
                Mono.Security.Cryptography.RSAManaged::add_KeyGenerated
                          (__this_02,pUVar26,(void *)0x0);
                __this_01->persistKey = pSVar41 != (System_Security_Cryptography_CspParameters *)0x0
                ;
                if (pSVar41 == (System_Security_Cryptography_CspParameters *)0x0) {
                  pSVar41 = (System_Security_Cryptography_CspParameters *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fa68);
                  System.Security.Cryptography.CspParameters::_ctor(pSVar41,1,(void *)0x0);
                  pUVar57 = (UIFont *)PTR_DAT_0127fb08;
                  iVar72 = *(int *)PTR_DAT_0127fb08;
                  if (((*(byte *)(iVar72 + 0xad) & 1) != 0) && (*(int *)(iVar72 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar72 = *(int *)pUVar57;
                  }
                  if (**(char **)(iVar72 + 0x50) == '\0') {
LAB_005f1b7a:
                    __this_03 = (Mono_Security_Cryptography_KeyPairPersistence *)
                                func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                    Mono.Security.Cryptography.KeyPairPersistence::_ctor
                              (__this_03,pSVar41,(void *)0x0);
                    __this_01->store = __this_03;
                    return (bool)extraout_r0_00;
                  }
                  pUVar37 = (UIFont *)0x0;
                  if (pSVar41 != (System_Security_Cryptography_CspParameters *)0x0) {
                    uVar43 = System.Security.Cryptography.CspParameters::get_Flags
                                       (pSVar41,(void *)0x0);
                    System.Security.Cryptography.CspParameters::set_Flags
                              (pSVar41,uVar43 | 1,(void *)0x0);
                    goto LAB_005f1b7a;
                  }
                }
                else {
                  pUVar37 = (UIFont *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                  Mono.Security.Cryptography.KeyPairPersistence::_ctor
                            ((Mono_Security_Cryptography_KeyPairPersistence *)pUVar37,pSVar41,
                             (void *)0x0);
                  __this_01->store = (Mono_Security_Cryptography_KeyPairPersistence *)pUVar37;
                  if (pUVar37 != (UIFont *)0x0) {
                    Mono.Security.Cryptography.KeyPairPersistence::Load
                              ((Mono_Security_Cryptography_KeyPairPersistence *)pUVar37,(void *)0x0)
                    ;
                    if (__this_01->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                      pSVar44 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                          (__this_01->store,(void *)0x0);
                      if (pSVar44 == (System_String *)0x0) {
                        return false;
                      }
                      __this_01->persisted = true;
                      if (__this_01->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0)
                      {
                        pSVar44 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                            (__this_01->store,(void *)0x0);
                        func_0x00e97d5c(ppUVar62 + -10,8,__this_01);
                        uVar17 = (*ppUVar62[-9]->klass)(ppUVar62[-10],pSVar44);
                        return (bool)uVar17;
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
          uVar76 = func_0x005e8400();
          ppUVar62[-0xb] = (UIFont *)0x5f1bb3;
          ppUVar62[-0xc] = (UIFont *)(ppUVar62 + -2);
          ppUVar62[-0xd] = pUVar37;
          ppUVar62[-0xe] = pUVar57;
          *(undefined1 *)
           ((int)&((System_Security_Cryptography_AsymmetricAlgorithm *)uVar76)[1].monitor + 2) = 1;
          System.Security.Cryptography.AsymmetricAlgorithm::_ctor
                    ((System_Security_Cryptography_AsymmetricAlgorithm *)uVar76,(void *)0x0);
          pUVar55 = ppUVar62[-0xe];
          pUVar56 = ppUVar62[-0xd];
          pUVar25 = ppUVar62[-0xc];
          pUStack_148 = ppUVar62[-0xb];
          ppUVar62 = ppUVar62 + -10;
          pUVar57 = (UIFont *)0x400;
          uVar10 = uVar9;
        } while( true );
      }
    }
  }
  uVar73 = func_0x00e899f0();
  pBVar48 = (BMGlyph *)PTR_DAT_0127cce0;
  pBVar60 = (BMGlyph *)PTR_DAT_0127cb0c;
  pSVar44 = (System_String *)((ulonglong)uVar73 >> 0x20);
  pUVar26 = (UIFont *)uVar73;
  auVar69._12_4_ = 0;
  auVar69._0_12_ = extraout_var_03;
  auVar69 = auVar69 << 0x20;
  pUStack_12c = (UIFont *)0x4fe0b;
  __this_06 = (BMGlyph *)0x1;
  piVar51 = (int *)PTR_DAT_0127cce8;
  iVar72 = extraout_r3_00;
  pUStack_144 = unaff_r10;
  pUStack_140 = pUVar37;
  pUStack_13c = extraout_r1_01;
  pUStack_138 = pUVar55;
  pUStack_134 = pUVar57;
  pUStack_130 = (UIFont *)&ppUStack_120;
  do {
    if (cRam0141c22c == '\0') {
      uVar21 = func_0x00e8e7f8(0xad);
      pBVar60->klass = uVar21;
      iVar27 = func_0x00e8e7f8(0x9e);
      *piVar51 = iVar27;
      uVar21 = func_0x00e8e864(0xe0);
      auVar5._12_4_ = 0;
      auVar5._0_12_ = extraout_var_04;
      auVar69 = auVar5 << 0x20;
      pBVar48->klass = uVar21;
      cRam0141c22c = '\x01';
    }
    bVar13 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)pUVar26->mReplacement,
                        (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar22 = extraout_r1_02;
    if (!bVar13) goto LAB_0004fe98;
    pUVar26 = pUVar26->mReplacement;
  } while (pUVar26 != (UIFont *)0x0);
  func_0x00e899f0();
  auVar6._12_4_ = 0;
  auVar6._0_12_ = extraout_var_05;
  auVar69 = auVar6 << 0x20;
  pvVar22 = extraout_r1_03;
LAB_0004fe98:
  iVar27 = get_size(pUVar26,pvVar22);
  uVar74 = FixedToFP(CONCAT44(iVar27,iVar27),0,0,0,0x20);
  auVar70._8_8_ = auVar69._8_8_;
  auVar70._0_8_ = FloatVectorMult(uVar74,CONCAT44(extraout_r2_00,extraout_r2_00),2,0x20);
  pUVar57 = (UIFont *)
            UnityEngine.Mathf::RoundToInt
                      ((void *)0x0,(float)auVar70._0_8_,(void *)(float)auVar70._0_8_);
  bVar13 = SUB81((ulonglong)uVar73 >> 0x20,0);
  if ((int)pUVar57 < 1) {
    return bVar13;
  }
  piVar28 = (int *)0x0;
  pBVar24 = (BMSymbol *)0x0;
  if (pSVar44 != (System_String *)0x0) {
    bVar63 = false;
    pUVar55 = (UIFont *)System.String::get_Length(pSVar44,(void *)0x0);
    if ((pUStack_128 != (UIFont *)0x0) && (iVar72 == 1)) {
      bVar63 = get_hasSymbols(pUVar26,method_02);
    }
    bVar14 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)pUVar26->mDynamicFont,
                        (UnityEngine_Object *)0x0,(void *)0x0);
    pUVar56 = pUVar26;
    if (!bVar14) {
      piVar78 = &pUVar26->mDynamicFontStyle;
LAB_0004ff7e:
      piStack_178 = &pUVar26->mDynamicFontSize;
      __this_06 = (BMGlyph *)0x0;
      pUVar26 = pUVar55;
LAB_0004ff8a:
      pBVar60 = (BMGlyph *)((int)pUVar26 - ((int)pUVar57 >> 0x1f));
      pBVar48 = __this_06;
      while( true ) {
        __this_06 = pBVar48;
        pUVar37 = pUStack_140;
        unaff_r10 = pUStack_144;
        pUVar8 = pUVar26;
        if (0 < (int)pUVar26) {
          pUVar8 = pUVar57;
        }
        if ((int)pUVar8 < 1) break;
        pUVar26 = (UIFont *)((int)&pUVar26[-1].mColors + 3);
        pBVar24 = (BMSymbol *)0x0;
        uVar18 = System.String::get_Chars(pSVar44,(int)pUVar26,(void *)0x0);
        piVar28 = (int *)(uint)uVar18;
        if (bVar63 != false) {
          pBVar24 = MatchSymbol(pUVar56,pSVar44,(int)pUVar26,(int)pUVar55,in_stack_fffffe80);
        }
        pBVar54 = (BMGlyph *)pUVar56->mSpacingX;
        if (bVar14) {
          pBVar48 = pBVar54;
          pBVar60 = __this_06;
          if (pUVar56->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005008c;
          in_stack_fffffe80 = (System_Text_StringBuilder *)*piVar78;
          in_stack_fffffe84 = (void *)0x0;
          piVar28 = piVar51;
          bVar15 = UnityEngine.Font::GetCharacterInfo
                             (pUVar56->mDynamicFont,uVar18,
                              *(UnityEngine_CharacterInfo **)(*piVar51 + 0x50),*piStack_178,
                              (int)in_stack_fffffe80,(void *)0x0);
          if (bVar15) {
            auVar71._4_12_ = auVar70._4_12_;
            auVar71._0_4_ = *(undefined4 *)(*(int *)(*piVar51 + 0x50) + 0x24);
            auVar70._0_8_ = FPToFixed(auVar71._0_8_,0,0,3,0x20);
            pBVar54 = (BMGlyph *)((int)&pBVar54->klass + (int)auVar70._0_8_);
          }
          goto LAB_0004ff88;
        }
        if (pBVar24 != (BMSymbol *)0x0) {
          iVar72 = BMSymbol::get_advance(pBVar24,(void *)0x0);
          pBVar54 = (BMGlyph *)((int)&pBVar54->klass + iVar72);
          piVar28 = piVar51;
          goto LAB_0004ff88;
        }
        pBVar48 = __this_06;
        if (pUVar56->mFont == (BMFont *)0x0) goto LAB_0005008c;
        pBVar29 = BMFont::GetGlyph(pUVar56->mFont,(int)piVar28,(void *)0x0);
        pBVar60 = (BMGlyph *)((int)&pBVar60[-1].kerning + 3);
        pBVar48 = (BMGlyph *)0x0;
        if (pBVar29 != (BMGlyph *)0x0) goto code_r0x0004fff6;
      }
      uVar43 = (int)pUVar55 - (int)pBVar60;
      pUStack_140 = pUVar25;
      if (cRam01424f60 == '\0') {
        uVar21 = func_0x00e8e7f8(0x67b,pBVar60,uVar43,0);
        *(undefined4 *)PTR_DAT_0127f8fc = uVar21;
        uVar21 = func_0x00e8f1d0(0xa93);
        *(undefined4 *)PTR_DAT_01281500 = uVar21;
        uVar21 = func_0x00e8f1d0(0x11bb);
        *(undefined4 *)PTR_DAT_01284234 = uVar21;
        uVar21 = func_0x00e8f1d0(0x11be);
        *(undefined4 *)PTR_DAT_01284240 = uVar21;
        uVar21 = func_0x00e8f1d0(0x11c2);
        *(undefined4 *)PTR_DAT_01284250 = uVar21;
        uVar21 = func_0x00e8f1d0(0x11c3);
        *(undefined4 *)PTR_DAT_01284254 = uVar21;
        cRam01424f60 = '\x01';
      }
      if ((int)uVar43 < 0) {
        pSVar39 = (System_ArgumentOutOfRangeException *)
                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
        ppuVar35 = &PTR_DAT_01284234;
LAB_005202e4:
        ppuVar46 = &PTR_DAT_01281500;
      }
      else {
        if ((int)pBVar60 < 0) {
          pSVar39 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar35 = &PTR_DAT_01284234;
        }
        else {
          uVar34 = pSVar44->length;
          if ((int)pBVar60 <= (int)uVar34) {
            if ((int)(uVar34 - uVar43) < (int)pBVar60) {
              pSVar39 = (System_ArgumentOutOfRangeException *)
                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
              ppuVar35 = &PTR_DAT_01284254;
              goto LAB_005202e4;
            }
            if (pBVar60 == (BMGlyph *)0x0 && uVar34 == uVar43) {
              return bVar13;
            }
            pUVar57 = pUStack_13c;
            pUVar25 = pUStack_138;
            pUVar55 = pUStack_134;
            pUVar26 = pUStack_130;
            pUStack_148 = pUStack_140;
            pUVar56 = pUStack_12c;
            goto code_r0x0052c3bc;
          }
          pSVar39 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar35 = &PTR_DAT_01284250;
        }
        ppuVar46 = &PTR_DAT_01284240;
      }
      System.ArgumentOutOfRangeException::_ctor
                (pSVar39,*(System_String **)*ppuVar46,*(System_String **)*ppuVar35,(void *)0x0);
      func_0x0051eca8(pSVar39);
      pUStack_144 = (UIFont *)(System.String::op_Equality + 1);
      if (cRam014250a0 == '\x01') {
        iVar72 = *(int *)PTR_DAT_0127c380;
      }
      else {
        iVar72 = func_0x00e8e7f8(1);
        cRam014250a0 = '\x01';
        *(int *)PTR_DAT_0127c380 = iVar72;
      }
      if (((*(byte *)(iVar72 + 0xad) & 1) != 0) && (*(int *)(iVar72 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (extraout_r1_04 == extraout_r2_02) {
        return true;
      }
      if (extraout_r1_04 == 0 || extraout_r2_02 == 0) {
        return false;
      }
      iVar72 = *(int *)(extraout_r1_04 + 8);
      if (iVar72 != *(int *)(extraout_r2_02 + 8)) {
        return false;
      }
      piVar51 = (int *)(extraout_r2_02 + 0xc);
      piVar28 = (int *)(extraout_r1_04 + 0xc);
      for (; 7 < iVar72; iVar72 = iVar72 + -8) {
        iVar27 = *piVar51;
        iVar58 = *piVar28;
        bVar13 = iVar58 != iVar27;
        if (!bVar13) {
          iVar58 = piVar51[1];
          iVar27 = piVar28[1];
        }
        if (bVar13 || iVar27 != iVar58) {
          return false;
        }
        iVar58 = piVar51[2];
        iVar27 = piVar28[2];
        bVar13 = iVar27 != iVar58;
        if (!bVar13) {
          iVar58 = piVar51[3];
          iVar27 = piVar28[3];
        }
        if (bVar13 || iVar27 != iVar58) {
          return false;
        }
        piVar51 = piVar51 + 4;
        piVar28 = piVar28 + 4;
      }
      if (3 < iVar72) {
        if (*piVar28 != *piVar51) {
          return false;
        }
        if (piVar28[1] != piVar51[1]) {
          return false;
        }
        iVar72 = iVar72 + -4;
        piVar51 = piVar51 + 2;
        piVar28 = piVar28 + 2;
      }
      if (1 < iVar72) {
        if (*piVar28 != *piVar51) {
          return false;
        }
        iVar72 = iVar72 + -2;
        piVar51 = piVar51 + 1;
        piVar28 = piVar28 + 1;
      }
      if (iVar72 == 0) {
        return true;
      }
      return (short)*piVar28 == (short)*piVar51;
    }
    __this_06 = (BMGlyph *)pUVar26->mDynamicFont;
    pBVar24 = pBVar48->klass;
    piVar28 = (int *)func_0x00e919f4(pBVar60->klass);
    auVar7._12_4_ = 0;
    auVar7._0_12_ = extraout_var_06;
    auVar70 = auVar7 << 0x20;
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(piVar28,pUVar26,pBVar24,(void *)0x0);
    if (__this_06 != (BMGlyph *)0x0) {
      UnityEngine.Font::set_textureRebuildCallback
                ((UnityEngine_Font *)__this_06,piVar28,(void *)0x0);
      pBVar48 = (BMGlyph *)0x0;
      if (pUVar26->mDynamicFont != (UnityEngine_Font *)0x0) {
        piVar28 = &pUVar26->mDynamicFontStyle;
        in_stack_fffffe80 = (System_Text_StringBuilder *)0x0;
        piVar78 = piVar28;
        UnityEngine.Font::RequestCharactersInTexture
                  (pUVar26->mDynamicFont,pSVar44,pUVar26->mDynamicFontSize,*piVar28,(void *)0x0);
        if (pUVar26->mDynamicFont != (UnityEngine_Font *)0x0) {
          UnityEngine.Font::set_textureRebuildCallback
                    (pUVar26->mDynamicFont,(void *)0x0,(void *)0x0);
          goto LAB_0004ff7e;
        }
      }
    }
  }
LAB_0005008c:
  pUVar57 = (UIFont *)func_0x00e899f0();
  maxWidth = extraout_s0_00;
  pBStack_1a0 = pBVar24;
  pBStack_19c = __this_06;
  pBStack_198 = pBVar60;
  pBStack_194 = pBVar48;
  pUStack_190 = pUVar26;
  piStack_18c = piVar28;
  ppUStack_188 = &pUStack_130;
  if (cRam0141c230 == '\0') {
    uVar21 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar21;
    uVar21 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar21;
    uVar21 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar21;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uVar21 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar21;
    uVar21 = func_0x00e8e864(0xe0);
    cRam0141c230 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar21;
    maxWidth = extraout_s0_01;
  }
  apSStack_1ac[0] = (System_Text_StringBuilder *)0x0;
  bVar13 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar57->mReplacement,
                      (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar13) {
    if (pUVar57->mReplacement != (UIFont *)0x0) {
      pSVar44 = WrapText(pUVar57->mReplacement,__this_04,maxWidth,maxLineCount,
                         SUB41(extraout_r3_01,0),(int)in_stack_fffffe80,in_stack_fffffe84);
      return (bool)(char)pSVar44;
    }
    goto LAB_0005061e;
  }
  iVar72 = get_size(pUVar57,method_03);
  uVar73 = FixedToFP(CONCAT44(iVar72,iVar72),0,0,0,0x20);
  uVar73 = FloatVectorMult(uVar73,CONCAT44(maxLineCount,maxLineCount),2,0x20);
  iVar72 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar73,(void *)(float)uVar73);
  pSVar44 = __this_04;
  if (iVar72 < 1) goto LAB_00050610;
  pSVar45 = (System_Text_StringBuilder *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
  c.g = (float)extraout_var_07._0_4_;
  c.b = (float)extraout_var_07._4_4_;
  c.a = (float)extraout_var_07._8_4_;
  c.r = extraout_s0_02;
  System.Text.StringBuilder::_ctor(pSVar45,(void *)0x0);
  apSStack_1ac[0] = pSVar45;
  if (__this_04 == (System_String *)0x0) goto LAB_0005061e;
  bVar13 = false;
  pvVar22 = (void *)System.String::get_Length(__this_04,(void *)0x0);
  if ((in_stack_fffffe84 != (void *)0x0) && (in_stack_fffffe80 == (System_Text_StringBuilder *)0x1))
  {
    bVar13 = get_hasSymbols(pUVar57,method_04);
  }
  bVar63 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar57->mDynamicFont,
                      (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar63) {
    __this_05 = pUVar57->mDynamicFont;
    pvVar36 = *(void **)PTR_DAT_0127cce0;
    pvVar23 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
    c.g = (float)extraout_var_08._0_4_;
    c.b = (float)extraout_var_08._4_4_;
    c.a = (float)extraout_var_08._8_4_;
    c.r = extraout_s0_03;
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(pvVar23,pUVar57,pvVar36,(void *)0x0);
    if (__this_05 == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(__this_05,pvVar23,(void *)0x0);
    if (pUVar57->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    in_stack_fffffdf0 = (void *)0x0;
    UnityEngine.Font::RequestCharactersInTexture
              (pUVar57->mDynamicFont,__this_04,pUVar57->mDynamicFontSize,pUVar57->mDynamicFontStyle,
               (void *)0x0);
    if (pUVar57->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(pUVar57->mDynamicFont,(void *)0x0,(void *)0x0);
  }
  puVar12 = PTR_DAT_0127cce8;
  puVar49 = PTR_DAT_0127c7d4;
  puVar50 = PTR_DAT_0127c380;
  if (0 < (int)pvVar22) {
    pvStack_1d0 = (void *)0x1;
    iVar27 = 0;
    pSStack_1d8 = (System_Text_StringBuilder *)0x0;
    iVar58 = 0;
    iVar59 = 0;
    pvStack_1c4 = (void *)0x1;
    iStack_1cc = iVar72;
LAB_000502b6:
    uVar18 = System.String::get_Chars(__this_04,iVar59,(void *)0x0);
    index = (System_Text_StringBuilder *)(uint)uVar18;
    if (index == (System_Text_StringBuilder *)0xa) {
      if (pvStack_1c4 == extraout_r3_01 || extraout_r3_01 == (void *)0x1) goto LAB_000505e0;
      if (iVar58 < iVar59) {
        pSVar44 = System.String::Substring(__this_04,iVar58,iVar59 + 1 + iVar27,(void *)0x0);
        if (pSVar45 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(pSVar45,pSVar44,(void *)0x0);
      }
      else {
        if (pSVar45 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(pSVar45,10,(void *)0x0);
      }
      iVar58 = iVar59 + 1;
LAB_00050398:
      pvStack_1c4 = (void *)((int)pvStack_1c4 + 1);
      pSStack_1d8 = (System_Text_StringBuilder *)0x0;
      pvStack_1d0 = (void *)0x1;
      iStack_1cc = iVar72;
    }
    else {
      if (((index == (System_Text_StringBuilder *)0x20) &&
          (pSStack_1d8 != (System_Text_StringBuilder *)0x20)) && (iVar58 < iVar59)) {
        pSVar44 = System.String::Substring(__this_04,iVar58,iVar59 + 1 + iVar27,(void *)0x0);
        if (pSVar45 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        pvStack_1d0 = (void *)0x0;
        pSVar30 = System.Text.StringBuilder::Append(pSVar45,pSVar44,(void *)0x0);
        pSStack_1d8 = (System_Text_StringBuilder *)0x20;
        iVar58 = iVar59 + 1;
      }
      else {
        pSVar30 = index;
      }
      if (index == (System_Text_StringBuilder *)0x5b) {
        pSVar30 = in_stack_fffffe80;
      }
      if ((index == (System_Text_StringBuilder *)0x5b && pSVar30 == (System_Text_StringBuilder *)0x1
          ) && (iVar27 = iVar59 + 2, iVar27 < (int)pvVar22)) {
        pvVar23 = (void *)(iVar59 + 1);
        uVar19 = System.String::get_Chars(__this_04,(int)pvVar23,(void *)0x0);
        if ((uVar19 == 0x2d) &&
           (uVar19 = System.String::get_Chars(__this_04,iVar27,(void *)0x0), uVar19 == 0x5d)) {
          iVar59 = iVar27;
          goto LAB_000505d0;
        }
        iVar27 = iVar59 + 7;
        if ((iVar27 < (int)pvVar22) &&
           (uVar19 = System.String::get_Chars(__this_04,iVar27,(void *)0x0), uVar19 == 0x5d)) {
          if (((*(byte *)(*(int *)puVar49 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar49 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          c = NGUITools::ParseColor(apvStack_1bc,(System_String *)0x0,(int)__this_04,pvVar23);
          in_stack_fffffdf0 = pvStack_1b0;
          pSVar44 = NGUITools::EncodeColor((void *)0x0,c,apvStack_1bc[0]);
          pSVar31 = System.String::Substring(__this_04,(int)pvVar23,6,(void *)0x0);
          if (pSVar31 != (System_String *)0x0) {
            pSVar31 = System.String::ToUpper(pSVar31,(void *)0x0);
            if (((*(byte *)(*(int *)puVar50 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar50 + 0x60) == 0)) {
              c.r = (float)func_0x00e97f1c();
              c.g = (float)extraout_var_09._0_4_;
              c.b = (float)extraout_var_09._4_4_;
              c.a = (float)extraout_var_09._8_4_;
            }
            bVar14 = System.String::op_Equality((void *)0x0,pSVar44,pSVar31,(void *)0x0);
            if (bVar14) {
              iVar59 = iVar27;
              goto LAB_000505d0;
            }
            goto LAB_00050446;
          }
          goto LAB_0005061e;
        }
      }
LAB_00050446:
      if (bVar13 == true) {
        pBStack_1ec = MatchSymbol(pUVar57,__this_04,iVar59,(int)pvVar22,in_stack_fffffdf0);
      }
      else {
        pBStack_1ec = (BMSymbol *)0x0;
      }
      iVar27 = pUVar57->mSpacingX;
      if (bVar63) {
        if (pUVar57->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
        in_stack_fffffdf0 = (void *)pUVar57->mDynamicFontStyle;
        bVar14 = UnityEngine.Font::GetCharacterInfo
                           (pUVar57->mDynamicFont,uVar18,
                            *(UnityEngine_CharacterInfo **)(*(int *)puVar12 + 0x50),
                            pUVar57->mDynamicFontSize,(int)in_stack_fffffdf0,(void *)0x0);
        if (bVar14) {
          iVar32 = UnityEngine.Mathf::RoundToInt
                             ((void *)0x0,c.r,*(void **)(*(int *)(*(int *)puVar12 + 0x50) + 0x24));
          goto LAB_000504b4;
        }
      }
      else {
        if (pBStack_1ec == (BMSymbol *)0x0) {
          pBStack_1ec = (BMSymbol *)0x0;
          if (pUVar57->mFont != (BMFont *)0x0) {
            pBVar48 = BMFont::GetGlyph(pUVar57->mFont,(int)index,(void *)0x0);
            if (pBVar48 != (BMGlyph *)0x0) {
              iVar32 = pBVar48->advance;
              if (pSStack_1d8 != (System_Text_StringBuilder *)0x0) {
                iVar33 = BMGlyph::GetKerning(pBVar48,(int)pSStack_1d8,(void *)0x0);
                iVar32 = iVar32 + iVar33;
              }
              iVar27 = iVar27 + iVar32;
              goto LAB_000504be;
            }
            goto LAB_000505d0;
          }
          goto LAB_0005061e;
        }
        iVar32 = BMSymbol::get_advance(pBStack_1ec,(void *)0x0);
LAB_000504b4:
        iVar27 = iVar27 + iVar32;
      }
LAB_000504be:
      iStack_1cc = iStack_1cc - iVar27;
      if (iStack_1cc < 0) {
        if ((extraout_r3_01 != (void *)0x1 && pvStack_1d0 == (void *)0x0) &&
           (pvStack_1c4 != extraout_r3_01)) {
          for (; pvVar23 = pvVar22, iVar58 < (int)pvVar22; iVar58 = iVar58 + 1) {
            uVar18 = System.String::get_Chars(__this_04,iVar58,(void *)0x0);
            pvVar23 = (void *)(uint)uVar18;
            pvStack_1d0 = extraout_r2_01;
            if (pvVar23 != (void *)0x20) break;
          }
          EndLine(pvVar23,apSStack_1ac,pvStack_1d0);
          iVar59 = iVar58 + -1;
          goto LAB_00050398;
        }
        iVar32 = UnityEngine.Mathf::Max((void *)0x0,0,iVar59 - iVar58,(void *)0x0);
        pSVar44 = System.String::Substring(__this_04,iVar58,iVar32,(void *)0x0);
        if (pSVar45 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(pSVar45,pSVar44,(void *)0x0);
        if (pvStack_1c4 == extraout_r3_01 || extraout_r3_01 == (void *)0x1) goto LAB_00050606;
        EndLine(pvStack_1c4,apSStack_1ac,method_07);
        iVar58 = iVar59;
        if (index == (System_Text_StringBuilder *)0x20) {
          iVar58 = iVar59 + 1;
        }
        pSStack_1d8 = (System_Text_StringBuilder *)0x0;
        iStack_1cc = iVar72;
        if (index != (System_Text_StringBuilder *)0x20) {
          iStack_1cc = iVar72 - iVar27;
        }
        pvStack_1c4 = (void *)((int)pvStack_1c4 + 1);
        pvStack_1d0 = (void *)0x1;
      }
      else {
        pSStack_1d8 = index;
      }
      if (!(bVar63 || pBStack_1ec == (BMSymbol *)0x0)) {
        pSStack_1d8 = (System_Text_StringBuilder *)0x0;
        iVar27 = BMSymbol::get_length(pBStack_1ec,(void *)0x0);
        iVar59 = iVar27 + iVar59 + -1;
      }
    }
LAB_000505d0:
    iVar27 = -iVar58;
    iVar59 = iVar59 + 1;
    if ((int)pvVar22 <= iVar59) goto LAB_000505e0;
    goto LAB_000502b6;
  }
LAB_00050602:
  if (pSVar45 == (System_Text_StringBuilder *)0x0) {
LAB_0005061e:
    pUVar57 = (UIFont *)func_0x00e899f0();
    pSVar44 = WrapText(pUVar57,text,maxWidth_00,maxLineCount_00,encoding,(int)in_stack_fffffdf0,
                       (void *)0x0);
    return SUB41(pSVar44,0);
  }
LAB_00050606:
  pSVar44 = System.Text.StringBuilder::ToString(pSVar45,(void *)0x0);
LAB_00050610:
  return (bool)(char)pSVar44;
code_r0x0004fff6:
  iVar72 = pBVar29->advance;
  if (__this_06 == (BMGlyph *)0x0) {
    iVar27 = 0;
  }
  else {
    iVar27 = BMGlyph::GetKerning(__this_06,(int)piVar28,(void *)0x0);
  }
  pBVar54 = (BMGlyph *)((int)&pBVar54->klass + iVar27 + iVar72);
  __this_06 = pBVar29;
  piVar28 = piVar51;
LAB_0004ff88:
  pUVar57 = (UIFont *)((int)pUVar57 - (int)pBVar54);
  piVar51 = piVar28;
  goto LAB_0004ff8a;
LAB_000505e0:
  if (iVar59 <= iVar58) goto LAB_00050602;
  pSVar44 = System.String::Substring(__this_04,iVar58,iVar59 - iVar58,(void *)0x0);
  if (pSVar45 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
  System.Text.StringBuilder::Append(pSVar45,pSVar44,(void *)0x0);
  goto LAB_00050606;
}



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



// BMSymbol_o* UIFont__MatchSymbol (UIFont_o* __this, System_String_o* text, int32_t offset, int32_t textLength, const MethodInfo* method);
// RVA 0x4bcd8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BMSymbol *
UIFont::MatchSymbol(UIFont *__this,System_String *text,int offset,int textLength,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  UIFont *pUVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined *puVar7;
  bool bVar8;
  bool bVar9;
  ushort uVar10;
  ushort uVar11;
  BMSymbol *pBVar12;
  UIAtlas *atlas;
  int iVar13;
  int iVar14;
  UIFont *pUVar15;
  UIFont *textLength_00;
  int *piVar16;
  BMGlyph *pBVar17;
  System_Text_StringBuilder *__this_00;
  System_Text_StringBuilder *index;
  System_Text_StringBuilder *pSVar18;
  System_String *pSVar19;
  int iVar20;
  int iVar21;
  undefined **ppuVar22;
  void *pvVar23;
  void *pvVar24;
  System_ArgumentOutOfRangeException *pSVar25;
  UIAtlas_Sprite *__this_01;
  System_Security_Cryptography_AsymmetricAlgorithm *__this_02;
  System_Security_Cryptography_RSACryptoServiceProvider *__this_03;
  Mono_Security_Cryptography_RSAManaged *__this_04;
  System_String *pSVar26;
  System_Security_Cryptography_CspParameters *pSVar27;
  uint uVar28;
  Mono_Security_Cryptography_KeyPairPersistence *__this_05;
  BMSymbol *extraout_r0;
  undefined4 uVar29;
  BMSymbol *pBVar30;
  void *extraout_r1;
  void *extraout_r1_00;
  BMSymbol *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *method_00;
  BMSymbol *__this_06;
  void *method_01;
  void *method_02;
  System_String *text_00;
  undefined **ppuVar31;
  int extraout_r1_04;
  void *method_03;
  void *method_04;
  BMSymbol *pBVar32;
  BMGlyph *pBVar33;
  undefined *puVar34;
  undefined *puVar35;
  ushort newChar;
  void *pvVar36;
  undefined4 extraout_r2;
  int maxLineCount;
  void *extraout_r2_00;
  void *method_05;
  int maxLineCount_00;
  int extraout_r2_01;
  int *piVar37;
  ushort *puVar38;
  void *extraout_r2_02;
  System_String *newValue;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  bool encoding;
  int extraout_r3;
  void *extraout_r3_00;
  ushort *puVar39;
  BMSymbol *unaff_r4;
  BMGlyph *pBVar40;
  BMSymbol *pBVar41;
  BMSymbol *unaff_r5;
  UIFont *pUVar42;
  UnityEngine_Font *__this_07;
  BMSymbol *pBVar43;
  BMSymbol *unaff_r8;
  int iVar44;
  BMSymbol *unaff_r10;
  BMGlyph *__this_08;
  int index_00;
  BMSymbol *unaff_r11;
  BMGlyph *pBVar45;
  ushort *puVar46;
  BMSymbol **ppBVar47;
  BMSymbol *pBVar48;
  bool bVar49;
  float extraout_s0;
  float extraout_s0_00;
  float maxWidth;
  float extraout_s0_01;
  float extraout_s0_02;
  float maxWidth_00;
  undefined1 extraout_var [12];
  undefined1 auVar50 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar51 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar52 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_05 [12];
  undefined8 uVar53;
  ulonglong uVar54;
  undefined6 uVar55;
  void *in_stack_fffffed0;
  BMSymbol *pBStack_10c;
  System_Text_StringBuilder *pSStack_f8;
  void *pvStack_f0;
  int iStack_ec;
  void *pvStack_e4;
  void *apvStack_dc [3];
  void *pvStack_d0;
  System_Text_StringBuilder *apSStack_cc [3];
  BMSymbol *pBStack_c0;
  BMGlyph *pBStack_bc;
  BMGlyph *pBStack_b8;
  BMGlyph *pBStack_b4;
  UIFont *pUStack_b0;
  int *piStack_ac;
  BMSymbol **ppBStack_a8;
  System_Text_StringBuilder *in_stack_ffffff60;
  void *in_stack_ffffff64;
  int *piStack_98;
  int *piVar56;
  UIFont *pUVar57;
  undefined8 in_stack_ffffff90;
  BMSymbol *pBStack_68;
  BMSymbol *pBStack_64;
  BMSymbol *pBStack_60;
  BMSymbol *pBStack_5c;
  BMSymbol *pBStack_58;
  BMSymbol *pBStack_54;
  BMSymbol *pBStack_50;
  BMSymbol *pBStack_4c;
  BMSymbol *pBStack_48;
  BMSymbol *pBStack_44;
  void *pvStack_40;
  code *pcStack_3c;
  void *pvStack_38;
  UIFont *pUStack_34;
  UIAtlas_Sprite *pUStack_30;
  System_String *pSStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  
  pvVar36 = (void *)in_stack_ffffff90;
  pUStack_34 = __this;
  pUStack_30 = (UIAtlas_Sprite *)offset;
  pSStack_2c = text;
  if (__this->mSymbols != (void *)0x0) {
    func_0x00e97d5c(&fStack_28,0x14);
    pBVar12 = (BMSymbol *)(*(code *)*uStack_24)(fStack_28);
    if ((pBVar12 != (BMSymbol *)0x0) && (0 < (int)pBVar12)) {
      pvStack_38 = (void *)(textLength - (int)pUStack_30);
      textLength = 0;
      do {
        pvVar36 = (void *)in_stack_ffffff90;
        if (pUStack_34->mSymbols == (void *)0x0) goto LAB_0004fdac;
        func_0x00e97d5c(&fStack_28,0x1f);
        unaff_r11 = (BMSymbol *)(*(code *)*uStack_24)(fStack_28,textLength);
        pvVar36 = (void *)in_stack_ffffff90;
        unaff_r5 = pBVar12;
        if (unaff_r11 == (BMSymbol *)0x0) goto LAB_0004fdac;
        unaff_r8 = (BMSymbol *)BMSymbol::get_length(unaff_r11,(void *)0x0);
        pvVar36 = (void *)in_stack_ffffff90;
        if ((unaff_r8 != (BMSymbol *)0x0) && ((int)unaff_r8 <= (int)pvStack_38)) {
          pvVar23 = extraout_r1;
          if (0 < (int)unaff_r8) {
            if (pSStack_2c == (System_String *)0x0) goto LAB_0004fdb0;
            unaff_r10 = (BMSymbol *)0x0;
            do {
              uVar10 = System.String::get_Chars
                                 (pSStack_2c,(int)((int)&pUStack_30->klass + (int)unaff_r10),
                                  (void *)0x0);
              pvVar36 = (void *)in_stack_ffffff90;
              unaff_r4 = (BMSymbol *)(uint)uVar10;
              if (unaff_r11->sequence == (System_String *)0x0) goto LAB_0004fdac;
              uVar10 = System.String::get_Chars(unaff_r11->sequence,(int)unaff_r10,(void *)0x0);
              if (unaff_r4 != (BMSymbol *)(uint)uVar10) goto LAB_0004fd96;
              unaff_r10 = (BMSymbol *)((int)&unaff_r10->klass + 1);
              pvVar23 = extraout_r1_00;
            } while ((int)unaff_r10 < (int)unaff_r8);
          }
          atlas = get_atlas(pUStack_34,pvVar23);
          bVar8 = BMSymbol::Validate(unaff_r11,atlas,(void *)0x0);
          if (bVar8) {
            return unaff_r11;
          }
        }
LAB_0004fd96:
        textLength = (int)&((BMSymbol *)textLength)->klass + 1;
      } while (textLength < (int)pBVar12);
    }
    return (BMSymbol *)0x0;
  }
LAB_0004fdac:
  func_0x00e899f0();
LAB_0004fdb0:
  func_0x00e899f0();
  pcStack_3c = EndLine + 1;
  ppBVar47 = &pBStack_48;
  pBStack_48 = unaff_r4;
  pBStack_44 = unaff_r5;
  pvStack_40 = (void *)((int)register0x00000054 + -8);
  if (extraout_r1_01->klass != (System_Text_StringBuilder *)0x0) {
    iVar13 = System.Text.StringBuilder::get_Length(extraout_r1_01->klass,(void *)0x0);
    if (iVar13 < 2) {
LAB_0004fdf4:
      pBStack_4c = pBStack_48;
      pBVar12 = extraout_r1_01->klass;
      if (pBVar12 != (BMSymbol *)0x0) {
        pvVar23 = (void *)0x0;
        pBStack_48 = pBStack_44;
        pvVar24 = (void *)((int)pBVar12->sequence + 1);
        pBStack_44 = (BMSymbol *)textLength;
        if (pBVar12->mSprite == (UIAtlas_Sprite *)0x0) {
          if (pBVar12->spriteName == (System_String *)0x0) goto LAB_0061d9ae;
          iVar13 = System.String::get_Length(pBVar12->spriteName,(void *)0x0);
          pvVar23 = extraout_r2_02;
          if (iVar13 < (int)pvVar24) goto LAB_0061d992;
        }
        else {
LAB_0061d992:
          System.Text.StringBuilder::InternalEnsureCapacity
                    ((System_Text_StringBuilder *)pBVar12,(int)pvVar24,pvVar23);
        }
        if (pBVar12->spriteName != (System_String *)0x0) {
          System.String::InternalSetChar(pBVar12->spriteName,(int)pBVar12->sequence,10,(void *)0x0);
          pBVar12->sequence = pvVar24;
          return pBVar12;
        }
LAB_0061d9ae:
        uVar53 = func_0x00e899f0();
        pSVar26 = (System_String *)((ulonglong)uVar53 >> 0x20);
        pvVar23 = (void *)uVar53;
        pBStack_50 = (BMSymbol *)0x61d9b3;
        pBStack_58 = (void *)0xa;
        pBStack_64 = unaff_r8;
        pBStack_60 = pBVar12;
        pBStack_5c = pvVar24;
        pBStack_54 = (BMSymbol *)&pvStack_40;
        if (cRam01426fe8 == '\0') {
          uVar29 = func_0x00e8e7f8(1);
          cRam01426fe8 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar29;
        }
        System.Object::_ctor(pvVar23,(void *)0x0);
        puVar35 = PTR_DAT_0127c380;
        if (pSVar26 == (System_String *)0x0) {
          iVar13 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar35;
          }
          pSVar26 = (System_String *)**(int **)(iVar13 + 0x50);
          if (pSVar26 == (System_String *)0x0) {
            uVar53 = func_0x00e899f0();
            pBVar12 = (BMSymbol *)
                      System.Text.StringBuilder::Replace
                                ((System_Text_StringBuilder *)uVar53,
                                 (System_String *)((ulonglong)uVar53 >> 0x20),newValue,0,
                                 ((System_Text_StringBuilder *)uVar53)->_length,pvVar36);
            return pBVar12;
          }
        }
        pBVar12 = (BMSymbol *)System.String::get_Length(pSVar26,(void *)0x0);
        *(BMSymbol **)((int)pvVar23 + 8) = pBVar12;
        *(System_String **)((int)pvVar23 + 0xc) = pSVar26;
        *(System_String **)((int)pvVar23 + 0x10) = pSVar26;
        *(undefined4 *)((int)pvVar23 + 0x14) = 0x7fffffff;
        return pBVar12;
      }
    }
    else if (extraout_r1_01->klass != (System_Text_StringBuilder *)0x0) {
      unaff_r5 = (BMSymbol *)(iVar13 + -1);
      uVar10 = System.Text.StringBuilder::get_Chars(extraout_r1_01->klass,(int)unaff_r5,(void *)0x0)
      ;
      pBStack_4c = pBStack_48;
      if (uVar10 != 0x20) goto LAB_0004fdf4;
      pBVar12 = extraout_r1_01->klass;
      if (pBVar12 != (BMSymbol *)0x0) {
        pvVar36 = (void *)0xa;
        pBStack_48 = pBStack_44;
        pBStack_44 = (BMSymbol *)textLength;
        pBStack_50 = unaff_r8;
        if (cRam01427004 == '\0') {
          uVar29 = func_0x00e8e7f8(0x636,unaff_r5,10,0);
          *(undefined4 *)PTR_DAT_0127fac0 = uVar29;
          cRam01427004 = '\x01';
          pvVar36 = extraout_r2_03;
        }
        pBVar32 = pBVar12->sequence;
        bVar49 = SBORROW4((int)pBVar32,(int)unaff_r5);
        bVar8 = pBVar32 == unaff_r5;
        iVar14 = (int)pBVar32 - (int)unaff_r5;
        if ((int)unaff_r5 < (int)pBVar32) {
          bVar49 = SBORROW4((int)unaff_r5,-1);
          bVar8 = unaff_r5 == (BMSymbol *)0xffffffff;
          iVar14 = iVar13;
        }
        pBStack_60 = unaff_r5;
        if (!bVar8 && iVar14 < 0 == bVar49) {
          if (pBVar12->mSprite != (UIAtlas_Sprite *)0x0) {
            System.Text.StringBuilder::InternalEnsureCapacity
                      ((System_Text_StringBuilder *)pBVar12,(int)pBVar32,pvVar36);
          }
          pvVar36 = pBVar12->spriteName;
          if (pvVar36 != (void *)0x0) {
            if (cRam01425064 == '\0') {
              uVar29 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar29;
              uVar29 = func_0x00e8f1d0(0x11d9);
              *(undefined4 *)PTR_DAT_012842ac = uVar29;
              cRam01425064 = '\x01';
            }
            pBVar32 = *(BMSymbol **)((int)pvVar36 + 8);
            pBVar12 = pBVar32;
            if (unaff_r5 < pBVar32) {
              pBVar12 = (BMSymbol *)((int)pvVar36 + (int)unaff_r5 * 2);
            }
            if (unaff_r5 < pBVar32) {
              *(undefined2 *)&pBVar12->spriteName = 10;
              return pBVar12;
            }
            pBVar12 = (BMSymbol *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor
                      ((System_ArgumentOutOfRangeException *)pBVar12,
                       *(System_String **)PTR_DAT_012842ac,(void *)0x0);
            uVar53 = func_0x0051eca8(pBVar12);
            iVar14 = (int)((ulonglong)uVar53 >> 0x20);
            iVar13 = (int)uVar53;
            pBStack_54 = (void *)0x531bf7;
            pBStack_64 = pBVar12;
            pBStack_5c = pvVar36;
            pBStack_58 = (BMSymbol *)&pvStack_40;
            if (cRam01425068 == '\0') {
              uVar29 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar29;
              uVar29 = func_0x00e8f1d0(0x11da);
              *(undefined4 *)PTR_DAT_012842b0 = uVar29;
              uVar29 = func_0x00e8f1d0(0x11db);
              *(undefined4 *)PTR_DAT_012842b4 = uVar29;
              cRam01425068 = '\x01';
            }
            if (iVar14 <= *(int *)(iVar13 + 8)) {
              pBVar32 = (BMSymbol *)(iVar13 + 0xc + *(int *)(iVar13 + 8) * 2);
              for (pBVar12 = (BMSymbol *)(iVar13 + 0xc + iVar14 * 2); pBVar12 < pBVar32;
                  pBVar12 = (BMSymbol *)((int)&pBVar12->klass + 2)) {
                *(undefined2 *)&pBVar12->klass = 0;
              }
              *(int *)(iVar13 + 8) = iVar14;
              return pBVar32;
            }
            pSVar25 = (System_ArgumentOutOfRangeException *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor
                      (pSVar25,*(System_String **)PTR_DAT_012842b0,
                       *(System_String **)PTR_DAT_012842b4,(void *)0x0);
            uVar53 = func_0x0051eca8(pSVar25);
            pvVar36 = (void *)uVar53;
            iVar13 = FUN_00e73f58(pvVar36,(void *)((ulonglong)uVar53 >> 0x20));
            puVar46 = (ushort *)(iVar13 + (int)pvVar36);
            if (puVar46 < puVar46 + *(int *)((int)pvVar36 + 8) + -1) {
              pBVar12 = (BMSymbol *)0x0;
              puVar38 = puVar46 + 1;
              puVar39 = puVar46;
              do {
                uVar10 = *puVar39;
                puVar39 = puVar38 + 1;
                pBVar12 = (BMSymbol *)(((int)pBVar12 * 0x1f + (uint)uVar10) * 0x1f + (uint)*puVar38)
                ;
                puVar38 = puVar38 + 2;
              } while (puVar39 < puVar46 + *(int *)((int)pvVar36 + 8) + -1);
            }
            else {
              pBVar12 = (BMSymbol *)0x0;
              puVar39 = puVar46;
            }
            if (puVar39 < puVar46 + *(int *)((int)pvVar36 + 8)) {
              pBVar12 = (BMSymbol *)((int)pBVar12 * 0x1f + (uint)*puVar39);
            }
            return pBVar12;
          }
          func_0x00e899f0();
        }
        pBVar30 = (BMSymbol *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fac0);
        System.IndexOutOfRangeException::_ctor
                  ((System_IndexOutOfRangeException *)pBVar30,(void *)0x0);
        uVar53 = func_0x005e8400(pBVar30);
        pBVar45 = (BMGlyph *)((ulonglong)uVar53 >> 0x20);
        pBVar41 = (BMSymbol *)uVar53;
        pBStack_54 = (BMSymbol *)(System.Text.StringBuilder::ToString + 1);
        pBStack_68 = (BMSymbol *)0xa;
        pBVar32 = pBStack_68;
        pBVar33 = pBVar45;
        pBStack_64 = pBVar30;
        pBStack_5c = pBVar12;
        pBStack_58 = (BMSymbol *)&pvStack_40;
        if (cRam0142700c == '\0') {
          uVar29 = func_0x00e8e7f8(0x67b);
          pBVar33 = (BMGlyph *)PTR_DAT_0127f8fc;
          *(undefined4 *)PTR_DAT_0127f8fc = uVar29;
          cRam0142700c = '\x01';
        }
        pvVar36 = (void *)((uint)extraout_r2_04 | (uint)pBVar45);
        bVar8 = (int)pvVar36 < 0;
        if (!bVar8) {
          pvVar36 = pBVar41->sequence;
          pBVar33 = (BMGlyph *)((int)pvVar36 - (int)extraout_r2_04);
        }
        if (bVar8 || (int)pBVar33 < (int)pBVar45) {
          pSVar25 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          System.ArgumentOutOfRangeException::_ctor(pSVar25,(void *)0x0);
          uVar53 = func_0x005e8400(pSVar25);
          puVar34 = (undefined *)((ulonglong)uVar53 >> 0x20);
          pBVar12 = (BMSymbol *)uVar53;
          puVar35 = puVar34;
          pvVar36 = extraout_r2_05;
          if (cRam01427010 == '\0') {
            uVar29 = func_0x00e8e7f8(0x67b);
            *(undefined4 *)PTR_DAT_0127f8fc = uVar29;
            uVar29 = func_0x00e8e7f8(1);
            puVar35 = PTR_DAT_0127c380;
            cRam01427010 = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar29;
            pvVar36 = extraout_r2_06;
          }
          uVar28 = (uint)extraout_r2_05 | (uint)puVar34;
          bVar8 = -1 < (int)uVar28;
          if (bVar8) {
            puVar35 = pBVar12->sequence;
            uVar28 = (int)puVar35 - (int)extraout_r2_05;
          }
          if (!(bVar8 && (int)puVar34 <= (int)uVar28)) {
            pSVar25 = (System_ArgumentOutOfRangeException *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor(pSVar25,(void *)0x0);
            uVar55 = func_0x005e8400(pSVar25);
            pBVar12 = (BMSymbol *)
                      System.Text.StringBuilder::Replace
                                ((System_Text_StringBuilder *)uVar55,(ushort)((uint6)uVar55 >> 0x20)
                                 ,newChar,0,((System_Text_StringBuilder *)uVar55)->_length,
                                 in_stack_ffffff60);
            return pBVar12;
          }
          if (pBVar12->mSprite != (UIAtlas_Sprite *)0x0) {
            System.Text.StringBuilder::InternalEnsureCapacity
                      ((System_Text_StringBuilder *)pBVar12,(int)puVar35,pvVar36);
            puVar35 = pBVar12->sequence;
          }
          iVar13 = (int)puVar35 - ((int)extraout_r2_05 + (int)puVar34);
          if (0 < iVar13) {
            pSVar26 = pBVar12->spriteName;
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.String::CharCopy
                      ((void *)0x0,pSVar26,(int)puVar34,pSVar26,
                       (int)((int)extraout_r2_05 + (int)puVar34),iVar13,(void *)0x0);
            puVar35 = pBVar12->sequence;
          }
          pBVar12->sequence = puVar35 + -(int)extraout_r2_05;
          return pBVar12;
        }
        if (pBVar45 != (BMGlyph *)0x0 || pvVar36 != extraout_r2_04) {
          pBVar12 = pBVar41->spriteName;
          if (pBVar12 != (BMSymbol *)0x0) {
            ppBVar47 = &pBStack_50;
            pvVar36 = extraout_r2_04;
            pBVar32 = pBStack_64;
            pBVar30 = pBStack_60;
            pBVar41 = pBStack_5c;
            pBVar43 = pBStack_58;
            pBVar48 = pBStack_54;
code_r0x0052c3bc:
            ppBVar47[-1] = pBVar48;
            ppBVar47[-2] = pBVar43;
            ppBVar47[-3] = pBVar41;
            ppBVar47[-4] = pBVar30;
            ppBVar47[-5] = pBVar32;
            ppBVar47[-6] = unaff_r11;
            ppBVar47[-7] = unaff_r10;
            ppBVar47[-8] = pBStack_68;
            if (cRam01424f64 == '\x01') {
              iVar13 = *(int *)PTR_DAT_0127c380;
            }
            else {
              iVar13 = func_0x00e8e7f8(1);
              cRam01424f64 = '\x01';
              *(int *)PTR_DAT_0127c380 = iVar13;
            }
            if (pvVar36 == (void *)0x0) {
              if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar13 = *(int *)PTR_DAT_0127c380;
              }
              pBVar32 = (BMSymbol *)**(undefined4 **)(iVar13 + 0x50);
            }
            else {
              if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar53 = func_0x00e6e6e4(pvVar36);
              pBVar32 = (BMSymbol *)uVar53;
              pvVar23 = (void *)FUN_00e73f58(pBVar32,(void *)((ulonglong)uVar53 >> 0x20));
              pvVar24 = (void *)FUN_00e73f58(pvVar23,method_03);
              System.String::CharCopy
                        (pvVar24,(ushort *)((int)&pBVar32->klass + (int)pvVar23),
                         (ushort *)((int)&pBVar12->klass + (int)pBVar45 * 2 + (int)pvVar24),
                         (int)pvVar36,ppBVar47[-9]);
            }
            return pBVar32;
          }
          func_0x00e899f0();
        }
        pBVar12 = (BMSymbol *)&pBStack_58;
        pBVar30 = pBStack_5c;
        if (cRam01427008 == '\0') {
          pBVar30 = (BMSymbol *)0x1;
          uVar29 = func_0x00e8e7f8(1);
          cRam01427008 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar29;
        }
        puVar35 = PTR_DAT_0127c380;
        pBVar43 = pBVar41->sequence;
        if (pBVar43 == (BMSymbol *)0x0) {
          iVar13 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar35;
          }
          return (BMSymbol *)**(undefined4 **)(iVar13 + 0x50);
        }
        if ((BMSymbol *)pBVar41->mSprite != (BMSymbol *)0x0) {
          return (BMSymbol *)pBVar41->mSprite;
        }
        if (pBVar41->spriteName != (System_String *)0x0) {
          iVar13 = System.String::get_Length(pBVar41->spriteName,(void *)0x0);
          __this_01 = pBVar41->spriteName;
          if ((int)pBVar43 < iVar13 >> 1) {
            if (__this_01 != (UIAtlas_Sprite *)0x0) {
              pBVar12 = (BMSymbol *)
                        System.String::SubstringUnchecked
                                  ((System_String *)__this_01,0,(int)pBVar41->sequence,(void *)0x0);
              pBVar41->mSprite = (UIAtlas_Sprite *)pBVar12;
              return pBVar12;
            }
          }
          else {
            pBVar41->mSprite = __this_01;
            if (__this_01 != (UIAtlas_Sprite *)0x0) {
              System.String::InternalSetLength
                        ((System_String *)__this_01,(int)pBVar41->sequence,(void *)0x0);
              return pBVar41->spriteName;
            }
          }
        }
        __this_02 = (System_Security_Cryptography_AsymmetricAlgorithm *)func_0x00e899f0();
        pBStack_68 = (BMSymbol *)0x5f18cb;
        *(undefined1 *)((int)&__this_02[1].monitor + 2) = 1;
        System.Security.Cryptography.AsymmetricAlgorithm::_ctor(__this_02,(void *)0x0);
        ppBVar47 = &pBStack_64;
        uVar54 = ZEXT48(__this_02);
        uVar6 = CONCAT44(unaff_r10,unaff_r11);
        do {
          uVar5 = uVar54;
          pSVar27 = (System_Security_Cryptography_CspParameters *)(uVar5 >> 0x20);
          __this_03 = (System_Security_Cryptography_RSACryptoServiceProvider *)uVar5;
          ppBVar47[-1] = pBStack_68;
          ppBVar47[-2] = pBVar12;
          ppBVar47[-3] = pBVar30;
          ppBVar47[-4] = pBVar43;
          ppBVar47[-5] = pBVar41;
          ppBVar47[-6] = (BMSymbol *)uVar6;
          ppBVar47[-7] = (BMSymbol *)(uVar6 >> 0x20);
          ppBVar47[-8] = pBVar32;
          pBVar12 = (BMSymbol *)&cRam01426c70;
          if (cRam01426c70 == '\0') {
            uVar29 = func_0x00e8e7f8(0x7ec);
            *(undefined4 *)PTR_DAT_0127facc = uVar29;
            uVar29 = func_0x00e8e7f8(0x7ed);
            *(undefined4 *)PTR_DAT_0127fad0 = uVar29;
            uVar29 = func_0x00e8e7f8(0xaa5);
            *(undefined4 *)PTR_DAT_01285ba0 = uVar29;
            uVar29 = func_0x00e8e7f8(0x976);
            *(undefined4 *)PTR_DAT_012845ec = uVar29;
            uVar29 = func_0x00e8e7f8(0x8e2);
            *(undefined4 *)PTR_DAT_0127fa68 = uVar29;
            uVar29 = func_0x00e8e7f8(0x872);
            *(undefined4 *)PTR_DAT_0127fb08 = uVar29;
            uVar29 = func_0x00e8e7f8(0x972);
            *(undefined4 *)PTR_DAT_01284088 = uVar29;
            uVar29 = func_0x00e8e864(0x45d);
            *(undefined4 *)PTR_DAT_01285b9c = uVar29;
            cRam01426c70 = '\x01';
          }
          uVar29 = *(undefined4 *)PTR_DAT_0127facc;
          func_0x00e87108(uVar29);
          pBVar30 = (BMSymbol *)func_0x00e860a0(uVar29,1);
          __this_03->LegalKeySizesValue = pBVar30;
          pBVar32 = (BMSymbol *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fad0);
          System.Object::_ctor(pBVar32,(void *)0x0);
          pBVar32->sequence = &__mh_execute_header;
          ((UnityEngine_Rect *)&pBVar32->spriteName)->m_XMin = 5.38099e-43;
          pBVar32->mSprite = (UIAtlas_Sprite *)0x8;
          if (pBVar30 == (BMSymbol *)0x0) {
LAB_005f1ba6:
            func_0x00e899f0();
          }
          else {
            if (pBVar30->spriteName == (void *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pBVar32 == (BMSymbol *)0x0) ||
               (iVar13 = func_0x00e87760(*(undefined4 *)((int)pBVar30->klass + 0x18),pBVar32->klass)
               , iVar13 != 0)) {
              pBVar30->mSprite = (UIAtlas_Sprite *)pBVar32;
              System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize
                        ((System_Security_Cryptography_AsymmetricAlgorithm *)__this_03,0x400,
                         (void *)0x0);
              iVar13 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize
                                 (__this_03,method_04);
              __this_04 = (Mono_Security_Cryptography_RSAManaged *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
              Mono.Security.Cryptography.RSAManaged::_ctor(__this_04,iVar13,(void *)0x0);
              __this_03->rsa = __this_04;
              pBVar12 = *(BMSymbol **)PTR_DAT_01285b9c;
              pBVar30 = (BMSymbol *)func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
              Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                        (pBVar30,__this_03,pBVar12,(void *)0x0);
              pBVar32 = (BMSymbol *)0x0;
              if (__this_04 != (Mono_Security_Cryptography_RSAManaged *)0x0) {
                Mono.Security.Cryptography.RSAManaged::add_KeyGenerated
                          (__this_04,pBVar30,(void *)0x0);
                __this_03->persistKey = pSVar27 != (System_Security_Cryptography_CspParameters *)0x0
                ;
                if (pSVar27 == (System_Security_Cryptography_CspParameters *)0x0) {
                  pSVar27 = (System_Security_Cryptography_CspParameters *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fa68);
                  System.Security.Cryptography.CspParameters::_ctor(pSVar27,1,(void *)0x0);
                  pBVar12 = (BMSymbol *)PTR_DAT_0127fb08;
                  iVar13 = *(int *)PTR_DAT_0127fb08;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)pBVar12;
                  }
                  if (**(char **)(iVar13 + 0x50) == '\0') {
LAB_005f1b7a:
                    __this_05 = (Mono_Security_Cryptography_KeyPairPersistence *)
                                func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                    Mono.Security.Cryptography.KeyPairPersistence::_ctor
                              (__this_05,pSVar27,(void *)0x0);
                    __this_03->store = __this_05;
                    return extraout_r0;
                  }
                  pBVar32 = (BMSymbol *)0x0;
                  if (pSVar27 != (System_Security_Cryptography_CspParameters *)0x0) {
                    uVar28 = System.Security.Cryptography.CspParameters::get_Flags
                                       (pSVar27,(void *)0x0);
                    System.Security.Cryptography.CspParameters::set_Flags
                              (pSVar27,uVar28 | 1,(void *)0x0);
                    goto LAB_005f1b7a;
                  }
                }
                else {
                  pBVar32 = (BMSymbol *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                  Mono.Security.Cryptography.KeyPairPersistence::_ctor
                            ((Mono_Security_Cryptography_KeyPairPersistence *)pBVar32,pSVar27,
                             (void *)0x0);
                  __this_03->store = (Mono_Security_Cryptography_KeyPairPersistence *)pBVar32;
                  if (pBVar32 != (BMSymbol *)0x0) {
                    Mono.Security.Cryptography.KeyPairPersistence::Load
                              ((Mono_Security_Cryptography_KeyPairPersistence *)pBVar32,(void *)0x0)
                    ;
                    if (__this_03->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                      pSVar26 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                          (__this_03->store,(void *)0x0);
                      if (pSVar26 == (System_String *)0x0) {
                        return (BMSymbol *)0x0;
                      }
                      __this_03->persisted = true;
                      if (__this_03->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0)
                      {
                        pSVar26 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                            (__this_03->store,(void *)0x0);
                        func_0x00e97d5c(ppBVar47 + -10,8,__this_03);
                        pBVar12 = (BMSymbol *)(*ppBVar47[-9]->klass)(ppBVar47[-10],pSVar26);
                        return pBVar12;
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
          uVar54 = func_0x005e8400();
          ppBVar47[-0xb] = (BMSymbol *)0x5f1bb3;
          ppBVar47[-0xc] = (BMSymbol *)(ppBVar47 + -2);
          ppBVar47[-0xd] = pBVar32;
          ppBVar47[-0xe] = pBVar12;
          *(undefined1 *)
           ((int)&((System_Security_Cryptography_AsymmetricAlgorithm *)uVar54)[1].monitor + 2) = 1;
          System.Security.Cryptography.AsymmetricAlgorithm::_ctor
                    ((System_Security_Cryptography_AsymmetricAlgorithm *)uVar54,(void *)0x0);
          pBVar41 = ppBVar47[-0xe];
          pBVar43 = ppBVar47[-0xd];
          pBVar12 = ppBVar47[-0xc];
          pBStack_68 = ppBVar47[-0xb];
          ppBVar47 = ppBVar47 + -10;
          pBVar32 = (BMSymbol *)0x400;
          uVar6 = uVar5;
        } while( true );
      }
    }
  }
  uVar53 = func_0x00e899f0();
  pBVar33 = (BMGlyph *)PTR_DAT_0127cce0;
  pBVar45 = (BMGlyph *)PTR_DAT_0127cb0c;
  pBVar12 = (BMSymbol *)((ulonglong)uVar53 >> 0x20);
  pUVar42 = (UIFont *)uVar53;
  auVar50._12_4_ = 0;
  auVar50._0_12_ = extraout_var;
  auVar50 = auVar50 << 0x20;
  pBStack_4c = (BMSymbol *)0x4fe0b;
  __this_08 = (BMGlyph *)0x1;
  piVar37 = (int *)PTR_DAT_0127cce8;
  iVar13 = extraout_r3;
  pBStack_64 = unaff_r10;
  pBStack_60 = unaff_r11;
  pBStack_5c = extraout_r1_01;
  pBStack_58 = unaff_r5;
  pBStack_54 = (BMSymbol *)textLength;
  pBStack_50 = (BMSymbol *)&pvStack_40;
  do {
    if (cRam0141c22c == '\0') {
      uVar29 = func_0x00e8e7f8(0xad);
      pBVar45->klass = uVar29;
      iVar14 = func_0x00e8e7f8(0x9e);
      *piVar37 = iVar14;
      uVar29 = func_0x00e8e864(0xe0);
      auVar1._12_4_ = 0;
      auVar1._0_12_ = extraout_var_00;
      auVar50 = auVar1 << 0x20;
      pBVar33->klass = uVar29;
      cRam0141c22c = '\x01';
    }
    bVar8 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar42->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar36 = extraout_r1_02;
    if (!bVar8) goto LAB_0004fe98;
    pUVar42 = pUVar42->mReplacement;
  } while (pUVar42 != (UIFont *)0x0);
  func_0x00e899f0();
  auVar2._12_4_ = 0;
  auVar2._0_12_ = extraout_var_01;
  auVar50 = auVar2 << 0x20;
  pvVar36 = extraout_r1_03;
LAB_0004fe98:
  iVar14 = get_size(pUVar42,pvVar36);
  uVar53 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
  auVar51._8_8_ = auVar50._8_8_;
  auVar51._0_8_ = FloatVectorMult(uVar53,CONCAT44(extraout_r2,extraout_r2),2,0x20);
  pUVar15 = (UIFont *)
            UnityEngine.Mathf::RoundToInt
                      ((void *)0x0,(float)auVar51._0_8_,(void *)(float)auVar51._0_8_);
  if ((int)pUVar15 < 1) {
    return pBVar12;
  }
  piVar16 = (int *)0x0;
  pBVar32 = (BMSymbol *)0x0;
  if (pBVar12 != (BMSymbol *)0x0) {
    bVar8 = false;
    textLength_00 = (UIFont *)System.String::get_Length((System_String *)pBVar12,(void *)0x0);
    if ((pBStack_48 != (BMSymbol *)0x0) && (iVar13 == 1)) {
      bVar8 = get_hasSymbols(pUVar42,method_00);
    }
    bVar49 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)pUVar42->mDynamicFont,
                        (UnityEngine_Object *)0x0,(void *)0x0);
    pUVar57 = pUVar42;
    if (!bVar49) {
      piVar56 = &pUVar42->mDynamicFontStyle;
LAB_0004ff7e:
      piStack_98 = &pUVar42->mDynamicFontSize;
      __this_08 = (BMGlyph *)0x0;
      pUVar42 = textLength_00;
LAB_0004ff8a:
      pBVar45 = (BMGlyph *)((int)pUVar42 - ((int)pUVar15 >> 0x1f));
      pBVar33 = __this_08;
      while( true ) {
        __this_08 = pBVar33;
        unaff_r11 = pBStack_60;
        unaff_r10 = pBStack_64;
        pUVar4 = pUVar42;
        if (0 < (int)pUVar42) {
          pUVar4 = pUVar15;
        }
        if ((int)pUVar4 < 1) break;
        pUVar42 = (UIFont *)((int)&pUVar42[-1].mColors + 3);
        pBVar32 = (BMSymbol *)0x0;
        uVar10 = System.String::get_Chars((System_String *)pBVar12,(int)pUVar42,(void *)0x0);
        piVar16 = (int *)(uint)uVar10;
        if (bVar8 != false) {
          pBVar32 = MatchSymbol(pUVar57,(System_String *)pBVar12,(int)pUVar42,(int)textLength_00,
                                in_stack_ffffff60);
        }
        pBVar40 = (BMGlyph *)pUVar57->mSpacingX;
        if (bVar49) {
          pBVar33 = pBVar40;
          pBVar45 = __this_08;
          if (pUVar57->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005008c;
          in_stack_ffffff60 = (System_Text_StringBuilder *)*piVar56;
          in_stack_ffffff64 = (void *)0x0;
          piVar16 = piVar37;
          bVar9 = UnityEngine.Font::GetCharacterInfo
                            (pUVar57->mDynamicFont,uVar10,
                             *(UnityEngine_CharacterInfo **)(*piVar37 + 0x50),*piStack_98,
                             (int)in_stack_ffffff60,(void *)0x0);
          if (bVar9) {
            auVar52._4_12_ = auVar51._4_12_;
            auVar52._0_4_ = *(undefined4 *)(*(int *)(*piVar37 + 0x50) + 0x24);
            auVar51._0_8_ = FPToFixed(auVar52._0_8_,0,0,3,0x20);
            pBVar40 = (BMGlyph *)((int)&pBVar40->klass + (int)auVar51._0_8_);
          }
          goto LAB_0004ff88;
        }
        if (pBVar32 != (BMSymbol *)0x0) {
          iVar13 = BMSymbol::get_advance(pBVar32,(void *)0x0);
          pBVar40 = (BMGlyph *)((int)&pBVar40->klass + iVar13);
          piVar16 = piVar37;
          goto LAB_0004ff88;
        }
        pBVar33 = __this_08;
        if (pUVar57->mFont == (BMFont *)0x0) goto LAB_0005008c;
        pBVar17 = BMFont::GetGlyph(pUVar57->mFont,(int)piVar16,(void *)0x0);
        pBVar45 = (BMGlyph *)((int)&pBVar45[-1].kerning + 3);
        pBVar33 = (BMGlyph *)0x0;
        if (pBVar17 != (BMGlyph *)0x0) goto code_r0x0004fff6;
      }
      pvVar36 = (void *)((int)textLength_00 - (int)pBVar45);
      pBStack_60 = unaff_r8;
      if (cRam01424f60 == '\0') {
        uVar29 = func_0x00e8e7f8(0x67b,pBVar45,pvVar36,0);
        *(undefined4 *)PTR_DAT_0127f8fc = uVar29;
        uVar29 = func_0x00e8f1d0(0xa93);
        *(undefined4 *)PTR_DAT_01281500 = uVar29;
        uVar29 = func_0x00e8f1d0(0x11bb);
        *(undefined4 *)PTR_DAT_01284234 = uVar29;
        uVar29 = func_0x00e8f1d0(0x11be);
        *(undefined4 *)PTR_DAT_01284240 = uVar29;
        uVar29 = func_0x00e8f1d0(0x11c2);
        *(undefined4 *)PTR_DAT_01284250 = uVar29;
        uVar29 = func_0x00e8f1d0(0x11c3);
        *(undefined4 *)PTR_DAT_01284254 = uVar29;
        cRam01424f60 = '\x01';
      }
      if ((int)pvVar36 < 0) {
        pSVar25 = (System_ArgumentOutOfRangeException *)
                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
        ppuVar22 = &PTR_DAT_01284234;
LAB_005202e4:
        ppuVar31 = &PTR_DAT_01281500;
      }
      else {
        if ((int)pBVar45 < 0) {
          pSVar25 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar22 = &PTR_DAT_01284234;
        }
        else {
          pvVar23 = pBVar12->sequence;
          if ((int)pBVar45 <= (int)pvVar23) {
            if ((int)pvVar23 - (int)pvVar36 < (int)pBVar45) {
              pSVar25 = (System_ArgumentOutOfRangeException *)
                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
              ppuVar22 = &PTR_DAT_01284254;
              goto LAB_005202e4;
            }
            if (pBVar45 == (BMGlyph *)0x0 && pvVar23 == pvVar36) {
              return pBVar12;
            }
            pBVar32 = pBStack_5c;
            pBVar30 = pBStack_58;
            pBVar41 = pBStack_54;
            pBVar43 = pBStack_50;
            pBStack_68 = pBStack_60;
            pBVar48 = pBStack_4c;
            goto code_r0x0052c3bc;
          }
          pSVar25 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar22 = &PTR_DAT_01284250;
        }
        ppuVar31 = &PTR_DAT_01284240;
      }
      System.ArgumentOutOfRangeException::_ctor
                (pSVar25,*(System_String **)*ppuVar31,*(System_String **)*ppuVar22,(void *)0x0);
      func_0x0051eca8(pSVar25);
      pBStack_64 = (BMSymbol *)(System.String::op_Equality + 1);
      if (cRam014250a0 == '\x01') {
        iVar13 = *(int *)PTR_DAT_0127c380;
      }
      else {
        iVar13 = func_0x00e8e7f8(1);
        cRam014250a0 = '\x01';
        *(int *)PTR_DAT_0127c380 = iVar13;
      }
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (extraout_r1_04 == extraout_r2_01) {
        return (BMSymbol *)0x1;
      }
      if (extraout_r1_04 == 0 || extraout_r2_01 == 0) {
        return (BMSymbol *)0x0;
      }
      iVar13 = *(int *)(extraout_r1_04 + 8);
      if (iVar13 != *(int *)(extraout_r2_01 + 8)) {
        return (BMSymbol *)0x0;
      }
      piVar37 = (int *)(extraout_r2_01 + 0xc);
      piVar16 = (int *)(extraout_r1_04 + 0xc);
      for (; 7 < iVar13; iVar13 = iVar13 + -8) {
        iVar14 = *piVar37;
        iVar44 = *piVar16;
        bVar8 = iVar44 != iVar14;
        if (!bVar8) {
          iVar44 = piVar37[1];
          iVar14 = piVar16[1];
        }
        if (bVar8 || iVar14 != iVar44) {
          return (BMSymbol *)0x0;
        }
        iVar44 = piVar37[2];
        iVar14 = piVar16[2];
        bVar8 = iVar14 != iVar44;
        if (!bVar8) {
          iVar44 = piVar37[3];
          iVar14 = piVar16[3];
        }
        if (bVar8 || iVar14 != iVar44) {
          return (BMSymbol *)0x0;
        }
        piVar37 = piVar37 + 4;
        piVar16 = piVar16 + 4;
      }
      if (3 < iVar13) {
        if (*piVar16 != *piVar37) {
          return (BMSymbol *)0x0;
        }
        if (piVar16[1] != piVar37[1]) {
          return (BMSymbol *)0x0;
        }
        iVar13 = iVar13 + -4;
        piVar37 = piVar37 + 2;
        piVar16 = piVar16 + 2;
      }
      if (1 < iVar13) {
        if (*piVar16 != *piVar37) {
          return (BMSymbol *)0x0;
        }
        iVar13 = iVar13 + -2;
        piVar37 = piVar37 + 1;
        piVar16 = piVar16 + 1;
      }
      if (iVar13 == 0) {
        return (BMSymbol *)0x1;
      }
      return (BMSymbol *)(uint)((short)*piVar16 == (short)*piVar37);
    }
    __this_08 = (BMGlyph *)pUVar42->mDynamicFont;
    pBVar32 = pBVar33->klass;
    piVar16 = (int *)func_0x00e919f4(pBVar45->klass);
    auVar3._12_4_ = 0;
    auVar3._0_12_ = extraout_var_02;
    auVar51 = auVar3 << 0x20;
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(piVar16,pUVar42,pBVar32,(void *)0x0);
    if (__this_08 != (BMGlyph *)0x0) {
      UnityEngine.Font::set_textureRebuildCallback
                ((UnityEngine_Font *)__this_08,piVar16,(void *)0x0);
      pBVar33 = (BMGlyph *)0x0;
      if (pUVar42->mDynamicFont != (UnityEngine_Font *)0x0) {
        piVar16 = &pUVar42->mDynamicFontStyle;
        in_stack_ffffff60 = (System_Text_StringBuilder *)0x0;
        piVar56 = piVar16;
        UnityEngine.Font::RequestCharactersInTexture
                  (pUVar42->mDynamicFont,(System_String *)pBVar12,pUVar42->mDynamicFontSize,*piVar16
                   ,(void *)0x0);
        if (pUVar42->mDynamicFont != (UnityEngine_Font *)0x0) {
          UnityEngine.Font::set_textureRebuildCallback
                    (pUVar42->mDynamicFont,(void *)0x0,(void *)0x0);
          goto LAB_0004ff7e;
        }
      }
    }
  }
LAB_0005008c:
  pUVar15 = (UIFont *)func_0x00e899f0();
  maxWidth = extraout_s0;
  pBStack_c0 = pBVar32;
  pBStack_bc = __this_08;
  pBStack_b8 = pBVar45;
  pBStack_b4 = pBVar33;
  pUStack_b0 = pUVar42;
  piStack_ac = piVar16;
  ppBStack_a8 = &pBStack_50;
  if (cRam0141c230 == '\0') {
    uVar29 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar29;
    uVar29 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar29;
    uVar29 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar29;
    uVar29 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar29;
    uVar29 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar29;
    uVar29 = func_0x00e8e864(0xe0);
    cRam0141c230 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar29;
    maxWidth = extraout_s0_00;
  }
  apSStack_cc[0] = (System_Text_StringBuilder *)0x0;
  bVar8 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar15->mReplacement,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar8) {
    if (pUVar15->mReplacement != (UIFont *)0x0) {
      pBVar12 = (BMSymbol *)
                WrapText(pUVar15->mReplacement,(System_String *)__this_06,maxWidth,maxLineCount,
                         SUB41(extraout_r3_00,0),(int)in_stack_ffffff60,in_stack_ffffff64);
      return pBVar12;
    }
    goto LAB_0005061e;
  }
  iVar13 = get_size(pUVar15,method_01);
  uVar53 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
  uVar53 = FloatVectorMult(uVar53,CONCAT44(maxLineCount,maxLineCount),2,0x20);
  iVar13 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar53,(void *)(float)uVar53);
  if (iVar13 < 1) {
    return __this_06;
  }
  __this_00 = (System_Text_StringBuilder *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
  c.g = (float)extraout_var_03._0_4_;
  c.b = (float)extraout_var_03._4_4_;
  c.a = (float)extraout_var_03._8_4_;
  c.r = extraout_s0_01;
  System.Text.StringBuilder::_ctor(__this_00,(void *)0x0);
  apSStack_cc[0] = __this_00;
  if (__this_06 == (BMSymbol *)0x0) goto LAB_0005061e;
  bVar8 = false;
  pvVar36 = (void *)System.String::get_Length((System_String *)__this_06,(void *)0x0);
  if ((in_stack_ffffff64 != (void *)0x0) && (in_stack_ffffff60 == (System_Text_StringBuilder *)0x1))
  {
    bVar8 = get_hasSymbols(pUVar15,method_02);
  }
  bVar49 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar15->mDynamicFont,
                      (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar49) {
    __this_07 = pUVar15->mDynamicFont;
    pvVar24 = *(void **)PTR_DAT_0127cce0;
    pvVar23 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
    c.g = (float)extraout_var_04._0_4_;
    c.b = (float)extraout_var_04._4_4_;
    c.a = (float)extraout_var_04._8_4_;
    c.r = extraout_s0_02;
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(pvVar23,pUVar15,pvVar24,(void *)0x0);
    if (__this_07 == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(__this_07,pvVar23,(void *)0x0);
    if (pUVar15->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    in_stack_fffffed0 = (void *)0x0;
    UnityEngine.Font::RequestCharactersInTexture
              (pUVar15->mDynamicFont,(System_String *)__this_06,pUVar15->mDynamicFontSize,
               pUVar15->mDynamicFontStyle,(void *)0x0);
    if (pUVar15->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(pUVar15->mDynamicFont,(void *)0x0,(void *)0x0);
  }
  puVar7 = PTR_DAT_0127cce8;
  puVar34 = PTR_DAT_0127c7d4;
  puVar35 = PTR_DAT_0127c380;
  if (0 < (int)pvVar36) {
    pvStack_f0 = (void *)0x1;
    iVar14 = 0;
    pSStack_f8 = (System_Text_StringBuilder *)0x0;
    iVar44 = 0;
    index_00 = 0;
    pvStack_e4 = (void *)0x1;
    iStack_ec = iVar13;
LAB_000502b6:
    uVar10 = System.String::get_Chars((System_String *)__this_06,index_00,(void *)0x0);
    index = (System_Text_StringBuilder *)(uint)uVar10;
    if (index == (System_Text_StringBuilder *)0xa) {
      if (pvStack_e4 == extraout_r3_00 || extraout_r3_00 == (void *)0x1) goto LAB_000505e0;
      if (iVar44 < index_00) {
        pSVar26 = System.String::Substring
                            ((System_String *)__this_06,iVar44,index_00 + 1 + iVar14,(void *)0x0);
        if (__this_00 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(__this_00,pSVar26,(void *)0x0);
      }
      else {
        if (__this_00 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(__this_00,10,(void *)0x0);
      }
      iVar44 = index_00 + 1;
LAB_00050398:
      pvStack_e4 = (void *)((int)pvStack_e4 + 1);
      pSStack_f8 = (System_Text_StringBuilder *)0x0;
      pvStack_f0 = (void *)0x1;
      iStack_ec = iVar13;
    }
    else {
      if (((index == (System_Text_StringBuilder *)0x20) &&
          (pSStack_f8 != (System_Text_StringBuilder *)0x20)) && (iVar44 < index_00)) {
        pSVar26 = System.String::Substring
                            ((System_String *)__this_06,iVar44,index_00 + 1 + iVar14,(void *)0x0);
        if (__this_00 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        pvStack_f0 = (void *)0x0;
        pSVar18 = System.Text.StringBuilder::Append(__this_00,pSVar26,(void *)0x0);
        pSStack_f8 = (System_Text_StringBuilder *)0x20;
        iVar44 = index_00 + 1;
      }
      else {
        pSVar18 = index;
      }
      if (index == (System_Text_StringBuilder *)0x5b) {
        pSVar18 = in_stack_ffffff60;
      }
      if ((index == (System_Text_StringBuilder *)0x5b && pSVar18 == (System_Text_StringBuilder *)0x1
          ) && (iVar14 = index_00 + 2, iVar14 < (int)pvVar36)) {
        pvVar23 = (void *)(index_00 + 1);
        uVar11 = System.String::get_Chars((System_String *)__this_06,(int)pvVar23,(void *)0x0);
        if ((uVar11 == 0x2d) &&
           (uVar11 = System.String::get_Chars((System_String *)__this_06,iVar14,(void *)0x0),
           uVar11 == 0x5d)) {
          index_00 = iVar14;
          goto LAB_000505d0;
        }
        iVar14 = index_00 + 7;
        if ((iVar14 < (int)pvVar36) &&
           (uVar11 = System.String::get_Chars((System_String *)__this_06,iVar14,(void *)0x0),
           uVar11 == 0x5d)) {
          if (((*(byte *)(*(int *)puVar34 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar34 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          c = NGUITools::ParseColor(apvStack_dc,(System_String *)0x0,(int)__this_06,pvVar23);
          in_stack_fffffed0 = pvStack_d0;
          pSVar26 = NGUITools::EncodeColor((void *)0x0,c,apvStack_dc[0]);
          pSVar19 = System.String::Substring((System_String *)__this_06,(int)pvVar23,6,(void *)0x0);
          if (pSVar19 != (System_String *)0x0) {
            pSVar19 = System.String::ToUpper(pSVar19,(void *)0x0);
            if (((*(byte *)(*(int *)puVar35 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar35 + 0x60) == 0)) {
              c.r = (float)func_0x00e97f1c();
              c.g = (float)extraout_var_05._0_4_;
              c.b = (float)extraout_var_05._4_4_;
              c.a = (float)extraout_var_05._8_4_;
            }
            bVar9 = System.String::op_Equality((void *)0x0,pSVar26,pSVar19,(void *)0x0);
            if (bVar9) {
              index_00 = iVar14;
              goto LAB_000505d0;
            }
            goto LAB_00050446;
          }
          goto LAB_0005061e;
        }
      }
LAB_00050446:
      if (bVar8 == true) {
        pBStack_10c = MatchSymbol(pUVar15,(System_String *)__this_06,index_00,(int)pvVar36,
                                  in_stack_fffffed0);
      }
      else {
        pBStack_10c = (BMSymbol *)0x0;
      }
      iVar14 = pUVar15->mSpacingX;
      if (bVar49) {
        if (pUVar15->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
        in_stack_fffffed0 = (void *)pUVar15->mDynamicFontStyle;
        bVar9 = UnityEngine.Font::GetCharacterInfo
                          (pUVar15->mDynamicFont,uVar10,
                           *(UnityEngine_CharacterInfo **)(*(int *)puVar7 + 0x50),
                           pUVar15->mDynamicFontSize,(int)in_stack_fffffed0,(void *)0x0);
        if (bVar9) {
          iVar20 = UnityEngine.Mathf::RoundToInt
                             ((void *)0x0,c.r,*(void **)(*(int *)(*(int *)puVar7 + 0x50) + 0x24));
          goto LAB_000504b4;
        }
      }
      else {
        if (pBStack_10c == (BMSymbol *)0x0) {
          pBStack_10c = (BMSymbol *)0x0;
          if (pUVar15->mFont != (BMFont *)0x0) {
            pBVar33 = BMFont::GetGlyph(pUVar15->mFont,(int)index,(void *)0x0);
            if (pBVar33 != (BMGlyph *)0x0) {
              iVar20 = pBVar33->advance;
              if (pSStack_f8 != (System_Text_StringBuilder *)0x0) {
                iVar21 = BMGlyph::GetKerning(pBVar33,(int)pSStack_f8,(void *)0x0);
                iVar20 = iVar20 + iVar21;
              }
              iVar14 = iVar14 + iVar20;
              goto LAB_000504be;
            }
            goto LAB_000505d0;
          }
          goto LAB_0005061e;
        }
        iVar20 = BMSymbol::get_advance(pBStack_10c,(void *)0x0);
LAB_000504b4:
        iVar14 = iVar14 + iVar20;
      }
LAB_000504be:
      iStack_ec = iStack_ec - iVar14;
      if (iStack_ec < 0) {
        if ((extraout_r3_00 != (void *)0x1 && pvStack_f0 == (void *)0x0) &&
           (pvStack_e4 != extraout_r3_00)) {
          for (; pvVar23 = pvVar36, iVar44 < (int)pvVar36; iVar44 = iVar44 + 1) {
            uVar10 = System.String::get_Chars((System_String *)__this_06,iVar44,(void *)0x0);
            pvVar23 = (void *)(uint)uVar10;
            pvStack_f0 = extraout_r2_00;
            if (pvVar23 != (void *)0x20) break;
          }
          EndLine(pvVar23,apSStack_cc,pvStack_f0);
          index_00 = iVar44 + -1;
          goto LAB_00050398;
        }
        iVar20 = UnityEngine.Mathf::Max((void *)0x0,0,index_00 - iVar44,(void *)0x0);
        pSVar26 = System.String::Substring((System_String *)__this_06,iVar44,iVar20,(void *)0x0);
        if (__this_00 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(__this_00,pSVar26,(void *)0x0);
        if (pvStack_e4 == extraout_r3_00 || extraout_r3_00 == (void *)0x1) goto LAB_00050606;
        EndLine(pvStack_e4,apSStack_cc,method_05);
        iVar44 = index_00;
        if (index == (System_Text_StringBuilder *)0x20) {
          iVar44 = index_00 + 1;
        }
        pSStack_f8 = (System_Text_StringBuilder *)0x0;
        iStack_ec = iVar13;
        if (index != (System_Text_StringBuilder *)0x20) {
          iStack_ec = iVar13 - iVar14;
        }
        pvStack_e4 = (void *)((int)pvStack_e4 + 1);
        pvStack_f0 = (void *)0x1;
      }
      else {
        pSStack_f8 = index;
      }
      if (!(bVar49 || pBStack_10c == (BMSymbol *)0x0)) {
        pSStack_f8 = (System_Text_StringBuilder *)0x0;
        iVar14 = BMSymbol::get_length(pBStack_10c,(void *)0x0);
        index_00 = iVar14 + index_00 + -1;
      }
    }
LAB_000505d0:
    iVar14 = -iVar44;
    index_00 = index_00 + 1;
    if ((int)pvVar36 <= index_00) goto LAB_000505e0;
    goto LAB_000502b6;
  }
LAB_00050602:
  if (__this_00 != (System_Text_StringBuilder *)0x0) {
LAB_00050606:
    pBVar12 = (BMSymbol *)System.Text.StringBuilder::ToString(__this_00,(void *)0x0);
    return pBVar12;
  }
LAB_0005061e:
  pUVar42 = (UIFont *)func_0x00e899f0();
  pBVar12 = (BMSymbol *)
            WrapText(pUVar42,text_00,maxWidth_00,maxLineCount_00,encoding,(int)in_stack_fffffed0,
                     (void *)0x0);
  return pBVar12;
code_r0x0004fff6:
  iVar13 = pBVar17->advance;
  if (__this_08 == (BMGlyph *)0x0) {
    iVar14 = 0;
  }
  else {
    iVar14 = BMGlyph::GetKerning(__this_08,(int)piVar16,(void *)0x0);
  }
  pBVar40 = (BMGlyph *)((int)&pBVar40->klass + iVar14 + iVar13);
  __this_08 = pBVar17;
  piVar16 = piVar37;
LAB_0004ff88:
  pUVar15 = (UIFont *)((int)pUVar15 - (int)pBVar40);
  piVar37 = piVar16;
  goto LAB_0004ff8a;
LAB_000505e0:
  if (iVar44 < index_00) {
    pSVar26 = System.String::Substring
                        ((System_String *)__this_06,iVar44,index_00 - iVar44,(void *)0x0);
    if (__this_00 != (System_Text_StringBuilder *)0x0) {
      System.Text.StringBuilder::Append(__this_00,pSVar26,(void *)0x0);
      goto LAB_00050606;
    }
    goto LAB_0005061e;
  }
  goto LAB_00050602;
}



// void UIFont__EndLine (Il2CppObject* __this, System_Text_StringBuilder_o** s, const MethodInfo* method);
// RVA 0x4bdb4

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::EndLine(void *__this,void *s,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  UIFont *pUVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined *puVar7;
  bool bVar8;
  ushort uVar9;
  ushort uVar10;
  int iVar11;
  System_Text_StringBuilder *pSVar12;
  UIFont *pUVar13;
  UIFont *textLength;
  int *piVar14;
  BMGlyph *pBVar15;
  System_Text_StringBuilder *index;
  System_Text_StringBuilder *pSVar16;
  System_String *pSVar17;
  int iVar18;
  int iVar19;
  undefined **ppuVar20;
  void *pvVar21;
  undefined1 *puVar22;
  System_ArgumentOutOfRangeException *pSVar23;
  int iVar24;
  System_Security_Cryptography_AsymmetricAlgorithm *__this_00;
  System_Security_Cryptography_RSACryptoServiceProvider *__this_01;
  Mono_Security_Cryptography_KeyPairPersistence *pMVar25;
  Mono_Security_Cryptography_RSAManaged *__this_02;
  System_Security_Cryptography_CspParameters *pSVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  System_String *pSVar29;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  System_String *__this_03;
  void *method_01;
  void *method_02;
  System_String *text;
  undefined **ppuVar30;
  int extraout_r1_01;
  void *method_03;
  undefined2 *puVar31;
  void *method_04;
  undefined1 *puVar32;
  BMGlyph *pBVar33;
  undefined *puVar34;
  undefined *puVar35;
  ushort newChar;
  void *pvVar36;
  undefined4 extraout_r2;
  int maxLineCount;
  void *extraout_r2_00;
  void *method_05;
  int maxLineCount_00;
  int extraout_r2_01;
  int *piVar37;
  void *extraout_r2_02;
  System_String *newValue;
  void *extraout_r2_03;
  uint extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  bool encoding;
  int extraout_r3;
  void *extraout_r3_00;
  int unaff_r4;
  BMGlyph *pBVar38;
  char *method_06;
  undefined1 *unaff_r5;
  UIFont *pUVar39;
  UnityEngine_Font *__this_04;
  int iVar40;
  System_Text_StringBuilder *unaff_r6;
  undefined4 *puVar41;
  undefined4 unaff_r8;
  BMSymbol *__this_05;
  void *method_07;
  undefined4 unaff_r10;
  BMGlyph *__this_06;
  int index_00;
  undefined4 unaff_r11;
  BMGlyph *pBVar42;
  uint uVar43;
  uint uVar44;
  bool bVar45;
  bool bVar46;
  float extraout_s0;
  float extraout_s0_00;
  float maxWidth;
  float extraout_s0_01;
  float extraout_s0_02;
  float maxWidth_00;
  undefined1 extraout_var [12];
  undefined1 auVar47 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar48 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar49 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_05 [12];
  undefined8 uVar50;
  ulonglong uVar51;
  undefined6 uVar52;
  void *in_stack_ffffff08;
  BMSymbol *pBStack_d4;
  System_Text_StringBuilder *pSStack_c0;
  void *pvStack_b8;
  int iStack_b4;
  void *pvStack_ac;
  void *apvStack_a4 [3];
  void *pvStack_98;
  System_Text_StringBuilder *apSStack_94 [3];
  BMSymbol *pBStack_88;
  BMGlyph *pBStack_84;
  BMGlyph *pBStack_80;
  BMGlyph *pBStack_7c;
  UIFont *pUStack_78;
  int *piStack_74;
  undefined1 *puStack_70;
  System_Text_StringBuilder *in_stack_ffffff98;
  void *in_stack_ffffff9c;
  int *piStack_60;
  int *piVar53;
  UIFont *pUVar54;
  void *in_stack_ffffffc8;
  undefined1 auStack_22 [2];
  undefined4 uStack_20;
  
  puVar22 = auStack_22 + 0x12;
  puVar32 = auStack_22 + 0x1a;
  if (*(System_Text_StringBuilder **)s != (System_Text_StringBuilder *)0x0) {
    iVar11 = System.Text.StringBuilder::get_Length(*(System_Text_StringBuilder **)s,(void *)0x0);
    if (iVar11 < 2) {
LAB_0004fdf4:
      pSVar12 = *(System_Text_StringBuilder **)s;
      if (pSVar12 != (System_Text_StringBuilder *)0x0) {
        pvVar36 = (void *)0x0;
        iVar11 = pSVar12->_length + 1;
        if (pSVar12->_cached_str == (void *)0x0) {
          if (pSVar12->_str == (System_String *)0x0) goto LAB_0061d9ae;
          iVar40 = System.String::get_Length(pSVar12->_str,(void *)0x0);
          pvVar36 = extraout_r2_02;
          if (iVar40 < iVar11) goto LAB_0061d992;
        }
        else {
LAB_0061d992:
          System.Text.StringBuilder::InternalEnsureCapacity(pSVar12,iVar11,pvVar36);
        }
        if (pSVar12->_str != (System_String *)0x0) {
          System.String::InternalSetChar(pSVar12->_str,pSVar12->_length,10,(void *)0x0);
          pSVar12->_length = iVar11;
          return;
        }
LAB_0061d9ae:
        uVar50 = func_0x00e899f0();
        pSVar29 = (System_String *)((ulonglong)uVar50 >> 0x20);
        pvVar36 = (void *)uVar50;
        uStack_20 = (undefined1 *)0xa;
        if (cRam01426fe8 == '\0') {
          uVar27 = func_0x00e8e7f8(1);
          cRam01426fe8 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar27;
        }
        System.Object::_ctor(pvVar36,(void *)0x0);
        puVar35 = PTR_DAT_0127c380;
        if (pSVar29 == (System_String *)0x0) {
          iVar11 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar11 = *(int *)puVar35;
          }
          pSVar29 = (System_String *)**(int **)(iVar11 + 0x50);
          if (pSVar29 == (System_String *)0x0) {
            uVar50 = func_0x00e899f0();
            System.Text.StringBuilder::Replace
                      ((System_Text_StringBuilder *)uVar50,
                       (System_String *)((ulonglong)uVar50 >> 0x20),newValue,0,
                       ((System_Text_StringBuilder *)uVar50)->_length,in_stack_ffffffc8);
            return;
          }
        }
        iVar11 = System.String::get_Length(pSVar29,(void *)0x0);
        *(int *)((int)pvVar36 + 8) = iVar11;
        *(System_String **)((int)pvVar36 + 0xc) = pSVar29;
        *(System_String **)((int)pvVar36 + 0x10) = pSVar29;
        *(undefined4 *)((int)pvVar36 + 0x14) = 0x7fffffff;
        return;
      }
    }
    else if (*(System_Text_StringBuilder **)s != (System_Text_StringBuilder *)0x0) {
      unaff_r5 = (undefined1 *)(iVar11 + -1);
      uVar9 = System.Text.StringBuilder::get_Chars
                        (*(System_Text_StringBuilder **)s,(int)unaff_r5,(void *)0x0);
      if (uVar9 != 0x20) goto LAB_0004fdf4;
      pSVar12 = *(System_Text_StringBuilder **)s;
      if (pSVar12 != (System_Text_StringBuilder *)0x0) {
        pvVar36 = (void *)0xa;
        if (cRam01427004 == '\0') {
          uVar27 = func_0x00e8e7f8(0x636,unaff_r5,10,0);
          *(undefined4 *)PTR_DAT_0127fac0 = uVar27;
          cRam01427004 = '\x01';
          pvVar36 = extraout_r2_03;
        }
        puVar32 = (undefined1 *)pSVar12->_length;
        bVar46 = SBORROW4((int)puVar32,(int)unaff_r5);
        bVar45 = puVar32 == unaff_r5;
        iVar40 = (int)puVar32 - (int)unaff_r5;
        if ((int)unaff_r5 < (int)puVar32) {
          bVar46 = SBORROW4((int)unaff_r5,-1);
          bVar45 = unaff_r5 == (undefined1 *)0xffffffff;
          iVar40 = iVar11;
        }
        if (!bVar45 && iVar40 < 0 == bVar46) {
          if (pSVar12->_cached_str != (void *)0x0) {
            System.Text.StringBuilder::InternalEnsureCapacity(pSVar12,(int)puVar32,pvVar36);
          }
          pvVar36 = pSVar12->_str;
          if (pvVar36 != (void *)0x0) {
            if (cRam01425064 == '\0') {
              uVar27 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar27;
              uVar27 = func_0x00e8f1d0(0x11d9);
              *(undefined4 *)PTR_DAT_012842ac = uVar27;
              cRam01425064 = '\x01';
            }
            puVar22 = *(undefined1 **)((int)pvVar36 + 8);
            puVar32 = puVar22;
            if (unaff_r5 < puVar22) {
              puVar32 = (undefined1 *)((int)pvVar36 + (int)unaff_r5 * 2);
            }
            if (unaff_r5 < puVar22) {
              *(undefined2 *)(puVar32 + 0xc) = 10;
              return;
            }
            pSVar23 = (System_ArgumentOutOfRangeException *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor
                      (pSVar23,*(System_String **)PTR_DAT_012842ac,(void *)0x0);
            uVar50 = func_0x0051eca8(pSVar23);
            iVar40 = (int)((ulonglong)uVar50 >> 0x20);
            iVar11 = (int)uVar50;
            uStack_20 = auStack_22 + 0x1a;
            if (cRam01425068 == '\0') {
              uVar27 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar27;
              uVar27 = func_0x00e8f1d0(0x11da);
              *(undefined4 *)PTR_DAT_012842b0 = uVar27;
              uVar27 = func_0x00e8f1d0(0x11db);
              *(undefined4 *)PTR_DAT_012842b4 = uVar27;
              cRam01425068 = '\x01';
            }
            iVar24 = *(int *)(iVar11 + 8);
            if (iVar40 <= iVar24) {
              for (puVar31 = (undefined2 *)(iVar11 + 0xc + iVar40 * 2);
                  puVar31 < (undefined2 *)(iVar11 + 0xc + iVar24 * 2); puVar31 = puVar31 + 1) {
                *puVar31 = 0;
              }
              *(int *)(iVar11 + 8) = iVar40;
              return;
            }
            pSVar23 = (System_ArgumentOutOfRangeException *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor
                      (pSVar23,*(System_String **)PTR_DAT_012842b0,
                       *(System_String **)PTR_DAT_012842b4,(void *)0x0);
            uVar50 = func_0x0051eca8(pSVar23);
            pvVar36 = (void *)uVar50;
            iVar11 = FUN_00e73f58(pvVar36,(void *)((ulonglong)uVar50 >> 0x20));
            uVar43 = iVar11 + (int)pvVar36;
            uVar44 = (uVar43 + *(int *)((int)pvVar36 + 8) * 2) - 2;
            if (uVar43 < uVar44) {
              iVar11 = uVar43 + 2;
              do {
                uVar43 = iVar11 + 2;
                iVar11 = iVar11 + 4;
              } while (uVar43 < uVar44);
            }
            return;
          }
          func_0x00e899f0();
        }
        s = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fac0);
        System.IndexOutOfRangeException::_ctor(s,(void *)0x0);
        uVar50 = func_0x005e8400(s);
        pBVar42 = (BMGlyph *)((ulonglong)uVar50 >> 0x20);
        iVar11 = (int)uVar50;
        uVar27 = 0x629665;
        unaff_r8 = 10;
        pBVar33 = pBVar42;
        uStack_20 = auStack_22 + 0x1a;
        if (cRam0142700c == '\0') {
          uVar28 = func_0x00e8e7f8(0x67b);
          pBVar33 = (BMGlyph *)PTR_DAT_0127f8fc;
          *(undefined4 *)PTR_DAT_0127f8fc = uVar28;
          cRam0142700c = '\x01';
        }
        uVar43 = extraout_r2_04 | (uint)pBVar42;
        bVar45 = (int)uVar43 < 0;
        if (!bVar45) {
          uVar43 = *(uint *)(iVar11 + 8);
          pBVar33 = (BMGlyph *)(uVar43 - extraout_r2_04);
        }
        if (bVar45 || (int)pBVar33 < (int)pBVar42) {
          pSVar23 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          System.ArgumentOutOfRangeException::_ctor(pSVar23,(void *)0x0);
          uVar50 = func_0x005e8400(pSVar23);
          puVar34 = (undefined *)((ulonglong)uVar50 >> 0x20);
          pSVar12 = (System_Text_StringBuilder *)uVar50;
          puVar35 = puVar34;
          pvVar36 = extraout_r2_05;
          if (cRam01427010 == '\0') {
            uVar27 = func_0x00e8e7f8(0x67b);
            *(undefined4 *)PTR_DAT_0127f8fc = uVar27;
            uVar27 = func_0x00e8e7f8(1);
            puVar35 = PTR_DAT_0127c380;
            cRam01427010 = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar27;
            pvVar36 = extraout_r2_06;
          }
          uVar43 = (uint)extraout_r2_05 | (uint)puVar34;
          bVar45 = -1 < (int)uVar43;
          if (bVar45) {
            puVar35 = (undefined *)pSVar12->_length;
            uVar43 = (int)puVar35 - (int)extraout_r2_05;
          }
          if (!(bVar45 && (int)puVar34 <= (int)uVar43)) {
            pSVar23 = (System_ArgumentOutOfRangeException *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor(pSVar23,(void *)0x0);
            uVar52 = func_0x005e8400(pSVar23);
            System.Text.StringBuilder::Replace
                      ((System_Text_StringBuilder *)uVar52,(ushort)((uint6)uVar52 >> 0x20),newChar,0
                       ,((System_Text_StringBuilder *)uVar52)->_length,in_stack_ffffff98);
            return;
          }
          if (pSVar12->_cached_str != (void *)0x0) {
            System.Text.StringBuilder::InternalEnsureCapacity(pSVar12,(int)puVar35,pvVar36);
            puVar35 = (undefined *)pSVar12->_length;
          }
          iVar11 = (int)puVar35 - ((int)extraout_r2_05 + (int)puVar34);
          if (0 < iVar11) {
            pSVar29 = pSVar12->_str;
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.String::CharCopy
                      ((void *)0x0,pSVar29,(int)puVar34,pSVar29,
                       (int)((int)extraout_r2_05 + (int)puVar34),iVar11,(void *)0x0);
            puVar35 = (undefined *)pSVar12->_length;
          }
          pSVar12->_length = (int)puVar35 - (int)extraout_r2_05;
          return;
        }
        if (pBVar42 != (BMGlyph *)0x0 || uVar43 != extraout_r2_04) {
          pSVar29 = *(System_String **)(iVar11 + 0xc);
          if (pSVar29 != (System_String *)0x0) {
            puVar22 = auStack_22 + 10;
            uVar43 = extraout_r2_04;
            unaff_r6 = pSVar12;
            puVar32 = uStack_20;
code_r0x0052c3bc:
            *(undefined4 *)(puVar22 + -4) = uVar27;
            *(undefined1 **)(puVar22 + -8) = puVar32;
            *(System_Text_StringBuilder **)(puVar22 + -0xc) = unaff_r6;
            *(undefined1 **)(puVar22 + -0x10) = unaff_r5;
            *(void **)(puVar22 + -0x14) = s;
            *(undefined4 *)(puVar22 + -0x18) = unaff_r11;
            *(undefined4 *)(puVar22 + -0x1c) = unaff_r10;
            *(undefined4 *)(puVar22 + -0x20) = unaff_r8;
            if (cRam01424f64 == '\x01') {
              iVar11 = *(int *)PTR_DAT_0127c380;
            }
            else {
              iVar11 = func_0x00e8e7f8(1);
              cRam01424f64 = '\x01';
              *(int *)PTR_DAT_0127c380 = iVar11;
            }
            if (uVar43 == 0) {
              if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
            }
            else {
              if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar50 = func_0x00e6e6e4(uVar43);
              pvVar36 = (void *)FUN_00e73f58((void *)uVar50,(void *)((ulonglong)uVar50 >> 0x20));
              pvVar21 = (void *)FUN_00e73f58(pvVar36,method_03);
              System.String::CharCopy
                        (pvVar21,(ushort *)((int)(void *)uVar50 + (int)pvVar36),
                         (ushort *)((int)&pSVar29->klass + (int)pBVar42 * 2 + (int)pvVar21),uVar43,
                         *(void **)(puVar22 + -0x24));
            }
            return;
          }
          func_0x00e899f0();
        }
        puVar41 = &uStack_20;
        if (cRam01427008 == '\0') {
          pSVar12 = (System_Text_StringBuilder *)0x1;
          uVar27 = func_0x00e8e7f8(1);
          cRam01427008 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar27;
        }
        iVar40 = *(int *)(iVar11 + 8);
        if (iVar40 == 0) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          return;
        }
        if (*(int *)(iVar11 + 0x10) != 0) {
          return;
        }
        if (*(System_String **)(iVar11 + 0xc) != (System_String *)0x0) {
          iVar24 = System.String::get_Length(*(System_String **)(iVar11 + 0xc),(void *)0x0);
          pSVar29 = *(System_String **)(iVar11 + 0xc);
          if (iVar40 < iVar24 >> 1) {
            if (pSVar29 != (System_String *)0x0) {
              pSVar29 = System.String::SubstringUnchecked
                                  (pSVar29,0,*(int *)(iVar11 + 8),(void *)0x0);
              *(System_String **)(iVar11 + 0x10) = pSVar29;
              return;
            }
          }
          else {
            *(System_String **)(iVar11 + 0x10) = pSVar29;
            if (pSVar29 != (System_String *)0x0) {
              System.String::InternalSetLength(pSVar29,*(int *)(iVar11 + 8),(void *)0x0);
              return;
            }
          }
        }
        __this_00 = (System_Security_Cryptography_AsymmetricAlgorithm *)func_0x00e899f0();
        uVar27 = 0x5f18cb;
        *(undefined1 *)((int)&__this_00[1].monitor + 2) = 1;
        System.Security.Cryptography.AsymmetricAlgorithm::_ctor(__this_00,(void *)0x0);
        puVar32 = auStack_22 + -10;
        uVar51 = ZEXT48(__this_00);
        uVar6 = CONCAT44(unaff_r10,unaff_r11);
        do {
          uVar5 = uVar51;
          pSVar26 = (System_Security_Cryptography_CspParameters *)(uVar5 >> 0x20);
          __this_01 = (System_Security_Cryptography_RSACryptoServiceProvider *)uVar5;
          *(undefined4 *)(puVar32 + -4) = uVar27;
          *(undefined4 **)(puVar32 + -8) = puVar41;
          *(System_Text_StringBuilder **)(puVar32 + -0xc) = pSVar12;
          *(int *)(puVar32 + -0x10) = iVar40;
          *(int *)(puVar32 + -0x14) = iVar11;
          *(int *)(puVar32 + -0x18) = (int)uVar6;
          *(int *)(puVar32 + -0x1c) = (int)(uVar6 >> 0x20);
          *(undefined4 *)(puVar32 + -0x20) = unaff_r8;
          method_06 = &cRam01426c70;
          if (cRam01426c70 == '\0') {
            uVar27 = func_0x00e8e7f8(0x7ec);
            *(undefined4 *)PTR_DAT_0127facc = uVar27;
            uVar27 = func_0x00e8e7f8(0x7ed);
            *(undefined4 *)PTR_DAT_0127fad0 = uVar27;
            uVar27 = func_0x00e8e7f8(0xaa5);
            *(undefined4 *)PTR_DAT_01285ba0 = uVar27;
            uVar27 = func_0x00e8e7f8(0x976);
            *(undefined4 *)PTR_DAT_012845ec = uVar27;
            uVar27 = func_0x00e8e7f8(0x8e2);
            *(undefined4 *)PTR_DAT_0127fa68 = uVar27;
            uVar27 = func_0x00e8e7f8(0x872);
            *(undefined4 *)PTR_DAT_0127fb08 = uVar27;
            uVar27 = func_0x00e8e7f8(0x972);
            *(undefined4 *)PTR_DAT_01284088 = uVar27;
            uVar27 = func_0x00e8e864(0x45d);
            *(undefined4 *)PTR_DAT_01285b9c = uVar27;
            cRam01426c70 = '\x01';
          }
          uVar27 = *(undefined4 *)PTR_DAT_0127facc;
          func_0x00e87108(uVar27);
          pSVar12 = (System_Text_StringBuilder *)func_0x00e860a0(uVar27,1);
          __this_01->LegalKeySizesValue = pSVar12;
          pMVar25 = (Mono_Security_Cryptography_KeyPairPersistence *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fad0);
          System.Object::_ctor(pMVar25,(void *)0x0);
          pMVar25->_params = (System_Security_Cryptography_CspParameters *)&__mh_execute_header;
          pMVar25->_keyvalue = (void *)0x180;
          pMVar25->_filename = (void *)0x8;
          if (pSVar12 == (System_Text_StringBuilder *)0x0) {
LAB_005f1ba6:
            func_0x00e899f0();
          }
          else {
            if (pSVar12->_str == (void *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pMVar25 == (Mono_Security_Cryptography_KeyPairPersistence *)0x0) ||
               (iVar11 = func_0x00e87760(*(undefined4 *)((int)pSVar12->klass + 0x18),pMVar25->klass)
               , iVar11 != 0)) {
              pSVar12->_cached_str = pMVar25;
              System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize
                        ((System_Security_Cryptography_AsymmetricAlgorithm *)__this_01,0x400,
                         (void *)0x0);
              iVar11 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize
                                 (__this_01,method_04);
              __this_02 = (Mono_Security_Cryptography_RSAManaged *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
              Mono.Security.Cryptography.RSAManaged::_ctor(__this_02,iVar11,(void *)0x0);
              __this_01->rsa = __this_02;
              method_06 = *(char **)PTR_DAT_01285b9c;
              pSVar12 = (System_Text_StringBuilder *)
                        func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
              Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                        (pSVar12,__this_01,method_06,(void *)0x0);
              pMVar25 = (Mono_Security_Cryptography_KeyPairPersistence *)0x0;
              if (__this_02 != (Mono_Security_Cryptography_RSAManaged *)0x0) {
                Mono.Security.Cryptography.RSAManaged::add_KeyGenerated
                          (__this_02,pSVar12,(void *)0x0);
                __this_01->persistKey = pSVar26 != (System_Security_Cryptography_CspParameters *)0x0
                ;
                if (pSVar26 == (System_Security_Cryptography_CspParameters *)0x0) {
                  pSVar26 = (System_Security_Cryptography_CspParameters *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fa68);
                  System.Security.Cryptography.CspParameters::_ctor(pSVar26,1,(void *)0x0);
                  method_06 = PTR_DAT_0127fb08;
                  iVar11 = *(int *)PTR_DAT_0127fb08;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar11 = *(int *)method_06;
                  }
                  if (**(char **)(iVar11 + 0x50) == '\0') {
LAB_005f1b7a:
                    pMVar25 = (Mono_Security_Cryptography_KeyPairPersistence *)
                              func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                    Mono.Security.Cryptography.KeyPairPersistence::_ctor
                              (pMVar25,pSVar26,(void *)0x0);
                    __this_01->store = pMVar25;
                    return;
                  }
                  pMVar25 = (Mono_Security_Cryptography_KeyPairPersistence *)0x0;
                  if (pSVar26 != (System_Security_Cryptography_CspParameters *)0x0) {
                    uVar43 = System.Security.Cryptography.CspParameters::get_Flags
                                       (pSVar26,(void *)0x0);
                    System.Security.Cryptography.CspParameters::set_Flags
                              (pSVar26,uVar43 | 1,(void *)0x0);
                    goto LAB_005f1b7a;
                  }
                }
                else {
                  pMVar25 = (Mono_Security_Cryptography_KeyPairPersistence *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                  Mono.Security.Cryptography.KeyPairPersistence::_ctor(pMVar25,pSVar26,(void *)0x0);
                  __this_01->store = pMVar25;
                  if (pMVar25 != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                    Mono.Security.Cryptography.KeyPairPersistence::Load(pMVar25,(void *)0x0);
                    if (__this_01->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                      pSVar29 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                          (__this_01->store,(void *)0x0);
                      if (pSVar29 == (System_String *)0x0) {
                        return;
                      }
                      __this_01->persisted = true;
                      if (__this_01->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0)
                      {
                        pSVar29 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                            (__this_01->store,(void *)0x0);
                        func_0x00e97d5c(puVar32 + -0x28,8,__this_01);
                        (*(code *)**(undefined4 **)(puVar32 + -0x24))
                                  (*(undefined4 *)(puVar32 + -0x28),pSVar29);
                        return;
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
          uVar51 = func_0x005e8400();
          *(undefined4 *)(puVar32 + -0x2c) = 0x5f1bb3;
          *(undefined1 **)(puVar32 + -0x30) = puVar32 + -8;
          *(Mono_Security_Cryptography_KeyPairPersistence **)(puVar32 + -0x34) = pMVar25;
          *(char **)(puVar32 + -0x38) = method_06;
          *(undefined1 *)
           ((int)&((System_Security_Cryptography_AsymmetricAlgorithm *)uVar51)[1].monitor + 2) = 1;
          System.Security.Cryptography.AsymmetricAlgorithm::_ctor
                    ((System_Security_Cryptography_AsymmetricAlgorithm *)uVar51,(void *)0x0);
          iVar11 = *(int *)(puVar32 + -0x38);
          iVar40 = *(int *)(puVar32 + -0x34);
          puVar41 = *(undefined4 **)(puVar32 + -0x30);
          uVar27 = *(undefined4 *)(puVar32 + -0x2c);
          puVar32 = puVar32 + -0x28;
          unaff_r8 = 0x400;
          uVar6 = uVar5;
        } while( true );
      }
    }
  }
  uVar50 = func_0x00e899f0();
  pBVar33 = (BMGlyph *)PTR_DAT_0127cce0;
  pBVar42 = (BMGlyph *)PTR_DAT_0127cb0c;
  pSVar29 = (System_String *)((ulonglong)uVar50 >> 0x20);
  pUVar39 = (UIFont *)uVar50;
  auVar47._12_4_ = 0;
  auVar47._0_12_ = extraout_var;
  auVar47 = auVar47 << 0x20;
  uVar27 = 0x4fe0b;
  __this_06 = (BMGlyph *)0x1;
  piVar37 = (int *)PTR_DAT_0127cce8;
  iVar11 = extraout_r3;
  uStack_20 = unaff_r5;
  do {
    if (cRam0141c22c == '\0') {
      uVar28 = func_0x00e8e7f8(0xad);
      pBVar42->klass = uVar28;
      iVar40 = func_0x00e8e7f8(0x9e);
      *piVar37 = iVar40;
      uVar28 = func_0x00e8e864(0xe0);
      auVar1._12_4_ = 0;
      auVar1._0_12_ = extraout_var_00;
      auVar47 = auVar1 << 0x20;
      pBVar33->klass = uVar28;
      cRam0141c22c = '\x01';
    }
    bVar45 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)pUVar39->mReplacement,
                        (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar36 = extraout_r1;
    if (!bVar45) goto LAB_0004fe98;
    pUVar39 = pUVar39->mReplacement;
  } while (pUVar39 != (UIFont *)0x0);
  func_0x00e899f0();
  auVar2._12_4_ = 0;
  auVar2._0_12_ = extraout_var_01;
  auVar47 = auVar2 << 0x20;
  pvVar36 = extraout_r1_00;
LAB_0004fe98:
  iVar40 = get_size(pUVar39,pvVar36);
  uVar50 = FixedToFP(CONCAT44(iVar40,iVar40),0,0,0,0x20);
  auVar48._8_8_ = auVar47._8_8_;
  auVar48._0_8_ = FloatVectorMult(uVar50,CONCAT44(extraout_r2,extraout_r2),2,0x20);
  pUVar13 = (UIFont *)
            UnityEngine.Mathf::RoundToInt
                      ((void *)0x0,(float)auVar48._0_8_,(void *)(float)auVar48._0_8_);
  if ((int)pUVar13 < 1) {
    return;
  }
  piVar14 = (int *)0x0;
  __this_05 = (BMSymbol *)0x0;
  if (pSVar29 != (System_String *)0x0) {
    uVar43 = 0;
    textLength = (UIFont *)System.String::get_Length(pSVar29,(void *)0x0);
    if ((unaff_r4 != 0) && (iVar11 == 1)) {
      bVar45 = get_hasSymbols(pUVar39,method_00);
      uVar43 = (uint)bVar45;
    }
    bVar45 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)pUVar39->mDynamicFont,
                        (UnityEngine_Object *)0x0,(void *)0x0);
    uVar44 = (uint)bVar45;
    pUVar54 = pUVar39;
    if (uVar44 == 0) {
      piVar53 = &pUVar39->mDynamicFontStyle;
LAB_0004ff7e:
      piStack_60 = &pUVar39->mDynamicFontSize;
      __this_06 = (BMGlyph *)0x0;
      pUVar39 = textLength;
LAB_0004ff8a:
      pBVar42 = (BMGlyph *)((int)pUVar39 - ((int)pUVar13 >> 0x1f));
      pBVar33 = __this_06;
      while( true ) {
        __this_06 = pBVar33;
        pUVar4 = pUVar39;
        if (0 < (int)pUVar39) {
          pUVar4 = pUVar13;
        }
        if ((int)pUVar4 < 1) break;
        pUVar39 = (UIFont *)((int)&pUVar39[-1].mColors + 3);
        __this_05 = (BMSymbol *)0x0;
        uVar9 = System.String::get_Chars(pSVar29,(int)pUVar39,(void *)0x0);
        piVar14 = (int *)(uint)uVar9;
        if (uVar43 != 0) {
          __this_05 = MatchSymbol(pUVar54,pSVar29,(int)pUVar39,(int)textLength,in_stack_ffffff98);
        }
        pBVar38 = (BMGlyph *)pUVar54->mSpacingX;
        if (uVar44 != 0) {
          pBVar33 = pBVar38;
          pBVar42 = __this_06;
          if (pUVar54->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005008c;
          in_stack_ffffff98 = (System_Text_StringBuilder *)*piVar53;
          in_stack_ffffff9c = (void *)0x0;
          piVar14 = piVar37;
          bVar45 = UnityEngine.Font::GetCharacterInfo
                             (pUVar54->mDynamicFont,uVar9,
                              *(UnityEngine_CharacterInfo **)(*piVar37 + 0x50),*piStack_60,
                              (int)in_stack_ffffff98,(void *)0x0);
          if (bVar45) {
            auVar49._4_12_ = auVar48._4_12_;
            auVar49._0_4_ = *(undefined4 *)(*(int *)(*piVar37 + 0x50) + 0x24);
            auVar48._0_8_ = FPToFixed(auVar49._0_8_,0,0,3,0x20);
            pBVar38 = (BMGlyph *)((int)&pBVar38->klass + (int)auVar48._0_8_);
          }
          goto LAB_0004ff88;
        }
        if (__this_05 != (BMSymbol *)0x0) {
          iVar11 = BMSymbol::get_advance(__this_05,(void *)0x0);
          pBVar38 = (BMGlyph *)((int)&pBVar38->klass + iVar11);
          piVar14 = piVar37;
          goto LAB_0004ff88;
        }
        pBVar33 = __this_06;
        if (pUVar54->mFont == (BMFont *)0x0) goto LAB_0005008c;
        pBVar15 = BMFont::GetGlyph(pUVar54->mFont,(int)piVar14,(void *)0x0);
        pBVar42 = (BMGlyph *)((int)&pBVar42[-1].kerning + 3);
        pBVar33 = (BMGlyph *)0x0;
        if (pBVar15 != (BMGlyph *)0x0) goto code_r0x0004fff6;
      }
      uVar43 = (int)textLength - (int)pBVar42;
      if (cRam01424f60 == '\0') {
        uVar28 = func_0x00e8e7f8(0x67b,pBVar42,uVar43,0);
        *(undefined4 *)PTR_DAT_0127f8fc = uVar28;
        uVar28 = func_0x00e8f1d0(0xa93);
        *(undefined4 *)PTR_DAT_01281500 = uVar28;
        uVar28 = func_0x00e8f1d0(0x11bb);
        *(undefined4 *)PTR_DAT_01284234 = uVar28;
        uVar28 = func_0x00e8f1d0(0x11be);
        *(undefined4 *)PTR_DAT_01284240 = uVar28;
        uVar28 = func_0x00e8f1d0(0x11c2);
        *(undefined4 *)PTR_DAT_01284250 = uVar28;
        uVar28 = func_0x00e8f1d0(0x11c3);
        *(undefined4 *)PTR_DAT_01284254 = uVar28;
        cRam01424f60 = '\x01';
      }
      if ((int)uVar43 < 0) {
        pSVar23 = (System_ArgumentOutOfRangeException *)
                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
        ppuVar20 = &PTR_DAT_01284234;
LAB_005202e4:
        ppuVar30 = &PTR_DAT_01281500;
      }
      else {
        if ((int)pBVar42 < 0) {
          pSVar23 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar20 = &PTR_DAT_01284234;
        }
        else {
          uVar44 = pSVar29->length;
          if ((int)pBVar42 <= (int)uVar44) {
            if ((int)(uVar44 - uVar43) < (int)pBVar42) {
              pSVar23 = (System_ArgumentOutOfRangeException *)
                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
              ppuVar20 = &PTR_DAT_01284254;
              goto LAB_005202e4;
            }
            if (pBVar42 == (BMGlyph *)0x0 && uVar44 == uVar43) {
              return;
            }
            unaff_r5 = uStack_20;
            goto code_r0x0052c3bc;
          }
          pSVar23 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar20 = &PTR_DAT_01284250;
        }
        ppuVar30 = &PTR_DAT_01284240;
      }
      System.ArgumentOutOfRangeException::_ctor
                (pSVar23,*(System_String **)*ppuVar30,*(System_String **)*ppuVar20,(void *)0x0);
      func_0x0051eca8(pSVar23);
      if (cRam014250a0 == '\x01') {
        iVar11 = *(int *)PTR_DAT_0127c380;
      }
      else {
        iVar11 = func_0x00e8e7f8(1);
        cRam014250a0 = '\x01';
        *(int *)PTR_DAT_0127c380 = iVar11;
      }
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (extraout_r1_01 == extraout_r2_01) {
        return;
      }
      if (extraout_r1_01 == 0 || extraout_r2_01 == 0) {
        return;
      }
      iVar11 = *(int *)(extraout_r1_01 + 8);
      if (iVar11 != *(int *)(extraout_r2_01 + 8)) {
        return;
      }
      piVar37 = (int *)(extraout_r2_01 + 0xc);
      piVar14 = (int *)(extraout_r1_01 + 0xc);
      for (; 7 < iVar11; iVar11 = iVar11 + -8) {
        iVar40 = *piVar37;
        iVar24 = *piVar14;
        bVar45 = iVar24 != iVar40;
        if (!bVar45) {
          iVar24 = piVar37[1];
          iVar40 = piVar14[1];
        }
        if (bVar45 || iVar40 != iVar24) {
          return;
        }
        iVar24 = piVar37[2];
        iVar40 = piVar14[2];
        bVar45 = iVar40 != iVar24;
        if (!bVar45) {
          iVar24 = piVar37[3];
          iVar40 = piVar14[3];
        }
        if (bVar45 || iVar40 != iVar24) {
          return;
        }
        piVar37 = piVar37 + 4;
        piVar14 = piVar14 + 4;
      }
      if (3 < iVar11) {
        if (*piVar14 != *piVar37) {
          return;
        }
        if (piVar14[1] != piVar37[1]) {
          return;
        }
        iVar11 = iVar11 + -4;
        piVar37 = piVar37 + 2;
        piVar14 = piVar14 + 2;
      }
      if (1 < iVar11) {
        if (*piVar14 != *piVar37) {
          return;
        }
        iVar11 = iVar11 + -2;
      }
      if (iVar11 == 0) {
        return;
      }
      return;
    }
    __this_06 = (BMGlyph *)pUVar39->mDynamicFont;
    __this_05 = pBVar33->klass;
    piVar14 = (int *)func_0x00e919f4(pBVar42->klass);
    auVar3._12_4_ = 0;
    auVar3._0_12_ = extraout_var_02;
    auVar48 = auVar3 << 0x20;
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(piVar14,pUVar39,__this_05,(void *)0x0);
    if (__this_06 != (BMGlyph *)0x0) {
      UnityEngine.Font::set_textureRebuildCallback
                ((UnityEngine_Font *)__this_06,piVar14,(void *)0x0);
      pBVar33 = (BMGlyph *)0x0;
      if (pUVar39->mDynamicFont != (UnityEngine_Font *)0x0) {
        piVar14 = &pUVar39->mDynamicFontStyle;
        in_stack_ffffff98 = (System_Text_StringBuilder *)0x0;
        piVar53 = piVar14;
        UnityEngine.Font::RequestCharactersInTexture
                  (pUVar39->mDynamicFont,pSVar29,pUVar39->mDynamicFontSize,*piVar14,(void *)0x0);
        if (pUVar39->mDynamicFont != (UnityEngine_Font *)0x0) {
          UnityEngine.Font::set_textureRebuildCallback
                    (pUVar39->mDynamicFont,(void *)0x0,(void *)0x0);
          goto LAB_0004ff7e;
        }
      }
    }
  }
LAB_0005008c:
  pUVar13 = (UIFont *)func_0x00e899f0();
  maxWidth = extraout_s0;
  pBStack_88 = __this_05;
  pBStack_84 = __this_06;
  pBStack_80 = pBVar42;
  pBStack_7c = pBVar33;
  pUStack_78 = pUVar39;
  piStack_74 = piVar14;
  puStack_70 = auStack_22 + 10;
  if (cRam0141c230 == '\0') {
    uVar27 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar27;
    uVar27 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar27;
    uVar27 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar27;
    uVar27 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar27;
    uVar27 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar27;
    uVar27 = func_0x00e8e864(0xe0);
    cRam0141c230 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar27;
    maxWidth = extraout_s0_00;
  }
  apSStack_94[0] = (System_Text_StringBuilder *)0x0;
  bVar45 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar13->mReplacement,
                      (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar45) {
    if (pUVar13->mReplacement != (UIFont *)0x0) {
      WrapText(pUVar13->mReplacement,__this_03,maxWidth,maxLineCount,SUB41(extraout_r3_00,0),
               (int)in_stack_ffffff98,in_stack_ffffff9c);
      return;
    }
    goto LAB_0005061e;
  }
  iVar11 = get_size(pUVar13,method_01);
  uVar50 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
  uVar50 = FloatVectorMult(uVar50,CONCAT44(maxLineCount,maxLineCount),2,0x20);
  iVar11 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar50,(void *)(float)uVar50);
  if (iVar11 < 1) {
    return;
  }
  pSVar12 = (System_Text_StringBuilder *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
  c.g = (float)extraout_var_03._0_4_;
  c.b = (float)extraout_var_03._4_4_;
  c.a = (float)extraout_var_03._8_4_;
  c.r = extraout_s0_01;
  System.Text.StringBuilder::_ctor(pSVar12,(void *)0x0);
  apSStack_94[0] = pSVar12;
  if (__this_03 == (System_String *)0x0) goto LAB_0005061e;
  bVar45 = false;
  pvVar36 = (void *)System.String::get_Length(__this_03,(void *)0x0);
  if ((in_stack_ffffff9c != (void *)0x0) && (in_stack_ffffff98 == (System_Text_StringBuilder *)0x1))
  {
    bVar45 = get_hasSymbols(pUVar13,method_02);
  }
  bVar46 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar13->mDynamicFont,
                      (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar46) {
    __this_04 = pUVar13->mDynamicFont;
    method_07 = *(void **)PTR_DAT_0127cce0;
    pvVar21 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
    c.g = (float)extraout_var_04._0_4_;
    c.b = (float)extraout_var_04._4_4_;
    c.a = (float)extraout_var_04._8_4_;
    c.r = extraout_s0_02;
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(pvVar21,pUVar13,method_07,(void *)0x0);
    if (__this_04 == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(__this_04,pvVar21,(void *)0x0);
    if (pUVar13->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    in_stack_ffffff08 = (void *)0x0;
    UnityEngine.Font::RequestCharactersInTexture
              (pUVar13->mDynamicFont,__this_03,pUVar13->mDynamicFontSize,pUVar13->mDynamicFontStyle,
               (void *)0x0);
    if (pUVar13->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(pUVar13->mDynamicFont,(void *)0x0,(void *)0x0);
  }
  puVar7 = PTR_DAT_0127cce8;
  puVar34 = PTR_DAT_0127c7d4;
  puVar35 = PTR_DAT_0127c380;
  if (0 < (int)pvVar36) {
    pvStack_b8 = (void *)0x1;
    iVar40 = 0;
    pSStack_c0 = (System_Text_StringBuilder *)0x0;
    iVar24 = 0;
    index_00 = 0;
    pvStack_ac = (void *)0x1;
    iStack_b4 = iVar11;
LAB_000502b6:
    uVar9 = System.String::get_Chars(__this_03,index_00,(void *)0x0);
    index = (System_Text_StringBuilder *)(uint)uVar9;
    if (index == (System_Text_StringBuilder *)0xa) {
      if (pvStack_ac == extraout_r3_00 || extraout_r3_00 == (void *)0x1) goto LAB_000505e0;
      if (iVar24 < index_00) {
        pSVar29 = System.String::Substring(__this_03,iVar24,index_00 + 1 + iVar40,(void *)0x0);
        if (pSVar12 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(pSVar12,pSVar29,(void *)0x0);
      }
      else {
        if (pSVar12 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(pSVar12,10,(void *)0x0);
      }
      iVar24 = index_00 + 1;
LAB_00050398:
      pvStack_ac = (void *)((int)pvStack_ac + 1);
      pSStack_c0 = (System_Text_StringBuilder *)0x0;
      pvStack_b8 = (void *)0x1;
      iStack_b4 = iVar11;
    }
    else {
      if (((index == (System_Text_StringBuilder *)0x20) &&
          (pSStack_c0 != (System_Text_StringBuilder *)0x20)) && (iVar24 < index_00)) {
        pSVar29 = System.String::Substring(__this_03,iVar24,index_00 + 1 + iVar40,(void *)0x0);
        if (pSVar12 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        pvStack_b8 = (void *)0x0;
        pSVar16 = System.Text.StringBuilder::Append(pSVar12,pSVar29,(void *)0x0);
        pSStack_c0 = (System_Text_StringBuilder *)0x20;
        iVar24 = index_00 + 1;
      }
      else {
        pSVar16 = index;
      }
      if (index == (System_Text_StringBuilder *)0x5b) {
        pSVar16 = in_stack_ffffff98;
      }
      if ((index == (System_Text_StringBuilder *)0x5b && pSVar16 == (System_Text_StringBuilder *)0x1
          ) && (iVar40 = index_00 + 2, iVar40 < (int)pvVar36)) {
        pvVar21 = (void *)(index_00 + 1);
        uVar10 = System.String::get_Chars(__this_03,(int)pvVar21,(void *)0x0);
        if ((uVar10 == 0x2d) &&
           (uVar10 = System.String::get_Chars(__this_03,iVar40,(void *)0x0), uVar10 == 0x5d)) {
          index_00 = iVar40;
          goto LAB_000505d0;
        }
        iVar40 = index_00 + 7;
        if ((iVar40 < (int)pvVar36) &&
           (uVar10 = System.String::get_Chars(__this_03,iVar40,(void *)0x0), uVar10 == 0x5d)) {
          if (((*(byte *)(*(int *)puVar34 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar34 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          c = NGUITools::ParseColor(apvStack_a4,(System_String *)0x0,(int)__this_03,pvVar21);
          in_stack_ffffff08 = pvStack_98;
          pSVar29 = NGUITools::EncodeColor((void *)0x0,c,apvStack_a4[0]);
          pSVar17 = System.String::Substring(__this_03,(int)pvVar21,6,(void *)0x0);
          if (pSVar17 != (System_String *)0x0) {
            pSVar17 = System.String::ToUpper(pSVar17,(void *)0x0);
            if (((*(byte *)(*(int *)puVar35 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar35 + 0x60) == 0)) {
              c.r = (float)func_0x00e97f1c();
              c.g = (float)extraout_var_05._0_4_;
              c.b = (float)extraout_var_05._4_4_;
              c.a = (float)extraout_var_05._8_4_;
            }
            bVar8 = System.String::op_Equality((void *)0x0,pSVar29,pSVar17,(void *)0x0);
            if (bVar8) {
              index_00 = iVar40;
              goto LAB_000505d0;
            }
            goto LAB_00050446;
          }
          goto LAB_0005061e;
        }
      }
LAB_00050446:
      if (bVar45 == true) {
        pBStack_d4 = MatchSymbol(pUVar13,__this_03,index_00,(int)pvVar36,in_stack_ffffff08);
      }
      else {
        pBStack_d4 = (BMSymbol *)0x0;
      }
      iVar40 = pUVar13->mSpacingX;
      if (bVar46) {
        if (pUVar13->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
        in_stack_ffffff08 = (void *)pUVar13->mDynamicFontStyle;
        bVar8 = UnityEngine.Font::GetCharacterInfo
                          (pUVar13->mDynamicFont,uVar9,
                           *(UnityEngine_CharacterInfo **)(*(int *)puVar7 + 0x50),
                           pUVar13->mDynamicFontSize,(int)in_stack_ffffff08,(void *)0x0);
        if (bVar8) {
          iVar18 = UnityEngine.Mathf::RoundToInt
                             ((void *)0x0,c.r,*(void **)(*(int *)(*(int *)puVar7 + 0x50) + 0x24));
          goto LAB_000504b4;
        }
      }
      else {
        if (pBStack_d4 == (BMSymbol *)0x0) {
          pBStack_d4 = (BMSymbol *)0x0;
          if (pUVar13->mFont != (BMFont *)0x0) {
            pBVar33 = BMFont::GetGlyph(pUVar13->mFont,(int)index,(void *)0x0);
            if (pBVar33 != (BMGlyph *)0x0) {
              iVar18 = pBVar33->advance;
              if (pSStack_c0 != (System_Text_StringBuilder *)0x0) {
                iVar19 = BMGlyph::GetKerning(pBVar33,(int)pSStack_c0,(void *)0x0);
                iVar18 = iVar18 + iVar19;
              }
              iVar40 = iVar40 + iVar18;
              goto LAB_000504be;
            }
            goto LAB_000505d0;
          }
          goto LAB_0005061e;
        }
        iVar18 = BMSymbol::get_advance(pBStack_d4,(void *)0x0);
LAB_000504b4:
        iVar40 = iVar40 + iVar18;
      }
LAB_000504be:
      iStack_b4 = iStack_b4 - iVar40;
      if (iStack_b4 < 0) {
        if ((extraout_r3_00 != (void *)0x1 && pvStack_b8 == (void *)0x0) &&
           (pvStack_ac != extraout_r3_00)) {
          for (; pvVar21 = pvVar36, iVar24 < (int)pvVar36; iVar24 = iVar24 + 1) {
            uVar9 = System.String::get_Chars(__this_03,iVar24,(void *)0x0);
            pvVar21 = (void *)(uint)uVar9;
            pvStack_b8 = extraout_r2_00;
            if (pvVar21 != (void *)0x20) break;
          }
          EndLine(pvVar21,apSStack_94,pvStack_b8);
          index_00 = iVar24 + -1;
          goto LAB_00050398;
        }
        iVar18 = UnityEngine.Mathf::Max((void *)0x0,0,index_00 - iVar24,(void *)0x0);
        pSVar29 = System.String::Substring(__this_03,iVar24,iVar18,(void *)0x0);
        if (pSVar12 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(pSVar12,pSVar29,(void *)0x0);
        if (pvStack_ac == extraout_r3_00 || extraout_r3_00 == (void *)0x1) goto LAB_00050606;
        EndLine(pvStack_ac,apSStack_94,method_05);
        iVar24 = index_00;
        if (index == (System_Text_StringBuilder *)0x20) {
          iVar24 = index_00 + 1;
        }
        pSStack_c0 = (System_Text_StringBuilder *)0x0;
        iStack_b4 = iVar11;
        if (index != (System_Text_StringBuilder *)0x20) {
          iStack_b4 = iVar11 - iVar40;
        }
        pvStack_ac = (void *)((int)pvStack_ac + 1);
        pvStack_b8 = (void *)0x1;
      }
      else {
        pSStack_c0 = index;
      }
      if (!(bVar46 || pBStack_d4 == (BMSymbol *)0x0)) {
        pSStack_c0 = (System_Text_StringBuilder *)0x0;
        iVar40 = BMSymbol::get_length(pBStack_d4,(void *)0x0);
        index_00 = iVar40 + index_00 + -1;
      }
    }
LAB_000505d0:
    iVar40 = -iVar24;
    index_00 = index_00 + 1;
    if ((int)pvVar36 <= index_00) goto LAB_000505e0;
    goto LAB_000502b6;
  }
  goto LAB_00050602;
code_r0x0004fff6:
  iVar11 = pBVar15->advance;
  if (__this_06 == (BMGlyph *)0x0) {
    iVar40 = 0;
  }
  else {
    iVar40 = BMGlyph::GetKerning(__this_06,(int)piVar14,(void *)0x0);
  }
  pBVar38 = (BMGlyph *)((int)&pBVar38->klass + iVar40 + iVar11);
  __this_06 = pBVar15;
  piVar14 = piVar37;
LAB_0004ff88:
  pUVar13 = (UIFont *)((int)pUVar13 - (int)pBVar38);
  piVar37 = piVar14;
  goto LAB_0004ff8a;
LAB_000505e0:
  if (iVar24 < index_00) {
    pSVar29 = System.String::Substring(__this_03,iVar24,index_00 - iVar24,(void *)0x0);
    if (pSVar12 != (System_Text_StringBuilder *)0x0) {
      System.Text.StringBuilder::Append(pSVar12,pSVar29,(void *)0x0);
      goto LAB_00050606;
    }
    goto LAB_0005061e;
  }
LAB_00050602:
  if (pSVar12 != (System_Text_StringBuilder *)0x0) {
LAB_00050606:
    System.Text.StringBuilder::ToString(pSVar12,(void *)0x0);
    return;
  }
LAB_0005061e:
  pUVar39 = (UIFont *)func_0x00e899f0();
  WrapText(pUVar39,text,maxWidth_00,maxLineCount_00,encoding,(int)in_stack_ffffff08,(void *)0x0);
  return;
}



// System_String_o* UIFont__GetEndOfLineThatFits (UIFont_o* __this, System_String_o* text, float maxWidth, bool encoding, int32_t symbolStyle, const MethodInfo* method);
// RVA 0x4be0c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
UIFont::GetEndOfLineThatFits
          (UIFont *__this,System_String *text,float maxWidth,bool encoding,int symbolStyle,
          void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  UIFont *pUVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  ushort uVar11;
  ushort uVar12;
  undefined4 uVar13;
  int iVar14;
  UIFont *pUVar15;
  UIFont *textLength;
  int *piVar16;
  BMGlyph *pBVar17;
  int iVar18;
  System_String *pSVar19;
  System_Text_StringBuilder *__this_00;
  void *pvVar20;
  void *pvVar21;
  System_Text_StringBuilder *index;
  System_Text_StringBuilder *pSVar22;
  System_String *pSVar23;
  int iVar24;
  int iVar25;
  System_ArgumentOutOfRangeException *__this_01;
  undefined **ppuVar26;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  System_String *__this_02;
  void *method_01;
  void *method_02;
  System_String *text_00;
  undefined **ppuVar27;
  int extraout_r1_01;
  int *piVar28;
  void *method_03;
  int maxLineCount;
  void *extraout_r2;
  void *method_04;
  int maxLineCount_00;
  int extraout_r2_00;
  bool encoding_00;
  void *extraout_r3;
  BMGlyph *pBVar29;
  BMGlyph *pBVar30;
  UIFont *index_00;
  UnityEngine_Font *__this_03;
  BMSymbol *pBVar31;
  void *pvVar32;
  int iVar33;
  BMGlyph *__this_04;
  int index_01;
  BMGlyph *pBVar34;
  float extraout_s0;
  float extraout_s0_00;
  float maxWidth_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float maxWidth_01;
  undefined1 in_register_00000304 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar36 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_04 [12];
  undefined8 unaff_d8;
  ulonglong uVar38;
  undefined8 uVar39;
  void *in_stack_ffffff18;
  System_Text_StringBuilder *pSStack_b0;
  void *pvStack_a8;
  int iStack_a4;
  void *pvStack_9c;
  void *apvStack_94 [3];
  void *pvStack_88;
  System_Text_StringBuilder *pSStack_84;
  ulonglong uStack_80;
  BMSymbol *pBStack_78;
  BMGlyph *pBStack_74;
  BMGlyph *pBStack_70;
  BMGlyph *pBStack_6c;
  UIFont *pUStack_68;
  int *piStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  System_Text_StringBuilder *in_stack_ffffffa8;
  void *in_stack_ffffffac;
  int *piStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [32];
  
  puVar5 = PTR_DAT_0127cce8;
  pBVar30 = (BMGlyph *)PTR_DAT_0127cce0;
  pBVar34 = (BMGlyph *)PTR_DAT_0127cb0c;
  auVar35._12_4_ = 0;
  auVar35._0_12_ = in_register_00000304;
  auVar35 = auVar35 << 0x20;
  uVar38 = (ulonglong)CONCAT14(encoding,(uint)encoding);
  __this_04 = (BMGlyph *)0x1;
  do {
    if (cRam0141c22c == '\0') {
      uVar13 = func_0x00e8e7f8(0xad);
      pBVar34->klass = uVar13;
      uVar13 = func_0x00e8e7f8(0x9e);
      *(undefined4 *)puVar5 = uVar13;
      uVar13 = func_0x00e8e864(0xe0);
      auVar1._12_4_ = 0;
      auVar1._0_12_ = extraout_var;
      auVar35 = auVar1 << 0x20;
      pBVar30->klass = uVar13;
      cRam0141c22c = '\x01';
    }
    bVar8 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar20 = extraout_r1;
    if (!bVar8) goto LAB_0004fe98;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
  auVar2._12_4_ = 0;
  auVar2._0_12_ = extraout_var_00;
  auVar35 = auVar2 << 0x20;
  pvVar20 = extraout_r1_00;
LAB_0004fe98:
  iVar14 = get_size(__this,pvVar20);
  uVar39 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
  auVar36._8_8_ = auVar35._8_8_;
  auVar36._0_8_ = FloatVectorMult(uVar39,uVar38,2,0x20);
  pUVar15 = (UIFont *)
            UnityEngine.Mathf::RoundToInt
                      ((void *)0x0,(float)auVar36._0_8_,(void *)(float)auVar36._0_8_);
  if ((int)pUVar15 < 1) {
    return text;
  }
  piVar16 = (int *)0x0;
  pBVar31 = (BMSymbol *)0x0;
  index_00 = __this;
  if (text != (System_String *)0x0) {
    bVar8 = false;
    textLength = (UIFont *)System.String::get_Length(text,(void *)0x0);
    if ((method != (void *)0x0) && (symbolStyle == 1)) {
      bVar8 = get_hasSymbols(__this,method_00);
    }
    bVar9 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mDynamicFont,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar9) {
LAB_0004ff7e:
      piStack_4c = &__this->mDynamicFontStyle;
      piStack_50 = &__this->mDynamicFontSize;
      __this_04 = (BMGlyph *)0x0;
      index_00 = textLength;
      do {
        pBVar34 = (BMGlyph *)((int)index_00 - ((int)pUVar15 >> 0x1f));
        pBVar30 = __this_04;
        do {
          __this_04 = pBVar30;
          pvVar20 = (void *)((ulonglong)unaff_d8 >> 0x20);
          pUVar4 = index_00;
          if (0 < (int)index_00) {
            pUVar4 = pUVar15;
          }
          if ((int)pUVar4 < 1) {
            iVar14 = (int)textLength - (int)pBVar34;
            if (cRam01424f60 == '\0') {
              uVar13 = func_0x00e8e7f8(0x67b,pBVar34,iVar14,0);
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
              *(undefined4 *)PTR_DAT_01284254 = uVar13;
              cRam01424f60 = '\x01';
            }
            if (iVar14 < 0) {
              __this_01 = (System_ArgumentOutOfRangeException *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
              ppuVar26 = &PTR_DAT_01284234;
LAB_005202e4:
              ppuVar27 = &PTR_DAT_01281500;
            }
            else {
              if ((int)pBVar34 < 0) {
                __this_01 = (System_ArgumentOutOfRangeException *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
                ppuVar26 = &PTR_DAT_01284234;
              }
              else {
                iVar18 = text->length;
                if ((int)pBVar34 <= iVar18) {
                  if ((int)pBVar34 <= iVar18 - iVar14) {
                    if (pBVar34 == (BMGlyph *)0x0 && iVar18 == iVar14) {
                      return text;
                    }
                    if (cRam01424f64 == '\x01') {
                      iVar18 = *(int *)PTR_DAT_0127c380;
                    }
                    else {
                      iVar18 = func_0x00e8e7f8(1);
                      cRam01424f64 = '\x01';
                      *(int *)PTR_DAT_0127c380 = iVar18;
                    }
                    if (iVar14 == 0) {
                      if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar18 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar18 = *(int *)PTR_DAT_0127c380;
                      }
                      pSVar19 = (System_String *)**(undefined4 **)(iVar18 + 0x50);
                    }
                    else {
                      if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar18 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      uVar39 = func_0x00e6e6e4(iVar14);
                      pSVar19 = (System_String *)uVar39;
                      pvVar21 = (void *)FUN_00e73f58(pSVar19,(void *)((ulonglong)uVar39 >> 0x20));
                      pvVar32 = (void *)FUN_00e73f58(pvVar21,method_03);
                      System.String::CharCopy
                                (pvVar32,(ushort *)((int)&pSVar19->klass + (int)pvVar21),
                                 (ushort *)((int)&text->klass + (int)pBVar34 * 2 + (int)pvVar32),
                                 iVar14,pvVar20);
                    }
                    return pSVar19;
                  }
                  __this_01 = (System_ArgumentOutOfRangeException *)
                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
                  ppuVar26 = &PTR_DAT_01284254;
                  goto LAB_005202e4;
                }
                __this_01 = (System_ArgumentOutOfRangeException *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
                ppuVar26 = &PTR_DAT_01284250;
              }
              ppuVar27 = &PTR_DAT_01284240;
            }
            System.ArgumentOutOfRangeException::_ctor
                      (__this_01,*(System_String **)*ppuVar27,*(System_String **)*ppuVar26,
                       (void *)0x0);
            func_0x0051eca8(__this_01);
            if (cRam014250a0 == '\x01') {
              iVar14 = *(int *)PTR_DAT_0127c380;
            }
            else {
              iVar14 = func_0x00e8e7f8(1);
              cRam014250a0 = '\x01';
              *(int *)PTR_DAT_0127c380 = iVar14;
            }
            if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (extraout_r1_01 == extraout_r2_00) {
              return (System_String *)0x1;
            }
            if (extraout_r1_01 == 0 || extraout_r2_00 == 0) {
              return (System_String *)0x0;
            }
            iVar14 = *(int *)(extraout_r1_01 + 8);
            if (iVar14 != *(int *)(extraout_r2_00 + 8)) {
              return (System_String *)0x0;
            }
            piVar16 = (int *)(extraout_r2_00 + 0xc);
            piVar28 = (int *)(extraout_r1_01 + 0xc);
            for (; 7 < iVar14; iVar14 = iVar14 + -8) {
              iVar18 = *piVar16;
              iVar33 = *piVar28;
              bVar8 = iVar33 != iVar18;
              if (!bVar8) {
                iVar33 = piVar16[1];
                iVar18 = piVar28[1];
              }
              if (bVar8 || iVar18 != iVar33) {
                return (System_String *)0x0;
              }
              iVar33 = piVar16[2];
              iVar18 = piVar28[2];
              bVar8 = iVar18 != iVar33;
              if (!bVar8) {
                iVar33 = piVar16[3];
                iVar18 = piVar28[3];
              }
              if (bVar8 || iVar18 != iVar33) {
                return (System_String *)0x0;
              }
              piVar16 = piVar16 + 4;
              piVar28 = piVar28 + 4;
            }
            if (3 < iVar14) {
              if (*piVar28 != *piVar16) {
                return (System_String *)0x0;
              }
              if (piVar28[1] != piVar16[1]) {
                return (System_String *)0x0;
              }
              iVar14 = iVar14 + -4;
              piVar16 = piVar16 + 2;
              piVar28 = piVar28 + 2;
            }
            if (1 < iVar14) {
              if (*piVar28 != *piVar16) {
                return (System_String *)0x0;
              }
              iVar14 = iVar14 + -2;
              piVar16 = piVar16 + 1;
              piVar28 = piVar28 + 1;
            }
            if (iVar14 == 0) {
              return (System_String *)0x1;
            }
            return (System_String *)(uint)((short)*piVar28 == (short)*piVar16);
          }
          index_00 = (UIFont *)((int)&index_00[-1].mColors + 3);
          pBVar31 = (BMSymbol *)0x0;
          uVar11 = System.String::get_Chars(text,(int)index_00,(void *)0x0);
          piVar16 = (int *)(uint)uVar11;
          if (bVar8 != false) {
            pBVar31 = MatchSymbol(__this,text,(int)index_00,(int)textLength,in_stack_ffffffa8);
          }
          pBVar29 = (BMGlyph *)__this->mSpacingX;
          if (bVar9) {
            pBVar30 = pBVar29;
            pBVar34 = __this_04;
            if (__this->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005008c;
            in_stack_ffffffa8 = (System_Text_StringBuilder *)*piStack_4c;
            in_stack_ffffffac = (void *)0x0;
            bVar10 = UnityEngine.Font::GetCharacterInfo
                               (__this->mDynamicFont,uVar11,
                                *(UnityEngine_CharacterInfo **)(*(int *)puVar5 + 0x50),*piStack_50,
                                (int)in_stack_ffffffa8,(void *)0x0);
            if (bVar10) {
              auVar37._4_12_ = auVar36._4_12_;
              auVar37._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x24);
              auVar36._0_8_ = FPToFixed(auVar37._0_8_,0,0,3,0x20);
              pBVar29 = (BMGlyph *)((int)&pBVar29->klass + (int)auVar36._0_8_);
            }
            goto LAB_0004ff88;
          }
          if (pBVar31 != (BMSymbol *)0x0) {
            iVar14 = BMSymbol::get_advance(pBVar31,(void *)0x0);
            pBVar29 = (BMGlyph *)((int)&pBVar29->klass + iVar14);
            goto LAB_0004ff88;
          }
          pBVar30 = __this_04;
          if (__this->mFont == (BMFont *)0x0) goto LAB_0005008c;
          pBVar17 = BMFont::GetGlyph(__this->mFont,(int)piVar16,(void *)0x0);
          pBVar34 = (BMGlyph *)((int)&pBVar34[-1].kerning + 3);
          pBVar30 = (BMGlyph *)0x0;
        } while (pBVar17 == (BMGlyph *)0x0);
        iVar14 = pBVar17->advance;
        if (__this_04 == (BMGlyph *)0x0) {
          iVar18 = 0;
        }
        else {
          iVar18 = BMGlyph::GetKerning(__this_04,(int)piVar16,(void *)0x0);
        }
        pBVar29 = (BMGlyph *)((int)&pBVar29->klass + iVar18 + iVar14);
        __this_04 = pBVar17;
LAB_0004ff88:
        pUVar15 = (UIFont *)((int)pUVar15 - (int)pBVar29);
      } while( true );
    }
    __this_04 = (BMGlyph *)__this->mDynamicFont;
    pBVar31 = pBVar30->klass;
    piVar16 = (int *)func_0x00e919f4(pBVar34->klass);
    auVar3._12_4_ = 0;
    auVar3._0_12_ = extraout_var_01;
    auVar36 = auVar3 << 0x20;
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(piVar16,__this,pBVar31,(void *)0x0);
    if (__this_04 != (BMGlyph *)0x0) {
      UnityEngine.Font::set_textureRebuildCallback
                ((UnityEngine_Font *)__this_04,piVar16,(void *)0x0);
      pBVar30 = (BMGlyph *)0x0;
      if (__this->mDynamicFont != (UnityEngine_Font *)0x0) {
        piVar16 = &__this->mDynamicFontStyle;
        in_stack_ffffffa8 = (System_Text_StringBuilder *)0x0;
        UnityEngine.Font::RequestCharactersInTexture
                  (__this->mDynamicFont,text,__this->mDynamicFontSize,*piVar16,(void *)0x0);
        if (__this->mDynamicFont != (UnityEngine_Font *)0x0) {
          UnityEngine.Font::set_textureRebuildCallback(__this->mDynamicFont,(void *)0x0,(void *)0x0)
          ;
          goto LAB_0004ff7e;
        }
      }
    }
  }
LAB_0005008c:
  pUVar15 = (UIFont *)func_0x00e899f0();
  uStack_5c = 0x50091;
  maxWidth_00 = extraout_s0;
  uStack_80 = uVar38;
  pBStack_78 = pBVar31;
  pBStack_74 = __this_04;
  pBStack_70 = pBVar34;
  pBStack_6c = pBVar30;
  pUStack_68 = index_00;
  piStack_64 = piVar16;
  puStack_60 = auStack_48 + 0x40;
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
    cRam0141c230 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar13;
    maxWidth_00 = extraout_s0_00;
  }
  pSStack_84 = (System_Text_StringBuilder *)0x0;
  bVar8 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar15->mReplacement,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar8) {
    if (pUVar15->mReplacement != (UIFont *)0x0) {
      pSVar19 = WrapText(pUVar15->mReplacement,__this_02,maxWidth_00,maxLineCount,
                         SUB41(extraout_r3,0),(int)in_stack_ffffffa8,in_stack_ffffffac);
      return pSVar19;
    }
    goto LAB_0005061e;
  }
  iVar14 = get_size(pUVar15,method_01);
  uVar39 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
  uVar39 = FloatVectorMult(uVar39,CONCAT44(maxLineCount,maxLineCount),2,0x20);
  iVar14 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar39,(void *)(float)uVar39);
  if (iVar14 < 1) {
    return __this_02;
  }
  __this_00 = (System_Text_StringBuilder *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
  c.g = (float)extraout_var_02._0_4_;
  c.b = (float)extraout_var_02._4_4_;
  c.a = (float)extraout_var_02._8_4_;
  c.r = extraout_s0_01;
  System.Text.StringBuilder::_ctor(__this_00,(void *)0x0);
  pSStack_84 = __this_00;
  if (__this_02 == (System_String *)0x0) goto LAB_0005061e;
  bVar8 = false;
  pvVar20 = (void *)System.String::get_Length(__this_02,(void *)0x0);
  if ((in_stack_ffffffac != (void *)0x0) && (in_stack_ffffffa8 == (System_Text_StringBuilder *)0x1))
  {
    bVar8 = get_hasSymbols(pUVar15,method_02);
  }
  bVar9 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar15->mDynamicFont,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar9) {
    __this_03 = pUVar15->mDynamicFont;
    pvVar32 = *(void **)PTR_DAT_0127cce0;
    pvVar21 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
    c.g = (float)extraout_var_03._0_4_;
    c.b = (float)extraout_var_03._4_4_;
    c.a = (float)extraout_var_03._8_4_;
    c.r = extraout_s0_02;
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(pvVar21,pUVar15,pvVar32,(void *)0x0);
    if (__this_03 == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(__this_03,pvVar21,(void *)0x0);
    if (pUVar15->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    in_stack_ffffff18 = (void *)0x0;
    UnityEngine.Font::RequestCharactersInTexture
              (pUVar15->mDynamicFont,__this_02,pUVar15->mDynamicFontSize,pUVar15->mDynamicFontStyle,
               (void *)0x0);
    if (pUVar15->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(pUVar15->mDynamicFont,(void *)0x0,(void *)0x0);
  }
  puVar7 = PTR_DAT_0127cce8;
  puVar6 = PTR_DAT_0127c7d4;
  puVar5 = PTR_DAT_0127c380;
  if (0 < (int)pvVar20) {
    pvStack_a8 = (void *)0x1;
    iVar18 = 0;
    pSStack_b0 = (System_Text_StringBuilder *)0x0;
    iVar33 = 0;
    index_01 = 0;
    pvStack_9c = (void *)0x1;
    iStack_a4 = iVar14;
LAB_000502b6:
    uVar11 = System.String::get_Chars(__this_02,index_01,(void *)0x0);
    index = (System_Text_StringBuilder *)(uint)uVar11;
    if (index == (System_Text_StringBuilder *)0xa) {
      if (pvStack_9c == extraout_r3 || extraout_r3 == (void *)0x1) goto LAB_000505e0;
      if (iVar33 < index_01) {
        pSVar19 = System.String::Substring(__this_02,iVar33,index_01 + 1 + iVar18,(void *)0x0);
        if (__this_00 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(__this_00,pSVar19,(void *)0x0);
      }
      else {
        if (__this_00 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(__this_00,10,(void *)0x0);
      }
      iVar33 = index_01 + 1;
LAB_00050398:
      pvStack_9c = (void *)((int)pvStack_9c + 1);
      pSStack_b0 = (System_Text_StringBuilder *)0x0;
      pvStack_a8 = (void *)0x1;
      iStack_a4 = iVar14;
    }
    else {
      if (((index == (System_Text_StringBuilder *)0x20) &&
          (pSStack_b0 != (System_Text_StringBuilder *)0x20)) && (iVar33 < index_01)) {
        pSVar19 = System.String::Substring(__this_02,iVar33,index_01 + 1 + iVar18,(void *)0x0);
        if (__this_00 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        pvStack_a8 = (void *)0x0;
        pSVar22 = System.Text.StringBuilder::Append(__this_00,pSVar19,(void *)0x0);
        iVar33 = index_01 + 1;
        pSStack_b0 = index;
      }
      else {
        pSVar22 = index;
      }
      if (index == (System_Text_StringBuilder *)0x5b) {
        pSVar22 = in_stack_ffffffa8;
      }
      if ((index == (System_Text_StringBuilder *)0x5b && pSVar22 == (System_Text_StringBuilder *)0x1
          ) && (iVar18 = index_01 + 2, iVar18 < (int)pvVar20)) {
        pvVar21 = (void *)(index_01 + 1);
        uVar12 = System.String::get_Chars(__this_02,(int)pvVar21,(void *)0x0);
        if ((uVar12 == 0x2d) &&
           (uVar12 = System.String::get_Chars(__this_02,iVar18,(void *)0x0), uVar12 == 0x5d)) {
          index_01 = iVar18;
          goto LAB_000505d0;
        }
        iVar18 = index_01 + 7;
        if ((iVar18 < (int)pvVar20) &&
           (uVar12 = System.String::get_Chars(__this_02,iVar18,(void *)0x0), uVar12 == 0x5d)) {
          if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          c = NGUITools::ParseColor(apvStack_94,(System_String *)0x0,(int)__this_02,pvVar21);
          in_stack_ffffff18 = pvStack_88;
          pSVar19 = NGUITools::EncodeColor((void *)0x0,c,apvStack_94[0]);
          pSVar23 = System.String::Substring(__this_02,(int)pvVar21,6,(void *)0x0);
          if (pSVar23 != (System_String *)0x0) {
            pSVar23 = System.String::ToUpper(pSVar23,(void *)0x0);
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              c.r = (float)func_0x00e97f1c();
              c.g = (float)extraout_var_04._0_4_;
              c.b = (float)extraout_var_04._4_4_;
              c.a = (float)extraout_var_04._8_4_;
            }
            bVar10 = System.String::op_Equality((void *)0x0,pSVar19,pSVar23,(void *)0x0);
            if (bVar10) {
              index_01 = iVar18;
              goto LAB_000505d0;
            }
            goto LAB_00050446;
          }
          goto LAB_0005061e;
        }
      }
LAB_00050446:
      if (bVar8 == true) {
        pBVar31 = MatchSymbol(pUVar15,__this_02,index_01,(int)pvVar20,in_stack_ffffff18);
      }
      else {
        pBVar31 = (BMSymbol *)0x0;
      }
      iVar18 = pUVar15->mSpacingX;
      if (bVar9) {
        if (pUVar15->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
        in_stack_ffffff18 = (void *)pUVar15->mDynamicFontStyle;
        bVar10 = UnityEngine.Font::GetCharacterInfo
                           (pUVar15->mDynamicFont,uVar11,
                            *(UnityEngine_CharacterInfo **)(*(int *)puVar7 + 0x50),
                            pUVar15->mDynamicFontSize,(int)in_stack_ffffff18,(void *)0x0);
        if (bVar10) {
          iVar24 = UnityEngine.Mathf::RoundToInt
                             ((void *)0x0,c.r,*(void **)(*(int *)(*(int *)puVar7 + 0x50) + 0x24));
          goto LAB_000504b4;
        }
      }
      else {
        if (pBVar31 == (BMSymbol *)0x0) {
          if (pUVar15->mFont != (BMFont *)0x0) {
            pBVar34 = BMFont::GetGlyph(pUVar15->mFont,(int)index,(void *)0x0);
            if (pBVar34 != (BMGlyph *)0x0) {
              iVar24 = pBVar34->advance;
              if (pSStack_b0 != (System_Text_StringBuilder *)0x0) {
                iVar25 = BMGlyph::GetKerning(pBVar34,(int)pSStack_b0,(void *)0x0);
                iVar24 = iVar24 + iVar25;
              }
              iVar18 = iVar18 + iVar24;
              goto LAB_000504be;
            }
            goto LAB_000505d0;
          }
          goto LAB_0005061e;
        }
        iVar24 = BMSymbol::get_advance(pBVar31,(void *)0x0);
LAB_000504b4:
        iVar18 = iVar18 + iVar24;
      }
LAB_000504be:
      iStack_a4 = iStack_a4 - iVar18;
      if (iStack_a4 < 0) {
        if ((extraout_r3 != (void *)0x1 && pvStack_a8 == (void *)0x0) && (pvStack_9c != extraout_r3)
           ) {
          for (; pvVar21 = pvVar20, iVar33 < (int)pvVar20; iVar33 = iVar33 + 1) {
            uVar11 = System.String::get_Chars(__this_02,iVar33,(void *)0x0);
            pvVar21 = (void *)(uint)uVar11;
            pvStack_a8 = extraout_r2;
            if (pvVar21 != (void *)0x20) break;
          }
          EndLine(pvVar21,&pSStack_84,pvStack_a8);
          index_01 = iVar33 + -1;
          goto LAB_00050398;
        }
        iVar24 = UnityEngine.Mathf::Max((void *)0x0,0,index_01 - iVar33,(void *)0x0);
        pSVar19 = System.String::Substring(__this_02,iVar33,iVar24,(void *)0x0);
        if (__this_00 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(__this_00,pSVar19,(void *)0x0);
        if (pvStack_9c == extraout_r3 || extraout_r3 == (void *)0x1) goto LAB_00050606;
        EndLine(pvStack_9c,&pSStack_84,method_04);
        iVar33 = index_01;
        if (index == (System_Text_StringBuilder *)0x20) {
          iVar33 = index_01 + 1;
        }
        pSStack_b0 = (System_Text_StringBuilder *)0x0;
        iStack_a4 = iVar14;
        if (index != (System_Text_StringBuilder *)0x20) {
          iStack_a4 = iVar14 - iVar18;
        }
        pvStack_9c = (void *)((int)pvStack_9c + 1);
        pvStack_a8 = (void *)0x1;
      }
      else {
        pSStack_b0 = index;
      }
      if (!(bVar9 || pBVar31 == (BMSymbol *)0x0)) {
        pSStack_b0 = (System_Text_StringBuilder *)0x0;
        iVar18 = BMSymbol::get_length(pBVar31,(void *)0x0);
        index_01 = iVar18 + index_01 + -1;
      }
    }
LAB_000505d0:
    iVar18 = -iVar33;
    index_01 = index_01 + 1;
    if ((int)pvVar20 <= index_01) goto LAB_000505e0;
    goto LAB_000502b6;
  }
LAB_00050602:
  if (__this_00 == (System_Text_StringBuilder *)0x0) {
LAB_0005061e:
    pUVar15 = (UIFont *)func_0x00e899f0();
    pSVar19 = WrapText(pUVar15,text_00,maxWidth_01,maxLineCount_00,encoding_00,
                       (int)in_stack_ffffff18,(void *)0x0);
    return pSVar19;
  }
LAB_00050606:
  pSVar19 = System.Text.StringBuilder::ToString(__this_00,(void *)0x0);
  return pSVar19;
LAB_000505e0:
  if (iVar33 < index_01) {
    pSVar19 = System.String::Substring(__this_02,iVar33,index_01 - iVar33,(void *)0x0);
    if (__this_00 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
    System.Text.StringBuilder::Append(__this_00,pSVar19,(void *)0x0);
    goto LAB_00050606;
  }
  goto LAB_00050602;
}



// System_String_o* UIFont__WrapText (UIFont_o* __this, System_String_o* text, float maxWidth, int32_t maxLineCount, bool encoding, int32_t symbolStyle, const MethodInfo* method);
// RVA 0x4c090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
UIFont::WrapText(UIFont *__this,System_String *text,float maxWidth,int maxLineCount,bool encoding,
                int symbolStyle,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  ushort uVar7;
  ushort uVar8;
  undefined4 uVar9;
  System_String *pSVar10;
  int iVar11;
  System_Text_StringBuilder *__this_00;
  void *textLength;
  void *pvVar12;
  System_Text_StringBuilder *index;
  System_Text_StringBuilder *pSVar13;
  System_String *pSVar14;
  BMSymbol *__this_01;
  int iVar15;
  BMGlyph *__this_02;
  int iVar16;
  UIFont *__this_03;
  void *method_00;
  void *method_01;
  System_String *text_00;
  void *extraout_r2;
  void *method_02;
  int maxLineCount_00;
  bool encoding_00;
  void *pvVar17;
  int iVar18;
  UnityEngine_Font *__this_04;
  void *method_03;
  int startIndex;
  int index_00;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float maxWidth_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_01 [12];
  undefined8 uVar19;
  void *in_stack_ffffff70;
  System_Text_StringBuilder *pSStack_58;
  void *pvStack_50;
  int iStack_4c;
  void *pvStack_44;
  void *apvStack_3c [3];
  void *pvStack_30;
  System_Text_StringBuilder *pSStack_2c;
  
  pvVar17 = (void *)(uint)encoding;
  if (cRam0141c230 == '\0') {
    uVar9 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar9;
    uVar9 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar9;
    uVar9 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar9;
    uVar9 = func_0x00e8e864(0xe0);
    cRam0141c230 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar9;
    maxWidth = extraout_s0;
  }
  pSStack_2c = (System_Text_StringBuilder *)0x0;
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar4) {
    if (__this->mReplacement != (UIFont *)0x0) {
      pSVar10 = WrapText(__this->mReplacement,text,maxWidth,maxLineCount,encoding,symbolStyle,method
                        );
      return pSVar10;
    }
    goto LAB_0005061e;
  }
  iVar11 = get_size(__this,method_00);
  uVar19 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
  uVar19 = FloatVectorMult(uVar19,CONCAT44(maxLineCount,maxLineCount),2,0x20);
  iVar11 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar19,(void *)(float)uVar19);
  if (iVar11 < 1) {
    return text;
  }
  __this_00 = (System_Text_StringBuilder *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
  c.g = (float)extraout_var._0_4_;
  c.b = (float)extraout_var._4_4_;
  c.a = (float)extraout_var._8_4_;
  c.r = extraout_s0_00;
  System.Text.StringBuilder::_ctor(__this_00,(void *)0x0);
  pSStack_2c = __this_00;
  if (text == (System_String *)0x0) goto LAB_0005061e;
  bVar4 = false;
  textLength = (void *)System.String::get_Length(text,(void *)0x0);
  if ((method != (void *)0x0) && (symbolStyle == 1)) {
    bVar4 = get_hasSymbols(__this,method_01);
  }
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mDynamicFont,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar5) {
    __this_04 = __this->mDynamicFont;
    method_03 = *(void **)PTR_DAT_0127cce0;
    pvVar12 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
    c.g = (float)extraout_var_00._0_4_;
    c.b = (float)extraout_var_00._4_4_;
    c.a = (float)extraout_var_00._8_4_;
    c.r = extraout_s0_01;
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(pvVar12,__this,method_03,(void *)0x0);
    if (__this_04 == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(__this_04,pvVar12,(void *)0x0);
    if (__this->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    in_stack_ffffff70 = (void *)0x0;
    UnityEngine.Font::RequestCharactersInTexture
              (__this->mDynamicFont,text,__this->mDynamicFontSize,__this->mDynamicFontStyle,
               (void *)0x0);
    if (__this->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(__this->mDynamicFont,(void *)0x0,(void *)0x0);
  }
  puVar3 = PTR_DAT_0127cce8;
  puVar2 = PTR_DAT_0127c7d4;
  puVar1 = PTR_DAT_0127c380;
  if (0 < (int)textLength) {
    pvStack_50 = (void *)0x1;
    iVar18 = 0;
    pSStack_58 = (System_Text_StringBuilder *)0x0;
    startIndex = 0;
    index_00 = 0;
    pvStack_44 = (void *)0x1;
    iStack_4c = iVar11;
LAB_000502b6:
    uVar7 = System.String::get_Chars(text,index_00,(void *)0x0);
    index = (System_Text_StringBuilder *)(uint)uVar7;
    if (index == (System_Text_StringBuilder *)0xa) {
      if (pvStack_44 == pvVar17 || pvVar17 == (void *)0x1) goto LAB_000505e0;
      if (startIndex < index_00) {
        pSVar10 = System.String::Substring(text,startIndex,index_00 + 1 + iVar18,(void *)0x0);
        if (__this_00 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(__this_00,pSVar10,(void *)0x0);
      }
      else {
        if (__this_00 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(__this_00,10,(void *)0x0);
      }
      startIndex = index_00 + 1;
LAB_00050398:
      pvStack_44 = (void *)((int)pvStack_44 + 1);
      pSStack_58 = (System_Text_StringBuilder *)0x0;
      pvStack_50 = (void *)0x1;
      iStack_4c = iVar11;
    }
    else {
      if (((index == (System_Text_StringBuilder *)0x20) &&
          (pSStack_58 != (System_Text_StringBuilder *)0x20)) && (startIndex < index_00)) {
        pSVar10 = System.String::Substring(text,startIndex,index_00 + 1 + iVar18,(void *)0x0);
        if (__this_00 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        pvStack_50 = (void *)0x0;
        pSVar13 = System.Text.StringBuilder::Append(__this_00,pSVar10,(void *)0x0);
        startIndex = index_00 + 1;
        pSStack_58 = index;
      }
      else {
        pSVar13 = index;
      }
      if (index == (System_Text_StringBuilder *)0x5b) {
        pSVar13 = (System_Text_StringBuilder *)symbolStyle;
      }
      if ((index == (System_Text_StringBuilder *)0x5b && pSVar13 == (System_Text_StringBuilder *)0x1
          ) && (iVar18 = index_00 + 2, iVar18 < (int)textLength)) {
        pvVar12 = (void *)(index_00 + 1);
        uVar8 = System.String::get_Chars(text,(int)pvVar12,(void *)0x0);
        if ((uVar8 == 0x2d) &&
           (uVar8 = System.String::get_Chars(text,iVar18,(void *)0x0), uVar8 == 0x5d)) {
          index_00 = iVar18;
          goto LAB_000505d0;
        }
        iVar18 = index_00 + 7;
        if ((iVar18 < (int)textLength) &&
           (uVar8 = System.String::get_Chars(text,iVar18,(void *)0x0), uVar8 == 0x5d)) {
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          c = NGUITools::ParseColor(apvStack_3c,(System_String *)0x0,(int)text,pvVar12);
          in_stack_ffffff70 = pvStack_30;
          pSVar10 = NGUITools::EncodeColor((void *)0x0,c,apvStack_3c[0]);
          pSVar14 = System.String::Substring(text,(int)pvVar12,6,(void *)0x0);
          if (pSVar14 != (System_String *)0x0) {
            pSVar14 = System.String::ToUpper(pSVar14,(void *)0x0);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              c.r = (float)func_0x00e97f1c();
              c.g = (float)extraout_var_01._0_4_;
              c.b = (float)extraout_var_01._4_4_;
              c.a = (float)extraout_var_01._8_4_;
            }
            bVar6 = System.String::op_Equality((void *)0x0,pSVar10,pSVar14,(void *)0x0);
            if (bVar6) {
              index_00 = iVar18;
              goto LAB_000505d0;
            }
            goto LAB_00050446;
          }
          goto LAB_0005061e;
        }
      }
LAB_00050446:
      if (bVar4 == true) {
        __this_01 = MatchSymbol(__this,text,index_00,(int)textLength,in_stack_ffffff70);
      }
      else {
        __this_01 = (BMSymbol *)0x0;
      }
      iVar18 = __this->mSpacingX;
      if (bVar5) {
        if (__this->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
        in_stack_ffffff70 = (void *)__this->mDynamicFontStyle;
        bVar6 = UnityEngine.Font::GetCharacterInfo
                          (__this->mDynamicFont,uVar7,
                           *(UnityEngine_CharacterInfo **)(*(int *)puVar3 + 0x50),
                           __this->mDynamicFontSize,(int)in_stack_ffffff70,(void *)0x0);
        if (bVar6) {
          iVar15 = UnityEngine.Mathf::RoundToInt
                             ((void *)0x0,c.r,*(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0x24));
          goto LAB_000504b4;
        }
      }
      else {
        if (__this_01 == (BMSymbol *)0x0) {
          if (__this->mFont != (BMFont *)0x0) {
            __this_02 = BMFont::GetGlyph(__this->mFont,(int)index,(void *)0x0);
            if (__this_02 != (BMGlyph *)0x0) {
              iVar15 = __this_02->advance;
              if (pSStack_58 != (System_Text_StringBuilder *)0x0) {
                iVar16 = BMGlyph::GetKerning(__this_02,(int)pSStack_58,(void *)0x0);
                iVar15 = iVar15 + iVar16;
              }
              iVar18 = iVar18 + iVar15;
              goto LAB_000504be;
            }
            goto LAB_000505d0;
          }
          goto LAB_0005061e;
        }
        iVar15 = BMSymbol::get_advance(__this_01,(void *)0x0);
LAB_000504b4:
        iVar18 = iVar18 + iVar15;
      }
LAB_000504be:
      iStack_4c = iStack_4c - iVar18;
      if (iStack_4c < 0) {
        if ((pvVar17 != (void *)0x1 && pvStack_50 == (void *)0x0) && (pvStack_44 != pvVar17)) {
          for (; pvVar12 = textLength, startIndex < (int)textLength; startIndex = startIndex + 1) {
            uVar7 = System.String::get_Chars(text,startIndex,(void *)0x0);
            pvVar12 = (void *)(uint)uVar7;
            pvStack_50 = extraout_r2;
            if (pvVar12 != (void *)0x20) break;
          }
          EndLine(pvVar12,&pSStack_2c,pvStack_50);
          index_00 = startIndex + -1;
          goto LAB_00050398;
        }
        iVar15 = UnityEngine.Mathf::Max((void *)0x0,0,index_00 - startIndex,(void *)0x0);
        pSVar10 = System.String::Substring(text,startIndex,iVar15,(void *)0x0);
        if (__this_00 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(__this_00,pSVar10,(void *)0x0);
        if (pvStack_44 == pvVar17 || pvVar17 == (void *)0x1) goto LAB_00050606;
        EndLine(pvStack_44,&pSStack_2c,method_02);
        startIndex = index_00;
        if (index == (System_Text_StringBuilder *)0x20) {
          startIndex = index_00 + 1;
        }
        pSStack_58 = (System_Text_StringBuilder *)0x0;
        iStack_4c = iVar11;
        if (index != (System_Text_StringBuilder *)0x20) {
          iStack_4c = iVar11 - iVar18;
        }
        pvStack_44 = (void *)((int)pvStack_44 + 1);
        pvStack_50 = (void *)0x1;
      }
      else {
        pSStack_58 = index;
      }
      if (!(bVar5 || __this_01 == (BMSymbol *)0x0)) {
        pSStack_58 = (System_Text_StringBuilder *)0x0;
        iVar18 = BMSymbol::get_length(__this_01,(void *)0x0);
        index_00 = iVar18 + index_00 + -1;
      }
    }
LAB_000505d0:
    iVar18 = -startIndex;
    index_00 = index_00 + 1;
    if ((int)textLength <= index_00) goto LAB_000505e0;
    goto LAB_000502b6;
  }
LAB_00050602:
  if (__this_00 == (System_Text_StringBuilder *)0x0) {
LAB_0005061e:
    __this_03 = (UIFont *)func_0x00e899f0();
    pSVar10 = WrapText(__this_03,text_00,maxWidth_00,maxLineCount_00,encoding_00,
                       (int)in_stack_ffffff70,(void *)0x0);
    return pSVar10;
  }
LAB_00050606:
  pSVar10 = System.Text.StringBuilder::ToString(__this_00,(void *)0x0);
  return pSVar10;
LAB_000505e0:
  if (startIndex < index_00) {
    pSVar10 = System.String::Substring(text,startIndex,index_00 - startIndex,(void *)0x0);
    if (__this_00 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
    System.Text.StringBuilder::Append(__this_00,pSVar10,(void *)0x0);
    goto LAB_00050606;
  }
  goto LAB_00050602;
}



// System_String_o* UIFont__WrapText (UIFont_o* __this, System_String_o* text, float maxWidth, int32_t maxLineCount, bool encoding, const MethodInfo* method);
// RVA 0x4c624

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
UIFont::WrapText(UIFont *__this,System_String *text,float maxWidth,int maxLineCount,bool encoding,
                void *method)

{
  System_String *pSVar1;
  
  pSVar1 = WrapText(__this,text,maxWidth,maxLineCount,encoding,(int)method,(void *)0x0);
  return pSVar1;
}



// System_String_o* UIFont__WrapText (UIFont_o* __this, System_String_o* text, float maxWidth, int32_t maxLineCount, const MethodInfo* method);
// RVA 0x4c63c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
UIFont::WrapText(UIFont *__this,System_String *text,float maxWidth,int maxLineCount,void *method)

{
  System_String *pSVar1;
  
  pSVar1 = WrapText(__this,text,maxWidth,maxLineCount,SUB41(method,0),0,(void *)0x0);
  return pSVar1;
}



// void UIFont__Align (UIFont_o* __this, BetterList_Vector3__o* verts, int32_t indexOffset, int32_t alignment, int32_t x, int32_t lineWidth, const MethodInfo* method);
// RVA 0x4c658

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::Align(UIFont *__this,void *verts,int indexOffset,int alignment,int x,int lineWidth,
                  void *method)

{
  bool bVar1;
  UIFont *x_00;
  void *pvVar2;
  BMSymbol *__this_00;
  UnityEngine_Material *pUVar3;
  UnityEngine_Texture *value;
  int iVar4;
  int iVar5;
  UIFont *__this_01;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Object *y;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  UIFont *value_00;
  int unaff_r5;
  undefined1 *puVar6;
  void *unaff_r11;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  float fVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined4 extraout_s1;
  uint extraout_s1_00;
  undefined8 uVar13;
  undefined1 auStack_c0 [128];
  
  puVar6 = auStack_c0 + 0xb8;
  if ((alignment != 0) && (iVar4 = get_size(__this,verts), 0 < iVar4)) {
    uVar11 = FixedToFP(CONCAT44(lineWidth - x,lineWidth - x),0,0,0,0x20);
    uVar11 = FloatVectorMult(uVar11,0x3f0000003f000000,2,0x20);
    iVar4 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar11,(void *)(float)uVar11);
    uVar11 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    iVar5 = get_size(__this,method_01);
    iVar4 = indexOffset;
    if (verts == (void *)0x0) {
LAB_00050766:
      uVar8 = 0x5076b;
      __this_01 = (UIFont *)func_0x00e899f0();
      puVar7 = (undefined4 *)(auStack_c0 + 0x80);
      do {
        puVar7[-1] = uVar8;
        puVar7[-2] = puVar6;
        puVar7[-3] = alignment;
        puVar7[-4] = unaff_r5;
        puVar7[-5] = iVar4;
        puVar7[-6] = unaff_r11;
        puVar7[-7] = verts;
        puVar7[-8] = __this;
        if (cRam0141c220 == '\0') {
          uVar8 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar8;
          uVar8 = func_0x00e8e864(0x800000d3);
          *(undefined4 *)PTR_DAT_0127cbf4 = uVar8;
          cRam0141c220 = '\x01';
        }
        value_00 = (UIFont *)0x0;
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_01->mReplacement,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        pvVar2 = method_00;
        if (bVar1) {
          x_00 = __this_01;
          if (__this_01->mReplacement != (UIFont *)0x0) {
            MarkAsDirty(__this_01->mReplacement,method_00);
            pvVar2 = extraout_r1;
            goto LAB_0004ebd8;
          }
        }
        else {
LAB_0004ebd8:
          RecalculateDynamicOffset(__this_01,pvVar2);
          __this_01->mSprite = (UIAtlas_Sprite *)0x0;
          puVar7[-0xb] = PTR_DAT_0127c7d4;
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          puVar7[-0xc] = __this_01;
          x_00 = NGUITools::FindActive<UILabel>((void *)0x0,*(void **)PTR_DAT_0127cbf4);
          if (x_00 != (UIFont *)0x0) {
            unaff_r11 = (x_00->m_UnityRuntimeReferenceData).cachedPtr;
            if (0 < (int)unaff_r11) {
              verts = &x_00->mMat;
              __this = (UIFont *)0x0;
              do {
                if ((x_00->m_UnityRuntimeReferenceData).cachedPtr <= __this) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                alignment = *(int *)((int)verts + __this * 4);
                if ((UILabel *)alignment == (UILabel *)0x0) goto LAB_0004ecfe;
                bVar1 = UnityEngine.Behaviour::get_enabled
                                  ((UnityEngine_Behaviour *)alignment,(void *)0x0);
                if (bVar1) {
                  value_00 = (UIFont *)
                             UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)alignment,(void *)0x0);
                  if (((*(byte *)(*(int *)puVar7[-0xb] + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar7[-0xb] + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar1 = NGUITools::GetActive
                                    ((void *)0x0,(UnityEngine_GameObject *)value_00,(void *)0x0);
                  if ((bVar1) &&
                     (bVar1 = CheckIfRelated((void *)0x1,(UIFont *)puVar7[-0xc],
                                             ((UILabel *)alignment)->mFont,method_04), bVar1)) {
                    value_00 = ((UILabel *)alignment)->mFont;
                    UILabel::set_font((UILabel *)alignment,(UIFont *)0x0,method_02);
                    UILabel::set_font((UILabel *)alignment,value_00,method_03);
                  }
                }
                __this = (UIFont *)((int)&__this->klass + 1);
              } while ((int)__this < (int)unaff_r11);
            }
            value_00 = (UIFont *)puVar7[-0xc];
            if (value_00->mSymbols != (void *)0x0) {
              func_0x00e97d5c(puVar7 + -10,0x14);
              uVar11 = (**(code **)puVar7[-9])(puVar7[-10]);
              pvVar2 = (void *)((ulonglong)uVar11 >> 0x20);
              x_00 = (UIFont *)uVar11;
              if ((int)x_00 < 1) {
                return;
              }
              __this = (UIFont *)(puVar7 + -10);
              alignment = 0;
              while (pvVar2 = get_symbols(value_00,pvVar2), pvVar2 != (void *)0x0) {
                func_0x00e97d5c(__this,0x1f);
                __this_00 = (BMSymbol *)(**(code **)puVar7[-9])(puVar7[-10],alignment);
                if (__this_00 == (BMSymbol *)0x0) break;
                BMSymbol::MarkAsDirty(__this_00,(void *)0x0);
                alignment = (int)&((UILabel *)alignment)->klass + 1;
                pvVar2 = extraout_r1_00;
                if ((int)x_00 <= alignment) {
                  return;
                }
              }
            }
          }
        }
LAB_0004ecfe:
        iVar4 = func_0x00e899f0();
        puVar7[-0xd] = 0x4ed03;
        puVar7[-0xe] = puVar7 + -2;
        puVar7[-0xf] = x_00;
        puVar9 = puVar7 + -0x10;
        *puVar9 = value_00;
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
                          ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x30),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          iVar5 = *(int *)(iVar4 + 0x30);
          if (iVar5 != 0) {
            puVar7[-0xd] = puVar7[-0xd];
            puVar7[-0xe] = puVar7[-0xe];
            puVar7[-0xf] = *puVar9;
            do {
              bVar1 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x20),
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (!bVar1) {
                return;
              }
              iVar5 = *(int *)(iVar5 + 0x20);
            } while (iVar5 != 0);
            func_0x00e899f0();
            return;
          }
        }
        else {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x10),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          x_00 = (UIFont *)(uint)bVar1;
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x40),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (x_00 == (UIFont *)0x1) {
            if (!bVar1) {
              return;
            }
            if (*(UnityEngine_Font **)(iVar4 + 0x40) != (UnityEngine_Font *)0x0) {
              x_00 = *(UIFont **)(iVar4 + 0x10);
              pUVar3 = UnityEngine.Font::get_material
                                 (*(UnityEngine_Font **)(iVar4 + 0x40),(void *)0x0);
              bVar1 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)pUVar3
                                 ,(void *)0x0);
              if (!bVar1) {
                return;
              }
              if (*(UnityEngine_Font **)(iVar4 + 0x40) != (UnityEngine_Font *)0x0) {
                x_00 = *(UIFont **)(iVar4 + 0x10);
                pUVar3 = UnityEngine.Font::get_material
                                   (*(UnityEngine_Font **)(iVar4 + 0x40),(void *)0x0);
                if ((pUVar3 != (UnityEngine_Material *)0x0) &&
                   (value = UnityEngine.Material::get_mainTexture(pUVar3,(void *)0x0),
                   x_00 != (UIFont *)0x0)) {
                  UnityEngine.Material::set_mainTexture
                            ((UnityEngine_Material *)x_00,value,(void *)0x0);
                  return;
                }
              }
            }
          }
          else {
            if (!bVar1) {
              return;
            }
            iVar5 = *(int *)(iVar4 + 0x40);
            if (iVar5 != 0) {
              puVar7[-0xd] = puVar7[-0xd];
              puVar7[-0xe] = puVar7[-0xe];
              puVar7[-0xf] = puVar7[-0xf];
              puVar7[-0x10] = *puVar9;
              if (pcRam014243d8 == (code *)0x0) {
                pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
              }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam014243d8)(iVar5);
              return;
            }
          }
        }
        uVar11 = func_0x00e899f0();
        y = (UnityEngine_Object *)((ulonglong)uVar11 >> 0x20);
        __this_01 = (UIFont *)uVar11;
        puVar7[-0x11] = 0x4edc3;
        puVar7[-0x12] = puVar7 + -0xe;
        puVar7[-0x13] = x_00;
        puVar7[-0x14] = iVar4;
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
        iVar4 = puVar7[-0x14];
        unaff_r5 = puVar7[-0x13];
        puVar6 = (undefined1 *)puVar7[-0x12];
        uVar8 = puVar7[-0x11];
        puVar7 = puVar9;
      } while( true );
    }
    lVar12 = FloatVectorMax(0,uVar11,2,0x20);
    uVar11 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    alignment = indexOffset * 0xc + 0x10;
    fVar10 = (float)lVar12;
    for (; uVar8 = (undefined4)((ulonglong)lVar12 >> 0x20), indexOffset < *(int *)((int)verts + 0xc)
        ; indexOffset = indexOffset + 1) {
      iVar4 = *(int *)((int)verts + 8);
      if (iVar4 == 0) goto LAB_00050766;
      if (*(uint *)(iVar4 + 0xc) <= (uint)indexOffset) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar8 = extraout_s1;
      }
      unaff_r5 = *(int *)((int)verts + 8);
      puVar7 = (undefined4 *)((int)&((UILabel *)alignment)->klass + iVar4);
      lVar12 = CONCAT44(uVar8,*puVar7);
      if (unaff_r5 == 0) goto LAB_00050766;
      uVar13 = FloatVectorAdd((ulonglong)(uint)(fVar10 / (float)uVar11),lVar12,2);
      __this = (UIFont *)puVar7[1];
      unaff_r11 = (void *)puVar7[2];
      if (*(uint *)(unaff_r5 + 0xc) <= (uint)indexOffset) {
        func_0x00e89b48();
        func_0x00e89944();
        lVar12 = (ulonglong)extraout_s1_00 << 0x20;
      }
      puVar7 = (undefined4 *)((int)&((UILabel *)alignment)->klass + unaff_r5);
      alignment = (int)&(((UILabel *)alignment)->m_UnityRuntimeReferenceData).cachedPtr;
      *puVar7 = (int)uVar13;
      puVar7[1] = __this;
      puVar7[2] = unaff_r11;
    }
  }
  return;
}



// void UIFont__OnFontChanged (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4c76c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::OnFontChanged(UIFont *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UIFont *x;
  void *pvVar3;
  BMSymbol *__this_00;
  int iVar4;
  int iVar5;
  UnityEngine_Material *pUVar6;
  UnityEngine_Texture *value;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Object *y;
  void *method_01;
  void *method_02;
  void *method_03;
  UIFont *value_00;
  int unaff_r4;
  undefined4 unaff_r5;
  UILabel *unaff_r6;
  undefined4 unaff_r7;
  undefined4 *unaff_r8;
  UnityEngine_Material **unaff_r10;
  void *unaff_r11;
  undefined4 *puVar7;
  undefined4 unaff_lr;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  puVar7 = (undefined4 *)register0x00000054;
  do {
    puVar7[-1] = unaff_lr;
    puVar7[-2] = unaff_r7;
    puVar7[-3] = unaff_r6;
    puVar7[-4] = unaff_r5;
    puVar7[-5] = unaff_r4;
    puVar7[-6] = unaff_r11;
    puVar7[-7] = unaff_r10;
    puVar7[-8] = unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar2 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar2;
      cRam0141c220 = '\x01';
    }
    value_00 = (UIFont *)0x0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar3 = method_00;
    if (bVar1) {
      x = __this;
      if (__this->mReplacement != (UIFont *)0x0) {
        MarkAsDirty(__this->mReplacement,method_00);
        pvVar3 = extraout_r1;
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(__this,pvVar3);
      __this->mSprite = (UIAtlas_Sprite *)0x0;
      puVar7[-0xb] = PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar7[-0xc] = __this;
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
            bVar1 = UnityEngine.Behaviour::get_enabled
                              ((UnityEngine_Behaviour *)unaff_r6,(void *)0x0);
            if (bVar1) {
              value_00 = (UIFont *)
                         UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)unaff_r6,(void *)0x0);
              if (((*(byte *)(*(int *)puVar7[-0xb] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar7[-0xb] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar1 = NGUITools::GetActive
                                ((void *)0x0,(UnityEngine_GameObject *)value_00,(void *)0x0);
              if ((bVar1) &&
                 (bVar1 = CheckIfRelated((void *)0x1,(UIFont *)puVar7[-0xc],unaff_r6->mFont,
                                         method_03), bVar1)) {
                value_00 = unaff_r6->mFont;
                UILabel::set_font(unaff_r6,(UIFont *)0x0,method_01);
                UILabel::set_font(unaff_r6,value_00,method_02);
              }
            }
            unaff_r8 = (undefined4 *)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < (int)unaff_r11);
        }
        value_00 = (UIFont *)puVar7[-0xc];
        if (value_00->mSymbols != (void *)0x0) {
          func_0x00e97d5c(puVar7 + -10,0x14);
          uVar9 = (**(code **)puVar7[-9])(puVar7[-10]);
          pvVar3 = (void *)((ulonglong)uVar9 >> 0x20);
          x = (UIFont *)uVar9;
          if ((int)x < 1) {
            return;
          }
          unaff_r8 = puVar7 + -10;
          unaff_r6 = (UILabel *)0x0;
          while (pvVar3 = get_symbols(value_00,pvVar3), pvVar3 != (void *)0x0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            __this_00 = (BMSymbol *)(**(code **)puVar7[-9])(puVar7[-10],unaff_r6);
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
    puVar7[-0xd] = 0x4ed03;
    puVar7[-0xe] = puVar7 + -2;
    puVar7[-0xf] = x;
    puVar8 = puVar7 + -0x10;
    *puVar8 = value_00;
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
      iVar5 = *(int *)(iVar4 + 0x30);
      if (iVar5 != 0) {
        puVar7[-0xd] = puVar7[-0xd];
        puVar7[-0xe] = puVar7[-0xe];
        puVar7[-0xf] = *puVar8;
        do {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x20),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar1) {
            return;
          }
          iVar5 = *(int *)(iVar5 + 0x20);
        } while (iVar5 != 0);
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
          pUVar6 = UnityEngine.Font::get_material(*(UnityEngine_Font **)(iVar4 + 0x40),(void *)0x0);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)pUVar6,
                             (void *)0x0);
          if (!bVar1) {
            return;
          }
          if (*(UnityEngine_Font **)(iVar4 + 0x40) != (UnityEngine_Font *)0x0) {
            x = *(UIFont **)(iVar4 + 0x10);
            pUVar6 = UnityEngine.Font::get_material
                               (*(UnityEngine_Font **)(iVar4 + 0x40),(void *)0x0);
            if ((pUVar6 != (UnityEngine_Material *)0x0) &&
               (value = UnityEngine.Material::get_mainTexture(pUVar6,(void *)0x0),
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
        iVar5 = *(int *)(iVar4 + 0x40);
        if (iVar5 != 0) {
          puVar7[-0xd] = puVar7[-0xd];
          puVar7[-0xe] = puVar7[-0xe];
          puVar7[-0xf] = puVar7[-0xf];
          puVar7[-0x10] = *puVar8;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014243d8)(iVar5);
          return;
        }
      }
    }
    uVar9 = func_0x00e899f0();
    y = (UnityEngine_Object *)((ulonglong)uVar9 >> 0x20);
    __this = (UIFont *)uVar9;
    puVar7[-0x11] = 0x4edc3;
    puVar7[-0x12] = puVar7 + -0xe;
    puVar7[-0x13] = x;
    puVar7[-0x14] = iVar4;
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
    unaff_r4 = puVar7[-0x14];
    unaff_r5 = puVar7[-0x13];
    unaff_r7 = puVar7[-0x12];
    unaff_lr = puVar7[-0x11];
    puVar7 = puVar8;
  } while( true );
}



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



// BMSymbol_o* UIFont__GetSymbol (UIFont_o* __this, System_String_o* sequence, bool createIfMissing, const MethodInfo* method);
// RVA 0x4d570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BMSymbol *
UIFont::GetSymbol(UIFont *__this,System_String *sequence,bool createIfMissing,void *method)

{
  bool bVar1;
  UIFont *x;
  BMSymbol *extraout_r0;
  uint uVar2;
  int iVar3;
  UnityEngine_Material *pUVar4;
  UnityEngine_Texture *value;
  undefined4 uVar5;
  BMSymbol *pBVar6;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Object *y;
  void *method_01;
  void *method_02;
  void *extraout_r2;
  void *pvVar7;
  void *extraout_r2_00;
  void *method_03;
  void *method_04;
  UIFont *value_00;
  uint uVar8;
  UIFont *__this_00;
  uint unaff_r5;
  UILabel *unaff_r6;
  System_String *unaff_r8;
  UnityEngine_Material **ppUVar9;
  UnityEngine_Material **unaff_r10;
  uint *puVar10;
  uint *puVar11;
  undefined8 uVar12;
  uint uStack_34;
  uint uStack_30;
  System_String *pSStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_30 = (uint)createIfMissing;
  uVar2 = (int)register0x00000054 - 8;
  uVar8 = 0x141c238;
  pSStack_2c = sequence;
  if (cRam0141c238 == '\0') {
    unaff_r5 = 1;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0xa9);
    cRam0141c238 = '\x01';
    *(undefined4 *)PTR_DAT_0127c9b4 = uVar5;
  }
  ppUVar9 = unaff_r10;
  if (__this->mSymbols != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,0x14);
    unaff_r5 = (*(code *)*uStack_24)(uStack_28);
    ppUVar9 = (UnityEngine_Material **)PTR_DAT_0127c380;
    if (0 < (int)unaff_r5) {
      uVar8 = 0;
      do {
        if (__this->mSymbols == (void *)0x0) goto LAB_00051688;
        func_0x00e97d5c(&uStack_28,0x1f);
        unaff_r6 = (UILabel *)(*(code *)*uStack_24)(uStack_28,uVar8);
        if (unaff_r6 == (UILabel *)0x0) goto LAB_00051688;
        unaff_r8 = (System_String *)(unaff_r6->m_UnityRuntimeReferenceData).instanceID;
        if (((*(byte *)((int)*ppUVar9 + 0xad) & 1) != 0) && (*(int *)((int)*ppUVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar1 = System.String::op_Equality((void *)0x0,unaff_r8,pSStack_2c,(void *)0x0);
        if (bVar1) {
          return (BMSymbol *)unaff_r6;
        }
        uVar8 = uVar8 + 1;
        unaff_r10 = ppUVar9;
      } while ((int)uVar8 < (int)unaff_r5);
    }
    ppUVar9 = unaff_r10;
    if (uStack_30 == 1) {
      unaff_r6 = (UILabel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c9b4);
      BMSymbol::_ctor((BMSymbol *)unaff_r6,(void *)0x0);
      pvVar7 = extraout_r2;
      if (unaff_r6 != (UILabel *)0x0) {
        (unaff_r6->m_UnityRuntimeReferenceData).instanceID = (int)pSStack_2c;
        pvVar7 = __this->mSymbols;
      }
      if (unaff_r6 == (UILabel *)0x0 || pvVar7 == (void *)0x0) goto LAB_00051688;
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*uStack_24)(uStack_28,unaff_r6);
    }
    else {
      unaff_r6 = (UILabel *)0x0;
    }
    return (BMSymbol *)unaff_r6;
  }
LAB_00051688:
  uVar12 = func_0x00e899f0();
  __this_00 = (UIFont *)uVar12;
  uStack_34 = 0x5168d;
  pBVar6 = GetSymbol(__this_00,(System_String *)((ulonglong)uVar12 >> 0x20),true,method_04);
  if (pBVar6 == (BMSymbol *)0x0) {
    pBVar6 = (BMSymbol *)func_0x00e899f0();
  }
  pBVar6->spriteName = extraout_r2_00;
  puVar10 = &uStack_30;
  do {
    puVar10[-1] = uStack_34;
    puVar10[-2] = uVar2;
    puVar10[-3] = (uint)unaff_r6;
    puVar10[-4] = unaff_r5;
    puVar10[-5] = uVar8;
    puVar10[-6] = (uint)__this;
    puVar10[-7] = (uint)ppUVar9;
    puVar10[-8] = (uint)unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar5 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
      uVar5 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar5;
      cRam0141c220 = '\x01';
    }
    value_00 = (UIFont *)0x0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_00->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar7 = method_00;
    if (bVar1) {
      x = __this_00;
      if (__this_00->mReplacement != (UIFont *)0x0) {
        MarkAsDirty(__this_00->mReplacement,method_00);
        pvVar7 = extraout_r1;
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(__this_00,pvVar7);
      __this_00->mSprite = (UIAtlas_Sprite *)0x0;
      puVar10[-0xb] = (uint)PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar10[-0xc] = (uint)__this_00;
      x = NGUITools::FindActive<UILabel>((void *)0x0,*(void **)PTR_DAT_0127cbf4);
      if (x != (UIFont *)0x0) {
        __this = (x->m_UnityRuntimeReferenceData).cachedPtr;
        if (0 < (int)__this) {
          ppUVar9 = &x->mMat;
          unaff_r8 = (System_String *)0x0;
          do {
            if ((x->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = (UILabel *)ppUVar9[(int)unaff_r8];
            if (unaff_r6 == (UILabel *)0x0) goto LAB_0004ecfe;
            bVar1 = UnityEngine.Behaviour::get_enabled
                              ((UnityEngine_Behaviour *)unaff_r6,(void *)0x0);
            if (bVar1) {
              value_00 = (UIFont *)
                         UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)unaff_r6,(void *)0x0);
              if (((*(byte *)(*(int *)puVar10[-0xb] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar10[-0xb] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar1 = NGUITools::GetActive
                                ((void *)0x0,(UnityEngine_GameObject *)value_00,(void *)0x0);
              if ((bVar1) &&
                 (bVar1 = CheckIfRelated((void *)0x1,(UIFont *)puVar10[-0xc],unaff_r6->mFont,
                                         method_03), bVar1)) {
                value_00 = unaff_r6->mFont;
                UILabel::set_font(unaff_r6,(UIFont *)0x0,method_01);
                UILabel::set_font(unaff_r6,value_00,method_02);
              }
            }
            unaff_r8 = (System_String *)((int)&unaff_r8->klass + 1);
          } while ((int)unaff_r8 < (int)__this);
        }
        value_00 = (UIFont *)puVar10[-0xc];
        if (value_00->mSymbols != (void *)0x0) {
          func_0x00e97d5c(puVar10 + -10,0x14);
          uVar12 = (**(code **)puVar10[-9])(puVar10[-10]);
          pvVar7 = (void *)((ulonglong)uVar12 >> 0x20);
          x = (UIFont *)uVar12;
          if ((int)x < 1) {
            return (BMSymbol *)x;
          }
          unaff_r8 = (System_String *)(puVar10 + -10);
          unaff_r6 = (UILabel *)0x0;
          while (pvVar7 = get_symbols(value_00,pvVar7), pvVar7 != (void *)0x0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            pBVar6 = (BMSymbol *)(**(code **)puVar10[-9])(puVar10[-10],unaff_r6);
            if (pBVar6 == (BMSymbol *)0x0) break;
            BMSymbol::MarkAsDirty(pBVar6,(void *)0x0);
            unaff_r6 = (UILabel *)((int)&unaff_r6->klass + 1);
            pvVar7 = extraout_r1_00;
            if ((int)x <= (int)unaff_r6) {
              return extraout_r0;
            }
          }
        }
      }
    }
LAB_0004ecfe:
    uVar2 = func_0x00e899f0();
    puVar10[-0xd] = 0x4ed03;
    puVar10[-0xe] = (uint)(puVar10 + -2);
    puVar10[-0xf] = (uint)x;
    puVar11 = puVar10 + -0x10;
    *puVar11 = (uint)value_00;
    do {
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(uVar2 + 0x34),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) goto LAB_0004ed24;
      uVar2 = *(uint *)(uVar2 + 0x34);
    } while (uVar2 != 0);
    func_0x00e899f0();
LAB_0004ed24:
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(uVar2 + 0x30),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      iVar3 = *(int *)(uVar2 + 0x30);
      if (iVar3 != 0) {
        puVar10[-0xd] = puVar10[-0xd];
        puVar10[-0xe] = puVar10[-0xe];
        puVar10[-0xf] = *puVar11;
        break;
      }
    }
    else {
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(uVar2 + 0x10),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      x = (UIFont *)(uint)bVar1;
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(uVar2 + 0x40),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (x == (UIFont *)0x1) {
        if (!bVar1) {
LAB_0004eda2:
          return *(BMSymbol **)(uVar2 + 0x10);
        }
        if (*(UnityEngine_Font **)(uVar2 + 0x40) != (UnityEngine_Font *)0x0) {
          x = *(UIFont **)(uVar2 + 0x10);
          pUVar4 = UnityEngine.Font::get_material(*(UnityEngine_Font **)(uVar2 + 0x40),(void *)0x0);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)pUVar4,
                             (void *)0x0);
          if (!bVar1) goto LAB_0004eda2;
          if (*(UnityEngine_Font **)(uVar2 + 0x40) != (UnityEngine_Font *)0x0) {
            x = *(UIFont **)(uVar2 + 0x10);
            pUVar4 = UnityEngine.Font::get_material
                               (*(UnityEngine_Font **)(uVar2 + 0x40),(void *)0x0);
            if ((pUVar4 != (UnityEngine_Material *)0x0) &&
               (value = UnityEngine.Material::get_mainTexture(pUVar4,(void *)0x0),
               x != (UIFont *)0x0)) {
              UnityEngine.Material::set_mainTexture((UnityEngine_Material *)x,value,(void *)0x0);
              goto LAB_0004eda2;
            }
          }
        }
      }
      else {
        if (!bVar1) {
          return (BMSymbol *)0x0;
        }
        iVar3 = *(int *)(uVar2 + 0x40);
        if (iVar3 != 0) {
          puVar10[-0xd] = puVar10[-0xd];
          puVar10[-0xe] = puVar10[-0xe];
          puVar10[-0xf] = puVar10[-0xf];
          puVar10[-0x10] = *puVar11;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          pBVar6 = (BMSymbol *)(*pcRam014243d8)(iVar3);
          return pBVar6;
        }
      }
    }
    uVar12 = func_0x00e899f0();
    y = (UnityEngine_Object *)((ulonglong)uVar12 >> 0x20);
    __this_00 = (UIFont *)uVar12;
    puVar10[-0x11] = 0x4edc3;
    puVar10[-0x12] = (uint)(puVar10 + -0xe);
    puVar10[-0x13] = (uint)x;
    puVar10[-0x14] = uVar2;
    do {
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_00->mReplacement,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) goto LAB_0004ede6;
      __this_00 = __this_00->mReplacement;
    } while (__this_00 != (UIFont *)0x0);
    func_0x00e899f0();
LAB_0004ede6:
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_00->mMat,y,(void *)0x0);
    if ((BMSymbol *)(uint)bVar1 != (BMSymbol *)0x1) {
      return (BMSymbol *)(uint)bVar1;
    }
    __this_00->mPMA = -1;
    __this_00->mMat = (UnityEngine_Material *)y;
    uVar8 = puVar10[-0x14];
    unaff_r5 = puVar10[-0x13];
    uVar2 = puVar10[-0x12];
    uStack_34 = puVar10[-0x11];
    puVar10 = puVar11;
  } while( true );
  while (iVar3 = *(int *)(iVar3 + 0x20), iVar3 != 0) {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x20),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) goto LAB_00048dd4;
  }
  func_0x00e899f0();
LAB_00048dd4:
  return *(BMSymbol **)(iVar3 + 0x10);
}



// void UIFont__AddSymbol (UIFont_o* __this, System_String_o* sequence, System_String_o* spriteName, const MethodInfo* method);
// RVA 0x4d68c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::AddSymbol(UIFont *__this,System_String *sequence,System_String *spriteName,void *method
                      )

{
  bool bVar1;
  undefined4 uVar2;
  UIFont *x;
  void *pvVar3;
  int iVar4;
  int iVar5;
  UnityEngine_Material *pUVar6;
  UnityEngine_Texture *value;
  BMSymbol *pBVar7;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Object *y;
  void *method_01;
  void *method_02;
  void *method_03;
  UIFont *value_00;
  int unaff_r4;
  undefined4 unaff_r5;
  UILabel *unaff_r6;
  undefined4 unaff_r7;
  undefined4 *unaff_r8;
  UnityEngine_Material **unaff_r10;
  void *unaff_r11;
  undefined4 *puVar8;
  undefined4 unaff_lr;
  undefined4 *puVar9;
  undefined8 uVar10;
  
  pBVar7 = GetSymbol(__this,sequence,true,method);
  if (pBVar7 == (BMSymbol *)0x0) {
    pBVar7 = (BMSymbol *)func_0x00e899f0();
  }
  pBVar7->spriteName = spriteName;
  puVar8 = (undefined4 *)register0x00000054;
  do {
    puVar8[-1] = unaff_lr;
    puVar8[-2] = unaff_r7;
    puVar8[-3] = unaff_r6;
    puVar8[-4] = unaff_r5;
    puVar8[-5] = unaff_r4;
    puVar8[-6] = unaff_r11;
    puVar8[-7] = unaff_r10;
    puVar8[-8] = unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar2 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar2;
      cRam0141c220 = '\x01';
    }
    value_00 = (UIFont *)0x0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar3 = method_00;
    if (bVar1) {
      x = __this;
      if (__this->mReplacement != (UIFont *)0x0) {
        MarkAsDirty(__this->mReplacement,method_00);
        pvVar3 = extraout_r1;
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(__this,pvVar3);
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
            unaff_r6 = (UILabel *)unaff_r10[(int)unaff_r8];
            if (unaff_r6 == (UILabel *)0x0) goto LAB_0004ecfe;
            bVar1 = UnityEngine.Behaviour::get_enabled
                              ((UnityEngine_Behaviour *)unaff_r6,(void *)0x0);
            if (bVar1) {
              value_00 = (UIFont *)
                         UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)unaff_r6,(void *)0x0);
              if (((*(byte *)(*(int *)puVar8[-0xb] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar8[-0xb] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar1 = NGUITools::GetActive
                                ((void *)0x0,(UnityEngine_GameObject *)value_00,(void *)0x0);
              if ((bVar1) &&
                 (bVar1 = CheckIfRelated((void *)0x1,(UIFont *)puVar8[-0xc],unaff_r6->mFont,
                                         method_03), bVar1)) {
                value_00 = unaff_r6->mFont;
                UILabel::set_font(unaff_r6,(UIFont *)0x0,method_01);
                UILabel::set_font(unaff_r6,value_00,method_02);
              }
            }
            unaff_r8 = (undefined4 *)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < (int)unaff_r11);
        }
        value_00 = (UIFont *)puVar8[-0xc];
        if (value_00->mSymbols != (void *)0x0) {
          func_0x00e97d5c(puVar8 + -10,0x14);
          uVar10 = (**(code **)puVar8[-9])(puVar8[-10]);
          pvVar3 = (void *)((ulonglong)uVar10 >> 0x20);
          x = (UIFont *)uVar10;
          if ((int)x < 1) {
            return;
          }
          unaff_r8 = puVar8 + -10;
          unaff_r6 = (UILabel *)0x0;
          while (pvVar3 = get_symbols(value_00,pvVar3), pvVar3 != (void *)0x0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            pBVar7 = (BMSymbol *)(**(code **)puVar8[-9])(puVar8[-10],unaff_r6);
            if (pBVar7 == (BMSymbol *)0x0) break;
            BMSymbol::MarkAsDirty(pBVar7,(void *)0x0);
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
    puVar8[-0xd] = 0x4ed03;
    puVar8[-0xe] = puVar8 + -2;
    puVar8[-0xf] = x;
    puVar9 = puVar8 + -0x10;
    *puVar9 = value_00;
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
      iVar5 = *(int *)(iVar4 + 0x30);
      if (iVar5 != 0) {
        puVar8[-0xd] = puVar8[-0xd];
        puVar8[-0xe] = puVar8[-0xe];
        puVar8[-0xf] = *puVar9;
        do {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x20),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar1) {
            return;
          }
          iVar5 = *(int *)(iVar5 + 0x20);
        } while (iVar5 != 0);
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
          pUVar6 = UnityEngine.Font::get_material(*(UnityEngine_Font **)(iVar4 + 0x40),(void *)0x0);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)pUVar6,
                             (void *)0x0);
          if (!bVar1) {
            return;
          }
          if (*(UnityEngine_Font **)(iVar4 + 0x40) != (UnityEngine_Font *)0x0) {
            x = *(UIFont **)(iVar4 + 0x10);
            pUVar6 = UnityEngine.Font::get_material
                               (*(UnityEngine_Font **)(iVar4 + 0x40),(void *)0x0);
            if ((pUVar6 != (UnityEngine_Material *)0x0) &&
               (value = UnityEngine.Material::get_mainTexture(pUVar6,(void *)0x0),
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
        iVar5 = *(int *)(iVar4 + 0x40);
        if (iVar5 != 0) {
          puVar8[-0xd] = puVar8[-0xd];
          puVar8[-0xe] = puVar8[-0xe];
          puVar8[-0xf] = puVar8[-0xf];
          puVar8[-0x10] = *puVar9;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014243d8)(iVar5);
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
    puVar8[-0x14] = iVar4;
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
    unaff_r4 = puVar8[-0x14];
    unaff_r5 = puVar8[-0x13];
    unaff_r7 = puVar8[-0x12];
    unaff_lr = puVar8[-0x11];
    puVar8 = puVar9;
  } while( true );
}



// void UIFont__RemoveSymbol (UIFont_o* __this, System_String_o* sequence, const MethodInfo* method);
// RVA 0x4d6b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::RemoveSymbol(UIFont *__this,System_String *sequence,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UIFont *x;
  int iVar3;
  int iVar4;
  UnityEngine_Material *pUVar5;
  UnityEngine_Texture *value;
  BMSymbol *pBVar6;
  void *pvVar7;
  BMSymbol *pBVar8;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Object *y;
  void *method_01;
  void *extraout_r1_01;
  void *method_02;
  void *method_03;
  void *extraout_r2;
  void *method_04;
  void *in_r3;
  void *method_05;
  UIFont *value_00;
  UIFont *__this_00;
  UILabel *unaff_r6;
  undefined4 *unaff_r8;
  UnityEngine_Material **unaff_r10;
  void *unaff_r11;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar3 = (int)register0x00000054 + -8;
  pBVar6 = GetSymbol(__this,sequence,false,in_r3);
  pvVar7 = method_01;
  if (pBVar6 != (BMSymbol *)0x0) {
    pvVar7 = get_symbols(__this,method_01);
    if (pvVar7 == (void *)0x0) {
      uVar11 = func_0x00e899f0();
      __this_00 = (UIFont *)uVar11;
      uStack_1c = 0x516ed;
      pBVar8 = GetSymbol(__this_00,(System_String *)((ulonglong)uVar11 >> 0x20),false,method_05);
      if (pBVar8 != (BMSymbol *)0x0) {
        pBVar8->sequence = extraout_r2;
      }
      puVar9 = &uStack_18;
      do {
        puVar9[-1] = uStack_1c;
        puVar9[-2] = iVar3;
        puVar9[-3] = unaff_r6;
        puVar9[-4] = pBVar6;
        puVar9[-5] = __this;
        puVar9[-6] = unaff_r11;
        puVar9[-7] = unaff_r10;
        puVar9[-8] = unaff_r8;
        if (cRam0141c220 == '\0') {
          uVar2 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
          uVar2 = func_0x00e8e864(0x800000d3);
          *(undefined4 *)PTR_DAT_0127cbf4 = uVar2;
          cRam0141c220 = '\x01';
        }
        value_00 = (UIFont *)0x0;
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_00->mReplacement,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        pvVar7 = method_00;
        if (bVar1) {
          x = __this_00;
          if (__this_00->mReplacement != (UIFont *)0x0) {
            MarkAsDirty(__this_00->mReplacement,method_00);
            pvVar7 = extraout_r1;
            goto LAB_0004ebd8;
          }
        }
        else {
LAB_0004ebd8:
          RecalculateDynamicOffset(__this_00,pvVar7);
          __this_00->mSprite = (UIAtlas_Sprite *)0x0;
          puVar9[-0xb] = PTR_DAT_0127c7d4;
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          puVar9[-0xc] = __this_00;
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
                bVar1 = UnityEngine.Behaviour::get_enabled
                                  ((UnityEngine_Behaviour *)unaff_r6,(void *)0x0);
                if (bVar1) {
                  value_00 = (UIFont *)
                             UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)unaff_r6,(void *)0x0);
                  if (((*(byte *)(*(int *)puVar9[-0xb] + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar9[-0xb] + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar1 = NGUITools::GetActive
                                    ((void *)0x0,(UnityEngine_GameObject *)value_00,(void *)0x0);
                  if ((bVar1) &&
                     (bVar1 = CheckIfRelated((void *)0x1,(UIFont *)puVar9[-0xc],unaff_r6->mFont,
                                             method_04), bVar1)) {
                    value_00 = unaff_r6->mFont;
                    UILabel::set_font(unaff_r6,(UIFont *)0x0,method_02);
                    UILabel::set_font(unaff_r6,value_00,method_03);
                  }
                }
                unaff_r8 = (undefined4 *)((int)unaff_r8 + 1);
              } while ((int)unaff_r8 < (int)unaff_r11);
            }
            value_00 = (UIFont *)puVar9[-0xc];
            if (value_00->mSymbols != (void *)0x0) {
              func_0x00e97d5c(puVar9 + -10,0x14);
              uVar11 = (**(code **)puVar9[-9])(puVar9[-10]);
              pvVar7 = (void *)((ulonglong)uVar11 >> 0x20);
              x = (UIFont *)uVar11;
              if ((int)x < 1) {
                return;
              }
              unaff_r8 = puVar9 + -10;
              unaff_r6 = (UILabel *)0x0;
              while (pvVar7 = get_symbols(value_00,pvVar7), pvVar7 != (void *)0x0) {
                func_0x00e97d5c(unaff_r8,0x1f);
                pBVar6 = (BMSymbol *)(**(code **)puVar9[-9])(puVar9[-10],unaff_r6);
                if (pBVar6 == (BMSymbol *)0x0) break;
                BMSymbol::MarkAsDirty(pBVar6,(void *)0x0);
                unaff_r6 = (UILabel *)((int)&unaff_r6->klass + 1);
                pvVar7 = extraout_r1_00;
                if ((int)x <= (int)unaff_r6) {
                  return;
                }
              }
            }
          }
        }
LAB_0004ecfe:
        iVar3 = func_0x00e899f0();
        puVar9[-0xd] = 0x4ed03;
        puVar9[-0xe] = puVar9 + -2;
        puVar9[-0xf] = x;
        puVar10 = puVar9 + -0x10;
        *puVar10 = value_00;
        do {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x34),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar1) goto LAB_0004ed24;
          iVar3 = *(int *)(iVar3 + 0x34);
        } while (iVar3 != 0);
        func_0x00e899f0();
LAB_0004ed24:
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x30),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          iVar4 = *(int *)(iVar3 + 0x30);
          if (iVar4 != 0) {
            puVar9[-0xd] = puVar9[-0xd];
            puVar9[-0xe] = puVar9[-0xe];
            puVar9[-0xf] = *puVar10;
            do {
              bVar1 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x20),
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (!bVar1) {
                return;
              }
              iVar4 = *(int *)(iVar4 + 0x20);
            } while (iVar4 != 0);
            func_0x00e899f0();
            return;
          }
        }
        else {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x10),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          x = (UIFont *)(uint)bVar1;
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x40),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (x == (UIFont *)0x1) {
            if (!bVar1) {
              return;
            }
            if (*(UnityEngine_Font **)(iVar3 + 0x40) != (UnityEngine_Font *)0x0) {
              x = *(UIFont **)(iVar3 + 0x10);
              pUVar5 = UnityEngine.Font::get_material
                                 (*(UnityEngine_Font **)(iVar3 + 0x40),(void *)0x0);
              bVar1 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)pUVar5,
                                 (void *)0x0);
              if (!bVar1) {
                return;
              }
              if (*(UnityEngine_Font **)(iVar3 + 0x40) != (UnityEngine_Font *)0x0) {
                x = *(UIFont **)(iVar3 + 0x10);
                pUVar5 = UnityEngine.Font::get_material
                                   (*(UnityEngine_Font **)(iVar3 + 0x40),(void *)0x0);
                if ((pUVar5 != (UnityEngine_Material *)0x0) &&
                   (value = UnityEngine.Material::get_mainTexture(pUVar5,(void *)0x0),
                   x != (UIFont *)0x0)) {
                  UnityEngine.Material::set_mainTexture((UnityEngine_Material *)x,value,(void *)0x0)
                  ;
                  return;
                }
              }
            }
          }
          else {
            if (!bVar1) {
              return;
            }
            iVar4 = *(int *)(iVar3 + 0x40);
            if (iVar4 != 0) {
              puVar9[-0xd] = puVar9[-0xd];
              puVar9[-0xe] = puVar9[-0xe];
              puVar9[-0xf] = puVar9[-0xf];
              puVar9[-0x10] = *puVar10;
              if (pcRam014243d8 == (code *)0x0) {
                pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
              }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam014243d8)(iVar4);
              return;
            }
          }
        }
        uVar11 = func_0x00e899f0();
        y = (UnityEngine_Object *)((ulonglong)uVar11 >> 0x20);
        __this_00 = (UIFont *)uVar11;
        puVar9[-0x11] = 0x4edc3;
        puVar9[-0x12] = puVar9 + -0xe;
        puVar9[-0x13] = x;
        puVar9[-0x14] = iVar3;
        do {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_00->mReplacement,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar1) goto LAB_0004ede6;
          __this_00 = __this_00->mReplacement;
        } while (__this_00 != (UIFont *)0x0);
        func_0x00e899f0();
LAB_0004ede6:
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_00->mMat,y,(void *)0x0);
        if (!bVar1) {
          return;
        }
        __this_00->mPMA = -1;
        __this_00->mMat = (UnityEngine_Material *)y;
        __this = (UIFont *)puVar9[-0x14];
        pBVar6 = (BMSymbol *)puVar9[-0x13];
        iVar3 = puVar9[-0x12];
        uStack_1c = puVar9[-0x11];
        puVar9 = puVar10;
      } while( true );
    }
    func_0x00e97d5c(&uStack_18,0x1a);
    (*(code *)*uStack_14)(uStack_18,pBVar6);
    pvVar7 = extraout_r1_01;
  }
  MarkAsDirty(__this,pvVar7);
  return;
}



// void UIFont__RenameSymbol (UIFont_o* __this, System_String_o* before, System_String_o* after, const MethodInfo* method);
// RVA 0x4d6ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::RenameSymbol(UIFont *__this,System_String *before,System_String *after,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UIFont *x;
  void *pvVar3;
  int iVar4;
  int iVar5;
  UnityEngine_Material *pUVar6;
  UnityEngine_Texture *value;
  BMSymbol *pBVar7;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Object *y;
  void *method_01;
  void *method_02;
  void *method_03;
  UIFont *value_00;
  int unaff_r4;
  undefined4 unaff_r5;
  UILabel *unaff_r6;
  undefined4 unaff_r7;
  undefined4 *unaff_r8;
  UnityEngine_Material **unaff_r10;
  void *unaff_r11;
  undefined4 *puVar8;
  undefined4 unaff_lr;
  undefined4 *puVar9;
  undefined8 uVar10;
  
  pBVar7 = GetSymbol(__this,before,false,method);
  if (pBVar7 != (BMSymbol *)0x0) {
    pBVar7->sequence = after;
  }
  puVar8 = (undefined4 *)register0x00000054;
  do {
    puVar8[-1] = unaff_lr;
    puVar8[-2] = unaff_r7;
    puVar8[-3] = unaff_r6;
    puVar8[-4] = unaff_r5;
    puVar8[-5] = unaff_r4;
    puVar8[-6] = unaff_r11;
    puVar8[-7] = unaff_r10;
    puVar8[-8] = unaff_r8;
    if (cRam0141c220 == '\0') {
      uVar2 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e864(0x800000d3);
      *(undefined4 *)PTR_DAT_0127cbf4 = uVar2;
      cRam0141c220 = '\x01';
    }
    value_00 = (UIFont *)0x0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar3 = method_00;
    if (bVar1) {
      x = __this;
      if (__this->mReplacement != (UIFont *)0x0) {
        MarkAsDirty(__this->mReplacement,method_00);
        pvVar3 = extraout_r1;
        goto LAB_0004ebd8;
      }
    }
    else {
LAB_0004ebd8:
      RecalculateDynamicOffset(__this,pvVar3);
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
            unaff_r6 = (UILabel *)unaff_r10[(int)unaff_r8];
            if (unaff_r6 == (UILabel *)0x0) goto LAB_0004ecfe;
            bVar1 = UnityEngine.Behaviour::get_enabled
                              ((UnityEngine_Behaviour *)unaff_r6,(void *)0x0);
            if (bVar1) {
              value_00 = (UIFont *)
                         UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)unaff_r6,(void *)0x0);
              if (((*(byte *)(*(int *)puVar8[-0xb] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar8[-0xb] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar1 = NGUITools::GetActive
                                ((void *)0x0,(UnityEngine_GameObject *)value_00,(void *)0x0);
              if ((bVar1) &&
                 (bVar1 = CheckIfRelated((void *)0x1,(UIFont *)puVar8[-0xc],unaff_r6->mFont,
                                         method_03), bVar1)) {
                value_00 = unaff_r6->mFont;
                UILabel::set_font(unaff_r6,(UIFont *)0x0,method_01);
                UILabel::set_font(unaff_r6,value_00,method_02);
              }
            }
            unaff_r8 = (undefined4 *)((int)unaff_r8 + 1);
          } while ((int)unaff_r8 < (int)unaff_r11);
        }
        value_00 = (UIFont *)puVar8[-0xc];
        if (value_00->mSymbols != (void *)0x0) {
          func_0x00e97d5c(puVar8 + -10,0x14);
          uVar10 = (**(code **)puVar8[-9])(puVar8[-10]);
          pvVar3 = (void *)((ulonglong)uVar10 >> 0x20);
          x = (UIFont *)uVar10;
          if ((int)x < 1) {
            return;
          }
          unaff_r8 = puVar8 + -10;
          unaff_r6 = (UILabel *)0x0;
          while (pvVar3 = get_symbols(value_00,pvVar3), pvVar3 != (void *)0x0) {
            func_0x00e97d5c(unaff_r8,0x1f);
            pBVar7 = (BMSymbol *)(**(code **)puVar8[-9])(puVar8[-10],unaff_r6);
            if (pBVar7 == (BMSymbol *)0x0) break;
            BMSymbol::MarkAsDirty(pBVar7,(void *)0x0);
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
    puVar8[-0xd] = 0x4ed03;
    puVar8[-0xe] = puVar8 + -2;
    puVar8[-0xf] = x;
    puVar9 = puVar8 + -0x10;
    *puVar9 = value_00;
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
      iVar5 = *(int *)(iVar4 + 0x30);
      if (iVar5 != 0) {
        puVar8[-0xd] = puVar8[-0xd];
        puVar8[-0xe] = puVar8[-0xe];
        puVar8[-0xf] = *puVar9;
        do {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x20),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar1) {
            return;
          }
          iVar5 = *(int *)(iVar5 + 0x20);
        } while (iVar5 != 0);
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
          pUVar6 = UnityEngine.Font::get_material(*(UnityEngine_Font **)(iVar4 + 0x40),(void *)0x0);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)pUVar6,
                             (void *)0x0);
          if (!bVar1) {
            return;
          }
          if (*(UnityEngine_Font **)(iVar4 + 0x40) != (UnityEngine_Font *)0x0) {
            x = *(UIFont **)(iVar4 + 0x10);
            pUVar6 = UnityEngine.Font::get_material
                               (*(UnityEngine_Font **)(iVar4 + 0x40),(void *)0x0);
            if ((pUVar6 != (UnityEngine_Material *)0x0) &&
               (value = UnityEngine.Material::get_mainTexture(pUVar6,(void *)0x0),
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
        iVar5 = *(int *)(iVar4 + 0x40);
        if (iVar5 != 0) {
          puVar8[-0xd] = puVar8[-0xd];
          puVar8[-0xe] = puVar8[-0xe];
          puVar8[-0xf] = puVar8[-0xf];
          puVar8[-0x10] = *puVar9;
          if (pcRam014243d8 == (code *)0x0) {
            pcRam014243d8 = (code *)func_0x00e8c184("UnityEngine.Font::get_material()");
          }
                    /* WARNING: Could not recover jumptable at 0x004f8104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014243d8)(iVar5);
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
    puVar8[-0x14] = iVar4;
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
    unaff_r4 = puVar8[-0x14];
    unaff_r5 = puVar8[-0x13];
    unaff_r7 = puVar8[-0x12];
    unaff_lr = puVar8[-0x11];
    puVar8 = puVar9;
  } while( true );
}



// bool UIFont__UsesSprite (UIFont_o* __this, System_String_o* s, const MethodInfo* method);
// RVA 0x4d70c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::UsesSprite(UIFont *__this,System_String *s,void *method)

{
  bool bVar1;
  int iVar2;
  System_String *value;
  void *pvVar3;
  int iVar4;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  undefined4 *extraout_r2;
  bool bVar5;
  undefined8 uVar6;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141c23c == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar2 = func_0x00e8e7f8(1);
    cRam0141c23c = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar2;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar5 = false;
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,s,(void *)0x0);
  if (!bVar1) {
    value = get_spriteName(__this,method_00);
    if (s == (System_String *)0x0) {
LAB_000517f2:
      uVar6 = func_0x00e899f0();
      iVar2 = (int)uVar6;
      *(undefined4 *)(iVar2 + 8) = *extraout_r2;
      *(int *)(iVar2 + 0x10) = (int)((ulonglong)uVar6 >> 0x20);
      *(undefined4 **)(iVar2 + 0x14) = extraout_r2;
      return SUB81(uVar6,0);
    }
    bVar1 = System.String::Equals(s,value,(void *)0x0);
    if (bVar1) {
LAB_000517e6:
      bVar5 = true;
    }
    else {
      pvVar3 = get_symbols(__this,method_01);
      if (pvVar3 == (void *)0x0) goto LAB_000517f2;
      func_0x00e97d5c(&uStack_24,0x14);
      uVar6 = (*(code *)*puStack_20)(uStack_24);
      pvVar3 = (void *)((ulonglong)uVar6 >> 0x20);
      if (0 < (int)uVar6) {
        iVar2 = 0;
        do {
          pvVar3 = get_symbols(__this,pvVar3);
          if (pvVar3 == (void *)0x0) goto LAB_000517f2;
          func_0x00e97d5c(&uStack_24,0x1f);
          iVar4 = (*(code *)*puStack_20)(uStack_24,iVar2);
          if (iVar4 == 0) goto LAB_000517f2;
          bVar1 = System.String::Equals(s,*(System_String **)(iVar4 + 0xc),(void *)0x0);
          if (bVar1) goto LAB_000517e6;
          iVar2 = iVar2 + 1;
          pvVar3 = extraout_r1;
        } while (iVar2 < (int)uVar6);
      }
      bVar5 = false;
    }
  }
  return bVar5;
}



