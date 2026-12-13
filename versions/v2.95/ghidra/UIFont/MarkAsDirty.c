// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
