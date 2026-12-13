// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPanel__LateUpdate (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x53a4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::LateUpdate(UIPanel *__this,void *method)

{
  UnityEngine_Vector2 minRect;
  UnityEngine_Vector2 maxRect;
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  float extraout_r0;
  UnityEngine_GameObject *pUVar6;
  UICamera *pUVar7;
  int iVar8;
  void *pvVar9;
  UnityEngine_Camera *pUVar10;
  void *pvVar11;
  void *pvVar12;
  UnityEngine_GUILayer *x;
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
  UnityEngine_Transform *__this_01;
  int extraout_r1_07;
  float fVar13;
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
  int unaff_r4;
  UnityEngine_Transform *pUVar14;
  undefined8 *puVar15;
  float fVar16;
  undefined4 unaff_r5;
  UICamera *__this_02;
  float fVar17;
  void *unaff_r6;
  undefined4 unaff_r7;
  void *unaff_r8;
  float fVar18;
  undefined4 unaff_r10;
  UIPanel *pUVar19;
  undefined *unaff_r11;
  undefined4 unaff_lr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar20;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  float fVar21;
  float x_00;
  float x_01;
  float extraout_s2;
  float fVar22;
  float y;
  float y_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float fVar23;
  UnityEngine_Vector2 extraout_d2;
  UnityEngine_Vector2 UVar24;
  UnityEngine_Vector2 extraout_d3;
  UnityEngine_Vector2 UVar25;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar26;
  undefined4 uVar27;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar28;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(void **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
    *(void **)((int)register0x00000054 + -0x1c) = unaff_r8;
    if (cRam0141c2f8 == '\0') {
      uVar5 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
      uVar5 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
      uVar5 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar5;
      uVar5 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar5;
      uVar5 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar5;
      uVar5 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar5;
      uVar5 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar5;
      uVar5 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar5;
      cRam0141c2f8 = '\x01';
    }
    UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
    __this->mUpdateTime = extraout_r0;
    UpdateTransformMatrix(__this,method_00);
    UpdateTransforms(__this,method_01);
    __this_02 = (UICamera *)__this->mLayer;
    pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar6 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = (UICamera *)UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
      pvVar11 = extraout_r1;
      if (__this_02 == pUVar7) {
LAB_00057c7c:
        UpdateWidgets(__this,pvVar11);
        pvVar11 = extraout_r1_04;
        pvVar9 = extraout_r2_01;
        if (__this->mDepthChanged != false) {
          __this->mDepthChanged = false;
          __this_02 = __this->mWidgets;
          unaff_r8 = *(void **)PTR_DAT_0127cd08;
          unaff_r6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor
                    (unaff_r6,(void *)0x0,unaff_r8,*(void **)PTR_DAT_0127ca54);
          if (__this_02 == (UICamera *)0x0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(__this_02,unaff_r6,*(void **)PTR_DAT_0127c9f4);
          pvVar11 = extraout_r1_05;
          pvVar9 = extraout_r2_02;
        }
        pvVar12 = __this->mChanged;
        if (pvVar12 != (void *)0x0) {
          __this_02 = *(UICamera **)((int)pvVar12 + 0xc);
          if (0 < (int)__this_02) {
            unaff_r6 = (void *)0x0;
            while( true ) {
              if (pvVar12 != (void *)0x0) {
                unaff_r4 = *(int *)((int)pvVar12 + 8);
              }
              if (pvVar12 == (void *)0x0 || unaff_r4 == 0) goto LAB_00057d50;
              if (*(void **)(unaff_r4 + 0xc) <= unaff_r6) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar9 = extraout_r2_03;
              }
              Fill(__this,*(UnityEngine_Material **)(unaff_r4 + (int)unaff_r6 * 4 + 0x10),pvVar9);
              unaff_r6 = (void *)((int)unaff_r6 + 1);
              pvVar11 = extraout_r1_06;
              if ((int)__this_02 <= (int)unaff_r6) break;
              pvVar12 = __this->mChanged;
              pvVar9 = extraout_r2_04;
            }
          }
          UpdateDrawcalls(__this,pvVar11);
          if (__this->mChanged != (void *)0x0) {
            BetterList<UINode>::Clear(__this->mChanged,*(void **)PTR_DAT_0127c9d0);
            __this->mRebuildAll = false;
            return;
          }
        }
      }
      else {
        pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar6 != (UnityEngine_GameObject *)0x0) {
          iVar8 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
          __this->mLayer = iVar8;
          pvVar9 = *(void **)PTR_DAT_0127c7fc;
          pvVar11 = extraout_r2;
          if (((*(byte *)((int)pvVar9 + 0xad) & 1) != 0) && (*(int *)((int)pvVar9 + 0x60) == 0)) {
            pvVar9 = (void *)func_0x00e97f1c();
            pvVar11 = extraout_r2_00;
          }
          __this_02 = UICamera::FindCameraForLayer(pvVar9,iVar8,pvVar11);
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_02,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar4) {
            if (__this_02 == (UICamera *)0x0) goto LAB_00057d50;
            pUVar10 = UICamera::get_cachedCamera(__this_02,method_02);
            pvVar11 = extraout_r1_00;
          }
          else {
            __this_02 = (UICamera *)__this->mLayer;
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pUVar10 = NGUITools::FindCameraForLayer((void *)0x0,(int)__this_02,(void *)0x0);
            pvVar11 = extraout_r1_01;
          }
          if (__this != (UIPanel *)0x0) {
            __this->mCam = pUVar10;
            __this_02 = (UICamera *)get_cachedTransform(__this,pvVar11);
            unaff_r6 = (void *)__this->mLayer;
            pvVar9 = *(void **)PTR_DAT_0127c824;
            pvVar11 = extraout_r3;
            if (((*(byte *)((int)pvVar9 + 0xad) & 1) != 0) && (*(int *)((int)pvVar9 + 0x60) == 0)) {
              pvVar9 = (void *)func_0x00e97f1c();
              pvVar11 = extraout_r3_00;
            }
            SetChildLayer(pvVar9,(UnityEngine_Transform *)__this_02,(int)unaff_r6,pvVar11);
            pvVar11 = get_drawCalls(__this,method_03);
            if (pvVar11 != (void *)0x0) {
              unaff_r8 = *(void **)((int)pvVar11 + 0xc);
              pvVar11 = extraout_r1_02;
              if (0 < (int)unaff_r8) {
                unaff_r6 = (void *)0x0;
                do {
                  pvVar11 = __this->mDrawCalls;
                  if (pvVar11 != (void *)0x0) {
                    __this_02 = *(UICamera **)((int)pvVar11 + 8);
                  }
                  if (pvVar11 == (void *)0x0 || __this_02 == (UICamera *)0x0) goto LAB_00057d50;
                  if ((__this_02->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r6) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((*(UnityEngine_Component **)(&__this_02->debug + (int)unaff_r6 * 4) ==
                       (UnityEngine_Component *)0x0) ||
                     (pUVar6 = UnityEngine.Component::get_gameObject
                                         (*(UnityEngine_Component **)
                                           (&__this_02->debug + (int)unaff_r6 * 4),(void *)0x0),
                     pUVar6 == (UnityEngine_GameObject *)0x0)) goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(pUVar6,__this->mLayer,(void *)0x0);
                  unaff_r6 = (void *)((int)unaff_r6 + 1);
                  pvVar11 = extraout_r1_03;
                } while ((int)unaff_r6 < (int)unaff_r8);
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
    *(UICamera **)((int)register0x00000054 + -0x2c) = __this_02;
    *(int *)((int)register0x00000054 + -0x30) = unaff_r4;
    *(undefined **)((int)register0x00000054 + -0x34) = unaff_r11;
    *(UIPanel **)((int)register0x00000054 + -0x38) = __this;
    *(void **)((int)register0x00000054 + -0x3c) = unaff_r8;
    pUVar14 = (UnityEngine_Transform *)0x141c304;
    if (cRam0141c304 == '\0') {
      uVar5 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar5;
      uVar5 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar5;
      cRam0141c304 = '\x01';
    }
    puVar3 = PTR_DAT_0127c824;
    puVar2 = PTR_DAT_0127c698;
    pUVar19 = __this;
    if (__this_01 != (UnityEngine_Transform *)0x0) {
      unaff_r6 = (void *)0x0;
      do {
        iVar8 = UnityEngine.Transform::get_childCount(__this_01,(void *)0x0);
        if (iVar8 <= (int)unaff_r6) {
          return;
        }
        pUVar14 = UnityEngine.Transform::GetChild(__this_01,(int)unaff_r6,(void *)0x0);
        pUVar19 = (UIPanel *)puVar2;
        unaff_r11 = puVar3;
        if (pUVar14 == (UnityEngine_Transform *)0x0) break;
        x = UnityEngine.Component::GetComponent<GUILayer>
                      ((UnityEngine_Component *)pUVar14,*(void **)puVar2);
        bVar4 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (bVar4) {
          pUVar6 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar14,(void *)0x0);
          if (pUVar6 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::set_layer(pUVar6,value,(void *)0x0);
          pvVar9 = *(void **)puVar3;
          pvVar11 = extraout_r3_01;
          if (((*(byte *)((int)pvVar9 + 0xad) & 1) != 0) && (*(int *)((int)pvVar9 + 0x60) == 0)) {
            pvVar9 = (void *)func_0x00e97f1c();
            pvVar11 = extraout_r3_02;
          }
          SetChildLayer(pvVar9,pUVar14,value,pvVar11);
        }
        unaff_r6 = (void *)((int)unaff_r6 + 1);
      } while( true );
    }
    __this = (UIPanel *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x40) = 0x57e37;
    *(undefined1 **)((int)register0x00000054 + -0x44) =
         (undefined1 *)((int)register0x00000054 + -0x24);
    *(void **)((int)register0x00000054 + -0x48) = unaff_r6;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x4c) = __this_01;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x50) = pUVar14;
    *(UIPanel **)((int)register0x00000054 + -0x54) = pUVar19;
    *(int *)((int)register0x00000054 + -0x58) = value;
    iVar8 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      pvVar11 = *(void **)PTR_DAT_0127c6ac;
    }
    else {
      pvVar11 = (void *)func_0x00e8e864(0x8000009b);
      *(void **)PTR_DAT_0127c6ac = pvVar11;
      cRam0141c2fc = '\x01';
    }
    pvVar11 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                        ((UnityEngine_Component *)__this,pvVar11);
    pUVar14 = __this_01;
    if (pvVar11 == (void *)0x0) {
LAB_00057ecc:
      pvVar9 = (void *)func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x5c) = 0x57ed1;
      *(undefined1 **)((int)register0x00000054 + -0x60) =
           (undefined1 *)((int)register0x00000054 + -0x44);
      *(void **)((int)register0x00000054 + -100) = unaff_r6;
      *(UnityEngine_Transform **)((int)register0x00000054 + -0x68) = pUVar14;
      *(int *)((int)register0x00000054 + -0x6c) = iVar8;
      *(void **)((int)register0x00000054 + -0x70) = pvVar11;
      *(UIPanel **)((int)register0x00000054 + -0x74) = __this;
      puVar15 = (undefined8 *)((uint)((int)register0x00000054 + -0x8c) & 0xfffffff0);
      *puVar15 = unaff_d8;
      puVar15[1] = unaff_d9;
      puVar15[2] = unaff_d10;
      *(undefined4 *)((int)puVar15 - 4) = 0;
      *(undefined4 *)((int)puVar15 - 0xc) = 0;
      *(undefined4 *)((int)puVar15 - 0x14) = 0;
      *(undefined4 *)((int)puVar15 - 0x1c) = 0;
      *(undefined4 *)(puVar15 + -1) = 0;
      *(undefined4 *)(puVar15 + -2) = 0;
      *(undefined4 *)(puVar15 + -3) = 0;
      *(undefined4 *)(puVar15 + -4) = 0;
      uVar5 = *(undefined4 *)(extraout_r1_07 + 0x28);
      uVar27 = *(undefined4 *)(extraout_r1_07 + 0x2c);
      UVar24.y = extraout_s1;
      UVar24.x = extraout_s0;
      UnityEngine.Vector2::_ctor(UVar24,x_00,y,puVar15 + -1);
      UVar25.y = extraout_s1_00;
      UVar25.x = extraout_s0_00;
      UnityEngine.Vector2::_ctor(UVar25,x_01,y_00,puVar15 + -2);
      uVar26 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5),0x3f0000003f000000
                               ,2,0x20);
      uVar28 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar27),
                               0x3f0000003f000000,2,0x20);
      UVar24 = (UnityEngine_Vector2)
               FloatVectorSub(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r1_07 + 0x20)),uVar26
                              ,2,0x20);
      uVar1 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(extraout_r1_07 + 0x24)),uVar28,2,
                             0x20);
      UnityEngine.Vector2::_ctor(UVar24,(float)uVar1,(float)((ulonglong)uVar1 >> 0x20),puVar15 + -3)
      ;
      UVar24 = (UnityEngine_Vector2)
               FloatVectorAdd(uVar26,CONCAT44(extraout_s1_02,*(undefined4 *)(extraout_r1_07 + 0x20))
                              ,2);
      uVar1 = FloatVectorAdd(uVar28,CONCAT44(extraout_s3_00,*(undefined4 *)(extraout_r1_07 + 0x24)),
                             2);
      UnityEngine.Vector2::_ctor(UVar24,(float)uVar1,(float)((ulonglong)uVar1 >> 0x20),puVar15 + -4)
      ;
      if (*(int *)(extraout_r1_07 + 0x1c) == 3) {
        UVar24 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d2.y,*(undefined4 *)(puVar15 + -3)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_07 + 0x30)),2);
        uVar5 = *(undefined4 *)(extraout_r1_07 + 0x34);
        uVar1 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar15 + -4)),
                               CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_07 + 0x30)),2,
                               0x20);
        fVar18 = (float)uVar1;
        fVar21 = (float)((ulonglong)uVar1 >> 0x20);
        fVar13 = UVar24.x;
        *(float *)(puVar15 + -3) = fVar13;
        *(float *)(puVar15 + -4) = fVar18;
        UVar25 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d3.y,*(undefined4 *)((int)puVar15 - 0x14)),
                                CONCAT44(extraout_s3_01,uVar5),2);
        uVar1 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar15 - 0x1c)),
                               CONCAT44(extraout_s3_01,uVar5),2,0x20);
        fVar17 = (float)uVar1;
        fVar23 = (float)((ulonglong)uVar1 >> 0x20);
        fVar16 = UVar25.x;
        *(float *)((int)puVar15 - 0x14) = fVar16;
        *(float *)((int)puVar15 - 0x1c) = fVar17;
        fVar20 = fVar18;
        fVar22 = fVar17;
      }
      else {
        fVar18 = *(float *)(puVar15 + -4);
        fVar17 = *(float *)((int)puVar15 - 0x1c);
        fVar13 = *(float *)(puVar15 + -3);
        fVar16 = *(float *)((int)puVar15 - 0x14);
        fVar20 = extraout_s0_01;
        fVar21 = extraout_s1_03;
        fVar22 = extraout_s2;
        fVar23 = extraout_s3_01;
        UVar24 = extraout_d2;
        UVar25 = extraout_d3;
      }
      uVar5 = *(undefined4 *)((int)puVar15 - 0xc);
      *(undefined4 *)(puVar15 + -10) = *(undefined4 *)(puVar15 + -2);
      *(undefined4 *)((int)puVar15 - 0x4c) = uVar5;
      *(float *)(puVar15 + -9) = fVar13;
      *(float *)((int)puVar15 - 0x44) = fVar16;
      *(float *)(puVar15 + -8) = fVar18;
      *(float *)((int)puVar15 - 0x3c) = fVar17;
      *(undefined4 *)(puVar15 + -7) = 0;
      minRect.y = fVar21;
      minRect.x = fVar20;
      maxRect.y = fVar23;
      maxRect.x = fVar22;
      UVar24 = NGUIMath::ConstrainRect(puVar15 + -5,minRect,maxRect,UVar24,UVar25,(void *)0x0);
      *(undefined4 *)(puVar15 + -10) = 0;
      UnityEngine.Vector2::op_Implicit(pvVar9,UVar24,(void *)0x0);
      return;
    }
    unaff_r6 = *(void **)((int)pvVar11 + 0xc);
    if (0 < (int)unaff_r6) {
      iVar8 = (int)pvVar11 + 0x10;
      pUVar14 = (UnityEngine_Transform *)0x0;
      do {
        if (*(UnityEngine_Transform **)((int)pvVar11 + 0xc) <= pUVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_00 = *(UIWidget **)(iVar8 + (int)pUVar14 * 4);
        if (__this_00 == (UIWidget *)0x0) goto LAB_00057ecc;
        UIWidget::Update(__this_00,(void *)0x0);
        pUVar14 = (UnityEngine_Transform *)((int)&pUVar14->klass + 1);
      } while ((int)pUVar14 < (int)unaff_r6);
    }
    unaff_r8 = *(void **)((int)register0x00000054 + -0x58);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x54);
    unaff_r4 = *(int *)((int)register0x00000054 + -0x50);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x4c);
    unaff_r6 = *(void **)((int)register0x00000054 + -0x48);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x44);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x40);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x3c);
  } while( true );
}
