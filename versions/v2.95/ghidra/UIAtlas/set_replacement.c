// UIAtlas - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIAtlas__set_replacement (UIAtlas_o* __this, UIAtlas_o* value, const MethodInfo* method);
// RVA 0x45584

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAtlas::set_replacement(UIAtlas *__this,UIAtlas *value,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  void *pvVar4;
  void *__this_00;
  System_Type *type;
  UnityEngine_Material *x;
  UnityEngine_Shader *pUVar5;
  System_String *pSVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  void *method_00;
  void *extraout_r1;
  void *method_01;
  void *extraout_r1_00;
  void *method_02;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *pvVar10;
  void *method_11;
  void *method_12;
  UIAtlas *pUVar11;
  int iVar12;
  int iVar13;
  void *pvVar14;
  UISprite *__this_01;
  UIFont *pUVar15;
  UILabel *__this_02;
  System_String *pSVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)value,(UnityEngine_Object *)__this,
                     (void *)0x0);
  if (bVar2) {
    value = (UIAtlas *)0x0;
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                     (UnityEngine_Object *)value,(void *)0x0);
  if (!bVar2) {
    return;
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)value,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (value == (UIAtlas *)0x0) {
      uVar18 = func_0x00e899f0();
      pSVar6 = (System_String *)((ulonglong)uVar18 >> 0x20);
      iVar12 = (int)uVar18;
      do {
        iVar7 = iVar12;
        if (cRam0141c188 == '\0') {
          uVar3 = func_0x00e8e7f8(1);
          cRam0141c188 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar3;
        }
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(iVar7 + 0x20),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar2) goto LAB_00049664;
        iVar12 = *(int *)(iVar7 + 0x20);
      } while (*(int *)(iVar7 + 0x20) != 0);
      do {
        do {
          func_0x00e899f0();
LAB_00049664:
          puVar1 = PTR_DAT_0127c380;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar6,(void *)0x0);
          if (bVar2) {
            return;
          }
        } while (*(int *)(iVar7 + 0x14) == 0);
        func_0x00e97d5c(&uStack_38,0x14);
        iVar12 = (*(code *)*puStack_34)(uStack_38);
        if (iVar12 < 1) {
          return;
        }
        iVar13 = 0;
        while (*(int *)(iVar7 + 0x14) != 0) {
          func_0x00e97d5c(&uStack_38,0x1f);
          iVar8 = (*(code *)*puStack_34)(uStack_38,iVar13);
          if (iVar8 == 0) break;
          iVar9 = *(int *)puVar1;
          pSVar16 = *(System_String **)(iVar8 + 8);
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar16,(void *)0x0);
          if (!bVar2) {
            iVar9 = *(int *)puVar1;
            pSVar16 = *(System_String **)(iVar8 + 8);
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar2 = System.String::op_Equality((void *)0x0,pSVar6,pSVar16,(void *)0x0);
            if (bVar2) {
              return;
            }
          }
          iVar13 = iVar13 + 1;
          if (iVar12 <= iVar13) {
            return;
          }
        }
      } while( true );
    }
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)value->mReplacement,
                       (UnityEngine_Object *)__this,(void *)0x0);
    if (bVar2) {
      set_replacement(value,(UIAtlas *)0x0,method_10);
    }
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    MarkAsDirty(__this,method_03);
  }
  __this->mReplacement = value;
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
                    ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (__this->mReplacement != (UIAtlas *)0x0) {
      MarkAsDirty(__this->mReplacement,method_00);
      goto LAB_00048eea;
    }
  }
  else {
LAB_00048eea:
    piStack_28 = (int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar4 = NGUITools::FindActive<UILabel>((void *)0x0,*(void **)PTR_DAT_0127cbf8);
    if (pvVar4 != (void *)0x0) {
      uStack_24 = *(void **)((int)pvVar4 + 0xc);
      if (0 < (int)uStack_24) {
        pvVar14 = (void *)0x0;
        pvVar10 = extraout_r3;
        do {
          __this_00 = *(void **)((int)pvVar4 + 0xc);
          if (__this_00 <= pvVar14) {
            func_0x00e89b48();
            __this_00 = (void *)func_0x00e89944();
            pvVar10 = extraout_r3_00;
          }
          __this_01 = *(UISprite **)((int)pvVar4 + (int)pvVar14 * 4 + 0x10);
          if (__this_01 == (UISprite *)0x0) goto LAB_000490ea;
          bVar2 = CheckIfRelated(__this_00,__this,__this_01->mAtlas,pvVar10);
          pvVar10 = extraout_r3_01;
          if (bVar2) {
            pUVar11 = __this_01->mAtlas;
            UISprite::set_atlas(__this_01,(UIAtlas *)0x0,method_04);
            UISprite::set_atlas(__this_01,pUVar11,method_05);
            pvVar10 = extraout_r3_02;
          }
          pvVar14 = (void *)((int)pvVar14 + 1);
        } while ((int)pvVar14 < (int)uStack_24);
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      type = System.Type::GetTypeFromHandle
                       ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127cce4,(void *)0x0
                       );
      pvVar4 = UnityEngine.Resources::FindObjectsOfTypeAll((void *)0x0,type,(void *)0x0);
      uVar18 = func_0x00e91ac4(pvVar4,*(undefined4 *)PTR_DAT_0127ccdc);
      pvVar4 = (void *)((ulonglong)uVar18 >> 0x20);
      iVar12 = (int)uVar18;
      if (iVar12 != 0) {
        uStack_24 = *(void **)(iVar12 + 0xc);
        if (0 < (int)uStack_24) {
          uVar17 = 0;
          do {
            if (*(uint *)(iVar12 + 0xc) <= uVar17) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar4 = extraout_r1;
            }
            pUVar15 = *(UIFont **)(iVar12 + 0x10 + uVar17 * 4);
            if (pUVar15 == (UIFont *)0x0) goto LAB_000490ea;
            pUVar11 = UIFont::get_atlas(pUVar15,pvVar4);
            bVar2 = CheckIfRelated(pUVar11,__this,pUVar11,method_11);
            pvVar4 = method_01;
            if (bVar2) {
              pUVar11 = UIFont::get_atlas(pUVar15,method_01);
              UIFont::set_atlas(pUVar15,(UIAtlas *)0x0,method_06);
              UIFont::set_atlas(pUVar15,pUVar11,method_07);
              pvVar4 = extraout_r1_00;
            }
            uVar17 = uVar17 + 1;
          } while ((int)uVar17 < (int)uStack_24);
        }
        if (((*(byte *)(*piStack_28 + 0xad) & 1) != 0) && (*(int *)(*piStack_28 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pvVar4 = NGUITools::FindActive<UILabel>((void *)0x0,*(void **)PTR_DAT_0127cbf4);
        uStack_24 = pvVar4;
        if (pvVar4 != (void *)0x0) {
          iVar12 = *(int *)((int)pvVar4 + 0xc);
          if (0 < iVar12) {
            uVar17 = 0;
            pvVar10 = pvVar4;
            do {
              if (*(uint *)((int)pvVar10 + 0xc) <= uVar17) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              __this_02 = *(UILabel **)((int)pvVar4 + uVar17 * 4 + 0x10);
              if (__this_02 == (UILabel *)0x0) goto LAB_000490ea;
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)__this_02->mFont,
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar2) {
                if (__this_02->mFont == (UIFont *)0x0) goto LAB_000490ea;
                pUVar11 = UIFont::get_atlas(__this_02->mFont,method_02);
                bVar2 = CheckIfRelated(pUVar11,__this,pUVar11,method_12);
                if (bVar2) {
                  pUVar15 = __this_02->mFont;
                  UILabel::set_font(__this_02,(UIFont *)0x0,method_08);
                  pvVar10 = uStack_24;
                  UILabel::set_font(__this_02,pUVar15,method_09);
                }
              }
              uVar17 = uVar17 + 1;
            } while ((int)uVar17 < iVar12);
          }
          return;
        }
      }
    }
  }
LAB_000490ea:
  pUVar11 = (UIAtlas *)func_0x00e899f0();
  puVar1 = PTR_DAT_0127cd38;
  uStack_2c = 0x490ef;
  iStack_30 = (int)register0x00000054 + -8;
  do {
    if (cRam0141c180 == '\0') {
      uVar3 = func_0x00e8f1d0(0x9e);
      *(undefined4 *)puVar1 = uVar3;
      cRam0141c180 = '\x01';
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar11->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar4 = extraout_r1_01;
    if (!bVar2) goto LAB_0004913e;
    pUVar11 = pUVar11->mReplacement;
  } while (pUVar11 != (UIAtlas *)0x0);
  func_0x00e899f0();
  pvVar4 = extraout_r1_02;
LAB_0004913e:
  if (pUVar11->mPMA != -1) {
    return;
  }
  x = get_spriteMaterial(pUVar11,pvVar4);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (x == (UnityEngine_Material *)0x0) goto LAB_000491ac;
    pUVar5 = UnityEngine.Material::get_shader(x,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) goto LAB_0004919a;
    pUVar5 = UnityEngine.Material::get_shader(x,(void *)0x0);
    if ((pUVar5 == (UnityEngine_Shader *)0x0) ||
       (pSVar6 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar5,(void *)0x0),
       pSVar6 == (System_String *)0x0)) goto LAB_000491ac;
    bVar2 = System.String::Contains(pSVar6,*(System_String **)puVar1,(void *)0x0);
    if (!bVar2) goto LAB_0004919a;
    iVar12 = 1;
  }
  else {
LAB_0004919a:
    iVar12 = 0;
  }
  if (pUVar11 != (UIAtlas *)0x0) {
    pUVar11->mPMA = iVar12;
    return;
  }
LAB_000491ac:
  iVar12 = func_0x00e899f0();
  do {
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar12 + 0x20),(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (!bVar2) {
      return;
    }
    iVar12 = *(int *)(iVar12 + 0x20);
  } while (iVar12 != 0);
  func_0x00e899f0();
  return;
}
