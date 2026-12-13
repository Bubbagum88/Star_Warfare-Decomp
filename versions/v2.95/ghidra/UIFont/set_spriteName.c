// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
