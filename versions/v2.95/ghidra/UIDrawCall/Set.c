// UIDrawCall - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
