// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
