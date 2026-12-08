// UIAtlas - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIAtlas___ctor (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x44d2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAtlas::_ctor(UIAtlas *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141c17c == '\0') {
    uVar1 = func_0x00e8e7f8(0x9c);
    *(undefined4 *)PTR_DAT_0127cbb8 = uVar1;
    uVar1 = func_0x00e8e864(0x800000cf);
    method = PTR_DAT_0127cb8c;
    *(undefined4 *)PTR_DAT_0127cb8c = uVar1;
    cRam0141c17c = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbb8,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127cb8c);
  __this->sprites = __this_00;
  __this->mPixelSize = 1.0;
  __this->mPMA = -1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// UnityEngine_Material_o* UIAtlas__get_spriteMaterial (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x44db4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UIAtlas::get_spriteMaterial(UIAtlas *__this,void *method)

{
  bool bVar1;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_00048dd4;
    __this = __this->mReplacement;
  } while (__this != (UIAtlas *)0x0);
  func_0x00e899f0();
LAB_00048dd4:
  return __this->material;
}



// void UIAtlas__set_spriteMaterial (UIAtlas_o* __this, UnityEngine_Material_o* value, const MethodInfo* method);
// RVA 0x44dd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAtlas::set_spriteMaterial(UIAtlas *__this,UnityEngine_Material *value,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  void *__this_00;
  System_Type *type;
  int iVar6;
  UnityEngine_Material *x;
  UnityEngine_Shader *pUVar7;
  System_String *__this_01;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *method_02;
  void *extraout_r1_00;
  void *method_03;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *method_10;
  void *method_11;
  void *method_12;
  UIAtlas *pUVar8;
  void *pvVar9;
  UISprite *__this_02;
  UIFont *pUVar10;
  UILabel *__this_03;
  uint uVar11;
  undefined8 uVar12;
  
  do {
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) goto LAB_00048dfa;
    __this = __this->mReplacement;
  } while (__this != (UIAtlas *)0x0);
  func_0x00e899f0();
LAB_00048dfa:
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->material,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    __this->mPMA = 0;
    __this->material = value;
    return;
  }
  MarkAsDirty(__this,method_00);
  __this->mPMA = -1;
  __this->material = value;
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
      MarkAsDirty(__this->mReplacement,method_01);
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
        pvVar9 = (void *)0x0;
        method_10 = extraout_r3;
        do {
          __this_00 = *(void **)((int)pvVar4 + 0xc);
          if (__this_00 <= pvVar9) {
            func_0x00e89b48();
            __this_00 = (void *)func_0x00e89944();
            method_10 = extraout_r3_00;
          }
          __this_02 = *(UISprite **)((int)pvVar4 + (int)pvVar9 * 4 + 0x10);
          if (__this_02 == (UISprite *)0x0) goto LAB_000490ea;
          bVar2 = CheckIfRelated(__this_00,__this,__this_02->mAtlas,method_10);
          method_10 = extraout_r3_01;
          if (bVar2) {
            pUVar8 = __this_02->mAtlas;
            UISprite::set_atlas(__this_02,(UIAtlas *)0x0,method_04);
            UISprite::set_atlas(__this_02,pUVar8,method_05);
            method_10 = extraout_r3_02;
          }
          pvVar9 = (void *)((int)pvVar9 + 1);
        } while ((int)pvVar9 < iVar5);
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      type = System.Type::GetTypeFromHandle
                       ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127cce4,(void *)0x0
                       );
      pvVar4 = UnityEngine.Resources::FindObjectsOfTypeAll((void *)0x0,type,(void *)0x0);
      uVar12 = func_0x00e91ac4(pvVar4,*(undefined4 *)PTR_DAT_0127ccdc);
      pvVar4 = (void *)((ulonglong)uVar12 >> 0x20);
      iVar5 = (int)uVar12;
      if (iVar5 != 0) {
        iVar6 = *(int *)(iVar5 + 0xc);
        if (0 < iVar6) {
          uVar11 = 0;
          do {
            if (*(uint *)(iVar5 + 0xc) <= uVar11) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar4 = extraout_r1;
            }
            pUVar10 = *(UIFont **)(iVar5 + 0x10 + uVar11 * 4);
            if (pUVar10 == (UIFont *)0x0) goto LAB_000490ea;
            pUVar8 = UIFont::get_atlas(pUVar10,pvVar4);
            bVar2 = CheckIfRelated(pUVar8,__this,pUVar8,method_11);
            pvVar4 = method_02;
            if (bVar2) {
              pUVar8 = UIFont::get_atlas(pUVar10,method_02);
              UIFont::set_atlas(pUVar10,(UIAtlas *)0x0,method_06);
              UIFont::set_atlas(pUVar10,pUVar8,method_07);
              pvVar4 = extraout_r1_00;
            }
            uVar11 = uVar11 + 1;
          } while ((int)uVar11 < iVar6);
        }
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pvVar4 = NGUITools::FindActive<UILabel>((void *)0x0,*(void **)PTR_DAT_0127cbf4);
        if (pvVar4 != (void *)0x0) {
          iVar5 = *(int *)((int)pvVar4 + 0xc);
          if (0 < iVar5) {
            uVar11 = 0;
            do {
              if (*(uint *)((int)pvVar4 + 0xc) <= uVar11) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              __this_03 = *(UILabel **)((int)pvVar4 + uVar11 * 4 + 0x10);
              if (__this_03 == (UILabel *)0x0) goto LAB_000490ea;
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)__this_03->mFont,
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar2) {
                if (__this_03->mFont == (UIFont *)0x0) goto LAB_000490ea;
                pUVar8 = UIFont::get_atlas(__this_03->mFont,method_03);
                bVar2 = CheckIfRelated(pUVar8,__this,pUVar8,method_12);
                if (bVar2) {
                  pUVar10 = __this_03->mFont;
                  UILabel::set_font(__this_03,(UIFont *)0x0,method_08);
                  UILabel::set_font(__this_03,pUVar10,method_09);
                }
              }
              uVar11 = uVar11 + 1;
            } while ((int)uVar11 < iVar5);
          }
          return;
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
    if (!bVar2) goto LAB_0004913e;
    pUVar8 = pUVar8->mReplacement;
  } while (pUVar8 != (UIAtlas *)0x0);
  func_0x00e899f0();
  pvVar4 = extraout_r1_02;
LAB_0004913e:
  if (pUVar8->mPMA != -1) {
    return;
  }
  x = get_spriteMaterial(pUVar8,pvVar4);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (x == (UnityEngine_Material *)0x0) goto LAB_000491ac;
    pUVar7 = UnityEngine.Material::get_shader(x,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) goto LAB_0004919a;
    pUVar7 = UnityEngine.Material::get_shader(x,(void *)0x0);
    if ((pUVar7 == (UnityEngine_Shader *)0x0) ||
       (__this_01 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0),
       __this_01 == (System_String *)0x0)) goto LAB_000491ac;
    bVar2 = System.String::Contains(__this_01,*(System_String **)puVar1,(void *)0x0);
    if (!bVar2) goto LAB_0004919a;
    iVar5 = 1;
  }
  else {
LAB_0004919a:
    iVar5 = 0;
  }
  if (pUVar8 != (UIAtlas *)0x0) {
    pUVar8->mPMA = iVar5;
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



// void UIAtlas__MarkAsDirty (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x44e28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAtlas::MarkAsDirty(UIAtlas *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  void *__this_00;
  System_Type *type;
  int iVar6;
  UnityEngine_Material *x;
  UnityEngine_Shader *pUVar7;
  System_String *__this_01;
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
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *method_09;
  void *method_10;
  void *method_11;
  UIAtlas *pUVar8;
  void *pvVar9;
  UISprite *__this_02;
  UIFont *pUVar10;
  UILabel *__this_03;
  uint uVar11;
  undefined8 uVar12;
  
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
    puVar1 = PTR_DAT_0127c7d4;
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar4 = NGUITools::FindActive<UILabel>((void *)0x0,*(void **)PTR_DAT_0127cbf8);
    if (pvVar4 != (void *)0x0) {
      iVar5 = *(int *)((int)pvVar4 + 0xc);
      if (0 < iVar5) {
        pvVar9 = (void *)0x0;
        method_09 = extraout_r3;
        do {
          __this_00 = *(void **)((int)pvVar4 + 0xc);
          if (__this_00 <= pvVar9) {
            func_0x00e89b48();
            __this_00 = (void *)func_0x00e89944();
            method_09 = extraout_r3_00;
          }
          __this_02 = *(UISprite **)((int)pvVar4 + (int)pvVar9 * 4 + 0x10);
          if (__this_02 == (UISprite *)0x0) goto LAB_000490ea;
          bVar2 = CheckIfRelated(__this_00,__this,__this_02->mAtlas,method_09);
          method_09 = extraout_r3_01;
          if (bVar2) {
            pUVar8 = __this_02->mAtlas;
            UISprite::set_atlas(__this_02,(UIAtlas *)0x0,method_03);
            UISprite::set_atlas(__this_02,pUVar8,method_04);
            method_09 = extraout_r3_02;
          }
          pvVar9 = (void *)((int)pvVar9 + 1);
        } while ((int)pvVar9 < iVar5);
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      type = System.Type::GetTypeFromHandle
                       ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127cce4,(void *)0x0
                       );
      pvVar4 = UnityEngine.Resources::FindObjectsOfTypeAll((void *)0x0,type,(void *)0x0);
      uVar12 = func_0x00e91ac4(pvVar4,*(undefined4 *)PTR_DAT_0127ccdc);
      pvVar4 = (void *)((ulonglong)uVar12 >> 0x20);
      iVar5 = (int)uVar12;
      if (iVar5 != 0) {
        iVar6 = *(int *)(iVar5 + 0xc);
        if (0 < iVar6) {
          uVar11 = 0;
          do {
            if (*(uint *)(iVar5 + 0xc) <= uVar11) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar4 = extraout_r1;
            }
            pUVar10 = *(UIFont **)(iVar5 + 0x10 + uVar11 * 4);
            if (pUVar10 == (UIFont *)0x0) goto LAB_000490ea;
            pUVar8 = UIFont::get_atlas(pUVar10,pvVar4);
            bVar2 = CheckIfRelated(pUVar8,__this,pUVar8,method_10);
            pvVar4 = method_01;
            if (bVar2) {
              pUVar8 = UIFont::get_atlas(pUVar10,method_01);
              UIFont::set_atlas(pUVar10,(UIAtlas *)0x0,method_05);
              UIFont::set_atlas(pUVar10,pUVar8,method_06);
              pvVar4 = extraout_r1_00;
            }
            uVar11 = uVar11 + 1;
          } while ((int)uVar11 < iVar6);
        }
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pvVar4 = NGUITools::FindActive<UILabel>((void *)0x0,*(void **)PTR_DAT_0127cbf4);
        if (pvVar4 != (void *)0x0) {
          iVar5 = *(int *)((int)pvVar4 + 0xc);
          if (0 < iVar5) {
            uVar11 = 0;
            do {
              if (*(uint *)((int)pvVar4 + 0xc) <= uVar11) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              __this_03 = *(UILabel **)((int)pvVar4 + uVar11 * 4 + 0x10);
              if (__this_03 == (UILabel *)0x0) goto LAB_000490ea;
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)__this_03->mFont,
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar2) {
                if (__this_03->mFont == (UIFont *)0x0) goto LAB_000490ea;
                pUVar8 = UIFont::get_atlas(__this_03->mFont,method_02);
                bVar2 = CheckIfRelated(pUVar8,__this,pUVar8,method_11);
                if (bVar2) {
                  pUVar10 = __this_03->mFont;
                  UILabel::set_font(__this_03,(UIFont *)0x0,method_07);
                  UILabel::set_font(__this_03,pUVar10,method_08);
                }
              }
              uVar11 = uVar11 + 1;
            } while ((int)uVar11 < iVar5);
          }
          return;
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
    if (!bVar2) goto LAB_0004913e;
    pUVar8 = pUVar8->mReplacement;
  } while (pUVar8 != (UIAtlas *)0x0);
  func_0x00e899f0();
  pvVar4 = extraout_r1_02;
LAB_0004913e:
  if (pUVar8->mPMA != -1) {
    return;
  }
  x = get_spriteMaterial(pUVar8,pvVar4);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (x == (UnityEngine_Material *)0x0) goto LAB_000491ac;
    pUVar7 = UnityEngine.Material::get_shader(x,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) goto LAB_0004919a;
    pUVar7 = UnityEngine.Material::get_shader(x,(void *)0x0);
    if ((pUVar7 == (UnityEngine_Shader *)0x0) ||
       (__this_01 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0),
       __this_01 == (System_String *)0x0)) goto LAB_000491ac;
    bVar2 = System.String::Contains(__this_01,*(System_String **)puVar1,(void *)0x0);
    if (!bVar2) goto LAB_0004919a;
    iVar5 = 1;
  }
  else {
LAB_0004919a:
    iVar5 = 0;
  }
  if (pUVar8 != (UIAtlas *)0x0) {
    pUVar8->mPMA = iVar5;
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



// bool UIAtlas__get_premultipliedAlpha (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x450f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIAtlas::get_premultipliedAlpha(UIAtlas *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_Material *x;
  UnityEngine_Shader *pUVar5;
  System_String *__this_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  
  puVar1 = PTR_DAT_0127cd38;
  do {
    if (cRam0141c180 == '\0') {
      uVar3 = func_0x00e8f1d0(0x9e);
      *(undefined4 *)puVar1 = uVar3;
      cRam0141c180 = '\x01';
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    method_00 = extraout_r1;
    if (!bVar2) goto LAB_0004913e;
    __this = __this->mReplacement;
  } while (__this != (UIAtlas *)0x0);
  func_0x00e899f0();
  method_00 = extraout_r1_00;
LAB_0004913e:
  iVar4 = __this->mPMA;
  if (iVar4 != -1) goto LAB_000491a0;
  x = get_spriteMaterial(__this,method_00);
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
       (__this_00 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar5,(void *)0x0),
       __this_00 == (System_String *)0x0)) goto LAB_000491ac;
    bVar2 = System.String::Contains(__this_00,*(System_String **)puVar1,(void *)0x0);
    if (!bVar2) goto LAB_0004919a;
    iVar4 = 1;
  }
  else {
LAB_0004919a:
    iVar4 = 0;
  }
  if (__this == (UIAtlas *)0x0) {
LAB_000491ac:
    iVar4 = func_0x00e899f0();
    do {
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x20),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar2) goto LAB_000491d0;
      iVar4 = *(int *)(iVar4 + 0x20);
    } while (iVar4 != 0);
    func_0x00e899f0();
LAB_000491d0:
    return SUB41(*(undefined4 *)(iVar4 + 0x14),0);
  }
  __this->mPMA = iVar4;
LAB_000491a0:
  return iVar4 == 1;
}



// System_Collections_Generic_List_UIAtlas_Sprite__o* UIAtlas__get_spriteList (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x451b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIAtlas::get_spriteList(UIAtlas *__this,void *method)

{
  bool bVar1;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_000491d0;
    __this = __this->mReplacement;
  } while (__this != (UIAtlas *)0x0);
  func_0x00e899f0();
LAB_000491d0:
  return __this->sprites;
}



// void UIAtlas__set_spriteList (UIAtlas_o* __this, System_Collections_Generic_List_UIAtlas_Sprite__o* value, const MethodInfo* method);
// RVA 0x451d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAtlas::set_spriteList(UIAtlas *__this,void *value,void *method)

{
  bool bVar1;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_000491f6;
    __this = __this->mReplacement;
  } while (__this != (UIAtlas *)0x0);
  func_0x00e899f0();
LAB_000491f6:
  __this->sprites = value;
  return;
}



// UnityEngine_Texture_o* UIAtlas__get_texture (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x451fc

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Texture * UIAtlas::get_texture(UIAtlas *__this,void *method)

{
  bool bVar1;
  UnityEngine_Material *pUVar2;
  int iVar3;
  UnityEngine_Texture *pUVar4;
  undefined4 uVar5;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_0004921c;
    __this = __this->mReplacement;
  } while (__this != (UIAtlas *)0x0);
  func_0x00e899f0();
LAB_0004921c:
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->material,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    return (UnityEngine_Texture *)0x0;
  }
  pUVar2 = __this->material;
  if (pUVar2 != (UnityEngine_Material *)0x0) {
    if (cRam014245e4 == '\x01') {
      uVar5 = *(undefined4 *)PTR_DAT_0127cf80;
    }
    else {
      uVar5 = func_0x00e8f1d0(0x130);
      *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
      cRam014245e4 = '\x01';
    }
    if (pcRam01424890 == (code *)0x0) {
      pcRam01424890 = (code *)func_0x00e8c184("UnityEngine.Shader::PropertyToID(System.String)");
    }
    uVar5 = (*pcRam01424890)(uVar5);
    if (pcRam014248a8 == (code *)0x0) {
      pcRam014248a8 = (code *)func_0x00e8c184("UnityEngine.Material::GetTexture(System.Int32)");
    }
                    /* WARNING: Could not recover jumptable at 0x00515f50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pUVar4 = (UnityEngine_Texture *)(*pcRam014248a8)(pUVar2,uVar5);
    return pUVar4;
  }
  iVar3 = func_0x00e899f0();
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x20),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) goto LAB_00049264;
    iVar3 = *(int *)(iVar3 + 0x20);
  } while (iVar3 != 0);
  func_0x00e899f0();
LAB_00049264:
  return *(UnityEngine_Texture **)(iVar3 + 0x18);
}



// int32_t UIAtlas__get_coordinates (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x45244

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIAtlas::get_coordinates(UIAtlas *__this,void *method)

{
  bool bVar1;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_00049264;
    __this = __this->mReplacement;
  } while (__this != (UIAtlas *)0x0);
  func_0x00e899f0();
LAB_00049264:
  return __this->mCoordinates;
}



// void UIAtlas__set_coordinates (UIAtlas_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x45268

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAtlas::set_coordinates(UIAtlas *__this,int value,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Texture *pUVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  void *method_00;
  int iVar7;
  undefined4 *unaff_r4;
  undefined8 *__this_00;
  undefined4 unaff_r5;
  int iVar8;
  int iVar9;
  undefined4 unaff_r11;
  undefined1 extraout_var [12];
  UnityEngine_Rect rect;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rect_00;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect rect_01;
  undefined8 uVar10;
  undefined8 auStack_68 [2];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 auStack_48 [2];
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  
  puStack_14 = unaff_r4;
  puStack_10 = (undefined4 *)unaff_r5;
  uStack_18 = unaff_r11;
  while( true ) {
    if (cRam0141c184 == '\0') {
      uVar2 = func_0x00e8f1d0(0x9f);
      *(undefined4 *)PTR_DAT_0127cd3c = uVar2;
      cRam0141c184 = '\x01';
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_000492ca;
    if (__this->mReplacement == (UIAtlas *)0x0) break;
    __this = __this->mReplacement;
  }
  do {
    func_0x00e899f0();
LAB_000492ca:
    if (__this->mCoordinates == value) {
      return;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->material,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) goto LAB_000492fc;
  } while (__this->material == (UnityEngine_Material *)0x0);
  pUVar3 = UnityEngine.Material::get_mainTexture(__this->material,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
LAB_000492fc:
    iVar7 = *(int *)PTR_DAT_0127cd3c;
    uStack_c = puStack_10;
    puStack_10 = puStack_14;
    if (cRam0142463c == '\0') {
      uVar2 = func_0x00e8f1d0(0x7c5,iVar7,0);
      *(undefined4 *)PTR_DAT_01283fd8 = uVar2;
      cRam0142463c = '\x01';
    }
    if (iVar7 == 0) {
      uVar2 = *(undefined4 *)PTR_DAT_01283fd8;
    }
    else {
      func_0x00e97d5c(&uStack_18,3,iVar7);
      uVar2 = (*(code *)*puStack_14)(uStack_18);
    }
    if (pcRam014249d8 == (code *)0x0) {
      pcRam014249d8 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                  );
    }
    (*pcRam014249d8)(2,uVar2,0);
    return;
  }
  __this->mCoordinates = value;
  if ((__this->material == (UnityEngine_Material *)0x0) ||
     (pUVar3 = UnityEngine.Material::get_mainTexture(__this->material,(void *)0x0),
     __this->sprites == (void *)0x0)) {
LAB_000494f6:
    iVar7 = func_0x00e899f0();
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
  func_0x00e97d5c(&uStack_28,0x14);
  iVar7 = (*(code *)*puStack_24)(uStack_28);
  if (0 < iVar7) {
    iVar9 = 0;
    do {
      if (__this->sprites == (void *)0x0) goto LAB_000494f6;
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar4 = (*(code *)*puStack_24)(uStack_28,iVar9);
      if (iVar4 == 0 || pUVar3 == (UnityEngine_Texture *)0x0) goto LAB_000494f6;
      iVar5 = *(int *)(iVar4 + 0xc);
      pvVar6 = *(void **)(iVar4 + 0x10);
      method_00 = *(void **)(iVar4 + 0x14);
      iVar8 = __this->mCoordinates;
      func_0x00e97d5c(&uStack_28,4,pUVar3);
      (*(code *)*puStack_24)(uStack_28);
      func_0x00e97d5c(&uStack_28,5,pUVar3);
      rect.m_XMin = (float)(*(code *)*puStack_24)(uStack_28);
      rect.m_YMin = (float)extraout_var._0_4_;
      rect.m_Width = (float)extraout_var._4_4_;
      rect.m_Height = (float)extraout_var._8_4_;
      if (iVar8 == 1) {
        NGUIMath::ConvertToTexCoords(&uStack_38,rect,0,iVar5,pvVar6);
        *(undefined8 *)(iVar4 + 0xc) = uStack_38;
        *(undefined8 *)(iVar4 + 0x14) = uStack_30;
        iVar5 = *(int *)(iVar4 + 0x1c);
        pvVar6 = *(void **)(iVar4 + 0x20);
        func_0x00e97d5c(&uStack_28,4,pUVar3);
        (*(code *)*puStack_24)(uStack_28);
        func_0x00e97d5c(&uStack_28,5,pUVar3);
        rect_00.m_XMin = (float)(*(code *)*puStack_24)(uStack_28);
        rect_00.m_YMin = (float)extraout_var_00._0_4_;
        rect_00.m_Width = (float)extraout_var_00._4_4_;
        rect_00.m_Height = (float)extraout_var_00._8_4_;
        __this_00 = auStack_48;
        NGUIMath::ConvertToTexCoords(__this_00,rect_00,0,iVar5,pvVar6);
      }
      else {
        NGUIMath::ConvertToPixels(&uStack_58,rect,0,iVar5,SUB41(pvVar6,0),method_00);
        *(undefined8 *)(iVar4 + 0xc) = uStack_58;
        *(undefined8 *)(iVar4 + 0x14) = uStack_50;
        iVar5 = *(int *)(iVar4 + 0x1c);
        uVar2 = *(undefined4 *)(iVar4 + 0x20);
        pvVar6 = *(void **)(iVar4 + 0x24);
        func_0x00e97d5c(&uStack_28,4,pUVar3);
        (*(code *)*puStack_24)(uStack_28);
        func_0x00e97d5c(&uStack_28,5,pUVar3);
        rect_01.m_XMin = (float)(*(code *)*puStack_24)(uStack_28);
        rect_01.m_YMin = (float)extraout_var_01._0_4_;
        rect_01.m_Width = (float)extraout_var_01._4_4_;
        rect_01.m_Height = (float)extraout_var_01._8_4_;
        __this_00 = auStack_68;
        NGUIMath::ConvertToPixels(__this_00,rect_01,0,iVar5,SUB41(uVar2,0),pvVar6);
      }
      iVar9 = iVar9 + 1;
      uVar10 = __this_00[1];
      *(undefined8 *)(iVar4 + 0x1c) = *__this_00;
      *(undefined8 *)(iVar4 + 0x24) = uVar10;
    } while (iVar9 < iVar7);
  }
  return;
}



// float UIAtlas__get_pixelSize (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x454fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIAtlas::get_pixelSize(UIAtlas *__this,void *method)

{
  bool bVar1;
  float extraout_s0;
  float fVar2;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      return extraout_s0;
    }
    __this = __this->mReplacement;
  } while (__this != (UIAtlas *)0x0);
  fVar2 = (float)func_0x00e899f0();
  return fVar2;
}



// void UIAtlas__set_pixelSize (UIAtlas_o* __this, float value, const MethodInfo* method);
// RVA 0x45520

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAtlas::set_pixelSize(UIAtlas *__this,float value,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  void *__this_00;
  System_Type *type;
  int iVar6;
  UnityEngine_Material *x;
  UnityEngine_Shader *pUVar7;
  System_String *__this_01;
  float extraout_r0;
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
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *method_09;
  void *method_10;
  void *method_11;
  UIAtlas *pUVar8;
  void *pvVar9;
  UISprite *__this_02;
  UIFont *pUVar10;
  UILabel *__this_03;
  uint uVar11;
  float extraout_s0;
  float value_00;
  float extraout_s1;
  float extraout_s1_00;
  float min;
  float extraout_s2;
  float extraout_s2_00;
  float max;
  undefined8 uVar12;
  
  do {
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    max = extraout_s2;
    value_00 = extraout_s0;
    min = extraout_s1;
    if (!bVar2) goto LAB_00049544;
    __this = __this->mReplacement;
  } while (__this != (UIAtlas *)0x0);
  value_00 = (float)func_0x00e899f0();
  max = extraout_s2_00;
  min = extraout_s1_00;
LAB_00049544:
  UnityEngine.Mathf::Clamp((void *)0x0,value_00,min,max,method);
  if (__this->mPixelSize == extraout_r0) {
    return;
  }
  __this->mPixelSize = extraout_r0;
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
    puVar1 = PTR_DAT_0127c7d4;
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar4 = NGUITools::FindActive<UILabel>((void *)0x0,*(void **)PTR_DAT_0127cbf8);
    if (pvVar4 != (void *)0x0) {
      iVar5 = *(int *)((int)pvVar4 + 0xc);
      if (0 < iVar5) {
        pvVar9 = (void *)0x0;
        method_09 = extraout_r3;
        do {
          __this_00 = *(void **)((int)pvVar4 + 0xc);
          if (__this_00 <= pvVar9) {
            func_0x00e89b48();
            __this_00 = (void *)func_0x00e89944();
            method_09 = extraout_r3_00;
          }
          __this_02 = *(UISprite **)((int)pvVar4 + (int)pvVar9 * 4 + 0x10);
          if (__this_02 == (UISprite *)0x0) goto LAB_000490ea;
          bVar2 = CheckIfRelated(__this_00,__this,__this_02->mAtlas,method_09);
          method_09 = extraout_r3_01;
          if (bVar2) {
            pUVar8 = __this_02->mAtlas;
            UISprite::set_atlas(__this_02,(UIAtlas *)0x0,method_03);
            UISprite::set_atlas(__this_02,pUVar8,method_04);
            method_09 = extraout_r3_02;
          }
          pvVar9 = (void *)((int)pvVar9 + 1);
        } while ((int)pvVar9 < iVar5);
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      type = System.Type::GetTypeFromHandle
                       ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127cce4,(void *)0x0
                       );
      pvVar4 = UnityEngine.Resources::FindObjectsOfTypeAll((void *)0x0,type,(void *)0x0);
      uVar12 = func_0x00e91ac4(pvVar4,*(undefined4 *)PTR_DAT_0127ccdc);
      pvVar4 = (void *)((ulonglong)uVar12 >> 0x20);
      iVar5 = (int)uVar12;
      if (iVar5 != 0) {
        iVar6 = *(int *)(iVar5 + 0xc);
        if (0 < iVar6) {
          uVar11 = 0;
          do {
            if (*(uint *)(iVar5 + 0xc) <= uVar11) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar4 = extraout_r1;
            }
            pUVar10 = *(UIFont **)(iVar5 + 0x10 + uVar11 * 4);
            if (pUVar10 == (UIFont *)0x0) goto LAB_000490ea;
            pUVar8 = UIFont::get_atlas(pUVar10,pvVar4);
            bVar2 = CheckIfRelated(pUVar8,__this,pUVar8,method_10);
            pvVar4 = method_01;
            if (bVar2) {
              pUVar8 = UIFont::get_atlas(pUVar10,method_01);
              UIFont::set_atlas(pUVar10,(UIAtlas *)0x0,method_05);
              UIFont::set_atlas(pUVar10,pUVar8,method_06);
              pvVar4 = extraout_r1_00;
            }
            uVar11 = uVar11 + 1;
          } while ((int)uVar11 < iVar6);
        }
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pvVar4 = NGUITools::FindActive<UILabel>((void *)0x0,*(void **)PTR_DAT_0127cbf4);
        if (pvVar4 != (void *)0x0) {
          iVar5 = *(int *)((int)pvVar4 + 0xc);
          if (0 < iVar5) {
            uVar11 = 0;
            do {
              if (*(uint *)((int)pvVar4 + 0xc) <= uVar11) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              __this_03 = *(UILabel **)((int)pvVar4 + uVar11 * 4 + 0x10);
              if (__this_03 == (UILabel *)0x0) goto LAB_000490ea;
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)__this_03->mFont,
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar2) {
                if (__this_03->mFont == (UIFont *)0x0) goto LAB_000490ea;
                pUVar8 = UIFont::get_atlas(__this_03->mFont,method_02);
                bVar2 = CheckIfRelated(pUVar8,__this,pUVar8,method_11);
                if (bVar2) {
                  pUVar10 = __this_03->mFont;
                  UILabel::set_font(__this_03,(UIFont *)0x0,method_07);
                  UILabel::set_font(__this_03,pUVar10,method_08);
                }
              }
              uVar11 = uVar11 + 1;
            } while ((int)uVar11 < iVar5);
          }
          return;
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
    if (!bVar2) goto LAB_0004913e;
    pUVar8 = pUVar8->mReplacement;
  } while (pUVar8 != (UIAtlas *)0x0);
  func_0x00e899f0();
  pvVar4 = extraout_r1_02;
LAB_0004913e:
  if (pUVar8->mPMA != -1) {
    return;
  }
  x = get_spriteMaterial(pUVar8,pvVar4);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (x == (UnityEngine_Material *)0x0) goto LAB_000491ac;
    pUVar7 = UnityEngine.Material::get_shader(x,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) goto LAB_0004919a;
    pUVar7 = UnityEngine.Material::get_shader(x,(void *)0x0);
    if ((pUVar7 == (UnityEngine_Shader *)0x0) ||
       (__this_01 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0),
       __this_01 == (System_String *)0x0)) goto LAB_000491ac;
    bVar2 = System.String::Contains(__this_01,*(System_String **)puVar1,(void *)0x0);
    if (!bVar2) goto LAB_0004919a;
    iVar5 = 1;
  }
  else {
LAB_0004919a:
    iVar5 = 0;
  }
  if (pUVar8 != (UIAtlas *)0x0) {
    pUVar8->mPMA = iVar5;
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



// UIAtlas_o* UIAtlas__get_replacement (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x45580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIAtlas * UIAtlas::get_replacement(UIAtlas *__this,void *method)

{
  return __this->mReplacement;
}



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



// UIAtlas_Sprite_o* UIAtlas__GetSprite (UIAtlas_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x45600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIAtlas_Sprite * UIAtlas::GetSprite(UIAtlas *__this,System_String *name,void *method)

{
  undefined *puVar1;
  bool bVar2;
  UIAtlas *pUVar3;
  undefined4 uVar4;
  int iVar5;
  UIAtlas_Sprite *pUVar6;
  int iVar7;
  int iVar8;
  System_String *pSVar9;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  do {
    pUVar3 = __this;
    if (cRam0141c188 == '\0') {
      uVar4 = func_0x00e8e7f8(1);
      cRam0141c188 = '\x01';
      *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) goto LAB_00049664;
    __this = pUVar3->mReplacement;
  } while (pUVar3->mReplacement != (UIAtlas *)0x0);
  do {
    do {
      func_0x00e899f0();
LAB_00049664:
      puVar1 = PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar2 = System.String::IsNullOrEmpty((void *)0x0,name,(void *)0x0);
      if (bVar2) {
        return (UIAtlas_Sprite *)0x0;
      }
    } while (pUVar3->sprites == (void *)0x0);
    func_0x00e97d5c(&uStack_28,0x14);
    iVar5 = (*(code *)*puStack_24)(uStack_28);
    if (iVar5 < 1) {
      return (UIAtlas_Sprite *)0x0;
    }
    iVar8 = 0;
    while (pUVar3->sprites != (void *)0x0) {
      func_0x00e97d5c(&uStack_28,0x1f);
      pUVar6 = (UIAtlas_Sprite *)(*(code *)*puStack_24)(uStack_28,iVar8);
      if (pUVar6 == (UIAtlas_Sprite *)0x0) break;
      iVar7 = *(int *)puVar1;
      pSVar9 = pUVar6->name;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar9,(void *)0x0);
      if (!bVar2) {
        iVar7 = *(int *)puVar1;
        pSVar9 = pUVar6->name;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar2 = System.String::op_Equality((void *)0x0,name,pSVar9,(void *)0x0);
        if (bVar2) {
          return pUVar6;
        }
      }
      iVar8 = iVar8 + 1;
      if (iVar5 <= iVar8) {
        return (UIAtlas_Sprite *)0x0;
      }
    }
  } while( true );
}



// int32_t UIAtlas__CompareString (Il2CppObject* __this, System_String_o* a, System_String_o* b, const MethodInfo* method);
// RVA 0x45744

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIAtlas::CompareString(void *__this,System_String *a,System_String *b,void *method)

{
  int iVar1;
  System_Globalization_CultureInfo *pSVar2;
  int iVar3;
  System_ArgumentOutOfRangeException *__this_00;
  System_ArgumentNullException *pSVar4;
  void *pvVar5;
  int *args;
  System_String *message;
  System_ArgumentException *__this_01;
  void *val1;
  void *__this_02;
  void *__this_03;
  ushort *puVar6;
  undefined4 uVar7;
  System_String *extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r1_02;
  System_String *strA;
  int extraout_r1_03;
  void *method_00;
  void *method_01;
  ushort *puVar8;
  System_String *extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  System_ArgumentNullException *extraout_r2_02;
  System_String *strB;
  int extraout_r2_03;
  ushort *puVar9;
  bool ignoreCase;
  int extraout_r3;
  undefined4 extraout_r3_00;
  int extraout_r3_01;
  undefined4 extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  int val1_00;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *unaff_r8;
  int iVar12;
  int in_stack_ffffff18;
  void *in_stack_ffffff1c;
  int in_stack_ffffff20;
  void *in_stack_ffffff24;
  undefined1 auStack_d8 [4];
  int iStack_d4;
  System_ArgumentNullException *pSStack_cc;
  int iStack_c8;
  uint uStack_c4;
  int ****ppppiStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  uint uStack_b4;
  int iStack_b0;
  undefined4 *puStack_ac;
  undefined4 *puStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  System_ArgumentNullException *pSStack_98;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  int ***pppiStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  int iStack_68;
  undefined4 *puStack_64;
  int iStack_60;
  int **ppiStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  System_String *pSStack_34;
  System_String *pSStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_1c;
  
  if (a == (System_String *)0x0) {
    func_0x00e899f0(__this);
    a = extraout_r1;
    b = extraout_r2;
  }
  if (cRam01424f94 == '\0') {
    uVar7 = func_0x00e8e7f8(1,b,0);
    cRam01424f94 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
  }
  if (b == (System_String *)0x0) {
    return 1;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam01424f78 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127fa6c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x59c);
    *(int *)PTR_DAT_0127fa6c = iVar1;
    cRam01424f78 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar2 = System.Globalization.CultureInfo::get_CurrentCulture((void *)0x0,(void *)0x0);
  if (pSVar2 != (System_Globalization_CultureInfo *)0x0) {
    func_0x00e97d5c(&iStack_1c,0xb);
    iVar1 = (*(code *)*unaff_r8)(iStack_1c);
    if (iVar1 != 0) {
      func_0x00e97d5c(&iStack_1c,6);
      iVar1 = (*(code *)*unaff_r8)(iStack_1c,a,b,0);
      return iVar1;
    }
  }
  func_0x00e899f0();
  uStack_24 = 0x52c8fd;
  uStack_2c = 0x1424f78;
  pSStack_34 = b;
  pSStack_30 = a;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  if (cRam01424f7c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127fa6c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x59c);
    *(int *)PTR_DAT_0127fa6c = iVar1;
    cRam01424f7c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar2 = System.Globalization.CultureInfo::get_CurrentCulture((void *)0x0,(void *)0x0);
  if (pSVar2 != (System_Globalization_CultureInfo *)0x0) {
    func_0x00e97d5c(&uStack_40,0xb);
    iVar1 = (*(code *)*puStack_3c)(uStack_40);
    if (iVar1 != 0) {
      func_0x00e97d5c(&uStack_40,6);
      puStack_44 = puStack_3c;
      iVar1 = (*(code *)*puStack_3c)(uStack_40,extraout_r1_00,extraout_r2_00,extraout_r3);
      return iVar1;
    }
  }
  func_0x00e899f0();
  uStack_48 = 0x52c99f;
  iStack_60 = extraout_r3;
  ppiStack_4c = &piStack_28;
  if (cRam01424f80 == '\0') {
    uVar7 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x11b6);
    *(undefined4 *)PTR_DAT_01284220 = uVar7;
    cRam01424f80 = '\x01';
  }
  if (puStack_44 == (undefined4 *)0x0) {
    pSVar4 = (System_ArgumentNullException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(pSVar4,*(System_String **)PTR_DAT_01284220,(void *)0x0);
    func_0x0051eca8(pSVar4);
  }
  else {
    func_0x00e97d5c(&iStack_68,0xb,puStack_44);
    iVar1 = (*(code *)*puStack_64)(iStack_68);
    if (iVar1 != 0) {
      func_0x00e97d5c(&iStack_68,6);
      puStack_6c = puStack_64;
      iVar1 = (*(code *)*puStack_64)(iStack_68,extraout_r1_01,extraout_r2_01,extraout_r3_00);
      return iVar1;
    }
  }
  func_0x00e899f0();
  uStack_70 = 0x52ca5d;
  puVar10 = (undefined4 *)0x1424f84;
  iVar1 = 0x1424f80;
  pppiStack_74 = &ppiStack_4c;
  if (cRam01424f84 == '\0') {
    uVar7 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar7;
    uVar7 = func_0x00e8f1d0(0x11b6);
    *(undefined4 *)PTR_DAT_01284220 = uVar7;
    cRam01424f84 = '\x01';
    iVar1 = iStack_60;
  }
  puVar11 = puStack_6c;
  if (iStack_60 == 0) {
LAB_0052cba6:
    puVar11 = puVar10;
    pSVar4 = (System_ArgumentNullException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(pSVar4,*(System_String **)PTR_DAT_01284220,(void *)0x0);
    func_0x0051eca8(pSVar4);
  }
  else {
    if (extraout_r1_02 == 0) {
LAB_0052cb82:
      func_0x00e899f0();
LAB_0052cb86:
      __this_00 = (System_ArgumentOutOfRangeException *)
                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
      System.ArgumentOutOfRangeException::_ctor(__this_00,(void *)0x0);
      func_0x0051eca8(__this_00);
      goto LAB_0052cba6;
    }
    if (*(int *)(extraout_r1_02 + 8) < (int)extraout_r2_02) goto LAB_0052cb86;
    if (extraout_r3_01 == 0) goto LAB_0052cb82;
    iVar12 = *(int *)(extraout_r3_01 + 8);
    iVar1 = iStack_68;
    puVar10 = puStack_6c;
    if ((iStack_68 < 0) ||
       (0x7fffffff < puStack_6c ||
        (iVar12 < (int)puStack_6c || (System_ArgumentNullException *)0x7fffffff < extraout_r2_02)))
    goto LAB_0052cb86;
    if (iStack_68 == 0) {
      return 0;
    }
    iStack_a4 = extraout_r3_01;
    iStack_a0 = extraout_r1_02;
    iStack_9c = *(int *)(extraout_r1_02 + 8);
    pSStack_98 = extraout_r2_02;
    func_0x00e97d5c(&uStack_94,0xb);
    iVar3 = (*(code *)*puStack_90)(uStack_94);
    pSVar4 = extraout_r2_02;
    if (iVar3 != 0) {
      iVar12 = iVar12 - (int)puStack_6c;
      iVar1 = iStack_9c - (int)pSStack_98;
      func_0x00e97d5c(&uStack_94,7);
      iStack_b0 = iVar12;
      if (iStack_68 <= iVar12) {
        iStack_b0 = iStack_68;
      }
      iStack_b8 = iStack_a4;
      uStack_b4 = (uint)puStack_6c;
      puStack_ac = puStack_64;
      puStack_a8 = puStack_90;
      if (iVar1 < iStack_68) {
        iStack_68 = iVar1;
      }
      iVar1 = (*(code *)*puStack_90)(uStack_94,iStack_a0,pSStack_98,iStack_68);
      return iVar1;
    }
  }
  func_0x00e899f0();
  uStack_bc = 0x52cbdb;
  iStack_d4 = extraout_r1_02;
  pSStack_cc = pSVar4;
  iStack_c8 = iVar1;
  uStack_c4 = (uint)puVar11;
  ppppiStack_c0 = &pppiStack_74;
  if (cRam01424f88 == '\0') {
    uVar7 = func_0x00e8e7f8(0x59c);
    *(undefined4 *)PTR_DAT_0127fa6c = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar7;
    uVar7 = func_0x00e8e7f8(0x92e);
    *(undefined4 *)PTR_DAT_0128412c = uVar7;
    uVar7 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x11c4);
    *(undefined4 *)PTR_DAT_01284258 = uVar7;
    uVar7 = func_0x00e8f1d0(0x11c5);
    cRam01424f88 = '\x01';
    *(undefined4 *)PTR_DAT_0128425c = uVar7;
  }
  switch(extraout_r3_02) {
  case 0:
    if (((*(byte *)(*(int *)PTR_DAT_0127fa6c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127fa6c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar2 = System.Globalization.CultureInfo::get_CurrentCulture((void *)0x0,(void *)0x0);
    break;
  case 1:
    if (((*(byte *)(*(int *)PTR_DAT_0127fa6c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127fa6c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar2 = System.Globalization.CultureInfo::get_CurrentCulture((void *)0x0,(void *)0x0);
    goto code_r0x0052cd80;
  case 2:
    if (((*(byte *)(*(int *)PTR_DAT_0127fa6c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127fa6c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar2 = System.Globalization.CultureInfo::get_InvariantCulture((void *)0x0,(void *)0x0);
    break;
  case 3:
    if (((*(byte *)(*(int *)PTR_DAT_0127fa6c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127fa6c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar2 = System.Globalization.CultureInfo::get_InvariantCulture((void *)0x0,(void *)0x0);
code_r0x0052cd80:
    pvVar5 = *(void **)PTR_DAT_0127c380;
    if (((*(byte *)((int)pvVar5 + 0xad) & 1) != 0) && (*(int *)((int)pvVar5 + 0x60) == 0)) {
      pvVar5 = (void *)func_0x00e97f1c();
    }
    ignoreCase = true;
    goto code_r0x0052cdac;
  case 4:
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar1 = System.String::CompareOrdinalUnchecked
                      ((void *)0x7fffffff,strA,0,0x7fffffff,strB,0,0x7fffffff,in_stack_ffffff24);
    return iVar1;
  case 5:
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar1 = System.String::CompareOrdinalCaseInsensitiveUnchecked
                      ((void *)0x7fffffff,strA,0,0x7fffffff,strB,0,0x7fffffff,in_stack_ffffff24);
    return iVar1;
  default:
    uVar7 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar7);
    args = (int *)func_0x00e860a0(uVar7,1);
    puVar10 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0128412c,auStack_d8);
    pvVar5 = extraout_r3_03;
    if (args == (int *)0x0) {
      func_0x00e899f0();
      pvVar5 = extraout_r3_04;
    }
    if (args[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar5 = extraout_r3_05;
    }
    if (puVar10 != (undefined4 *)0x0) {
      iVar1 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar10);
      pvVar5 = extraout_r3_06;
      if (iVar1 == 0) goto LAB_0052ced6;
    }
    args[4] = (int)puVar10;
    message = Locale::GetText(PTR_DAT_01284258,*(System_String **)PTR_DAT_01284258,args,pvVar5);
    __this_01 = (System_ArgumentException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
    System.ArgumentException::_ctor
              (__this_01,message,*(System_String **)PTR_DAT_0128425c,(void *)0x0);
    func_0x0051eca8(__this_01);
LAB_0052ced6:
    func_0x00e89c8c();
    func_0x0051eca8();
    if (extraout_r1_03 == 0) {
      iVar1 = 0;
      if (in_stack_ffffff18 != 0) {
        iVar1 = -1;
      }
    }
    else if (in_stack_ffffff18 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = 0;
      pvVar5 = in_stack_ffffff1c;
      val1 = (void *)System.Math::Min((void *)0x0,val1_00,
                                      *(int *)(extraout_r1_03 + 8) - extraout_r2_03,(void *)0x0);
      __this_02 = (void *)System.Math::Min((void *)0x0,in_stack_ffffff20,
                                           *(int *)(in_stack_ffffff18 + 8) - (int)in_stack_ffffff1c,
                                           (void *)0x0);
      if (val1 != __this_02 || extraout_r1_03 != in_stack_ffffff18) {
        __this_03 = (void *)FUN_00e73f58(__this_02,method_00);
        iVar1 = FUN_00e73f58(__this_03,method_01);
        iVar12 = System.Math::Min((void *)0x0,(int)val1,(int)__this_02,(void *)0x0);
        puVar8 = (ushort *)(extraout_r1_03 + extraout_r2_03 * 2 + (int)__this_03);
        puVar6 = puVar8 + iVar12;
        if (puVar8 < puVar6) {
          puVar9 = (ushort *)(in_stack_ffffff18 + (int)pvVar5 * 2 + iVar1);
          do {
            if ((uint)*puVar8 != (uint)*puVar9) {
              return (uint)*puVar8 - (uint)*puVar9;
            }
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          } while (puVar8 < puVar6);
        }
        iVar1 = (int)val1 - (int)__this_02;
      }
    }
    return iVar1;
  }
  pvVar5 = *(void **)PTR_DAT_0127c380;
  if (((*(byte *)((int)pvVar5 + 0xad) & 1) != 0) && (*(int *)((int)pvVar5 + 0x60) == 0)) {
    pvVar5 = (void *)func_0x00e97f1c();
  }
  ignoreCase = false;
code_r0x0052cdac:
  iVar1 = System.String::Compare(pvVar5,strA,strB,ignoreCase,pSVar2,in_stack_ffffff1c);
  return iVar1;
}



// BetterList_string__o* UIAtlas__GetListOfSprites (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x45760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIAtlas::GetListOfSprites(UIAtlas *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  UIAtlas *pUVar4;
  undefined4 uVar5;
  void *__this_00;
  int iVar6;
  int iVar7;
  int iVar8;
  System_String *value;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  do {
    pUVar4 = __this;
    if (cRam0141c18c == '\0') {
      uVar5 = func_0x00e8e7f8(0x9d);
      *(undefined4 *)PTR_DAT_0127ca18 = uVar5;
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8e864(0x800000d0);
      *(undefined4 *)PTR_DAT_0127c9f8 = uVar5;
      uVar5 = func_0x00e8e864(0x800000d1);
      cRam0141c18c = '\x01';
      *(undefined4 *)PTR_DAT_0127c9b8 = uVar5;
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar4->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) goto LAB_00049802;
    __this = pUVar4->mReplacement;
  } while (pUVar4->mReplacement != (UIAtlas *)0x0);
  do {
    do {
      func_0x00e899f0();
LAB_00049802:
      __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca18);
      BetterList<UINode>::_ctor(__this_00,*(void **)PTR_DAT_0127c9f8);
    } while (pUVar4->sprites == (void *)0x0);
    func_0x00e97d5c(&uStack_28,0x14);
    iVar6 = (*(code *)*puStack_24)(uStack_28);
    puVar2 = PTR_DAT_0127c9b8;
    puVar1 = PTR_DAT_0127c380;
    if (iVar6 < 1) {
      return __this_00;
    }
    iVar8 = 0;
    while (pUVar4->sprites != (void *)0x0) {
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar7 = (*(code *)*puStack_24)(uStack_28,iVar8);
      if (iVar7 != 0) {
        value = *(System_String **)(iVar7 + 8);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar3 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
        if (!bVar3) {
          if (__this_00 == (void *)0x0) break;
          BetterList<UINode>::Add(__this_00,*(UINode **)(iVar7 + 8),*(void **)puVar2);
        }
      }
      iVar8 = iVar8 + 1;
      if (iVar6 <= iVar8) {
        return __this_00;
      }
    }
  } while( true );
}



// BetterList_string__o* UIAtlas__GetListOfSprites (UIAtlas_o* __this, System_String_o* match, const MethodInfo* method);
// RVA 0x458cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIAtlas::GetListOfSprites(UIAtlas *__this,System_String *match,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  UIAtlas *pUVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  void *separator;
  int *piVar9;
  uint uVar10;
  UnityEngine_Object *x;
  int iVar11;
  uint uVar12;
  UnityEngine_Object *y;
  uint uVar13;
  System_String *pSVar14;
  undefined8 uVar15;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  do {
    pUVar4 = __this;
    if (cRam0141c190 == '\0') {
      uVar8 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar8;
      uVar8 = func_0x00e8e7f8(0x9d);
      *(undefined4 *)PTR_DAT_0127ca18 = uVar8;
      uVar8 = func_0x00e8e7f8(0x6d);
      *(undefined4 *)PTR_DAT_0127c63c = uVar8;
      uVar8 = func_0x00e8e864(0x800000d0);
      *(undefined4 *)PTR_DAT_0127c9f8 = uVar8;
      uVar8 = func_0x00e8e864(0x800000d1);
      cRam0141c190 = '\x01';
      *(undefined4 *)PTR_DAT_0127c9b8 = uVar8;
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar4->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) goto LAB_0004998c;
    __this = pUVar4->mReplacement;
  } while (pUVar4->mReplacement != (UIAtlas *)0x0);
  func_0x00e899f0();
LAB_0004998c:
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar3 = System.String::IsNullOrEmpty((void *)0x0,match,(void *)0x0);
  if (bVar3) {
    while( true ) {
      if (cRam0141c18c == '\0') {
        uVar8 = func_0x00e8e7f8(0x9d);
        *(undefined4 *)PTR_DAT_0127ca18 = uVar8;
        uVar8 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar8;
        uVar8 = func_0x00e8e864(0x800000d0);
        *(undefined4 *)PTR_DAT_0127c9f8 = uVar8;
        uVar8 = func_0x00e8e864(0x800000d1);
        cRam0141c18c = '\x01';
        *(undefined4 *)PTR_DAT_0127c9b8 = uVar8;
      }
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar4->mReplacement,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar3) goto LAB_00049802;
      if (pUVar4->mReplacement == (UIAtlas *)0x0) break;
      pUVar4 = pUVar4->mReplacement;
    }
    do {
      do {
        func_0x00e899f0();
LAB_00049802:
        pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca18);
        BetterList<UINode>::_ctor(pvVar5,*(void **)PTR_DAT_0127c9f8);
      } while (pUVar4->sprites == (void *)0x0);
      func_0x00e97d5c(&uStack_28,0x14);
      iVar6 = (*(code *)*puStack_24)(uStack_28);
      puVar2 = PTR_DAT_0127c9b8;
      puVar1 = PTR_DAT_0127c380;
      if (iVar6 < 1) {
        return pvVar5;
      }
      iVar11 = 0;
      while (pUVar4->sprites != (void *)0x0) {
        func_0x00e97d5c(&uStack_28,0x1f);
        iVar7 = (*(code *)*puStack_24)(uStack_28,iVar11);
        if (iVar7 != 0) {
          pSVar14 = *(System_String **)(iVar7 + 8);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar3 = System.String::IsNullOrEmpty((void *)0x0,pSVar14,(void *)0x0);
          if (!bVar3) {
            if (pvVar5 == (void *)0x0) break;
            BetterList<UINode>::Add(pvVar5,*(UINode **)(iVar7 + 8),*(void **)puVar2);
          }
        }
        iVar11 = iVar11 + 1;
        if (iVar6 <= iVar11) {
          return pvVar5;
        }
      }
    } while( true );
  }
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca18);
  BetterList<UINode>::_ctor(pvVar5,*(void **)PTR_DAT_0127c9f8);
  if (pUVar4->sprites != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,0x14);
    iVar6 = (*(code *)*puStack_24)(uStack_28);
    if (0 < iVar6) {
      iVar11 = 0;
      do {
        if (pUVar4->sprites == (void *)0x0) goto LAB_00049c56;
        func_0x00e97d5c(&uStack_28,0x1f);
        iVar7 = (*(code *)*puStack_24)(uStack_28,iVar11);
        if (iVar7 != 0) {
          pSVar14 = *(System_String **)(iVar7 + 8);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar3 = System.String::IsNullOrEmpty((void *)0x0,pSVar14,(void *)0x0);
          if (!bVar3) {
            pSVar14 = *(System_String **)(iVar7 + 8);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar3 = System.String::Equals((void *)0x0,match,pSVar14,5,(void *)0x0);
            if (bVar3) {
              if (pvVar5 != (void *)0x0) {
                BetterList<UINode>::Add(pvVar5,*(UINode **)(iVar7 + 8),*(void **)PTR_DAT_0127c9b8);
                return pvVar5;
              }
              goto LAB_00049c56;
            }
          }
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar6);
    }
    uVar8 = *(undefined4 *)PTR_DAT_0127c63c;
    func_0x00e87108(uVar8);
    separator = (void *)func_0x00e860a0(uVar8,1);
    if (separator != (void *)0x0) {
      if (*(int *)((int)separator + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined2 *)((int)separator + 0x10) = 0x20;
      if (match != (System_String *)0x0) {
        piVar9 = System.String::Split(match,separator,1,(void *)0x0);
        if (piVar9 != (int *)0x0) {
          for (uVar12 = 0; (int)uVar12 < piVar9[3]; uVar12 = uVar12 + 1) {
            if ((uint)piVar9[3] <= uVar12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((System_String *)piVar9[uVar12 + 4] == (System_String *)0x0) goto LAB_00049c56;
            pSVar14 = System.String::ToLower((System_String *)piVar9[uVar12 + 4],(void *)0x0);
            if ((uint)piVar9[3] <= uVar12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pSVar14 != (System_String *)0x0) &&
               (iVar6 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),pSVar14->klass), iVar6 == 0)
               ) {
              func_0x00e89c8c();
              func_0x00047c54();
              break;
            }
            piVar9[uVar12 + 4] = (int)pSVar14;
          }
          if (pUVar4->sprites != (void *)0x0) {
            func_0x00e97d5c(&uStack_28,0x14);
            iVar6 = (*(code *)*puStack_24)(uStack_28);
            puVar2 = PTR_DAT_0127c9b8;
            if (0 < iVar6) {
              iVar11 = 0;
              do {
                if (pUVar4->sprites == (void *)0x0) goto LAB_00049c52;
                func_0x00e97d5c(&uStack_28,0x1f);
                iVar7 = (*(code *)*puStack_24)(uStack_28,iVar11);
                if (iVar7 != 0) {
                  pSVar14 = *(System_String **)(iVar7 + 8);
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar3 = System.String::IsNullOrEmpty((void *)0x0,pSVar14,(void *)0x0);
                  if (!bVar3) {
                    if (*(System_String **)(iVar7 + 8) == (System_String *)0x0) goto LAB_00049c52;
                    uVar12 = 0;
                    pSVar14 = System.String::ToLower(*(System_String **)(iVar7 + 8),(void *)0x0);
                    uVar13 = 0;
                    while( true ) {
                      uVar10 = piVar9[3];
                      if ((int)uVar10 <= (int)uVar13) break;
                      if (uVar10 <= uVar13) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (pSVar14 == (System_String *)0x0) goto LAB_00049c52;
                      bVar3 = System.String::Contains
                                        (pSVar14,(System_String *)piVar9[uVar13 + 4],(void *)0x0);
                      uVar13 = uVar13 + 1;
                      if (bVar3) {
                        uVar12 = uVar12 + 1;
                      }
                    }
                    if (uVar12 == uVar10) {
                      if (pvVar5 == (void *)0x0) goto LAB_00049c52;
                      BetterList<UINode>::Add(pvVar5,*(UINode **)(iVar7 + 8),*(void **)puVar2);
                    }
                  }
                }
                iVar11 = iVar11 + 1;
              } while (iVar11 < iVar6);
            }
            return pvVar5;
          }
        }
LAB_00049c52:
        func_0x00e899f0();
      }
    }
  }
LAB_00049c56:
  uVar15 = func_0x00e899f0();
  x = (UnityEngine_Object *)((ulonglong)uVar15 >> 0x20);
  y = (UnityEngine_Object *)uVar15;
  do {
    bVar3 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      return (void *)0x0;
    }
    bVar3 = UnityEngine.Object::op_Equality((void *)0x0,x,y,(void *)0x0);
    if (bVar3) {
      return (void *)0x1;
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,y[2].klass,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) {
      return (void *)0x0;
    }
    y = y[2].klass;
  } while (y != (UnityEngine_Object *)0x0);
  func_0x00e899f0();
  return (void *)0x1;
}



// bool UIAtlas__References (UIAtlas_o* __this, UIAtlas_o* atlas, const MethodInfo* method);
// RVA 0x45c5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIAtlas::References(UIAtlas *__this,UIAtlas *atlas,void *method)

{
  bool bVar1;
  
  do {
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)atlas,(UnityEngine_Object *)0x0,(void *)0x0
                      );
    if (bVar1) {
      return false;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)atlas,(UnityEngine_Object *)__this,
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
  } while (__this != (UIAtlas *)0x0);
  func_0x00e899f0();
  return true;
}



// bool UIAtlas__CheckIfRelated (Il2CppObject* __this, UIAtlas_o* a, UIAtlas_o* b, const MethodInfo* method);
// RVA 0x45ca8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIAtlas::CheckIfRelated(void *__this,UIAtlas *a,UIAtlas *b,void *method)

{
  bool bVar1;
  int iVar2;
  void *method_00;
  void *method_01;
  bool bVar3;
  
  bVar3 = false;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)a,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    bVar3 = false;
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)b,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)a,(UnityEngine_Object *)b,(void *)0x0);
      if (!bVar1) {
        if (a == (UIAtlas *)0x0) {
LAB_00049d00:
          iVar2 = func_0x00e899f0();
          return SUB41(*(undefined4 *)(iVar2 + 0x70),0);
        }
        bVar1 = References(a,b,method_00);
        if (!bVar1) {
          if (b != (UIAtlas *)0x0) {
            bVar1 = References(b,a,method_01);
            return bVar1;
          }
          goto LAB_00049d00;
        }
      }
      bVar3 = true;
    }
  }
  return bVar3;
}



