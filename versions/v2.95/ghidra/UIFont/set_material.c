// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
