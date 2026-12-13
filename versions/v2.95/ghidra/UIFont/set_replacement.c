// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
