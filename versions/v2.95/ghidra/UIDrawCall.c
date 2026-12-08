// UIDrawCall - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIDrawCall___ctor (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3e580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::_ctor(UIDrawCall *__this,void *method)

{
  __this->mReset = true;
  __this->mEven = true;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// bool UIDrawCall__get_depthPass (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3e590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDrawCall::get_depthPass(UIDrawCall *__this,void *method)

{
  return __this->mDepthPass;
}



// void UIDrawCall__set_depthPass (UIDrawCall_o* __this, bool value, const MethodInfo* method);
// RVA 0x3e598

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::set_depthPass(UIDrawCall *__this,bool value,void *method)

{
  if (__this->mDepthPass != value) {
    __this->mDepthPass = value;
    __this->mReset = true;
  }
  return;
}



// UnityEngine_Transform_o* UIDrawCall__get_cachedTransform (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3e5ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform * UIDrawCall::get_cachedTransform(UIDrawCall *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mTrans,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    __this->mTrans = pUVar2;
    return pUVar2;
  }
  return __this->mTrans;
}



// UnityEngine_Material_o* UIDrawCall__get_material (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3e5d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UIDrawCall::get_material(UIDrawCall *__this,void *method)

{
  return __this->mSharedMat;
}



// void UIDrawCall__set_material (UIDrawCall_o* __this, UnityEngine_Material_o* value, const MethodInfo* method);
// RVA 0x3e5d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::set_material(UIDrawCall *__this,UnityEngine_Material *value,void *method)

{
  __this->mSharedMat = value;
  return;
}



// int32_t UIDrawCall__get_triangles (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3e5dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIDrawCall::get_triangles(UIDrawCall *__this,void *method)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  UnityEngine_Mesh **ppUVar4;
  UnityEngine_Object *x;
  int iVar5;
  
  ppUVar4 = &__this->mMesh0;
  iVar5 = 0;
  if (__this->mEven == false) {
    ppUVar4 = &__this->mMesh1;
  }
  x = (UnityEngine_Object *)*ppUVar4;
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (x == (UnityEngine_Object *)0x0) {
      iVar5 = func_0x00e899f0();
      uVar3 = *(undefined4 *)(iVar5 + 0x44);
      if (pcRam01424a58 == (code *)0x0) {
        pcRam01424a58 =
             (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                     ,uVar3,0,0,0,0);
      }
      uVar2 = (*pcRam01424a58)(uVar3,0);
      return uVar2 ^ 1;
    }
    iVar5 = UnityEngine.Mesh::get_vertexCount((UnityEngine_Mesh *)x,(void *)0x0);
    iVar5 = iVar5 >> 1;
  }
  return iVar5;
}



// bool UIDrawCall__get_isClipped (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3e618

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDrawCall::get_isClipped(UIDrawCall *__this,void *method)

{
  byte bVar1;
  UnityEngine_Material *pUVar2;
  
  pUVar2 = __this->mClippedMat;
  if (pcRam01424a58 == (code *)0x0) {
    pcRam01424a58 =
         (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                 ,pUVar2,0,0);
  }
  bVar1 = (*pcRam01424a58)(pUVar2,0);
  return (bool)(bVar1 ^ 1);
}



// int32_t UIDrawCall__get_clipping (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3e624

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIDrawCall::get_clipping(UIDrawCall *__this,void *method)

{
  return __this->mClipping;
}



// void UIDrawCall__set_clipping (UIDrawCall_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x3e628

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::set_clipping(UIDrawCall *__this,int value,void *method)

{
  if (__this->mClipping != value) {
    __this->mClipping = value;
    __this->mReset = true;
  }
  return;
}



// UnityEngine_Vector4_o UIDrawCall__get_clipRange (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3e638

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector4 UIDrawCall::get_clipRange(UIDrawCall *__this,void *method)

{
  UnityEngine_Vector4 in_q0;
  undefined8 uVar1;
  UnityEngine_ReferenceData UVar2;
  
  uVar1 = *(undefined8 *)((int)method + 0x2c);
  UVar2 = *(UnityEngine_ReferenceData *)((int)method + 0x34);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  __this->m_UnityRuntimeReferenceData = UVar2;
  return in_q0;
}



// void UIDrawCall__set_clipRange (UIDrawCall_o* __this, UnityEngine_Vector4_o value, const MethodInfo* method);
// RVA 0x3e644

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::set_clipRange(UIDrawCall *__this,UnityEngine_Vector4 value,void *method)

{
  float in_r2;
  float in_r3;
  float in_stack_00000000;
  
  (__this->mClipRange).x = (float)method;
  (__this->mClipRange).y = in_r2;
  (__this->mClipRange).z = in_r3;
  (__this->mClipRange).w = in_stack_00000000;
  return;
}



// UnityEngine_Vector2_o UIDrawCall__get_clipSoftness (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3e654

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIDrawCall::get_clipSoftness(UIDrawCall *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0x40);
  __this->klass = *(void **)((int)method + 0x3c);
  __this->monitor = pvVar1;
  return in_d0;
}



// void UIDrawCall__set_clipSoftness (UIDrawCall_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x3e660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::set_clipSoftness(UIDrawCall *__this,UnityEngine_Vector2 value,void *method)

{
  float in_r2;
  
  (__this->mClipSoft).x = (float)method;
  (__this->mClipSoft).y = in_r2;
  return;
}



// UnityEngine_Mesh_o* UIDrawCall__GetMesh (UIDrawCall_o* __this, bool* rebuildIndices, int32_t vertexCount, const MethodInfo* method);
// RVA 0x3e66c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Mesh *
UIDrawCall::GetMesh(UIDrawCall *__this,bool *rebuildIndices,int vertexCount,void *method)

{
  UnityEngine_Material **ppUVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  System_String *pSVar6;
  UnityEngine_Mesh *pUVar7;
  int iVar8;
  UnityEngine_Shader *__this_00;
  UnityEngine_Texture *pUVar9;
  UnityEngine_Renderer *__this_01;
  void *pvVar10;
  int iVar11;
  UnityEngine_GameObject *pUVar12;
  UnityEngine_SpriteRenderer *pUVar13;
  Prime31_ThreadingCallbackHelper *pPVar14;
  undefined **ppuVar15;
  UnityEngine_Mesh *extraout_r0;
  UnityEngine_Texture *pUVar16;
  UnityEngine_MeshFilter *pUVar17;
  UnityEngine_Mesh *extraout_r0_00;
  void *pvVar18;
  void *__this_02;
  void *__this_03;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  UnityEngine_Texture *pUVar19;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *method_00;
  void *method_01;
  UnityEngine_Texture *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  UIDrawCall *pUVar20;
  UnityEngine_Object *pUVar21;
  UIDrawCall *x;
  UnityEngine_Material *pUVar22;
  UnityEngine_Mesh *unaff_r6;
  UnityEngine_Texture *__this_04;
  UnityEngine_Material *pUVar23;
  UnityEngine_Texture *pUVar24;
  float fVar25;
  undefined1 extraout_var [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar34 [12];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  UnityEngine_Vector4 vector;
  undefined8 uVar35;
  void *apvStack_b8 [4];
  void *pvStack_a8;
  undefined4 uStack_a4;
  void *pvStack_a0;
  undefined4 uStack_9c;
  float fStack_98;
  float fStack_94;
  UnityEngine_Texture *pUStack_90;
  UnityEngine_Texture *pUStack_8c;
  UIDrawCall *pUStack_88;
  UnityEngine_Texture *pUStack_84;
  bool ***pppbStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  UnityEngine_Texture *pUStack_74;
  UnityEngine_Texture *pUStack_70;
  UIDrawCall *pUStack_6c;
  UIDrawCall *pUStack_68;
  void *pvStack_64;
  bool abStack_60 [4];
  UnityEngine_Material *pUStack_5c;
  undefined *puStack_58;
  int iStack_54;
  UnityEngine_Material *pUStack_50;
  UIDrawCall *pUStack_4c;
  UnityEngine_Mesh *pUStack_48;
  bool **ppbStack_44;
  undefined4 uStack_40;
  bool *pbStack_3c;
  void *pvStack_38;
  bool *pbStack_24;
  undefined4 uStack_20;
  
  if (cRam0141c09c == '\0') {
    uVar5 = func_0x00e8e7f8(0x7c);
    unaff_r6 = (UnityEngine_Mesh *)0x1;
    *(undefined4 *)PTR_DAT_0127c7ac = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x92);
    *(undefined4 *)PTR_DAT_0127c948 = uVar5;
    uVar5 = func_0x00e8f1d0(0x93);
    cRam0141c09c = '\x01';
    *(undefined4 *)PTR_DAT_0127c94c = uVar5;
  }
  bVar4 = __this->mEven;
  __this->mEven = (bool)(bVar4 ^ 1);
  pUVar20 = __this;
  if (bVar4 == true) {
    pUVar20 = (UIDrawCall *)&__this->mMesh1;
    bVar4 = UnityEngine.Object::op_Equality
                      ((void *)0x0,*(UnityEngine_Object **)pUVar20,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      unaff_r6 = (UnityEngine_Mesh *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7ac);
      UnityEngine.Mesh::_ctor(unaff_r6,(void *)0x0);
      *(UnityEngine_Mesh **)pUVar20 = unaff_r6;
      if (unaff_r6 != (UnityEngine_Mesh *)0x0) {
        UnityEngine.Object::set_hideFlags((UnityEngine_Object *)unaff_r6,4,(void *)0x0);
        ppUVar1 = &__this->mSharedMat;
        if ((UnityEngine_Object *)*ppUVar1 != (UnityEngine_Object *)0x0) {
          __this = (UIDrawCall *)__this->mMesh1;
          unaff_r6 = (UnityEngine_Mesh *)
                     UnityEngine.Object::get_name((UnityEngine_Object *)*ppUVar1,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar6 = System.String::Concat
                             ((void *)0x0,*(System_String **)PTR_DAT_0127c94c,
                              (System_String *)unaff_r6,(void *)0x0);
          if (__this != (UIDrawCall *)0x0) {
            UnityEngine.Object::set_name((UnityEngine_Object *)__this,pSVar6,(void *)0x0);
            pUVar7 = *(UnityEngine_Mesh **)pUVar20;
            if (pUVar7 == (UnityEngine_Mesh *)0x0) {
              func_0x00e899f0();
              goto LAB_00042794;
            }
LAB_0004282c:
            UnityEngine.Mesh::MarkDynamic(pUVar7,(void *)0x0);
            *rebuildIndices = true;
            goto LAB_00042882;
          }
        }
      }
    }
    else {
      if (*rebuildIndices == false) {
        if (*(UnityEngine_Mesh **)pUVar20 == (UnityEngine_Mesh *)0x0) goto LAB_0004288a;
        iVar8 = UnityEngine.Mesh::get_vertexCount(*(UnityEngine_Mesh **)pUVar20,(void *)0x0);
        if (iVar8 == vertexCount) goto LAB_00042882;
      }
      *rebuildIndices = true;
      pUVar7 = *(UnityEngine_Mesh **)pUVar20;
      if (pUVar7 != (UnityEngine_Mesh *)0x0) goto LAB_0004287c;
    }
LAB_0004288a:
    func_0x00e899f0();
  }
  else {
LAB_00042794:
    pUVar20 = (UIDrawCall *)&pUVar20->mMesh0;
    bVar4 = UnityEngine.Object::op_Equality
                      ((void *)0x0,*(UnityEngine_Object **)pUVar20,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      unaff_r6 = (UnityEngine_Mesh *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7ac);
      UnityEngine.Mesh::_ctor(unaff_r6,(void *)0x0);
      *(UnityEngine_Mesh **)pUVar20 = unaff_r6;
      if (unaff_r6 != (UnityEngine_Mesh *)0x0) {
        UnityEngine.Object::set_hideFlags((UnityEngine_Object *)unaff_r6,4,(void *)0x0);
        if ((UnityEngine_Object *)__this->mSharedMat != (UnityEngine_Object *)0x0) {
          pUVar21 = (UnityEngine_Object *)__this->mMesh0;
          unaff_r6 = (UnityEngine_Mesh *)
                     UnityEngine.Object::get_name
                               ((UnityEngine_Object *)__this->mSharedMat,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar6 = System.String::Concat
                             ((void *)0x0,*(System_String **)PTR_DAT_0127c948,
                              (System_String *)unaff_r6,(void *)0x0);
          if (pUVar21 != (UnityEngine_Object *)0x0) {
            UnityEngine.Object::set_name(pUVar21,pSVar6,(void *)0x0);
            pUVar7 = *(UnityEngine_Mesh **)pUVar20;
            if (pUVar7 != (UnityEngine_Mesh *)0x0) goto LAB_0004282c;
          }
        }
      }
      goto LAB_0004288a;
    }
    if (*rebuildIndices == false) {
      if (*(UnityEngine_Mesh **)pUVar20 == (UnityEngine_Mesh *)0x0) goto LAB_0004288a;
      iVar8 = UnityEngine.Mesh::get_vertexCount(*(UnityEngine_Mesh **)pUVar20,(void *)0x0);
      if (iVar8 == vertexCount) goto LAB_00042882;
    }
    *rebuildIndices = true;
    pUVar7 = *(UnityEngine_Mesh **)pUVar20;
    if (pUVar7 != (UnityEngine_Mesh *)0x0) {
LAB_0004287c:
      UnityEngine.Mesh::Clear(pUVar7,(void *)0x0);
LAB_00042882:
      return pUVar20->klass;
    }
  }
  iVar8 = func_0x00e899f0();
  uStack_20 = 0x42893;
  x = (UIDrawCall *)&cRam0141c0a0;
  pbStack_3c = rebuildIndices;
  pvStack_38 = (void *)vertexCount;
  pbStack_24 = abStack_60 + 0x58;
  if (cRam0141c0a0 == '\0') {
    unaff_r6 = (UnityEngine_Mesh *)0x1;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x7d);
    *(undefined4 *)PTR_DAT_0127c7a8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x7e);
    *(undefined4 *)PTR_DAT_0127c7a4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x94);
    *(undefined4 *)PTR_DAT_0127c950 = uVar5;
    uVar5 = func_0x00e8f1d0(0x95);
    *(undefined4 *)PTR_DAT_0127c954 = uVar5;
    uVar5 = func_0x00e8f1d0(0x96);
    cRam0141c0a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127c958 = uVar5;
  }
  if (*(int *)(iVar8 + 0x28) == 0) {
    pUVar21 = *(UnityEngine_Object **)(iVar8 + 0x44);
LAB_00042ac8:
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar21,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar4) {
      x = *(UIDrawCall **)(iVar8 + 0x44);
      pvVar18 = *(void **)PTR_DAT_0127c7d4;
      pvVar10 = extraout_r2;
      if (((*(byte *)((int)pvVar18 + 0xad) & 1) != 0) && (*(int *)((int)pvVar18 + 0x60) == 0)) {
        pvVar18 = (void *)func_0x00e97f1c();
        pvVar10 = extraout_r2_00;
      }
      NGUITools::Destroy(pvVar18,(UnityEngine_Object *)x,pvVar10);
      *(undefined4 *)(iVar8 + 0x44) = 0;
    }
LAB_00042b08:
    pUVar23 = (UnityEngine_Material *)rebuildIndices;
    if (*(char *)(iVar8 + 0x50) != '\0') {
      bVar4 = UnityEngine.Object::op_Equality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar8 + 0x48),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar4) {
        unaff_r6 = (UnityEngine_Mesh *)
                   UnityEngine.Shader::Find
                             ((void *)0x0,*(System_String **)PTR_DAT_0127c958,(void *)0x0);
        x = (UIDrawCall *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7a8);
        UnityEngine.Material::_ctor
                  ((UnityEngine_Material *)x,(UnityEngine_Shader *)unaff_r6,(void *)0x0);
        *(UIDrawCall **)(iVar8 + 0x48) = x;
        if (x == (UIDrawCall *)0x0) goto LAB_00042d46;
        UnityEngine.Object::set_hideFlags((UnityEngine_Object *)x,4,(void *)0x0);
      }
      if (*(UnityEngine_Material **)(iVar8 + 0x14) != (UnityEngine_Material *)0x0) {
        pUVar22 = *(UnityEngine_Material **)(iVar8 + 0x48);
        pUVar9 = UnityEngine.Material::get_mainTexture
                           (*(UnityEngine_Material **)(iVar8 + 0x14),(void *)0x0);
        x = (UIDrawCall *)0x0;
        if (pUVar22 != (UnityEngine_Material *)0x0) {
          UnityEngine.Material::set_mainTexture(pUVar22,pUVar9,(void *)0x0);
          goto LAB_00042bd0;
        }
      }
      goto LAB_00042d46;
    }
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar8 + 0x48),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      pUVar21 = *(UnityEngine_Object **)(iVar8 + 0x48);
      pvVar18 = *(void **)PTR_DAT_0127c7d4;
      pvVar10 = extraout_r2_01;
      if (((*(byte *)((int)pvVar18 + 0xad) & 1) != 0) && (*(int *)((int)pvVar18 + 0x60) == 0)) {
        pvVar18 = (void *)func_0x00e97f1c();
        pvVar10 = extraout_r2_02;
      }
      NGUITools::Destroy(pvVar18,pUVar21,pvVar10);
      *(undefined4 *)(iVar8 + 0x48) = 0;
    }
LAB_00042bd0:
    pUVar20 = (UIDrawCall *)(iVar8 + 0x44);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,((UnityEngine_Material *)pUVar20)->klass,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pUVar22 = (UnityEngine_Material *)pUVar20;
    if (!bVar4) {
      pUVar22 = (UnityEngine_Material *)(iVar8 + 0x14);
    }
    x = pUVar22->klass;
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar8 + 0x48),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    __this_01 = *(UnityEngine_Renderer **)(iVar8 + 0x24);
    if (__this_01 == (UnityEngine_Renderer *)0x0) goto LAB_00042d46;
    if (!bVar4) {
      pUVar23 = UnityEngine.Renderer::get_sharedMaterial(__this_01,(void *)0x0);
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar23,(UnityEngine_Object *)x,
                         (void *)0x0);
      if ((UnityEngine_Mesh *)(uint)bVar4 != (UnityEngine_Mesh *)0x1) {
        return (UnityEngine_Mesh *)(uint)bVar4;
      }
      pUVar23 = *(UnityEngine_Material **)(iVar8 + 0x24);
      uVar5 = *(undefined4 *)PTR_DAT_0127c7a4;
      func_0x00e87108(uVar5);
      unaff_r6 = (UnityEngine_Mesh *)func_0x00e860a0(uVar5,1);
      pUVar20 = (UIDrawCall *)pUVar23;
      if (unaff_r6 != (UnityEngine_Mesh *)0x0) {
        if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (x != (UIDrawCall *)0x0) {
          iVar11 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),x->klass);
          pUStack_50 = pUVar23;
          if (iVar11 == 0) goto LAB_00042d4e;
        }
        unaff_r6[1].klass = x;
        if (pUVar23 != (UnityEngine_Material *)0x0) {
LAB_00042d30:
          if (pcRam01424378 == (code *)0x0) {
            pcRam01424378 =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Renderer::set_sharedMaterials(UnityEngine.Material[])"
                                        );
          }
                    /* WARNING: Could not recover jumptable at 0x004f7688. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          pUVar7 = (UnityEngine_Mesh *)(*pcRam01424378)(pUVar23,unaff_r6);
          return pUVar7;
        }
      }
      goto LAB_00042d4a;
    }
    pvVar10 = UnityEngine.Renderer::get_sharedMaterials(__this_01,(void *)0x0);
    if (pvVar10 != (void *)0x0) {
      if ((*(UnityEngine_Renderer **)(iVar8 + 0x24) != (UnityEngine_Renderer *)0x0) &&
         (pvVar10 = UnityEngine.Renderer::get_sharedMaterials
                              (*(UnityEngine_Renderer **)(iVar8 + 0x24),(void *)0x0),
         pvVar10 != (void *)0x0)) {
        if (*(int *)((int)pvVar10 + 0xc) != 2) goto LAB_00042c64;
        if (*(UnityEngine_Renderer **)(iVar8 + 0x24) != (UnityEngine_Renderer *)0x0) {
          pvVar10 = UnityEngine.Renderer::get_sharedMaterials
                              (*(UnityEngine_Renderer **)(iVar8 + 0x24),(void *)0x0);
          unaff_r6 = (UnityEngine_Mesh *)0x0;
          if (pvVar10 != (void *)0x0) {
            if (*(uint *)((int)pvVar10 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            bVar4 = UnityEngine.Object::op_Equality
                              ((void *)0x0,*(UnityEngine_Object **)((int)pvVar10 + 0x14),
                               (UnityEngine_Object *)x,(void *)0x0);
            if ((UnityEngine_Mesh *)(uint)bVar4 != (UnityEngine_Mesh *)0x0) {
              return (UnityEngine_Mesh *)(uint)bVar4;
            }
            goto LAB_00042c64;
          }
        }
      }
      goto LAB_00042d46;
    }
LAB_00042c64:
    pUVar23 = *(UnityEngine_Material **)(iVar8 + 0x24);
    uVar5 = *(undefined4 *)PTR_DAT_0127c7a4;
    func_0x00e87108(uVar5);
    unaff_r6 = (UnityEngine_Mesh *)func_0x00e860a0(uVar5,2);
    if (unaff_r6 == (UnityEngine_Mesh *)0x0) goto LAB_00042d46;
    pUVar20 = *(UIDrawCall **)(iVar8 + 0x48);
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUStack_50 = (UnityEngine_Material *)pUVar20;
    rebuildIndices = (bool *)pUVar23;
    if ((pUVar20 == (UIDrawCall *)0x0) ||
       (iVar11 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                                 ((UnityEngine_Material *)pUVar20)->klass), iVar11 != 0)) {
      unaff_r6[1].klass = pUVar20;
      if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((x == (UIDrawCall *)0x0) ||
         (iVar11 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),x->klass),
         iVar11 != 0)) {
        unaff_r6[1].monitor = x;
        if (pUVar23 != (UnityEngine_Material *)0x0) goto LAB_00042d30;
        goto LAB_00042d4a;
      }
    }
  }
  else {
    pUVar23 = (UnityEngine_Material *)rebuildIndices;
    if (*(UnityEngine_Material **)(iVar8 + 0x14) != (UnityEngine_Material *)0x0) {
      __this_00 = UnityEngine.Material::get_shader
                            (*(UnityEngine_Material **)(iVar8 + 0x14),(void *)0x0);
      if (__this_00 != (UnityEngine_Shader *)0x0) {
        x = (UIDrawCall *)UnityEngine.Object::get_name((UnityEngine_Object *)__this_00,(void *)0x0);
        unaff_r6 = (UnityEngine_Mesh *)PTR_DAT_0127c380;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar2 = PTR_DAT_0127c950;
        if (x != (UIDrawCall *)0x0) {
          pSVar6 = System.String::Replace
                             ((System_String *)x,*(System_String **)PTR_DAT_0127c950,
                              (System_String *)**(undefined4 **)(*(int *)unaff_r6 + 0x50),
                              (void *)0x0);
          puVar3 = PTR_DAT_0127c954;
          vertexCount = (int)puVar2;
          if (pSVar6 != (System_String *)0x0) {
            x = (UIDrawCall *)0x0;
            rebuildIndices =
                 (bool *)System.String::Replace
                                   (pSVar6,*(System_String **)PTR_DAT_0127c954,
                                    (System_String *)**(undefined4 **)(*(int *)unaff_r6 + 0x50),
                                    (void *)0x0);
            if (*(int *)(iVar8 + 0x28) == 3) {
              if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar6 = *(System_String **)puVar3;
LAB_00042a18:
              pSVar6 = System.String::Concat
                                 ((void *)0x0,(System_String *)rebuildIndices,pSVar6,(void *)0x0);
              x = (UIDrawCall *)UnityEngine.Shader::Find((void *)0x0,pSVar6,(void *)0x0);
            }
            else if (*(int *)(iVar8 + 0x28) - 1U < 2) {
              if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar6 = *(System_String **)puVar2;
              goto LAB_00042a18;
            }
            pUVar20 = (UIDrawCall *)0x0;
            bVar4 = UnityEngine.Object::op_Equality
                              ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar4) {
              *(undefined4 *)(iVar8 + 0x28) = 0;
            }
            bVar4 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            pUVar21 = *(UnityEngine_Object **)(iVar8 + 0x44);
            if (!bVar4) goto LAB_00042ac8;
            bVar4 = UnityEngine.Object::op_Equality
                              ((void *)0x0,pUVar21,(UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar4) {
              rebuildIndices = *(bool **)(iVar8 + 0x14);
              unaff_r6 = (UnityEngine_Mesh *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7a8);
              UnityEngine.Material::_ctor
                        ((UnityEngine_Material *)unaff_r6,(UnityEngine_Material *)rebuildIndices,
                         (void *)0x0);
              *(UnityEngine_Mesh **)(iVar8 + 0x44) = unaff_r6;
              pUVar23 = (UnityEngine_Material *)rebuildIndices;
              if (unaff_r6 == (UnityEngine_Mesh *)0x0) goto LAB_00042d46;
              UnityEngine.Object::set_hideFlags((UnityEngine_Object *)unaff_r6,4,(void *)0x0);
            }
            pUVar23 = (UnityEngine_Material *)rebuildIndices;
            if (*(UnityEngine_Material **)(iVar8 + 0x44) != (UnityEngine_Material *)0x0) {
              UnityEngine.Material::set_shader
                        (*(UnityEngine_Material **)(iVar8 + 0x44),(UnityEngine_Shader *)x,
                         (void *)0x0);
              if (*(UnityEngine_Material **)(iVar8 + 0x44) != (UnityEngine_Material *)0x0) {
                UnityEngine.Material::CopyPropertiesFromMaterial
                          (*(UnityEngine_Material **)(iVar8 + 0x44),
                           *(UnityEngine_Material **)(iVar8 + 0x14),(void *)0x0);
                goto LAB_00042b08;
              }
            }
          }
        }
      }
    }
LAB_00042d46:
    func_0x00e899f0();
    rebuildIndices = (bool *)pUVar23;
LAB_00042d4a:
    func_0x00e899f0();
    pUStack_50 = (UnityEngine_Material *)pUVar20;
  }
LAB_00042d4e:
  func_0x00e89c8c();
  uVar35 = func_0x00039ff0();
  __this_04 = (UnityEngine_Texture *)((ulonglong)uVar35 >> 0x20);
  pUVar20 = (UIDrawCall *)uVar35;
  uStack_40 = 0x42d57;
  pUVar9 = (UnityEngine_Texture *)&cRam0141c0a4;
  pUStack_5c = (UnityEngine_Material *)rebuildIndices;
  puStack_58 = (undefined *)vertexCount;
  iStack_54 = iVar8;
  pUStack_4c = x;
  pUStack_48 = unaff_r6;
  ppbStack_44 = &pbStack_24;
  if (cRam0141c0a4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    x = (UIDrawCall *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e864(0x800000a4);
    *(undefined4 *)PTR_DAT_0127c714 = uVar5;
    uVar5 = func_0x00e8e864(0x800000a5);
    *(undefined4 *)PTR_DAT_0127c6ec = uVar5;
    uVar5 = func_0x00e8e864(0x800000a6);
    *(undefined4 *)PTR_DAT_0127c718 = uVar5;
    uVar5 = func_0x00e8e864(0x800000a7);
    *(undefined4 *)PTR_DAT_0127c6f0 = uVar5;
    uVar5 = func_0x00e8e864(0x800000a8);
    *(undefined4 *)PTR_DAT_0127c5ec = uVar5;
    uVar5 = func_0x00e8e864(0x800000a9);
    *(undefined4 *)PTR_DAT_0127c5f0 = uVar5;
    uVar5 = func_0x00e8e864(0x800000aa);
    *(undefined4 *)PTR_DAT_0127c5f4 = uVar5;
    uVar5 = func_0x00e8e864(0x800000ab);
    *(undefined4 *)PTR_DAT_0127c5f8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x97);
    *(undefined4 *)PTR_DAT_0127c95c = uVar5;
    uVar5 = func_0x00e8f1d0(0x98);
    cRam0141c0a4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c960 = uVar5;
  }
  abStack_60[0] = false;
  pUVar24 = extraout_r3;
  if (__this_04 == (UnityEngine_Texture *)0x0) goto LAB_0004338c;
  x = (__this_04->m_UnityRuntimeReferenceData).cachedPtr;
  if ((int)x < 1) {
LAB_00042f12:
    if (pUVar20->mFilter != (UnityEngine_MeshFilter *)0x0) {
      pUVar7 = UnityEngine.MeshFilter::get_mesh(pUVar20->mFilter,(void *)0x0);
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar4) {
        if ((pUVar20->mFilter == (UnityEngine_MeshFilter *)0x0) ||
           (pUVar7 = UnityEngine.MeshFilter::get_mesh(pUVar20->mFilter,(void *)0x0),
           pUVar7 == (UnityEngine_Mesh *)0x0)) goto LAB_0004338c;
        UnityEngine.Mesh::Clear(pUVar7,(void *)0x0);
      }
      pUStack_68 = x;
      pvVar10 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pUStack_68);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      ppuVar15 = &PTR_DAT_0127c960;
LAB_00043112:
      pSVar6 = System.String::Concat((void *)0x0,*(void **)*ppuVar15,pvVar10,(void *)0x0);
      UnityEngine.Debug::LogError((void *)0x0,pSVar6,(void *)0x0);
      return extraout_r0;
    }
    goto LAB_0004338c;
  }
  if (pbStack_3c == (bool *)0x0) goto LAB_0004338c;
  if (x != *(UIDrawCall **)(pbStack_3c + 0xc)) goto LAB_00042f12;
  if (pvStack_38 == (void *)0x0) goto LAB_0004338c;
  if (x != *(UIDrawCall **)((int)pvStack_38 + 0xc) || ((uint)x & 3) != 0) goto LAB_00042f12;
  bVar4 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar20->mFilter,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar4) {
    pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar20,(void *)0x0);
    if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0004338c;
    pUVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (pUVar12,*(void **)PTR_DAT_0127c714);
    pUVar20->mFilter = (UnityEngine_MeshFilter *)pUVar13;
  }
  else {
    pUVar13 = (UnityEngine_SpriteRenderer *)pUVar20->mFilter;
  }
  bVar4 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar4) {
    pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar20,(void *)0x0);
    if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0004338c;
    pPVar14 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                        (pUVar12,*(void **)PTR_DAT_0127c6ec);
    pUVar20->mFilter = (UnityEngine_MeshFilter *)pPVar14;
  }
  bVar4 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar20->mRen,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar4) {
    pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar20,(void *)0x0);
    if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0004338c;
    pUVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (pUVar12,*(void **)PTR_DAT_0127c718);
    pUVar20->mRen = (UnityEngine_MeshRenderer *)pUVar13;
  }
  else {
    pUVar13 = (UnityEngine_SpriteRenderer *)pUVar20->mRen;
  }
  bVar4 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar4) {
    pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar20,(void *)0x0);
    if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0004338c;
    pPVar14 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                        (pUVar12,*(void **)PTR_DAT_0127c6f0);
    pUVar20->mRen = (UnityEngine_MeshRenderer *)pPVar14;
    pvVar18 = extraout_r1;
LAB_00043080:
    UpdateMaterials(pUVar20,pvVar18);
    pvVar10 = extraout_r3_02;
  }
  else {
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar20->mClippedMat,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar10 = extraout_r3_00;
    if (bVar4) {
      if (pUVar20->mClippedMat == (UnityEngine_Material *)0x0) goto LAB_0004338c;
      pUVar9 = UnityEngine.Material::get_mainTexture(pUVar20->mClippedMat,(void *)0x0);
      if (pUVar20->mSharedMat == (UnityEngine_Material *)0x0) goto LAB_0004338c;
      pUVar16 = UnityEngine.Material::get_mainTexture(pUVar20->mSharedMat,(void *)0x0);
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)pUVar16,
                         (void *)0x0);
      pvVar18 = extraout_r1_00;
      pvVar10 = extraout_r3_01;
      if (bVar4) goto LAB_00043080;
    }
  }
  if (64999 < (int)(__this_04->m_UnityRuntimeReferenceData).cachedPtr) {
    if (pUVar20->mFilter == (UnityEngine_MeshFilter *)0x0) goto LAB_0004338c;
    pUVar7 = UnityEngine.MeshFilter::get_mesh(pUVar20->mFilter,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if (pUVar20->mFilter == (UnityEngine_MeshFilter *)0x0) goto LAB_0004338c;
      pUVar7 = UnityEngine.MeshFilter::get_mesh(pUVar20->mFilter,(void *)0x0);
      if (pUVar7 == (UnityEngine_Mesh *)0x0) goto LAB_0004338c;
      UnityEngine.Mesh::Clear(pUVar7,(void *)0x0);
    }
    pvStack_64 = (__this_04->m_UnityRuntimeReferenceData).cachedPtr;
    pvVar10 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pvStack_64);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    ppuVar15 = &PTR_DAT_0127c95c;
    goto LAB_00043112;
  }
  pUVar9 = (UnityEngine_Texture *)(((int)x >> 1) * 3);
  pvStack_78 = extraout_r2_03;
  pUStack_74 = extraout_r3;
  pUStack_70 = __this_04;
  pUStack_6c = x;
  if (pUVar20->mIndices == (void *)0x0) {
    abStack_60[0] = true;
LAB_00043166:
    uVar5 = *(undefined4 *)PTR_DAT_0127c75c;
    func_0x00e87108(uVar5);
    pUVar16 = (UnityEngine_Texture *)func_0x00e860a0(uVar5,pUVar9);
    pUVar20->mIndices = pUVar16;
    pvVar10 = extraout_r3_03;
    if (0 < (int)pUStack_6c) {
      pUVar19 = (UnityEngine_Texture *)0x0;
      pvVar18 = (void *)0x0;
      while( true ) {
        __this_04 = pUVar16;
        if (pUVar16 == (UnityEngine_Texture *)0x0) break;
        if (pUVar19 < (pUVar16->m_UnityRuntimeReferenceData).cachedPtr) {
          (&pUVar16[1].klass)[(int)pUVar19] = pvVar18;
        }
        else {
          func_0x00e89b48();
          func_0x00e89944();
          __this_04 = pUVar20->mIndices;
          (&pUVar16[1].klass)[(int)pUVar19] = pvVar18;
          pvVar10 = extraout_r3_04;
          pUVar9 = pUVar19;
          if (__this_04 == (UnityEngine_Texture *)0x0) break;
        }
        pUVar9 = (UnityEngine_Texture *)((int)&pUVar19->klass + 1);
        pUVar24 = __this_04;
        if ((__this_04->m_UnityRuntimeReferenceData).cachedPtr <= pUVar9) {
          func_0x00e89b48();
          func_0x00e89944();
          pUVar24 = pUVar20->mIndices;
          pvVar10 = extraout_r3_05;
        }
        (&__this_04[1].monitor)[(int)pUVar19] = (void *)((int)pvVar18 + 1);
        x = pUVar20;
        if (pUVar24 == (UnityEngine_Texture *)0x0) break;
        pUVar16 = pUVar24;
        if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr <= (char *)((int)&pUVar19->klass + 2))
        {
          func_0x00e89b48();
          func_0x00e89944();
          pUVar16 = pUVar20->mIndices;
          pvVar10 = extraout_r3_06;
        }
        pUVar9 = (UnityEngine_Texture *)((int)pvVar18 + 2);
        (&pUVar24[1].m_UnityRuntimeReferenceData.instanceID)[(int)pUVar19] = (int)pUVar9;
        __this_04 = pUVar16;
        if (pUVar16 == (UnityEngine_Texture *)0x0) break;
        pUVar24 = (UnityEngine_Texture *)((int)&pUVar19->klass + 3);
        if (pUVar24 < (pUVar16->m_UnityRuntimeReferenceData).cachedPtr) {
          (&pUVar16[1].m_UnityRuntimeReferenceData.cachedPtr)[(int)pUVar19] = pUVar9;
        }
        else {
          func_0x00e89b48();
          func_0x00e89944();
          __this_04 = pUVar20->mIndices;
          (&pUVar16[1].m_UnityRuntimeReferenceData.cachedPtr)[(int)pUVar19] = pUVar9;
          pvVar10 = extraout_r3_07;
          if (__this_04 == (UnityEngine_Texture *)0x0) break;
        }
        pUVar24 = (UnityEngine_Texture *)&pUVar19->monitor;
        pUVar9 = __this_04;
        if ((__this_04->m_UnityRuntimeReferenceData).cachedPtr <= pUVar24) {
          func_0x00e89b48();
          func_0x00e89944();
          pUVar9 = pUVar20->mIndices;
          pvVar10 = extraout_r3_08;
        }
        (&__this_04[2].klass)[(int)pUVar19] = (void *)((int)pvVar18 + 3);
        if (pUVar9 == (UnityEngine_Texture *)0x0) break;
        x = (UIDrawCall *)((int)&pUVar19->monitor + 1);
        if ((pUVar9->m_UnityRuntimeReferenceData).cachedPtr <= x) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar10 = extraout_r3_09;
        }
        (&pUVar9[2].monitor)[(int)pUVar19] = pvVar18;
        pvVar18 = (void *)((int)pvVar18 + 4);
        if ((int)pUStack_6c <= (int)pvVar18) goto LAB_000432b4;
        pUVar19 = (UnityEngine_Texture *)((int)&pUVar19->monitor + 2);
        pUVar16 = pUVar20->mIndices;
      }
      goto LAB_0004338c;
    }
  }
  else {
    abStack_60[0] = *(UnityEngine_Texture **)((int)pUVar20->mIndices + 0xc) != pUVar9;
    if (abStack_60[0]) goto LAB_00043166;
  }
LAB_000432b4:
  __this_04 = pUStack_70;
  pUVar9 = (UnityEngine_Texture *)
           GetMesh(pUVar20,abStack_60,(int)(pUStack_70->m_UnityRuntimeReferenceData).cachedPtr,
                   pvVar10);
  x = (UIDrawCall *)PTR_DAT_0127c5ec;
  pvVar10 = BetterList<Vector3>::ToArray(__this_04,*(void **)PTR_DAT_0127c5ec);
  if (pUVar9 != (UnityEngine_Texture *)0x0) {
    UnityEngine.Mesh::set_vertices((UnityEngine_Mesh *)pUVar9,pvVar10,(void *)0x0);
    if (pvStack_78 != (void *)0x0) {
      pvVar10 = BetterList<Vector3>::ToArray(pvStack_78,x->klass);
      UnityEngine.Mesh::set_normals((UnityEngine_Mesh *)pUVar9,pvVar10,(void *)0x0);
    }
    if (pUStack_74 != (UnityEngine_Texture *)0x0) {
      pvVar10 = BetterList<Vector4>::ToArray(pUStack_74,*(void **)PTR_DAT_0127c5f0);
      UnityEngine.Mesh::set_tangents((UnityEngine_Mesh *)pUVar9,pvVar10,(void *)0x0);
    }
    pvVar10 = BetterList<Vector2>::ToArray(pbStack_3c,*(void **)PTR_DAT_0127c5f4);
    UnityEngine.Mesh::set_uv((UnityEngine_Mesh *)pUVar9,pvVar10,(void *)0x0);
    pvVar10 = BetterList<Color32>::ToArray(pvStack_38,*(void **)PTR_DAT_0127c5f8);
    UnityEngine.Mesh::set_colors32((UnityEngine_Mesh *)pUVar9,pvVar10,(void *)0x0);
    if (abStack_60[0] != false) {
      UnityEngine.Mesh::set_triangles((UnityEngine_Mesh *)pUVar9,pUVar20->mIndices,(void *)0x0);
    }
    UnityEngine.Mesh::RecalculateBounds((UnityEngine_Mesh *)pUVar9,(void *)0x0);
    pUVar17 = pUVar20->mFilter;
    __this_04 = pUStack_74;
    if (pUVar17 != (UnityEngine_MeshFilter *)0x0) {
      if (pcRam01424318 == (code *)0x0) {
        pcRam01424318 =
             (code *)func_0x00e8c184("UnityEngine.MeshFilter::set_mesh(UnityEngine.Mesh)");
      }
                    /* WARNING: Could not recover jumptable at 0x004f6d80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pUVar7 = (UnityEngine_Mesh *)(*pcRam01424318)(pUVar17,pUVar9);
      return pUVar7;
    }
  }
LAB_0004338c:
  pUVar20 = (UIDrawCall *)func_0x00e899f0();
  uStack_7c = 0x43391;
  auVar34 = extraout_var;
  pUStack_90 = pUVar24;
  pUStack_8c = pUVar9;
  pUStack_88 = x;
  pUStack_84 = __this_04;
  pppbStack_80 = &ppbStack_44;
  if (cRam0141c0a8 == '\0') {
    uVar5 = func_0x00e8f1d0(0x99);
    *(undefined4 *)PTR_DAT_0127c964 = uVar5;
    cRam0141c0a8 = '\x01';
    auVar34 = extraout_var_00;
  }
  auVar26._12_4_ = 0;
  auVar26._0_12_ = auVar34;
  auVar26 = auVar26 << 0x20;
  fStack_94 = 0.0;
  fStack_98 = 0.0;
  bVar4 = pUVar20->mReset;
  if ((void *)(uint)bVar4 != (void *)0x0) {
    pUVar20->mReset = false;
    UpdateMaterials(pUVar20,(void *)(uint)bVar4);
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar20->mClippedMat,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if ((UnityEngine_Mesh *)(uint)bVar4 != (UnityEngine_Mesh *)0x1) {
    return (UnityEngine_Mesh *)(uint)bVar4;
  }
  auVar27._4_12_ = auVar26._4_12_;
  auVar27._0_4_ = (pUVar20->mClipRange).x;
  auVar28._12_4_ = auVar26._12_4_;
  auVar28._0_8_ = auVar27._0_8_;
  auVar28._8_4_ = (pUVar20->mClipRange).y;
  auVar29._0_8_ = FloatVectorNeg(auVar28._0_8_,2,2);
  auVar29._8_8_ = FloatVectorNeg(auVar28._8_8_,2,2);
  pUVar23 = pUVar20->mClippedMat;
  uStack_9c = 0;
  pvStack_a0 = (void *)0x0;
  auVar30._4_12_ = auVar29._4_12_;
  auVar30._0_4_ = (float)auVar29._0_8_ / (pUVar20->mClipRange).z;
  UnityEngine.Vector2::_ctor
            (auVar30._0_8_,(float)auVar29._8_8_,(float)((ulonglong)auVar29._8_8_ >> 0x20),
             &pvStack_a0);
  if (pUVar23 != (UnityEngine_Material *)0x0) {
    UnityEngine.Material::set_mainTextureOffset(pUVar23,auVar30._0_8_,pvStack_a0);
    auVar31._0_8_ = auVar30._0_8_;
    auVar31._8_8_ = 0x3f8000003f800000;
    auVar32._4_12_ = auVar31._4_12_;
    pUVar23 = pUVar20->mClippedMat;
    auVar32._0_4_ = 1.0 / (pUVar20->mClipRange).z;
    uStack_a4 = 0;
    pvStack_a8 = (void *)0x0;
    UnityEngine.Vector2::_ctor(auVar32._0_8_,1.0,1.0,&pvStack_a8);
    if (pUVar23 != (UnityEngine_Material *)0x0) {
      UnityEngine.Material::set_mainTextureScale(pUVar23,auVar32._0_8_,pvStack_a8);
      UnityEngine.Vector2::_ctor(auVar32._0_8_,auVar32._8_4_,auVar32._12_4_,&fStack_98);
      auVar33._4_12_ = auVar32._4_12_;
      fVar25 = (pUVar20->mClipSoft).x;
      if (0.0 < fVar25) {
        fStack_98 = (pUVar20->mClipRange).z / fVar25;
      }
      fVar25 = (pUVar20->mClipSoft).y;
      if (0.0 < fVar25) {
        fVar25 = (pUVar20->mClipRange).w / fVar25;
        fStack_94 = fVar25;
      }
      auVar33._0_4_ = fVar25;
      pUVar23 = pUVar20->mClippedMat;
      vector = UnityEngine.Vector4::op_Implicit(apvStack_b8,auVar33._0_8_,(void *)0x0);
      if (pUVar23 != (UnityEngine_Material *)0x0) {
        UnityEngine.Material::SetVector
                  (pUVar23,*(System_String **)PTR_DAT_0127c964,vector,apvStack_b8[0]);
        return extraout_r0_00;
      }
    }
  }
  iVar8 = func_0x00e899f0();
  if (cRam0141c0ac == '\x01') {
    pvVar18 = *(void **)PTR_DAT_0127c7d4;
    pvVar10 = extraout_r2_04;
  }
  else {
    pvVar18 = (void *)func_0x00e8e7f8(0x37);
    *(void **)PTR_DAT_0127c7d4 = pvVar18;
    cRam0141c0ac = '\x01';
    pvVar10 = extraout_r2_05;
  }
  pUVar21 = *(UnityEngine_Object **)(iVar8 + 0x18);
  if (((*(byte *)((int)pvVar18 + 0xad) & 1) != 0) && (*(int *)((int)pvVar18 + 0x60) == 0)) {
    pvVar18 = (void *)func_0x00e97f1c();
    pvVar10 = extraout_r2_06;
  }
  NGUITools::DestroyImmediate(pvVar18,pUVar21,pvVar10);
  NGUITools::DestroyImmediate(__this_02,*(UnityEngine_Object **)(iVar8 + 0x1c),method_00);
  NGUITools::DestroyImmediate(__this_03,*(UnityEngine_Object **)(iVar8 + 0x44),method_01);
  pUVar21 = *(UnityEngine_Object **)(iVar8 + 0x48);
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar21,(UnityEngine_Object *)0x0,(void *)0x0);
  if ((UnityEngine_Mesh *)(uint)bVar4 != (UnityEngine_Mesh *)0x1) {
    return (UnityEngine_Mesh *)(uint)bVar4;
  }
  bVar4 = UnityEngine.Application::get_isEditor((void *)0x0,(void *)0x0);
  if (!bVar4) {
    if (pcRam01424a64 == (code *)0x0) {
      pcRam01424a64 =
           (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pUVar7 = (UnityEngine_Mesh *)(*pcRam01424a64)(pUVar21,0);
    return pUVar7;
  }
  if (pcRam01424a68 == (code *)0x0) {
    pcRam01424a68 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pUVar7 = (UnityEngine_Mesh *)(*pcRam01424a68)(pUVar21,0);
  return pUVar7;
}



// void UIDrawCall__UpdateMaterials (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3e894

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::UpdateMaterials(UIDrawCall *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Shader *__this_00;
  System_String *pSVar5;
  UnityEngine_MeshRenderer *pUVar6;
  UnityEngine_Texture *pUVar7;
  UnityEngine_Material **ppUVar8;
  UnityEngine_Renderer *__this_01;
  void *pvVar9;
  int iVar10;
  UnityEngine_GameObject *pUVar11;
  UnityEngine_SpriteRenderer *pUVar12;
  Prime31_ThreadingCallbackHelper *pPVar13;
  UnityEngine_Mesh *pUVar14;
  undefined **ppuVar15;
  UnityEngine_Texture *pUVar16;
  UnityEngine_MeshFilter *pUVar17;
  UIDrawCall *pUVar18;
  void *pvVar19;
  void *__this_02;
  void *__this_03;
  UnityEngine_Object *pUVar20;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  UnityEngine_Texture *pUVar21;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *method_00;
  void *method_01;
  UnityEngine_Texture *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  UnityEngine_MeshRenderer *unaff_r4;
  UIDrawCall *x;
  UnityEngine_Material *pUVar22;
  UnityEngine_Material *unaff_r6;
  UnityEngine_Texture *__this_04;
  UnityEngine_MeshRenderer *unaff_r8;
  UnityEngine_MeshRenderer *pUVar23;
  UnityEngine_Texture *pUVar24;
  undefined *unaff_r10;
  undefined *puVar25;
  float fVar26;
  undefined1 extraout_var [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar35 [12];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  UnityEngine_Vector4 vector;
  undefined8 uVar36;
  void *apvStack_9c [4];
  void *pvStack_8c;
  undefined4 uStack_88;
  void *pvStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  float fStack_78;
  UnityEngine_Texture *pUStack_74;
  UnityEngine_Texture *pUStack_70;
  UIDrawCall *pUStack_6c;
  UnityEngine_Texture *pUStack_68;
  bool **ppbStack_64;
  undefined4 uStack_60;
  void *pvStack_5c;
  UnityEngine_Texture *pUStack_58;
  UnityEngine_Texture *pUStack_54;
  UIDrawCall *pUStack_50;
  UIDrawCall *pUStack_4c;
  void *pvStack_48;
  bool abStack_44 [4];
  UnityEngine_MeshRenderer *pUStack_40;
  undefined *puStack_3c;
  UIDrawCall *pUStack_38;
  UnityEngine_MeshRenderer *pUStack_34;
  UIDrawCall *pUStack_30;
  UnityEngine_Material *pUStack_2c;
  bool *pbStack_28;
  undefined4 uStack_24;
  
  x = (UIDrawCall *)&cRam0141c0a0;
  if (cRam0141c0a0 == '\0') {
    unaff_r6 = (UnityEngine_Material *)0x1;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x7d);
    *(undefined4 *)PTR_DAT_0127c7a8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x7e);
    *(undefined4 *)PTR_DAT_0127c7a4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x94);
    *(undefined4 *)PTR_DAT_0127c950 = uVar4;
    uVar4 = func_0x00e8f1d0(0x95);
    *(undefined4 *)PTR_DAT_0127c954 = uVar4;
    uVar4 = func_0x00e8f1d0(0x96);
    cRam0141c0a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127c958 = uVar4;
  }
  puVar25 = unaff_r10;
  if (__this->mClipping == 0) {
    pUVar20 = (UnityEngine_Object *)__this->mClippedMat;
    pUVar6 = unaff_r8;
LAB_00042ac8:
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar20,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      x = (UIDrawCall *)__this->mClippedMat;
      pvVar19 = *(void **)PTR_DAT_0127c7d4;
      pvVar9 = extraout_r2;
      if (((*(byte *)((int)pvVar19 + 0xad) & 1) != 0) && (*(int *)((int)pvVar19 + 0x60) == 0)) {
        pvVar19 = (void *)func_0x00e97f1c();
        pvVar9 = extraout_r2_00;
      }
      NGUITools::Destroy(pvVar19,(UnityEngine_Object *)x,pvVar9);
      __this->mClippedMat = (UnityEngine_Material *)0x0;
    }
LAB_00042b08:
    pUVar23 = pUVar6;
    if (__this->mDepthPass != false) {
      bVar3 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)__this->mDepthMat,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        unaff_r6 = (UnityEngine_Material *)
                   UnityEngine.Shader::Find
                             ((void *)0x0,*(System_String **)PTR_DAT_0127c958,(void *)0x0);
        x = (UIDrawCall *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7a8);
        UnityEngine.Material::_ctor
                  ((UnityEngine_Material *)x,(UnityEngine_Shader *)unaff_r6,(void *)0x0);
        __this->mDepthMat = (UnityEngine_Material *)x;
        if (x == (UIDrawCall *)0x0) goto LAB_00042d46;
        UnityEngine.Object::set_hideFlags((UnityEngine_Object *)x,4,(void *)0x0);
      }
      if (__this->mSharedMat != (UnityEngine_Material *)0x0) {
        pUVar22 = __this->mDepthMat;
        pUVar7 = UnityEngine.Material::get_mainTexture(__this->mSharedMat,(void *)0x0);
        x = (UIDrawCall *)0x0;
        if (pUVar22 != (UnityEngine_Material *)0x0) {
          UnityEngine.Material::set_mainTexture(pUVar22,pUVar7,(void *)0x0);
          goto LAB_00042bd0;
        }
      }
      goto LAB_00042d46;
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mDepthMat,(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (bVar3) {
      pUVar20 = (UnityEngine_Object *)__this->mDepthMat;
      pvVar19 = *(void **)PTR_DAT_0127c7d4;
      pvVar9 = extraout_r2_01;
      if (((*(byte *)((int)pvVar19 + 0xad) & 1) != 0) && (*(int *)((int)pvVar19 + 0x60) == 0)) {
        pvVar19 = (void *)func_0x00e97f1c();
        pvVar9 = extraout_r2_02;
      }
      NGUITools::Destroy(pvVar19,pUVar20,pvVar9);
      __this->mDepthMat = (UnityEngine_Material *)0x0;
    }
LAB_00042bd0:
    unaff_r4 = (UnityEngine_MeshRenderer *)&__this->mClippedMat;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)unaff_r4,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    ppUVar8 = (UnityEngine_Material **)unaff_r4;
    if (!bVar3) {
      ppUVar8 = &__this->mSharedMat;
    }
    x = (UIDrawCall *)*ppUVar8;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mDepthMat,(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    __this_01 = (UnityEngine_Renderer *)__this->mRen;
    if (__this_01 == (UnityEngine_Renderer *)0x0) goto LAB_00042d46;
    if (!bVar3) {
      pUVar22 = UnityEngine.Renderer::get_sharedMaterial(__this_01,(void *)0x0);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar22,(UnityEngine_Object *)x,
                         (void *)0x0);
      if (!bVar3) {
        return;
      }
      pUVar23 = __this->mRen;
      uVar4 = *(undefined4 *)PTR_DAT_0127c7a4;
      func_0x00e87108(uVar4);
      unaff_r6 = (UnityEngine_Material *)func_0x00e860a0(uVar4,1);
      unaff_r4 = pUVar23;
      if (unaff_r6 != (UnityEngine_Material *)0x0) {
        if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (x != (UIDrawCall *)0x0) {
          iVar10 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),x->klass);
          pUStack_34 = pUVar23;
          if (iVar10 == 0) goto LAB_00042d4e;
        }
        unaff_r6[1].klass = x;
        if (pUVar23 != (UnityEngine_MeshRenderer *)0x0) {
LAB_00042d30:
          if (pcRam01424378 == (code *)0x0) {
            pcRam01424378 =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Renderer::set_sharedMaterials(UnityEngine.Material[])"
                                        );
          }
                    /* WARNING: Could not recover jumptable at 0x004f7688. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01424378)(pUVar23,unaff_r6);
          return;
        }
      }
      goto LAB_00042d4a;
    }
    pvVar9 = UnityEngine.Renderer::get_sharedMaterials(__this_01,(void *)0x0);
    if (pvVar9 != (void *)0x0) {
      if (((UnityEngine_Renderer *)__this->mRen != (UnityEngine_Renderer *)0x0) &&
         (pvVar9 = UnityEngine.Renderer::get_sharedMaterials
                             ((UnityEngine_Renderer *)__this->mRen,(void *)0x0),
         pvVar9 != (void *)0x0)) {
        if (*(int *)((int)pvVar9 + 0xc) != 2) goto LAB_00042c64;
        if ((UnityEngine_Renderer *)__this->mRen != (UnityEngine_Renderer *)0x0) {
          pvVar9 = UnityEngine.Renderer::get_sharedMaterials
                             ((UnityEngine_Renderer *)__this->mRen,(void *)0x0);
          unaff_r6 = (UnityEngine_Material *)0x0;
          if (pvVar9 != (void *)0x0) {
            if (*(uint *)((int)pvVar9 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            bVar3 = UnityEngine.Object::op_Equality
                              ((void *)0x0,*(UnityEngine_Object **)((int)pvVar9 + 0x14),
                               (UnityEngine_Object *)x,(void *)0x0);
            if (bVar3) {
              return;
            }
            goto LAB_00042c64;
          }
        }
      }
      goto LAB_00042d46;
    }
LAB_00042c64:
    pUVar23 = __this->mRen;
    uVar4 = *(undefined4 *)PTR_DAT_0127c7a4;
    func_0x00e87108(uVar4);
    unaff_r6 = (UnityEngine_Material *)func_0x00e860a0(uVar4,2);
    if (unaff_r6 == (UnityEngine_Material *)0x0) goto LAB_00042d46;
    unaff_r4 = (UnityEngine_MeshRenderer *)__this->mDepthMat;
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUStack_34 = unaff_r4;
    pUVar6 = pUVar23;
    if ((unaff_r4 == (UnityEngine_MeshRenderer *)0x0) ||
       (iVar10 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),unaff_r4->klass),
       iVar10 != 0)) {
      unaff_r6[1].klass = unaff_r4;
      if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((x == (UIDrawCall *)0x0) ||
         (iVar10 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),x->klass),
         iVar10 != 0)) {
        unaff_r6[1].monitor = x;
        if (pUVar23 != (UnityEngine_MeshRenderer *)0x0) goto LAB_00042d30;
        goto LAB_00042d4a;
      }
    }
  }
  else {
    pUVar23 = unaff_r8;
    if ((__this->mSharedMat != (UnityEngine_Material *)0x0) &&
       (__this_00 = UnityEngine.Material::get_shader(__this->mSharedMat,(void *)0x0),
       __this_00 != (UnityEngine_Shader *)0x0)) {
      x = (UIDrawCall *)UnityEngine.Object::get_name((UnityEngine_Object *)__this_00,(void *)0x0);
      unaff_r6 = (UnityEngine_Material *)PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar1 = PTR_DAT_0127c950;
      if (x != (UIDrawCall *)0x0) {
        pSVar5 = System.String::Replace
                           ((System_String *)x,*(System_String **)PTR_DAT_0127c950,
                            (System_String *)**(undefined4 **)(*(int *)unaff_r6 + 0x50),(void *)0x0)
        ;
        puVar2 = PTR_DAT_0127c954;
        puVar25 = puVar1;
        if (pSVar5 != (System_String *)0x0) {
          x = (UIDrawCall *)0x0;
          pUVar6 = (UnityEngine_MeshRenderer *)
                   System.String::Replace
                             (pSVar5,*(System_String **)PTR_DAT_0127c954,
                              (System_String *)**(undefined4 **)(*(int *)unaff_r6 + 0x50),
                              (void *)0x0);
          if (__this->mClipping == 3) {
            if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar5 = *(System_String **)puVar2;
LAB_00042a18:
            pSVar5 = System.String::Concat((void *)0x0,(System_String *)pUVar6,pSVar5,(void *)0x0);
            x = (UIDrawCall *)UnityEngine.Shader::Find((void *)0x0,pSVar5,(void *)0x0);
          }
          else if (__this->mClipping - 1U < 2) {
            if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar5 = *(System_String **)puVar1;
            goto LAB_00042a18;
          }
          unaff_r4 = (UnityEngine_MeshRenderer *)0x0;
          bVar3 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar3) {
            __this->mClipping = 0;
          }
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          pUVar20 = (UnityEngine_Object *)__this->mClippedMat;
          if (!bVar3) goto LAB_00042ac8;
          bVar3 = UnityEngine.Object::op_Equality
                            ((void *)0x0,pUVar20,(UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar3) {
            pUVar6 = (UnityEngine_MeshRenderer *)__this->mSharedMat;
            unaff_r6 = (UnityEngine_Material *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7a8);
            UnityEngine.Material::_ctor(unaff_r6,(UnityEngine_Material *)pUVar6,(void *)0x0);
            __this->mClippedMat = unaff_r6;
            pUVar23 = pUVar6;
            if (unaff_r6 == (UnityEngine_Material *)0x0) goto LAB_00042d46;
            UnityEngine.Object::set_hideFlags((UnityEngine_Object *)unaff_r6,4,(void *)0x0);
          }
          pUVar23 = pUVar6;
          if (__this->mClippedMat != (UnityEngine_Material *)0x0) {
            UnityEngine.Material::set_shader
                      (__this->mClippedMat,(UnityEngine_Shader *)x,(void *)0x0);
            if (__this->mClippedMat != (UnityEngine_Material *)0x0) {
              UnityEngine.Material::CopyPropertiesFromMaterial
                        (__this->mClippedMat,__this->mSharedMat,(void *)0x0);
              goto LAB_00042b08;
            }
          }
        }
      }
    }
LAB_00042d46:
    func_0x00e899f0();
    pUVar6 = pUVar23;
LAB_00042d4a:
    func_0x00e899f0();
    pUStack_34 = unaff_r4;
  }
LAB_00042d4e:
  func_0x00e89c8c();
  uVar36 = func_0x00039ff0();
  __this_04 = (UnityEngine_Texture *)((ulonglong)uVar36 >> 0x20);
  pUVar18 = (UIDrawCall *)uVar36;
  uStack_24 = 0x42d57;
  pUVar7 = (UnityEngine_Texture *)&cRam0141c0a4;
  pUStack_40 = pUVar6;
  puStack_3c = puVar25;
  pUStack_38 = __this;
  pUStack_30 = x;
  pUStack_2c = unaff_r6;
  pbStack_28 = abStack_44 + 0x3c;
  if (cRam0141c0a4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar4;
    uVar4 = func_0x00e8e7f8(0xd);
    x = (UIDrawCall *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e864(0x800000a4);
    *(undefined4 *)PTR_DAT_0127c714 = uVar4;
    uVar4 = func_0x00e8e864(0x800000a5);
    *(undefined4 *)PTR_DAT_0127c6ec = uVar4;
    uVar4 = func_0x00e8e864(0x800000a6);
    *(undefined4 *)PTR_DAT_0127c718 = uVar4;
    uVar4 = func_0x00e8e864(0x800000a7);
    *(undefined4 *)PTR_DAT_0127c6f0 = uVar4;
    uVar4 = func_0x00e8e864(0x800000a8);
    *(undefined4 *)PTR_DAT_0127c5ec = uVar4;
    uVar4 = func_0x00e8e864(0x800000a9);
    *(undefined4 *)PTR_DAT_0127c5f0 = uVar4;
    uVar4 = func_0x00e8e864(0x800000aa);
    *(undefined4 *)PTR_DAT_0127c5f4 = uVar4;
    uVar4 = func_0x00e8e864(0x800000ab);
    *(undefined4 *)PTR_DAT_0127c5f8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x97);
    *(undefined4 *)PTR_DAT_0127c95c = uVar4;
    uVar4 = func_0x00e8f1d0(0x98);
    cRam0141c0a4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c960 = uVar4;
  }
  abStack_44[0] = false;
  pUVar24 = extraout_r3;
  if (__this_04 == (UnityEngine_Texture *)0x0) goto LAB_0004338c;
  x = (__this_04->m_UnityRuntimeReferenceData).cachedPtr;
  if ((int)x < 1) {
LAB_00042f12:
    if (pUVar18->mFilter != (UnityEngine_MeshFilter *)0x0) {
      pUVar14 = UnityEngine.MeshFilter::get_mesh(pUVar18->mFilter,(void *)0x0);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar3) {
        if ((pUVar18->mFilter == (UnityEngine_MeshFilter *)0x0) ||
           (pUVar14 = UnityEngine.MeshFilter::get_mesh(pUVar18->mFilter,(void *)0x0),
           pUVar14 == (UnityEngine_Mesh *)0x0)) goto LAB_0004338c;
        UnityEngine.Mesh::Clear(pUVar14,(void *)0x0);
      }
      pUStack_4c = x;
      pvVar9 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pUStack_4c);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      ppuVar15 = &PTR_DAT_0127c960;
LAB_00043112:
      pSVar5 = System.String::Concat((void *)0x0,*(void **)*ppuVar15,pvVar9,(void *)0x0);
      UnityEngine.Debug::LogError((void *)0x0,pSVar5,(void *)0x0);
      return;
    }
    goto LAB_0004338c;
  }
  if (unaff_r8 == (UnityEngine_MeshRenderer *)0x0) goto LAB_0004338c;
  if (x != (unaff_r8->m_UnityRuntimeReferenceData).cachedPtr) goto LAB_00042f12;
  if (unaff_r10 == (undefined *)0x0) goto LAB_0004338c;
  if (x != *(UIDrawCall **)(unaff_r10 + 0xc) || ((uint)x & 3) != 0) goto LAB_00042f12;
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar18->mFilter,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar3) {
    pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar18,(void *)0x0);
    if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_0004338c;
    pUVar12 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (pUVar11,*(void **)PTR_DAT_0127c714);
    pUVar18->mFilter = (UnityEngine_MeshFilter *)pUVar12;
  }
  else {
    pUVar12 = (UnityEngine_SpriteRenderer *)pUVar18->mFilter;
  }
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar3) {
    pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar18,(void *)0x0);
    if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_0004338c;
    pPVar13 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                        (pUVar11,*(void **)PTR_DAT_0127c6ec);
    pUVar18->mFilter = (UnityEngine_MeshFilter *)pPVar13;
  }
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar18->mRen,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar3) {
    pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar18,(void *)0x0);
    if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_0004338c;
    pUVar12 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (pUVar11,*(void **)PTR_DAT_0127c718);
    pUVar18->mRen = (UnityEngine_MeshRenderer *)pUVar12;
  }
  else {
    pUVar12 = (UnityEngine_SpriteRenderer *)pUVar18->mRen;
  }
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar3) {
    pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar18,(void *)0x0);
    if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_0004338c;
    pPVar13 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                        (pUVar11,*(void **)PTR_DAT_0127c6f0);
    pUVar18->mRen = (UnityEngine_MeshRenderer *)pPVar13;
    pvVar19 = extraout_r1;
LAB_00043080:
    UpdateMaterials(pUVar18,pvVar19);
    pvVar9 = extraout_r3_02;
  }
  else {
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar18->mClippedMat,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar9 = extraout_r3_00;
    if (bVar3) {
      if (pUVar18->mClippedMat == (UnityEngine_Material *)0x0) goto LAB_0004338c;
      pUVar7 = UnityEngine.Material::get_mainTexture(pUVar18->mClippedMat,(void *)0x0);
      if (pUVar18->mSharedMat == (UnityEngine_Material *)0x0) goto LAB_0004338c;
      pUVar16 = UnityEngine.Material::get_mainTexture(pUVar18->mSharedMat,(void *)0x0);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)pUVar16,
                         (void *)0x0);
      pvVar19 = extraout_r1_00;
      pvVar9 = extraout_r3_01;
      if (bVar3) goto LAB_00043080;
    }
  }
  if (64999 < (int)(__this_04->m_UnityRuntimeReferenceData).cachedPtr) {
    if (pUVar18->mFilter == (UnityEngine_MeshFilter *)0x0) goto LAB_0004338c;
    pUVar14 = UnityEngine.MeshFilter::get_mesh(pUVar18->mFilter,(void *)0x0);
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (pUVar18->mFilter == (UnityEngine_MeshFilter *)0x0) goto LAB_0004338c;
      pUVar14 = UnityEngine.MeshFilter::get_mesh(pUVar18->mFilter,(void *)0x0);
      if (pUVar14 == (UnityEngine_Mesh *)0x0) goto LAB_0004338c;
      UnityEngine.Mesh::Clear(pUVar14,(void *)0x0);
    }
    pvStack_48 = (__this_04->m_UnityRuntimeReferenceData).cachedPtr;
    pvVar9 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pvStack_48);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    ppuVar15 = &PTR_DAT_0127c95c;
    goto LAB_00043112;
  }
  pUVar7 = (UnityEngine_Texture *)(((int)x >> 1) * 3);
  pvStack_5c = extraout_r2_03;
  pUStack_58 = extraout_r3;
  pUStack_54 = __this_04;
  pUStack_50 = x;
  if (pUVar18->mIndices == (void *)0x0) {
    abStack_44[0] = true;
LAB_00043166:
    uVar4 = *(undefined4 *)PTR_DAT_0127c75c;
    func_0x00e87108(uVar4);
    pUVar16 = (UnityEngine_Texture *)func_0x00e860a0(uVar4,pUVar7);
    pUVar18->mIndices = pUVar16;
    pvVar9 = extraout_r3_03;
    if (0 < (int)pUStack_50) {
      pUVar21 = (UnityEngine_Texture *)0x0;
      pvVar19 = (void *)0x0;
      while( true ) {
        __this_04 = pUVar16;
        if (pUVar16 == (UnityEngine_Texture *)0x0) break;
        if (pUVar21 < (pUVar16->m_UnityRuntimeReferenceData).cachedPtr) {
          (&pUVar16[1].klass)[(int)pUVar21] = pvVar19;
        }
        else {
          func_0x00e89b48();
          func_0x00e89944();
          __this_04 = pUVar18->mIndices;
          (&pUVar16[1].klass)[(int)pUVar21] = pvVar19;
          pvVar9 = extraout_r3_04;
          pUVar7 = pUVar21;
          if (__this_04 == (UnityEngine_Texture *)0x0) break;
        }
        pUVar7 = (UnityEngine_Texture *)((int)&pUVar21->klass + 1);
        pUVar24 = __this_04;
        if ((__this_04->m_UnityRuntimeReferenceData).cachedPtr <= pUVar7) {
          func_0x00e89b48();
          func_0x00e89944();
          pUVar24 = pUVar18->mIndices;
          pvVar9 = extraout_r3_05;
        }
        (&__this_04[1].monitor)[(int)pUVar21] = (void *)((int)pvVar19 + 1);
        x = pUVar18;
        if (pUVar24 == (UnityEngine_Texture *)0x0) break;
        pUVar16 = pUVar24;
        if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr <= (char *)((int)&pUVar21->klass + 2))
        {
          func_0x00e89b48();
          func_0x00e89944();
          pUVar16 = pUVar18->mIndices;
          pvVar9 = extraout_r3_06;
        }
        pUVar7 = (UnityEngine_Texture *)((int)pvVar19 + 2);
        (&pUVar24[1].m_UnityRuntimeReferenceData.instanceID)[(int)pUVar21] = (int)pUVar7;
        __this_04 = pUVar16;
        if (pUVar16 == (UnityEngine_Texture *)0x0) break;
        pUVar24 = (UnityEngine_Texture *)((int)&pUVar21->klass + 3);
        if (pUVar24 < (pUVar16->m_UnityRuntimeReferenceData).cachedPtr) {
          (&pUVar16[1].m_UnityRuntimeReferenceData.cachedPtr)[(int)pUVar21] = pUVar7;
        }
        else {
          func_0x00e89b48();
          func_0x00e89944();
          __this_04 = pUVar18->mIndices;
          (&pUVar16[1].m_UnityRuntimeReferenceData.cachedPtr)[(int)pUVar21] = pUVar7;
          pvVar9 = extraout_r3_07;
          if (__this_04 == (UnityEngine_Texture *)0x0) break;
        }
        pUVar24 = (UnityEngine_Texture *)&pUVar21->monitor;
        pUVar7 = __this_04;
        if ((__this_04->m_UnityRuntimeReferenceData).cachedPtr <= pUVar24) {
          func_0x00e89b48();
          func_0x00e89944();
          pUVar7 = pUVar18->mIndices;
          pvVar9 = extraout_r3_08;
        }
        (&__this_04[2].klass)[(int)pUVar21] = (void *)((int)pvVar19 + 3);
        if (pUVar7 == (UnityEngine_Texture *)0x0) break;
        x = (UIDrawCall *)((int)&pUVar21->monitor + 1);
        if ((pUVar7->m_UnityRuntimeReferenceData).cachedPtr <= x) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar9 = extraout_r3_09;
        }
        (&pUVar7[2].monitor)[(int)pUVar21] = pvVar19;
        pvVar19 = (void *)((int)pvVar19 + 4);
        if ((int)pUStack_50 <= (int)pvVar19) goto LAB_000432b4;
        pUVar21 = (UnityEngine_Texture *)((int)&pUVar21->monitor + 2);
        pUVar16 = pUVar18->mIndices;
      }
      goto LAB_0004338c;
    }
  }
  else {
    abStack_44[0] = *(UnityEngine_Texture **)((int)pUVar18->mIndices + 0xc) != pUVar7;
    if (abStack_44[0]) goto LAB_00043166;
  }
LAB_000432b4:
  __this_04 = pUStack_54;
  pUVar7 = (UnityEngine_Texture *)
           GetMesh(pUVar18,abStack_44,(int)(pUStack_54->m_UnityRuntimeReferenceData).cachedPtr,
                   pvVar9);
  x = (UIDrawCall *)PTR_DAT_0127c5ec;
  pvVar9 = BetterList<Vector3>::ToArray(__this_04,*(void **)PTR_DAT_0127c5ec);
  if (pUVar7 != (UnityEngine_Texture *)0x0) {
    UnityEngine.Mesh::set_vertices((UnityEngine_Mesh *)pUVar7,pvVar9,(void *)0x0);
    if (pvStack_5c != (void *)0x0) {
      pvVar9 = BetterList<Vector3>::ToArray(pvStack_5c,x->klass);
      UnityEngine.Mesh::set_normals((UnityEngine_Mesh *)pUVar7,pvVar9,(void *)0x0);
    }
    if (pUStack_58 != (UnityEngine_Texture *)0x0) {
      pvVar9 = BetterList<Vector4>::ToArray(pUStack_58,*(void **)PTR_DAT_0127c5f0);
      UnityEngine.Mesh::set_tangents((UnityEngine_Mesh *)pUVar7,pvVar9,(void *)0x0);
    }
    pvVar9 = BetterList<Vector2>::ToArray(unaff_r8,*(void **)PTR_DAT_0127c5f4);
    UnityEngine.Mesh::set_uv((UnityEngine_Mesh *)pUVar7,pvVar9,(void *)0x0);
    pvVar9 = BetterList<Color32>::ToArray(unaff_r10,*(void **)PTR_DAT_0127c5f8);
    UnityEngine.Mesh::set_colors32((UnityEngine_Mesh *)pUVar7,pvVar9,(void *)0x0);
    if (abStack_44[0] != false) {
      UnityEngine.Mesh::set_triangles((UnityEngine_Mesh *)pUVar7,pUVar18->mIndices,(void *)0x0);
    }
    UnityEngine.Mesh::RecalculateBounds((UnityEngine_Mesh *)pUVar7,(void *)0x0);
    pUVar17 = pUVar18->mFilter;
    __this_04 = pUStack_58;
    if (pUVar17 != (UnityEngine_MeshFilter *)0x0) {
      if (pcRam01424318 == (code *)0x0) {
        pcRam01424318 =
             (code *)func_0x00e8c184("UnityEngine.MeshFilter::set_mesh(UnityEngine.Mesh)");
      }
                    /* WARNING: Could not recover jumptable at 0x004f6d80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424318)(pUVar17,pUVar7);
      return;
    }
  }
LAB_0004338c:
  pUVar18 = (UIDrawCall *)func_0x00e899f0();
  uStack_60 = 0x43391;
  auVar35 = extraout_var;
  pUStack_74 = pUVar24;
  pUStack_70 = pUVar7;
  pUStack_6c = x;
  pUStack_68 = __this_04;
  ppbStack_64 = &pbStack_28;
  if (cRam0141c0a8 == '\0') {
    uVar4 = func_0x00e8f1d0(0x99);
    *(undefined4 *)PTR_DAT_0127c964 = uVar4;
    cRam0141c0a8 = '\x01';
    auVar35 = extraout_var_00;
  }
  auVar27._12_4_ = 0;
  auVar27._0_12_ = auVar35;
  auVar27 = auVar27 << 0x20;
  fStack_78 = 0.0;
  fStack_7c = 0.0;
  bVar3 = pUVar18->mReset;
  if ((void *)(uint)bVar3 != (void *)0x0) {
    pUVar18->mReset = false;
    UpdateMaterials(pUVar18,(void *)(uint)bVar3);
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar18->mClippedMat,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) {
    return;
  }
  auVar28._4_12_ = auVar27._4_12_;
  auVar28._0_4_ = (pUVar18->mClipRange).x;
  auVar29._12_4_ = auVar27._12_4_;
  auVar29._0_8_ = auVar28._0_8_;
  auVar29._8_4_ = (pUVar18->mClipRange).y;
  auVar30._0_8_ = FloatVectorNeg(auVar29._0_8_,2,2);
  auVar30._8_8_ = FloatVectorNeg(auVar29._8_8_,2,2);
  pUVar22 = pUVar18->mClippedMat;
  uStack_80 = 0;
  pvStack_84 = (void *)0x0;
  auVar31._4_12_ = auVar30._4_12_;
  auVar31._0_4_ = (float)auVar30._0_8_ / (pUVar18->mClipRange).z;
  UnityEngine.Vector2::_ctor
            (auVar31._0_8_,(float)auVar30._8_8_,(float)((ulonglong)auVar30._8_8_ >> 0x20),
             &pvStack_84);
  if (pUVar22 != (UnityEngine_Material *)0x0) {
    UnityEngine.Material::set_mainTextureOffset(pUVar22,auVar31._0_8_,pvStack_84);
    auVar32._0_8_ = auVar31._0_8_;
    auVar32._8_8_ = 0x3f8000003f800000;
    auVar33._4_12_ = auVar32._4_12_;
    pUVar22 = pUVar18->mClippedMat;
    auVar33._0_4_ = 1.0 / (pUVar18->mClipRange).z;
    uStack_88 = 0;
    pvStack_8c = (void *)0x0;
    UnityEngine.Vector2::_ctor(auVar33._0_8_,1.0,1.0,&pvStack_8c);
    if (pUVar22 != (UnityEngine_Material *)0x0) {
      UnityEngine.Material::set_mainTextureScale(pUVar22,auVar33._0_8_,pvStack_8c);
      UnityEngine.Vector2::_ctor(auVar33._0_8_,auVar33._8_4_,auVar33._12_4_,&fStack_7c);
      auVar34._4_12_ = auVar33._4_12_;
      fVar26 = (pUVar18->mClipSoft).x;
      if (0.0 < fVar26) {
        fStack_7c = (pUVar18->mClipRange).z / fVar26;
      }
      fVar26 = (pUVar18->mClipSoft).y;
      if (0.0 < fVar26) {
        fVar26 = (pUVar18->mClipRange).w / fVar26;
        fStack_78 = fVar26;
      }
      auVar34._0_4_ = fVar26;
      pUVar22 = pUVar18->mClippedMat;
      vector = UnityEngine.Vector4::op_Implicit(apvStack_9c,auVar34._0_8_,(void *)0x0);
      if (pUVar22 != (UnityEngine_Material *)0x0) {
        UnityEngine.Material::SetVector
                  (pUVar22,*(System_String **)PTR_DAT_0127c964,vector,apvStack_9c[0]);
        return;
      }
    }
  }
  iVar10 = func_0x00e899f0();
  if (cRam0141c0ac == '\x01') {
    pvVar19 = *(void **)PTR_DAT_0127c7d4;
    pvVar9 = extraout_r2_04;
  }
  else {
    pvVar19 = (void *)func_0x00e8e7f8(0x37);
    *(void **)PTR_DAT_0127c7d4 = pvVar19;
    cRam0141c0ac = '\x01';
    pvVar9 = extraout_r2_05;
  }
  pUVar20 = *(UnityEngine_Object **)(iVar10 + 0x18);
  if (((*(byte *)((int)pvVar19 + 0xad) & 1) != 0) && (*(int *)((int)pvVar19 + 0x60) == 0)) {
    pvVar19 = (void *)func_0x00e97f1c();
    pvVar9 = extraout_r2_06;
  }
  NGUITools::DestroyImmediate(pvVar19,pUVar20,pvVar9);
  NGUITools::DestroyImmediate(__this_02,*(UnityEngine_Object **)(iVar10 + 0x1c),method_00);
  NGUITools::DestroyImmediate(__this_03,*(UnityEngine_Object **)(iVar10 + 0x44),method_01);
  pUVar20 = *(UnityEngine_Object **)(iVar10 + 0x48);
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar20,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) {
    return;
  }
  bVar3 = UnityEngine.Application::get_isEditor((void *)0x0,(void *)0x0);
  if (!bVar3) {
    if (pcRam01424a64 == (code *)0x0) {
      pcRam01424a64 =
           (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a64)(pUVar20,0);
    return;
  }
  if (pcRam01424a68 == (code *)0x0) {
    pcRam01424a68 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a68)(pUVar20,0);
  return;
}



// void UIDrawCall__Set (UIDrawCall_o* __this, BetterList_Vector3__o* verts, BetterList_Vector3__o* norms, BetterList_Vector4__o* tans, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x3ed58

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::Set(UIDrawCall *__this,void *verts,void *norms,void *tans,void *uvs,void *cols,
                    void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_SpriteRenderer *pUVar4;
  Prime31_ThreadingCallbackHelper *pPVar5;
  UnityEngine_Mesh *pUVar6;
  void *pvVar7;
  undefined **ppuVar8;
  System_String *message;
  UnityEngine_Texture *pUVar9;
  UnityEngine_MeshFilter *pUVar10;
  UIDrawCall *__this_00;
  int iVar11;
  void *pvVar12;
  void *__this_01;
  void *__this_02;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Texture *pUVar13;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  void *method_01;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  UnityEngine_Texture *x;
  UIDrawCall *unaff_r5;
  UnityEngine_Material *pUVar14;
  UnityEngine_Object *pUVar15;
  float fVar16;
  undefined1 extraout_var [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar25 [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  UnityEngine_Vector4 vector;
  void *apvStack_7c [4];
  void *pvStack_6c;
  undefined4 uStack_68;
  void *pvStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  float fStack_58;
  UnityEngine_Texture *pUStack_54;
  UnityEngine_Texture *pUStack_50;
  UIDrawCall *pUStack_4c;
  UnityEngine_Texture *pUStack_48;
  bool *pbStack_44;
  undefined4 uStack_40;
  void *pvStack_3c;
  UnityEngine_Texture *pUStack_38;
  UnityEngine_Texture *pUStack_34;
  UIDrawCall *pUStack_30;
  UIDrawCall *pUStack_2c;
  undefined4 uStack_28;
  bool abStack_24 [4];
  
  x = (UnityEngine_Texture *)&cRam0141c0a4;
  if (cRam0141c0a4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    unaff_r5 = (UIDrawCall *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e864(0x800000a4);
    *(undefined4 *)PTR_DAT_0127c714 = uVar2;
    uVar2 = func_0x00e8e864(0x800000a5);
    *(undefined4 *)PTR_DAT_0127c6ec = uVar2;
    uVar2 = func_0x00e8e864(0x800000a6);
    *(undefined4 *)PTR_DAT_0127c718 = uVar2;
    uVar2 = func_0x00e8e864(0x800000a7);
    *(undefined4 *)PTR_DAT_0127c6f0 = uVar2;
    uVar2 = func_0x00e8e864(0x800000a8);
    *(undefined4 *)PTR_DAT_0127c5ec = uVar2;
    uVar2 = func_0x00e8e864(0x800000a9);
    *(undefined4 *)PTR_DAT_0127c5f0 = uVar2;
    uVar2 = func_0x00e8e864(0x800000aa);
    *(undefined4 *)PTR_DAT_0127c5f4 = uVar2;
    uVar2 = func_0x00e8e864(0x800000ab);
    *(undefined4 *)PTR_DAT_0127c5f8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x97);
    *(undefined4 *)PTR_DAT_0127c95c = uVar2;
    uVar2 = func_0x00e8f1d0(0x98);
    cRam0141c0a4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c960 = uVar2;
  }
  abStack_24[0] = false;
  if (verts == (void *)0x0) goto LAB_0004338c;
  unaff_r5 = *(UIDrawCall **)((int)verts + 0xc);
  if ((int)unaff_r5 < 1) {
LAB_00042f12:
    if (__this->mFilter != (UnityEngine_MeshFilter *)0x0) {
      pUVar6 = UnityEngine.MeshFilter::get_mesh(__this->mFilter,(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        if ((__this->mFilter == (UnityEngine_MeshFilter *)0x0) ||
           (pUVar6 = UnityEngine.MeshFilter::get_mesh(__this->mFilter,(void *)0x0),
           pUVar6 == (UnityEngine_Mesh *)0x0)) goto LAB_0004338c;
        UnityEngine.Mesh::Clear(pUVar6,(void *)0x0);
      }
      pUStack_2c = unaff_r5;
      pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pUStack_2c);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      ppuVar8 = &PTR_DAT_0127c960;
LAB_00043112:
      message = System.String::Concat((void *)0x0,*(void **)*ppuVar8,pvVar7,(void *)0x0);
      UnityEngine.Debug::LogError((void *)0x0,message,(void *)0x0);
      return;
    }
    goto LAB_0004338c;
  }
  if (uvs == (void *)0x0) goto LAB_0004338c;
  if (unaff_r5 != *(UIDrawCall **)((int)uvs + 0xc)) goto LAB_00042f12;
  if (cols == (void *)0x0) goto LAB_0004338c;
  if (unaff_r5 != *(UIDrawCall **)((int)cols + 0xc) || ((uint)unaff_r5 & 3) != 0) goto LAB_00042f12;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mFilter,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) goto LAB_0004338c;
    pUVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar3,*(void **)PTR_DAT_0127c714)
    ;
    __this->mFilter = (UnityEngine_MeshFilter *)pUVar4;
  }
  else {
    pUVar4 = (UnityEngine_SpriteRenderer *)__this->mFilter;
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) goto LAB_0004338c;
    pPVar5 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                       (pUVar3,*(void **)PTR_DAT_0127c6ec);
    __this->mFilter = (UnityEngine_MeshFilter *)pPVar5;
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mRen,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) goto LAB_0004338c;
    pUVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar3,*(void **)PTR_DAT_0127c718)
    ;
    __this->mRen = (UnityEngine_MeshRenderer *)pUVar4;
  }
  else {
    pUVar4 = (UnityEngine_SpriteRenderer *)__this->mRen;
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) goto LAB_0004338c;
    pPVar5 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                       (pUVar3,*(void **)PTR_DAT_0127c6f0);
    __this->mRen = (UnityEngine_MeshRenderer *)pPVar5;
    pvVar12 = extraout_r1;
LAB_00043080:
    UpdateMaterials(__this,pvVar12);
    pvVar7 = extraout_r3_01;
  }
  else {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mClippedMat,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar7 = extraout_r3;
    if (bVar1) {
      if (__this->mClippedMat == (UnityEngine_Material *)0x0) goto LAB_0004338c;
      x = UnityEngine.Material::get_mainTexture(__this->mClippedMat,(void *)0x0);
      if (__this->mSharedMat == (UnityEngine_Material *)0x0) goto LAB_0004338c;
      pUVar9 = UnityEngine.Material::get_mainTexture(__this->mSharedMat,(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)pUVar9,
                         (void *)0x0);
      pvVar12 = extraout_r1_00;
      pvVar7 = extraout_r3_00;
      if (bVar1) goto LAB_00043080;
    }
  }
  if (64999 < *(int *)((int)verts + 0xc)) {
    if (__this->mFilter != (UnityEngine_MeshFilter *)0x0) {
      pUVar6 = UnityEngine.MeshFilter::get_mesh(__this->mFilter,(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        if ((__this->mFilter == (UnityEngine_MeshFilter *)0x0) ||
           (pUVar6 = UnityEngine.MeshFilter::get_mesh(__this->mFilter,(void *)0x0),
           pUVar6 == (UnityEngine_Mesh *)0x0)) goto LAB_0004338c;
        UnityEngine.Mesh::Clear(pUVar6,(void *)0x0);
      }
      uStack_28 = *(undefined4 *)((int)verts + 0xc);
      pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_28);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      ppuVar8 = &PTR_DAT_0127c95c;
      goto LAB_00043112;
    }
    goto LAB_0004338c;
  }
  x = (UnityEngine_Texture *)(((int)unaff_r5 >> 1) * 3);
  pvStack_3c = norms;
  pUStack_38 = tans;
  pUStack_34 = verts;
  pUStack_30 = unaff_r5;
  if (__this->mIndices == (void *)0x0) {
    abStack_24[0] = true;
LAB_00043166:
    uVar2 = *(undefined4 *)PTR_DAT_0127c75c;
    func_0x00e87108(uVar2);
    pUVar9 = (UnityEngine_Texture *)func_0x00e860a0(uVar2,x);
    __this->mIndices = pUVar9;
    pvVar7 = extraout_r3_02;
    if (0 < (int)pUStack_30) {
      pUVar13 = (UnityEngine_Texture *)0x0;
      pvVar12 = (void *)0x0;
      while (verts = pUVar9, pUVar9 != (UnityEngine_Texture *)0x0) {
        if (pUVar13 < (pUVar9->m_UnityRuntimeReferenceData).cachedPtr) {
          (&pUVar9[1].klass)[(int)pUVar13] = pvVar12;
        }
        else {
          func_0x00e89b48();
          func_0x00e89944();
          verts = __this->mIndices;
          (&pUVar9[1].klass)[(int)pUVar13] = pvVar12;
          pvVar7 = extraout_r3_03;
          x = pUVar13;
          if (verts == (UnityEngine_Texture *)0x0) break;
        }
        x = (UnityEngine_Texture *)((int)&pUVar13->klass + 1);
        tans = verts;
        if ((((UnityEngine_Texture *)verts)->m_UnityRuntimeReferenceData).cachedPtr <= x) {
          func_0x00e89b48();
          func_0x00e89944();
          tans = __this->mIndices;
          pvVar7 = extraout_r3_04;
        }
        (&((UnityEngine_Texture *)((int)verts + 0x10))->monitor)[(int)pUVar13] =
             (void *)((int)pvVar12 + 1);
        unaff_r5 = __this;
        if (tans == (UnityEngine_Texture *)0x0) break;
        pUVar9 = tans;
        if ((((UnityEngine_Texture *)tans)->m_UnityRuntimeReferenceData).cachedPtr <=
            (char *)((int)&pUVar13->klass + 2)) {
          func_0x00e89b48();
          func_0x00e89944();
          pUVar9 = __this->mIndices;
          pvVar7 = extraout_r3_05;
        }
        x = (UnityEngine_Texture *)((int)pvVar12 + 2);
        (&(((UnityEngine_Texture *)((int)tans + 0x10))->m_UnityRuntimeReferenceData).instanceID)
        [(int)pUVar13] = (int)x;
        verts = pUVar9;
        if (pUVar9 == (UnityEngine_Texture *)0x0) break;
        tans = (void *)((int)&pUVar13->klass + 3);
        if (tans < (pUVar9->m_UnityRuntimeReferenceData).cachedPtr) {
          (&pUVar9[1].m_UnityRuntimeReferenceData.cachedPtr)[(int)pUVar13] = x;
        }
        else {
          func_0x00e89b48();
          func_0x00e89944();
          verts = __this->mIndices;
          (&pUVar9[1].m_UnityRuntimeReferenceData.cachedPtr)[(int)pUVar13] = x;
          pvVar7 = extraout_r3_06;
          if (verts == (UnityEngine_Texture *)0x0) break;
        }
        tans = &pUVar13->monitor;
        x = verts;
        if ((((UnityEngine_Texture *)verts)->m_UnityRuntimeReferenceData).cachedPtr <= tans) {
          func_0x00e89b48();
          func_0x00e89944();
          x = __this->mIndices;
          pvVar7 = extraout_r3_07;
        }
        (&((UnityEngine_Texture *)((int)verts + 0x20))->klass)[(int)pUVar13] =
             (void *)((int)pvVar12 + 3);
        if (x == (UnityEngine_Texture *)0x0) break;
        unaff_r5 = (UIDrawCall *)((int)&pUVar13->monitor + 1);
        if ((x->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar7 = extraout_r3_08;
        }
        (&x[2].monitor)[(int)pUVar13] = pvVar12;
        pvVar12 = (void *)((int)pvVar12 + 4);
        if ((int)pUStack_30 <= (int)pvVar12) goto LAB_000432b4;
        pUVar13 = (UnityEngine_Texture *)((int)&pUVar13->monitor + 2);
        pUVar9 = __this->mIndices;
      }
      goto LAB_0004338c;
    }
  }
  else {
    abStack_24[0] = *(UnityEngine_Texture **)((int)__this->mIndices + 0xc) != x;
    if (abStack_24[0]) goto LAB_00043166;
  }
LAB_000432b4:
  verts = pUStack_34;
  x = (UnityEngine_Texture *)
      GetMesh(__this,abStack_24,(int)(pUStack_34->m_UnityRuntimeReferenceData).cachedPtr,pvVar7);
  unaff_r5 = (UIDrawCall *)PTR_DAT_0127c5ec;
  pvVar7 = BetterList<Vector3>::ToArray(verts,*(void **)PTR_DAT_0127c5ec);
  if (x != (UnityEngine_Texture *)0x0) {
    UnityEngine.Mesh::set_vertices((UnityEngine_Mesh *)x,pvVar7,(void *)0x0);
    verts = pUStack_38;
    if (pvStack_3c != (void *)0x0) {
      pvVar7 = BetterList<Vector3>::ToArray(pvStack_3c,unaff_r5->klass);
      UnityEngine.Mesh::set_normals((UnityEngine_Mesh *)x,pvVar7,(void *)0x0);
    }
    if (verts != (UnityEngine_Texture *)0x0) {
      pvVar7 = BetterList<Vector4>::ToArray(verts,*(void **)PTR_DAT_0127c5f0);
      UnityEngine.Mesh::set_tangents((UnityEngine_Mesh *)x,pvVar7,(void *)0x0);
    }
    pvVar7 = BetterList<Vector2>::ToArray(uvs,*(void **)PTR_DAT_0127c5f4);
    UnityEngine.Mesh::set_uv((UnityEngine_Mesh *)x,pvVar7,(void *)0x0);
    pvVar7 = BetterList<Color32>::ToArray(cols,*(void **)PTR_DAT_0127c5f8);
    UnityEngine.Mesh::set_colors32((UnityEngine_Mesh *)x,pvVar7,(void *)0x0);
    if (abStack_24[0] != false) {
      UnityEngine.Mesh::set_triangles((UnityEngine_Mesh *)x,__this->mIndices,(void *)0x0);
    }
    UnityEngine.Mesh::RecalculateBounds((UnityEngine_Mesh *)x,(void *)0x0);
    pUVar10 = __this->mFilter;
    if (pUVar10 != (UnityEngine_MeshFilter *)0x0) {
      if (pcRam01424318 == (code *)0x0) {
        pcRam01424318 =
             (code *)func_0x00e8c184("UnityEngine.MeshFilter::set_mesh(UnityEngine.Mesh)");
      }
                    /* WARNING: Could not recover jumptable at 0x004f6d80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424318)(pUVar10,x);
      return;
    }
  }
LAB_0004338c:
  __this_00 = (UIDrawCall *)func_0x00e899f0();
  uStack_40 = 0x43391;
  auVar25 = extraout_var;
  pUStack_54 = tans;
  pUStack_50 = x;
  pUStack_4c = unaff_r5;
  pUStack_48 = verts;
  pbStack_44 = abStack_24 + 0x1c;
  if (cRam0141c0a8 == '\0') {
    uVar2 = func_0x00e8f1d0(0x99);
    *(undefined4 *)PTR_DAT_0127c964 = uVar2;
    cRam0141c0a8 = '\x01';
    auVar25 = extraout_var_00;
  }
  auVar17._12_4_ = 0;
  auVar17._0_12_ = auVar25;
  auVar17 = auVar17 << 0x20;
  fStack_58 = 0.0;
  fStack_5c = 0.0;
  bVar1 = __this_00->mReset;
  if ((void *)(uint)bVar1 != (void *)0x0) {
    __this_00->mReset = false;
    UpdateMaterials(__this_00,(void *)(uint)bVar1);
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_00->mClippedMat,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  auVar18._4_12_ = auVar17._4_12_;
  auVar18._0_4_ = (__this_00->mClipRange).x;
  auVar19._12_4_ = auVar17._12_4_;
  auVar19._0_8_ = auVar18._0_8_;
  auVar19._8_4_ = (__this_00->mClipRange).y;
  auVar20._0_8_ = FloatVectorNeg(auVar19._0_8_,2,2);
  auVar20._8_8_ = FloatVectorNeg(auVar19._8_8_,2,2);
  pUVar14 = __this_00->mClippedMat;
  uStack_60 = 0;
  pvStack_64 = (void *)0x0;
  auVar21._4_12_ = auVar20._4_12_;
  auVar21._0_4_ = (float)auVar20._0_8_ / (__this_00->mClipRange).z;
  UnityEngine.Vector2::_ctor
            (auVar21._0_8_,(float)auVar20._8_8_,(float)((ulonglong)auVar20._8_8_ >> 0x20),
             &pvStack_64);
  if (pUVar14 != (UnityEngine_Material *)0x0) {
    UnityEngine.Material::set_mainTextureOffset(pUVar14,auVar21._0_8_,pvStack_64);
    auVar22._0_8_ = auVar21._0_8_;
    auVar22._8_8_ = 0x3f8000003f800000;
    auVar23._4_12_ = auVar22._4_12_;
    pUVar14 = __this_00->mClippedMat;
    auVar23._0_4_ = 1.0 / (__this_00->mClipRange).z;
    uStack_68 = 0;
    pvStack_6c = (void *)0x0;
    UnityEngine.Vector2::_ctor(auVar23._0_8_,1.0,1.0,&pvStack_6c);
    if (pUVar14 != (UnityEngine_Material *)0x0) {
      UnityEngine.Material::set_mainTextureScale(pUVar14,auVar23._0_8_,pvStack_6c);
      UnityEngine.Vector2::_ctor(auVar23._0_8_,auVar23._8_4_,auVar23._12_4_,&fStack_5c);
      auVar24._4_12_ = auVar23._4_12_;
      fVar16 = (__this_00->mClipSoft).x;
      if (0.0 < fVar16) {
        fStack_5c = (__this_00->mClipRange).z / fVar16;
      }
      fVar16 = (__this_00->mClipSoft).y;
      if (0.0 < fVar16) {
        fVar16 = (__this_00->mClipRange).w / fVar16;
        fStack_58 = fVar16;
      }
      auVar24._0_4_ = fVar16;
      pUVar14 = __this_00->mClippedMat;
      vector = UnityEngine.Vector4::op_Implicit(apvStack_7c,auVar24._0_8_,(void *)0x0);
      if (pUVar14 != (UnityEngine_Material *)0x0) {
        UnityEngine.Material::SetVector
                  (pUVar14,*(System_String **)PTR_DAT_0127c964,vector,apvStack_7c[0]);
        return;
      }
    }
  }
  iVar11 = func_0x00e899f0();
  if (cRam0141c0ac == '\x01') {
    pvVar12 = *(void **)PTR_DAT_0127c7d4;
    pvVar7 = extraout_r2;
  }
  else {
    pvVar12 = (void *)func_0x00e8e7f8(0x37);
    *(void **)PTR_DAT_0127c7d4 = pvVar12;
    cRam0141c0ac = '\x01';
    pvVar7 = extraout_r2_00;
  }
  pUVar15 = *(UnityEngine_Object **)(iVar11 + 0x18);
  if (((*(byte *)((int)pvVar12 + 0xad) & 1) != 0) && (*(int *)((int)pvVar12 + 0x60) == 0)) {
    pvVar12 = (void *)func_0x00e97f1c();
    pvVar7 = extraout_r2_01;
  }
  NGUITools::DestroyImmediate(pvVar12,pUVar15,pvVar7);
  NGUITools::DestroyImmediate(__this_01,*(UnityEngine_Object **)(iVar11 + 0x1c),method_00);
  NGUITools::DestroyImmediate(__this_02,*(UnityEngine_Object **)(iVar11 + 0x44),method_01);
  pUVar15 = *(UnityEngine_Object **)(iVar11 + 0x48);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar15,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    bVar1 = UnityEngine.Application::get_isEditor((void *)0x0,(void *)0x0);
    if (bVar1) {
      if (pcRam01424a68 == (code *)0x0) {
        pcRam01424a68 =
             (code *)func_0x00e8c184(
                                    "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                    );
      }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424a68)(pUVar15,0);
      return;
    }
    if (pcRam01424a64 == (code *)0x0) {
      pcRam01424a64 =
           (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a64)(pUVar15,0);
    return;
  }
  return;
}



// void UIDrawCall__OnWillRenderObject (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3f390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::OnWillRenderObject(UIDrawCall *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  void *__this_00;
  void *__this_01;
  void *__this_02;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  void *method_01;
  void *method_02;
  UnityEngine_Material *pUVar4;
  UnityEngine_Object *pUVar5;
  float fVar6;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  UnityEngine_Vector4 vector;
  void *apvStack_40 [4];
  void *pvStack_30;
  undefined4 uStack_2c;
  void *pvStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (cRam0141c0a8 == '\0') {
    uVar2 = func_0x00e8f1d0(0x99);
    in_q0._12_4_ = 0;
    in_q0._0_12_ = extraout_var;
    in_q0 = in_q0 << 0x20;
    *(undefined4 *)PTR_DAT_0127c964 = uVar2;
    cRam0141c0a8 = '\x01';
  }
  fStack_1c = 0.0;
  fStack_20 = 0.0;
  bVar1 = __this->mReset;
  if ((void *)(uint)bVar1 != (void *)0x0) {
    __this->mReset = false;
    UpdateMaterials(__this,(void *)(uint)bVar1);
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mClippedMat,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (!bVar1) {
    return;
  }
  auVar7._4_12_ = in_q0._4_12_;
  auVar7._0_4_ = (__this->mClipRange).x;
  auVar8._12_4_ = in_q0._12_4_;
  auVar8._0_8_ = auVar7._0_8_;
  auVar8._8_4_ = (__this->mClipRange).y;
  auVar9._0_8_ = FloatVectorNeg(auVar8._0_8_,2,2);
  auVar9._8_8_ = FloatVectorNeg(auVar8._8_8_,2,2);
  pUVar4 = __this->mClippedMat;
  uStack_24 = 0;
  pvStack_28 = (void *)0x0;
  auVar10._4_12_ = auVar9._4_12_;
  auVar10._0_4_ = (float)auVar9._0_8_ / (__this->mClipRange).z;
  UnityEngine.Vector2::_ctor
            (auVar10._0_8_,(float)auVar9._8_8_,(float)((ulonglong)auVar9._8_8_ >> 0x20),&pvStack_28)
  ;
  if (pUVar4 != (UnityEngine_Material *)0x0) {
    UnityEngine.Material::set_mainTextureOffset(pUVar4,auVar10._0_8_,pvStack_28);
    auVar11._0_8_ = auVar10._0_8_;
    auVar11._8_8_ = 0x3f8000003f800000;
    auVar12._4_12_ = auVar11._4_12_;
    pUVar4 = __this->mClippedMat;
    auVar12._0_4_ = 1.0 / (__this->mClipRange).z;
    uStack_2c = 0;
    pvStack_30 = (void *)0x0;
    UnityEngine.Vector2::_ctor(auVar12._0_8_,1.0,1.0,&pvStack_30);
    if (pUVar4 != (UnityEngine_Material *)0x0) {
      UnityEngine.Material::set_mainTextureScale(pUVar4,auVar12._0_8_,pvStack_30);
      UnityEngine.Vector2::_ctor(auVar12._0_8_,auVar12._8_4_,auVar12._12_4_,&fStack_20);
      auVar13._4_12_ = auVar12._4_12_;
      fVar6 = (__this->mClipSoft).x;
      if (0.0 < fVar6) {
        fStack_20 = (__this->mClipRange).z / fVar6;
      }
      fVar6 = (__this->mClipSoft).y;
      if (0.0 < fVar6) {
        fVar6 = (__this->mClipRange).w / fVar6;
        fStack_1c = fVar6;
      }
      auVar13._0_4_ = fVar6;
      pUVar4 = __this->mClippedMat;
      vector = UnityEngine.Vector4::op_Implicit(apvStack_40,auVar13._0_8_,(void *)0x0);
      if (pUVar4 != (UnityEngine_Material *)0x0) {
        UnityEngine.Material::SetVector
                  (pUVar4,*(System_String **)PTR_DAT_0127c964,vector,apvStack_40[0]);
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141c0ac == '\x01') {
    __this_00 = *(void **)PTR_DAT_0127c7d4;
    method_00 = extraout_r2;
  }
  else {
    __this_00 = (void *)func_0x00e8e7f8(0x37);
    *(void **)PTR_DAT_0127c7d4 = __this_00;
    cRam0141c0ac = '\x01';
    method_00 = extraout_r2_00;
  }
  pUVar5 = *(UnityEngine_Object **)(iVar3 + 0x18);
  if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
    __this_00 = (void *)func_0x00e97f1c();
    method_00 = extraout_r2_01;
  }
  NGUITools::DestroyImmediate(__this_00,pUVar5,method_00);
  NGUITools::DestroyImmediate(__this_01,*(UnityEngine_Object **)(iVar3 + 0x1c),method_01);
  NGUITools::DestroyImmediate(__this_02,*(UnityEngine_Object **)(iVar3 + 0x44),method_02);
  pUVar5 = *(UnityEngine_Object **)(iVar3 + 0x48);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  bVar1 = UnityEngine.Application::get_isEditor((void *)0x0,(void *)0x0);
  if (bVar1) {
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a68)(pUVar5,0);
    return;
  }
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(pUVar5,0);
  return;
}



// void UIDrawCall__OnDestroy (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3f500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::OnDestroy(UIDrawCall *__this,void *method)

{
  bool bVar1;
  void *__this_00;
  void *__this_01;
  void *__this_02;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  void *method_01;
  UnityEngine_Object *pUVar2;
  
  if (cRam0141c0ac == '\x01') {
    __this_00 = *(void **)PTR_DAT_0127c7d4;
  }
  else {
    __this_00 = (void *)func_0x00e8e7f8(0x37);
    *(void **)PTR_DAT_0127c7d4 = __this_00;
    cRam0141c0ac = '\x01';
    in_r2 = extraout_r2;
  }
  pUVar2 = (UnityEngine_Object *)__this->mMesh0;
  if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
    __this_00 = (void *)func_0x00e97f1c();
    in_r2 = extraout_r2_00;
  }
  NGUITools::DestroyImmediate(__this_00,pUVar2,in_r2);
  NGUITools::DestroyImmediate(__this_01,(UnityEngine_Object *)__this->mMesh1,method_00);
  NGUITools::DestroyImmediate(__this_02,(UnityEngine_Object *)__this->mClippedMat,method_01);
  pUVar2 = (UnityEngine_Object *)__this->mDepthMat;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  bVar1 = UnityEngine.Application::get_isEditor((void *)0x0,(void *)0x0);
  if (bVar1) {
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a68)(pUVar2,0);
    return;
  }
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(pUVar2,0);
  return;
}



