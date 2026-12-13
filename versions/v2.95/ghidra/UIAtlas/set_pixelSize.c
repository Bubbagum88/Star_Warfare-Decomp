// UIAtlas - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
