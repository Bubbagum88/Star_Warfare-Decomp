// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
