// UIDrawCall - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDrawCall__UpdateMaterials (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x4b5e40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::UpdateMaterials(UIDrawCall *__this,void *method)

{
  bool bVar1;
  UnityEngine_Shader *pUVar2;
  System_String *pSVar3;
  undefined4 *puVar4;
  UnityEngine_Texture *value;
  void *pvVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  code *pcVar9;
  System_NullReferenceException *__this_00;
  UnityEngine_Material *pUVar10;
  UnityEngine_Object *y;
  UnityEngine_Object *pUVar11;
  UnityEngine_Renderer *pUVar12;
  UnityEngine_MeshRenderer *pUVar13;
  System_String *pSVar14;
  UnityEngine_Material *pUVar15;
  UnityEngine_Material **ppUVar16;
  undefined4 uStack_24;
  System_NullReferenceException *pSStack_20;
  
  if (cRam00e72f6f == '\0') {
    func_0x00b9583c(0x2c91);
    method = (void *)0x1;
    cRam00e72f6f = '\x01';
  }
  if (__this->mClipping == 0) {
    pUVar11 = (UnityEngine_Object *)__this->mClippedMat;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar11,(UnityEngine_Object *)0x0,(void *)0x0);
  }
  else {
    pUVar10 = __this->mSharedMat;
    if (pUVar10 == (UnityEngine_Material *)0x0) {
      func_0x00bbf674(__this->mClipping,method);
    }
    pUVar2 = UnityEngine.Material::get_shader(pUVar10,(void *)0x0);
    if (pUVar2 == (UnityEngine_Shader *)0x0) {
      func_0x00bbf674();
    }
    pSVar3 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar2,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar14 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
    if (pSVar3 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = (UnityEngine_Shader *)0x0;
    pSVar3 = System.String::Replace(pSVar3,_DAT_00e72034,pSVar14,(void *)0x0);
    pSVar14 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
    if (pSVar3 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pSVar3 = System.String::Replace(pSVar3,_DAT_00e72038,pSVar14,(void *)0x0);
    if (__this->mClipping - 1U < 2) {
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      puVar4 = (undefined4 *)&DAT_00e72034;
LAB_004c6040:
      pSVar3 = System.String::Concat((void *)0x0,pSVar3,(System_String *)*puVar4,(void *)0x0);
      pUVar2 = UnityEngine.Shader::Find((void *)0x0,pSVar3,(void *)0x0);
    }
    else if (__this->mClipping == 3) {
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      puVar4 = (undefined4 *)&DAT_00e72038;
      goto LAB_004c6040;
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      __this->mClipping = 0;
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    pUVar11 = (UnityEngine_Object *)__this->mClippedMat;
    if (bVar1) {
      if (((*(ushort *)(_DAT_00e64378 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,pUVar11,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        pUVar15 = __this->mSharedMat;
        pUVar10 = (UnityEngine_Material *)func_0x00bcd2dc(_DAT_00e64ef0);
        UnityEngine.Material::_ctor(pUVar10,pUVar15,(void *)0x0);
        __this->mClippedMat = pUVar10;
        if (pUVar10 == (UnityEngine_Material *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Object::set_hideFlags((UnityEngine_Object *)pUVar10,0x34,(void *)0x0);
      }
      pUVar10 = __this->mClippedMat;
      if (pUVar10 == (UnityEngine_Material *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Material::set_shader(pUVar10,pUVar2,(void *)0x0);
      pUVar15 = __this->mClippedMat;
      pUVar10 = __this->mSharedMat;
      if (pUVar15 == (UnityEngine_Material *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Material::CopyPropertiesFromMaterial(pUVar15,pUVar10,(void *)0x0);
      goto LAB_004c6250;
    }
    if (((*(ushort *)(_DAT_00e64378 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar11,(UnityEngine_Object *)0x0,(void *)0x0);
  }
  if (bVar1) {
    pUVar11 = (UnityEngine_Object *)__this->mClippedMat;
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    NGUITools::Destroy((void *)0x0,pUVar11,(void *)0x0);
    __this->mClippedMat = (UnityEngine_Material *)0x0;
  }
LAB_004c6250:
  pUVar11 = (UnityEngine_Object *)__this->mDepthMat;
  if (__this->mDepthPass == false) {
    if (((*(ushort *)(_DAT_00e64378 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar11,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar11 = (UnityEngine_Object *)__this->mDepthMat;
      if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      NGUITools::Destroy((void *)0x0,pUVar11,(void *)0x0);
      __this->mDepthMat = (UnityEngine_Material *)0x0;
    }
  }
  else {
    if (((*(ushort *)(_DAT_00e64378 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,pUVar11,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar2 = UnityEngine.Shader::Find((void *)0x0,_DAT_00e7203c,(void *)0x0);
      pUVar10 = (UnityEngine_Material *)func_0x00bcd2dc(_DAT_00e64ef0);
      UnityEngine.Material::_ctor(pUVar10,pUVar2,(void *)0x0);
      __this->mDepthMat = pUVar10;
      if (pUVar10 == (UnityEngine_Material *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Object::set_hideFlags((UnityEngine_Object *)pUVar10,0x34,(void *)0x0);
    }
    pUVar15 = __this->mSharedMat;
    pUVar10 = __this->mDepthMat;
    if (pUVar15 == (UnityEngine_Material *)0x0) {
      func_0x00bbf674();
    }
    value = UnityEngine.Material::get_mainTexture(pUVar15,(void *)0x0);
    if (pUVar10 == (UnityEngine_Material *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Material::set_mainTexture(pUVar10,value,(void *)0x0);
  }
  ppUVar16 = &__this->mClippedMat;
  pUVar11 = (UnityEngine_Object *)*ppUVar16;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar11,(UnityEngine_Object *)0x0,(void *)0x0);
  pUVar11 = (UnityEngine_Object *)__this->mDepthMat;
  if (!bVar1) {
    ppUVar16 = &__this->mSharedMat;
  }
  y = (UnityEngine_Object *)*ppUVar16;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar11,(UnityEngine_Object *)0x0,(void *)0x0);
  pUVar12 = (UnityEngine_Renderer *)__this->mRen;
  if (pUVar12 == (UnityEngine_Renderer *)0x0) {
    func_0x00bbf674();
  }
  if (bVar1) {
    pvVar5 = UnityEngine.Renderer::get_sharedMaterials(pUVar12,(void *)0x0);
    if (pvVar5 != (void *)0x0) {
      pUVar12 = (UnityEngine_Renderer *)__this->mRen;
      if (pUVar12 == (UnityEngine_Renderer *)0x0) {
        func_0x00bbf674();
      }
      pvVar5 = UnityEngine.Renderer::get_sharedMaterials(pUVar12,(void *)0x0);
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(int *)((int)pvVar5 + 0xc) == 2) {
        pUVar12 = (UnityEngine_Renderer *)__this->mRen;
        if (pUVar12 == (UnityEngine_Renderer *)0x0) {
          func_0x00bbf674();
        }
        pvVar5 = UnityEngine.Renderer::get_sharedMaterials(pUVar12,(void *)0x0);
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar5 + 0xc) < 2) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        pUVar11 = *(UnityEngine_Object **)((int)pvVar5 + 0x14);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar11,y,(void *)0x0);
        if (bVar1) {
          return;
        }
      }
    }
    uVar6 = _DAT_00e65b4c;
    pUVar13 = __this->mRen;
    func_0x00b89484(_DAT_00e65b4c);
    piVar7 = (int *)func_0x00bd28a4(uVar6,2);
    pUVar10 = __this->mDepthMat;
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar10 != (UnityEngine_Material *)0x0) &&
       (iVar8 = func_0x00bcd4d4(pUVar10,*(undefined4 *)(*piVar7 + 0x18)), iVar8 == 0)) {
      uVar6 = func_0x00bc061c();
      func_0x00bbf534(uVar6,0);
    }
    if (piVar7[3] == 0) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    piVar7[4] = (int)pUVar10;
    if ((y != (UnityEngine_Object *)0x0) &&
       (iVar8 = func_0x00bcd4d4(y,*(undefined4 *)(*piVar7 + 0x18)), iVar8 == 0)) {
      uVar6 = func_0x00bc061c();
      func_0x00bbf534(uVar6,0);
    }
    if ((uint)piVar7[3] < 2) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    piVar7[5] = (int)y;
    if (pUVar13 == (UnityEngine_MeshRenderer *)0x0) {
      func_0x00bbf674();
    }
  }
  else {
    pUVar10 = UnityEngine.Renderer::get_sharedMaterial(pUVar12,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar10,y,(void *)0x0);
    uVar6 = _DAT_00e65b4c;
    if (!bVar1) {
      return;
    }
    pUVar13 = __this->mRen;
    func_0x00b89484(_DAT_00e65b4c);
    piVar7 = (int *)func_0x00bd28a4(uVar6,1);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((y != (UnityEngine_Object *)0x0) &&
       (iVar8 = func_0x00bcd4d4(y,*(undefined4 *)(*piVar7 + 0x18)), iVar8 == 0)) {
      uVar6 = func_0x00bc061c();
      func_0x00bbf534(uVar6,0);
    }
    if (piVar7[3] == 0) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    piVar7[4] = (int)y;
    if (pUVar13 == (UnityEngine_MeshRenderer *)0x0) {
      func_0x00bbf674();
    }
  }
  if (cRam00e75d90 == '\0') {
    func_0x00b9583c(0x2287,piVar7,0);
    cRam00e75d90 = '\x01';
  }
  if (piVar7 == (int *)0x0) {
    __this_00 = (System_NullReferenceException *)func_0x00bcd2dc(_DAT_00e63cf8);
    System.NullReferenceException::_ctor(__this_00,_DAT_00e6ea18,(void *)0x0);
    puVar4 = (undefined4 *)func_0x00bbf534(__this_00,_DAT_00e67a8c);
    pSStack_20 = __this_00;
    func_0x00111f0c(&uStack_24,0);
    *puVar4 = uStack_24;
    return;
  }
  if (pcRam00e75d78 == (code *)0x0) {
    pcVar9 = (code *)func_0x00bebd04(&UNK_00c4a89b);
    if (pcVar9 == (code *)0x0) {
      uVar6 = func_0x00bc07f0(&UNK_00c4a89b);
      func_0x00bbf534(uVar6,0);
    }
    pcRam00e75d78 = pcVar9;
  }
                    /* WARNING: Could not recover jumptable at 0x00aec324. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75d78)(pUVar13,piVar7);
  return;
}
