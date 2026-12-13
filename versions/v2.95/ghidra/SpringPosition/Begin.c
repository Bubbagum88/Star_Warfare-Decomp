// SpringPosition - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// SpringPosition_o* SpringPosition__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, UnityEngine_Vector3_o pos, float strength, const MethodInfo* method);
// RVA 0x3095c

/* WARNING: Instruction at (ram,0x0003506c) overlaps instruction at (ram,0x0003506a)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SpringPosition *
SpringPosition::Begin
          (void *__this,UnityEngine_GameObject *go,UnityEngine_Vector3 pos,float strength,
          void *method)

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
  undefined4 uVar4;
  SpringPosition *pSVar5;
  void *pvVar6;
  int iVar7;
  SpringPosition *extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_GUILayer *pUVar8;
  float extraout_r0_01;
  float extraout_r0_02;
  SpringPosition *extraout_r0_03;
  SpringPosition *extraout_r0_04;
  void *method_00;
  undefined *method_01;
  UnityEngine_Vector2 *extraout_r1;
  UnityEngine_Vector2 *extraout_r1_00;
  UnityEngine_Vector2 *velocity;
  UnityEngine_Vector2 *extraout_r1_01;
  UnityEngine_Vector2 *velocity_00;
  void *__this_07;
  UIWidget *__this_08;
  void *method_02;
  undefined4 *extraout_r2;
  undefined4 *puVar9;
  UnityEngine_Transform *in_r3;
  void *method_03;
  undefined4 extraout_r3;
  uint uVar10;
  UIWidget *__this_09;
  UIDraggableCamera *__this_10;
  void *pvVar11;
  UnityEngine_Bounds *__return_storage_ptr__;
  float fVar12;
  undefined4 unaff_r10;
  UnityEngine_Transform *unaff_r11;
  char cVar13;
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
  float fVar14;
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
  float fVar15;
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
  float strength_00;
  float extraout_s2_08;
  float extraout_s2_09;
  float d_01;
  float extraout_s2_10;
  float x;
  float x_00;
  float x_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float x_02;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float x_03;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  float x_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  float extraout_s3_09;
  float deltaTime;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  float extraout_s3_12;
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
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined8 unaff_d11;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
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
  UnityEngine_Vector3 b_01;
  float in_stack_00000000;
  float in_stack_00000004;
  undefined4 uStackY_2cc;
  undefined4 uStackY_2c8;
  void *pvStackY_2c4;
  void *pvStackY_2c0;
  undefined1 auStackY_2bc [8];
  void *pvStackY_2b4;
  void *pvStackY_2b0;
  undefined8 uStackY_2ac;
  UnityEngine_Transform *pUStackY_2a4;
  undefined4 uStackY_2a0;
  UnityEngine_Transform *pUStackY_29c;
  undefined1 *puStackY_298;
  UnityEngine_Bounds *pUStackY_294;
  float fStackY_290;
  int ***pppiStackY_28c;
  undefined4 uStackY_288;
  float fStackY_284;
  undefined4 uStackY_280;
  undefined4 uStackY_27c;
  undefined4 uStackY_278;
  undefined4 uStackY_274;
  undefined1 auStackY_270 [8];
  UnityEngine_Bounds UStackY_268;
  void *apvStackY_250 [3];
  undefined4 uStackY_244;
  undefined4 uStackY_240;
  undefined4 uStackY_23c;
  undefined1 auStackY_238 [8];
  UnityEngine_Transform UStackY_230;
  float fStackY_220;
  undefined4 uStackY_21c;
  undefined4 uStackY_218;
  undefined8 uStackY_214;
  UnityEngine_Transform UStackY_20c;
  UnityEngine_GameObject *pUStackY_1fc;
  int **ppiStackY_1f8;
  undefined4 uStackY_1f4;
  undefined4 uStack_1b4;
  uint uStack_1b0;
  void *pvStack_1ac;
  undefined1 auStack_1a8 [8];
  float fStack_1a0;
  undefined1 auStack_19c [8];
  float fStack_194;
  UnityEngine_Transform UStack_190;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_178 [8];
  float fStack_170;
  undefined1 auStack_16c [8];
  float fStack_164;
  UnityEngine_Transform UStack_160;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [8];
  float fStack_140;
  undefined1 auStack_13c [8];
  float fStack_134;
  UnityEngine_Transform UStack_130;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [8];
  float fStack_110;
  undefined1 auStack_10c [8];
  float fStack_104;
  UnityEngine_Transform UStack_100;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [56];
  undefined4 uStack_a8;
  UnityEngine_GameObject *pUStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined4 *puStack_84;
  int *piStack_20;
  int iStack_1c;
  
  if (cRam0141c130 == '\0') {
    uVar4 = func_0x00e8e864(pos.x,0x800000c1);
    *(undefined4 *)PTR_DAT_0127c720 = uVar4;
    uVar4 = func_0x00e8e864(0x800000c2);
    *(undefined4 *)PTR_DAT_0127c6fc = uVar4;
    cRam0141c130 = '\x01';
  }
  if (go != (UnityEngine_GameObject *)0x0) {
    pSVar5 = (SpringPosition *)
             UnityEngine.GameObject::GetComponent<SpriteRenderer>(go,*(void **)PTR_DAT_0127c720);
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pSVar5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      pSVar5 = (SpringPosition *)
               UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                         (go,*(void **)PTR_DAT_0127c6fc);
    }
    if (pSVar5 != (SpringPosition *)0x0) {
      (pSVar5->target).x = (float)method;
      (pSVar5->target).y = (float)in_r3;
      (pSVar5->target).z = in_stack_00000000;
      pSVar5->strength = in_stack_00000004;
      pSVar5->onFinished = (SpringPosition_OnFinished *)0x0;
      bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pSVar5,(void *)0x0);
      if (!bVar3) {
        pSVar5->mThreshold = 0.0;
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pSVar5,true,(void *)0x0);
      }
      return pSVar5;
    }
  }
  pSVar5 = (SpringPosition *)func_0x00e899f0();
  iStack_1c = 0x34a2b;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c00c == '\0') {
    uVar4 = func_0x00e8e864(0x8000009b);
    *(undefined4 *)PTR_DAT_0127c6ac = uVar4;
    cRam0141c00c = '\x01';
  }
  auVar16 = (undefined1  [16])0x0;
  fStack_90 = 0.0;
  fStack_94 = 0.0;
  fStack_9c = 0.0;
  fStack_a0 = 0.0;
  auStack_e0._40_4_ = 0;
  auStack_e0._44_4_ = 0;
  auStack_e0._48_4_ = 0;
  auStack_e0._52_4_ = (void *)0x0;
  pUStack_a4 = (UnityEngine_GameObject *)0x0;
  fStack_8c = 0.0;
  fStack_98 = 0.0;
  uStack_a8._0_1_ = false;
  uStack_a8._1_1_ = false;
  uStack_a8._2_2_ = 0;
  __this_09 = __this_08;
  pvVar11 = (void *)0x141c00c;
  if ((__this_08 != (UIWidget *)0x0) &&
     (pvVar6 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                         ((UnityEngine_Component *)__this_08,*(void **)PTR_DAT_0127c6ac),
     pvVar11 = pvVar6, pvVar6 != (void *)0x0)) {
    if (*(int *)((int)pvVar6 + 0xc) == 0) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_e0 + 0x1c),__this_08);
      UVar2 = UnityEngine.Vector3::get_zero(auStack_e0 + 0x10,(void *)0x0);
      pSVar5->klass = (void *)auVar16._0_4_;
      pSVar5->monitor = (void *)auVar16._4_4_;
      pSVar5->m_UnityRuntimeReferenceData = auVar16._8_8_;
      pSVar5->mRt = 0.0;
      pSVar5->mTimeStart = 0.0;
      __this_00.m_Extents.z = (float)auStack_e0._20_4_;
      __this_00.m_Extents.y = (float)auStack_e0._16_4_;
      __this_00.m_Center.y = (float)auStack_e0._28_4_;
      __this_00.m_Center.x = (float)pSVar5;
      __this_00.m_Center.z = (float)auStack_e0._32_4_;
      __this_00.m_Extents.x = (float)auStack_e0._36_4_;
      size_00.y = (undefined4)extraout_d2_07;
      size_00.x = (float)extraout_s3_08;
      size_00.z = (float)((ulonglong)extraout_d2_07 >> 0x20);
      UnityEngine.Bounds::_ctor(__this_00,UVar2,size_00,(void *)auStack_e0._24_4_);
      pSVar5 = extraout_r0;
    }
    else {
      unaff_r10 = 0;
      UVar2.y = (float)extraout_s1;
      UVar2.x = (float)extraout_s0;
      UVar2.z = extraout_s2;
      UnityEngine.Vector3::_ctor
                (UVar2,x,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),&fStack_94);
      __this_03.y = (float)extraout_s1_00;
      __this_03.x = (float)extraout_s0_00;
      __this_03.z = extraout_s2_00;
      UnityEngine.Vector3::_ctor
                (__this_03,x_00,(float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),
                 &fStack_a0);
      iVar7 = *(int *)((int)pvVar6 + 0xc);
      if (0 < iVar7) {
        auVar16._0_8_ = 0x3f0000003f000000;
        uVar10 = 0;
        do {
          if (*(uint *)((int)pvVar6 + 0xc) <= uVar10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_09 = *(UIWidget **)((int)pvVar6 + uVar10 * 4 + 0x10);
          pvVar11 = pvVar6;
          if (__this_09 == (UIWidget *)0x0) goto LAB_00034e58;
          func_0x00e97d5c(&fStack_88,0xc,__this_09);
          (*(code *)*puStack_84)(auStack_e0 + 8,fStack_88);
          go = (UnityEngine_GameObject *)auStack_e0._12_4_;
          pvVar11 = (void *)auStack_e0._8_4_;
          UVar1 = UIWidget::get_pivotOffset((UIWidget *)auStack_e0,__this_09);
          auVar17._12_4_ = auVar16._12_4_;
          auVar17._0_8_ = auVar16._0_8_;
          auVar17._8_4_ = auStack_e0._0_4_;
          uVar4 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
          uVar19 = CONCAT44(uVar4,auStack_e0._4_4_);
          UnityEngine.Vector2::op_Multiply(&uStack_e8,UVar1,d,(void *)0x0);
          auVar16._0_8_ = auVar17._0_8_;
          uVar20 = FloatVectorAdd(auVar17._8_8_,auVar16._0_8_,2);
          auVar16._12_4_ = auVar17._12_4_;
          auVar16._8_4_ = uStack_e8;
          uVar21 = FloatVectorAdd(uVar19,0xbf000000bf000000,2);
          unaff_d11 = CONCAT44(uVar4,uStack_e4);
          uVar19 = FloatVectorMult(CONCAT44(pvVar11,pvVar11),uVar20,2,0x20);
          uVar20 = FloatVectorMult(CONCAT44(go,go),uVar21,2,0x20);
          uVar21 = FloatVectorSub(uVar19,auVar16._8_8_,2,0x20);
          FloatVectorSub(uVar20,unaff_d11,2,0x20);
          unaff_r11 = UIWidget::get_cachedTransform(__this_09,method_00);
          in_r3 = (UnityEngine_Transform *)uVar21;
          uStack_f0 = 0;
          UStack_100.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          uStack_ec = 0;
          __this_04.y = (float)extraout_s1_01;
          __this_04.x = (float)extraout_s0_01;
          __this_04.z = extraout_s2_01;
          UnityEngine.Vector3::_ctor
                    (__this_04,x_01,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20)
                     ,&UStack_100.m_UnityRuntimeReferenceData.cachedPtr);
          if (unaff_r11 == (UnityEngine_Transform *)0x0) goto LAB_00034e58;
          position.y = (float)extraout_s1_02;
          position.x = (float)extraout_s0_02;
          position.z = extraout_s2_02;
          UVar2 = UnityEngine.Transform::TransformPoint(&UStack_100,position,unaff_r11);
          rhs.y = (undefined4)extraout_d2_02;
          rhs.x = (float)extraout_s3;
          rhs.z = (float)((ulonglong)extraout_d2_02 >> 0x20);
          UVar2 = UnityEngine.Vector3::Max(auStack_10c,UVar2,rhs,(void *)0x0);
          fStack_98 = fStack_104;
          fStack_a0 = auStack_10c._0_4_;
          fStack_9c = auStack_10c._4_4_;
          rhs_00.y = (undefined4)rhs._4_8_;
          rhs_00.x = (float)extraout_s3_00;
          rhs_00.z = (float)((ulonglong)rhs._4_8_ >> 0x20);
          UVar2 = UnityEngine.Vector3::Min(auStack_118,UVar2,rhs_00,(void *)0x0);
          uVar20 = FloatVectorAdd(uVar20,unaff_d11,2);
          fStack_8c = fStack_110;
          uStack_120 = 0;
          UStack_130.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          fStack_94 = auStack_118._0_4_;
          fStack_90 = auStack_118._4_4_;
          uStack_11c = 0;
          __this_05.z = UVar2.z;
          __this_05.x = (float)(int)uVar20;
          __this_05.y = (float)(int)((ulonglong)uVar20 >> 0x20);
          UnityEngine.Vector3::_ctor
                    (__this_05,x_02,(float)rhs_00._4_8_,(float)((ulonglong)rhs_00._4_8_ >> 0x20),
                     &UStack_130.m_UnityRuntimeReferenceData.cachedPtr);
          position_00.y = (float)extraout_s1_03;
          position_00.x = (float)extraout_s0_03;
          position_00.z = extraout_s2_03;
          UVar2 = UnityEngine.Transform::TransformPoint(&UStack_130,position_00,unaff_r11);
          rhs_01.y = (undefined4)extraout_d2_03;
          rhs_01.x = (float)extraout_s3_01;
          rhs_01.z = (float)((ulonglong)extraout_d2_03 >> 0x20);
          UVar2 = UnityEngine.Vector3::Max(auStack_13c,UVar2,rhs_01,(void *)0x0);
          fStack_98 = fStack_134;
          fStack_a0 = auStack_13c._0_4_;
          fStack_9c = auStack_13c._4_4_;
          rhs_02.y = (undefined4)rhs_01._4_8_;
          rhs_02.x = (float)extraout_s3_02;
          rhs_02.z = (float)((ulonglong)rhs_01._4_8_ >> 0x20);
          UVar2 = UnityEngine.Vector3::Min(auStack_148,UVar2,rhs_02,(void *)0x0);
          uVar19 = FloatVectorAdd(uVar19,auVar16._8_8_,2);
          fStack_8c = fStack_140;
          uStack_150 = 0;
          UStack_160.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          fStack_94 = auStack_148._0_4_;
          fStack_90 = auStack_148._4_4_;
          uStack_14c = 0;
          __this_06.z = UVar2.z;
          __this_06.x = (float)(int)uVar19;
          __this_06.y = (float)(int)((ulonglong)uVar19 >> 0x20);
          UnityEngine.Vector3::_ctor
                    (__this_06,x_03,(float)rhs_02._4_8_,(float)((ulonglong)rhs_02._4_8_ >> 0x20),
                     &UStack_160.m_UnityRuntimeReferenceData.cachedPtr);
          position_01.y = (float)extraout_s1_04;
          position_01.x = (float)extraout_s0_04;
          position_01.z = extraout_s2_04;
          UVar2 = UnityEngine.Transform::TransformPoint(&UStack_160,position_01,unaff_r11);
          rhs_03.y = (undefined4)extraout_d2_04;
          rhs_03.x = (float)extraout_s3_03;
          rhs_03.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
          UVar2 = UnityEngine.Vector3::Max(auStack_16c,UVar2,rhs_03,(void *)0x0);
          fStack_98 = fStack_164;
          fStack_a0 = auStack_16c._0_4_;
          fStack_9c = auStack_16c._4_4_;
          rhs_04.y = (undefined4)rhs_03._4_8_;
          rhs_04.x = (float)extraout_s3_04;
          rhs_04.z = (float)((ulonglong)rhs_03._4_8_ >> 0x20);
          UVar2 = UnityEngine.Vector3::Min(auStack_178,UVar2,rhs_04,(void *)0x0);
          fStack_8c = fStack_170;
          uStack_180 = 0;
          UStack_190.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          fStack_94 = auStack_178._0_4_;
          fStack_90 = auStack_178._4_4_;
          uStack_17c = 0;
          UnityEngine.Vector3::_ctor
                    (UVar2,x_04,(float)rhs_04._4_8_,(float)((ulonglong)rhs_04._4_8_ >> 0x20),
                     &UStack_190.m_UnityRuntimeReferenceData.cachedPtr);
          position_02.y = (float)extraout_s1_05;
          position_02.x = (float)extraout_s0_05;
          position_02.z = extraout_s2_05;
          UVar2 = UnityEngine.Transform::TransformPoint(&UStack_190,position_02,unaff_r11);
          go = (UnityEngine_GameObject *)UStack_190.m_UnityRuntimeReferenceData.instanceID;
          rhs_05.y = (undefined4)extraout_d2_05;
          rhs_05.x = (float)extraout_s3_05;
          rhs_05.z = (float)((ulonglong)extraout_d2_05 >> 0x20);
          UVar2 = UnityEngine.Vector3::Max(auStack_19c,UVar2,rhs_05,(void *)0x0);
          in_r3 = (UnityEngine_Transform *)(auStack_1a8 + -0x44);
          fStack_98 = fStack_194;
          fStack_a0 = auStack_19c._0_4_;
          fStack_9c = auStack_19c._4_4_;
          rhs_06.y = (undefined4)rhs_05._4_8_;
          rhs_06.x = (float)extraout_s3_06;
          rhs_06.z = (float)((ulonglong)rhs_05._4_8_ >> 0x20);
          UnityEngine.Vector3::Min(auStack_1a8,UVar2,rhs_06,(void *)0x0);
          uVar10 = uVar10 + 1;
          fStack_8c = fStack_1a0;
          fStack_94 = auStack_1a8._0_4_;
          fStack_90 = auStack_1a8._4_4_;
        } while ((int)uVar10 < iVar7);
      }
      fVar14 = fStack_94;
      __this_01.m_Extents.x = fStack_8c;
      __this_01.m_Center.z = fStack_90;
      UVar2 = UnityEngine.Vector3::get_zero(&uStack_1b4,(void *)0x0);
      __this_01.m_Extents.z = (float)uStack_1b0;
      __this_01.m_Extents.y = (float)uStack_1b4;
      __this_01.m_Center.y = fVar14;
      __this_01.m_Center.x = (float)(auStack_e0 + 0x28);
      size.y = (undefined4)extraout_d2_06;
      size.x = (float)extraout_s3_07;
      size.z = (float)((ulonglong)extraout_d2_06 >> 0x20);
      UnityEngine.Bounds::_ctor(__this_01,UVar2,size,pvStack_1ac);
      __this_02.m_Extents.x = fStack_98;
      __this_02.m_Center.z = fStack_9c;
      __this_02.m_Center.y = fStack_a0;
      __this_02.m_Center.x = (float)(auStack_e0 + 0x28);
      __this_02.m_Extents.y = (float)(int)((ulonglong)uStack_1b0 << 0x20);
      __this_02.m_Extents.z = (float)(int)(((ulonglong)uStack_1b0 << 0x20) >> 0x20);
      point.y = (float)extraout_s1_06;
      point.x = (float)extraout_s0_06;
      point.z = extraout_s2_06;
      UnityEngine.Bounds::Encapsulate(__this_02,point,pvStack_1ac);
      pSVar5->klass = (void *)auStack_e0._40_4_;
      pSVar5->monitor = (void *)auStack_e0._44_4_;
      (pSVar5->m_UnityRuntimeReferenceData).instanceID = auStack_e0._48_4_;
      (pSVar5->m_UnityRuntimeReferenceData).cachedPtr = (void *)auStack_e0._52_4_;
      pSVar5->mRt = (float)uStack_a8;
      pSVar5->mTimeStart = (float)pUStack_a4;
    }
    return pSVar5;
  }
LAB_00034e58:
  uVar19 = func_0x00e899f0();
  method_01 = (undefined *)((ulonglong)uVar19 >> 0x20);
  __this_10 = (UIDraggableCamera *)uVar19;
  uStackY_1f4 = 0x34e5d;
  uStackY_214 = auVar16._0_8_;
  UStackY_20c.klass = in_r3;
  UStackY_20c.monitor = (void *)unaff_r10;
  UStackY_20c.m_UnityRuntimeReferenceData.instanceID = (int)__this_09;
  UStackY_20c.m_UnityRuntimeReferenceData.cachedPtr = pvVar11;
  pUStackY_1fc = go;
  ppiStackY_1f8 = &piStack_20;
  if (cRam0141bea0 == '\0') {
    uVar4 = func_0x00e8e864(0x8000006d);
    method_01 = PTR_DAT_0127c670;
    *(undefined4 *)PTR_DAT_0127c670 = uVar4;
    cRam0141bea0 = '\x01';
  }
  IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)__this_10,method_01);
  auVar18._8_8_ = auVar16._8_8_;
  auVar18._4_4_ = extraout_r0_00;
  auVar18._0_4_ = extraout_r0_00;
  if (__this_10->mPressed == false) {
    __return_storage_ptr__ = (UnityEngine_Bounds *)&__this_10->mMomentum;
    unaff_r10 = 0;
    UVar1 = (UnityEngine_Vector2)
            FloatVectorMult(CONCAT44(extraout_s1_07,__this_10->mScroll),0x41a0000041a00000,2,0x20);
    fStackY_284 = UVar1.x;
    fVar12 = (__this_10->mMomentum).y;
    uStackY_280 = 0;
    UVar1 = UnityEngine.Vector2::op_Multiply(&uStackY_21c,UVar1,d_00,(void *)0x0);
    fStackY_284 = (float)uStackY_21c;
    uStackY_280 = uStackY_218;
    uStackY_27c = 0;
    b.y = extraout_s3_09;
    b.x = extraout_s2_07;
    UVar1 = UnityEngine.Vector2::op_Addition
                      (&UStackY_230.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b,(void *)0x0);
    ((UnityEngine_Vector2 *)__return_storage_ptr__)->x =
         (float)UStackY_230.m_UnityRuntimeReferenceData.cachedPtr;
    (__this_10->mMomentum).y = fStackY_220;
    fStackY_284 = auVar18._0_4_;
    fVar14 = NGUIMath::SpringLerp
                       (UStackY_230.m_UnityRuntimeReferenceData.cachedPtr,UVar1.x,UVar1.y,
                        strength_00,deltaTime,(void *)__this_10->mScroll);
    __this_10->mScroll = extraout_r0_01;
    UVar1.y = extraout_s1_10;
    UVar1.x = fVar14;
    UnityEngine.Vector2::get_magnitude(UVar1,__return_storage_ptr__);
    fVar14 = 0.01;
    if (0.01 < extraout_r0_02) {
      in_r3 = __this_10->mTrans;
      if (in_r3 != (UnityEngine_Transform *)0x0) {
        UVar2 = UnityEngine.Transform::get_localPosition(&UStackY_230,in_r3);
        fStackY_284 = auVar18._0_4_;
        UVar1 = NGUIMath::SpringDampen
                          (auStackY_238,velocity_00,UVar2.x,UVar2.y,__return_storage_ptr__);
        fStackY_284 = 0.0;
        UVar2 = UnityEngine.Vector2::op_Implicit(&uStackY_244,UVar1,(void *)0x0);
        fStackY_284 = (float)UStackY_230.m_UnityRuntimeReferenceData.instanceID;
        uStackY_280 = uStackY_244;
        uStackY_27c = uStackY_240;
        uStackY_278 = uStackY_23c;
        uStackY_274 = 0;
        b_01.y = (undefined4)extraout_d2_08;
        b_01.x = (float)extraout_s3_10;
        b_01.z = (float)((ulonglong)extraout_d2_08 >> 0x20);
        UVar2 = UnityEngine.Vector3::op_Addition(apvStackY_250,UVar2,b_01,(void *)0x0);
        fStackY_284 = 0.0;
        UnityEngine.Transform::set_localPosition(in_r3,UVar2,apvStackY_250[0]);
        __return_storage_ptr__ = &UStackY_268;
        NGUIMath::CalculateAbsoluteWidgetBounds
                  (__return_storage_ptr__,__this_07,__this_10->rootForBounds,method_03);
        (__this_10->mBounds).m_Center.x = UStackY_268.m_Center.x;
        (__this_10->mBounds).m_Center.y = UStackY_268.m_Center.y;
        *(undefined8 *)&(__this_10->mBounds).m_Center.z = UStackY_268._8_8_;
        (__this_10->mBounds).m_Extents.y = UStackY_268.m_Extents.y;
        (__this_10->mBounds).m_Extents.z = UStackY_268.m_Extents.z;
        bVar3 = __this_10->dragEffect == 0;
        fVar12 = (float)(uint)bVar3;
        bVar3 = UIDraggableCamera::ConstrainToBounds(__this_10,bVar3,method_02);
        if ((SpringPosition *)(uint)bVar3 != (SpringPosition *)0x0) {
          return (SpringPosition *)(uint)bVar3;
        }
        pUVar8 = UnityEngine.Component::GetComponent<GUILayer>
                           ((UnityEngine_Component *)__this_10,*(void **)PTR_DAT_0127c670);
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if ((SpringPosition *)(uint)bVar3 != (SpringPosition *)0x1) {
          return (SpringPosition *)(uint)bVar3;
        }
        __this_10 = (UIDraggableCamera *)0x0;
        if (pUVar8 != (UnityEngine_GUILayer *)0x0) {
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar8,false,(void *)0x0);
          return extraout_r0_03;
        }
      }
LAB_00035050:
      cVar13 = '\0';
      pSVar5 = (SpringPosition *)func_0x00e899f0();
      puVar9 = extraout_r2;
      if (cVar13 == '\0') {
        puVar9 = (undefined4 *)0x0;
      }
      puStackY_298 = (undefined1 *)((int)&__this_10[-1].mMomentum.y + 2);
      uStackY_288 = 0x35055;
      uStackY_2ac = auVar18._0_8_;
      uVar19 = 0x3f8000003f800000;
      uVar20 = FloatVectorMult(CONCAT44(extraout_s3_11,fStackY_284),
                               CONCAT44(extraout_s1_12,0x447a0000),2,0x20);
      pvVar11 = (void *)uVar20;
      if (1.0 < fStackY_284) {
        pvVar11 = (void *)0x447a0000;
      }
      pUStackY_2a4 = in_r3;
      uStackY_2a0 = unaff_r10;
      pUStackY_29c = unaff_r11;
      pUStackY_294 = __return_storage_ptr__;
      fStackY_290 = fVar12;
      pppiStackY_28c = &ppiStackY_1f8;
      iVar7 = UnityEngine.Mathf::RoundToInt((void *)0x0,1000.0,pvVar11);
      UVar1 = UnityEngine.Vector2::get_zero(&pvStackY_2b4,(void *)0x0);
      fVar12 = UVar1.y;
      fVar14 = -0.001;
      uVar20 = FloatVectorMult(CONCAT44(extraout_r3,extraout_r3),CONCAT44(fVar12,0xba83126f),2,0x20)
      ;
      if (0 < iVar7) {
        FloatVectorAdd(uVar20,uVar19,2);
        fVar15 = extraout_s2_08;
        do {
          a.y = fVar12;
          a.x = fVar14;
          UVar1 = UnityEngine.Vector2::op_Multiply(auStackY_2bc,a,fVar15,(void *)0x0);
          b_00.y = extraout_s3_12;
          b_00.x = extraout_s2_09;
          UVar1 = UnityEngine.Vector2::op_Addition(&pvStackY_2c4,UVar1,b_00,(void *)0x0);
          pvStackY_2b0 = pvStackY_2c0;
          pvStackY_2b4 = pvStackY_2c4;
          UVar1 = UnityEngine.Vector2::op_Multiply(&uStackY_2cc,UVar1,d_01,(void *)0x0);
          fVar14 = UVar1.x;
          fVar12 = UVar1.y;
          iVar7 = iVar7 + -1;
          *puVar9 = uStackY_2cc;
          puVar9[1] = uStackY_2c8;
          fVar15 = extraout_s2_10;
        } while (iVar7 != 0);
      }
      pSVar5->klass = pvStackY_2b4;
      pSVar5->monitor = pvStackY_2b0;
      return pSVar5;
    }
    __this_10->mScroll = 0.0;
    velocity = extraout_r1_01;
    fVar15 = extraout_s1_11;
  }
  else {
    pUVar8 = UnityEngine.Component::GetComponent<GUILayer>
                       ((UnityEngine_Component *)__this_10,*(void **)PTR_DAT_0127c670);
    fVar12 = 0.0;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    velocity = extraout_r1;
    fVar14 = extraout_s0_07;
    fVar15 = extraout_s1_08;
    if (bVar3) {
      __return_storage_ptr__ = (UnityEngine_Bounds *)0x0;
      if (pUVar8 == (UnityEngine_GUILayer *)0x0) goto LAB_00035050;
      UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar8,false,(void *)0x0);
      velocity = extraout_r1_00;
      fVar14 = extraout_s0_08;
      fVar15 = extraout_s1_09;
    }
    __this_10->mScroll = 0.0;
  }
  fStackY_284 = auVar18._0_4_;
  NGUIMath::SpringDampen(auStackY_270,velocity,fVar14,fVar15,&__this_10->mMomentum);
  return extraout_r0_04;
}
