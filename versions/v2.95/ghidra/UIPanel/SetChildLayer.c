// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPanel__SetChildLayer (Il2CppObject* __this, UnityEngine_Transform_o* t, int32_t layer, const MethodInfo* method);
// RVA 0x53d54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::SetChildLayer(void *__this,UnityEngine_Transform *t,int layer,void *method)

{
  UnityEngine_Vector2 minRect;
  UnityEngine_Vector2 maxRect;
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  float extraout_r0;
  UICamera *pUVar5;
  UnityEngine_Camera *pUVar6;
  void *pvVar7;
  undefined4 uVar8;
  int iVar9;
  UnityEngine_GUILayer *x;
  UnityEngine_GameObject *pUVar10;
  void *pvVar11;
  UIWidget *__this_00;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *method_02;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_03;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  UnityEngine_Transform *extraout_r1_07;
  void *pvVar12;
  int extraout_r1_08;
  float fVar13;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  int extraout_r2_05;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  int unaff_r4;
  UnityEngine_Transform *__this_01;
  undefined8 *puVar14;
  float fVar15;
  UICamera *unaff_r5;
  float fVar16;
  void *unaff_r6;
  undefined1 *unaff_r7;
  void *unaff_r8;
  float fVar17;
  UIPanel *unaff_r10;
  UIPanel *pUVar18;
  undefined *unaff_r11;
  undefined4 unaff_lr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar19;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  float fVar20;
  float x_00;
  float x_01;
  float extraout_s2;
  float fVar21;
  float y;
  float y_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float fVar22;
  UnityEngine_Vector2 extraout_d2;
  UnityEngine_Vector2 UVar23;
  UnityEngine_Vector2 extraout_d3;
  UnityEngine_Vector2 UVar24;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar25;
  undefined4 uVar26;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar27;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(void **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UICamera **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(UIPanel **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(void **)((int)register0x00000054 + -0x20) = unaff_r8;
    __this_01 = (UnityEngine_Transform *)0x141c304;
    if (cRam0141c304 == '\0') {
      uVar8 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar8;
      uVar8 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar8;
      cRam0141c304 = '\x01';
    }
    puVar3 = PTR_DAT_0127c824;
    puVar2 = PTR_DAT_0127c698;
    pUVar18 = unaff_r10;
    if (t != (UnityEngine_Transform *)0x0) {
      unaff_r6 = (void *)0x0;
      do {
        iVar9 = UnityEngine.Transform::get_childCount(t,(void *)0x0);
        if (iVar9 <= (int)unaff_r6) {
          return;
        }
        __this_01 = UnityEngine.Transform::GetChild(t,(int)unaff_r6,(void *)0x0);
        pUVar18 = (UIPanel *)puVar2;
        unaff_r11 = puVar3;
        if (__this_01 == (UnityEngine_Transform *)0x0) break;
        x = UnityEngine.Component::GetComponent<GUILayer>
                      ((UnityEngine_Component *)__this_01,*(void **)puVar2);
        bVar4 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (bVar4) {
          pUVar10 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this_01,(void *)0x0);
          if (pUVar10 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::set_layer(pUVar10,layer,(void *)0x0);
          pvVar11 = *(void **)puVar3;
          pvVar12 = extraout_r3_01;
          if (((*(byte *)((int)pvVar11 + 0xad) & 1) != 0) && (*(int *)((int)pvVar11 + 0x60) == 0)) {
            pvVar11 = (void *)func_0x00e97f1c();
            pvVar12 = extraout_r3_02;
          }
          SetChildLayer(pvVar11,__this_01,layer,pvVar12);
        }
        unaff_r6 = (void *)((int)unaff_r6 + 1);
      } while( true );
    }
    unaff_r10 = (UIPanel *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x24) = 0x57e37;
    *(undefined1 **)((int)register0x00000054 + -0x28) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(void **)((int)register0x00000054 + -0x2c) = unaff_r6;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x30) = t;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x34) = __this_01;
    *(UIPanel **)((int)register0x00000054 + -0x38) = pUVar18;
    *(int *)((int)register0x00000054 + -0x3c) = layer;
    iVar9 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      pvVar12 = *(void **)PTR_DAT_0127c6ac;
    }
    else {
      pvVar12 = (void *)func_0x00e8e864(0x8000009b);
      *(void **)PTR_DAT_0127c6ac = pvVar12;
      cRam0141c2fc = '\x01';
    }
    pvVar12 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                        ((UnityEngine_Component *)unaff_r10,pvVar12);
    if (pvVar12 == (void *)0x0) {
LAB_00057ecc:
      pvVar11 = (void *)func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x40) = 0x57ed1;
      *(undefined1 **)((int)register0x00000054 + -0x44) =
           (undefined1 *)((int)register0x00000054 + -0x28);
      *(void **)((int)register0x00000054 + -0x48) = unaff_r6;
      *(UnityEngine_Transform **)((int)register0x00000054 + -0x4c) = t;
      *(int *)((int)register0x00000054 + -0x50) = iVar9;
      *(void **)((int)register0x00000054 + -0x54) = pvVar12;
      *(UIPanel **)((int)register0x00000054 + -0x58) = unaff_r10;
      puVar14 = (undefined8 *)((uint)((int)register0x00000054 + -0x70) & 0xfffffff0);
      *puVar14 = unaff_d8;
      puVar14[1] = unaff_d9;
      puVar14[2] = unaff_d10;
      *(undefined4 *)((int)puVar14 - 4) = 0;
      *(undefined4 *)((int)puVar14 - 0xc) = 0;
      *(undefined4 *)((int)puVar14 - 0x14) = 0;
      *(undefined4 *)((int)puVar14 - 0x1c) = 0;
      *(undefined4 *)(puVar14 + -1) = 0;
      *(undefined4 *)(puVar14 + -2) = 0;
      *(undefined4 *)(puVar14 + -3) = 0;
      *(undefined4 *)(puVar14 + -4) = 0;
      uVar8 = *(undefined4 *)(extraout_r1_08 + 0x28);
      uVar26 = *(undefined4 *)(extraout_r1_08 + 0x2c);
      UVar23.y = extraout_s1;
      UVar23.x = extraout_s0;
      UnityEngine.Vector2::_ctor(UVar23,x_00,y,puVar14 + -1);
      UVar24.y = extraout_s1_00;
      UVar24.x = extraout_s0_00;
      UnityEngine.Vector2::_ctor(UVar24,x_01,y_00,puVar14 + -2);
      uVar25 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar8),0x3f0000003f000000
                               ,2,0x20);
      uVar27 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar26),
                               0x3f0000003f000000,2,0x20);
      UVar23 = (UnityEngine_Vector2)
               FloatVectorSub(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r1_08 + 0x20)),uVar25
                              ,2,0x20);
      uVar1 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(extraout_r1_08 + 0x24)),uVar27,2,
                             0x20);
      UnityEngine.Vector2::_ctor(UVar23,(float)uVar1,(float)((ulonglong)uVar1 >> 0x20),puVar14 + -3)
      ;
      UVar23 = (UnityEngine_Vector2)
               FloatVectorAdd(uVar25,CONCAT44(extraout_s1_02,*(undefined4 *)(extraout_r1_08 + 0x20))
                              ,2);
      uVar1 = FloatVectorAdd(uVar27,CONCAT44(extraout_s3_00,*(undefined4 *)(extraout_r1_08 + 0x24)),
                             2);
      UnityEngine.Vector2::_ctor(UVar23,(float)uVar1,(float)((ulonglong)uVar1 >> 0x20),puVar14 + -4)
      ;
      if (*(int *)(extraout_r1_08 + 0x1c) == 3) {
        UVar23 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d2.y,*(undefined4 *)(puVar14 + -3)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_08 + 0x30)),2);
        uVar8 = *(undefined4 *)(extraout_r1_08 + 0x34);
        uVar1 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar14 + -4)),
                               CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_08 + 0x30)),2,
                               0x20);
        fVar17 = (float)uVar1;
        fVar20 = (float)((ulonglong)uVar1 >> 0x20);
        fVar13 = UVar23.x;
        *(float *)(puVar14 + -3) = fVar13;
        *(float *)(puVar14 + -4) = fVar17;
        UVar24 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d3.y,*(undefined4 *)((int)puVar14 - 0x14)),
                                CONCAT44(extraout_s3_01,uVar8),2);
        uVar1 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar14 - 0x1c)),
                               CONCAT44(extraout_s3_01,uVar8),2,0x20);
        fVar16 = (float)uVar1;
        fVar22 = (float)((ulonglong)uVar1 >> 0x20);
        fVar15 = UVar24.x;
        *(float *)((int)puVar14 - 0x14) = fVar15;
        *(float *)((int)puVar14 - 0x1c) = fVar16;
        fVar19 = fVar17;
        fVar21 = fVar16;
      }
      else {
        fVar17 = *(float *)(puVar14 + -4);
        fVar16 = *(float *)((int)puVar14 - 0x1c);
        fVar13 = *(float *)(puVar14 + -3);
        fVar15 = *(float *)((int)puVar14 - 0x14);
        fVar19 = extraout_s0_01;
        fVar20 = extraout_s1_03;
        fVar21 = extraout_s2;
        fVar22 = extraout_s3_01;
        UVar23 = extraout_d2;
        UVar24 = extraout_d3;
      }
      uVar8 = *(undefined4 *)((int)puVar14 - 0xc);
      *(undefined4 *)(puVar14 + -10) = *(undefined4 *)(puVar14 + -2);
      *(undefined4 *)((int)puVar14 - 0x4c) = uVar8;
      *(float *)(puVar14 + -9) = fVar13;
      *(float *)((int)puVar14 - 0x44) = fVar15;
      *(float *)(puVar14 + -8) = fVar17;
      *(float *)((int)puVar14 - 0x3c) = fVar16;
      *(undefined4 *)(puVar14 + -7) = 0;
      minRect.y = fVar20;
      minRect.x = fVar19;
      maxRect.y = fVar22;
      maxRect.x = fVar21;
      UVar23 = NGUIMath::ConstrainRect(puVar14 + -5,minRect,maxRect,UVar23,UVar24,(void *)0x0);
      *(undefined4 *)(puVar14 + -10) = 0;
      UnityEngine.Vector2::op_Implicit(pvVar11,UVar23,(void *)0x0);
      return;
    }
    unaff_r6 = *(void **)((int)pvVar12 + 0xc);
    if (0 < (int)unaff_r6) {
      iVar9 = (int)pvVar12 + 0x10;
      t = (UnityEngine_Transform *)0x0;
      do {
        if (*(UnityEngine_Transform **)((int)pvVar12 + 0xc) <= t) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_00 = *(UIWidget **)(iVar9 + (int)t * 4);
        if (__this_00 == (UIWidget *)0x0) goto LAB_00057ecc;
        UIWidget::Update(__this_00,(void *)0x0);
        t = (UnityEngine_Transform *)((int)&t->klass + 1);
      } while ((int)t < (int)unaff_r6);
    }
    unaff_r8 = *(void **)((int)register0x00000054 + -0x3c);
    unaff_r4 = *(int *)((int)register0x00000054 + -0x34);
    unaff_r6 = *(void **)((int)register0x00000054 + -0x2c);
    *(undefined4 *)((int)register0x00000054 + -0x24) =
         *(undefined4 *)((int)register0x00000054 + -0x24);
    *(undefined4 *)((int)register0x00000054 + -0x28) =
         *(undefined4 *)((int)register0x00000054 + -0x28);
    *(void **)((int)register0x00000054 + -0x2c) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x30) =
         *(undefined4 *)((int)register0x00000054 + -0x30);
    *(int *)((int)register0x00000054 + -0x34) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x28);
    *(undefined4 *)((int)register0x00000054 + -0x38) =
         *(undefined4 *)((int)register0x00000054 + -0x38);
    *(void **)((int)register0x00000054 + -0x3c) = unaff_r8;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x3c);
    if (cRam0141c2f8 == '\0') {
      uVar8 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
      uVar8 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar8;
      uVar8 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar8;
      uVar8 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar8;
      uVar8 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar8;
      uVar8 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar8;
      uVar8 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar8;
      uVar8 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar8;
      cRam0141c2f8 = '\x01';
    }
    UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
    unaff_r10->mUpdateTime = extraout_r0;
    UpdateTransformMatrix(unaff_r10,method_00);
    UpdateTransforms(unaff_r10,method_01);
    unaff_r5 = (UICamera *)unaff_r10->mLayer;
    pUVar10 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)unaff_r10,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = (UICamera *)UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
      pvVar12 = extraout_r1;
      if (unaff_r5 == pUVar5) {
LAB_00057c7c:
        UpdateWidgets(unaff_r10,pvVar12);
        pvVar12 = extraout_r1_04;
        pvVar11 = extraout_r2_01;
        if (unaff_r10->mDepthChanged != false) {
          unaff_r10->mDepthChanged = false;
          unaff_r5 = unaff_r10->mWidgets;
          unaff_r8 = *(void **)PTR_DAT_0127cd08;
          unaff_r6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor
                    (unaff_r6,(void *)0x0,unaff_r8,*(void **)PTR_DAT_0127ca54);
          if (unaff_r5 == (UICamera *)0x0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(unaff_r5,unaff_r6,*(void **)PTR_DAT_0127c9f4);
          pvVar12 = extraout_r1_05;
          pvVar11 = extraout_r2_02;
        }
        pvVar7 = unaff_r10->mChanged;
        if (pvVar7 != (void *)0x0) {
          unaff_r5 = *(UICamera **)((int)pvVar7 + 0xc);
          if (0 < (int)unaff_r5) {
            unaff_r6 = (void *)0x0;
            while( true ) {
              if (pvVar7 != (void *)0x0) {
                unaff_r4 = *(int *)((int)pvVar7 + 8);
              }
              if (pvVar7 == (void *)0x0 || unaff_r4 == 0) goto LAB_00057d50;
              if (*(void **)(unaff_r4 + 0xc) <= unaff_r6) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar11 = extraout_r2_03;
              }
              Fill(unaff_r10,*(UnityEngine_Material **)(unaff_r4 + (int)unaff_r6 * 4 + 0x10),pvVar11
                  );
              unaff_r6 = (void *)((int)unaff_r6 + 1);
              pvVar12 = extraout_r1_06;
              if ((int)unaff_r5 <= (int)unaff_r6) break;
              pvVar7 = unaff_r10->mChanged;
              pvVar11 = extraout_r2_04;
            }
          }
          UpdateDrawcalls(unaff_r10,pvVar12);
          if (unaff_r10->mChanged != (void *)0x0) {
            BetterList<UINode>::Clear(unaff_r10->mChanged,*(void **)PTR_DAT_0127c9d0);
            unaff_r10->mRebuildAll = false;
            return;
          }
        }
      }
      else {
        pUVar10 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)unaff_r10,(void *)0x0);
        if (pUVar10 != (UnityEngine_GameObject *)0x0) {
          iVar9 = UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
          unaff_r10->mLayer = iVar9;
          pvVar11 = *(void **)PTR_DAT_0127c7fc;
          pvVar12 = extraout_r2;
          if (((*(byte *)((int)pvVar11 + 0xad) & 1) != 0) && (*(int *)((int)pvVar11 + 0x60) == 0)) {
            pvVar11 = (void *)func_0x00e97f1c();
            pvVar12 = extraout_r2_00;
          }
          unaff_r5 = UICamera::FindCameraForLayer(pvVar11,iVar9,pvVar12);
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)unaff_r5,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar4) {
            if (unaff_r5 == (UICamera *)0x0) goto LAB_00057d50;
            pUVar6 = UICamera::get_cachedCamera(unaff_r5,method_02);
            pvVar12 = extraout_r1_00;
          }
          else {
            unaff_r5 = (UICamera *)unaff_r10->mLayer;
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pUVar6 = NGUITools::FindCameraForLayer((void *)0x0,(int)unaff_r5,(void *)0x0);
            pvVar12 = extraout_r1_01;
          }
          if (unaff_r10 != (UIPanel *)0x0) {
            unaff_r10->mCam = pUVar6;
            unaff_r5 = (UICamera *)get_cachedTransform(unaff_r10,pvVar12);
            unaff_r6 = (void *)unaff_r10->mLayer;
            pvVar11 = *(void **)PTR_DAT_0127c824;
            pvVar12 = extraout_r3;
            if (((*(byte *)((int)pvVar11 + 0xad) & 1) != 0) && (*(int *)((int)pvVar11 + 0x60) == 0))
            {
              pvVar11 = (void *)func_0x00e97f1c();
              pvVar12 = extraout_r3_00;
            }
            SetChildLayer(pvVar11,(UnityEngine_Transform *)unaff_r5,(int)unaff_r6,pvVar12);
            pvVar12 = get_drawCalls(unaff_r10,method_03);
            if (pvVar12 != (void *)0x0) {
              unaff_r8 = *(void **)((int)pvVar12 + 0xc);
              pvVar12 = extraout_r1_02;
              if (0 < (int)unaff_r8) {
                unaff_r6 = (void *)0x0;
                do {
                  pvVar12 = unaff_r10->mDrawCalls;
                  if (pvVar12 != (void *)0x0) {
                    unaff_r5 = *(UICamera **)((int)pvVar12 + 8);
                  }
                  if (pvVar12 == (void *)0x0 || unaff_r5 == (UICamera *)0x0) goto LAB_00057d50;
                  if ((unaff_r5->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r6) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((*(UnityEngine_Component **)(&unaff_r5->debug + (int)unaff_r6 * 4) ==
                       (UnityEngine_Component *)0x0) ||
                     (pUVar10 = UnityEngine.Component::get_gameObject
                                          (*(UnityEngine_Component **)
                                            (&unaff_r5->debug + (int)unaff_r6 * 4),(void *)0x0),
                     pUVar10 == (UnityEngine_GameObject *)0x0)) goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(pUVar10,unaff_r10->mLayer,(void *)0x0);
                  unaff_r6 = (void *)((int)unaff_r6 + 1);
                  pvVar12 = extraout_r1_03;
                } while ((int)unaff_r6 < (int)unaff_r8);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    unaff_lr = 0x57d55;
    func_0x00e899f0();
    t = extraout_r1_07;
    layer = extraout_r2_05;
  } while( true );
}
