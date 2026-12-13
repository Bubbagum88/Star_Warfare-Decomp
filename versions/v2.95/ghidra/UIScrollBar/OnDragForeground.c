// UIScrollBar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIScrollBar__OnDragForeground (UIScrollBar_o* __this, UnityEngine_GameObject_o* go, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x370f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::OnDragForeground
               (UIScrollBar *__this,UnityEngine_GameObject *go,UnityEngine_Vector2 delta,
               void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 __this_03;
  UnityEngine_Vector3 value_01;
  UnityEngine_Vector3 __this_04;
  UnityEngine_Vector3 value_02;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_Transform *pUVar5;
  int iVar6;
  void *pvVar7;
  undefined4 uVar8;
  UnityEngine_Collider *pUVar9;
  UnityEngine_GameObject *pUVar10;
  UIEventListener *pUVar11;
  System_Delegate *pSVar12;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  undefined4 *extraout_r2;
  UIEventListener_BoolDelegate *pUVar13;
  UIEventListener_VectorDelegate *pUVar14;
  undefined4 *puVar15;
  float value_03;
  float fVar16;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float fVar17;
  float extraout_s1_09;
  float extraout_s1_10;
  float x;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float in_s2;
  float extraout_s2_03;
  float extraout_s2_04;
  float y;
  float y_00;
  float x_00;
  undefined4 extraout_s3;
  float x_01;
  undefined4 extraout_s3_00;
  float in_s3;
  float extraout_s3_01;
  float extraout_s3_02;
  float y_01;
  float y_02;
  float y_03;
  float y_04;
  undefined4 extraout_s5;
  float z;
  float z_00;
  float z_01;
  float z_02;
  undefined8 unaff_d8;
  undefined8 uVar18;
  undefined8 unaff_d9;
  undefined8 uVar19;
  undefined8 unaff_d10;
  undefined8 uVar20;
  undefined8 unaff_d11;
  undefined8 uVar21;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  void *pvStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  void *pvStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  void *apvStack_108 [3];
  void *pvStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  void *pvStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  void *apvStack_e4 [3];
  undefined1 auStack_d8 [24];
  void *pvStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  float fStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  void *apvStack_18 [2];
  
  fVar16 = delta.x;
  fVar17 = delta.y;
  if (cRam0141bf5c == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar6 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar6;
    cRam0141bf5c = '\x01';
    fVar16 = extraout_s0_03;
    fVar17 = extraout_s1_09;
    in_s2 = extraout_s2_03;
    in_s3 = extraout_s3_01;
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)PTR_DAT_0127c7fc;
    fVar16 = extraout_s0_04;
    fVar17 = extraout_s1_10;
    in_s2 = extraout_s2_04;
    in_s3 = extraout_s3_02;
  }
  puVar3 = PTR_DAT_0127c7fc;
  __this->mCam = *(UnityEngine_Camera **)(*(int *)(iVar6 + 0x50) + 0x40);
  if (*(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x48) != 0) {
    UVar1.y = fVar17;
    UVar1.x = fVar16;
    b.y = in_s3;
    b.x = in_s2;
    UVar1 = UnityEngine.Vector2::op_Addition(apvStack_18,UVar1,b,(void *)0x0);
    Reposition(__this,UVar1,apvStack_18[0]);
    return;
  }
  pvVar7 = (void *)func_0x00e899f0();
  if (cRam0141bf60 == '\0') {
    uVar8 = func_0x00e8e7f8(0x5b);
    *(undefined4 *)PTR_DAT_0127c620 = uVar8;
    uVar8 = func_0x00e8e7f8(0x5d);
    *(undefined4 *)PTR_DAT_0127c89c = uVar8;
    uVar8 = func_0x00e8e864(0x89);
    *(undefined4 *)PTR_DAT_0127c848 = uVar8;
    uVar8 = func_0x00e8e864(0x8a);
    *(undefined4 *)PTR_DAT_0127c840 = uVar8;
    uVar8 = func_0x00e8e864(0x8b);
    *(undefined4 *)PTR_DAT_0127c84c = uVar8;
    uVar8 = func_0x00e8e864(0x8c);
    *(undefined4 *)PTR_DAT_0127c844 = uVar8;
    cRam0141bf60 = '\x01';
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar7 + 0x10),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar4) {
    if (*(UnityEngine_Component **)((int)pvVar7 + 0x10) == (UnityEngine_Component *)0x0)
    goto LAB_0003b3ec;
    pUVar9 = UnityEngine.Component::get_collider
                       (*(UnityEngine_Component **)((int)pvVar7 + 0x10),(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if (*(UnityEngine_Component **)((int)pvVar7 + 0x10) == (UnityEngine_Component *)0x0)
      goto LAB_0003b3ec;
      pUVar10 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)((int)pvVar7 + 0x10),(void *)0x0);
      pUVar11 = UIEventListener::Get(pUVar10,pUVar10,method_12);
      puVar3 = PTR_DAT_0127c620;
      if (pUVar11 == (UIEventListener *)0x0) goto LAB_0003b3ec;
      pUVar13 = pUVar11->onPress;
      puVar15 = *(undefined4 **)PTR_DAT_0127c848;
      pSVar12 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c620);
      pSVar12->method_ptr = (void *)*puVar15;
      pSVar12->m_target = pvVar7;
      pSVar12->method = puVar15;
      pSVar12 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar13,pSVar12,(void *)0x0)
      ;
      pUVar13 = (UIEventListener_BoolDelegate *)func_0x00031b08(pSVar12,*(undefined4 *)puVar3);
      pUVar11->onPress = pUVar13;
      puVar3 = PTR_DAT_0127c89c;
      pUVar14 = pUVar11->onDrag;
      puVar15 = *(undefined4 **)PTR_DAT_0127c840;
      pSVar12 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c89c);
      pSVar12->method_ptr = (void *)*puVar15;
      pSVar12->m_target = pvVar7;
      pSVar12->method = puVar15;
      pSVar12 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar14,pSVar12,(void *)0x0)
      ;
      pUVar14 = (UIEventListener_VectorDelegate *)func_0x00031b08(pSVar12,*(undefined4 *)puVar3);
      pUVar11->onDrag = pUVar14;
    }
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar7 + 0x14),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar4) {
    if (*(UnityEngine_Component **)((int)pvVar7 + 0x14) == (UnityEngine_Component *)0x0)
    goto LAB_0003b3ec;
    pUVar9 = UnityEngine.Component::get_collider
                       (*(UnityEngine_Component **)((int)pvVar7 + 0x14),(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if (*(UnityEngine_Component **)((int)pvVar7 + 0x14) == (UnityEngine_Component *)0x0) {
LAB_0003b3ec:
        uVar23 = func_0x00e899f0();
        iVar6 = (int)uVar23;
        *(undefined4 *)(iVar6 + 8) = *extraout_r2;
        *(int *)(iVar6 + 0x10) = (int)((ulonglong)uVar23 >> 0x20);
        *(undefined4 **)(iVar6 + 0x14) = extraout_r2;
        return;
      }
      pUVar10 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)((int)pvVar7 + 0x14),(void *)0x0);
      pUVar11 = UIEventListener::Get(pUVar10,pUVar10,method_13);
      puVar3 = PTR_DAT_0127c620;
      if (pUVar11 == (UIEventListener *)0x0) goto LAB_0003b3ec;
      pUVar13 = pUVar11->onPress;
      puVar15 = *(undefined4 **)PTR_DAT_0127c84c;
      pSVar12 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c620);
      pSVar12->method_ptr = (void *)*puVar15;
      pSVar12->m_target = pvVar7;
      pSVar12->method = puVar15;
      pSVar12 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar13,pSVar12,(void *)0x0)
      ;
      pUVar13 = (UIEventListener_BoolDelegate *)func_0x00031b08(pSVar12,*(undefined4 *)puVar3);
      pUVar11->onPress = pUVar13;
      puVar3 = PTR_DAT_0127c89c;
      pUVar14 = pUVar11->onDrag;
      puVar15 = *(undefined4 **)PTR_DAT_0127c844;
      pSVar12 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c89c);
      pSVar12->method_ptr = (void *)*puVar15;
      pSVar12->m_target = pvVar7;
      pSVar12->method = puVar15;
      pSVar12 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar14,pSVar12,(void *)0x0)
      ;
      pUVar14 = (UIEventListener_VectorDelegate *)func_0x00031b08(pSVar12,*(undefined4 *)puVar3);
      pUVar11->onDrag = pUVar14;
    }
  }
  fStack_8c = 0.0;
  uStack_94 = 0;
  uStack_9c = 0;
  fStack_90 = 0.0;
  uStack_98 = 0;
  uStack_a0 = 0;
  *(undefined1 *)((int)pvVar7 + 0x2c) = 0;
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar7 + 0x10),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar4) {
    return;
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar7 + 0x14),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar4) {
    return;
  }
  fVar16 = UnityEngine.Mathf::Clamp01((void *)0x0,value_03,*(void **)((int)pvVar7 + 0x24));
  *(undefined4 *)((int)pvVar7 + 0x24) = extraout_r0;
  UnityEngine.Mathf::Clamp01((void *)0x0,fVar16,*(void **)((int)pvVar7 + 0x20));
  *(undefined4 *)((int)pvVar7 + 0x20) = extraout_r0_00;
  if (*(int *)((int)pvVar7 + 0x10) != 0) {
    func_0x00e97d5c(&uStack_88,0xe);
    (*(code *)*puStack_84)(&uStack_b0,uStack_88);
    if (*(int *)((int)pvVar7 + 0x14) != 0) {
      uVar24 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uStack_b0);
      uVar23 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uStack_ac);
      uVar8 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
      func_0x00e97d5c(&uStack_88,0xe);
      (*(code *)*puStack_84)(&pvStack_c0,uStack_88);
      if (*(UIWidget **)((int)pvVar7 + 0x10) != (UIWidget *)0x0) {
        uVar21 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),pvStack_c0);
        uVar20 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_bc);
        uVar19 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_b8);
        uVar18 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_b4);
        pUVar5 = UIWidget::get_cachedTransform(*(UIWidget **)((int)pvVar7 + 0x10),method_00);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_localScale
                            ((UnityEngine_Transform *)(auStack_d8 + 0xc),pUVar5);
          uVar22 = FloatVectorSub(CONCAT44(UVar2.y,auStack_d8._12_4_),uVar24,2,0x20);
          uVar22 = FloatVectorSub(uVar22,CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),uStack_a8),2,
                                  0x20);
          UnityEngine.Mathf::Max
                    ((void *)0x0,(float)uVar22,(float)((ulonglong)uVar22 >> 0x20),(void *)0x0);
          if ((*(UIWidget **)((int)pvVar7 + 0x10) != (UIWidget *)0x0) &&
             (pUVar5 = UIWidget::get_cachedTransform(*(UIWidget **)((int)pvVar7 + 0x10),method_01),
             pUVar5 != (UnityEngine_Transform *)0x0)) {
            UVar2 = UnityEngine.Transform::get_localScale
                              ((UnityEngine_Transform *)auStack_d8,pUVar5);
            uVar22 = FloatVectorSub(CONCAT44(UVar2.y,auStack_d8._4_4_),uVar23,2,0x20);
            uVar22 = FloatVectorSub(uVar22,CONCAT44(uVar8,uStack_a4),2,0x20);
            fVar16 = UnityEngine.Mathf::Max
                               ((void *)0x0,(float)uVar22,(float)((ulonglong)uVar22 >> 0x20),
                                (void *)0x0);
            __this_00.y = extraout_s1;
            __this_00.x = fVar16;
            UnityEngine.Vector2::_ctor(__this_00,x,y,&fStack_90);
            uVar22 = FloatVectorSub(0x3f8000003f800000,
                                    CONCAT44(uVar8,*(undefined4 *)((int)pvVar7 + 0x20)),2,0x20);
            fVar16 = (float)uVar22;
            if (*(int *)((int)pvVar7 + 0x18) == 0) {
              UVar1 = (UnityEngine_Vector2)
                      FloatVectorMult(CONCAT44(extraout_s1_00,fStack_90),
                                      CONCAT44(y_00,*(float *)((int)pvVar7 + 0x24)),2,0x20);
              UnityEngine.Vector2::_ctor(UVar1,*(float *)((int)pvVar7 + 0x24),y_00,&uStack_98);
              if (*(UIWidget **)((int)pvVar7 + 0x14) != (UIWidget *)0x0) {
                UIWidget::set_pivot(*(UIWidget **)((int)pvVar7 + 0x14),3,method_10);
                if (*(UIWidget **)((int)pvVar7 + 0x10) != (UIWidget *)0x0) {
                  UIWidget::set_pivot(*(UIWidget **)((int)pvVar7 + 0x10),3,method_11);
                  if (*(UIWidget **)((int)pvVar7 + 0x10) != (UIWidget *)0x0) {
                    pUVar5 = UIWidget::get_cachedTransform
                                       (*(UIWidget **)((int)pvVar7 + 0x10),method_05);
                    UVar2 = UnityEngine.Vector3::get_zero(apvStack_e4,(void *)0x0);
                    if (pUVar5 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::set_localPosition(pUVar5,UVar2,apvStack_e4[0]);
                      if (*(UIWidget **)((int)pvVar7 + 0x14) != (UIWidget *)0x0) {
                        pUVar5 = UIWidget::get_cachedTransform
                                           (*(UIWidget **)((int)pvVar7 + 0x14),method_06);
                        uVar24 = FloatVectorSub(uVar24,uVar21,2,0x20);
                        uVar23 = FloatVectorSub(CONCAT44(x_01,fStack_90),
                                                CONCAT44(extraout_s1_05,uStack_98),2,0x20);
                        uStack_ec = 0;
                        pvStack_f0 = (void *)0x0;
                        uStack_e8 = 0;
                        uVar23 = FloatVectorMult(uVar22,uVar23,2,0x20);
                        uVar23 = FloatVectorAdd(uVar24,uVar23,2);
                        UVar2.z = fStack_90;
                        UVar2.x = (float)(int)uVar23;
                        UVar2.y = (float)(int)((ulonglong)uVar23 >> 0x20);
                        UnityEngine.Vector3::_ctor(UVar2,x_01,y_03,z_01,&pvStack_f0);
                        if (pUVar5 != (UnityEngine_Transform *)0x0) {
                          value.y = (float)extraout_s1_06;
                          value.x = (float)extraout_s0_01;
                          value.z = extraout_s2_01;
                          UnityEngine.Transform::set_localPosition(pUVar5,value,pvStack_f0);
                          if (*(UIWidget **)((int)pvVar7 + 0x14) != (UIWidget *)0x0) {
                            pUVar5 = UIWidget::get_cachedTransform
                                               (*(UIWidget **)((int)pvVar7 + 0x14),method_07);
                            uVar23 = FloatVectorAdd(uVar21,CONCAT44(extraout_s1_07,uStack_98),2);
                            uVar24 = FloatVectorAdd(uVar20,CONCAT44(extraout_s3_00,uStack_94),2);
                            uStack_f8 = 0;
                            pvStack_fc = (void *)0x0;
                            uVar23 = FloatVectorAdd(uVar19,uVar23,2);
                            uStack_f4 = 0;
                            uVar24 = FloatVectorAdd(uVar18,uVar24,2);
                            __this_02.z = (float)uVar24;
                            __this_02.x = (float)(int)uVar23;
                            __this_02.y = (float)(int)((ulonglong)uVar23 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_02,(float)((ulonglong)uVar24 >> 0x20),y_04,z_02,
                                       &pvStack_fc);
                            if (pUVar5 != (UnityEngine_Transform *)0x0) {
                              value_00.y = (float)extraout_s1_08;
                              value_00.x = (float)extraout_s0_02;
                              value_00.z = extraout_s2_02;
                              UnityEngine.Transform::set_localScale(pUVar5,value_00,pvStack_fc);
                              if (0.999 <= fVar16) {
                                return;
                              }
                              if (fVar16 <= 0.001) {
                                return;
                              }
                              if (*(int *)((int)pvVar7 + 0x14) != 0) goto LAB_0003a7b6;
                              goto LAB_0003a7dc;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              uVar24 = FloatVectorMult(CONCAT44(y_00,fStack_8c),
                                       CONCAT44(extraout_s5,*(undefined4 *)((int)pvVar7 + 0x24)),2,
                                       0x20);
              __this_01.y = extraout_s1_00;
              __this_01.x = fStack_90;
              UnityEngine.Vector2::_ctor
                        (__this_01,(float)uVar24,(float)((ulonglong)uVar24 >> 0x20),&uStack_a0);
              if (*(UIWidget **)((int)pvVar7 + 0x14) != (UIWidget *)0x0) {
                UIWidget::set_pivot(*(UIWidget **)((int)pvVar7 + 0x14),1,method_08);
                if (*(UIWidget **)((int)pvVar7 + 0x10) != (UIWidget *)0x0) {
                  UIWidget::set_pivot(*(UIWidget **)((int)pvVar7 + 0x10),1,method_09);
                  if (*(UIWidget **)((int)pvVar7 + 0x10) != (UIWidget *)0x0) {
                    pUVar5 = UIWidget::get_cachedTransform
                                       (*(UIWidget **)((int)pvVar7 + 0x10),method_02);
                    UVar2 = UnityEngine.Vector3::get_zero(apvStack_108,(void *)0x0);
                    if (pUVar5 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::set_localPosition(pUVar5,UVar2,apvStack_108[0]);
                      if (*(UIWidget **)((int)pvVar7 + 0x14) != (UIWidget *)0x0) {
                        pUVar5 = UIWidget::get_cachedTransform
                                           (*(UIWidget **)((int)pvVar7 + 0x14),method_03);
                        uVar24 = FloatVectorSub(uVar20,uVar23,2,0x20);
                        uVar23 = FloatVectorSub(CONCAT44(x_00,fStack_8c),
                                                CONCAT44(extraout_s1_01,uStack_9c),2,0x20);
                        uStack_110 = 0;
                        pvStack_114 = (void *)0x0;
                        uStack_10c = 0;
                        uVar23 = FloatVectorMult(uVar22,uVar23,2,0x20);
                        uVar23 = FloatVectorSub(uVar24,uVar23,2,0x20);
                        __this_03.z = fStack_8c;
                        __this_03.x = (float)(int)uVar23;
                        __this_03.y = (float)(int)((ulonglong)uVar23 >> 0x20);
                        UnityEngine.Vector3::_ctor(__this_03,x_00,y_01,z,&pvStack_114);
                        if (pUVar5 != (UnityEngine_Transform *)0x0) {
                          value_01.y = (float)extraout_s1_02;
                          value_01.x = (float)extraout_s0;
                          value_01.z = extraout_s2;
                          UnityEngine.Transform::set_localPosition(pUVar5,value_01,pvStack_114);
                          if (*(UIWidget **)((int)pvVar7 + 0x14) != (UIWidget *)0x0) {
                            pUVar5 = UIWidget::get_cachedTransform
                                               (*(UIWidget **)((int)pvVar7 + 0x14),method_04);
                            uVar23 = FloatVectorAdd(uVar21,CONCAT44(extraout_s1_03,uStack_a0),2);
                            uVar24 = FloatVectorAdd(uVar20,CONCAT44(extraout_s3,uStack_9c),2);
                            uStack_11c = 0;
                            pvStack_120 = (void *)0x0;
                            uVar23 = FloatVectorAdd(uVar19,uVar23,2);
                            uStack_118 = 0;
                            uVar24 = FloatVectorAdd(uVar18,uVar24,2);
                            __this_04.z = (float)uVar24;
                            __this_04.x = (float)(int)uVar23;
                            __this_04.y = (float)(int)((ulonglong)uVar23 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_04,(float)((ulonglong)uVar24 >> 0x20),y_02,z_00,
                                       &pvStack_120);
                            if (pUVar5 != (UnityEngine_Transform *)0x0) {
                              value_02.y = (float)extraout_s1_04;
                              value_02.x = (float)extraout_s0_00;
                              value_02.z = extraout_s2_00;
                              UnityEngine.Transform::set_localScale(pUVar5,value_02,pvStack_120);
                              if (0.999 <= fVar16) {
                                return;
                              }
                              if (fVar16 <= 0.001) {
                                return;
                              }
                              if (*(int *)((int)pvVar7 + 0x14) != 0) {
LAB_0003a7b6:
                                func_0x00e97d5c(&uStack_88,0xb);
                                (*(code *)*puStack_84)(uStack_88);
                                return;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_0003a7dc:
  func_0x00e899f0();
  software_bkpt(0x77);
  return;
}
