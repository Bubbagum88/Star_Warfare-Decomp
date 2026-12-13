// UIDrawCall - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
