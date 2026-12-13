// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPanel__Refresh (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x53e38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::Refresh(UIPanel *__this,void *method)

{
  UnityEngine_Vector2 minRect;
  UnityEngine_Vector2 maxRect;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  float extraout_r0;
  UnityEngine_GameObject *pUVar5;
  UICamera *pUVar6;
  int layer;
  void *pvVar7;
  UnityEngine_Camera *pUVar8;
  void *pvVar9;
  void *pvVar10;
  UnityEngine_GUILayer *x;
  UIPanel *__this_00;
  UIWidget *__this_01;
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
  UnityEngine_Transform *__this_02;
  void *pvVar11;
  int extraout_r1_07;
  float fVar12;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  int value;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  UnityEngine_Transform *unaff_r4;
  int iVar13;
  undefined8 *puVar14;
  float fVar15;
  UICamera *__this_03;
  UnityEngine_Transform *unaff_r5;
  float fVar16;
  void *unaff_r6;
  undefined1 *unaff_r7;
  int unaff_r8;
  float fVar17;
  UIPanel *unaff_r10;
  undefined *unaff_r11;
  undefined4 unaff_lr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar18;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  float fVar19;
  float x_00;
  float x_01;
  float extraout_s2;
  float fVar20;
  float y;
  float y_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float fVar21;
  UnityEngine_Vector2 extraout_d2;
  UnityEngine_Vector2 UVar22;
  UnityEngine_Vector2 extraout_d3;
  UnityEngine_Vector2 UVar23;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar24;
  undefined4 uVar25;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar26;
  undefined8 uVar27;
  
  uVar27 = CONCAT44(method,__this);
  do {
    __this_00 = (UIPanel *)uVar27;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(void **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x14) = unaff_r4;
    *(UIPanel **)((int)register0x00000054 + -0x18) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r8;
    iVar13 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      pvVar11 = *(void **)PTR_DAT_0127c6ac;
    }
    else {
      pvVar11 = (void *)func_0x00e8e864(0x8000009b,(int)((ulonglong)uVar27 >> 0x20));
      *(void **)PTR_DAT_0127c6ac = pvVar11;
      cRam0141c2fc = '\x01';
    }
    pvVar11 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                        ((UnityEngine_Component *)__this_00,pvVar11);
    if (pvVar11 == (void *)0x0) {
LAB_00057ecc:
      pvVar9 = (void *)func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x20) = 0x57ed1;
      *(undefined1 **)((int)register0x00000054 + -0x24) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(void **)((int)register0x00000054 + -0x28) = unaff_r6;
      *(UnityEngine_Transform **)((int)register0x00000054 + -0x2c) = unaff_r5;
      *(int *)((int)register0x00000054 + -0x30) = iVar13;
      *(void **)((int)register0x00000054 + -0x34) = pvVar11;
      *(UIPanel **)((int)register0x00000054 + -0x38) = __this_00;
      puVar14 = (undefined8 *)((uint)((int)register0x00000054 + -0x50) & 0xfffffff0);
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
      uVar4 = *(undefined4 *)(extraout_r1_07 + 0x28);
      uVar25 = *(undefined4 *)(extraout_r1_07 + 0x2c);
      UVar22.y = extraout_s1;
      UVar22.x = extraout_s0;
      UnityEngine.Vector2::_ctor(UVar22,x_00,y,puVar14 + -1);
      UVar23.y = extraout_s1_00;
      UVar23.x = extraout_s0_00;
      UnityEngine.Vector2::_ctor(UVar23,x_01,y_00,puVar14 + -2);
      uVar24 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar4),0x3f0000003f000000
                               ,2,0x20);
      uVar26 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar25),
                               0x3f0000003f000000,2,0x20);
      UVar22 = (UnityEngine_Vector2)
               FloatVectorSub(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r1_07 + 0x20)),uVar24
                              ,2,0x20);
      uVar27 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(extraout_r1_07 + 0x24)),uVar26,2,
                              0x20);
      UnityEngine.Vector2::_ctor
                (UVar22,(float)uVar27,(float)((ulonglong)uVar27 >> 0x20),puVar14 + -3);
      UVar22 = (UnityEngine_Vector2)
               FloatVectorAdd(uVar24,CONCAT44(extraout_s1_02,*(undefined4 *)(extraout_r1_07 + 0x20))
                              ,2);
      uVar27 = FloatVectorAdd(uVar26,CONCAT44(extraout_s3_00,*(undefined4 *)(extraout_r1_07 + 0x24))
                              ,2);
      UnityEngine.Vector2::_ctor
                (UVar22,(float)uVar27,(float)((ulonglong)uVar27 >> 0x20),puVar14 + -4);
      if (*(int *)(extraout_r1_07 + 0x1c) == 3) {
        UVar22 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d2.y,*(undefined4 *)(puVar14 + -3)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_07 + 0x30)),2);
        uVar4 = *(undefined4 *)(extraout_r1_07 + 0x34);
        uVar27 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar14 + -4)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_07 + 0x30)),2,
                                0x20);
        fVar17 = (float)uVar27;
        fVar19 = (float)((ulonglong)uVar27 >> 0x20);
        fVar12 = UVar22.x;
        *(float *)(puVar14 + -3) = fVar12;
        *(float *)(puVar14 + -4) = fVar17;
        UVar23 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d3.y,*(undefined4 *)((int)puVar14 - 0x14)),
                                CONCAT44(extraout_s3_01,uVar4),2);
        uVar27 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar14 - 0x1c)),
                                CONCAT44(extraout_s3_01,uVar4),2,0x20);
        fVar16 = (float)uVar27;
        fVar21 = (float)((ulonglong)uVar27 >> 0x20);
        fVar15 = UVar23.x;
        *(float *)((int)puVar14 - 0x14) = fVar15;
        *(float *)((int)puVar14 - 0x1c) = fVar16;
        fVar18 = fVar17;
        fVar20 = fVar16;
      }
      else {
        fVar17 = *(float *)(puVar14 + -4);
        fVar16 = *(float *)((int)puVar14 - 0x1c);
        fVar12 = *(float *)(puVar14 + -3);
        fVar15 = *(float *)((int)puVar14 - 0x14);
        fVar18 = extraout_s0_01;
        fVar19 = extraout_s1_03;
        fVar20 = extraout_s2;
        fVar21 = extraout_s3_01;
        UVar22 = extraout_d2;
        UVar23 = extraout_d3;
      }
      uVar4 = *(undefined4 *)((int)puVar14 - 0xc);
      *(undefined4 *)(puVar14 + -10) = *(undefined4 *)(puVar14 + -2);
      *(undefined4 *)((int)puVar14 - 0x4c) = uVar4;
      *(float *)(puVar14 + -9) = fVar12;
      *(float *)((int)puVar14 - 0x44) = fVar15;
      *(float *)(puVar14 + -8) = fVar17;
      *(float *)((int)puVar14 - 0x3c) = fVar16;
      *(undefined4 *)(puVar14 + -7) = 0;
      minRect.y = fVar19;
      minRect.x = fVar18;
      maxRect.y = fVar21;
      maxRect.x = fVar20;
      UVar22 = NGUIMath::ConstrainRect(puVar14 + -5,minRect,maxRect,UVar22,UVar23,(void *)0x0);
      *(undefined4 *)(puVar14 + -10) = 0;
      UnityEngine.Vector2::op_Implicit(pvVar9,UVar22,(void *)0x0);
      return;
    }
    unaff_r6 = *(void **)((int)pvVar11 + 0xc);
    if (0 < (int)unaff_r6) {
      iVar13 = (int)pvVar11 + 0x10;
      unaff_r5 = (UnityEngine_Transform *)0x0;
      do {
        if (*(UnityEngine_Transform **)((int)pvVar11 + 0xc) <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_01 = *(UIWidget **)(iVar13 + (int)unaff_r5 * 4);
        if (__this_01 == (UIWidget *)0x0) goto LAB_00057ecc;
        UIWidget::Update(__this_01,(void *)0x0);
        unaff_r5 = (UnityEngine_Transform *)((int)&unaff_r5->klass + 1);
      } while ((int)unaff_r5 < (int)unaff_r6);
    }
    pvVar11 = *(void **)((int)register0x00000054 + -0x1c);
    iVar13 = *(int *)((int)register0x00000054 + -0x14);
    unaff_r6 = *(void **)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(void **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) =
         *(undefined4 *)((int)register0x00000054 + -0x10);
    *(int *)((int)register0x00000054 + -0x14) = iVar13;
    *(undefined4 *)((int)register0x00000054 + -0x18) =
         *(undefined4 *)((int)register0x00000054 + -0x18);
    *(void **)((int)register0x00000054 + -0x1c) = pvVar11;
    if (cRam0141c2f8 == '\0') {
      uVar4 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar4;
      uVar4 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
      uVar4 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar4;
      uVar4 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar4;
      uVar4 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar4;
      uVar4 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar4;
      uVar4 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar4;
      uVar4 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar4;
      cRam0141c2f8 = '\x01';
    }
    UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
    __this_00->mUpdateTime = extraout_r0;
    UpdateTransformMatrix(__this_00,method_00);
    UpdateTransforms(__this_00,method_01);
    __this_03 = (UICamera *)__this_00->mLayer;
    pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0);
    if (pUVar5 != (UnityEngine_GameObject *)0x0) {
      pUVar6 = (UICamera *)UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
      pvVar9 = extraout_r1;
      if (__this_03 == pUVar6) {
LAB_00057c7c:
        UpdateWidgets(__this_00,pvVar9);
        pvVar9 = extraout_r1_04;
        pvVar7 = extraout_r2_01;
        if (__this_00->mDepthChanged != false) {
          __this_00->mDepthChanged = false;
          __this_03 = __this_00->mWidgets;
          pvVar11 = *(void **)PTR_DAT_0127cd08;
          unaff_r6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(unaff_r6,(void *)0x0,pvVar11,*(void **)PTR_DAT_0127ca54)
          ;
          if (__this_03 == (UICamera *)0x0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(__this_03,unaff_r6,*(void **)PTR_DAT_0127c9f4);
          pvVar9 = extraout_r1_05;
          pvVar7 = extraout_r2_02;
        }
        pvVar10 = __this_00->mChanged;
        if (pvVar10 != (void *)0x0) {
          __this_03 = *(UICamera **)((int)pvVar10 + 0xc);
          if (0 < (int)__this_03) {
            unaff_r6 = (void *)0x0;
            while( true ) {
              if (pvVar10 != (void *)0x0) {
                iVar13 = *(int *)((int)pvVar10 + 8);
              }
              if (pvVar10 == (void *)0x0 || iVar13 == 0) goto LAB_00057d50;
              if (*(void **)(iVar13 + 0xc) <= unaff_r6) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar7 = extraout_r2_03;
              }
              Fill(__this_00,*(UnityEngine_Material **)(iVar13 + (int)unaff_r6 * 4 + 0x10),pvVar7);
              unaff_r6 = (void *)((int)unaff_r6 + 1);
              pvVar9 = extraout_r1_06;
              if ((int)__this_03 <= (int)unaff_r6) break;
              pvVar10 = __this_00->mChanged;
              pvVar7 = extraout_r2_04;
            }
          }
          UpdateDrawcalls(__this_00,pvVar9);
          if (__this_00->mChanged != (void *)0x0) {
            BetterList<UINode>::Clear(__this_00->mChanged,*(void **)PTR_DAT_0127c9d0);
            __this_00->mRebuildAll = false;
            return;
          }
        }
      }
      else {
        pUVar5 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this_00,(void *)0x0);
        if (pUVar5 != (UnityEngine_GameObject *)0x0) {
          layer = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
          __this_00->mLayer = layer;
          pvVar7 = *(void **)PTR_DAT_0127c7fc;
          pvVar9 = extraout_r2;
          if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0)) {
            pvVar7 = (void *)func_0x00e97f1c();
            pvVar9 = extraout_r2_00;
          }
          __this_03 = UICamera::FindCameraForLayer(pvVar7,layer,pvVar9);
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_03,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar3) {
            if (__this_03 == (UICamera *)0x0) goto LAB_00057d50;
            pUVar8 = UICamera::get_cachedCamera(__this_03,method_02);
            pvVar9 = extraout_r1_00;
          }
          else {
            __this_03 = (UICamera *)__this_00->mLayer;
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pUVar8 = NGUITools::FindCameraForLayer((void *)0x0,(int)__this_03,(void *)0x0);
            pvVar9 = extraout_r1_01;
          }
          if (__this_00 != (UIPanel *)0x0) {
            __this_00->mCam = pUVar8;
            __this_03 = (UICamera *)get_cachedTransform(__this_00,pvVar9);
            unaff_r6 = (void *)__this_00->mLayer;
            pvVar7 = *(void **)PTR_DAT_0127c824;
            pvVar9 = extraout_r3;
            if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0)) {
              pvVar7 = (void *)func_0x00e97f1c();
              pvVar9 = extraout_r3_00;
            }
            SetChildLayer(pvVar7,(UnityEngine_Transform *)__this_03,(int)unaff_r6,pvVar9);
            pvVar9 = get_drawCalls(__this_00,method_03);
            if (pvVar9 != (void *)0x0) {
              pvVar11 = *(void **)((int)pvVar9 + 0xc);
              pvVar9 = extraout_r1_02;
              if (0 < (int)pvVar11) {
                unaff_r6 = (void *)0x0;
                do {
                  pvVar9 = __this_00->mDrawCalls;
                  if (pvVar9 != (void *)0x0) {
                    __this_03 = *(UICamera **)((int)pvVar9 + 8);
                  }
                  if (pvVar9 == (void *)0x0 || __this_03 == (UICamera *)0x0) goto LAB_00057d50;
                  if ((__this_03->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r6) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((*(UnityEngine_Component **)(&__this_03->debug + (int)unaff_r6 * 4) ==
                       (UnityEngine_Component *)0x0) ||
                     (pUVar5 = UnityEngine.Component::get_gameObject
                                         (*(UnityEngine_Component **)
                                           (&__this_03->debug + (int)unaff_r6 * 4),(void *)0x0),
                     pUVar5 == (UnityEngine_GameObject *)0x0)) goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(pUVar5,__this_00->mLayer,(void *)0x0);
                  unaff_r6 = (void *)((int)unaff_r6 + 1);
                  pvVar9 = extraout_r1_03;
                } while ((int)unaff_r6 < (int)pvVar11);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0x57d55;
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(void **)((int)register0x00000054 + -0x28) = unaff_r6;
    *(UICamera **)((int)register0x00000054 + -0x2c) = __this_03;
    *(int *)((int)register0x00000054 + -0x30) = iVar13;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x24);
    *(undefined **)((int)register0x00000054 + -0x34) = unaff_r11;
    *(UIPanel **)((int)register0x00000054 + -0x38) = __this_00;
    *(void **)((int)register0x00000054 + -0x3c) = pvVar11;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x3c);
    unaff_r4 = (UnityEngine_Transform *)0x141c304;
    if (cRam0141c304 == '\0') {
      uVar4 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar4;
      uVar4 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar4;
      cRam0141c304 = '\x01';
    }
    puVar2 = PTR_DAT_0127c824;
    puVar1 = PTR_DAT_0127c698;
    unaff_r10 = __this_00;
    if (__this_02 != (UnityEngine_Transform *)0x0) {
      unaff_r6 = (void *)0x0;
      do {
        iVar13 = UnityEngine.Transform::get_childCount(__this_02,(void *)0x0);
        if (iVar13 <= (int)unaff_r6) {
          return;
        }
        unaff_r4 = UnityEngine.Transform::GetChild(__this_02,(int)unaff_r6,(void *)0x0);
        unaff_r10 = (UIPanel *)puVar1;
        unaff_r11 = puVar2;
        if (unaff_r4 == (UnityEngine_Transform *)0x0) break;
        x = UnityEngine.Component::GetComponent<GUILayer>
                      ((UnityEngine_Component *)unaff_r4,*(void **)puVar1);
        bVar3 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (bVar3) {
          pUVar5 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)unaff_r4,(void *)0x0);
          if (pUVar5 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::set_layer(pUVar5,value,(void *)0x0);
          pvVar9 = *(void **)puVar2;
          pvVar11 = extraout_r3_01;
          if (((*(byte *)((int)pvVar9 + 0xad) & 1) != 0) && (*(int *)((int)pvVar9 + 0x60) == 0)) {
            pvVar9 = (void *)func_0x00e97f1c();
            pvVar11 = extraout_r3_02;
          }
          SetChildLayer(pvVar9,unaff_r4,value,pvVar11);
        }
        unaff_r6 = (void *)((int)unaff_r6 + 1);
      } while( true );
    }
    unaff_lr = 0x57e37;
    uVar27 = func_0x00e899f0();
    unaff_r5 = __this_02;
    unaff_r8 = value;
  } while( true );
}
