// UICheckboxControlledObject - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UICheckboxControlledObject___ctor (UICheckboxControlledObject_o* __this, const MethodInfo* method);
// RVA 0x2dc88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckboxControlledObject::_ctor(UICheckboxControlledObject *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void UICheckboxControlledObject__OnEnable (UICheckboxControlledObject_o* __this, const MethodInfo* method);
// RVA 0x2dc90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckboxControlledObject::OnEnable(UICheckboxControlledObject *__this,void *method)

{
  UnityEngine_Vector2 minRect;
  UnityEngine_Vector2 maxRect;
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  UnityEngine_GUILayer *pUVar5;
  UICheckboxControlledObject *pUVar6;
  undefined4 uVar7;
  void *pvVar8;
  UIPanel *__this_00;
  float extraout_r0;
  UICamera *pUVar9;
  int layer;
  void *pvVar10;
  UnityEngine_Camera *pUVar11;
  void *pvVar12;
  void *pvVar13;
  UIWidget *__this_01;
  byte extraout_r1;
  byte bVar14;
  void *pvVar15;
  void *method_00;
  void *method_01;
  void *extraout_r1_00;
  void *method_02;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_03;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  UnityEngine_Transform *__this_02;
  int extraout_r1_08;
  float fVar16;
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
  void *extraout_r3_03;
  void *extraout_r3_04;
  UICheckboxControlledObject *unaff_r4;
  UnityEngine_Transform *__this_03;
  undefined8 *puVar17;
  float fVar18;
  undefined4 unaff_r5;
  UnityEngine_Transform *pUVar19;
  UICamera *__this_04;
  float fVar20;
  undefined4 unaff_r6;
  UnityEngine_GameObject *pUVar21;
  undefined1 *unaff_r7;
  undefined1 *puVar22;
  undefined4 unaff_r8;
  int iVar23;
  float fVar24;
  UIPanel *unaff_r10;
  undefined *unaff_r11;
  undefined1 *puVar25;
  undefined4 unaff_lr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar26;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  float fVar27;
  float x;
  float x_00;
  float extraout_s2;
  float fVar28;
  float y;
  float y_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float fVar29;
  UnityEngine_Vector2 extraout_d2;
  UnityEngine_Vector2 UVar30;
  UnityEngine_Vector2 extraout_d3;
  UnityEngine_Vector2 UVar31;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar32;
  undefined4 uVar33;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar34;
  undefined1 auStack_90 [128];
  
  puVar25 = auStack_90 + 0x80;
  puVar22 = auStack_90 + 0x88;
  if (cRam0141be4c == '\x01') {
    pvVar15 = *(void **)PTR_DAT_0127c684;
  }
  else {
    pvVar15 = (void *)func_0x00e8e864(0x80000067);
    *(void **)PTR_DAT_0127c684 = pvVar15;
    cRam0141be4c = '\x01';
  }
  pUVar5 = UnityEngine.Component::GetComponent<GUILayer>((UnityEngine_Component *)__this,pvVar15);
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar4) {
    return;
  }
  if (pUVar5 == (UnityEngine_GUILayer *)0x0) {
    unaff_lr = 0x31d05;
    pUVar6 = (UICheckboxControlledObject *)func_0x00e899f0();
    unaff_r5 = 0;
    bVar14 = extraout_r1;
  }
  else {
    bVar14 = *(byte *)((int)&pUVar5[3].klass + 1);
    pUVar6 = __this;
    __this = unaff_r4;
    puVar22 = unaff_r7;
    puVar25 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar25 + -4) = unaff_lr;
  *(undefined1 **)(puVar25 + -8) = puVar22;
  *(undefined4 *)(puVar25 + -0xc) = unaff_r6;
  *(undefined4 *)(puVar25 + -0x10) = unaff_r5;
  *(UICheckboxControlledObject **)(puVar25 + -0x14) = __this;
  *(undefined4 *)(puVar25 + -0x18) = unaff_r8;
  if (cRam0141be50 == '\0') {
    uVar7 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
    uVar7 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar7;
    cRam0141be50 = '\x01';
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar6->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar4) {
    bVar4 = pUVar6->inverse;
    pUVar21 = pUVar6->target;
    pvVar8 = *(void **)PTR_DAT_0127c7d4;
    pvVar15 = extraout_r3;
    if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
      pvVar8 = (void *)func_0x00e97f1c();
      pvVar15 = extraout_r3_00;
    }
    NGUITools::SetActive(pvVar8,pUVar21,(bool)(bVar4 != false ^ bVar14),pvVar15);
    __this_00 = (UIPanel *)
                NGUITools::FindInParents<UIInput>
                          ((void *)0x0,pUVar6->target,*(void **)PTR_DAT_0127c7c8);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_00,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if (__this_00 != (UIPanel *)0x0) {
        iVar23 = *(int *)(puVar25 + -0x18);
        __this_03 = *(UnityEngine_Transform **)(puVar25 + -0x14);
        pUVar19 = *(UnityEngine_Transform **)(puVar25 + -0x10);
        pvVar15 = *(void **)(puVar25 + -0xc);
        puVar22 = *(undefined1 **)(puVar25 + -8);
        uVar7 = *(undefined4 *)(puVar25 + -4);
        do {
          *(undefined4 *)(puVar25 + -4) = uVar7;
          *(undefined1 **)(puVar25 + -8) = puVar22;
          *(void **)(puVar25 + -0xc) = pvVar15;
          *(UnityEngine_Transform **)(puVar25 + -0x10) = pUVar19;
          *(UnityEngine_Transform **)(puVar25 + -0x14) = __this_03;
          *(UIPanel **)(puVar25 + -0x18) = unaff_r10;
          *(int *)(puVar25 + -0x1c) = iVar23;
          iVar23 = 0x141c2fc;
          if (cRam0141c2fc == '\x01') {
            pvVar8 = *(void **)PTR_DAT_0127c6ac;
          }
          else {
            pvVar8 = (void *)func_0x00e8e864(0x8000009b);
            *(void **)PTR_DAT_0127c6ac = pvVar8;
            cRam0141c2fc = '\x01';
          }
          pvVar8 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                             ((UnityEngine_Component *)__this_00,pvVar8);
          if (pvVar8 == (void *)0x0) {
LAB_00057ecc:
            pvVar12 = (void *)func_0x00e899f0();
            *(undefined4 *)(puVar25 + -0x20) = 0x57ed1;
            *(undefined1 **)(puVar25 + -0x24) = puVar25 + -8;
            *(void **)(puVar25 + -0x28) = pvVar15;
            *(UnityEngine_Transform **)(puVar25 + -0x2c) = pUVar19;
            *(int *)(puVar25 + -0x30) = iVar23;
            *(void **)(puVar25 + -0x34) = pvVar8;
            *(UIPanel **)(puVar25 + -0x38) = __this_00;
            puVar17 = (undefined8 *)((uint)(puVar25 + -0x50) & 0xfffffff0);
            *puVar17 = unaff_d8;
            puVar17[1] = unaff_d9;
            puVar17[2] = unaff_d10;
            *(undefined4 *)((int)puVar17 - 4) = 0;
            *(undefined4 *)((int)puVar17 - 0xc) = 0;
            *(undefined4 *)((int)puVar17 - 0x14) = 0;
            *(undefined4 *)((int)puVar17 - 0x1c) = 0;
            *(undefined4 *)(puVar17 + -1) = 0;
            *(undefined4 *)(puVar17 + -2) = 0;
            *(undefined4 *)(puVar17 + -3) = 0;
            *(undefined4 *)(puVar17 + -4) = 0;
            uVar7 = *(undefined4 *)(extraout_r1_08 + 0x28);
            uVar33 = *(undefined4 *)(extraout_r1_08 + 0x2c);
            UVar30.y = extraout_s1;
            UVar30.x = extraout_s0;
            UnityEngine.Vector2::_ctor(UVar30,x,y,puVar17 + -1);
            UVar31.y = extraout_s1_00;
            UVar31.x = extraout_s0_00;
            UnityEngine.Vector2::_ctor(UVar31,x_00,y_00,puVar17 + -2);
            uVar32 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar7),
                                     0x3f0000003f000000,2,0x20);
            uVar34 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar33),
                                     0x3f0000003f000000,2,0x20);
            UVar30 = (UnityEngine_Vector2)
                     FloatVectorSub(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r1_08 + 0x20)),
                                    uVar32,2,0x20);
            uVar1 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(extraout_r1_08 + 0x24)),
                                   uVar34,2,0x20);
            UnityEngine.Vector2::_ctor
                      (UVar30,(float)uVar1,(float)((ulonglong)uVar1 >> 0x20),puVar17 + -3);
            UVar30 = (UnityEngine_Vector2)
                     FloatVectorAdd(uVar32,CONCAT44(extraout_s1_02,
                                                    *(undefined4 *)(extraout_r1_08 + 0x20)),2);
            uVar1 = FloatVectorAdd(uVar34,CONCAT44(extraout_s3_00,
                                                   *(undefined4 *)(extraout_r1_08 + 0x24)),2);
            UnityEngine.Vector2::_ctor
                      (UVar30,(float)uVar1,(float)((ulonglong)uVar1 >> 0x20),puVar17 + -4);
            if (*(int *)(extraout_r1_08 + 0x1c) == 3) {
              UVar30 = (UnityEngine_Vector2)
                       FloatVectorAdd(CONCAT44(extraout_d2.y,*(undefined4 *)(puVar17 + -3)),
                                      CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_08 + 0x30)
                                              ),2);
              uVar7 = *(undefined4 *)(extraout_r1_08 + 0x34);
              uVar1 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar17 + -4)),
                                     CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_08 + 0x30))
                                     ,2,0x20);
              fVar24 = (float)uVar1;
              fVar27 = (float)((ulonglong)uVar1 >> 0x20);
              fVar16 = UVar30.x;
              *(float *)(puVar17 + -3) = fVar16;
              *(float *)(puVar17 + -4) = fVar24;
              UVar31 = (UnityEngine_Vector2)
                       FloatVectorAdd(CONCAT44(extraout_d3.y,*(undefined4 *)((int)puVar17 - 0x14)),
                                      CONCAT44(extraout_s3_01,uVar7),2);
              uVar1 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar17 - 0x1c)),
                                     CONCAT44(extraout_s3_01,uVar7),2,0x20);
              fVar20 = (float)uVar1;
              fVar29 = (float)((ulonglong)uVar1 >> 0x20);
              fVar18 = UVar31.x;
              *(float *)((int)puVar17 - 0x14) = fVar18;
              *(float *)((int)puVar17 - 0x1c) = fVar20;
              fVar26 = fVar24;
              fVar28 = fVar20;
            }
            else {
              fVar24 = *(float *)(puVar17 + -4);
              fVar20 = *(float *)((int)puVar17 - 0x1c);
              fVar16 = *(float *)(puVar17 + -3);
              fVar18 = *(float *)((int)puVar17 - 0x14);
              fVar26 = extraout_s0_01;
              fVar27 = extraout_s1_03;
              fVar28 = extraout_s2;
              fVar29 = extraout_s3_01;
              UVar30 = extraout_d2;
              UVar31 = extraout_d3;
            }
            uVar7 = *(undefined4 *)((int)puVar17 - 0xc);
            *(undefined4 *)(puVar17 + -10) = *(undefined4 *)(puVar17 + -2);
            *(undefined4 *)((int)puVar17 - 0x4c) = uVar7;
            *(float *)(puVar17 + -9) = fVar16;
            *(float *)((int)puVar17 - 0x44) = fVar18;
            *(float *)(puVar17 + -8) = fVar24;
            *(float *)((int)puVar17 - 0x3c) = fVar20;
            *(undefined4 *)(puVar17 + -7) = 0;
            minRect.y = fVar27;
            minRect.x = fVar26;
            maxRect.y = fVar29;
            maxRect.x = fVar28;
            UVar30 = NGUIMath::ConstrainRect(puVar17 + -5,minRect,maxRect,UVar30,UVar31,(void *)0x0)
            ;
            *(undefined4 *)(puVar17 + -10) = 0;
            UnityEngine.Vector2::op_Implicit(pvVar12,UVar30,(void *)0x0);
            return;
          }
          pvVar15 = *(void **)((int)pvVar8 + 0xc);
          if (0 < (int)pvVar15) {
            iVar23 = (int)pvVar8 + 0x10;
            pUVar19 = (UnityEngine_Transform *)0x0;
            do {
              if (*(UnityEngine_Transform **)((int)pvVar8 + 0xc) <= pUVar19) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              __this_01 = *(UIWidget **)(iVar23 + (int)pUVar19 * 4);
              if (__this_01 == (UIWidget *)0x0) goto LAB_00057ecc;
              UIWidget::Update(__this_01,(void *)0x0);
              pUVar19 = (UnityEngine_Transform *)((int)&pUVar19->klass + 1);
            } while ((int)pUVar19 < (int)pvVar15);
          }
          pvVar8 = *(void **)(puVar25 + -0x1c);
          iVar23 = *(int *)(puVar25 + -0x14);
          pvVar15 = *(void **)(puVar25 + -0xc);
          *(undefined4 *)(puVar25 + -4) = *(undefined4 *)(puVar25 + -4);
          *(undefined4 *)(puVar25 + -8) = *(undefined4 *)(puVar25 + -8);
          *(void **)(puVar25 + -0xc) = pvVar15;
          *(undefined4 *)(puVar25 + -0x10) = *(undefined4 *)(puVar25 + -0x10);
          *(int *)(puVar25 + -0x14) = iVar23;
          *(undefined4 *)(puVar25 + -0x18) = *(undefined4 *)(puVar25 + -0x18);
          *(void **)(puVar25 + -0x1c) = pvVar8;
          if (cRam0141c2f8 == '\0') {
            uVar7 = func_0x00e8e7f8(0x38);
            *(undefined4 *)PTR_DAT_0127c7fc = uVar7;
            uVar7 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
            uVar7 = func_0x00e8e7f8(0x47);
            *(undefined4 *)PTR_DAT_0127c824 = uVar7;
            uVar7 = func_0x00e8e7f8(0xb9);
            *(undefined4 *)PTR_DAT_0127ca5c = uVar7;
            uVar7 = func_0x00e8e864(0xfb);
            *(undefined4 *)PTR_DAT_0127cd08 = uVar7;
            uVar7 = func_0x00e8e864(0x800000fc);
            *(undefined4 *)PTR_DAT_0127ca54 = uVar7;
            uVar7 = func_0x00e8e864(0x800000fd);
            *(undefined4 *)PTR_DAT_0127c9f4 = uVar7;
            uVar7 = func_0x00e8e864(0x800000f5);
            *(undefined4 *)PTR_DAT_0127c9d0 = uVar7;
            cRam0141c2f8 = '\x01';
          }
          UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
          __this_00->mUpdateTime = extraout_r0;
          UIPanel::UpdateTransformMatrix(__this_00,method_00);
          UIPanel::UpdateTransforms(__this_00,method_01);
          __this_04 = (UICamera *)__this_00->mLayer;
          pUVar21 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this_00,(void *)0x0);
          if (pUVar21 != (UnityEngine_GameObject *)0x0) {
            pUVar9 = (UICamera *)UnityEngine.GameObject::get_layer(pUVar21,(void *)0x0);
            pvVar12 = extraout_r1_00;
            if (__this_04 == pUVar9) {
LAB_00057c7c:
              UIPanel::UpdateWidgets(__this_00,pvVar12);
              pvVar12 = extraout_r1_05;
              pvVar10 = extraout_r2_01;
              if (__this_00->mDepthChanged != false) {
                __this_00->mDepthChanged = false;
                __this_04 = __this_00->mWidgets;
                pvVar8 = *(void **)PTR_DAT_0127cd08;
                pvVar15 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
                System.Comparison<Graphic>::_ctor
                          (pvVar15,(void *)0x0,pvVar8,*(void **)PTR_DAT_0127ca54);
                if (__this_04 == (UICamera *)0x0) goto LAB_00057d50;
                BetterList<UIWidget>::Sort(__this_04,pvVar15,*(void **)PTR_DAT_0127c9f4);
                pvVar12 = extraout_r1_06;
                pvVar10 = extraout_r2_02;
              }
              pvVar13 = __this_00->mChanged;
              if (pvVar13 != (void *)0x0) {
                __this_04 = *(UICamera **)((int)pvVar13 + 0xc);
                if (0 < (int)__this_04) {
                  pvVar15 = (void *)0x0;
                  while( true ) {
                    if (pvVar13 != (void *)0x0) {
                      iVar23 = *(int *)((int)pvVar13 + 8);
                    }
                    if (pvVar13 == (void *)0x0 || iVar23 == 0) goto LAB_00057d50;
                    if (*(void **)(iVar23 + 0xc) <= pvVar15) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      pvVar10 = extraout_r2_03;
                    }
                    UIPanel::Fill(__this_00,
                                  *(UnityEngine_Material **)(iVar23 + (int)pvVar15 * 4 + 0x10),
                                  pvVar10);
                    pvVar15 = (void *)((int)pvVar15 + 1);
                    pvVar12 = extraout_r1_07;
                    if ((int)__this_04 <= (int)pvVar15) break;
                    pvVar13 = __this_00->mChanged;
                    pvVar10 = extraout_r2_04;
                  }
                }
                UIPanel::UpdateDrawcalls(__this_00,pvVar12);
                if (__this_00->mChanged != (void *)0x0) {
                  BetterList<UINode>::Clear(__this_00->mChanged,*(void **)PTR_DAT_0127c9d0);
                  __this_00->mRebuildAll = false;
                  return;
                }
              }
            }
            else {
              pUVar21 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)__this_00,(void *)0x0);
              if (pUVar21 != (UnityEngine_GameObject *)0x0) {
                layer = UnityEngine.GameObject::get_layer(pUVar21,(void *)0x0);
                __this_00->mLayer = layer;
                pvVar10 = *(void **)PTR_DAT_0127c7fc;
                pvVar12 = extraout_r2;
                if (((*(byte *)((int)pvVar10 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar10 + 0x60) == 0)) {
                  pvVar10 = (void *)func_0x00e97f1c();
                  pvVar12 = extraout_r2_00;
                }
                __this_04 = UICamera::FindCameraForLayer(pvVar10,layer,pvVar12);
                bVar4 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)__this_04,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar4) {
                  if (__this_04 == (UICamera *)0x0) goto LAB_00057d50;
                  pUVar11 = UICamera::get_cachedCamera(__this_04,method_02);
                  pvVar12 = extraout_r1_01;
                }
                else {
                  __this_04 = (UICamera *)__this_00->mLayer;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pUVar11 = NGUITools::FindCameraForLayer((void *)0x0,(int)__this_04,(void *)0x0);
                  pvVar12 = extraout_r1_02;
                }
                if (__this_00 != (UIPanel *)0x0) {
                  __this_00->mCam = pUVar11;
                  __this_04 = (UICamera *)UIPanel::get_cachedTransform(__this_00,pvVar12);
                  pvVar15 = (void *)__this_00->mLayer;
                  pvVar10 = *(void **)PTR_DAT_0127c824;
                  pvVar12 = extraout_r3_01;
                  if (((*(byte *)((int)pvVar10 + 0xad) & 1) != 0) &&
                     (*(int *)((int)pvVar10 + 0x60) == 0)) {
                    pvVar10 = (void *)func_0x00e97f1c();
                    pvVar12 = extraout_r3_02;
                  }
                  UIPanel::SetChildLayer
                            (pvVar10,(UnityEngine_Transform *)__this_04,(int)pvVar15,pvVar12);
                  pvVar12 = UIPanel::get_drawCalls(__this_00,method_03);
                  if (pvVar12 != (void *)0x0) {
                    pvVar8 = *(void **)((int)pvVar12 + 0xc);
                    pvVar12 = extraout_r1_03;
                    if (0 < (int)pvVar8) {
                      pvVar15 = (void *)0x0;
                      do {
                        pvVar12 = __this_00->mDrawCalls;
                        if (pvVar12 != (void *)0x0) {
                          __this_04 = *(UICamera **)((int)pvVar12 + 8);
                        }
                        if (pvVar12 == (void *)0x0 || __this_04 == (UICamera *)0x0)
                        goto LAB_00057d50;
                        if ((__this_04->m_UnityRuntimeReferenceData).cachedPtr <= pvVar15) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((*(UnityEngine_Component **)(&__this_04->debug + (int)pvVar15 * 4) ==
                             (UnityEngine_Component *)0x0) ||
                           (pUVar21 = UnityEngine.Component::get_gameObject
                                                (*(UnityEngine_Component **)
                                                  (&__this_04->debug + (int)pvVar15 * 4),(void *)0x0
                                                ), pUVar21 == (UnityEngine_GameObject *)0x0))
                        goto LAB_00057d50;
                        UnityEngine.GameObject::set_layer(pUVar21,__this_00->mLayer,(void *)0x0);
                        pvVar15 = (void *)((int)pvVar15 + 1);
                        pvVar12 = extraout_r1_04;
                      } while ((int)pvVar15 < (int)pvVar8);
                    }
                    goto LAB_00057c7c;
                  }
                }
              }
            }
          }
LAB_00057d50:
          func_0x00e899f0();
          *(undefined4 *)(puVar25 + -0x20) = 0x57d55;
          *(undefined1 **)(puVar25 + -0x24) = puVar25 + -8;
          *(void **)(puVar25 + -0x28) = pvVar15;
          *(UICamera **)(puVar25 + -0x2c) = __this_04;
          *(int *)(puVar25 + -0x30) = iVar23;
          puVar22 = puVar25 + -0x24;
          *(undefined **)(puVar25 + -0x34) = unaff_r11;
          *(UIPanel **)(puVar25 + -0x38) = __this_00;
          *(void **)(puVar25 + -0x3c) = pvVar8;
          puVar25 = puVar25 + -0x3c;
          __this_03 = (UnityEngine_Transform *)0x141c304;
          if (cRam0141c304 == '\0') {
            uVar7 = func_0x00e8e7f8(0x47);
            *(undefined4 *)PTR_DAT_0127c824 = uVar7;
            uVar7 = func_0x00e8e864(0x80000071);
            *(undefined4 *)PTR_DAT_0127c698 = uVar7;
            cRam0141c304 = '\x01';
          }
          puVar3 = PTR_DAT_0127c824;
          puVar2 = PTR_DAT_0127c698;
          unaff_r10 = __this_00;
          if (__this_02 != (UnityEngine_Transform *)0x0) {
            pvVar15 = (void *)0x0;
            do {
              iVar23 = UnityEngine.Transform::get_childCount(__this_02,(void *)0x0);
              if (iVar23 <= (int)pvVar15) {
                return;
              }
              __this_03 = UnityEngine.Transform::GetChild(__this_02,(int)pvVar15,(void *)0x0);
              unaff_r10 = (UIPanel *)puVar2;
              unaff_r11 = puVar3;
              if (__this_03 == (UnityEngine_Transform *)0x0) break;
              pUVar5 = UnityEngine.Component::GetComponent<GUILayer>
                                 ((UnityEngine_Component *)__this_03,*(void **)puVar2);
              bVar4 = UnityEngine.Object::op_Equality
                                ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                                 (void *)0x0);
              if (bVar4) {
                pUVar21 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)__this_03,(void *)0x0);
                if (pUVar21 == (UnityEngine_GameObject *)0x0) break;
                UnityEngine.GameObject::set_layer(pUVar21,value,(void *)0x0);
                pvVar12 = *(void **)puVar3;
                pvVar8 = extraout_r3_03;
                if (((*(byte *)((int)pvVar12 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar12 + 0x60) == 0)) {
                  pvVar12 = (void *)func_0x00e97f1c();
                  pvVar8 = extraout_r3_04;
                }
                UIPanel::SetChildLayer(pvVar12,__this_03,value,pvVar8);
              }
              pvVar15 = (void *)((int)pvVar15 + 1);
            } while( true );
          }
          uVar7 = 0x57e37;
          __this_00 = (UIPanel *)func_0x00e899f0();
          pUVar19 = __this_02;
          iVar23 = value;
        } while( true );
      }
      func_0x00e899f0();
    }
  }
  return;
}



// void UICheckboxControlledObject__OnActivate (UICheckboxControlledObject_o* __this, bool isActive, const MethodInfo* method);
// RVA 0x2dd04

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckboxControlledObject::OnActivate
               (UICheckboxControlledObject *__this,bool isActive,void *method)

{
  UnityEngine_Vector2 minRect;
  UnityEngine_Vector2 maxRect;
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  void *pvVar6;
  UIPanel *__this_00;
  float extraout_r0;
  UICamera *pUVar7;
  int layer;
  void *pvVar8;
  UnityEngine_Camera *pUVar9;
  void *pvVar10;
  UnityEngine_GUILayer *x;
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
  void *extraout_r3_03;
  void *extraout_r3_04;
  UnityEngine_Transform *unaff_r4;
  char *pcVar13;
  int iVar14;
  undefined8 *puVar15;
  float fVar16;
  UnityEngine_Transform *unaff_r5;
  UICamera *__this_02;
  float fVar17;
  void *unaff_r6;
  UnityEngine_GameObject *pUVar18;
  undefined1 *unaff_r7;
  int unaff_r8;
  float fVar19;
  UIPanel *unaff_r10;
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
  
  if (cRam0141be50 == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar5;
    cRam0141be50 = '\x01';
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar4) {
    bVar4 = __this->inverse;
    pUVar18 = __this->target;
    pvVar6 = *(void **)PTR_DAT_0127c7d4;
    pvVar11 = extraout_r3;
    if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
      pvVar6 = (void *)func_0x00e97f1c();
      pvVar11 = extraout_r3_00;
    }
    NGUITools::SetActive(pvVar6,pUVar18,(bVar4 != false) != isActive,pvVar11);
    __this_00 = (UIPanel *)
                NGUITools::FindInParents<UIInput>
                          ((void *)0x0,__this->target,*(void **)PTR_DAT_0127c7c8);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_00,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if (__this_00 != (UIPanel *)0x0) {
        do {
          *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
          *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
          *(void **)((int)register0x00000054 + -0xc) = unaff_r6;
          *(UnityEngine_Transform **)((int)register0x00000054 + -0x10) = unaff_r5;
          *(UnityEngine_Transform **)((int)register0x00000054 + -0x14) = unaff_r4;
          *(UIPanel **)((int)register0x00000054 + -0x18) = unaff_r10;
          *(int *)((int)register0x00000054 + -0x1c) = unaff_r8;
          pcVar13 = &cRam0141c2fc;
          if (cRam0141c2fc == '\x01') {
            pvVar11 = *(void **)PTR_DAT_0127c6ac;
          }
          else {
            pvVar11 = (void *)func_0x00e8e864(0x8000009b);
            *(void **)PTR_DAT_0127c6ac = pvVar11;
            cRam0141c2fc = '\x01';
          }
          pvVar11 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                              ((UnityEngine_Component *)__this_00,pvVar11);
          if (pvVar11 == (void *)0x0) {
LAB_00057ecc:
            pvVar6 = (void *)func_0x00e899f0();
            *(undefined4 *)((int)register0x00000054 + -0x20) = 0x57ed1;
            *(undefined1 **)((int)register0x00000054 + -0x24) =
                 (undefined1 *)((int)register0x00000054 + -8);
            *(void **)((int)register0x00000054 + -0x28) = unaff_r6;
            *(UnityEngine_Transform **)((int)register0x00000054 + -0x2c) = unaff_r5;
            *(char **)((int)register0x00000054 + -0x30) = pcVar13;
            *(void **)((int)register0x00000054 + -0x34) = pvVar11;
            *(UIPanel **)((int)register0x00000054 + -0x38) = __this_00;
            puVar15 = (undefined8 *)((uint)((int)register0x00000054 + -0x50) & 0xfffffff0);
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
            uVar26 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5),
                                     0x3f0000003f000000,2,0x20);
            uVar28 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar27),
                                     0x3f0000003f000000,2,0x20);
            UVar24 = (UnityEngine_Vector2)
                     FloatVectorSub(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r1_07 + 0x20)),
                                    uVar26,2,0x20);
            uVar1 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(extraout_r1_07 + 0x24)),
                                   uVar28,2,0x20);
            UnityEngine.Vector2::_ctor
                      (UVar24,(float)uVar1,(float)((ulonglong)uVar1 >> 0x20),puVar15 + -3);
            UVar24 = (UnityEngine_Vector2)
                     FloatVectorAdd(uVar26,CONCAT44(extraout_s1_02,
                                                    *(undefined4 *)(extraout_r1_07 + 0x20)),2);
            uVar1 = FloatVectorAdd(uVar28,CONCAT44(extraout_s3_00,
                                                   *(undefined4 *)(extraout_r1_07 + 0x24)),2);
            UnityEngine.Vector2::_ctor
                      (UVar24,(float)uVar1,(float)((ulonglong)uVar1 >> 0x20),puVar15 + -4);
            if (*(int *)(extraout_r1_07 + 0x1c) == 3) {
              UVar24 = (UnityEngine_Vector2)
                       FloatVectorAdd(CONCAT44(extraout_d2.y,*(undefined4 *)(puVar15 + -3)),
                                      CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_07 + 0x30)
                                              ),2);
              uVar5 = *(undefined4 *)(extraout_r1_07 + 0x34);
              uVar1 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar15 + -4)),
                                     CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_07 + 0x30))
                                     ,2,0x20);
              fVar19 = (float)uVar1;
              fVar21 = (float)((ulonglong)uVar1 >> 0x20);
              fVar12 = UVar24.x;
              *(float *)(puVar15 + -3) = fVar12;
              *(float *)(puVar15 + -4) = fVar19;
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
              fVar20 = fVar19;
              fVar22 = fVar17;
            }
            else {
              fVar19 = *(float *)(puVar15 + -4);
              fVar17 = *(float *)((int)puVar15 - 0x1c);
              fVar12 = *(float *)(puVar15 + -3);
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
            *(float *)(puVar15 + -9) = fVar12;
            *(float *)((int)puVar15 - 0x44) = fVar16;
            *(float *)(puVar15 + -8) = fVar19;
            *(float *)((int)puVar15 - 0x3c) = fVar17;
            *(undefined4 *)(puVar15 + -7) = 0;
            minRect.y = fVar21;
            minRect.x = fVar20;
            maxRect.y = fVar23;
            maxRect.x = fVar22;
            UVar24 = NGUIMath::ConstrainRect(puVar15 + -5,minRect,maxRect,UVar24,UVar25,(void *)0x0)
            ;
            *(undefined4 *)(puVar15 + -10) = 0;
            UnityEngine.Vector2::op_Implicit(pvVar6,UVar24,(void *)0x0);
            return;
          }
          unaff_r6 = *(void **)((int)pvVar11 + 0xc);
          if (0 < (int)unaff_r6) {
            pcVar13 = (char *)((int)pvVar11 + 0x10);
            unaff_r5 = (UnityEngine_Transform *)0x0;
            do {
              if (*(UnityEngine_Transform **)((int)pvVar11 + 0xc) <= unaff_r5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(UIWidget **)(pcVar13 + (int)unaff_r5 * 4) == (UIWidget *)0x0) goto LAB_00057ecc;
              UIWidget::Update(*(UIWidget **)(pcVar13 + (int)unaff_r5 * 4),(void *)0x0);
              unaff_r5 = (UnityEngine_Transform *)((int)&unaff_r5->klass + 1);
            } while ((int)unaff_r5 < (int)unaff_r6);
          }
          pvVar11 = *(void **)((int)register0x00000054 + -0x1c);
          iVar14 = *(int *)((int)register0x00000054 + -0x14);
          unaff_r6 = *(void **)((int)register0x00000054 + -0xc);
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *(void **)((int)register0x00000054 + -0xc) = unaff_r6;
          *(undefined4 *)((int)register0x00000054 + -0x10) =
               *(undefined4 *)((int)register0x00000054 + -0x10);
          *(int *)((int)register0x00000054 + -0x14) = iVar14;
          *(undefined4 *)((int)register0x00000054 + -0x18) =
               *(undefined4 *)((int)register0x00000054 + -0x18);
          *(void **)((int)register0x00000054 + -0x1c) = pvVar11;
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
          __this_00->mUpdateTime = extraout_r0;
          UIPanel::UpdateTransformMatrix(__this_00,method_00);
          UIPanel::UpdateTransforms(__this_00,method_01);
          __this_02 = (UICamera *)__this_00->mLayer;
          pUVar18 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this_00,(void *)0x0);
          if (pUVar18 != (UnityEngine_GameObject *)0x0) {
            pUVar7 = (UICamera *)UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
            pvVar6 = extraout_r1;
            if (__this_02 == pUVar7) {
LAB_00057c7c:
              UIPanel::UpdateWidgets(__this_00,pvVar6);
              pvVar6 = extraout_r1_04;
              pvVar8 = extraout_r2_01;
              if (__this_00->mDepthChanged != false) {
                __this_00->mDepthChanged = false;
                __this_02 = __this_00->mWidgets;
                pvVar11 = *(void **)PTR_DAT_0127cd08;
                unaff_r6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
                System.Comparison<Graphic>::_ctor
                          (unaff_r6,(void *)0x0,pvVar11,*(void **)PTR_DAT_0127ca54);
                if (__this_02 == (UICamera *)0x0) goto LAB_00057d50;
                BetterList<UIWidget>::Sort(__this_02,unaff_r6,*(void **)PTR_DAT_0127c9f4);
                pvVar6 = extraout_r1_05;
                pvVar8 = extraout_r2_02;
              }
              pvVar10 = __this_00->mChanged;
              if (pvVar10 != (void *)0x0) {
                __this_02 = *(UICamera **)((int)pvVar10 + 0xc);
                if (0 < (int)__this_02) {
                  unaff_r6 = (void *)0x0;
                  while( true ) {
                    if (pvVar10 != (void *)0x0) {
                      iVar14 = *(int *)((int)pvVar10 + 8);
                    }
                    if (pvVar10 == (void *)0x0 || iVar14 == 0) goto LAB_00057d50;
                    if (*(void **)(iVar14 + 0xc) <= unaff_r6) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      pvVar8 = extraout_r2_03;
                    }
                    UIPanel::Fill(__this_00,
                                  *(UnityEngine_Material **)(iVar14 + (int)unaff_r6 * 4 + 0x10),
                                  pvVar8);
                    unaff_r6 = (void *)((int)unaff_r6 + 1);
                    pvVar6 = extraout_r1_06;
                    if ((int)__this_02 <= (int)unaff_r6) break;
                    pvVar10 = __this_00->mChanged;
                    pvVar8 = extraout_r2_04;
                  }
                }
                UIPanel::UpdateDrawcalls(__this_00,pvVar6);
                if (__this_00->mChanged != (void *)0x0) {
                  BetterList<UINode>::Clear(__this_00->mChanged,*(void **)PTR_DAT_0127c9d0);
                  __this_00->mRebuildAll = false;
                  return;
                }
              }
            }
            else {
              pUVar18 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)__this_00,(void *)0x0);
              if (pUVar18 != (UnityEngine_GameObject *)0x0) {
                layer = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
                __this_00->mLayer = layer;
                pvVar8 = *(void **)PTR_DAT_0127c7fc;
                pvVar6 = extraout_r2;
                if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar8 + 0x60) == 0)) {
                  pvVar8 = (void *)func_0x00e97f1c();
                  pvVar6 = extraout_r2_00;
                }
                __this_02 = UICamera::FindCameraForLayer(pvVar8,layer,pvVar6);
                bVar4 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)__this_02,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar4) {
                  if (__this_02 == (UICamera *)0x0) goto LAB_00057d50;
                  pUVar9 = UICamera::get_cachedCamera(__this_02,method_02);
                  pvVar6 = extraout_r1_00;
                }
                else {
                  __this_02 = (UICamera *)__this_00->mLayer;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pUVar9 = NGUITools::FindCameraForLayer((void *)0x0,(int)__this_02,(void *)0x0);
                  pvVar6 = extraout_r1_01;
                }
                if (__this_00 != (UIPanel *)0x0) {
                  __this_00->mCam = pUVar9;
                  __this_02 = (UICamera *)UIPanel::get_cachedTransform(__this_00,pvVar6);
                  unaff_r6 = (void *)__this_00->mLayer;
                  pvVar8 = *(void **)PTR_DAT_0127c824;
                  pvVar6 = extraout_r3_01;
                  if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) &&
                     (*(int *)((int)pvVar8 + 0x60) == 0)) {
                    pvVar8 = (void *)func_0x00e97f1c();
                    pvVar6 = extraout_r3_02;
                  }
                  UIPanel::SetChildLayer
                            (pvVar8,(UnityEngine_Transform *)__this_02,(int)unaff_r6,pvVar6);
                  pvVar6 = UIPanel::get_drawCalls(__this_00,method_03);
                  if (pvVar6 != (void *)0x0) {
                    pvVar11 = *(void **)((int)pvVar6 + 0xc);
                    pvVar6 = extraout_r1_02;
                    if (0 < (int)pvVar11) {
                      unaff_r6 = (void *)0x0;
                      do {
                        pvVar6 = __this_00->mDrawCalls;
                        if (pvVar6 != (void *)0x0) {
                          __this_02 = *(UICamera **)((int)pvVar6 + 8);
                        }
                        if (pvVar6 == (void *)0x0 || __this_02 == (UICamera *)0x0)
                        goto LAB_00057d50;
                        if ((__this_02->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r6) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((*(UnityEngine_Component **)(&__this_02->debug + (int)unaff_r6 * 4) ==
                             (UnityEngine_Component *)0x0) ||
                           (pUVar18 = UnityEngine.Component::get_gameObject
                                                (*(UnityEngine_Component **)
                                                  (&__this_02->debug + (int)unaff_r6 * 4),
                                                 (void *)0x0),
                           pUVar18 == (UnityEngine_GameObject *)0x0)) goto LAB_00057d50;
                        UnityEngine.GameObject::set_layer(pUVar18,__this_00->mLayer,(void *)0x0);
                        unaff_r6 = (void *)((int)unaff_r6 + 1);
                        pvVar6 = extraout_r1_03;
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
          *(undefined1 **)((int)register0x00000054 + -0x24) =
               (undefined1 *)((int)register0x00000054 + -8);
          *(void **)((int)register0x00000054 + -0x28) = unaff_r6;
          *(UICamera **)((int)register0x00000054 + -0x2c) = __this_02;
          *(int *)((int)register0x00000054 + -0x30) = iVar14;
          unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x24);
          *(undefined **)((int)register0x00000054 + -0x34) = unaff_r11;
          *(UIPanel **)((int)register0x00000054 + -0x38) = __this_00;
          *(void **)((int)register0x00000054 + -0x3c) = pvVar11;
          register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x3c);
          unaff_r4 = (UnityEngine_Transform *)&cRam0141c304;
          if (cRam0141c304 == '\0') {
            uVar5 = func_0x00e8e7f8(0x47);
            *(undefined4 *)PTR_DAT_0127c824 = uVar5;
            uVar5 = func_0x00e8e864(0x80000071);
            *(undefined4 *)PTR_DAT_0127c698 = uVar5;
            cRam0141c304 = '\x01';
          }
          puVar3 = PTR_DAT_0127c824;
          puVar2 = PTR_DAT_0127c698;
          unaff_r10 = __this_00;
          if (__this_01 != (UnityEngine_Transform *)0x0) {
            unaff_r6 = (void *)0x0;
            do {
              iVar14 = UnityEngine.Transform::get_childCount(__this_01,(void *)0x0);
              if (iVar14 <= (int)unaff_r6) {
                return;
              }
              unaff_r4 = UnityEngine.Transform::GetChild(__this_01,(int)unaff_r6,(void *)0x0);
              unaff_r10 = (UIPanel *)puVar2;
              unaff_r11 = puVar3;
              if (unaff_r4 == (UnityEngine_Transform *)0x0) break;
              x = UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)unaff_r4,*(void **)puVar2);
              bVar4 = UnityEngine.Object::op_Equality
                                ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                                 (void *)0x0);
              if (bVar4) {
                pUVar18 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)unaff_r4,(void *)0x0);
                if (pUVar18 == (UnityEngine_GameObject *)0x0) break;
                UnityEngine.GameObject::set_layer(pUVar18,value,(void *)0x0);
                pvVar6 = *(void **)puVar3;
                pvVar11 = extraout_r3_03;
                if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar6 + 0x60) == 0)) {
                  pvVar6 = (void *)func_0x00e97f1c();
                  pvVar11 = extraout_r3_04;
                }
                UIPanel::SetChildLayer(pvVar6,unaff_r4,value,pvVar11);
              }
              unaff_r6 = (void *)((int)unaff_r6 + 1);
            } while( true );
          }
          unaff_lr = 0x57e37;
          __this_00 = (UIPanel *)func_0x00e899f0();
          unaff_r5 = __this_01;
          unaff_r8 = value;
        } while( true );
      }
      func_0x00e899f0();
    }
  }
  return;
}



