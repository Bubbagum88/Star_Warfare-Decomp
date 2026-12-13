// UIDrawCall - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
