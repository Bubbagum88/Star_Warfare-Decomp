// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
