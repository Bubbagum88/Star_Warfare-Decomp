// UIDraggableCamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIDraggableCamera__Press (UIDraggableCamera_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x2dfbc

/* WARNING: Instruction at (ram,0x0003506c) overlaps instruction at (ram,0x0003506a)
    */
/* WARNING: Removing unreachable block (ram,0x000348bc) */
/* WARNING: Removing unreachable block (ram,0x000348c2) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::Press(UIDraggableCamera *__this,bool isPressed,void *method)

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
  UnityEngine_GUILayer *pUVar5;
  UnityEngine_GameObject *pUVar6;
  void *pvVar7;
  UIDraggableCamera *pUVar8;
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
  void *method_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  UIWidget *__this_11;
  void *method_02;
  undefined4 *extraout_r2_07;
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
  int ***pppiStackY_2fc;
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
  int **ppiStackY_268;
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
  int *piStack_94;
  void *pvStack_90;
  undefined4 uStack_8c;
  UIDraggableCamera *pUStack_88;
  UnityEngine_GameObject *pUStack_84;
  float fStack_80;
  int iStack_7c;
  UnityEngine_Transform UStack_78;
  float fStack_68;
  UnityEngine_Transform UStack_64;
  float fStack_34;
  void *pvStack_30;
  UIDraggableCamera *pUStack_2c;
  float fStack_28;
  void *pvStack_24;
  UIDraggableCamera *pUStack_20;
  undefined4 uStack_1c;
  float in_stack_ffffffe8;
  
  if (cRam0141be94 == '\0') {
    uVar4 = func_0x00e8e864(0x8000006d);
    *(undefined4 *)PTR_DAT_0127c670 = uVar4;
    cRam0141be94 = '\x01';
  }
  if (isPressed) {
    __this->mDragStarted = false;
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->rootForBounds,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) {
    return;
  }
  __this->mPressed = isPressed;
  if (!isPressed) {
    if (__this->dragEffect != 2) {
      return;
    }
    pvStack_24 = (void *)0x0;
    pUStack_20 = (UIDraggableCamera *)0x0;
    uStack_1c = 0.0;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mTrans,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if ((!bVar3) ||
       (bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->rootForBounds,
                           (UnityEngine_Object *)0x0,(void *)0x0), !bVar3)) {
      return;
    }
    UVar2 = CalculateConstrainOffset((UIDraggableCamera *)&pvStack_30,__this);
    uStack_1c = fStack_28;
    pvStack_24 = pvStack_30;
    pUStack_20 = pUStack_2c;
    fVar25 = 0.0;
    UnityEngine.Vector3::get_magnitude(UVar2,&pvStack_24);
    if (extraout_r0_01 <= 0.0) {
      return;
    }
    pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (__this->mTrans != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(apcStack_a0 + 0x13),__this->mTrans);
      fVar25 = uStack_1c;
      UStack_78.m_UnityRuntimeReferenceData.instanceID = (int)pvStack_24;
      UStack_78.m_UnityRuntimeReferenceData.cachedPtr = pUStack_20;
      fStack_68 = uStack_1c;
      UStack_64.klass = (void *)0x0;
      b_04.y = (undefined4)extraout_d2_00;
      b_04.x = (float)extraout_s3_05;
      b_04.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
      UVar2 = UnityEngine.Vector3::op_Subtraction(&UStack_64.monitor,UVar2,b_04,(void *)0x0);
      UStack_78.monitor = UStack_64.m_UnityRuntimeReferenceData.cachedPtr;
      UStack_78.m_UnityRuntimeReferenceData.instanceID = 0x41500000;
      pSVar13 = SpringPosition::Begin
                          (UStack_64.m_UnityRuntimeReferenceData.cachedPtr,pUVar6,UVar2,strength_00,
                           UStack_64.monitor);
      __this = pUStack_20;
      if (pSVar13 != (SpringPosition *)0x0) {
        pSVar13->worldSpace = true;
        pSVar13->ignoreTimeScale = true;
        return;
      }
    }
    func_0x00e899f0();
    UStack_78.klass = SpringPosition::Begin + 1;
    pcVar20 = &cRam0141c130;
    uStack_8c = 0;
    pUStack_88 = __this;
    pUStack_84 = pUVar6;
    fStack_80 = fVar25;
    iStack_7c = (int)register0x00000054 + -8;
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
        x[1].m_UnityRuntimeReferenceData.cachedPtr = extraout_r2_06;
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
    piStack_94 = &iStack_7c;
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
    pUVar6 = __this_09;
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
            pUVar6 = UStack_150.m_UnityRuntimeReferenceData.cachedPtr;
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
            uVar35 = FloatVectorMult(CONCAT44(pUVar6,pUVar6),uVar33,2,0x20);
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
            pUVar6 = (UnityEngine_GameObject *)UStack_200.m_UnityRuntimeReferenceData.instanceID;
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
    pUVar8 = (UIDraggableCamera *)uVar34;
    uStackY_264 = 0x34e5d;
    uStackY_284 = auVar30._0_8_;
    UStackY_27c.klass = pUVar19;
    UStackY_27c.monitor = (void *)unaff_r10;
    UStackY_27c.m_UnityRuntimeReferenceData.instanceID = (int)__this_12;
    UStackY_27c.m_UnityRuntimeReferenceData.cachedPtr = pcVar20;
    pUStackY_26c = pUVar6;
    ppiStackY_268 = &piStack_94;
    if (cRam0141bea0 == '\0') {
      uVar4 = func_0x00e8e864(0x8000006d);
      puVar18 = PTR_DAT_0127c670;
      *(undefined4 *)PTR_DAT_0127c670 = uVar4;
      cRam0141bea0 = '\x01';
    }
    IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)pUVar8,puVar18);
    auVar32._8_8_ = auVar30._8_8_;
    auVar32._4_4_ = extraout_r0_02;
    auVar32._0_4_ = extraout_r0_02;
    if (pUVar8->mPressed == false) {
      __return_storage_ptr__ = (UnityEngine_Bounds *)&pUVar8->mMomentum;
      unaff_r10 = 0;
      UVar1 = (UnityEngine_Vector2)
              FloatVectorMult(CONCAT44(extraout_s1_10,pUVar8->mScroll),0x41a0000041a00000,2,0x20);
      fStackY_2f4 = UVar1.x;
      fVar22 = (pUVar8->mMomentum).y;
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
      (pUVar8->mMomentum).y = fStackY_290;
      fStackY_2f4 = auVar32._0_4_;
      fVar25 = NGUIMath::SpringLerp
                         (UStackY_2a0.m_UnityRuntimeReferenceData.cachedPtr,UVar1.x,UVar1.y,strength
                          ,deltaTime,(void *)pUVar8->mScroll);
      pUVar8->mScroll = extraout_r0_03;
      __this_03.y = extraout_s1_13;
      __this_03.x = fVar25;
      UnityEngine.Vector2::get_magnitude(__this_03,__return_storage_ptr__);
      fVar25 = 0.01;
      if (0.01 < extraout_r0_04) {
        pUVar19 = pUVar8->mTrans;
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
                    (__return_storage_ptr__,__this_10,pUVar8->rootForBounds,method_04);
          (pUVar8->mBounds).m_Center.x = UStackY_2d8.m_Center.x;
          (pUVar8->mBounds).m_Center.y = UStackY_2d8.m_Center.y;
          *(undefined8 *)&(pUVar8->mBounds).m_Center.z = UStackY_2d8._8_8_;
          (pUVar8->mBounds).m_Extents.y = UStackY_2d8.m_Extents.y;
          (pUVar8->mBounds).m_Extents.z = UStackY_2d8.m_Extents.z;
          bVar3 = pUVar8->dragEffect == 0;
          fVar22 = (float)(uint)bVar3;
          bVar3 = ConstrainToBounds(pUVar8,bVar3,method_02);
          if (bVar3) {
            return;
          }
          pUVar5 = UnityEngine.Component::GetComponent<GUILayer>
                             ((UnityEngine_Component *)pUVar8,*(void **)PTR_DAT_0127c670);
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar3) {
            return;
          }
          pUVar8 = (UIDraggableCamera *)0x0;
          if (pUVar5 != (UnityEngine_GUILayer *)0x0) {
            UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar5,false,(void *)0x0);
            return;
          }
        }
LAB_00035050:
        cVar24 = '\0';
        puVar16 = (undefined4 *)func_0x00e899f0();
        puVar17 = extraout_r2_07;
        if (cVar24 == '\0') {
          puVar17 = (undefined4 *)0x0;
        }
        puStackY_308 = (undefined1 *)((int)&pUVar8[-1].mMomentum.y + 2);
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
        pppiStackY_2fc = &ppiStackY_268;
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
      pUVar8->mScroll = 0.0;
      velocity = extraout_r1_01;
      fVar27 = extraout_s1_14;
    }
    else {
      pUVar5 = UnityEngine.Component::GetComponent<GUILayer>
                         ((UnityEngine_Component *)pUVar8,*(void **)PTR_DAT_0127c670);
      fVar22 = 0.0;
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      velocity = extraout_r1;
      fVar25 = extraout_s0_08;
      fVar27 = extraout_s1_11;
      if (bVar3) {
        __return_storage_ptr__ = (UnityEngine_Bounds *)0x0;
        if (pUVar5 == (UnityEngine_GUILayer *)0x0) goto LAB_00035050;
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar5,false,(void *)0x0);
        velocity = extraout_r1_00;
        fVar25 = extraout_s0_09;
        fVar27 = extraout_s1_12;
      }
      pUVar8->mScroll = 0.0;
    }
    fStackY_2f4 = auVar32._0_4_;
    NGUIMath::SpringDampen(auStackY_2e0,velocity,fVar25,fVar27,&pUVar8->mMomentum);
    return;
  }
  NGUIMath::CalculateAbsoluteWidgetBounds
            ((UnityEngine_Bounds *)&pUStack_2c,__this_08,__this->rootForBounds,method_03);
  (__this->mBounds).m_Center.x = (float)pUStack_2c;
  (__this->mBounds).m_Center.y = fStack_28;
  *(undefined8 *)&(__this->mBounds).m_Center.z = _pvStack_24;
  (__this->mBounds).m_Extents.y = uStack_1c;
  (__this->mBounds).m_Extents.z = in_stack_ffffffe8;
  UnityEngine.Vector2::get_zero(&fStack_34,(void *)0x0);
  (__this->mMomentum).y = (float)pvStack_30;
  puVar18 = PTR_DAT_0127c670;
  (__this->mMomentum).x = fStack_34;
  __this->mScroll = 0.0;
  pUVar5 = UnityEngine.Component::GetComponent<GUILayer>
                     ((UnityEngine_Component *)__this,*(void **)puVar18);
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar3) {
    return;
  }
  if (pUVar5 != (UnityEngine_GUILayer *)0x0) {
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar5,false,(void *)0x0);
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
    pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
    pvVar7 = *(void **)PTR_DAT_0127c7d4;
    pvVar26 = extraout_r2_00;
    if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0)) {
      pvVar7 = (void *)func_0x00e97f1c();
      pvVar26 = extraout_r2_01;
    }
    bVar3 = NGUITools::GetActive(pvVar7,pUVar6,pvVar26);
    if ((bVar3) &&
       (bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar12[2].monitor,(UnityEngine_Object *)0x0,(void *)0x0),
       bVar3)) {
      pUVar8 = pUVar12[2].monitor;
      if (pUVar8 != (UIDraggableCamera *)0x0) {
        ppcVar23 = apcStack_a0 + -10;
        if (cRam0141be98 == '\0') {
          uVar4 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar4;
          cRam0141be98 = '\x01';
        }
        puVar18 = PTR_DAT_0127c7fc;
        if ((pUVar8->smoothDragStart != false) && (pUVar8->mDragStarted == false)) {
          pUVar8->mDragStarted = true;
          return;
        }
        iVar9 = *(int *)PTR_DAT_0127c7fc;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar18;
        }
        iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 0x48);
        pvVar26 = extraout_r2;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0x34) = 2;
          puVar18 = (undefined *)0x0;
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar8->mRoot,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          fVar25 = extraout_s0;
          fVar22 = extraout_s1;
          if (bVar3) {
            if (pUVar8->mRoot == (UIRoot *)0x0) goto LAB_00032306;
            fVar25 = UIRoot::get_pixelSizeAdjustment(pUVar8->mRoot,(void *)0x0);
            UVar1.y = extraout_s1_00;
            UVar1.x = fVar25;
            UVar1 = UnityEngine.Vector2::op_Multiply
                              (&UStack_64.m_UnityRuntimeReferenceData,UVar1,d,(void *)0x0);
            fVar25 = UVar1.x;
            fVar22 = UVar1.y;
            pvVar26 = UStack_64.m_UnityRuntimeReferenceData.cachedPtr;
            pbVar21 = (byte *)UStack_64.m_UnityRuntimeReferenceData.instanceID;
          }
          a_00.y = fVar22;
          a_00.x = fVar25;
          UVar1 = UnityEngine.Vector2::op_UnaryNegation(&UStack_64,a_00,(void *)0x0);
          b_01.y = extraout_s3;
          b_01.x = extraout_s2;
          UnityEngine.Vector2::Scale
                    (&UStack_78.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b_01,(void *)0x0);
          pUVar19 = pUVar8->mTrans;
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
                    FloatVectorMult(CONCAT44(extraout_s3_01,pUVar8->momentumAmount),
                                    CONCAT44(extraout_s1_01,0x3c23d70a),2,0x20);
            UVar1 = UnityEngine.Vector2::op_Multiply
                              (&pUStack_98,UVar1,pUVar8->momentumAmount,(void *)0x0);
            b_02.y = extraout_s3_02;
            b_02.x = extraout_s2_00;
            UVar1 = UnityEngine.Vector2::op_Addition(apcStack_a0,UVar1,b_02,(void *)0x0);
            to.y = extraout_s3_03;
            to.x = extraout_s2_01;
            UnityEngine.Vector2::Lerp(apcStack_a0 + -2,UVar1,to,t,(void *)0x0);
            (pUVar8->mMomentum).x = in_stack_ffffff58;
            (pUVar8->mMomentum).y = in_stack_ffffff5c;
            if (pUVar8->dragEffect == 2) {
              return;
            }
            bVar3 = ConstrainToBounds(pUVar8,true,method_01);
            if (bVar3) {
              UnityEngine.Vector2::get_zero(&fStack_b0,(void *)0x0);
              (pUVar8->mMomentum).x = fStack_b0;
              (pUVar8->mMomentum).y = (float)pcStack_ac;
              pUVar8->mScroll = 0.0;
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
          pUVar6 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar12,(void *)0x0);
          pvVar11 = *(void **)PTR_DAT_0127c7d4;
          pvVar7 = extraout_r2_02;
          if (((*(byte *)((int)pvVar11 + 0xad) & 1) != 0) && (*(int *)((int)pvVar11 + 0x60) == 0)) {
            pvVar11 = (void *)func_0x00e97f1c();
            pvVar7 = extraout_r2_03;
          }
          bVar3 = NGUITools::GetActive(pvVar11,pUVar6,pvVar7);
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
                pUVar6 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)pUVar12,(void *)0x0);
                pvVar11 = *(void **)PTR_DAT_0127c7d4;
                pvVar7 = extraout_r2_04;
                if (((*(byte *)((int)pvVar11 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar11 + 0x60) == 0)) {
                  pvVar11 = (void *)func_0x00e97f1c();
                  pvVar7 = extraout_r2_05;
                }
                bVar3 = NGUITools::GetActive(pvVar11,pUVar6,pvVar7);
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



// void UIDraggableCamera__Drag (UIDraggableCamera_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x2e13c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::Drag(UIDraggableCamera *__this,UnityEngine_Vector2 delta,void *method)

{
  UnityEngine_Vector2 a;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  UnityEngine_Vector2 to;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  UnityEngine_GameObject *pUVar7;
  void *pvVar8;
  UnityEngine_Behaviour *pUVar9;
  float extraout_r0;
  float extraout_r0_00;
  void *in_r2;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  undefined *puVar10;
  UnityEngine_Transform *__this_00;
  void *method_01;
  undefined1 *puVar11;
  undefined **ppuVar12;
  char cVar13;
  float extraout_s0;
  float fVar14;
  float f;
  void *pvVar15;
  float extraout_s1;
  float extraout_s1_00;
  float fVar16;
  undefined4 extraout_s1_01;
  float d;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s4;
  float t;
  float extraout_s5;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar17;
  UnityEngine_Vector3 b_01;
  undefined8 uVar18;
  undefined *apuStack_a8 [2];
  undefined1 *puStack_a0;
  void **ppvStack_9c;
  undefined4 uStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  UIDraggableCamera *pUStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  undefined4 uStack_60;
  void *apvStack_5c [3];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  UnityEngine_Transform UStack_44;
  float fStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  void *pvStack_24;
  
  ppuVar12 = (undefined **)&fStack_94;
  if (cRam0141be98 == '\0') {
    uVar4 = func_0x00e8e7f8(delta.x,0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar4;
    cRam0141be98 = '\x01';
  }
  puVar10 = PTR_DAT_0127c7fc;
  if ((__this->smoothDragStart != false) && (__this->mDragStarted == false)) {
    __this->mDragStarted = true;
    return;
  }
  iVar5 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar10;
  }
  iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 0x34) = 2;
    puVar10 = (undefined *)0x0;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mRoot,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    fVar14 = extraout_s0;
    fVar16 = extraout_s1;
    if (bVar3) {
      if (__this->mRoot == (UIRoot *)0x0) goto LAB_00032306;
      fVar14 = UIRoot::get_pixelSizeAdjustment(__this->mRoot,(void *)0x0);
      uStack_90 = 0;
      UVar1.y = extraout_s1_00;
      UVar1.x = fVar14;
      UVar1 = UnityEngine.Vector2::op_Multiply(&puStack_28,UVar1,d,(void *)0x0);
      fVar14 = UVar1.x;
      fVar16 = UVar1.y;
      in_r2 = pvStack_24;
      method = puStack_28;
    }
    fStack_94 = 0.0;
    a.y = fVar16;
    a.x = fVar14;
    UVar1 = UnityEngine.Vector2::op_UnaryNegation(&fStack_30,a,(void *)0x0);
    fStack_94 = fStack_30;
    uStack_90 = uStack_2c;
    uStack_8c = 0;
    b.y = extraout_s3;
    b.x = extraout_s2;
    UnityEngine.Vector2::Scale(&UStack_44.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b,(void *)0x0)
    ;
    __this_00 = __this->mTrans;
    puVar10 = (undefined *)0x0;
    if (__this_00 != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_localPosition(&UStack_44,__this_00);
      fStack_94 = 0.0;
      UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_50,UVar2._0_8_,(void *)0x0);
      fStack_94 = (float)UStack_44.m_UnityRuntimeReferenceData.instanceID;
      uStack_90 = uStack_50;
      uStack_8c = uStack_4c;
      uStack_88 = uStack_48;
      uStack_84 = 0;
      b_01.y = (float)extraout_s4;
      b_01.x = (float)extraout_s3_00;
      b_01.z = extraout_s5;
      UVar2 = UnityEngine.Vector3::op_Addition(apvStack_5c,UVar2,b_01,(void *)0x0);
      fStack_94 = 0.0;
      UnityEngine.Transform::set_localPosition(__this_00,UVar2,apvStack_5c[0]);
      UVar1 = (UnityEngine_Vector2)
              FloatVectorMult(CONCAT44(extraout_s3_01,__this->momentumAmount),
                              CONCAT44(extraout_s1_01,0x3c23d70a),2,0x20);
      fStack_94 = UVar1.x;
      uStack_90 = 0;
      pUStack_80 = __this;
      UVar1 = UnityEngine.Vector2::op_Multiply(&fStack_64,UVar1,__this->momentumAmount,(void *)0x0);
      fStack_94 = fStack_64;
      uStack_90 = uStack_60;
      uStack_8c = 0;
      b_00.y = extraout_s3_02;
      b_00.x = extraout_s2_00;
      UVar1 = UnityEngine.Vector2::op_Addition(&fStack_6c,UVar1,b_00,(void *)0x0);
      fStack_94 = fStack_6c;
      uStack_90 = uStack_68;
      uStack_8c = 0x3f2b851f;
      uStack_88 = 0;
      to.y = extraout_s3_03;
      to.x = extraout_s2_01;
      UnityEngine.Vector2::Lerp(&fStack_74,UVar1,to,t,(void *)0x0);
      (__this->mMomentum).x = fStack_74;
      (__this->mMomentum).y = fStack_70;
      if (__this->dragEffect == 2) {
        return;
      }
      bVar3 = ConstrainToBounds(pUStack_80,true,method_00);
      if (bVar3) {
        UnityEngine.Vector2::get_zero(&fStack_7c,(void *)0x0);
        (__this->mMomentum).x = fStack_7c;
        (__this->mMomentum).y = fStack_78;
        pUStack_80->mScroll = 0.0;
        return;
      }
      return;
    }
  }
LAB_00032306:
  cVar13 = '\0';
  uVar18 = func_0x00e899f0();
  uVar6 = (uint)uVar18;
  puVar11 = method;
  uVar17 = CONCAT44(puVar10,in_r2);
  if (cVar13 != '\0') {
    apuStack_a8[0] = puVar10 + -0x23;
    uStack_98 = 0x3230b;
    ppuVar12 = apuStack_a8;
    puVar11 = (undefined1 *)0x141be60;
    uVar6 = (uint)bRam0141be60;
    puStack_a0 = method;
    ppvStack_9c = apvStack_5c + 0x15;
    uVar17 = uVar18;
  }
  method_01 = (void *)((ulonglong)uVar17 >> 0x20);
  pUVar9 = (UnityEngine_Behaviour *)uVar17;
  if (uVar6 == 0) {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    *puVar11 = 1;
  }
  bVar3 = UnityEngine.Behaviour::get_enabled(pUVar9,(void *)0x0);
  if (bVar3) {
    pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
    pvVar8 = *(void **)PTR_DAT_0127c7d4;
    pvVar15 = extraout_r2;
    if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
      pvVar8 = (void *)func_0x00e97f1c();
      pvVar15 = extraout_r2_00;
    }
    bVar3 = NGUITools::GetActive(pvVar8,pUVar7,pvVar15);
    if (!bVar3) {
      return;
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar9[2].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      pUVar9 = pUVar9[2].monitor;
      if (pUVar9 != (UnityEngine_Behaviour *)0x0) {
        ppuVar12[4] = ppuVar12[4];
        ppuVar12[3] = ppuVar12[3];
        ppuVar12[2] = ppuVar12[2];
        ppuVar12[1] = ppuVar12[1];
        *ppuVar12 = *ppuVar12;
        *(undefined8 *)((uint)(ppuVar12 + -4) & 0xfffffff0) = unaff_d8;
        ((undefined8 *)((uint)(ppuVar12 + -4) & 0xfffffff0))[1] = unaff_d9;
        if (cRam0141be9c == '\0') {
          uVar4 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
          cRam0141be9c = '\x01';
        }
        bVar3 = UnityEngine.Behaviour::get_enabled(pUVar9,(void *)0x0);
        if (bVar3) {
          pUVar7 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar9,(void *)0x0);
          pvVar8 = *(void **)PTR_DAT_0127c7d4;
          pvVar15 = extraout_r2_01;
          if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
            pvVar8 = (void *)func_0x00e97f1c();
            pvVar15 = extraout_r2_02;
          }
          bVar3 = NGUITools::GetActive(pvVar8,pUVar7,pvVar15);
          if (bVar3) {
            fVar14 = UnityEngine.Mathf::Sign
                               ((void *)0x0,f,pUVar9[6].m_UnityRuntimeReferenceData.cachedPtr);
            UnityEngine.Mathf::Sign((void *)0x0,fVar14,method_01);
            if (extraout_r0 == extraout_r0_00) {
              pvVar15 = pUVar9[6].m_UnityRuntimeReferenceData.cachedPtr;
              fVar14 = extraout_r0_00;
            }
            else {
              pvVar15 = (void *)0x0;
              fVar14 = 0.0;
              pUVar9[6].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            }
            uVar17 = FloatVectorMult(CONCAT44(extraout_s3_04,pUVar9[3].klass),
                                     CONCAT44(method_01,method_01),2,0x20);
            uVar17 = FloatVectorAdd(CONCAT44(fVar14,pvVar15),uVar17,2);
            pUVar9[6].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar17;
          }
        }
        return;
      }
      func_0x00e899f0();
    }
  }
  return;
}



// void UIDraggableCamera__Scroll (UIDraggableCamera_o* __this, float delta, const MethodInfo* method);
// RVA 0x2e3a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::Scroll(UIDraggableCamera *__this,float delta,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *go;
  void *__this_00;
  float extraout_r0;
  float extraout_r0_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  float f;
  float f_00;
  undefined8 uVar3;
  undefined4 extraout_s3;
  undefined8 uVar4;
  
  if (cRam0141be9c == '\0') {
    uVar2 = func_0x00e8e7f8(delta,0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141be9c = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar1) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    __this_00 = *(void **)PTR_DAT_0127c7d4;
    method_00 = extraout_r2;
    if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
      __this_00 = (void *)func_0x00e97f1c();
      method_00 = extraout_r2_00;
    }
    bVar1 = NGUITools::GetActive(__this_00,go,method_00);
    if (bVar1) {
      f_00 = UnityEngine.Mathf::Sign((void *)0x0,f,(void *)__this->mScroll);
      UnityEngine.Mathf::Sign((void *)0x0,f_00,method);
      if (extraout_r0 == extraout_r0_00) {
        uVar3 = CONCAT44(extraout_r0_00,__this->mScroll);
      }
      else {
        uVar3 = 0;
        __this->mScroll = 0.0;
      }
      uVar4 = FloatVectorMult(CONCAT44(extraout_s3,__this->scrollWheelFactor),
                              CONCAT44(method,method),2,0x20);
      uVar3 = FloatVectorAdd(uVar3,uVar4,2);
      __this->mScroll = (float)uVar3;
    }
  }
  return;
}



// void UIDraggableCamera___ctor (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x302a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::_ctor(UIDraggableCamera *__this,void *method)

{
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  UnityEngine.Vector2::get_one(&fStack_14,(void *)0x0);
  (__this->scale).y = fStack_10;
  (__this->scale).x = fStack_14;
  __this->dragEffect = 2;
  __this->smoothDragStart = true;
  __this->momentumAmount = 35.0;
  UnityEngine.Vector2::get_zero(&fStack_1c,(void *)0x0);
  (__this->mMomentum).x = fStack_1c;
  (__this->mMomentum).y = fStack_18;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}



// UnityEngine_Vector2_o UIDraggableCamera__get_currentMomentum (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x302f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIDraggableCamera::get_currentMomentum(UIDraggableCamera *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0x50);
  __this->klass = *(void **)((int)method + 0x4c);
  __this->monitor = pvVar1;
  return in_d0;
}



// void UIDraggableCamera__set_currentMomentum (UIDraggableCamera_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x30300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::set_currentMomentum
               (UIDraggableCamera *__this,UnityEngine_Vector2 value,void *method)

{
  float in_r2;
  
  (__this->mMomentum).x = (float)method;
  (__this->mMomentum).y = in_r2;
  return;
}



// void UIDraggableCamera__Awake (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x3030c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::Awake(UIDraggableCamera *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Camera *pUVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_GameObject *obj;
  void *__this_00;
  System_String *pSVar5;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  
  if (cRam0141be8c == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x71);
    cRam0141be8c = '\x01';
    *(undefined4 *)PTR_DAT_0127c8c4 = uVar2;
  }
  pUVar3 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  __this->mCam = pUVar3;
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar4;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->rootForBounds,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  __this_00 = *(void **)PTR_DAT_0127c7d4;
  method_00 = extraout_r2;
  if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
    __this_00 = (void *)func_0x00e97f1c();
    method_00 = extraout_r2_00;
  }
  pSVar5 = NGUITools::GetHierarchy(__this_00,obj,method_00);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar5 = System.String::Concat((void *)0x0,pSVar5,*(System_String **)PTR_DAT_0127c8c4,(void *)0x0)
  ;
  UnityEngine.Debug::LogError((void *)0x0,pSVar5,(UnityEngine_Object *)__this,(void *)0x0);
  if (pcRam01424934 == (code *)0x0) {
    pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424934)(__this,0);
  return;
}



// void UIDraggableCamera__Start (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x30410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::Start(UIDraggableCamera *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_GameObject *go;
  UIInput *pUVar2;
  
  if (cRam0141be90 == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    uVar1 = func_0x00e8e864(0x80000070);
    *(undefined4 *)PTR_DAT_0127c7cc = uVar1;
    cRam0141be90 = '\x01';
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar2 = NGUITools::FindInParents<UIInput>((void *)0x0,go,*(void **)PTR_DAT_0127c7cc);
  __this->mRoot = (UIRoot *)pUVar2;
  return;
}



// UnityEngine_Vector3_o UIDraggableCamera__CalculateConstrainOffset (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x3049c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
UIDraggableCamera::CalculateConstrainOffset(UIDraggableCamera *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds __this_03;
  bool bVar1;
  int iVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar3;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 *puVar4;
  undefined4 extraout_r2;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  undefined4 extraout_r3_03;
  UnityEngine_Vector2 UVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Rect UVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float y;
  float y_00;
  undefined1 auVar10 [16];
  undefined8 extraout_d1;
  undefined1 auVar11 [16];
  UnityEngine_Vector2 maxRect;
  undefined8 extraout_d1_00;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  UnityEngine_Vector2 minArea;
  undefined4 extraout_s5;
  UnityEngine_Vector2 maxArea;
  undefined4 extraout_s9;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uStackY_188;
  undefined4 uStackY_184;
  undefined4 in_stack_fffffeb0;
  undefined4 uVar20;
  undefined4 in_stack_fffffeb4;
  undefined4 uVar21;
  void *in_stack_fffffeb8;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_130 [8];
  undefined1 auStack_128 [8];
  undefined1 auStack_120 [4];
  void *pvStack_11c;
  undefined1 auStack_118 [12];
  undefined1 auStack_10c [12];
  undefined1 auStack_100 [12];
  undefined1 auStack_f4 [12];
  undefined1 auStack_e8 [12];
  undefined1 auStack_dc [16];
  void *pvStack_cc;
  int iStack_c8;
  void *pvStack_c4;
  UnityEngine_Camera UStack_c0;
  UnityEngine_Camera UStack_b0;
  UnityEngine_Camera UStack_a0;
  void *pvStack_90;
  void *pvStack_8c;
  int iStack_88;
  void *pvStack_84;
  void *pvStack_80;
  void *pvStack_7c;
  int iStack_78;
  void *pvStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  int iStack_68;
  void *pvStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  int iStack_58;
  void *pvStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [12];
  undefined8 uStack_34;
  undefined4 uStack_2c;
  
  pvStack_8c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_88 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_84 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_34 = 0;
  auStack_40._0_8_ = 0;
  uStack_44 = 0;
  uStack_4c = 0;
  uStack_2c = 0;
  auStack_40._8_4_ = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  pvStack_60 = (void *)0x0;
  pvStack_90 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pvStack_80 = (void *)0x0;
  pvStack_7c = pvStack_8c;
  iStack_78 = iStack_88;
  pvStack_74 = pvStack_84;
  pvStack_6c = pvStack_8c;
  iStack_68 = iStack_88;
  pvStack_64 = pvStack_84;
  pvStack_5c = pvStack_8c;
  iStack_58 = iStack_88;
  pvStack_54 = pvStack_84;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,*(UnityEngine_Object **)((int)method + 0x24),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
LAB_00034724:
    UVar6 = UnityEngine.Vector3::get_zero(__this,(void *)0x0);
    return UVar6;
  }
  if (*(UnityEngine_Transform **)((int)method + 0x24) != (UnityEngine_Transform *)0x0) {
    iVar2 = UnityEngine.Transform::get_childCount
                      (*(UnityEngine_Transform **)((int)method + 0x24),(void *)0x0);
    if (iVar2 == 0) goto LAB_00034724;
    if (*(void **)((int)method + 0x40) != (void *)0x0) {
      UVar7 = UnityEngine.Camera::get_rect(&UStack_a0,*(void **)((int)method + 0x40));
      pvStack_60 = UStack_a0.klass;
      pvStack_5c = UStack_a0.monitor;
      iStack_58 = UStack_a0.m_UnityRuntimeReferenceData.instanceID;
      pvStack_54 = UStack_a0.m_UnityRuntimeReferenceData.cachedPtr;
      UnityEngine.Rect::get_xMin(UVar7,&pvStack_60);
      iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      if (*(void **)((int)method + 0x40) != (void *)0x0) {
        UVar7 = UnityEngine.Camera::get_rect(&UStack_b0,*(void **)((int)method + 0x40));
        pvStack_70 = UStack_b0.klass;
        pvStack_6c = UStack_b0.monitor;
        iStack_68 = UStack_b0.m_UnityRuntimeReferenceData.instanceID;
        pvStack_64 = UStack_b0.m_UnityRuntimeReferenceData.cachedPtr;
        UnityEngine.Rect::get_yMin(UVar7,&pvStack_70);
        iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        in_stack_fffffeb0 = 0;
        uVar18 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
        uVar19 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
        auVar8._0_8_ = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar18,2,0x20);
        auVar8._8_8_ = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar19,2,0x20);
        UnityEngine.Vector3::_ctor
                  (auVar8._0_12_,(float)((ulonglong)auVar8._8_8_ >> 0x20),(float)extraout_d2,
                   (float)((ulonglong)extraout_d2 >> 0x20),&uStack_34);
        if (*(void **)((int)method + 0x40) != (void *)0x0) {
          UVar7 = UnityEngine.Camera::get_rect(&UStack_c0,*(void **)((int)method + 0x40));
          pvStack_80 = UStack_c0.klass;
          pvStack_7c = UStack_c0.monitor;
          iStack_78 = UStack_c0.m_UnityRuntimeReferenceData.instanceID;
          pvStack_74 = UStack_c0.m_UnityRuntimeReferenceData.cachedPtr;
          UnityEngine.Rect::get_xMax(UVar7,&pvStack_80);
          iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
          if (*(void **)((int)method + 0x40) != (void *)0x0) {
            UVar7 = UnityEngine.Camera::get_rect
                              ((UnityEngine_Camera *)(auStack_dc + 0xc),
                               *(void **)((int)method + 0x40));
            pvStack_90 = (void *)auStack_dc._12_4_;
            pvStack_8c = pvStack_cc;
            iStack_88 = iStack_c8;
            pvStack_84 = pvStack_c4;
            UnityEngine.Rect::get_yMax(UVar7,&pvStack_90);
            iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            uVar18 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
            in_stack_fffffeb0 = 0;
            uVar19 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
            auVar9._0_8_ = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),uVar18,2,0x20);
            auVar9._8_8_ = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),uVar19,2,0x20);
            UnityEngine.Vector3::_ctor
                      (auVar9._0_12_,(float)((ulonglong)auVar9._8_8_ >> 0x20),(float)extraout_d2_00,
                       (float)((ulonglong)extraout_d2_00 >> 0x20),auStack_40);
            if (*(void **)((int)method + 0x40) != (void *)0x0) {
              in_stack_fffffeb4 = 0;
              in_stack_fffffeb0 = uStack_2c;
              UVar6 = UnityEngine.Camera::ScreenToWorldPoint
                                ((UnityEngine_Camera *)(auStack_e8 + 0xc),auVar9._0_12_,
                                 *(void **)((int)method + 0x40));
              uStack_2c = auStack_dc._8_4_;
              uStack_34 = auStack_dc._0_8_;
              if (*(void **)((int)method + 0x40) != (void *)0x0) {
                uVar21 = 0;
                uVar20 = auStack_40._8_4_;
                UnityEngine.Camera::ScreenToWorldPoint
                          ((UnityEngine_Camera *)auStack_e8,UVar6,*(void **)((int)method + 0x40));
                iVar2 = (int)method + 0x54;
                auStack_40._8_4_ = auStack_e8._8_4_;
                auStack_40._0_8_ = auStack_e8._0_8_;
                __this_00.m_Extents.z = (float)uVar21;
                __this_00.m_Extents.y = (float)uVar20;
                __this_00.m_Center.y = (float)iVar2;
                __this_00.m_Center.x = (float)auStack_f4;
                __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                UnityEngine.Bounds::get_min(__this_00,in_stack_fffffeb8);
                __this_01.m_Extents.z = (float)uVar21;
                __this_01.m_Extents.y = (float)uVar20;
                __this_01.m_Center.y = (float)iVar2;
                __this_01.m_Center.x = (float)auStack_100;
                __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
                __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
                UVar6 = UnityEngine.Bounds::get_min(__this_01,in_stack_fffffeb8);
                UnityEngine.Vector2::_ctor(UVar6._0_8_,UVar6.z,y,&uStack_48);
                __this_02.m_Extents.z = (float)uVar21;
                __this_02.m_Extents.y = (float)uVar20;
                __this_02.m_Center.y = (float)iVar2;
                __this_02.m_Center.x = (float)auStack_10c;
                __this_02.m_Center.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
                __this_02.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
                UnityEngine.Bounds::get_max(__this_02,in_stack_fffffeb8);
                __this_03.m_Extents.z = (float)uVar21;
                __this_03.m_Extents.y = (float)uVar20;
                __this_03.m_Center.y = (float)iVar2;
                __this_03.m_Center.x = (float)auStack_118;
                __this_03.m_Center.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
                __this_03.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
                auVar10._0_12_ = UnityEngine.Bounds::get_max(__this_03,in_stack_fffffeb8);
                auVar10._12_4_ = y_00;
                UnityEngine.Vector2::_ctor(auVar10._0_8_,auVar10._8_4_,y_00,&uStack_50);
                auVar11._0_8_ =
                     UnityEngine.Vector2::op_Implicit(auStack_120,auVar10._0_12_,(void *)0x0);
                auVar11._8_8_ = extraout_d1;
                UVar5 = UnityEngine.Vector2::op_Implicit(auStack_128,auVar11._0_12_,(void *)0x0);
                UVar5 = NGUIMath::ConstrainRect
                                  (auStack_130,UVar5,maxRect,minArea,maxArea,pvStack_11c);
                UVar6 = UnityEngine.Vector2::op_Implicit(__this,UVar5,(void *)0x0);
                return UVar6;
              }
            }
          }
        }
      }
    }
  }
  puVar4 = (undefined4 *)func_0x00e899f0();
  auVar12._0_8_ = UnityEngine.Vector2::get_zero(&uStackY_188,(void *)0x0);
  auVar12._8_8_ = extraout_d1_00;
  auVar13._4_12_ = auVar12._4_12_;
  auVar13._0_4_ = in_stack_fffffeb4;
  auVar14._12_4_ = (undefined4)((ulonglong)extraout_d1_00 >> 0x20);
  auVar14._0_8_ = auVar13._0_8_;
  auVar14._8_4_ = uStackY_188;
  uVar16 = FloatVectorSub(CONCAT44(extraout_s9,in_stack_fffffeb0),CONCAT44(extraout_r2,extraout_r2),
                          2,0x20);
  uVar17 = FloatVectorSub(CONCAT44(uStack_140,uStack_140),
                          CONCAT44(in_stack_fffffeb8,in_stack_fffffeb8),2,0x20);
  uVar18 = FloatVectorSub(auVar14._0_8_,CONCAT44(extraout_r3_03,extraout_r3_03),2,0x20);
  uVar19 = FloatVectorSub(CONCAT44(uStack_13c,uStack_13c),CONCAT44(uStack_144,uStack_144),2,0x20);
  if ((float)uVar17 < (float)uVar16) {
    uVar17 = FloatVectorSub(uVar16,uVar17,2,0x20);
    uVar16 = FloatVectorAdd(CONCAT44(uStack_140,uStack_140),uVar17,2);
    uVar17 = FloatVectorSub(CONCAT44(in_stack_fffffeb8,in_stack_fffffeb8),uVar17,2,0x20);
    uStack_140 = (undefined4)uVar16;
    in_stack_fffffeb8 = (void *)uVar17;
  }
  if ((float)uVar19 < (float)uVar18) {
    uVar19 = FloatVectorSub(uVar18,uVar19,2,0x20);
    uVar18 = FloatVectorAdd(CONCAT44(uStack_13c,uStack_13c),uVar19,2);
    uVar19 = FloatVectorSub(CONCAT44(uStack_144,uStack_144),uVar19,2,0x20);
    uStack_13c = (undefined4)uVar18;
    uStack_144 = (undefined4)uVar19;
  }
  uVar18 = FloatVectorSub(CONCAT44(in_stack_fffffeb8,in_stack_fffffeb8),
                          CONCAT44(extraout_r2,extraout_r2),2,0x20);
  uVar18 = FloatVectorAdd(auVar14._8_8_,uVar18,2);
  uVar19 = FloatVectorSub(CONCAT44(extraout_s9,in_stack_fffffeb0),CONCAT44(uStack_140,uStack_140),2,
                          0x20);
  auVar15._8_8_ = FloatVectorSub(uVar18,uVar19,2,0x20);
  uVar18 = FloatVectorSub(CONCAT44(uStack_144,uStack_144),CONCAT44(extraout_r3_03,extraout_r3_03),2,
                          0x20);
  uVar18 = FloatVectorAdd(CONCAT44(extraout_s5,uStackY_184),uVar18,2);
  uVar19 = FloatVectorSub(auVar14._0_8_,CONCAT44(uStack_13c,uStack_13c),2,0x20);
  uVar18 = FloatVectorSub(uVar18,uVar19,2,0x20);
  *puVar4 = (int)auVar15._8_8_;
  puVar4[1] = (int)uVar18;
  auVar15._0_8_ = auVar14._0_8_;
  return auVar15._0_12_;
}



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



// void UIDraggableCamera__Update (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x30e5c

/* WARNING: Instruction at (ram,0x0003506c) overlaps instruction at (ram,0x0003506a)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::Update(UIDraggableCamera *__this,void *method)

{
  UnityEngine_Vector2 a;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  undefined4 uVar4;
  float extraout_r0;
  UnityEngine_GUILayer *pUVar5;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 *puVar6;
  int iVar7;
  UnityEngine_Vector2 *extraout_r1;
  UnityEngine_Vector2 *extraout_r1_00;
  UnityEngine_Vector2 *pUVar8;
  UnityEngine_Vector2 *extraout_r1_01;
  UnityEngine_Vector2 *velocity;
  void *__this_00;
  void *method_00;
  undefined4 *extraout_r2;
  undefined4 *puVar9;
  void *method_01;
  undefined4 extraout_r3;
  UnityEngine_Transform *unaff_r8;
  undefined4 unaff_r10;
  char cVar10;
  float extraout_s0;
  float extraout_s0_00;
  float fVar11;
  undefined4 extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  undefined4 extraout_s1_04;
  float fVar12;
  float d;
  float extraout_s2;
  float strength;
  float extraout_s2_00;
  float d_00;
  float extraout_s2_01;
  float d_01;
  float extraout_s2_02;
  float extraout_s3;
  float deltaTime;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  void *method_02;
  undefined8 extraout_d2;
  undefined8 uVar13;
  UnityEngine_Vector3 b_01;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_cc [8];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  UnityEngine_Transform *pUStack_b4;
  undefined4 uStack_b0;
  float fStack_94;
  undefined1 auStack_80 [8];
  UnityEngine_Bounds UStack_78;
  void *apvStack_60 [3];
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [8];
  UnityEngine_Transform UStack_40;
  float fStack_30;
  undefined1 auStack_2c [8];
  
  if (cRam0141bea0 == '\0') {
    uVar4 = func_0x00e8e864(0x8000006d);
    method = PTR_DAT_0127c670;
    *(undefined4 *)PTR_DAT_0127c670 = uVar4;
    cRam0141bea0 = '\x01';
  }
  IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)__this,method);
  if (__this->mPressed == false) {
    pUVar8 = &__this->mMomentum;
    unaff_r10 = 0;
    UVar1 = (UnityEngine_Vector2)
            FloatVectorMult(CONCAT44(extraout_s1,__this->mScroll),0x41a0000041a00000,2,0x20);
    UVar1 = UnityEngine.Vector2::op_Multiply(auStack_2c,UVar1,d,(void *)0x0);
    b.y = extraout_s3;
    b.x = extraout_s2;
    UVar1 = UnityEngine.Vector2::op_Addition
                      (&UStack_40.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b,(void *)0x0);
    pUVar8->x = (float)UStack_40.m_UnityRuntimeReferenceData.cachedPtr;
    (__this->mMomentum).y = fStack_30;
    fVar11 = NGUIMath::SpringLerp
                       (UStack_40.m_UnityRuntimeReferenceData.cachedPtr,UVar1.x,UVar1.y,strength,
                        deltaTime,(void *)__this->mScroll);
    __this->mScroll = extraout_r0_00;
    UVar1.y = extraout_s1_02;
    UVar1.x = fVar11;
    UnityEngine.Vector2::get_magnitude(UVar1,pUVar8);
    fVar11 = 0.01;
    if (0.01 < extraout_r0_01) {
      unaff_r8 = __this->mTrans;
      fStack_94 = extraout_r0;
      if (unaff_r8 != (UnityEngine_Transform *)0x0) {
        UVar2 = UnityEngine.Transform::get_localPosition(&UStack_40,unaff_r8);
        UVar1 = NGUIMath::SpringDampen(auStack_48,velocity,UVar2.x,UVar2.y,pUVar8);
        UVar2 = UnityEngine.Vector2::op_Implicit(auStack_54,UVar1,(void *)0x0);
        b_01.y = (undefined4)extraout_d2;
        b_01.x = (float)extraout_s3_00;
        b_01.z = (float)((ulonglong)extraout_d2 >> 0x20);
        UVar2 = UnityEngine.Vector3::op_Addition(apvStack_60,UVar2,b_01,(void *)0x0);
        fStack_94 = 0.0;
        UnityEngine.Transform::set_localPosition(unaff_r8,UVar2,apvStack_60[0]);
        NGUIMath::CalculateAbsoluteWidgetBounds
                  (&UStack_78,__this_00,__this->rootForBounds,method_01);
        (__this->mBounds).m_Center.x = UStack_78.m_Center.x;
        (__this->mBounds).m_Center.y = UStack_78.m_Center.y;
        *(undefined8 *)&(__this->mBounds).m_Center.z = UStack_78._8_8_;
        (__this->mBounds).m_Extents.y = UStack_78.m_Extents.y;
        (__this->mBounds).m_Extents.z = UStack_78.m_Extents.z;
        bVar3 = ConstrainToBounds(__this,__this->dragEffect == 0,method_00);
        if (bVar3) {
          return;
        }
        pUVar5 = UnityEngine.Component::GetComponent<GUILayer>
                           ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c670);
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar3) {
          return;
        }
        if (pUVar5 != (UnityEngine_GUILayer *)0x0) {
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar5,false,(void *)0x0);
          return;
        }
      }
LAB_00035050:
      cVar10 = '\0';
      puVar6 = (undefined4 *)func_0x00e899f0();
      puVar9 = extraout_r2;
      if (cVar10 == '\0') {
        puVar9 = (undefined4 *)0x0;
      }
      uVar13 = FloatVectorMult(CONCAT44(extraout_s3_01,fStack_94),
                               CONCAT44(extraout_s1_04,0x447a0000),2,0x20);
      method_02 = (void *)uVar13;
      if (1.0 < fStack_94) {
        method_02 = (void *)0x447a0000;
      }
      pUStack_b4 = unaff_r8;
      uStack_b0 = unaff_r10;
      iVar7 = UnityEngine.Mathf::RoundToInt((void *)0x0,1000.0,method_02);
      UVar1 = UnityEngine.Vector2::get_zero(&uStack_c4,(void *)0x0);
      fVar12 = UVar1.y;
      fVar11 = -0.001;
      uVar13 = FloatVectorMult(CONCAT44(extraout_r3,extraout_r3),CONCAT44(fVar12,0xba83126f),2,0x20)
      ;
      if (0 < iVar7) {
        FloatVectorAdd(uVar13,0x3f8000003f800000,2);
        d_00 = extraout_s2_00;
        do {
          a.y = fVar12;
          a.x = fVar11;
          UVar1 = UnityEngine.Vector2::op_Multiply(auStack_cc,a,d_00,(void *)0x0);
          b_00.y = extraout_s3_02;
          b_00.x = extraout_s2_01;
          UVar1 = UnityEngine.Vector2::op_Addition(&uStack_d4,UVar1,b_00,(void *)0x0);
          uStack_c0 = uStack_d0;
          uStack_c4 = uStack_d4;
          UVar1 = UnityEngine.Vector2::op_Multiply(&uStack_dc,UVar1,d_01,(void *)0x0);
          fVar11 = UVar1.x;
          fVar12 = UVar1.y;
          iVar7 = iVar7 + -1;
          *puVar9 = uStack_dc;
          puVar9[1] = uStack_d8;
          d_00 = extraout_s2_02;
        } while (iVar7 != 0);
      }
      *puVar6 = uStack_c4;
      puVar6[1] = uStack_c0;
      return;
    }
    __this->mScroll = 0.0;
    pUVar8 = extraout_r1_01;
    fVar12 = extraout_s1_03;
  }
  else {
    pUVar5 = UnityEngine.Component::GetComponent<GUILayer>
                       ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c670);
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    pUVar8 = extraout_r1;
    fVar11 = extraout_s0;
    fVar12 = extraout_s1_00;
    if (bVar3) {
      if (pUVar5 == (UnityEngine_GUILayer *)0x0) goto LAB_00035050;
      UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar5,false,(void *)0x0);
      pUVar8 = extraout_r1_00;
      fVar11 = extraout_s0_00;
      fVar12 = extraout_s1_01;
    }
    __this->mScroll = 0.0;
  }
  NGUIMath::SpringDampen(auStack_80,pUVar8,fVar11,fVar12,&__this->mMomentum);
  return;
}



