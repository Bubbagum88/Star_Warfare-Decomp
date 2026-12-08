// SpringPosition - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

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



// void SpringPosition___ctor (SpringPosition_o* __this, const MethodInfo* method);
// RVA 0x424e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpringPosition::_ctor(SpringPosition *__this,void *method)

{
  undefined8 uStack_18;
  float fStack_10;
  
  UnityEngine.Vector3::get_zero(&uStack_18,(void *)0x0);
  (__this->target).z = fStack_10;
  (__this->target).x = (float)(undefined4)uStack_18;
  (__this->target).y = (float)uStack_18._4_4_;
  __this->strength = 10.0;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}



// void SpringPosition__Start (SpringPosition_o* __this, const MethodInfo* method);
// RVA 0x4251c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpringPosition::Start(SpringPosition *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar1;
  return;
}



// void SpringPosition__Update (SpringPosition_o* __this, const MethodInfo* method);
// RVA 0x4252c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpringPosition::Update(SpringPosition *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  UnityEngine_GameObject *__this_00;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  IgnoreTimeScale *__this_01;
  void *pvVar3;
  UnityEngine_AnimationCurve *__this_02;
  UnityEngine_Component *__this_03;
  undefined4 extraout_r1;
  UnityEngine_GameObject *go;
  int extraout_r2;
  int extraout_r2_00;
  UnityEngine_Transform *from;
  void *method_00;
  UnityEngine_Transform *pUVar4;
  float unaff_r6;
  float unaff_r8;
  undefined4 unaff_r10;
  float extraout_s0;
  float duration;
  undefined8 uVar5;
  UnityEngine_Vector3 UVar6;
  undefined4 extraout_s3;
  undefined1 extraout_var [12];
  undefined1 auVar7 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar8 [16];
  undefined4 extraout_s3_00;
  undefined1 extraout_var_01 [12];
  undefined1 auVar9 [16];
  undefined4 extraout_s3_01;
  undefined1 extraout_var_02 [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar11 [16];
  undefined4 extraout_s3_02;
  undefined1 extraout_var_04 [12];
  undefined1 auVar12 [16];
  undefined1 extraout_var_05 [12];
  UnityEngine_Keyframe __this_04;
  undefined4 extraout_s0_00;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined4 extraout_s3_03;
  undefined1 auVar13 [16];
  float d;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float d_00;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined4 extraout_s3_04;
  float d_01;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float d_02;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined4 extraout_s3_05;
  UnityEngine_Quaternion UVar22;
  float d_03;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined4 extraout_s3_06;
  float extraout_s3_07;
  float d_04;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined4 extraout_s3_08;
  UnityEngine_Quaternion UVar27;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s4_07;
  float extraout_s4_08;
  float fVar28;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float fVar29;
  float extraout_s5_09;
  float extraout_s5_10;
  undefined4 extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  undefined4 extraout_s5_14;
  float t;
  float t_00;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float fVar30;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float fVar31;
  float extraout_s7_03;
  float extraout_s7_04;
  float t_01;
  float t_02;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined1 in_q4 [16];
  undefined1 auVar32 [16];
  undefined4 uVar36;
  undefined1 auVar33 [16];
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  void *apvStack_2f0 [4];
  UnityEngine_Transform UStack_2e0;
  void *apvStack_2d0 [3];
  undefined1 auStack_2c4 [12];
  UnityEngine_Transform UStack_2b8;
  void *apvStack_2a0 [3];
  undefined1 auStack_294 [12];
  UnityEngine_Transform UStack_288;
  void *apvStack_270 [4];
  UnityEngine_Transform UStack_260;
  UnityEngine_Transform UStack_250;
  void *apvStack_240 [3];
  undefined1 auStack_234 [12];
  UnityEngine_Transform UStack_228;
  UnityEngine_Transform UStack_210;
  undefined1 auStack_1f8 [12];
  UnityEngine_Transform UStack_1ec;
  undefined1 auStack_1d4 [12];
  undefined1 auStack_1c8 [12];
  UnityEngine_Transform UStack_1bc;
  undefined1 auStack_1ac [20];
  undefined8 uStack_198;
  float fStack_190;
  undefined4 uStack_18c;
  IgnoreTimeScale *pIStack_184;
  void *pvStack_180;
  float fStack_17c;
  int *piStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined8 uStack_138;
  float fStack_124;
  SpringPosition *pSStack_11c;
  UnityEngine_Transform *pUStack_118;
  float fStack_114;
  int aiStack_110 [2];
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  UnityEngine_Transform UStack_dc;
  undefined1 auStack_c4 [12];
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined1 auStack_ac [12];
  undefined8 uStack_a0;
  undefined4 uStack_98;
  UnityEngine_Transform UStack_94;
  undefined1 auStack_7c [12];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined1 auStack_64 [12];
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  
  uStack_28 = in_q4._0_8_;
  pUVar4 = (UnityEngine_Transform *)0x141c12c;
  if (cRam0141c12c == '\0') {
    unaff_r6 = 1.4013e-45;
    uVar2 = func_0x00e8e7f8(1);
    method = PTR_DAT_0127c380;
    cRam0141c12c = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
  }
  uStack_34 = 0;
  uStack_40 = 0;
  uStack_4c = 0;
  uStack_58 = 0;
  uStack_2c = 0;
  uStack_38 = 0;
  uStack_44 = 0;
  uStack_50 = 0;
  if (__this->ignoreTimeScale == false) {
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    uVar2 = extraout_r0_00;
  }
  else {
    IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)__this,method);
    uVar2 = extraout_r0;
  }
  auVar32._8_8_ = in_q4._8_8_;
  auVar32._4_4_ = uVar2;
  auVar32._0_4_ = (float)uVar2;
  bVar1 = __this->mThreshold != 0.0;
  if (__this->worldSpace == false) {
    if (bVar1) {
LAB_0004679a:
      pUVar4 = __this->mTrans;
      if (pUVar4 != (UnityEngine_Transform *)0x0) {
        UVar6 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_c4,pUVar4)
        ;
        unaff_r6 = (__this->target).x;
        unaff_r8 = (__this->target).z;
        auVar11._0_4_ =
             NGUIMath::SpringLerp((void *)auStack_c4._4_4_,UVar6.x,UVar6.y,(void *)__this->strength)
        ;
        auVar11._4_12_ = extraout_var_03;
        unaff_r10 = 0;
        UVar6.x = extraout_var_03._8_4_;
        UVar6.y = (float)extraout_s4_03;
        UVar6.z = extraout_s5_03;
        UVar6 = UnityEngine.Vector3::Lerp
                          (&UStack_dc.m_UnityRuntimeReferenceData.cachedPtr,auVar11._0_12_,UVar6,
                           t_00,(void *)0x0);
        UnityEngine.Transform::set_localPosition
                  (pUVar4,UVar6,UStack_dc.m_UnityRuntimeReferenceData.cachedPtr);
        if (__this->mTrans != (UnityEngine_Transform *)0x0) {
          auVar32._0_4_ = __this->mThreshold;
          unaff_r8 = (__this->target).y;
          pUVar4 = (UnityEngine_Transform *)(__this->target).z;
          unaff_r6 = (__this->target).x;
          UVar6 = UnityEngine.Transform::get_localPosition(&UStack_dc,__this->mTrans);
          b_02.y = (float)extraout_s4_04;
          b_02.x = (float)extraout_s3_02;
          b_02.z = extraout_s5_04;
          UVar6 = UnityEngine.Vector3::op_Subtraction(&uStack_e8,UVar6,b_02,(void *)0x0);
          uStack_50 = uStack_e0;
          uStack_58 = uStack_e8;
          UnityEngine.Vector3::get_magnitude(UVar6,&uStack_58);
          auVar12._8_8_ = extraout_var_04._4_8_;
          auVar12._4_4_ = extraout_r0_04;
          auVar12._0_4_ = extraout_r0_04;
          if (auVar32._0_4_ < extraout_r0_04) {
            return;
          }
          if (__this->mTrans != (UnityEngine_Transform *)0x0) {
            unaff_r6 = 0.0;
            UnityEngine.Transform::set_localPosition
                      (__this->mTrans,auVar12._0_12_,(void *)(__this->target).x);
            if (__this->onFinished != (SpringPosition_OnFinished *)0x0) {
              SpringPosition.OnFinished::Invoke(__this->onFinished,__this,(void *)0x0);
            }
            bVar1 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)__this->eventReceiver,
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (!bVar1) goto LAB_000468c4;
            pUVar4 = __this->callWhenFinished;
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar1 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)pUVar4,(void *)0x0);
            if (bVar1) goto LAB_000468c4;
            __this_00 = __this->eventReceiver;
            if (__this_00 != (UnityEngine_GameObject *)0x0) goto LAB_000468b6;
          }
        }
      }
      goto LAB_000468da;
    }
    if (__this->mTrans != (UnityEngine_Transform *)0x0) {
      unaff_r8 = (__this->target).x;
      unaff_r10 = 0;
      unaff_r6 = (__this->target).y;
      UVar6 = UnityEngine.Transform::get_localPosition
                        ((UnityEngine_Transform *)auStack_ac,__this->mTrans);
      b_01.y = (float)extraout_s4_02;
      b_01.x = (float)extraout_s3_01;
      b_01.z = extraout_s5_02;
      UVar6 = UnityEngine.Vector3::op_Subtraction(&uStack_b8,UVar6,b_01,(void *)0x0);
      uStack_44 = uStack_b0;
      uStack_4c = uStack_b8;
      UnityEngine.Vector3::get_magnitude(UVar6,&uStack_4c);
      auVar10._4_12_ = extraout_var_02;
      auVar10._0_4_ = 0x3a83126f;
      uVar5 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),auVar10._0_8_,2,0x20);
      __this->mThreshold = (float)uVar5;
      goto LAB_0004679a;
    }
  }
  else {
    if (!bVar1) {
      if (__this->mTrans == (UnityEngine_Transform *)0x0) goto LAB_000468da;
      unaff_r8 = (__this->target).x;
      unaff_r10 = 0;
      unaff_r6 = (__this->target).y;
      UVar6 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_64,__this->mTrans);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar6 = UnityEngine.Vector3::op_Subtraction(&uStack_70,UVar6,b,(void *)0x0);
      uStack_2c = uStack_68;
      uStack_34 = uStack_70;
      UnityEngine.Vector3::get_magnitude(UVar6,&uStack_34);
      auVar7._4_12_ = extraout_var;
      auVar7._0_4_ = 0x3a83126f;
      uVar5 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),auVar7._0_8_,2,0x20);
      __this->mThreshold = (float)uVar5;
    }
    pUVar4 = __this->mTrans;
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      UVar6 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_7c,pUVar4);
      unaff_r6 = (__this->target).x;
      unaff_r8 = (__this->target).z;
      auVar8._0_4_ = NGUIMath::SpringLerp
                               ((void *)auStack_7c._4_4_,UVar6.x,UVar6.y,(void *)__this->strength);
      auVar8._4_12_ = extraout_var_00;
      unaff_r10 = 0;
      to.x = extraout_var_00._8_4_;
      to.y = (float)extraout_s4_00;
      to.z = extraout_s5_00;
      UVar6 = UnityEngine.Vector3::Lerp
                        (&UStack_94.m_UnityRuntimeReferenceData.cachedPtr,auVar8._0_12_,to,t,
                         (void *)0x0);
      UnityEngine.Transform::set_position
                (pUVar4,UVar6,UStack_94.m_UnityRuntimeReferenceData.cachedPtr);
      if (__this->mTrans != (UnityEngine_Transform *)0x0) {
        auVar32._0_4_ = __this->mThreshold;
        unaff_r8 = (__this->target).y;
        pUVar4 = (UnityEngine_Transform *)(__this->target).z;
        unaff_r6 = (__this->target).x;
        UVar6 = UnityEngine.Transform::get_position(&UStack_94,__this->mTrans);
        b_00.y = (float)extraout_s4_01;
        b_00.x = (float)extraout_s3_00;
        b_00.z = extraout_s5_01;
        UVar6 = UnityEngine.Vector3::op_Subtraction(&uStack_a0,UVar6,b_00,(void *)0x0);
        uStack_38 = uStack_98;
        uStack_40 = uStack_a0;
        UnityEngine.Vector3::get_magnitude(UVar6,&uStack_40);
        auVar9._8_8_ = extraout_var_01._4_8_;
        auVar9._4_4_ = extraout_r0_02;
        auVar9._0_4_ = extraout_r0_02;
        if (auVar32._0_4_ < extraout_r0_02) {
          return;
        }
        if (__this->mTrans != (UnityEngine_Transform *)0x0) {
          unaff_r6 = 0.0;
          UnityEngine.Transform::set_position
                    (__this->mTrans,auVar9._0_12_,(void *)(__this->target).x);
          if (__this->onFinished != (SpringPosition_OnFinished *)0x0) {
            SpringPosition.OnFinished::Invoke(__this->onFinished,__this,(void *)0x0);
          }
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this->eventReceiver,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar1) goto LAB_000468c4;
          pUVar4 = __this->callWhenFinished;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar1 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)pUVar4,(void *)0x0);
          if (bVar1) goto LAB_000468c4;
          __this_00 = __this->eventReceiver;
          if (__this_00 != (UnityEngine_GameObject *)0x0) {
LAB_000468b6:
            UnityEngine.GameObject::SendMessage
                      (__this_00,__this->callWhenFinished,__this,1,(void *)0x0);
LAB_000468c4:
            UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this,false,(void *)0x0);
            return;
          }
          goto LAB_000468de;
        }
      }
    }
LAB_000468da:
    func_0x00e899f0();
  }
LAB_000468de:
  __this_01 = (IgnoreTimeScale *)func_0x00e899f0();
  aiStack_110[0] = (int)pUVar4 >> 9;
  *(undefined4 *)((int)&__this_01[3].klass + 1) = 0x3f800000;
  *(undefined4 *)((int)&__this_01[3].monitor + 1) = 0x3f800000;
  aiStack_110[1] = 0x468e3;
  uStack_140 = auVar32._0_8_;
  uStack_138 = auVar32._8_8_;
  fStack_124 = unaff_r8;
  pSStack_11c = __this;
  pUStack_118 = pUVar4;
  fStack_114 = unaff_r6;
  if (cRam0141c168 == '\0') {
    uVar2 = func_0x00e8e7f8(0x97,0,extraout_r2 + -0x83);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar2;
    uVar2 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar2;
    cRam0141c168 = '\x01';
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127cb68;
  func_0x00e87108(uVar2);
  pvVar3 = (void *)func_0x00e860a0(uVar2,2);
  __this_04.m_Value = (float)extraout_var_05._0_4_;
  __this_04.m_InTangent = (float)extraout_var_05._4_4_;
  __this_04.m_OutTangent = (float)extraout_var_05._8_4_;
  __this_04.m_Time = extraout_s0;
  if (pvVar3 != (void *)0x0) {
    fVar28 = extraout_s4_05;
    fVar29 = extraout_s5_05;
    fVar30 = extraout_s6;
    fVar31 = extraout_s7;
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      func_0x00e89b48();
      __this_04.m_Time = (float)func_0x00e89944();
      __this_04.m_Value = (float)extraout_var_06._0_4_;
      __this_04.m_InTangent = (float)extraout_var_06._4_4_;
      __this_04.m_OutTangent = (float)extraout_var_06._8_4_;
      fVar28 = extraout_s4_06;
      fVar29 = extraout_s5_06;
      fVar30 = extraout_s6_00;
      fVar31 = extraout_s7_00;
    }
    uVar2 = 0;
    uVar34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar35 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar36 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_150 = 0;
    uStack_170 = 0x3f800000;
    uStack_16c = 0;
    uStack_14c = uVar34;
    uStack_148 = uVar35;
    uStack_144 = uVar36;
    UnityEngine.Keyframe::_ctor(__this_04,fVar28,fVar29,fVar30,fVar31,&uStack_150);
    *(ulonglong *)((int)pvVar3 + 0x10) = CONCAT44(uStack_14c,uStack_150);
    *(ulonglong *)((int)pvVar3 + 0x18) = CONCAT44(uStack_144,uStack_148);
    fVar28 = extraout_s4_07;
    fVar29 = extraout_s5_07;
    fVar30 = extraout_s6_01;
    fVar31 = extraout_s7_01;
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      func_0x00e89b48();
      __this_04.m_Time = (float)func_0x00e89944();
      __this_04.m_Value = (float)extraout_var_07._0_4_;
      __this_04.m_InTangent = (float)extraout_var_07._4_4_;
      __this_04.m_OutTangent = (float)extraout_var_07._8_4_;
      fVar28 = extraout_s4_08;
      fVar29 = extraout_s5_08;
      fVar30 = extraout_s6_02;
      fVar31 = extraout_s7_02;
    }
    uStack_170 = 0;
    uStack_16c = 0;
    uStack_160 = uVar2;
    uStack_15c = uVar34;
    uStack_158 = uVar35;
    uStack_154 = uVar36;
    UnityEngine.Keyframe::_ctor(__this_04,fVar28,fVar29,fVar30,fVar31,&uStack_160);
    *(ulonglong *)((int)pvVar3 + 0x20) = CONCAT44(uStack_15c,uStack_160);
    *(ulonglong *)((int)pvVar3 + 0x28) = CONCAT44(uStack_154,uStack_158);
    __this_02 = (UnityEngine_AnimationCurve *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
    UnityEngine.AnimationCurve::_ctor(__this_02,pvVar3,(void *)0x0);
    *(UnityEngine_AnimationCurve **)((int)&__this_01[1].m_UnityRuntimeReferenceData.cachedPtr + 3) =
         __this_02;
    *(undefined1 *)((int)&__this_01[1].mRt + 3) = 1;
    *(undefined4 *)((int)&__this_01[1].mTimeDelta + 3) = 0x3f800000;
    *(undefined4 *)((int)&__this_01[2].mTimeDelta + 2) = 0x3f800000;
    IgnoreTimeScale::_ctor(__this_01,(void *)0x0);
    return;
  }
  __this_03 = (UnityEngine_Component *)func_0x00e899f0();
  auVar13._4_12_ = extraout_var_08;
  auVar13._0_4_ = extraout_s0_00;
  uStack_174 = 0x473b5;
  auStack_1ac._12_8_ = auVar32._0_8_;
  uStack_198 = auVar32._8_8_;
  fStack_190 = unaff_r8;
  uStack_18c = unaff_r10;
  pIStack_184 = __this_01;
  pvStack_180 = pvVar3;
  fStack_17c = unaff_r6;
  piStack_178 = aiStack_110;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,
                     (UnityEngine_Object *)__this_03[6].m_UnityRuntimeReferenceData.instanceID,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,__this_03[7].klass,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar4 = UnityEngine.Component::get_transform(__this_03,(void *)0x0);
      __this_03[7].klass = pUVar4;
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1ac,pUVar4);
      __this_03[7].m_UnityRuntimeReferenceData.cachedPtr = (void *)auStack_1ac._8_4_;
      __this_03[7].monitor = (void *)auStack_1ac._0_4_;
      __this_03[7].m_UnityRuntimeReferenceData.instanceID = auStack_1ac._4_4_;
      if (__this_03[7].klass == (void *)0x0) goto LAB_00047790;
      UnityEngine.Transform::get_rotation
                ((UnityEngine_Transform *)(auStack_1c8 + 0xc),__this_03[7].klass);
      __this_03[8].klass = UStack_1bc.klass;
      __this_03[8].monitor = UStack_1bc.monitor;
      __this_03[8].m_UnityRuntimeReferenceData = UStack_1bc.m_UnityRuntimeReferenceData;
      if (__this_03[7].klass == (void *)0x0) goto LAB_00047790;
      auVar13._0_12_ =
           UnityEngine.Transform::get_localScale
                     ((UnityEngine_Transform *)(auStack_1d4 + 0xc),__this_03[7].klass);
      auVar13._12_4_ = extraout_s3_03;
      __this_03[9].m_UnityRuntimeReferenceData.instanceID = auStack_1c8._8_4_;
      __this_03[9].klass = (void *)auStack_1c8._0_4_;
      __this_03[9].monitor = (void *)auStack_1c8._4_4_;
    }
    auVar33._8_8_ = auVar32._8_8_;
    auVar33._4_4_ = extraout_r1;
    auVar33._0_4_ = extraout_r1;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,__this_03[6].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
    pUVar4 = __this_03[7].klass;
    if (bVar1) {
      if (__this_03[6].monitor == (void *)0x0) goto LAB_00047790;
      auVar14._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_1d4,__this_03[6].monitor);
      auVar14._12_4_ = d;
      FloatVectorSub(0x3f8000003f800000,auVar33._0_8_,2,0x20);
      auVar15._0_8_ = auVar14._0_8_;
      auVar15._8_8_ = auVar14._8_8_;
      UnityEngine.Vector3::op_Multiply
                (&UStack_1ec.m_UnityRuntimeReferenceData.cachedPtr,auVar15._0_12_,d,(void *)0x0);
      pvVar3 = (void *)__this_03[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar3 == (void *)0x0) goto LAB_00047790;
      auVar16._0_12_ = UnityEngine.Transform::get_position(&UStack_1ec,pvVar3);
      auVar16._12_4_ = d_00;
      auVar17._0_8_ = auVar16._0_8_;
      auVar17._8_8_ = auVar16._8_8_;
      UVar6 = UnityEngine.Vector3::op_Multiply(auStack_1f8,auVar17._0_12_,d_00,(void *)0x0);
      b_03.y = (float)extraout_s4_09;
      b_03.x = (float)extraout_s3_04;
      b_03.z = extraout_s5_09;
      UVar6 = UnityEngine.Vector3::op_Addition
                        (&UStack_210.m_UnityRuntimeReferenceData.cachedPtr,UVar6,b_03,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_position
                (pUVar4,UVar6,UStack_210.m_UnityRuntimeReferenceData.cachedPtr);
      if (__this_03[6].monitor == (void *)0x0) goto LAB_00047790;
      pUVar4 = __this_03[7].klass;
      auVar18._0_12_ = UnityEngine.Transform::get_localScale(&UStack_210,__this_03[6].monitor);
      auVar18._12_4_ = d_01;
      auVar19._0_8_ = auVar18._0_8_;
      auVar19._8_8_ = auVar18._8_8_;
      UnityEngine.Vector3::op_Multiply
                (&UStack_228.m_UnityRuntimeReferenceData.cachedPtr,auVar19._0_12_,d_01,(void *)0x0);
      pvVar3 = (void *)__this_03[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar3 == (void *)0x0) goto LAB_00047790;
      auVar20._0_12_ = UnityEngine.Transform::get_localScale(&UStack_228,pvVar3);
      auVar20._12_4_ = d_02;
      auVar21._0_8_ = auVar20._0_8_;
      auVar21._8_8_ = auVar20._8_8_;
      UVar6 = UnityEngine.Vector3::op_Multiply(auStack_234,auVar21._0_12_,d_02,(void *)0x0);
      b_04.y = (float)extraout_s4_10;
      b_04.x = (float)extraout_s3_05;
      b_04.z = extraout_s5_10;
      UVar6 = UnityEngine.Vector3::op_Addition(apvStack_240,UVar6,b_04,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(pUVar4,UVar6,apvStack_240[0]);
      if (__this_03[6].monitor == (void *)0x0) goto LAB_00047790;
      pUVar4 = __this_03[7].klass;
      UnityEngine.Transform::get_rotation(&UStack_250,__this_03[6].monitor);
      pvVar3 = (void *)__this_03[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar3 == (void *)0x0) goto LAB_00047790;
      UVar22 = UnityEngine.Transform::get_rotation(&UStack_260,pvVar3);
      UVar27.y = (float)extraout_s5_11;
      UVar27.x = (float)extraout_s4_11;
      UVar27.z = (float)extraout_s6_03;
      UVar27.w = extraout_s7_03;
      UVar22 = UnityEngine.Quaternion::Slerp(apvStack_270,UVar22,UVar27,t_01,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(pUVar4,UVar22,apvStack_270[0]);
    }
    else {
      FloatVectorSub(0x3f8000003f800000,auVar33._0_8_,2,0x20);
      UnityEngine.Vector3::op_Multiply
                (&UStack_288.m_UnityRuntimeReferenceData.cachedPtr,auVar13._0_12_,auVar13._12_4_,
                 (void *)0x0);
      pvVar3 = (void *)__this_03[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar3 == (void *)0x0) goto LAB_00047790;
      auVar23._0_12_ = UnityEngine.Transform::get_position(&UStack_288,pvVar3);
      auVar23._12_4_ = d_03;
      auVar24._0_8_ = auVar23._0_8_;
      auVar24._8_8_ = auVar23._8_8_;
      UVar6 = UnityEngine.Vector3::op_Multiply(auStack_294,auVar24._0_12_,d_03,(void *)0x0);
      b_05.y = (float)extraout_s4_12;
      b_05.x = (float)extraout_s3_06;
      b_05.z = extraout_s5_12;
      UVar6 = UnityEngine.Vector3::op_Addition(apvStack_2a0,UVar6,b_05,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      fVar28 = extraout_s3_07;
      UnityEngine.Transform::set_position(pUVar4,UVar6,apvStack_2a0[0]);
      pUVar4 = __this_03[7].klass;
      UnityEngine.Vector3::op_Multiply
                (&UStack_2b8.m_UnityRuntimeReferenceData.cachedPtr,UVar6,fVar28,(void *)0x0);
      pvVar3 = (void *)__this_03[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar3 == (void *)0x0) goto LAB_00047790;
      auVar25._0_12_ = UnityEngine.Transform::get_localScale(&UStack_2b8,pvVar3);
      auVar25._12_4_ = d_04;
      auVar26._0_8_ = auVar25._0_8_;
      auVar26._8_8_ = auVar25._8_8_;
      UVar6 = UnityEngine.Vector3::op_Multiply(auStack_2c4,auVar26._0_12_,d_04,(void *)0x0);
      b_06.y = (float)extraout_s4_13;
      b_06.x = (float)extraout_s3_08;
      b_06.z = extraout_s5_13;
      UVar6 = UnityEngine.Vector3::op_Addition(apvStack_2d0,UVar6,b_06,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(pUVar4,UVar6,apvStack_2d0[0]);
      pvVar3 = (void *)__this_03[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar3 == (void *)0x0) goto LAB_00047790;
      pUVar4 = __this_03[7].klass;
      UVar27 = UnityEngine.Transform::get_rotation(&UStack_2e0,pvVar3);
      UVar22.y = (float)extraout_s5_14;
      UVar22.x = (float)extraout_s4_14;
      UVar22.z = (float)extraout_s6_04;
      UVar22.w = extraout_s7_04;
      UVar22 = UnityEngine.Quaternion::Slerp(apvStack_2f0,UVar27,UVar22,t_02,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(pUVar4,UVar22,apvStack_2f0[0]);
    }
    if ((*(char *)&__this_03[6].m_UnityRuntimeReferenceData.cachedPtr != '\0') &&
       (extraout_r2_00 == 1)) {
      if (__this_03[7].klass == (UnityEngine_Transform *)0x0) {
LAB_00047790:
        pvVar3 = (void *)func_0x00e899f0();
        TweenTransform::Begin(pvVar3,go,duration,from,(UnityEngine_Transform *)0x0,method_00);
        return;
      }
      UnityEngine.Transform::set_parent
                (__this_03[7].klass,
                 (UnityEngine_Transform *)__this_03[6].m_UnityRuntimeReferenceData.instanceID,
                 (void *)0x0);
    }
  }
  return;
}



