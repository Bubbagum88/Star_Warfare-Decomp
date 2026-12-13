// UIScrollBar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIScrollBar__OnPressForeground (UIScrollBar_o* __this, UnityEngine_GameObject_o* go, bool isPressed, const MethodInfo* method);
// RVA 0x36ff8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::OnPressForeground
               (UIScrollBar *__this,UnityEngine_GameObject *go,bool isPressed,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 __this_02;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 __this_03;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 __this_04;
  UnityEngine_Vector3 value_01;
  UnityEngine_Vector3 __this_05;
  UnityEngine_Vector3 value_02;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 uVar6;
  int iVar7;
  UnityEngine_Transform *pUVar8;
  UIScrollBar_OnDragFinished *pUVar9;
  UIScrollBar *__this_06;
  UnityEngine_Collider *pUVar10;
  UnityEngine_GameObject *pUVar11;
  UIEventListener *pUVar12;
  System_Delegate *pSVar13;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *pvVar14;
  void *extraout_r1;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  undefined4 *extraout_r2;
  void *method_14;
  uint extraout_r3;
  UIEventListener_BoolDelegate *pUVar15;
  UIEventListener_VectorDelegate *pUVar16;
  UnityEngine_Camera *method_15;
  undefined4 *puVar17;
  float value_03;
  float fVar18;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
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
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float fVar19;
  float x;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float fVar20;
  float y;
  float y_00;
  float x_00;
  undefined4 extraout_s3;
  float x_01;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float fVar21;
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
  undefined8 uVar22;
  undefined8 unaff_d9;
  undefined8 uVar23;
  undefined8 unaff_d10;
  undefined8 uVar24;
  undefined8 unaff_d11;
  undefined8 uVar25;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  void *pvStackY_190;
  undefined4 uStackY_18c;
  undefined4 uStackY_188;
  void *pvStackY_184;
  undefined4 uStackY_180;
  undefined4 uStackY_17c;
  void *apvStackY_178 [3];
  void *pvStackY_16c;
  undefined4 uStackY_168;
  undefined4 uStackY_164;
  void *pvStackY_160;
  undefined4 uStackY_15c;
  undefined4 uStackY_158;
  void *apvStackY_154 [3];
  undefined1 auStackY_148 [24];
  void *pvStackY_130;
  undefined4 uStackY_12c;
  undefined4 uStackY_128;
  undefined4 uStackY_124;
  undefined4 uStackY_120;
  undefined4 uStackY_11c;
  undefined4 uStackY_118;
  undefined4 uStackY_114;
  undefined4 uStackY_110;
  undefined4 uStackY_10c;
  undefined4 uStackY_108;
  undefined4 uStackY_104;
  float fStackY_100;
  float fStackY_fc;
  undefined4 uStackY_f8;
  undefined4 *puStackY_f4;
  void *apvStackY_8c [2];
  UIScrollBar *pUStackY_84;
  float *pfStackY_80;
  void **ppvStackY_7c;
  undefined4 uStackY_78;
  undefined4 in_stack_ffffff8c;
  undefined4 in_stack_ffffff90;
  void *in_stack_ffffff94;
  float fStack_68;
  UnityEngine_Camera UStack_64;
  UnityEngine_Bounds UStack_4c;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined8 uStack_24;
  
  if (cRam0141bf58 == '\0') {
    uVar6 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
    cRam0141bf58 = '\x01';
  }
  puVar3 = PTR_DAT_0127c7fc;
  fStack_30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_2c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_28 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_34 = 0.0;
  uStack_24._0_4_ = 0.0;
  uStack_24._4_4_ = 0.0;
  if (!isPressed) {
    pUVar9 = __this->onDragFinished;
    if (pUVar9 == (UIScrollBar_OnDragFinished *)0x0) {
      return;
    }
    if ((UIScrollBar_OnDragFinished *)pUVar9->prev != (UIScrollBar_OnDragFinished *)0x0) {
      UIScrollBar.OnDragFinished::Invoke((UIScrollBar_OnDragFinished *)pUVar9->prev,(void *)0x0);
    }
    func_0x00e972ec(pUVar9->method);
    iVar7 = func_0x00e90ab4(pUVar9->method);
    pvVar14 = pUVar9->m_target;
    if (pvVar14 == (void *)0x0) {
      iVar5 = func_0x00e90ac4(pUVar9->method);
      pvVar14 = pUVar9->m_target;
      if (iVar5 == 0 || iVar7 != 0) goto LAB_0003a074;
    }
    else if (iVar7 != 0) {
LAB_0003a074:
                    /* WARNING: Could not recover jumptable at 0x0003a080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pUVar9->method_ptr)(pvVar14,pUVar9->method);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0003a08c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar9->method_ptr)(0,pvVar14,pUVar9->method);
    return;
  }
  iVar7 = *(int *)PTR_DAT_0127c7fc;
  pvVar14 = (void *)(uint)*(byte *)(iVar7 + 0xad);
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
     (pvVar14 = *(void **)(iVar7 + 0x60), pvVar14 == (void *)0x0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar3;
    pvVar14 = extraout_r1;
  }
  __this->mCam = *(UnityEngine_Camera **)(*(int *)(iVar7 + 0x50) + 0x40);
  if (__this->mFG != (UISprite *)0x0) {
    pUVar8 = UIWidget::get_cachedTransform((UIWidget *)__this->mFG,pvVar14);
    NGUIMath::CalculateAbsoluteWidgetBounds(&UStack_4c,pUVar8,pUVar8,method_14);
    fStack_34 = UStack_4c.m_Center.x;
    fStack_30 = UStack_4c.m_Center.y;
    fStack_2c = UStack_4c.m_Center.z;
    fStack_28 = UStack_4c.m_Extents.x;
    uStack_24._0_4_ = UStack_4c.m_Extents.y;
    uStack_24._4_4_ = UStack_4c.m_Extents.z;
    method_15 = __this->mCam;
    __this_00.m_Extents.z = (float)in_stack_ffffff90;
    __this_00.m_Extents.y = (float)in_stack_ffffff8c;
    __this_00.m_Center.y = (float)&fStack_34;
    __this_00.m_Center.x = (float)&UStack_64.m_UnityRuntimeReferenceData.cachedPtr;
    __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    UVar2 = UnityEngine.Bounds::get_center(__this_00,in_stack_ffffff94);
    if (method_15 != (UnityEngine_Camera *)0x0) {
      UVar2 = UnityEngine.Camera::WorldToScreenPoint(&UStack_64,UVar2,method_15);
      UnityEngine.Vector2::op_Implicit(apvStackY_8c + 8,UVar2,(void *)0x0);
      (__this->mScreenPos).x = (float)in_stack_ffffff94;
      (__this->mScreenPos).y = fStack_68;
      return;
    }
  }
  __this_06 = (UIScrollBar *)func_0x00e899f0();
  uStackY_78 = 0x3b0f5;
  pUStackY_84 = __this;
  pfStackY_80 = &fStack_34;
  ppvStackY_7c = apvStackY_8c + 0x21;
  if (cRam0141bf5c == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c7fc;
    fVar18 = extraout_s0_03;
    fVar19 = extraout_s1_09;
    fVar20 = extraout_s2_03;
    fVar21 = extraout_s3_01;
  }
  else {
    iVar7 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar7;
    cRam0141bf5c = '\x01';
    fVar18 = extraout_s0_04;
    fVar19 = extraout_s1_10;
    fVar20 = extraout_s2_04;
    fVar21 = extraout_s3_02;
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)PTR_DAT_0127c7fc;
    fVar18 = extraout_s0_05;
    fVar19 = extraout_s1_11;
    fVar20 = extraout_s2_05;
    fVar21 = extraout_s3_03;
  }
  puVar3 = PTR_DAT_0127c7fc;
  __this_06->mCam = *(UnityEngine_Camera **)(*(int *)(iVar7 + 0x50) + 0x40);
  if (*(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x48) != 0) {
    UVar1.y = fVar19;
    UVar1.x = fVar18;
    b.y = fVar21;
    b.x = fVar20;
    UVar1 = UnityEngine.Vector2::op_Addition(apvStackY_8c,UVar1,b,(void *)0x0);
    Reposition(__this_06,UVar1,apvStackY_8c[0]);
    return;
  }
  pvVar14 = (void *)func_0x00e899f0();
  if (cRam0141bf60 == '\0') {
    uVar6 = func_0x00e8e7f8(0x5b);
    *(undefined4 *)PTR_DAT_0127c620 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5d);
    *(undefined4 *)PTR_DAT_0127c89c = uVar6;
    uVar6 = func_0x00e8e864(0x89);
    *(undefined4 *)PTR_DAT_0127c848 = uVar6;
    uVar6 = func_0x00e8e864(0x8a);
    *(undefined4 *)PTR_DAT_0127c840 = uVar6;
    uVar6 = func_0x00e8e864(0x8b);
    *(undefined4 *)PTR_DAT_0127c84c = uVar6;
    uVar6 = func_0x00e8e864(0x8c);
    *(undefined4 *)PTR_DAT_0127c844 = uVar6;
    cRam0141bf60 = '\x01';
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar14 + 0x10),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar4) {
    if (*(UnityEngine_Component **)((int)pvVar14 + 0x10) == (UnityEngine_Component *)0x0)
    goto LAB_0003b3ec;
    pUVar10 = UnityEngine.Component::get_collider
                        (*(UnityEngine_Component **)((int)pvVar14 + 0x10),(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if (*(UnityEngine_Component **)((int)pvVar14 + 0x10) == (UnityEngine_Component *)0x0)
      goto LAB_0003b3ec;
      pUVar11 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)((int)pvVar14 + 0x10),(void *)0x0);
      pUVar12 = UIEventListener::Get(pUVar11,pUVar11,method_12);
      puVar3 = PTR_DAT_0127c620;
      if (pUVar12 == (UIEventListener *)0x0) goto LAB_0003b3ec;
      pUVar15 = pUVar12->onPress;
      puVar17 = *(undefined4 **)PTR_DAT_0127c848;
      pSVar13 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c620);
      pSVar13->method_ptr = (void *)*puVar17;
      pSVar13->m_target = pvVar14;
      pSVar13->method = puVar17;
      pSVar13 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar15,pSVar13,(void *)0x0)
      ;
      pUVar15 = (UIEventListener_BoolDelegate *)func_0x00031b08(pSVar13,*(undefined4 *)puVar3);
      pUVar12->onPress = pUVar15;
      puVar3 = PTR_DAT_0127c89c;
      pUVar16 = pUVar12->onDrag;
      puVar17 = *(undefined4 **)PTR_DAT_0127c840;
      pSVar13 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c89c);
      pSVar13->method_ptr = (void *)*puVar17;
      pSVar13->m_target = pvVar14;
      pSVar13->method = puVar17;
      pSVar13 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar16,pSVar13,(void *)0x0)
      ;
      pUVar16 = (UIEventListener_VectorDelegate *)func_0x00031b08(pSVar13,*(undefined4 *)puVar3);
      pUVar12->onDrag = pUVar16;
    }
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar14 + 0x14),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar4) {
    if (*(UnityEngine_Component **)((int)pvVar14 + 0x14) == (UnityEngine_Component *)0x0)
    goto LAB_0003b3ec;
    pUVar10 = UnityEngine.Component::get_collider
                        (*(UnityEngine_Component **)((int)pvVar14 + 0x14),(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if (*(UnityEngine_Component **)((int)pvVar14 + 0x14) == (UnityEngine_Component *)0x0) {
LAB_0003b3ec:
        uVar27 = func_0x00e899f0();
        iVar7 = (int)uVar27;
        *(undefined4 *)(iVar7 + 8) = *extraout_r2;
        *(int *)(iVar7 + 0x10) = (int)((ulonglong)uVar27 >> 0x20);
        *(undefined4 **)(iVar7 + 0x14) = extraout_r2;
        return;
      }
      pUVar11 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)((int)pvVar14 + 0x14),(void *)0x0);
      pUVar12 = UIEventListener::Get(pUVar11,pUVar11,method_13);
      puVar3 = PTR_DAT_0127c620;
      if (pUVar12 == (UIEventListener *)0x0) goto LAB_0003b3ec;
      pUVar15 = pUVar12->onPress;
      puVar17 = *(undefined4 **)PTR_DAT_0127c84c;
      pSVar13 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c620);
      pSVar13->method_ptr = (void *)*puVar17;
      pSVar13->m_target = pvVar14;
      pSVar13->method = puVar17;
      pSVar13 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar15,pSVar13,(void *)0x0)
      ;
      pUVar15 = (UIEventListener_BoolDelegate *)func_0x00031b08(pSVar13,*(undefined4 *)puVar3);
      pUVar12->onPress = pUVar15;
      puVar3 = PTR_DAT_0127c89c;
      pUVar16 = pUVar12->onDrag;
      puVar17 = *(undefined4 **)PTR_DAT_0127c844;
      pSVar13 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c89c);
      pSVar13->method_ptr = (void *)*puVar17;
      pSVar13->m_target = pvVar14;
      pSVar13->method = puVar17;
      pSVar13 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar16,pSVar13,(void *)0x0)
      ;
      pUVar16 = (UIEventListener_VectorDelegate *)func_0x00031b08(pSVar13,*(undefined4 *)puVar3);
      pUVar12->onDrag = pUVar16;
    }
  }
  fStackY_fc = 0.0;
  uStackY_104 = 0;
  uStackY_10c = 0;
  fStackY_100 = 0.0;
  uStackY_108 = 0;
  uStackY_110 = 0;
  *(undefined1 *)((int)pvVar14 + 0x2c) = 0;
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar14 + 0x10),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar4) {
    return;
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar14 + 0x14),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar4) {
    return;
  }
  fVar18 = UnityEngine.Mathf::Clamp01((void *)0x0,value_03,*(void **)((int)pvVar14 + 0x24));
  *(undefined4 *)((int)pvVar14 + 0x24) = extraout_r0;
  UnityEngine.Mathf::Clamp01((void *)0x0,fVar18,*(void **)((int)pvVar14 + 0x20));
  *(undefined4 *)((int)pvVar14 + 0x20) = extraout_r0_00;
  if (*(int *)((int)pvVar14 + 0x10) != 0) {
    func_0x00e97d5c(&uStackY_f8,0xe);
    (*(code *)*puStackY_f4)(&uStackY_120,uStackY_f8);
    if (*(int *)((int)pvVar14 + 0x14) != 0) {
      uVar28 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uStackY_120);
      uVar27 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uStackY_11c);
      uVar6 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
      func_0x00e97d5c(&uStackY_f8,0xe);
      (*(code *)*puStackY_f4)(&pvStackY_130,uStackY_f8);
      if (*(UIWidget **)((int)pvVar14 + 0x10) != (UIWidget *)0x0) {
        uVar25 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),pvStackY_130);
        uVar24 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStackY_12c);
        uVar23 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStackY_128);
        uVar22 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStackY_124);
        pUVar8 = UIWidget::get_cachedTransform(*(UIWidget **)((int)pvVar14 + 0x10),method_00);
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_localScale
                            ((UnityEngine_Transform *)(auStackY_148 + 0xc),pUVar8);
          uVar26 = FloatVectorSub(CONCAT44(UVar2.y,auStackY_148._12_4_),uVar28,2,0x20);
          uVar26 = FloatVectorSub(uVar26,CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),uStackY_118),2
                                  ,0x20);
          UnityEngine.Mathf::Max
                    ((void *)0x0,(float)uVar26,(float)((ulonglong)uVar26 >> 0x20),(void *)0x0);
          if ((*(UIWidget **)((int)pvVar14 + 0x10) != (UIWidget *)0x0) &&
             (pUVar8 = UIWidget::get_cachedTransform(*(UIWidget **)((int)pvVar14 + 0x10),method_01),
             pUVar8 != (UnityEngine_Transform *)0x0)) {
            UVar2 = UnityEngine.Transform::get_localScale
                              ((UnityEngine_Transform *)auStackY_148,pUVar8);
            uVar26 = FloatVectorSub(CONCAT44(UVar2.y,auStackY_148._4_4_),uVar27,2,0x20);
            uVar26 = FloatVectorSub(uVar26,CONCAT44(uVar6,uStackY_114),2,0x20);
            fVar18 = UnityEngine.Mathf::Max
                               ((void *)0x0,(float)uVar26,(float)((ulonglong)uVar26 >> 0x20),
                                (void *)0x0);
            __this_01.y = extraout_s1;
            __this_01.x = fVar18;
            UnityEngine.Vector2::_ctor(__this_01,x,y,&fStackY_100);
            uVar26 = FloatVectorSub(0x3f8000003f800000,
                                    CONCAT44(uVar6,*(undefined4 *)((int)pvVar14 + 0x20)),2,0x20);
            fVar18 = (float)uVar26;
            if (*(int *)((int)pvVar14 + 0x18) == 0) {
              UVar1 = (UnityEngine_Vector2)
                      FloatVectorMult(CONCAT44(extraout_s1_00,fStackY_100),
                                      CONCAT44(y_00,*(float *)((int)pvVar14 + 0x24)),2,0x20);
              UnityEngine.Vector2::_ctor(UVar1,*(float *)((int)pvVar14 + 0x24),y_00,&uStackY_108);
              if (*(UIWidget **)((int)pvVar14 + 0x14) != (UIWidget *)0x0) {
                UIWidget::set_pivot(*(UIWidget **)((int)pvVar14 + 0x14),3,method_10);
                if (*(UIWidget **)((int)pvVar14 + 0x10) != (UIWidget *)0x0) {
                  UIWidget::set_pivot(*(UIWidget **)((int)pvVar14 + 0x10),3,method_11);
                  if (*(UIWidget **)((int)pvVar14 + 0x10) != (UIWidget *)0x0) {
                    pUVar8 = UIWidget::get_cachedTransform
                                       (*(UIWidget **)((int)pvVar14 + 0x10),method_05);
                    UVar2 = UnityEngine.Vector3::get_zero(apvStackY_154,(void *)0x0);
                    if (pUVar8 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::set_localPosition(pUVar8,UVar2,apvStackY_154[0]);
                      if (*(UIWidget **)((int)pvVar14 + 0x14) != (UIWidget *)0x0) {
                        pUVar8 = UIWidget::get_cachedTransform
                                           (*(UIWidget **)((int)pvVar14 + 0x14),method_06);
                        uVar28 = FloatVectorSub(uVar28,uVar25,2,0x20);
                        uVar27 = FloatVectorSub(CONCAT44(x_01,fStackY_100),
                                                CONCAT44(extraout_s1_05,uStackY_108),2,0x20);
                        uStackY_15c = 0;
                        pvStackY_160 = (void *)0x0;
                        uStackY_158 = 0;
                        uVar27 = FloatVectorMult(uVar26,uVar27,2,0x20);
                        uVar27 = FloatVectorAdd(uVar28,uVar27,2);
                        UVar2.z = fStackY_100;
                        UVar2.x = (float)(int)uVar27;
                        UVar2.y = (float)(int)((ulonglong)uVar27 >> 0x20);
                        UnityEngine.Vector3::_ctor(UVar2,x_01,y_03,z_01,&pvStackY_160);
                        if (pUVar8 != (UnityEngine_Transform *)0x0) {
                          value.y = (float)extraout_s1_06;
                          value.x = (float)extraout_s0_01;
                          value.z = extraout_s2_01;
                          UnityEngine.Transform::set_localPosition(pUVar8,value,pvStackY_160);
                          if (*(UIWidget **)((int)pvVar14 + 0x14) != (UIWidget *)0x0) {
                            pUVar8 = UIWidget::get_cachedTransform
                                               (*(UIWidget **)((int)pvVar14 + 0x14),method_07);
                            uVar27 = FloatVectorAdd(uVar25,CONCAT44(extraout_s1_07,uStackY_108),2);
                            uVar28 = FloatVectorAdd(uVar24,CONCAT44(extraout_s3_00,uStackY_104),2);
                            uStackY_168 = 0;
                            pvStackY_16c = (void *)0x0;
                            uVar27 = FloatVectorAdd(uVar23,uVar27,2);
                            uStackY_164 = 0;
                            uVar28 = FloatVectorAdd(uVar22,uVar28,2);
                            __this_03.z = (float)uVar28;
                            __this_03.x = (float)(int)uVar27;
                            __this_03.y = (float)(int)((ulonglong)uVar27 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_03,(float)((ulonglong)uVar28 >> 0x20),y_04,z_02,
                                       &pvStackY_16c);
                            if (pUVar8 != (UnityEngine_Transform *)0x0) {
                              value_00.y = (float)extraout_s1_08;
                              value_00.x = (float)extraout_s0_02;
                              value_00.z = extraout_s2_02;
                              UnityEngine.Transform::set_localScale(pUVar8,value_00,pvStackY_16c);
                              if (0.999 <= fVar18) {
                                return;
                              }
                              if (fVar18 <= 0.001) {
                                return;
                              }
                              if (*(int *)((int)pvVar14 + 0x14) != 0) goto LAB_0003a7b6;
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
              uVar28 = FloatVectorMult(CONCAT44(y_00,fStackY_fc),
                                       CONCAT44(extraout_s5,*(undefined4 *)((int)pvVar14 + 0x24)),2,
                                       0x20);
              __this_02.y = extraout_s1_00;
              __this_02.x = fStackY_100;
              UnityEngine.Vector2::_ctor
                        (__this_02,(float)uVar28,(float)((ulonglong)uVar28 >> 0x20),&uStackY_110);
              if (*(UIWidget **)((int)pvVar14 + 0x14) != (UIWidget *)0x0) {
                UIWidget::set_pivot(*(UIWidget **)((int)pvVar14 + 0x14),1,method_08);
                if (*(UIWidget **)((int)pvVar14 + 0x10) != (UIWidget *)0x0) {
                  UIWidget::set_pivot(*(UIWidget **)((int)pvVar14 + 0x10),1,method_09);
                  if (*(UIWidget **)((int)pvVar14 + 0x10) != (UIWidget *)0x0) {
                    pUVar8 = UIWidget::get_cachedTransform
                                       (*(UIWidget **)((int)pvVar14 + 0x10),method_02);
                    UVar2 = UnityEngine.Vector3::get_zero(apvStackY_178,(void *)0x0);
                    if (pUVar8 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::set_localPosition(pUVar8,UVar2,apvStackY_178[0]);
                      if (*(UIWidget **)((int)pvVar14 + 0x14) != (UIWidget *)0x0) {
                        pUVar8 = UIWidget::get_cachedTransform
                                           (*(UIWidget **)((int)pvVar14 + 0x14),method_03);
                        uVar28 = FloatVectorSub(uVar24,uVar27,2,0x20);
                        uVar27 = FloatVectorSub(CONCAT44(x_00,fStackY_fc),
                                                CONCAT44(extraout_s1_01,uStackY_10c),2,0x20);
                        uStackY_180 = 0;
                        pvStackY_184 = (void *)0x0;
                        uStackY_17c = 0;
                        uVar27 = FloatVectorMult(uVar26,uVar27,2,0x20);
                        uVar27 = FloatVectorSub(uVar28,uVar27,2,0x20);
                        __this_04.z = fStackY_fc;
                        __this_04.x = (float)(int)uVar27;
                        __this_04.y = (float)(int)((ulonglong)uVar27 >> 0x20);
                        UnityEngine.Vector3::_ctor(__this_04,x_00,y_01,z,&pvStackY_184);
                        if (pUVar8 != (UnityEngine_Transform *)0x0) {
                          value_01.y = (float)extraout_s1_02;
                          value_01.x = (float)extraout_s0;
                          value_01.z = extraout_s2;
                          UnityEngine.Transform::set_localPosition(pUVar8,value_01,pvStackY_184);
                          if (*(UIWidget **)((int)pvVar14 + 0x14) != (UIWidget *)0x0) {
                            pUVar8 = UIWidget::get_cachedTransform
                                               (*(UIWidget **)((int)pvVar14 + 0x14),method_04);
                            uVar27 = FloatVectorAdd(uVar25,CONCAT44(extraout_s1_03,uStackY_110),2);
                            uVar28 = FloatVectorAdd(uVar24,CONCAT44(extraout_s3,uStackY_10c),2);
                            uStackY_18c = 0;
                            pvStackY_190 = (void *)0x0;
                            uVar27 = FloatVectorAdd(uVar23,uVar27,2);
                            uStackY_188 = 0;
                            uVar28 = FloatVectorAdd(uVar22,uVar28,2);
                            __this_05.z = (float)uVar28;
                            __this_05.x = (float)(int)uVar27;
                            __this_05.y = (float)(int)((ulonglong)uVar27 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_05,(float)((ulonglong)uVar28 >> 0x20),y_02,z_00,
                                       &pvStackY_190);
                            if (pUVar8 != (UnityEngine_Transform *)0x0) {
                              value_02.y = (float)extraout_s1_04;
                              value_02.x = (float)extraout_s0_00;
                              value_02.z = extraout_s2_00;
                              UnityEngine.Transform::set_localScale(pUVar8,value_02,pvStackY_190);
                              if (0.999 <= fVar18) {
                                return;
                              }
                              if (fVar18 <= 0.001) {
                                return;
                              }
                              if (*(int *)((int)pvVar14 + 0x14) != 0) {
LAB_0003a7b6:
                                func_0x00e97d5c(&uStackY_f8,0xb);
                                (*(code *)*puStackY_f4)(uStackY_f8);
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
