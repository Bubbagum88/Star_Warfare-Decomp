// UIDragCamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragCamera__OnPress (UIDragCamera_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x2df24

/* WARNING: Instruction at (ram,0x0003506c) overlaps instruction at (ram,0x0003506a)
    */
/* WARNING: Removing unreachable block (ram,0x000348bc) */
/* WARNING: Removing unreachable block (ram,0x000348c2) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragCamera::OnPress(UIDragCamera *__this,bool isPressed,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Vector2 __this_03;
  UnityEngine_Vector2 a;
  UnityEngine_Vector2 a_00;
  UnityEngine_Vector3 __this_04;
  UnityEngine_Vector3 __this_05;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 __this_06;
  UnityEngine_Vector3 position_00;
  UnityEngine_Vector3 __this_07;
  UnityEngine_Vector3 position_01;
  UnityEngine_Vector3 position_02;
  UnityEngine_Vector3 point;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  UnityEngine_Vector2 b_01;
  UnityEngine_Vector2 b_02;
  UnityEngine_Vector2 to;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  void *pvVar6;
  UIDraggableCamera *pUVar7;
  UnityEngine_GUILayer *pUVar8;
  int iVar9;
  uint uVar10;
  void *pvVar11;
  UnityEngine_Behaviour *pUVar12;
  undefined4 extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  SpringPosition *pSVar13;
  Prime31_ThreadingCallbackHelper *x;
  undefined8 *puVar14;
  char *pcVar15;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  undefined4 *puVar16;
  void *__this_08;
  UnityEngine_GameObject *__this_09;
  void *method_00;
  UnityEngine_Vector2 *extraout_r1;
  UnityEngine_Vector2 *extraout_r1_00;
  UnityEngine_Vector2 *velocity;
  UnityEngine_Vector2 *extraout_r1_01;
  UnityEngine_Vector2 *velocity_00;
  void *__this_10;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_01;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  UIWidget *__this_11;
  void *method_02;
  undefined4 *extraout_r2_09;
  undefined4 *puVar17;
  void *method_03;
  UnityEngine_Transform *extraout_r3;
  void *method_04;
  undefined4 extraout_r3_00;
  undefined *puVar18;
  UnityEngine_Transform *pUVar19;
  char *pcVar20;
  UIWidget *__this_12;
  UnityEngine_Bounds *__return_storage_ptr__;
  byte *pbVar21;
  float fVar22;
  undefined4 unaff_r10;
  UnityEngine_Transform *unaff_r11;
  char **ppcVar23;
  char cVar24;
  float extraout_s0;
  float fVar25;
  float f;
  void *pvVar26;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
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
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  float fVar27;
  float extraout_s1_13;
  float extraout_s1_14;
  undefined4 extraout_s1_15;
  float d;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float d_00;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float d_01;
  float extraout_s2_10;
  float strength;
  float extraout_s2_11;
  float extraout_s2_12;
  float d_02;
  float extraout_s2_13;
  float extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float strength_00;
  float x_00;
  float x_01;
  float x_02;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  float x_03;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  float x_04;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  float x_05;
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined4 extraout_s3_15;
  float extraout_s3_16;
  float deltaTime;
  undefined4 extraout_s3_17;
  undefined4 extraout_s3_18;
  float extraout_s3_19;
  float t;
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
  undefined1 in_q4 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined8 unaff_d11;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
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
  UnityEngine_Vector3 b_05;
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
  undefined1 ****ppppuStackY_2fc;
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
  undefined1 ***pppuStackY_268;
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
  float fStack_b0;
  char *pcStack_ac;
  float in_stack_ffffff58;
  float in_stack_ffffff5c;
  char *apcStack_a0 [2];
  UnityEngine_GameObject *pUStack_98;
  undefined1 **ppuStack_94;
  void *pvStack_90;
  undefined4 uStack_8c;
  UIDraggableCamera *pUStack_88;
  UnityEngine_GameObject *pUStack_84;
  float fStack_80;
  undefined1 *puStack_7c;
  UnityEngine_Transform UStack_78;
  float fStack_68;
  undefined4 uStack_64;
  void *pvStack_60;
  byte *pbStack_5c;
  void *pvStack_58;
  undefined1 auStack_54 [4];
  float fStack_34;
  void *pvStack_30;
  UIDraggableCamera *pUStack_2c;
  float fStack_28;
  undefined8 uStack_24;
  undefined4 uStack_1c;
  float in_stack_ffffffe8;
  
  if (cRam0141be58 == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    cRam0141be58 = '\x01';
  }
  bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar3) {
    return;
  }
  pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  pvVar6 = *(void **)PTR_DAT_0127c7d4;
  pvVar26 = extraout_r2;
  if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
    pvVar6 = (void *)func_0x00e97f1c();
    pvVar26 = extraout_r2_00;
  }
  bVar3 = NGUITools::GetActive(pvVar6,pUVar5,pvVar26);
  if (!bVar3) {
    return;
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->draggableCamera,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) {
    return;
  }
  pUVar7 = __this->draggableCamera;
  if (pUVar7 == (UIDraggableCamera *)0x0) {
    func_0x00e899f0();
    return;
  }
  if (cRam0141be94 == '\0') {
    uVar4 = func_0x00e8e864(0x8000006d);
    *(undefined4 *)PTR_DAT_0127c670 = uVar4;
    cRam0141be94 = '\x01';
  }
  if (isPressed) {
    pUVar7->mDragStarted = false;
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7->rootForBounds,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) {
    return;
  }
  pUVar7->mPressed = isPressed;
  if (!isPressed) {
    if (pUVar7->dragEffect != 2) {
      return;
    }
    uStack_24._0_4_ = (void *)0x0;
    uStack_24._4_4_ = (UIDraggableCamera *)0x0;
    uStack_1c = 0.0;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar7->mTrans,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if ((!bVar3) ||
       (bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar7->rootForBounds,
                           (UnityEngine_Object *)0x0,(void *)0x0), !bVar3)) {
      return;
    }
    UVar2 = UIDraggableCamera::CalculateConstrainOffset((UIDraggableCamera *)&pvStack_30,pUVar7);
    uStack_1c = fStack_28;
    uStack_24._0_4_ = pvStack_30;
    uStack_24._4_4_ = pUStack_2c;
    fVar25 = 0.0;
    UnityEngine.Vector3::get_magnitude(UVar2,&uStack_24);
    if (extraout_r0_01 <= 0.0) {
      return;
    }
    pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0);
    if (pUVar7->mTrans != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_54,pUVar7->mTrans);
      fVar25 = uStack_1c;
      UStack_78.m_UnityRuntimeReferenceData.instanceID = (int)(void *)uStack_24;
      UStack_78.m_UnityRuntimeReferenceData.cachedPtr = uStack_24._4_4_;
      fStack_68 = uStack_1c;
      uStack_64 = 0;
      b_04.y = (undefined4)extraout_d2_00;
      b_04.x = (float)extraout_s3_05;
      b_04.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
      UVar2 = UnityEngine.Vector3::op_Subtraction(&pvStack_60,UVar2,b_04,(void *)0x0);
      UStack_78.monitor = pvStack_58;
      UStack_78.m_UnityRuntimeReferenceData.instanceID = 0x41500000;
      pSVar13 = SpringPosition::Begin(pvStack_58,pUVar5,UVar2,strength_00,pvStack_60);
      pUVar7 = uStack_24._4_4_;
      if (pSVar13 != (SpringPosition *)0x0) {
        pSVar13->worldSpace = true;
        pSVar13->ignoreTimeScale = true;
        return;
      }
    }
    func_0x00e899f0();
    UStack_78.klass = SpringPosition::Begin + 1;
    uStack_8c = 0;
    pcVar20 = &cRam0141c130;
    pUStack_88 = pUVar7;
    pUStack_84 = pUVar5;
    fStack_80 = fVar25;
    puStack_7c = auStack_54 + 0x4c;
    if (cRam0141c130 == '\0') {
      uVar4 = func_0x00e8e864(0x800000c1);
      *(undefined4 *)PTR_DAT_0127c720 = uVar4;
      uVar4 = func_0x00e8e864(0x800000c2);
      *(undefined4 *)PTR_DAT_0127c6fc = uVar4;
      cRam0141c130 = '\x01';
    }
    if (__this_09 != (UnityEngine_GameObject *)0x0) {
      x = (Prime31_ThreadingCallbackHelper *)
          UnityEngine.GameObject::GetComponent<SpriteRenderer>(__this_09,*(void **)PTR_DAT_0127c720)
      ;
      bVar3 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        x = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                      (__this_09,*(void **)PTR_DAT_0127c6fc);
      }
      pcVar20 = (char *)0x0;
      if (x != (Prime31_ThreadingCallbackHelper *)0x0) {
        x[1].m_UnityRuntimeReferenceData.cachedPtr = extraout_r2_08;
        x[1]._actions = extraout_r3;
        x[1]._currentActions = UStack_78.monitor;
        x[2].klass = (void *)UStack_78.m_UnityRuntimeReferenceData.instanceID;
        x[2]._actions = (void *)0x0;
        bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)x,(void *)0x0);
        if (!bVar3) {
          x[3].klass = (void *)0x0;
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)x,true,(void *)0x0);
        }
        return;
      }
    }
    puVar14 = (undefined8 *)func_0x00e899f0();
    pvStack_90 = (void *)0x34a2b;
    UStack_150.mDiffScale._4_8_ = in_q4._0_8_;
    UStack_150._104_8_ = in_q4._8_8_;
    apcStack_a0[0] = pcVar20;
    pUStack_98 = __this_09;
    ppuStack_94 = &puStack_7c;
    if (cRam0141c00c == '\0') {
      uVar4 = func_0x00e8e864(0x8000009b);
      *(undefined4 *)PTR_DAT_0127c6ac = uVar4;
      cRam0141c00c = '\x01';
    }
    auVar30 = (undefined1  [16])0x0;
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
    __this_12 = __this_11;
    pcVar20 = &cRam0141c00c;
    pUVar5 = __this_09;
    pUVar19 = extraout_r3;
    if ((__this_11 != (UIWidget *)0x0) &&
       (pcVar15 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                            ((UnityEngine_Component *)__this_11,*(void **)PTR_DAT_0127c6ac),
       pcVar20 = pcVar15, pcVar15 != (char *)0x0)) {
      if (*(int *)(pcVar15 + 0xc) == 0) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_150.mColor.g,__this_11)
        ;
        UVar2 = UnityEngine.Vector3::get_zero(&UStack_150.mMat,(void *)0x0);
        *puVar14 = auVar30._0_8_;
        puVar14[1] = auVar30._8_8_;
        *(undefined4 *)(puVar14 + 2) = 0;
        *(undefined4 *)((int)puVar14 + 0x14) = 0;
        __this_00.m_Extents.z = (float)UStack_150.mTex;
        __this_00.m_Extents.y = (float)UStack_150.mMat;
        __this_00.m_Center.y = UStack_150.mColor.g;
        __this_00.m_Center.x = (float)puVar14;
        __this_00.m_Center.z = UStack_150.mColor.b;
        __this_00.m_Extents.x = UStack_150.mColor.a;
        size_00.y = (undefined4)extraout_d2_09;
        size_00.x = (float)extraout_s3_15;
        size_00.z = (float)((ulonglong)extraout_d2_09 >> 0x20);
        UnityEngine.Bounds::_ctor(__this_00,UVar2,size_00,(void *)UStack_150.mColor.r);
      }
      else {
        unaff_r10 = 0;
        UVar2.y = (float)extraout_s1_02;
        UVar2.x = (float)extraout_s0_00;
        UVar2.z = extraout_s2_02;
        UnityEngine.Vector3::_ctor
                  (UVar2,x_00,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20),
                   &UStack_150.mDiffRot);
        __this_04.y = (float)extraout_s1_03;
        __this_04.x = (float)extraout_s0_01;
        __this_04.z = extraout_s2_03;
        UnityEngine.Vector3::_ctor
                  (__this_04,x_01,(float)extraout_d2_02,(float)((ulonglong)extraout_d2_02 >> 0x20),
                   &UStack_150.mDiffPos);
        iVar9 = *(int *)(pcVar15 + 0xc);
        if (0 < iVar9) {
          auVar30._0_8_ = 0x3f0000003f000000;
          uVar10 = 0;
          do {
            if (*(uint *)(pcVar15 + 0xc) <= uVar10) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this_12 = *(UIWidget **)(pcVar15 + uVar10 * 4 + 0x10);
            pcVar20 = pcVar15;
            if (__this_12 == (UIWidget *)0x0) goto LAB_00034e58;
            func_0x00e97d5c(&UStack_150.mDiffRot.w,0xc,__this_12);
            (**(code **)UStack_150.mDiffScale.x)
                      (&UStack_150.m_UnityRuntimeReferenceData,UStack_150.mDiffRot.w);
            pUVar5 = UStack_150.m_UnityRuntimeReferenceData.cachedPtr;
            pcVar20 = (char *)UStack_150.m_UnityRuntimeReferenceData.instanceID;
            UVar1 = UIWidget::get_pivotOffset(&UStack_150,__this_12);
            auVar31._12_4_ = auVar30._12_4_;
            auVar31._0_8_ = auVar30._0_8_;
            auVar31._8_4_ = UStack_150.klass;
            uVar4 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
            uVar34 = CONCAT44(uVar4,UStack_150.monitor);
            UnityEngine.Vector2::op_Multiply(&uStack_158,UVar1,d_00,(void *)0x0);
            auVar30._0_8_ = auVar31._0_8_;
            uVar35 = FloatVectorAdd(auVar31._8_8_,auVar30._0_8_,2);
            auVar30._12_4_ = auVar31._12_4_;
            auVar30._8_4_ = uStack_158;
            uVar33 = FloatVectorAdd(uVar34,0xbf000000bf000000,2);
            unaff_d11 = CONCAT44(uVar4,uStack_154);
            uVar34 = FloatVectorMult(CONCAT44(pcVar20,pcVar20),uVar35,2,0x20);
            uVar35 = FloatVectorMult(CONCAT44(pUVar5,pUVar5),uVar33,2,0x20);
            uVar33 = FloatVectorSub(uVar34,auVar30._8_8_,2,0x20);
            FloatVectorSub(uVar35,unaff_d11,2,0x20);
            unaff_r11 = UIWidget::get_cachedTransform(__this_12,method_00);
            pUVar19 = (UnityEngine_Transform *)uVar33;
            uStack_160 = 0;
            UStack_170.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            uStack_15c = 0;
            __this_05.y = (float)extraout_s1_04;
            __this_05.x = (float)extraout_s0_02;
            __this_05.z = extraout_s2_04;
            UnityEngine.Vector3::_ctor
                      (__this_05,x_02,(float)extraout_d2_03,
                       (float)((ulonglong)extraout_d2_03 >> 0x20),
                       &UStack_170.m_UnityRuntimeReferenceData.cachedPtr);
            if (unaff_r11 == (UnityEngine_Transform *)0x0) goto LAB_00034e58;
            position.y = (float)extraout_s1_05;
            position.x = (float)extraout_s0_03;
            position.z = extraout_s2_05;
            UVar2 = UnityEngine.Transform::TransformPoint(&UStack_170,position,unaff_r11);
            rhs.y = (undefined4)extraout_d2_04;
            rhs.x = (float)extraout_s3_06;
            rhs.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
            UVar2 = UnityEngine.Vector3::Max(auStack_17c,UVar2,rhs,(void *)0x0);
            UStack_150.mDiffPos.z = fStack_174;
            UStack_150.mDiffPos.x = auStack_17c._0_4_;
            UStack_150.mDiffPos.y = auStack_17c._4_4_;
            rhs_00.y = (undefined4)rhs._4_8_;
            rhs_00.x = (float)extraout_s3_07;
            rhs_00.z = (float)((ulonglong)rhs._4_8_ >> 0x20);
            UVar2 = UnityEngine.Vector3::Min(auStack_188,UVar2,rhs_00,(void *)0x0);
            uVar35 = FloatVectorAdd(uVar35,unaff_d11,2);
            UStack_150.mDiffRot.z = fStack_180;
            uStack_190 = 0;
            UStack_1a0.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            UStack_150.mDiffRot.x = auStack_188._0_4_;
            UStack_150.mDiffRot.y = auStack_188._4_4_;
            uStack_18c = 0;
            __this_06.z = UVar2.z;
            __this_06.x = (float)(int)uVar35;
            __this_06.y = (float)(int)((ulonglong)uVar35 >> 0x20);
            UnityEngine.Vector3::_ctor
                      (__this_06,x_03,(float)rhs_00._4_8_,(float)((ulonglong)rhs_00._4_8_ >> 0x20),
                       &UStack_1a0.m_UnityRuntimeReferenceData.cachedPtr);
            position_00.y = (float)extraout_s1_06;
            position_00.x = (float)extraout_s0_04;
            position_00.z = extraout_s2_06;
            UVar2 = UnityEngine.Transform::TransformPoint(&UStack_1a0,position_00,unaff_r11);
            rhs_01.y = (undefined4)extraout_d2_05;
            rhs_01.x = (float)extraout_s3_08;
            rhs_01.z = (float)((ulonglong)extraout_d2_05 >> 0x20);
            UVar2 = UnityEngine.Vector3::Max(auStack_1ac,UVar2,rhs_01,(void *)0x0);
            UStack_150.mDiffPos.z = fStack_1a4;
            UStack_150.mDiffPos.x = auStack_1ac._0_4_;
            UStack_150.mDiffPos.y = auStack_1ac._4_4_;
            rhs_02.y = (undefined4)rhs_01._4_8_;
            rhs_02.x = (float)extraout_s3_09;
            rhs_02.z = (float)((ulonglong)rhs_01._4_8_ >> 0x20);
            UVar2 = UnityEngine.Vector3::Min(auStack_1b8,UVar2,rhs_02,(void *)0x0);
            uVar34 = FloatVectorAdd(uVar34,auVar30._8_8_,2);
            UStack_150.mDiffRot.z = fStack_1b0;
            uStack_1c0 = 0;
            UStack_1d0.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            UStack_150.mDiffRot.x = auStack_1b8._0_4_;
            UStack_150.mDiffRot.y = auStack_1b8._4_4_;
            uStack_1bc = 0;
            __this_07.z = UVar2.z;
            __this_07.x = (float)(int)uVar34;
            __this_07.y = (float)(int)((ulonglong)uVar34 >> 0x20);
            UnityEngine.Vector3::_ctor
                      (__this_07,x_04,(float)rhs_02._4_8_,(float)((ulonglong)rhs_02._4_8_ >> 0x20),
                       &UStack_1d0.m_UnityRuntimeReferenceData.cachedPtr);
            position_01.y = (float)extraout_s1_07;
            position_01.x = (float)extraout_s0_05;
            position_01.z = extraout_s2_07;
            UVar2 = UnityEngine.Transform::TransformPoint(&UStack_1d0,position_01,unaff_r11);
            rhs_03.y = (undefined4)extraout_d2_06;
            rhs_03.x = (float)extraout_s3_10;
            rhs_03.z = (float)((ulonglong)extraout_d2_06 >> 0x20);
            UVar2 = UnityEngine.Vector3::Max(auStack_1dc,UVar2,rhs_03,(void *)0x0);
            UStack_150.mDiffPos.z = fStack_1d4;
            UStack_150.mDiffPos.x = auStack_1dc._0_4_;
            UStack_150.mDiffPos.y = auStack_1dc._4_4_;
            rhs_04.y = (undefined4)rhs_03._4_8_;
            rhs_04.x = (float)extraout_s3_11;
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
            position_02.y = (float)extraout_s1_08;
            position_02.x = (float)extraout_s0_06;
            position_02.z = extraout_s2_08;
            UVar2 = UnityEngine.Transform::TransformPoint(&UStack_200,position_02,unaff_r11);
            pUVar5 = (UnityEngine_GameObject *)UStack_200.m_UnityRuntimeReferenceData.instanceID;
            rhs_05.y = (undefined4)extraout_d2_07;
            rhs_05.x = (float)extraout_s3_12;
            rhs_05.z = (float)((ulonglong)extraout_d2_07 >> 0x20);
            UVar2 = UnityEngine.Vector3::Max(auStack_20c,UVar2,rhs_05,(void *)0x0);
            pUVar19 = (UnityEngine_Transform *)(auStack_218 + -0x44);
            UStack_150.mDiffPos.z = fStack_204;
            UStack_150.mDiffPos.x = auStack_20c._0_4_;
            UStack_150.mDiffPos.y = auStack_20c._4_4_;
            rhs_06.y = (undefined4)rhs_05._4_8_;
            rhs_06.x = (float)extraout_s3_13;
            rhs_06.z = (float)((ulonglong)rhs_05._4_8_ >> 0x20);
            UnityEngine.Vector3::Min(auStack_218,UVar2,rhs_06,(void *)0x0);
            uVar10 = uVar10 + 1;
            UStack_150.mDiffRot.z = fStack_210;
            UStack_150.mDiffRot.x = auStack_218._0_4_;
            UStack_150.mDiffRot.y = auStack_218._4_4_;
          } while ((int)uVar10 < iVar9);
        }
        fVar25 = UStack_150.mDiffRot.x;
        __this_01.m_Extents.x = UStack_150.mDiffRot.z;
        __this_01.m_Center.z = UStack_150.mDiffRot.y;
        UVar2 = UnityEngine.Vector3::get_zero(&uStack_224,(void *)0x0);
        __this_01.m_Extents.z = (float)uStack_220;
        __this_01.m_Extents.y = (float)uStack_224;
        __this_01.m_Center.y = fVar25;
        __this_01.m_Center.x = (float)&UStack_150.mPivot;
        size.y = (undefined4)extraout_d2_08;
        size.x = (float)extraout_s3_14;
        size.z = (float)((ulonglong)extraout_d2_08 >> 0x20);
        UnityEngine.Bounds::_ctor(__this_01,UVar2,size,pvStack_21c);
        __this_02.m_Extents.x = UStack_150.mDiffPos.z;
        __this_02.m_Center.z = UStack_150.mDiffPos.y;
        __this_02.m_Center.y = UStack_150.mDiffPos.x;
        __this_02.m_Center.x = (float)&UStack_150.mPivot;
        __this_02.m_Extents.y = (float)(int)((ulonglong)uStack_220 << 0x20);
        __this_02.m_Extents.z = (float)(int)(((ulonglong)uStack_220 << 0x20) >> 0x20);
        point.y = (float)extraout_s1_09;
        point.x = (float)extraout_s0_07;
        point.z = extraout_s2_09;
        UnityEngine.Bounds::Encapsulate(__this_02,point,pvStack_21c);
        *puVar14 = UStack_150._40_8_;
        puVar14[1] = UStack_150._48_8_;
        puVar14[2] = CONCAT44(UStack_150.mGo,UStack_150._56_4_);
      }
      return;
    }
LAB_00034e58:
    uVar34 = func_0x00e899f0();
    puVar18 = (undefined *)((ulonglong)uVar34 >> 0x20);
    pUVar7 = (UIDraggableCamera *)uVar34;
    uStackY_264 = 0x34e5d;
    uStackY_284 = auVar30._0_8_;
    UStackY_27c.klass = pUVar19;
    UStackY_27c.monitor = (void *)unaff_r10;
    UStackY_27c.m_UnityRuntimeReferenceData.instanceID = (int)__this_12;
    UStackY_27c.m_UnityRuntimeReferenceData.cachedPtr = pcVar20;
    pUStackY_26c = pUVar5;
    pppuStackY_268 = &ppuStack_94;
    if (cRam0141bea0 == '\0') {
      uVar4 = func_0x00e8e864(0x8000006d);
      puVar18 = PTR_DAT_0127c670;
      *(undefined4 *)PTR_DAT_0127c670 = uVar4;
      cRam0141bea0 = '\x01';
    }
    IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)pUVar7,puVar18);
    auVar32._8_8_ = auVar30._8_8_;
    auVar32._4_4_ = extraout_r0_02;
    auVar32._0_4_ = extraout_r0_02;
    if (pUVar7->mPressed == false) {
      __return_storage_ptr__ = (UnityEngine_Bounds *)&pUVar7->mMomentum;
      unaff_r10 = 0;
      UVar1 = (UnityEngine_Vector2)
              FloatVectorMult(CONCAT44(extraout_s1_10,pUVar7->mScroll),0x41a0000041a00000,2,0x20);
      fStackY_2f4 = UVar1.x;
      fVar22 = (pUVar7->mMomentum).y;
      uStackY_2f0 = 0;
      UVar1 = UnityEngine.Vector2::op_Multiply(&uStackY_28c,UVar1,d_01,(void *)0x0);
      fStackY_2f4 = (float)uStackY_28c;
      uStackY_2f0 = uStackY_288;
      uStackY_2ec = 0;
      b.y = extraout_s3_16;
      b.x = extraout_s2_10;
      UVar1 = UnityEngine.Vector2::op_Addition
                        (&UStackY_2a0.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b,(void *)0x0);
      ((UnityEngine_Vector2 *)__return_storage_ptr__)->x =
           (float)UStackY_2a0.m_UnityRuntimeReferenceData.cachedPtr;
      (pUVar7->mMomentum).y = fStackY_290;
      fStackY_2f4 = auVar32._0_4_;
      fVar25 = NGUIMath::SpringLerp
                         (UStackY_2a0.m_UnityRuntimeReferenceData.cachedPtr,UVar1.x,UVar1.y,strength
                          ,deltaTime,(void *)pUVar7->mScroll);
      pUVar7->mScroll = extraout_r0_03;
      __this_03.y = extraout_s1_13;
      __this_03.x = fVar25;
      UnityEngine.Vector2::get_magnitude(__this_03,__return_storage_ptr__);
      fVar25 = 0.01;
      if (0.01 < extraout_r0_04) {
        pUVar19 = pUVar7->mTrans;
        if (pUVar19 != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_localPosition(&UStackY_2a0,pUVar19);
          fStackY_2f4 = auVar32._0_4_;
          UVar1 = NGUIMath::SpringDampen
                            (auStackY_2a8,velocity_00,UVar2.x,UVar2.y,__return_storage_ptr__);
          fStackY_2f4 = 0.0;
          UVar2 = UnityEngine.Vector2::op_Implicit(&uStackY_2b4,UVar1,(void *)0x0);
          fStackY_2f4 = (float)UStackY_2a0.m_UnityRuntimeReferenceData.instanceID;
          uStackY_2f0 = uStackY_2b4;
          uStackY_2ec = uStackY_2b0;
          uStackY_2e8 = uStackY_2ac;
          uStackY_2e4 = 0;
          b_05.y = (undefined4)extraout_d2_10;
          b_05.x = (float)extraout_s3_17;
          b_05.z = (float)((ulonglong)extraout_d2_10 >> 0x20);
          UVar2 = UnityEngine.Vector3::op_Addition(apvStackY_2c0,UVar2,b_05,(void *)0x0);
          fStackY_2f4 = 0.0;
          UnityEngine.Transform::set_localPosition(pUVar19,UVar2,apvStackY_2c0[0]);
          __return_storage_ptr__ = &UStackY_2d8;
          NGUIMath::CalculateAbsoluteWidgetBounds
                    (__return_storage_ptr__,__this_10,pUVar7->rootForBounds,method_04);
          (pUVar7->mBounds).m_Center.x = UStackY_2d8.m_Center.x;
          (pUVar7->mBounds).m_Center.y = UStackY_2d8.m_Center.y;
          *(undefined8 *)&(pUVar7->mBounds).m_Center.z = UStackY_2d8._8_8_;
          (pUVar7->mBounds).m_Extents.y = UStackY_2d8.m_Extents.y;
          (pUVar7->mBounds).m_Extents.z = UStackY_2d8.m_Extents.z;
          bVar3 = pUVar7->dragEffect == 0;
          fVar22 = (float)(uint)bVar3;
          bVar3 = UIDraggableCamera::ConstrainToBounds(pUVar7,bVar3,method_02);
          if (bVar3) {
            return;
          }
          pUVar8 = UnityEngine.Component::GetComponent<GUILayer>
                             ((UnityEngine_Component *)pUVar7,*(void **)PTR_DAT_0127c670);
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar3) {
            return;
          }
          pUVar7 = (UIDraggableCamera *)0x0;
          if (pUVar8 != (UnityEngine_GUILayer *)0x0) {
            UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar8,false,(void *)0x0);
            return;
          }
        }
LAB_00035050:
        cVar24 = '\0';
        puVar16 = (undefined4 *)func_0x00e899f0();
        puVar17 = extraout_r2_09;
        if (cVar24 == '\0') {
          puVar17 = (undefined4 *)0x0;
        }
        puStackY_308 = (undefined1 *)((int)&pUVar7[-1].mMomentum.y + 2);
        uStackY_2f8 = 0x35055;
        uStackY_31c = auVar32._0_8_;
        uVar34 = 0x3f8000003f800000;
        uVar35 = FloatVectorMult(CONCAT44(extraout_s3_18,fStackY_2f4),
                                 CONCAT44(extraout_s1_15,0x447a0000),2,0x20);
        pvVar26 = (void *)uVar35;
        if (1.0 < fStackY_2f4) {
          pvVar26 = (void *)0x447a0000;
        }
        pUStackY_314 = pUVar19;
        uStackY_310 = unaff_r10;
        pUStackY_30c = unaff_r11;
        pUStackY_304 = __return_storage_ptr__;
        fStackY_300 = fVar22;
        ppppuStackY_2fc = &pppuStackY_268;
        iVar9 = UnityEngine.Mathf::RoundToInt((void *)0x0,1000.0,pvVar26);
        UVar1 = UnityEngine.Vector2::get_zero(&uStackY_324,(void *)0x0);
        fVar22 = UVar1.y;
        fVar25 = -0.001;
        uVar35 = FloatVectorMult(CONCAT44(extraout_r3_00,extraout_r3_00),CONCAT44(fVar22,0xba83126f)
                                 ,2,0x20);
        if (0 < iVar9) {
          FloatVectorAdd(uVar35,uVar34,2);
          fVar27 = extraout_s2_11;
          do {
            a.y = fVar22;
            a.x = fVar25;
            UVar1 = UnityEngine.Vector2::op_Multiply(auStackY_32c,a,fVar27,(void *)0x0);
            b_00.y = extraout_s3_19;
            b_00.x = extraout_s2_12;
            UVar1 = UnityEngine.Vector2::op_Addition(&uStackY_334,UVar1,b_00,(void *)0x0);
            uStackY_320 = uStackY_330;
            uStackY_324 = uStackY_334;
            UVar1 = UnityEngine.Vector2::op_Multiply(&uStackY_33c,UVar1,d_02,(void *)0x0);
            fVar25 = UVar1.x;
            fVar22 = UVar1.y;
            iVar9 = iVar9 + -1;
            *puVar17 = uStackY_33c;
            puVar17[1] = uStackY_338;
            fVar27 = extraout_s2_13;
          } while (iVar9 != 0);
        }
        *puVar16 = uStackY_324;
        puVar16[1] = uStackY_320;
        return;
      }
      pUVar7->mScroll = 0.0;
      velocity = extraout_r1_01;
      fVar27 = extraout_s1_14;
    }
    else {
      pUVar8 = UnityEngine.Component::GetComponent<GUILayer>
                         ((UnityEngine_Component *)pUVar7,*(void **)PTR_DAT_0127c670);
      fVar22 = 0.0;
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      velocity = extraout_r1;
      fVar25 = extraout_s0_08;
      fVar27 = extraout_s1_11;
      if (bVar3) {
        __return_storage_ptr__ = (UnityEngine_Bounds *)0x0;
        if (pUVar8 == (UnityEngine_GUILayer *)0x0) goto LAB_00035050;
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar8,false,(void *)0x0);
        velocity = extraout_r1_00;
        fVar25 = extraout_s0_09;
        fVar27 = extraout_s1_12;
      }
      pUVar7->mScroll = 0.0;
    }
    fStackY_2f4 = auVar32._0_4_;
    NGUIMath::SpringDampen(auStackY_2e0,velocity,fVar25,fVar27,&pUVar7->mMomentum);
    return;
  }
  NGUIMath::CalculateAbsoluteWidgetBounds
            ((UnityEngine_Bounds *)&pUStack_2c,__this_08,pUVar7->rootForBounds,method_03);
  (pUVar7->mBounds).m_Center.x = (float)pUStack_2c;
  (pUVar7->mBounds).m_Center.y = fStack_28;
  *(undefined8 *)&(pUVar7->mBounds).m_Center.z = uStack_24;
  (pUVar7->mBounds).m_Extents.y = uStack_1c;
  (pUVar7->mBounds).m_Extents.z = in_stack_ffffffe8;
  UnityEngine.Vector2::get_zero(&fStack_34,(void *)0x0);
  (pUVar7->mMomentum).y = (float)pvStack_30;
  puVar18 = PTR_DAT_0127c670;
  (pUVar7->mMomentum).x = fStack_34;
  pUVar7->mScroll = 0.0;
  pUVar8 = UnityEngine.Component::GetComponent<GUILayer>
                     ((UnityEngine_Component *)pUVar7,*(void **)puVar18);
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar3) {
    return;
  }
  if (pUVar8 != (UnityEngine_GUILayer *)0x0) {
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar8,false,(void *)0x0);
    return;
  }
  uVar34 = func_0x00e899f0();
  pbVar21 = (byte *)((ulonglong)uVar34 >> 0x20);
  pUVar12 = (UnityEngine_Behaviour *)uVar34;
  if (cRam0141be5c == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    cRam0141be5c = '\x01';
  }
  bVar3 = UnityEngine.Behaviour::get_enabled(pUVar12,(void *)0x0);
  if (bVar3) {
    pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
    pvVar6 = *(void **)PTR_DAT_0127c7d4;
    pvVar26 = extraout_r2_02;
    if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
      pvVar6 = (void *)func_0x00e97f1c();
      pvVar26 = extraout_r2_03;
    }
    bVar3 = NGUITools::GetActive(pvVar6,pUVar5,pvVar26);
    if ((bVar3) &&
       (bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar12[2].monitor,(UnityEngine_Object *)0x0,(void *)0x0),
       bVar3)) {
      pUVar7 = pUVar12[2].monitor;
      if (pUVar7 != (UIDraggableCamera *)0x0) {
        ppcVar23 = apcStack_a0 + -10;
        if (cRam0141be98 == '\0') {
          uVar4 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar4;
          cRam0141be98 = '\x01';
        }
        puVar18 = PTR_DAT_0127c7fc;
        if ((pUVar7->smoothDragStart != false) && (pUVar7->mDragStarted == false)) {
          pUVar7->mDragStarted = true;
          return;
        }
        iVar9 = *(int *)PTR_DAT_0127c7fc;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar18;
        }
        iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 0x48);
        pvVar26 = extraout_r2_01;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0x34) = 2;
          puVar18 = (undefined *)0x0;
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar7->mRoot,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          fVar25 = extraout_s0;
          fVar22 = extraout_s1;
          if (bVar3) {
            if (pUVar7->mRoot == (UIRoot *)0x0) goto LAB_00032306;
            fVar25 = UIRoot::get_pixelSizeAdjustment(pUVar7->mRoot,(void *)0x0);
            UVar1.y = extraout_s1_00;
            UVar1.x = fVar25;
            UVar1 = UnityEngine.Vector2::op_Multiply(&pbStack_5c,UVar1,d,(void *)0x0);
            fVar25 = UVar1.x;
            fVar22 = UVar1.y;
            pvVar26 = pvStack_58;
            pbVar21 = pbStack_5c;
          }
          a_00.y = fVar22;
          a_00.x = fVar25;
          UVar1 = UnityEngine.Vector2::op_UnaryNegation(&uStack_64,a_00,(void *)0x0);
          b_01.y = extraout_s3;
          b_01.x = extraout_s2;
          UnityEngine.Vector2::Scale
                    (&UStack_78.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b_01,(void *)0x0);
          pUVar19 = pUVar7->mTrans;
          puVar18 = (undefined *)0x0;
          if (pUVar19 != (UnityEngine_Transform *)0x0) {
            UVar2 = UnityEngine.Transform::get_localPosition(&UStack_78,pUVar19);
            UVar2 = UnityEngine.Vector2::op_Implicit(&pUStack_84,UVar2._0_8_,(void *)0x0);
            b_03.y = (undefined4)extraout_d2;
            b_03.x = (float)extraout_s3_00;
            b_03.z = (float)((ulonglong)extraout_d2 >> 0x20);
            UVar2 = UnityEngine.Vector3::op_Addition(&pvStack_90,UVar2,b_03,(void *)0x0);
            UnityEngine.Transform::set_localPosition(pUVar19,UVar2,pvStack_90);
            UVar1 = (UnityEngine_Vector2)
                    FloatVectorMult(CONCAT44(extraout_s3_01,pUVar7->momentumAmount),
                                    CONCAT44(extraout_s1_01,0x3c23d70a),2,0x20);
            UVar1 = UnityEngine.Vector2::op_Multiply
                              (&pUStack_98,UVar1,pUVar7->momentumAmount,(void *)0x0);
            b_02.y = extraout_s3_02;
            b_02.x = extraout_s2_00;
            UVar1 = UnityEngine.Vector2::op_Addition(apcStack_a0,UVar1,b_02,(void *)0x0);
            to.y = extraout_s3_03;
            to.x = extraout_s2_01;
            UnityEngine.Vector2::Lerp(apcStack_a0 + -2,UVar1,to,t,(void *)0x0);
            (pUVar7->mMomentum).x = in_stack_ffffff58;
            (pUVar7->mMomentum).y = in_stack_ffffff5c;
            if (pUVar7->dragEffect == 2) {
              return;
            }
            bVar3 = UIDraggableCamera::ConstrainToBounds(pUVar7,true,method_01);
            if (bVar3) {
              UnityEngine.Vector2::get_zero(&fStack_b0,(void *)0x0);
              (pUVar7->mMomentum).x = fStack_b0;
              (pUVar7->mMomentum).y = (float)pcStack_ac;
              pUVar7->mScroll = 0.0;
              return;
            }
            return;
          }
        }
LAB_00032306:
        cVar24 = '\0';
        uVar35 = func_0x00e899f0();
        uVar10 = (uint)uVar35;
        uVar34 = CONCAT44(puVar18,pvVar26);
        if (cVar24 != '\0') {
          ppcVar23 = apcStack_a0 + -0xf;
          pbVar21 = &bRam0141be60;
          uVar10 = (uint)bRam0141be60;
          uVar34 = uVar35;
        }
        pvVar26 = (void *)((ulonglong)uVar34 >> 0x20);
        pUVar12 = (UnityEngine_Behaviour *)uVar34;
        if (uVar10 == 0) {
          uVar4 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
          *pbVar21 = 1;
        }
        bVar3 = UnityEngine.Behaviour::get_enabled(pUVar12,(void *)0x0);
        if (bVar3) {
          pUVar5 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar12,(void *)0x0);
          pvVar11 = *(void **)PTR_DAT_0127c7d4;
          pvVar6 = extraout_r2_04;
          if (((*(byte *)((int)pvVar11 + 0xad) & 1) != 0) && (*(int *)((int)pvVar11 + 0x60) == 0)) {
            pvVar11 = (void *)func_0x00e97f1c();
            pvVar6 = extraout_r2_05;
          }
          bVar3 = NGUITools::GetActive(pvVar11,pUVar5,pvVar6);
          if (!bVar3) {
            return;
          }
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,pUVar12[2].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar3) {
            pUVar12 = pUVar12[2].monitor;
            if (pUVar12 != (UnityEngine_Behaviour *)0x0) {
              ppcVar23[4] = ppcVar23[4];
              ppcVar23[3] = ppcVar23[3];
              ppcVar23[2] = ppcVar23[2];
              ppcVar23[1] = ppcVar23[1];
              *ppcVar23 = *ppcVar23;
              *(undefined8 *)((uint)(ppcVar23 + -4) & 0xfffffff0) = in_q4._0_8_;
              ((undefined8 *)((uint)(ppcVar23 + -4) & 0xfffffff0))[1] = in_q4._8_8_;
              if (cRam0141be9c == '\0') {
                uVar4 = func_0x00e8e7f8(0x37);
                *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
                cRam0141be9c = '\x01';
              }
              bVar3 = UnityEngine.Behaviour::get_enabled(pUVar12,(void *)0x0);
              if (bVar3) {
                pUVar5 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)pUVar12,(void *)0x0);
                pvVar11 = *(void **)PTR_DAT_0127c7d4;
                pvVar6 = extraout_r2_06;
                if (((*(byte *)((int)pvVar11 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar11 + 0x60) == 0)) {
                  pvVar11 = (void *)func_0x00e97f1c();
                  pvVar6 = extraout_r2_07;
                }
                bVar3 = NGUITools::GetActive(pvVar11,pUVar5,pvVar6);
                if (bVar3) {
                  auVar28._8_8_ = in_q4._8_8_;
                  auVar28._4_4_ = pvVar26;
                  auVar28._0_4_ = pvVar26;
                  fVar25 = UnityEngine.Mathf::Sign
                                     ((void *)0x0,f,pUVar12[6].m_UnityRuntimeReferenceData.cachedPtr
                                     );
                  auVar29._0_8_ = auVar28._0_8_;
                  auVar29._12_4_ = extraout_r0;
                  auVar29._8_4_ = extraout_r0;
                  UnityEngine.Mathf::Sign((void *)0x0,fVar25,pvVar26);
                  if (auVar29._8_4_ == extraout_r0_00) {
                    pvVar26 = pUVar12[6].m_UnityRuntimeReferenceData.cachedPtr;
                    fVar25 = extraout_r0_00;
                  }
                  else {
                    pvVar26 = (void *)0x0;
                    fVar25 = 0.0;
                    pUVar12[6].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                  }
                  uVar34 = FloatVectorMult(CONCAT44(extraout_s3_04,pUVar12[3].klass),auVar29._0_8_,2
                                           ,0x20);
                  uVar34 = FloatVectorAdd(CONCAT44(fVar25,pvVar26),uVar34,2);
                  pUVar12[6].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar34;
                }
              }
              return;
            }
            func_0x00e899f0();
          }
        }
        return;
      }
      func_0x00e899f0();
    }
  }
  return;
}
