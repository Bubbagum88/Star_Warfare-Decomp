// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
