// UIDraggableCamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIDraggableCamera__ConstrainToBounds (UIDraggableCamera_o* __this, bool immediate, const MethodInfo* method);
// RVA 0x30854

/* WARNING: Instruction at (ram,0x0003506c) overlaps instruction at (ram,0x0003506a)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDraggableCamera::ConstrainToBounds(UIDraggableCamera *__this,bool immediate,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Vector2 a;
  UnityEngine_Vector3 __this_03;
  UnityEngine_Vector3 __this_04;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 __this_05;
  UnityEngine_Vector3 position_00;
  UnityEngine_Vector3 __this_06;
  UnityEngine_Vector3 position_01;
  UnityEngine_Vector3 position_02;
  UnityEngine_Vector3 point;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  float extraout_r0_01;
  UnityEngine_GameObject *pUVar4;
  SpringPosition *pSVar5;
  undefined4 uVar6;
  Prime31_ThreadingCallbackHelper *x;
  undefined8 *puVar7;
  void *pvVar8;
  int iVar9;
  undefined8 *extraout_r0_02;
  undefined4 extraout_r0_03;
  UnityEngine_GUILayer *pUVar10;
  float extraout_r0_04;
  float extraout_r0_05;
  undefined4 *puVar11;
  UnityEngine_GameObject *__this_07;
  void *method_00;
  undefined *method_01;
  UnityEngine_Vector2 *extraout_r1;
  UnityEngine_Vector2 *extraout_r1_00;
  UnityEngine_Vector2 *velocity;
  UnityEngine_Vector2 *extraout_r1_01;
  UnityEngine_Vector2 *velocity_00;
  void *__this_08;
  void *extraout_r2;
  UIWidget *__this_09;
  void *method_02;
  undefined4 *extraout_r2_00;
  undefined4 *puVar12;
  UnityEngine_Transform *extraout_r3;
  void *method_03;
  undefined4 extraout_r3_00;
  UnityEngine_Transform *pUVar13;
  uint uVar14;
  UIWidget *__this_10;
  UIDraggableCamera *__this_11;
  UnityEngine_Bounds *__return_storage_ptr__;
  void *pvVar15;
  float fVar16;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  UnityEngine_Transform *unaff_r11;
  char cVar17;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float fVar18;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  float extraout_s1_08;
  float extraout_s1_09;
  float fVar19;
  float extraout_s1_10;
  float extraout_s1_11;
  undefined4 extraout_s1_12;
  float extraout_s2;
  float extraout_s2_00;
  float d;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float d_00;
  float extraout_s2_07;
  float strength;
  float extraout_s2_08;
  float extraout_s2_09;
  float d_01;
  float extraout_s2_10;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float strength_00;
  float x_00;
  float x_01;
  float x_02;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float x_03;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  float x_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  float x_05;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  float extraout_s3_11;
  float deltaTime;
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  float extraout_s3_14;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 extraout_d2_05;
  undefined8 extraout_d2_06;
  undefined8 extraout_d2_07;
  undefined8 extraout_d2_08;
  undefined8 extraout_d2_09;
  undefined8 extraout_d2_10;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined8 unaff_d11;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 rhs_00;
  UnityEngine_Vector3 rhs_01;
  UnityEngine_Vector3 rhs_02;
  UnityEngine_Vector3 rhs_03;
  UnityEngine_Vector3 rhs_04;
  UnityEngine_Vector3 rhs_05;
  UnityEngine_Vector3 rhs_06;
  UnityEngine_Vector3 size;
  UnityEngine_Vector3 size_00;
  UnityEngine_Vector3 b_03;
  undefined4 uStackY_33c;
  undefined4 uStackY_338;
  undefined4 uStackY_334;
  undefined4 uStackY_330;
  undefined1 auStackY_32c [8];
  undefined4 uStackY_324;
  undefined4 uStackY_320;
  undefined8 uStackY_31c;
  UnityEngine_Transform *pUStackY_314;
  undefined4 uStackY_310;
  UnityEngine_Transform *pUStackY_30c;
  undefined1 *puStackY_308;
  UnityEngine_Bounds *pUStackY_304;
  float fStackY_300;
  void *****pppppvStackY_2fc;
  undefined4 uStackY_2f8;
  float fStackY_2f4;
  undefined4 uStackY_2f0;
  undefined4 uStackY_2ec;
  undefined4 uStackY_2e8;
  undefined4 uStackY_2e4;
  undefined1 auStackY_2e0 [8];
  UnityEngine_Bounds UStackY_2d8;
  void *apvStackY_2c0 [3];
  undefined4 uStackY_2b4;
  undefined4 uStackY_2b0;
  undefined4 uStackY_2ac;
  undefined1 auStackY_2a8 [8];
  UnityEngine_Transform UStackY_2a0;
  float fStackY_290;
  undefined4 uStackY_28c;
  undefined4 uStackY_288;
  undefined8 uStackY_284;
  UnityEngine_Transform UStackY_27c;
  UnityEngine_GameObject *pUStackY_26c;
  void ****ppppvStackY_268;
  undefined4 uStackY_264;
  undefined4 uStack_224;
  uint uStack_220;
  void *pvStack_21c;
  undefined1 auStack_218 [8];
  float fStack_210;
  undefined1 auStack_20c [8];
  float fStack_204;
  UnityEngine_Transform UStack_200;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined1 auStack_1e8 [8];
  float fStack_1e0;
  undefined1 auStack_1dc [8];
  float fStack_1d4;
  UnityEngine_Transform UStack_1d0;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined1 auStack_1b8 [8];
  float fStack_1b0;
  undefined1 auStack_1ac [8];
  float fStack_1a4;
  UnityEngine_Transform UStack_1a0;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined1 auStack_188 [8];
  float fStack_180;
  undefined1 auStack_17c [8];
  float fStack_174;
  UnityEngine_Transform UStack_170;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  UIWidget UStack_150;
  void ***pppvStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  UIDraggableCamera *pUStack_88;
  UnityEngine_GameObject *pUStack_84;
  undefined4 uStack_80;
  void **ppvStack_7c;
  undefined4 uStack_78;
  void *pvStack_74;
  void *pvStack_70;
  UIDraggableCamera *pUStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  void *apvStack_60 [2];
  void *pvStack_58;
  UnityEngine_Transform UStack_54;
  undefined1 auStack_3c [20];
  undefined4 uStack_28;
  undefined8 uStack_24;
  void *pvStack_1c;
  
  pvVar15 = (void *)0x0;
  uStack_24 = 0;
  pvStack_1c = (void *)0x0;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mTrans,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar3) goto LAB_0003494e;
  pvVar15 = (void *)0x0;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->rootForBounds,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) goto LAB_0003494e;
  UVar2 = CalculateConstrainOffset((UIDraggableCamera *)(auStack_3c + 0xc),__this);
  pvStack_1c = (void *)uStack_28;
  pvVar15 = (void *)0x0;
  uStack_24 = auStack_3c._12_8_;
  UnityEngine.Vector3::get_magnitude(UVar2,&uStack_24);
  if (extraout_r0_01 <= 0.0) goto LAB_0003494e;
  if (immediate) {
    pUVar13 = __this->mTrans;
    pUVar4 = (UnityEngine_GameObject *)0x1;
    __this = (UIDraggableCamera *)0x0;
    if (pUVar13 != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_3c,pUVar13);
      pvStack_74 = (void *)auStack_3c._8_4_;
      pvStack_70 = (void *)(undefined4)uStack_24;
      pUStack_6c = uStack_24._4_4_;
      uStack_68 = pvStack_1c;
      uStack_64 = 0;
      b_01.y = (undefined4)extraout_d2;
      b_01.x = (float)extraout_s3;
      b_01.z = (float)((ulonglong)extraout_d2 >> 0x20);
      UVar2 = UnityEngine.Vector3::op_Subtraction
                        (&UStack_54.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b_01,(void *)0x0);
      pvStack_74 = (void *)0x0;
      UnityEngine.Transform::set_position
                (pUVar13,UVar2,UStack_54.m_UnityRuntimeReferenceData.cachedPtr);
LAB_0003494c:
      pvVar15 = (void *)0x1;
LAB_0003494e:
      return SUB41(pvVar15,0);
    }
  }
  else {
    unaff_r8 = 0;
    pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (__this->mTrans != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position(&UStack_54,__this->mTrans);
      pvVar15 = pvStack_1c;
      __this = uStack_24._4_4_;
      pvStack_74 = (void *)UStack_54.m_UnityRuntimeReferenceData.instanceID;
      pvStack_70 = (void *)(undefined4)uStack_24;
      pUStack_6c = uStack_24._4_4_;
      uStack_68 = pvStack_1c;
      uStack_64 = 0;
      b_02.y = (undefined4)extraout_d2_00;
      b_02.x = (float)extraout_s3_00;
      b_02.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
      UVar2 = UnityEngine.Vector3::op_Subtraction(apvStack_60,UVar2,b_02,(void *)0x0);
      pvStack_74 = pvStack_58;
      pvStack_70 = (void *)0x41500000;
      pSVar5 = SpringPosition::Begin(pvStack_58,pUVar4,UVar2,strength_00,apvStack_60[0]);
      if (pSVar5 != (SpringPosition *)0x0) {
        pSVar5->worldSpace = true;
        pSVar5->ignoreTimeScale = true;
        goto LAB_0003494c;
      }
    }
  }
  func_0x00e899f0();
  uStack_78 = 0x3495d;
  uStack_8c = unaff_r8;
  pUStack_88 = __this;
  pUStack_84 = pUVar4;
  uStack_80 = pvVar15;
  ppvStack_7c = apvStack_60 + 0x16;
  if (cRam0141c130 == '\0') {
    uVar6 = func_0x00e8e864(0x800000c1);
    *(undefined4 *)PTR_DAT_0127c720 = uVar6;
    uVar6 = func_0x00e8e864(0x800000c2);
    *(undefined4 *)PTR_DAT_0127c6fc = uVar6;
    cRam0141c130 = '\x01';
  }
  if (__this_07 != (UnityEngine_GameObject *)0x0) {
    x = (Prime31_ThreadingCallbackHelper *)
        UnityEngine.GameObject::GetComponent<SpriteRenderer>(__this_07,*(void **)PTR_DAT_0127c720);
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      x = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                    (__this_07,*(void **)PTR_DAT_0127c6fc);
    }
    if (x != (Prime31_ThreadingCallbackHelper *)0x0) {
      x[1].m_UnityRuntimeReferenceData.cachedPtr = extraout_r2;
      x[1]._actions = extraout_r3;
      x[1]._currentActions = pvStack_74;
      x[2].klass = pvStack_70;
      x[2]._actions = (void *)0x0;
      bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)x,(void *)0x0);
      if (!bVar3) {
        x[3].klass = (void *)0x0;
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)x,true,(void *)0x0);
      }
      return SUB41(x,0);
    }
  }
  puVar7 = (undefined8 *)func_0x00e899f0();
  uStack_90 = 0x34a2b;
  pppvStack_94 = &ppvStack_7c;
  if (cRam0141c00c == '\0') {
    uVar6 = func_0x00e8e864(0x8000009b);
    *(undefined4 *)PTR_DAT_0127c6ac = uVar6;
    cRam0141c00c = '\x01';
  }
  auVar20 = (undefined1  [16])0x0;
  UStack_150.mDiffRot.y = 0.0;
  UStack_150.mDiffRot.x = 0.0;
  UStack_150.mDiffPos.y = 0.0;
  UStack_150.mDiffPos.x = 0.0;
  UStack_150.mPivot = 0;
  UStack_150.mDepth = 0;
  UStack_150.mTrans = (UnityEngine_Transform *)0x0;
  UStack_150.mPanel = (UIPanel *)0x0;
  UStack_150.mGo = (UnityEngine_GameObject *)0x0;
  UStack_150.mDiffRot.z = 0.0;
  UStack_150.mDiffPos.z = 0.0;
  UStack_150.mChanged = false;
  UStack_150.mPlayMode = false;
  UStack_150._58_2_ = 0;
  __this_10 = __this_09;
  pvVar15 = (void *)0x141c00c;
  pUVar4 = __this_07;
  pUVar13 = extraout_r3;
  if ((__this_09 != (UIWidget *)0x0) &&
     (pvVar8 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                         ((UnityEngine_Component *)__this_09,*(void **)PTR_DAT_0127c6ac),
     pvVar15 = pvVar8, pvVar8 != (void *)0x0)) {
    if (*(int *)((int)pvVar8 + 0xc) == 0) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_150.mColor.g,__this_09);
      UVar2 = UnityEngine.Vector3::get_zero(&UStack_150.mMat,(void *)0x0);
      *puVar7 = auVar20._0_8_;
      puVar7[1] = auVar20._8_8_;
      *(undefined4 *)(puVar7 + 2) = 0;
      *(undefined4 *)((int)puVar7 + 0x14) = 0;
      __this_00.m_Extents.z = (float)UStack_150.mTex;
      __this_00.m_Extents.y = (float)UStack_150.mMat;
      __this_00.m_Center.y = UStack_150.mColor.g;
      __this_00.m_Center.x = (float)puVar7;
      __this_00.m_Center.z = UStack_150.mColor.b;
      __this_00.m_Extents.x = UStack_150.mColor.a;
      size_00.y = (undefined4)extraout_d2_09;
      size_00.x = (float)extraout_s3_10;
      size_00.z = (float)((ulonglong)extraout_d2_09 >> 0x20);
      UnityEngine.Bounds::_ctor(__this_00,UVar2,size_00,(void *)UStack_150.mColor.r);
      puVar7 = extraout_r0_02;
    }
    else {
      unaff_r10 = 0;
      UVar2.y = (float)extraout_s1;
      UVar2.x = (float)extraout_s0;
      UVar2.z = extraout_s2;
      UnityEngine.Vector3::_ctor
                (UVar2,x_00,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20),
                 &UStack_150.mDiffRot);
      __this_03.y = (float)extraout_s1_00;
      __this_03.x = (float)extraout_s0_00;
      __this_03.z = extraout_s2_00;
      UnityEngine.Vector3::_ctor
                (__this_03,x_01,(float)extraout_d2_02,(float)((ulonglong)extraout_d2_02 >> 0x20),
                 &UStack_150.mDiffPos);
      iVar9 = *(int *)((int)pvVar8 + 0xc);
      if (0 < iVar9) {
        auVar20._0_8_ = 0x3f0000003f000000;
        uVar14 = 0;
        do {
          if (*(uint *)((int)pvVar8 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_10 = *(UIWidget **)((int)pvVar8 + uVar14 * 4 + 0x10);
          pvVar15 = pvVar8;
          if (__this_10 == (UIWidget *)0x0) goto LAB_00034e58;
          func_0x00e97d5c(&UStack_150.mDiffRot.w,0xc,__this_10);
          (**(code **)UStack_150.mDiffScale.x)
                    (&UStack_150.m_UnityRuntimeReferenceData,UStack_150.mDiffRot.w);
          pUVar4 = UStack_150.m_UnityRuntimeReferenceData.cachedPtr;
          pvVar15 = (void *)UStack_150.m_UnityRuntimeReferenceData.instanceID;
          UVar1 = UIWidget::get_pivotOffset(&UStack_150,__this_10);
          auVar21._12_4_ = auVar20._12_4_;
          auVar21._0_8_ = auVar20._0_8_;
          auVar21._8_4_ = UStack_150.klass;
          uVar6 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
          uVar23 = CONCAT44(uVar6,UStack_150.monitor);
          UnityEngine.Vector2::op_Multiply(&uStack_158,UVar1,d,(void *)0x0);
          auVar20._0_8_ = auVar21._0_8_;
          uVar24 = FloatVectorAdd(auVar21._8_8_,auVar20._0_8_,2);
          auVar20._12_4_ = auVar21._12_4_;
          auVar20._8_4_ = uStack_158;
          uVar25 = FloatVectorAdd(uVar23,0xbf000000bf000000,2);
          unaff_d11 = CONCAT44(uVar6,uStack_154);
          uVar23 = FloatVectorMult(CONCAT44(pvVar15,pvVar15),uVar24,2,0x20);
          uVar24 = FloatVectorMult(CONCAT44(pUVar4,pUVar4),uVar25,2,0x20);
          uVar25 = FloatVectorSub(uVar23,auVar20._8_8_,2,0x20);
          FloatVectorSub(uVar24,unaff_d11,2,0x20);
          unaff_r11 = UIWidget::get_cachedTransform(__this_10,method_00);
          pUVar13 = (UnityEngine_Transform *)uVar25;
          uStack_160 = 0;
          UStack_170.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          uStack_15c = 0;
          __this_04.y = (float)extraout_s1_01;
          __this_04.x = (float)extraout_s0_01;
          __this_04.z = extraout_s2_01;
          UnityEngine.Vector3::_ctor
                    (__this_04,x_02,(float)extraout_d2_03,(float)((ulonglong)extraout_d2_03 >> 0x20)
                     ,&UStack_170.m_UnityRuntimeReferenceData.cachedPtr);
          if (unaff_r11 == (UnityEngine_Transform *)0x0) goto LAB_00034e58;
          position.y = (float)extraout_s1_02;
          position.x = (float)extraout_s0_02;
          position.z = extraout_s2_02;
          UVar2 = UnityEngine.Transform::TransformPoint(&UStack_170,position,unaff_r11);
          rhs.y = (undefined4)extraout_d2_04;
          rhs.x = (float)extraout_s3_01;
          rhs.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
          UVar2 = UnityEngine.Vector3::Max(auStack_17c,UVar2,rhs,(void *)0x0);
          UStack_150.mDiffPos.z = fStack_174;
          UStack_150.mDiffPos.x = auStack_17c._0_4_;
          UStack_150.mDiffPos.y = auStack_17c._4_4_;
          rhs_00.y = (undefined4)rhs._4_8_;
          rhs_00.x = (float)extraout_s3_02;
          rhs_00.z = (float)((ulonglong)rhs._4_8_ >> 0x20);
          UVar2 = UnityEngine.Vector3::Min(auStack_188,UVar2,rhs_00,(void *)0x0);
          uVar24 = FloatVectorAdd(uVar24,unaff_d11,2);
          UStack_150.mDiffRot.z = fStack_180;
          uStack_190 = 0;
          UStack_1a0.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          UStack_150.mDiffRot.x = auStack_188._0_4_;
          UStack_150.mDiffRot.y = auStack_188._4_4_;
          uStack_18c = 0;
          __this_05.z = UVar2.z;
          __this_05.x = (float)(int)uVar24;
          __this_05.y = (float)(int)((ulonglong)uVar24 >> 0x20);
          UnityEngine.Vector3::_ctor
                    (__this_05,x_03,(float)rhs_00._4_8_,(float)((ulonglong)rhs_00._4_8_ >> 0x20),
                     &UStack_1a0.m_UnityRuntimeReferenceData.cachedPtr);
          position_00.y = (float)extraout_s1_03;
          position_00.x = (float)extraout_s0_03;
          position_00.z = extraout_s2_03;
          UVar2 = UnityEngine.Transform::TransformPoint(&UStack_1a0,position_00,unaff_r11);
          rhs_01.y = (undefined4)extraout_d2_05;
          rhs_01.x = (float)extraout_s3_03;
          rhs_01.z = (float)((ulonglong)extraout_d2_05 >> 0x20);
          UVar2 = UnityEngine.Vector3::Max(auStack_1ac,UVar2,rhs_01,(void *)0x0);
          UStack_150.mDiffPos.z = fStack_1a4;
          UStack_150.mDiffPos.x = auStack_1ac._0_4_;
          UStack_150.mDiffPos.y = auStack_1ac._4_4_;
          rhs_02.y = (undefined4)rhs_01._4_8_;
          rhs_02.x = (float)extraout_s3_04;
          rhs_02.z = (float)((ulonglong)rhs_01._4_8_ >> 0x20);
          UVar2 = UnityEngine.Vector3::Min(auStack_1b8,UVar2,rhs_02,(void *)0x0);
          uVar23 = FloatVectorAdd(uVar23,auVar20._8_8_,2);
          UStack_150.mDiffRot.z = fStack_1b0;
          uStack_1c0 = 0;
          UStack_1d0.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          UStack_150.mDiffRot.x = auStack_1b8._0_4_;
          UStack_150.mDiffRot.y = auStack_1b8._4_4_;
          uStack_1bc = 0;
          __this_06.z = UVar2.z;
          __this_06.x = (float)(int)uVar23;
          __this_06.y = (float)(int)((ulonglong)uVar23 >> 0x20);
          UnityEngine.Vector3::_ctor
                    (__this_06,x_04,(float)rhs_02._4_8_,(float)((ulonglong)rhs_02._4_8_ >> 0x20),
                     &UStack_1d0.m_UnityRuntimeReferenceData.cachedPtr);
          position_01.y = (float)extraout_s1_04;
          position_01.x = (float)extraout_s0_04;
          position_01.z = extraout_s2_04;
          UVar2 = UnityEngine.Transform::TransformPoint(&UStack_1d0,position_01,unaff_r11);
          rhs_03.y = (undefined4)extraout_d2_06;
          rhs_03.x = (float)extraout_s3_05;
          rhs_03.z = (float)((ulonglong)extraout_d2_06 >> 0x20);
          UVar2 = UnityEngine.Vector3::Max(auStack_1dc,UVar2,rhs_03,(void *)0x0);
          UStack_150.mDiffPos.z = fStack_1d4;
          UStack_150.mDiffPos.x = auStack_1dc._0_4_;
          UStack_150.mDiffPos.y = auStack_1dc._4_4_;
          rhs_04.y = (undefined4)rhs_03._4_8_;
          rhs_04.x = (float)extraout_s3_06;
          rhs_04.z = (float)((ulonglong)rhs_03._4_8_ >> 0x20);
          UVar2 = UnityEngine.Vector3::Min(auStack_1e8,UVar2,rhs_04,(void *)0x0);
          UStack_150.mDiffRot.z = fStack_1e0;
          uStack_1f0 = 0;
          UStack_200.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          UStack_150.mDiffRot.x = auStack_1e8._0_4_;
          UStack_150.mDiffRot.y = auStack_1e8._4_4_;
          uStack_1ec = 0;
          UnityEngine.Vector3::_ctor
                    (UVar2,x_05,(float)rhs_04._4_8_,(float)((ulonglong)rhs_04._4_8_ >> 0x20),
                     &UStack_200.m_UnityRuntimeReferenceData.cachedPtr);
          position_02.y = (float)extraout_s1_05;
          position_02.x = (float)extraout_s0_05;
          position_02.z = extraout_s2_05;
          UVar2 = UnityEngine.Transform::TransformPoint(&UStack_200,position_02,unaff_r11);
          pUVar4 = (UnityEngine_GameObject *)UStack_200.m_UnityRuntimeReferenceData.instanceID;
          rhs_05.y = (undefined4)extraout_d2_07;
          rhs_05.x = (float)extraout_s3_07;
          rhs_05.z = (float)((ulonglong)extraout_d2_07 >> 0x20);
          UVar2 = UnityEngine.Vector3::Max(auStack_20c,UVar2,rhs_05,(void *)0x0);
          pUVar13 = (UnityEngine_Transform *)(auStack_218 + -0x44);
          UStack_150.mDiffPos.z = fStack_204;
          UStack_150.mDiffPos.x = auStack_20c._0_4_;
          UStack_150.mDiffPos.y = auStack_20c._4_4_;
          rhs_06.y = (undefined4)rhs_05._4_8_;
          rhs_06.x = (float)extraout_s3_08;
          rhs_06.z = (float)((ulonglong)rhs_05._4_8_ >> 0x20);
          UnityEngine.Vector3::Min(auStack_218,UVar2,rhs_06,(void *)0x0);
          uVar14 = uVar14 + 1;
          UStack_150.mDiffRot.z = fStack_210;
          UStack_150.mDiffRot.x = auStack_218._0_4_;
          UStack_150.mDiffRot.y = auStack_218._4_4_;
        } while ((int)uVar14 < iVar9);
      }
      fVar18 = UStack_150.mDiffRot.x;
      __this_01.m_Extents.x = UStack_150.mDiffRot.z;
      __this_01.m_Center.z = UStack_150.mDiffRot.y;
      UVar2 = UnityEngine.Vector3::get_zero(&uStack_224,(void *)0x0);
      __this_01.m_Extents.z = (float)uStack_220;
      __this_01.m_Extents.y = (float)uStack_224;
      __this_01.m_Center.y = fVar18;
      __this_01.m_Center.x = (float)&UStack_150.mPivot;
      size.y = (undefined4)extraout_d2_08;
      size.x = (float)extraout_s3_09;
      size.z = (float)((ulonglong)extraout_d2_08 >> 0x20);
      UnityEngine.Bounds::_ctor(__this_01,UVar2,size,pvStack_21c);
      __this_02.m_Extents.x = UStack_150.mDiffPos.z;
      __this_02.m_Center.z = UStack_150.mDiffPos.y;
      __this_02.m_Center.y = UStack_150.mDiffPos.x;
      __this_02.m_Center.x = (float)&UStack_150.mPivot;
      __this_02.m_Extents.y = (float)(int)((ulonglong)uStack_220 << 0x20);
      __this_02.m_Extents.z = (float)(int)(((ulonglong)uStack_220 << 0x20) >> 0x20);
      point.y = (float)extraout_s1_06;
      point.x = (float)extraout_s0_06;
      point.z = extraout_s2_06;
      UnityEngine.Bounds::Encapsulate(__this_02,point,pvStack_21c);
      *puVar7 = UStack_150._40_8_;
      puVar7[1] = UStack_150._48_8_;
      puVar7[2] = CONCAT44(UStack_150.mGo,UStack_150._56_4_);
    }
    return SUB41(puVar7,0);
  }
LAB_00034e58:
  uVar23 = func_0x00e899f0();
  method_01 = (undefined *)((ulonglong)uVar23 >> 0x20);
  __this_11 = (UIDraggableCamera *)uVar23;
  uStackY_264 = 0x34e5d;
  uStackY_284 = auVar20._0_8_;
  UStackY_27c.klass = pUVar13;
  UStackY_27c.monitor = (void *)unaff_r10;
  UStackY_27c.m_UnityRuntimeReferenceData.instanceID = (int)__this_10;
  UStackY_27c.m_UnityRuntimeReferenceData.cachedPtr = pvVar15;
  pUStackY_26c = pUVar4;
  ppppvStackY_268 = &pppvStack_94;
  if (cRam0141bea0 == '\0') {
    uVar6 = func_0x00e8e864(0x8000006d);
    method_01 = PTR_DAT_0127c670;
    *(undefined4 *)PTR_DAT_0127c670 = uVar6;
    cRam0141bea0 = '\x01';
  }
  IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)__this_11,method_01);
  auVar22._8_8_ = auVar20._8_8_;
  auVar22._4_4_ = extraout_r0_03;
  auVar22._0_4_ = extraout_r0_03;
  if (__this_11->mPressed == false) {
    __return_storage_ptr__ = (UnityEngine_Bounds *)&__this_11->mMomentum;
    unaff_r10 = 0;
    UVar1 = (UnityEngine_Vector2)
            FloatVectorMult(CONCAT44(extraout_s1_07,__this_11->mScroll),0x41a0000041a00000,2,0x20);
    fStackY_2f4 = UVar1.x;
    fVar16 = (__this_11->mMomentum).y;
    uStackY_2f0 = 0;
    UVar1 = UnityEngine.Vector2::op_Multiply(&uStackY_28c,UVar1,d_00,(void *)0x0);
    fStackY_2f4 = (float)uStackY_28c;
    uStackY_2f0 = uStackY_288;
    uStackY_2ec = 0;
    b.y = extraout_s3_11;
    b.x = extraout_s2_07;
    UVar1 = UnityEngine.Vector2::op_Addition
                      (&UStackY_2a0.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b,(void *)0x0);
    ((UnityEngine_Vector2 *)__return_storage_ptr__)->x =
         (float)UStackY_2a0.m_UnityRuntimeReferenceData.cachedPtr;
    (__this_11->mMomentum).y = fStackY_290;
    fStackY_2f4 = auVar22._0_4_;
    fVar18 = NGUIMath::SpringLerp
                       (UStackY_2a0.m_UnityRuntimeReferenceData.cachedPtr,UVar1.x,UVar1.y,strength,
                        deltaTime,(void *)__this_11->mScroll);
    __this_11->mScroll = extraout_r0_04;
    UVar1.y = extraout_s1_10;
    UVar1.x = fVar18;
    UnityEngine.Vector2::get_magnitude(UVar1,__return_storage_ptr__);
    fVar18 = 0.01;
    if (0.01 < extraout_r0_05) {
      pUVar13 = __this_11->mTrans;
      if (pUVar13 != (UnityEngine_Transform *)0x0) {
        UVar2 = UnityEngine.Transform::get_localPosition(&UStackY_2a0,pUVar13);
        fStackY_2f4 = auVar22._0_4_;
        UVar1 = NGUIMath::SpringDampen
                          (auStackY_2a8,velocity_00,UVar2.x,UVar2.y,__return_storage_ptr__);
        fStackY_2f4 = 0.0;
        UVar2 = UnityEngine.Vector2::op_Implicit(&uStackY_2b4,UVar1,(void *)0x0);
        fStackY_2f4 = (float)UStackY_2a0.m_UnityRuntimeReferenceData.instanceID;
        uStackY_2f0 = uStackY_2b4;
        uStackY_2ec = uStackY_2b0;
        uStackY_2e8 = uStackY_2ac;
        uStackY_2e4 = 0;
        b_03.y = (undefined4)extraout_d2_10;
        b_03.x = (float)extraout_s3_12;
        b_03.z = (float)((ulonglong)extraout_d2_10 >> 0x20);
        UVar2 = UnityEngine.Vector3::op_Addition(apvStackY_2c0,UVar2,b_03,(void *)0x0);
        fStackY_2f4 = 0.0;
        UnityEngine.Transform::set_localPosition(pUVar13,UVar2,apvStackY_2c0[0]);
        __return_storage_ptr__ = &UStackY_2d8;
        NGUIMath::CalculateAbsoluteWidgetBounds
                  (__return_storage_ptr__,__this_08,__this_11->rootForBounds,method_03);
        (__this_11->mBounds).m_Center.x = UStackY_2d8.m_Center.x;
        (__this_11->mBounds).m_Center.y = UStackY_2d8.m_Center.y;
        *(undefined8 *)&(__this_11->mBounds).m_Center.z = UStackY_2d8._8_8_;
        (__this_11->mBounds).m_Extents.y = UStackY_2d8.m_Extents.y;
        (__this_11->mBounds).m_Extents.z = UStackY_2d8.m_Extents.z;
        bVar3 = __this_11->dragEffect == 0;
        fVar16 = (float)(uint)bVar3;
        bVar3 = ConstrainToBounds(__this_11,bVar3,method_02);
        if (bVar3) {
          return true;
        }
        pUVar10 = UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)__this_11,*(void **)PTR_DAT_0127c670);
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar3) {
          return false;
        }
        __this_11 = (UIDraggableCamera *)0x0;
        if (pUVar10 != (UnityEngine_GUILayer *)0x0) {
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar10,false,(void *)0x0);
          return (bool)extraout_r0;
        }
      }
LAB_00035050:
      cVar17 = '\0';
      puVar11 = (undefined4 *)func_0x00e899f0();
      puVar12 = extraout_r2_00;
      if (cVar17 == '\0') {
        puVar12 = (undefined4 *)0x0;
      }
      puStackY_308 = (undefined1 *)((int)&__this_11[-1].mMomentum.y + 2);
      uStackY_2f8 = 0x35055;
      uStackY_31c = auVar22._0_8_;
      uVar23 = 0x3f8000003f800000;
      uVar24 = FloatVectorMult(CONCAT44(extraout_s3_13,fStackY_2f4),
                               CONCAT44(extraout_s1_12,0x447a0000),2,0x20);
      pvVar15 = (void *)uVar24;
      if (1.0 < fStackY_2f4) {
        pvVar15 = (void *)0x447a0000;
      }
      pUStackY_314 = pUVar13;
      uStackY_310 = unaff_r10;
      pUStackY_30c = unaff_r11;
      pUStackY_304 = __return_storage_ptr__;
      fStackY_300 = fVar16;
      pppppvStackY_2fc = &ppppvStackY_268;
      iVar9 = UnityEngine.Mathf::RoundToInt((void *)0x0,1000.0,pvVar15);
      UVar1 = UnityEngine.Vector2::get_zero(&uStackY_324,(void *)0x0);
      fVar16 = UVar1.y;
      fVar18 = -0.001;
      uVar24 = FloatVectorMult(CONCAT44(extraout_r3_00,extraout_r3_00),CONCAT44(fVar16,0xba83126f),2
                               ,0x20);
      if (0 < iVar9) {
        FloatVectorAdd(uVar24,uVar23,2);
        fVar19 = extraout_s2_08;
        do {
          a.y = fVar16;
          a.x = fVar18;
          UVar1 = UnityEngine.Vector2::op_Multiply(auStackY_32c,a,fVar19,(void *)0x0);
          b_00.y = extraout_s3_14;
          b_00.x = extraout_s2_09;
          UVar1 = UnityEngine.Vector2::op_Addition(&uStackY_334,UVar1,b_00,(void *)0x0);
          uStackY_320 = uStackY_330;
          uStackY_324 = uStackY_334;
          UVar1 = UnityEngine.Vector2::op_Multiply(&uStackY_33c,UVar1,d_01,(void *)0x0);
          fVar18 = UVar1.x;
          fVar16 = UVar1.y;
          iVar9 = iVar9 + -1;
          *puVar12 = uStackY_33c;
          puVar12[1] = uStackY_338;
          fVar19 = extraout_s2_10;
        } while (iVar9 != 0);
      }
      *puVar11 = uStackY_324;
      puVar11[1] = uStackY_320;
      return SUB41(puVar11,0);
    }
    __this_11->mScroll = 0.0;
    velocity = extraout_r1_01;
    fVar19 = extraout_s1_11;
  }
  else {
    pUVar10 = UnityEngine.Component::GetComponent<GUILayer>
                        ((UnityEngine_Component *)__this_11,*(void **)PTR_DAT_0127c670);
    fVar16 = 0.0;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    velocity = extraout_r1;
    fVar18 = extraout_s0_07;
    fVar19 = extraout_s1_08;
    if (bVar3) {
      __return_storage_ptr__ = (UnityEngine_Bounds *)0x0;
      if (pUVar10 == (UnityEngine_GUILayer *)0x0) goto LAB_00035050;
      UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar10,false,(void *)0x0);
      velocity = extraout_r1_00;
      fVar18 = extraout_s0_08;
      fVar19 = extraout_s1_09;
    }
    __this_11->mScroll = 0.0;
  }
  fStackY_2f4 = auVar22._0_4_;
  NGUIMath::SpringDampen(auStackY_2e0,velocity,fVar18,fVar19,&__this_11->mMomentum);
  return (bool)extraout_r0_00;
}
