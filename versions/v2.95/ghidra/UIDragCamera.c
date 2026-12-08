// UIDragCamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIDragCamera___ctor (UIDragCamera_o* __this, const MethodInfo* method);
// RVA 0x2dddc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragCamera::_ctor(UIDragCamera *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void UIDragCamera__Awake (UIDragCamera_o* __this, const MethodInfo* method);
// RVA 0x2ddec

/* WARNING: Instruction at (ram,0x0003506c) overlaps instruction at (ram,0x0003506a)
    */
/* WARNING: Removing unreachable block (ram,0x000348bc) */
/* WARNING: Removing unreachable block (ram,0x000348c2) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragCamera::Awake(UIDragCamera *__this,void *method)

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
  bool bVar4;
  undefined4 uVar5;
  UIDraggableCamera *pUVar6;
  UnityEngine_GameObject *pUVar7;
  void *pvVar8;
  UnityEngine_Component *__this_08;
  UnityEngine_GUILayer *pUVar9;
  int iVar10;
  uint uVar11;
  void *pvVar12;
  UnityEngine_Behaviour *pUVar13;
  undefined4 extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  SpringPosition *pSVar14;
  Prime31_ThreadingCallbackHelper *x;
  undefined8 *puVar15;
  char *pcVar16;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  undefined4 *puVar17;
  void *__this_09;
  UnityEngine_GameObject *__this_10;
  void *method_00;
  UnityEngine_Vector2 *extraout_r1;
  UnityEngine_Vector2 *extraout_r1_00;
  UnityEngine_Vector2 *velocity;
  UnityEngine_Vector2 *extraout_r1_01;
  UnityEngine_Vector2 *velocity_00;
  void *__this_11;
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
  UIWidget *__this_12;
  void *method_02;
  undefined4 *extraout_r2_09;
  undefined4 *puVar18;
  void *method_03;
  UnityEngine_Transform *extraout_r3;
  void *method_04;
  undefined4 extraout_r3_00;
  undefined *puVar19;
  UnityEngine_Transform *pUVar20;
  char *pcVar21;
  UIWidget *__this_13;
  UnityEngine_Bounds *__return_storage_ptr__;
  byte *pbVar22;
  float fVar23;
  undefined4 unaff_r10;
  UnityEngine_Transform *unaff_r11;
  char **ppcVar24;
  char cVar25;
  float extraout_s0;
  float fVar26;
  float f;
  void *pvVar27;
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
  float fVar28;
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
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined8 unaff_d11;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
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
  undefined4 uStackY_34c;
  undefined4 uStackY_348;
  undefined4 uStackY_344;
  undefined4 uStackY_340;
  undefined1 auStackY_33c [8];
  undefined4 uStackY_334;
  undefined4 uStackY_330;
  undefined8 uStackY_32c;
  UnityEngine_Transform *pUStackY_324;
  undefined4 uStackY_320;
  UnityEngine_Transform *pUStackY_31c;
  undefined1 *puStackY_318;
  UnityEngine_Bounds *pUStackY_314;
  float fStackY_310;
  undefined1 *****pppppuStackY_30c;
  undefined4 uStackY_308;
  float fStackY_304;
  undefined4 uStackY_300;
  undefined4 uStackY_2fc;
  undefined4 uStackY_2f8;
  undefined4 uStackY_2f4;
  undefined1 auStackY_2f0 [8];
  UnityEngine_Bounds UStackY_2e8;
  void *apvStackY_2d0 [3];
  undefined4 uStackY_2c4;
  undefined4 uStackY_2c0;
  undefined4 uStackY_2bc;
  undefined1 auStackY_2b8 [8];
  UnityEngine_Transform UStackY_2b0;
  float fStackY_2a0;
  undefined4 uStackY_29c;
  undefined4 uStackY_298;
  undefined8 uStackY_294;
  UnityEngine_Transform UStackY_28c;
  UnityEngine_GameObject *pUStackY_27c;
  undefined1 ****ppppuStackY_278;
  undefined4 uStackY_274;
  undefined4 uStack_234;
  uint uStack_230;
  void *pvStack_22c;
  undefined1 auStack_228 [8];
  float fStack_220;
  undefined1 auStack_21c [8];
  float fStack_214;
  UnityEngine_Transform UStack_210;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined1 auStack_1f8 [8];
  float fStack_1f0;
  undefined1 auStack_1ec [8];
  float fStack_1e4;
  UnityEngine_Transform UStack_1e0;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [8];
  float fStack_1c0;
  undefined1 auStack_1bc [8];
  float fStack_1b4;
  UnityEngine_Transform UStack_1b0;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined1 auStack_198 [8];
  float fStack_190;
  undefined1 auStack_18c [8];
  float fStack_184;
  UnityEngine_Transform UStack_180;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  UIWidget UStack_160;
  float fStack_c0;
  char *pcStack_bc;
  float in_stack_ffffff48;
  float in_stack_ffffff4c;
  char *apcStack_b0 [2];
  UnityEngine_GameObject *pUStack_a8;
  undefined1 ***pppuStack_a4;
  void *pvStack_a0;
  undefined4 uStack_9c;
  UnityEngine_Component *pUStack_98;
  UnityEngine_GameObject *pUStack_94;
  float fStack_90;
  undefined1 **ppuStack_8c;
  UnityEngine_Transform UStack_88;
  float fStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  byte *pbStack_6c;
  void *pvStack_68;
  undefined1 auStack_64 [4];
  void *pvStack_44;
  void *pvStack_40;
  UnityEngine_Component *pUStack_3c;
  float fStack_38;
  undefined8 uStack_34;
  float fStack_2c;
  float in_stack_ffffffd8;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  if (cRam0141be54 == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8e864(0x8000006a);
    *(undefined4 *)PTR_DAT_0127c688 = uVar5;
    uVar5 = func_0x00e8e864(0x8000006b);
    *(undefined4 *)PTR_DAT_0127c700 = uVar5;
    uVar5 = func_0x00e8e864(0x8000006c);
    *(undefined4 *)PTR_DAT_0127c7c0 = uVar5;
    cRam0141be54 = '\x01';
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  bVar4 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->draggableCamera,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) {
    if (!bVar4) {
      return;
    }
    pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar6 = (UIDraggableCamera *)
             NGUITools::FindInParents<UIInput>((void *)0x0,pUVar7,*(void **)PTR_DAT_0127c7c0);
    __this->draggableCamera = pUVar6;
    return;
  }
  if (!bVar4) goto LAB_00031ecc;
  if (__this->target != (UnityEngine_Component *)0x0) {
    pUVar6 = (UIDraggableCamera *)
             UnityEngine.Component::GetComponent<GUILayer>
                       (__this->target,*(void **)PTR_DAT_0127c688);
    __this->draggableCamera = pUVar6;
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar3) {
LAB_00031ecc:
      __this->target = (UnityEngine_Component *)0x0;
      return;
    }
    if ((__this->target != (UnityEngine_Component *)0x0) &&
       (pUVar7 = UnityEngine.Component::get_gameObject(__this->target,(void *)0x0),
       pUVar7 != (UnityEngine_GameObject *)0x0)) {
      pUVar6 = (UIDraggableCamera *)
               UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                         (pUVar7,*(void **)PTR_DAT_0127c700);
      __this->draggableCamera = pUVar6;
      goto LAB_00031ecc;
    }
  }
  uVar35 = func_0x00e899f0();
  iVar10 = (int)((ulonglong)uVar35 >> 0x20);
  pUVar13 = (UnityEngine_Behaviour *)uVar35;
  uStack_14 = 2.86676e-40;
  puStack_18 = auStack_64 + 0x5c;
  if (cRam0141be58 == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    cRam0141be58 = '\x01';
  }
  bVar3 = UnityEngine.Behaviour::get_enabled(pUVar13,(void *)0x0);
  if (!bVar3) {
    return;
  }
  pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar13,(void *)0x0);
  pvVar8 = *(void **)PTR_DAT_0127c7d4;
  pvVar27 = extraout_r2;
  if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
    pvVar8 = (void *)func_0x00e97f1c();
    pvVar27 = extraout_r2_00;
  }
  bVar3 = NGUITools::GetActive(pvVar8,pUVar7,pvVar27);
  if (!bVar3) {
    return;
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar13[2].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) {
    return;
  }
  __this_08 = pUVar13[2].monitor;
  if (__this_08 == (UnityEngine_Component *)0x0) {
    func_0x00e899f0();
    return;
  }
  if (cRam0141be94 == '\0') {
    uVar5 = func_0x00e8e864(0x8000006d);
    *(undefined4 *)PTR_DAT_0127c670 = uVar5;
    cRam0141be94 = '\x01';
  }
  if (iVar10 == 1) {
    *(undefined1 *)&__this_08[7].monitor = 0;
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,__this_08[2].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) {
    return;
  }
  *(char *)&__this_08[4].m_UnityRuntimeReferenceData.instanceID = (char)((ulonglong)uVar35 >> 0x20);
  if (iVar10 == 0) {
    if (__this_08[3].monitor != (void *)0x2) {
      return;
    }
    uStack_34._0_4_ = (void *)0x0;
    uStack_34._4_4_ = (UnityEngine_Component *)0x0;
    fStack_2c = 0.0;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,__this_08[4].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
    if ((!bVar3) ||
       (bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,__this_08[2].monitor,(UnityEngine_Object *)0x0,(void *)0x0),
       !bVar3)) {
      return;
    }
    UVar2 = UIDraggableCamera::CalculateConstrainOffset((UIDraggableCamera *)&pvStack_40,__this_08);
    fStack_2c = fStack_38;
    uStack_34._0_4_ = pvStack_40;
    uStack_34._4_4_ = pUStack_3c;
    fVar26 = 0.0;
    UnityEngine.Vector3::get_magnitude(UVar2,&uStack_34);
    if (extraout_r0_01 <= 0.0) {
      return;
    }
    pUVar7 = UnityEngine.Component::get_gameObject(__this_08,(void *)0x0);
    if (__this_08[4].monitor != (void *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_64,__this_08[4].monitor);
      fVar26 = fStack_2c;
      UStack_88.m_UnityRuntimeReferenceData.instanceID = (int)(void *)uStack_34;
      UStack_88.m_UnityRuntimeReferenceData.cachedPtr = uStack_34._4_4_;
      fStack_78 = fStack_2c;
      uStack_74 = 0;
      b_04.y = (undefined4)extraout_d2_00;
      b_04.x = (float)extraout_s3_05;
      b_04.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
      UVar2 = UnityEngine.Vector3::op_Subtraction(&pvStack_70,UVar2,b_04,(void *)0x0);
      UStack_88.monitor = pvStack_68;
      UStack_88.m_UnityRuntimeReferenceData.instanceID = 0x41500000;
      pSVar14 = SpringPosition::Begin(pvStack_68,pUVar7,UVar2,strength_00,pvStack_70);
      __this_08 = uStack_34._4_4_;
      if (pSVar14 != (SpringPosition *)0x0) {
        pSVar14->worldSpace = true;
        pSVar14->ignoreTimeScale = true;
        return;
      }
    }
    func_0x00e899f0();
    UStack_88.klass = SpringPosition::Begin + 1;
    uStack_9c = 0;
    pcVar21 = &cRam0141c130;
    pUStack_98 = __this_08;
    pUStack_94 = pUVar7;
    fStack_90 = fVar26;
    ppuStack_8c = &puStack_18;
    if (cRam0141c130 == '\0') {
      uVar5 = func_0x00e8e864(0x800000c1);
      *(undefined4 *)PTR_DAT_0127c720 = uVar5;
      uVar5 = func_0x00e8e864(0x800000c2);
      *(undefined4 *)PTR_DAT_0127c6fc = uVar5;
      cRam0141c130 = '\x01';
    }
    if (__this_10 != (UnityEngine_GameObject *)0x0) {
      x = (Prime31_ThreadingCallbackHelper *)
          UnityEngine.GameObject::GetComponent<SpriteRenderer>(__this_10,*(void **)PTR_DAT_0127c720)
      ;
      bVar3 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        x = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                      (__this_10,*(void **)PTR_DAT_0127c6fc);
      }
      pcVar21 = (char *)0x0;
      if (x != (Prime31_ThreadingCallbackHelper *)0x0) {
        x[1].m_UnityRuntimeReferenceData.cachedPtr = extraout_r2_08;
        x[1]._actions = extraout_r3;
        x[1]._currentActions = UStack_88.monitor;
        x[2].klass = (void *)UStack_88.m_UnityRuntimeReferenceData.instanceID;
        x[2]._actions = (void *)0x0;
        bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)x,(void *)0x0);
        if (!bVar3) {
          x[3].klass = (void *)0x0;
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)x,true,(void *)0x0);
        }
        return;
      }
    }
    puVar15 = (undefined8 *)func_0x00e899f0();
    pvStack_a0 = (void *)0x34a2b;
    UStack_160.mDiffScale._4_8_ = in_q4._0_8_;
    UStack_160._104_8_ = in_q4._8_8_;
    apcStack_b0[0] = pcVar21;
    pUStack_a8 = __this_10;
    pppuStack_a4 = &ppuStack_8c;
    if (cRam0141c00c == '\0') {
      uVar5 = func_0x00e8e864(0x8000009b);
      *(undefined4 *)PTR_DAT_0127c6ac = uVar5;
      cRam0141c00c = '\x01';
    }
    auVar31 = (undefined1  [16])0x0;
    UStack_160.mDiffRot.y = 0.0;
    UStack_160.mDiffRot.x = 0.0;
    UStack_160.mDiffPos.y = 0.0;
    UStack_160.mDiffPos.x = 0.0;
    UStack_160.mPivot = 0;
    UStack_160.mDepth = 0;
    UStack_160.mTrans = (UnityEngine_Transform *)0x0;
    UStack_160.mPanel = (UIPanel *)0x0;
    UStack_160.mGo = (UnityEngine_GameObject *)0x0;
    UStack_160.mDiffRot.z = 0.0;
    UStack_160.mDiffPos.z = 0.0;
    UStack_160.mChanged = false;
    UStack_160.mPlayMode = false;
    UStack_160._58_2_ = 0;
    __this_13 = __this_12;
    pcVar21 = &cRam0141c00c;
    pUVar7 = __this_10;
    pUVar20 = extraout_r3;
    if ((__this_12 != (UIWidget *)0x0) &&
       (pcVar16 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                            ((UnityEngine_Component *)__this_12,*(void **)PTR_DAT_0127c6ac),
       pcVar21 = pcVar16, pcVar16 != (char *)0x0)) {
      if (*(int *)(pcVar16 + 0xc) == 0) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_160.mColor.g,__this_12)
        ;
        UVar2 = UnityEngine.Vector3::get_zero(&UStack_160.mMat,(void *)0x0);
        *puVar15 = auVar31._0_8_;
        puVar15[1] = auVar31._8_8_;
        *(undefined4 *)(puVar15 + 2) = 0;
        *(undefined4 *)((int)puVar15 + 0x14) = 0;
        __this_00.m_Extents.z = (float)UStack_160.mTex;
        __this_00.m_Extents.y = (float)UStack_160.mMat;
        __this_00.m_Center.y = UStack_160.mColor.g;
        __this_00.m_Center.x = (float)puVar15;
        __this_00.m_Center.z = UStack_160.mColor.b;
        __this_00.m_Extents.x = UStack_160.mColor.a;
        size_00.y = (undefined4)extraout_d2_09;
        size_00.x = (float)extraout_s3_15;
        size_00.z = (float)((ulonglong)extraout_d2_09 >> 0x20);
        UnityEngine.Bounds::_ctor(__this_00,UVar2,size_00,(void *)UStack_160.mColor.r);
      }
      else {
        unaff_r10 = 0;
        UVar2.y = (float)extraout_s1_02;
        UVar2.x = (float)extraout_s0_00;
        UVar2.z = extraout_s2_02;
        UnityEngine.Vector3::_ctor
                  (UVar2,x_00,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20),
                   &UStack_160.mDiffRot);
        __this_04.y = (float)extraout_s1_03;
        __this_04.x = (float)extraout_s0_01;
        __this_04.z = extraout_s2_03;
        UnityEngine.Vector3::_ctor
                  (__this_04,x_01,(float)extraout_d2_02,(float)((ulonglong)extraout_d2_02 >> 0x20),
                   &UStack_160.mDiffPos);
        iVar10 = *(int *)(pcVar16 + 0xc);
        if (0 < iVar10) {
          auVar31._0_8_ = 0x3f0000003f000000;
          uVar11 = 0;
          do {
            if (*(uint *)(pcVar16 + 0xc) <= uVar11) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this_13 = *(UIWidget **)(pcVar16 + uVar11 * 4 + 0x10);
            pcVar21 = pcVar16;
            if (__this_13 == (UIWidget *)0x0) goto LAB_00034e58;
            func_0x00e97d5c(&UStack_160.mDiffRot.w,0xc,__this_13);
            (**(code **)UStack_160.mDiffScale.x)
                      (&UStack_160.m_UnityRuntimeReferenceData,UStack_160.mDiffRot.w);
            pUVar7 = UStack_160.m_UnityRuntimeReferenceData.cachedPtr;
            pcVar21 = (char *)UStack_160.m_UnityRuntimeReferenceData.instanceID;
            UVar1 = UIWidget::get_pivotOffset(&UStack_160,__this_13);
            auVar32._12_4_ = auVar31._12_4_;
            auVar32._0_8_ = auVar31._0_8_;
            auVar32._8_4_ = UStack_160.klass;
            uVar5 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
            uVar35 = CONCAT44(uVar5,UStack_160.monitor);
            UnityEngine.Vector2::op_Multiply(&uStack_168,UVar1,d_00,(void *)0x0);
            auVar31._0_8_ = auVar32._0_8_;
            uVar36 = FloatVectorAdd(auVar32._8_8_,auVar31._0_8_,2);
            auVar31._12_4_ = auVar32._12_4_;
            auVar31._8_4_ = uStack_168;
            uVar34 = FloatVectorAdd(uVar35,0xbf000000bf000000,2);
            unaff_d11 = CONCAT44(uVar5,uStack_164);
            uVar35 = FloatVectorMult(CONCAT44(pcVar21,pcVar21),uVar36,2,0x20);
            uVar36 = FloatVectorMult(CONCAT44(pUVar7,pUVar7),uVar34,2,0x20);
            uVar34 = FloatVectorSub(uVar35,auVar31._8_8_,2,0x20);
            FloatVectorSub(uVar36,unaff_d11,2,0x20);
            unaff_r11 = UIWidget::get_cachedTransform(__this_13,method_00);
            pUVar20 = (UnityEngine_Transform *)uVar34;
            uStack_170 = 0;
            UStack_180.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            uStack_16c = 0;
            __this_05.y = (float)extraout_s1_04;
            __this_05.x = (float)extraout_s0_02;
            __this_05.z = extraout_s2_04;
            UnityEngine.Vector3::_ctor
                      (__this_05,x_02,(float)extraout_d2_03,
                       (float)((ulonglong)extraout_d2_03 >> 0x20),
                       &UStack_180.m_UnityRuntimeReferenceData.cachedPtr);
            if (unaff_r11 == (UnityEngine_Transform *)0x0) goto LAB_00034e58;
            position.y = (float)extraout_s1_05;
            position.x = (float)extraout_s0_03;
            position.z = extraout_s2_05;
            UVar2 = UnityEngine.Transform::TransformPoint(&UStack_180,position,unaff_r11);
            rhs.y = (undefined4)extraout_d2_04;
            rhs.x = (float)extraout_s3_06;
            rhs.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
            UVar2 = UnityEngine.Vector3::Max(auStack_18c,UVar2,rhs,(void *)0x0);
            UStack_160.mDiffPos.z = fStack_184;
            UStack_160.mDiffPos.x = auStack_18c._0_4_;
            UStack_160.mDiffPos.y = auStack_18c._4_4_;
            rhs_00.y = (undefined4)rhs._4_8_;
            rhs_00.x = (float)extraout_s3_07;
            rhs_00.z = (float)((ulonglong)rhs._4_8_ >> 0x20);
            UVar2 = UnityEngine.Vector3::Min(auStack_198,UVar2,rhs_00,(void *)0x0);
            uVar36 = FloatVectorAdd(uVar36,unaff_d11,2);
            UStack_160.mDiffRot.z = fStack_190;
            uStack_1a0 = 0;
            UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            UStack_160.mDiffRot.x = auStack_198._0_4_;
            UStack_160.mDiffRot.y = auStack_198._4_4_;
            uStack_19c = 0;
            __this_06.z = UVar2.z;
            __this_06.x = (float)(int)uVar36;
            __this_06.y = (float)(int)((ulonglong)uVar36 >> 0x20);
            UnityEngine.Vector3::_ctor
                      (__this_06,x_03,(float)rhs_00._4_8_,(float)((ulonglong)rhs_00._4_8_ >> 0x20),
                       &UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr);
            position_00.y = (float)extraout_s1_06;
            position_00.x = (float)extraout_s0_04;
            position_00.z = extraout_s2_06;
            UVar2 = UnityEngine.Transform::TransformPoint(&UStack_1b0,position_00,unaff_r11);
            rhs_01.y = (undefined4)extraout_d2_05;
            rhs_01.x = (float)extraout_s3_08;
            rhs_01.z = (float)((ulonglong)extraout_d2_05 >> 0x20);
            UVar2 = UnityEngine.Vector3::Max(auStack_1bc,UVar2,rhs_01,(void *)0x0);
            UStack_160.mDiffPos.z = fStack_1b4;
            UStack_160.mDiffPos.x = auStack_1bc._0_4_;
            UStack_160.mDiffPos.y = auStack_1bc._4_4_;
            rhs_02.y = (undefined4)rhs_01._4_8_;
            rhs_02.x = (float)extraout_s3_09;
            rhs_02.z = (float)((ulonglong)rhs_01._4_8_ >> 0x20);
            UVar2 = UnityEngine.Vector3::Min(auStack_1c8,UVar2,rhs_02,(void *)0x0);
            uVar35 = FloatVectorAdd(uVar35,auVar31._8_8_,2);
            UStack_160.mDiffRot.z = fStack_1c0;
            uStack_1d0 = 0;
            UStack_1e0.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            UStack_160.mDiffRot.x = auStack_1c8._0_4_;
            UStack_160.mDiffRot.y = auStack_1c8._4_4_;
            uStack_1cc = 0;
            __this_07.z = UVar2.z;
            __this_07.x = (float)(int)uVar35;
            __this_07.y = (float)(int)((ulonglong)uVar35 >> 0x20);
            UnityEngine.Vector3::_ctor
                      (__this_07,x_04,(float)rhs_02._4_8_,(float)((ulonglong)rhs_02._4_8_ >> 0x20),
                       &UStack_1e0.m_UnityRuntimeReferenceData.cachedPtr);
            position_01.y = (float)extraout_s1_07;
            position_01.x = (float)extraout_s0_05;
            position_01.z = extraout_s2_07;
            UVar2 = UnityEngine.Transform::TransformPoint(&UStack_1e0,position_01,unaff_r11);
            rhs_03.y = (undefined4)extraout_d2_06;
            rhs_03.x = (float)extraout_s3_10;
            rhs_03.z = (float)((ulonglong)extraout_d2_06 >> 0x20);
            UVar2 = UnityEngine.Vector3::Max(auStack_1ec,UVar2,rhs_03,(void *)0x0);
            UStack_160.mDiffPos.z = fStack_1e4;
            UStack_160.mDiffPos.x = auStack_1ec._0_4_;
            UStack_160.mDiffPos.y = auStack_1ec._4_4_;
            rhs_04.y = (undefined4)rhs_03._4_8_;
            rhs_04.x = (float)extraout_s3_11;
            rhs_04.z = (float)((ulonglong)rhs_03._4_8_ >> 0x20);
            UVar2 = UnityEngine.Vector3::Min(auStack_1f8,UVar2,rhs_04,(void *)0x0);
            UStack_160.mDiffRot.z = fStack_1f0;
            uStack_200 = 0;
            UStack_210.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            UStack_160.mDiffRot.x = auStack_1f8._0_4_;
            UStack_160.mDiffRot.y = auStack_1f8._4_4_;
            uStack_1fc = 0;
            UnityEngine.Vector3::_ctor
                      (UVar2,x_05,(float)rhs_04._4_8_,(float)((ulonglong)rhs_04._4_8_ >> 0x20),
                       &UStack_210.m_UnityRuntimeReferenceData.cachedPtr);
            position_02.y = (float)extraout_s1_08;
            position_02.x = (float)extraout_s0_06;
            position_02.z = extraout_s2_08;
            UVar2 = UnityEngine.Transform::TransformPoint(&UStack_210,position_02,unaff_r11);
            pUVar7 = (UnityEngine_GameObject *)UStack_210.m_UnityRuntimeReferenceData.instanceID;
            rhs_05.y = (undefined4)extraout_d2_07;
            rhs_05.x = (float)extraout_s3_12;
            rhs_05.z = (float)((ulonglong)extraout_d2_07 >> 0x20);
            UVar2 = UnityEngine.Vector3::Max(auStack_21c,UVar2,rhs_05,(void *)0x0);
            pUVar20 = (UnityEngine_Transform *)(auStack_228 + -0x44);
            UStack_160.mDiffPos.z = fStack_214;
            UStack_160.mDiffPos.x = auStack_21c._0_4_;
            UStack_160.mDiffPos.y = auStack_21c._4_4_;
            rhs_06.y = (undefined4)rhs_05._4_8_;
            rhs_06.x = (float)extraout_s3_13;
            rhs_06.z = (float)((ulonglong)rhs_05._4_8_ >> 0x20);
            UnityEngine.Vector3::Min(auStack_228,UVar2,rhs_06,(void *)0x0);
            uVar11 = uVar11 + 1;
            UStack_160.mDiffRot.z = fStack_220;
            UStack_160.mDiffRot.x = auStack_228._0_4_;
            UStack_160.mDiffRot.y = auStack_228._4_4_;
          } while ((int)uVar11 < iVar10);
        }
        fVar26 = UStack_160.mDiffRot.x;
        __this_01.m_Extents.x = UStack_160.mDiffRot.z;
        __this_01.m_Center.z = UStack_160.mDiffRot.y;
        UVar2 = UnityEngine.Vector3::get_zero(&uStack_234,(void *)0x0);
        __this_01.m_Extents.z = (float)uStack_230;
        __this_01.m_Extents.y = (float)uStack_234;
        __this_01.m_Center.y = fVar26;
        __this_01.m_Center.x = (float)&UStack_160.mPivot;
        size.y = (undefined4)extraout_d2_08;
        size.x = (float)extraout_s3_14;
        size.z = (float)((ulonglong)extraout_d2_08 >> 0x20);
        UnityEngine.Bounds::_ctor(__this_01,UVar2,size,pvStack_22c);
        __this_02.m_Extents.x = UStack_160.mDiffPos.z;
        __this_02.m_Center.z = UStack_160.mDiffPos.y;
        __this_02.m_Center.y = UStack_160.mDiffPos.x;
        __this_02.m_Center.x = (float)&UStack_160.mPivot;
        __this_02.m_Extents.y = (float)(int)((ulonglong)uStack_230 << 0x20);
        __this_02.m_Extents.z = (float)(int)(((ulonglong)uStack_230 << 0x20) >> 0x20);
        point.y = (float)extraout_s1_09;
        point.x = (float)extraout_s0_07;
        point.z = extraout_s2_09;
        UnityEngine.Bounds::Encapsulate(__this_02,point,pvStack_22c);
        *puVar15 = UStack_160._40_8_;
        puVar15[1] = UStack_160._48_8_;
        puVar15[2] = CONCAT44(UStack_160.mGo,UStack_160._56_4_);
      }
      return;
    }
LAB_00034e58:
    uVar35 = func_0x00e899f0();
    puVar19 = (undefined *)((ulonglong)uVar35 >> 0x20);
    pUVar6 = (UIDraggableCamera *)uVar35;
    uStackY_274 = 0x34e5d;
    uStackY_294 = auVar31._0_8_;
    UStackY_28c.klass = pUVar20;
    UStackY_28c.monitor = (void *)unaff_r10;
    UStackY_28c.m_UnityRuntimeReferenceData.instanceID = (int)__this_13;
    UStackY_28c.m_UnityRuntimeReferenceData.cachedPtr = pcVar21;
    pUStackY_27c = pUVar7;
    ppppuStackY_278 = &pppuStack_a4;
    if (cRam0141bea0 == '\0') {
      uVar5 = func_0x00e8e864(0x8000006d);
      puVar19 = PTR_DAT_0127c670;
      *(undefined4 *)PTR_DAT_0127c670 = uVar5;
      cRam0141bea0 = '\x01';
    }
    IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)pUVar6,puVar19);
    auVar33._8_8_ = auVar31._8_8_;
    auVar33._4_4_ = extraout_r0_02;
    auVar33._0_4_ = extraout_r0_02;
    if (pUVar6->mPressed == false) {
      __return_storage_ptr__ = (UnityEngine_Bounds *)&pUVar6->mMomentum;
      unaff_r10 = 0;
      UVar1 = (UnityEngine_Vector2)
              FloatVectorMult(CONCAT44(extraout_s1_10,pUVar6->mScroll),0x41a0000041a00000,2,0x20);
      fStackY_304 = UVar1.x;
      fVar23 = (pUVar6->mMomentum).y;
      uStackY_300 = 0;
      UVar1 = UnityEngine.Vector2::op_Multiply(&uStackY_29c,UVar1,d_01,(void *)0x0);
      fStackY_304 = (float)uStackY_29c;
      uStackY_300 = uStackY_298;
      uStackY_2fc = 0;
      b.y = extraout_s3_16;
      b.x = extraout_s2_10;
      UVar1 = UnityEngine.Vector2::op_Addition
                        (&UStackY_2b0.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b,(void *)0x0);
      ((UnityEngine_Vector2 *)__return_storage_ptr__)->x =
           (float)UStackY_2b0.m_UnityRuntimeReferenceData.cachedPtr;
      (pUVar6->mMomentum).y = fStackY_2a0;
      fStackY_304 = auVar33._0_4_;
      fVar26 = NGUIMath::SpringLerp
                         (UStackY_2b0.m_UnityRuntimeReferenceData.cachedPtr,UVar1.x,UVar1.y,strength
                          ,deltaTime,(void *)pUVar6->mScroll);
      pUVar6->mScroll = extraout_r0_03;
      __this_03.y = extraout_s1_13;
      __this_03.x = fVar26;
      UnityEngine.Vector2::get_magnitude(__this_03,__return_storage_ptr__);
      fVar26 = 0.01;
      if (0.01 < extraout_r0_04) {
        pUVar20 = pUVar6->mTrans;
        if (pUVar20 != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_localPosition(&UStackY_2b0,pUVar20);
          fStackY_304 = auVar33._0_4_;
          UVar1 = NGUIMath::SpringDampen
                            (auStackY_2b8,velocity_00,UVar2.x,UVar2.y,__return_storage_ptr__);
          fStackY_304 = 0.0;
          UVar2 = UnityEngine.Vector2::op_Implicit(&uStackY_2c4,UVar1,(void *)0x0);
          fStackY_304 = (float)UStackY_2b0.m_UnityRuntimeReferenceData.instanceID;
          uStackY_300 = uStackY_2c4;
          uStackY_2fc = uStackY_2c0;
          uStackY_2f8 = uStackY_2bc;
          uStackY_2f4 = 0;
          b_05.y = (undefined4)extraout_d2_10;
          b_05.x = (float)extraout_s3_17;
          b_05.z = (float)((ulonglong)extraout_d2_10 >> 0x20);
          UVar2 = UnityEngine.Vector3::op_Addition(apvStackY_2d0,UVar2,b_05,(void *)0x0);
          fStackY_304 = 0.0;
          UnityEngine.Transform::set_localPosition(pUVar20,UVar2,apvStackY_2d0[0]);
          __return_storage_ptr__ = &UStackY_2e8;
          NGUIMath::CalculateAbsoluteWidgetBounds
                    (__return_storage_ptr__,__this_11,pUVar6->rootForBounds,method_04);
          (pUVar6->mBounds).m_Center.x = UStackY_2e8.m_Center.x;
          (pUVar6->mBounds).m_Center.y = UStackY_2e8.m_Center.y;
          *(undefined8 *)&(pUVar6->mBounds).m_Center.z = UStackY_2e8._8_8_;
          (pUVar6->mBounds).m_Extents.y = UStackY_2e8.m_Extents.y;
          (pUVar6->mBounds).m_Extents.z = UStackY_2e8.m_Extents.z;
          bVar3 = pUVar6->dragEffect == 0;
          fVar23 = (float)(uint)bVar3;
          bVar3 = UIDraggableCamera::ConstrainToBounds(pUVar6,bVar3,method_02);
          if (bVar3) {
            return;
          }
          pUVar9 = UnityEngine.Component::GetComponent<GUILayer>
                             ((UnityEngine_Component *)pUVar6,*(void **)PTR_DAT_0127c670);
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar3) {
            return;
          }
          pUVar6 = (UIDraggableCamera *)0x0;
          if (pUVar9 != (UnityEngine_GUILayer *)0x0) {
            UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar9,false,(void *)0x0);
            return;
          }
        }
LAB_00035050:
        cVar25 = '\0';
        puVar17 = (undefined4 *)func_0x00e899f0();
        puVar18 = extraout_r2_09;
        if (cVar25 == '\0') {
          puVar18 = (undefined4 *)0x0;
        }
        puStackY_318 = (undefined1 *)((int)&pUVar6[-1].mMomentum.y + 2);
        uStackY_308 = 0x35055;
        uStackY_32c = auVar33._0_8_;
        uVar35 = 0x3f8000003f800000;
        uVar36 = FloatVectorMult(CONCAT44(extraout_s3_18,fStackY_304),
                                 CONCAT44(extraout_s1_15,0x447a0000),2,0x20);
        pvVar27 = (void *)uVar36;
        if (1.0 < fStackY_304) {
          pvVar27 = (void *)0x447a0000;
        }
        pUStackY_324 = pUVar20;
        uStackY_320 = unaff_r10;
        pUStackY_31c = unaff_r11;
        pUStackY_314 = __return_storage_ptr__;
        fStackY_310 = fVar23;
        pppppuStackY_30c = &ppppuStackY_278;
        iVar10 = UnityEngine.Mathf::RoundToInt((void *)0x0,1000.0,pvVar27);
        UVar1 = UnityEngine.Vector2::get_zero(&uStackY_334,(void *)0x0);
        fVar23 = UVar1.y;
        fVar26 = -0.001;
        uVar36 = FloatVectorMult(CONCAT44(extraout_r3_00,extraout_r3_00),CONCAT44(fVar23,0xba83126f)
                                 ,2,0x20);
        if (0 < iVar10) {
          FloatVectorAdd(uVar36,uVar35,2);
          fVar28 = extraout_s2_11;
          do {
            a.y = fVar23;
            a.x = fVar26;
            UVar1 = UnityEngine.Vector2::op_Multiply(auStackY_33c,a,fVar28,(void *)0x0);
            b_00.y = extraout_s3_19;
            b_00.x = extraout_s2_12;
            UVar1 = UnityEngine.Vector2::op_Addition(&uStackY_344,UVar1,b_00,(void *)0x0);
            uStackY_330 = uStackY_340;
            uStackY_334 = uStackY_344;
            UVar1 = UnityEngine.Vector2::op_Multiply(&uStackY_34c,UVar1,d_02,(void *)0x0);
            fVar26 = UVar1.x;
            fVar23 = UVar1.y;
            iVar10 = iVar10 + -1;
            *puVar18 = uStackY_34c;
            puVar18[1] = uStackY_348;
            fVar28 = extraout_s2_13;
          } while (iVar10 != 0);
        }
        *puVar17 = uStackY_334;
        puVar17[1] = uStackY_330;
        return;
      }
      pUVar6->mScroll = 0.0;
      velocity = extraout_r1_01;
      fVar28 = extraout_s1_14;
    }
    else {
      pUVar9 = UnityEngine.Component::GetComponent<GUILayer>
                         ((UnityEngine_Component *)pUVar6,*(void **)PTR_DAT_0127c670);
      fVar23 = 0.0;
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      velocity = extraout_r1;
      fVar26 = extraout_s0_08;
      fVar28 = extraout_s1_11;
      if (bVar3) {
        __return_storage_ptr__ = (UnityEngine_Bounds *)0x0;
        if (pUVar9 == (UnityEngine_GUILayer *)0x0) goto LAB_00035050;
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar9,false,(void *)0x0);
        velocity = extraout_r1_00;
        fVar26 = extraout_s0_09;
        fVar28 = extraout_s1_12;
      }
      pUVar6->mScroll = 0.0;
    }
    fStackY_304 = auVar33._0_4_;
    NGUIMath::SpringDampen(auStackY_2f0,velocity,fVar26,fVar28,&pUVar6->mMomentum);
    return;
  }
  NGUIMath::CalculateAbsoluteWidgetBounds
            ((UnityEngine_Bounds *)&pUStack_3c,__this_09,__this_08[2].monitor,method_03);
  __this_08[5].monitor = pUStack_3c;
  __this_08[5].m_UnityRuntimeReferenceData.instanceID = (int)fStack_38;
  *(undefined8 *)&__this_08[5].m_UnityRuntimeReferenceData.cachedPtr = uStack_34;
  __this_08[6].monitor = (void *)fStack_2c;
  __this_08[6].m_UnityRuntimeReferenceData.instanceID = (int)in_stack_ffffffd8;
  UnityEngine.Vector2::get_zero(&pvStack_44,(void *)0x0);
  __this_08[5].klass = pvStack_40;
  puVar19 = PTR_DAT_0127c670;
  __this_08[4].m_UnityRuntimeReferenceData.cachedPtr = pvStack_44;
  __this_08[6].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  pUVar9 = UnityEngine.Component::GetComponent<GUILayer>(__this_08,*(void **)puVar19);
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar3) {
    return;
  }
  if (pUVar9 != (UnityEngine_GUILayer *)0x0) {
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar9,false,(void *)0x0);
    return;
  }
  uVar35 = func_0x00e899f0();
  pbVar22 = (byte *)((ulonglong)uVar35 >> 0x20);
  pUVar13 = (UnityEngine_Behaviour *)uVar35;
  if (cRam0141be5c == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    cRam0141be5c = '\x01';
  }
  bVar3 = UnityEngine.Behaviour::get_enabled(pUVar13,(void *)0x0);
  if (bVar3) {
    pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar13,(void *)0x0);
    pvVar8 = *(void **)PTR_DAT_0127c7d4;
    pvVar27 = extraout_r2_02;
    if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
      pvVar8 = (void *)func_0x00e97f1c();
      pvVar27 = extraout_r2_03;
    }
    bVar3 = NGUITools::GetActive(pvVar8,pUVar7,pvVar27);
    if ((bVar3) &&
       (bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar13[2].monitor,(UnityEngine_Object *)0x0,(void *)0x0),
       bVar3)) {
      pUVar6 = pUVar13[2].monitor;
      if (pUVar6 != (UIDraggableCamera *)0x0) {
        ppcVar24 = apcStack_b0 + -10;
        if (cRam0141be98 == '\0') {
          uVar5 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
          cRam0141be98 = '\x01';
        }
        puVar19 = PTR_DAT_0127c7fc;
        if ((pUVar6->smoothDragStart != false) && (pUVar6->mDragStarted == false)) {
          pUVar6->mDragStarted = true;
          return;
        }
        iVar10 = *(int *)PTR_DAT_0127c7fc;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar19;
        }
        iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x48);
        pvVar27 = extraout_r2_01;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0x34) = 2;
          puVar19 = (undefined *)0x0;
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar6->mRoot,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          fVar26 = extraout_s0;
          fVar23 = extraout_s1;
          if (bVar3) {
            if (pUVar6->mRoot == (UIRoot *)0x0) goto LAB_00032306;
            fVar26 = UIRoot::get_pixelSizeAdjustment(pUVar6->mRoot,(void *)0x0);
            UVar1.y = extraout_s1_00;
            UVar1.x = fVar26;
            UVar1 = UnityEngine.Vector2::op_Multiply(&pbStack_6c,UVar1,d,(void *)0x0);
            fVar26 = UVar1.x;
            fVar23 = UVar1.y;
            pvVar27 = pvStack_68;
            pbVar22 = pbStack_6c;
          }
          a_00.y = fVar23;
          a_00.x = fVar26;
          UVar1 = UnityEngine.Vector2::op_UnaryNegation(&uStack_74,a_00,(void *)0x0);
          b_01.y = extraout_s3;
          b_01.x = extraout_s2;
          UnityEngine.Vector2::Scale
                    (&UStack_88.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b_01,(void *)0x0);
          pUVar20 = pUVar6->mTrans;
          puVar19 = (undefined *)0x0;
          if (pUVar20 != (UnityEngine_Transform *)0x0) {
            UVar2 = UnityEngine.Transform::get_localPosition(&UStack_88,pUVar20);
            UVar2 = UnityEngine.Vector2::op_Implicit(&pUStack_94,UVar2._0_8_,(void *)0x0);
            b_03.y = (undefined4)extraout_d2;
            b_03.x = (float)extraout_s3_00;
            b_03.z = (float)((ulonglong)extraout_d2 >> 0x20);
            UVar2 = UnityEngine.Vector3::op_Addition(&pvStack_a0,UVar2,b_03,(void *)0x0);
            UnityEngine.Transform::set_localPosition(pUVar20,UVar2,pvStack_a0);
            UVar1 = (UnityEngine_Vector2)
                    FloatVectorMult(CONCAT44(extraout_s3_01,pUVar6->momentumAmount),
                                    CONCAT44(extraout_s1_01,0x3c23d70a),2,0x20);
            UVar1 = UnityEngine.Vector2::op_Multiply
                              (&pUStack_a8,UVar1,pUVar6->momentumAmount,(void *)0x0);
            b_02.y = extraout_s3_02;
            b_02.x = extraout_s2_00;
            UVar1 = UnityEngine.Vector2::op_Addition(apcStack_b0,UVar1,b_02,(void *)0x0);
            to.y = extraout_s3_03;
            to.x = extraout_s2_01;
            UnityEngine.Vector2::Lerp(apcStack_b0 + -2,UVar1,to,t,(void *)0x0);
            (pUVar6->mMomentum).x = in_stack_ffffff48;
            (pUVar6->mMomentum).y = in_stack_ffffff4c;
            if (pUVar6->dragEffect == 2) {
              return;
            }
            bVar3 = UIDraggableCamera::ConstrainToBounds(pUVar6,true,method_01);
            if (bVar3) {
              UnityEngine.Vector2::get_zero(&fStack_c0,(void *)0x0);
              (pUVar6->mMomentum).x = fStack_c0;
              (pUVar6->mMomentum).y = (float)pcStack_bc;
              pUVar6->mScroll = 0.0;
              return;
            }
            return;
          }
        }
LAB_00032306:
        cVar25 = '\0';
        uVar36 = func_0x00e899f0();
        uVar11 = (uint)uVar36;
        uVar35 = CONCAT44(puVar19,pvVar27);
        if (cVar25 != '\0') {
          ppcVar24 = apcStack_b0 + -0xf;
          pbVar22 = &bRam0141be60;
          uVar11 = (uint)bRam0141be60;
          uVar35 = uVar36;
        }
        pvVar27 = (void *)((ulonglong)uVar35 >> 0x20);
        pUVar13 = (UnityEngine_Behaviour *)uVar35;
        if (uVar11 == 0) {
          uVar5 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
          *pbVar22 = 1;
        }
        bVar3 = UnityEngine.Behaviour::get_enabled(pUVar13,(void *)0x0);
        if (bVar3) {
          pUVar7 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar13,(void *)0x0);
          pvVar12 = *(void **)PTR_DAT_0127c7d4;
          pvVar8 = extraout_r2_04;
          if (((*(byte *)((int)pvVar12 + 0xad) & 1) != 0) && (*(int *)((int)pvVar12 + 0x60) == 0)) {
            pvVar12 = (void *)func_0x00e97f1c();
            pvVar8 = extraout_r2_05;
          }
          bVar3 = NGUITools::GetActive(pvVar12,pUVar7,pvVar8);
          if (!bVar3) {
            return;
          }
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,pUVar13[2].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar3) {
            pUVar13 = pUVar13[2].monitor;
            if (pUVar13 != (UnityEngine_Behaviour *)0x0) {
              ppcVar24[4] = ppcVar24[4];
              ppcVar24[3] = ppcVar24[3];
              ppcVar24[2] = ppcVar24[2];
              ppcVar24[1] = ppcVar24[1];
              *ppcVar24 = *ppcVar24;
              *(undefined8 *)((uint)(ppcVar24 + -4) & 0xfffffff0) = in_q4._0_8_;
              ((undefined8 *)((uint)(ppcVar24 + -4) & 0xfffffff0))[1] = in_q4._8_8_;
              if (cRam0141be9c == '\0') {
                uVar5 = func_0x00e8e7f8(0x37);
                *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
                cRam0141be9c = '\x01';
              }
              bVar3 = UnityEngine.Behaviour::get_enabled(pUVar13,(void *)0x0);
              if (bVar3) {
                pUVar7 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)pUVar13,(void *)0x0);
                pvVar12 = *(void **)PTR_DAT_0127c7d4;
                pvVar8 = extraout_r2_06;
                if (((*(byte *)((int)pvVar12 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar12 + 0x60) == 0)) {
                  pvVar12 = (void *)func_0x00e97f1c();
                  pvVar8 = extraout_r2_07;
                }
                bVar3 = NGUITools::GetActive(pvVar12,pUVar7,pvVar8);
                if (bVar3) {
                  auVar29._8_8_ = in_q4._8_8_;
                  auVar29._4_4_ = pvVar27;
                  auVar29._0_4_ = pvVar27;
                  fVar26 = UnityEngine.Mathf::Sign
                                     ((void *)0x0,f,pUVar13[6].m_UnityRuntimeReferenceData.cachedPtr
                                     );
                  auVar30._0_8_ = auVar29._0_8_;
                  auVar30._12_4_ = extraout_r0;
                  auVar30._8_4_ = extraout_r0;
                  UnityEngine.Mathf::Sign((void *)0x0,fVar26,pvVar27);
                  if (auVar30._8_4_ == extraout_r0_00) {
                    pvVar27 = pUVar13[6].m_UnityRuntimeReferenceData.cachedPtr;
                    fVar26 = extraout_r0_00;
                  }
                  else {
                    pvVar27 = (void *)0x0;
                    fVar26 = 0.0;
                    pUVar13[6].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                  }
                  uVar35 = FloatVectorMult(CONCAT44(extraout_s3_04,pUVar13[3].klass),auVar30._0_8_,2
                                           ,0x20);
                  uVar35 = FloatVectorAdd(CONCAT44(fVar26,pvVar27),uVar35,2);
                  pUVar13[6].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar35;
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



// void UIDragCamera__OnDrag (UIDragCamera_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x2e094

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragCamera::OnDrag(UIDragCamera *__this,UnityEngine_Vector2 delta,void *method)

{
  UnityEngine_Vector2 a;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  UnityEngine_Vector2 to;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  void *pvVar6;
  UIDraggableCamera *pUVar7;
  int iVar8;
  uint uVar9;
  void *pvVar10;
  UnityEngine_Behaviour *pUVar11;
  float extraout_r0;
  float extraout_r0_00;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar12;
  void *method_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  undefined *puVar13;
  UnityEngine_Transform *__this_00;
  byte *pbVar14;
  undefined **ppuVar15;
  char cVar16;
  float extraout_s0;
  float fVar17;
  float f;
  float extraout_s1;
  float extraout_s1_00;
  float fVar18;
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
  undefined8 uVar19;
  undefined8 uVar20;
  UnityEngine_Vector3 b_01;
  undefined *apuStack_a8 [2];
  byte *pbStack_a0;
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
  byte *pbStack_28;
  void *pvStack_24;
  
  if (cRam0141be5c == '\0') {
    uVar4 = func_0x00e8e7f8(delta.x,0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    cRam0141be5c = '\x01';
  }
  bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar3) {
    pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    pvVar6 = *(void **)PTR_DAT_0127c7d4;
    pvVar12 = extraout_r2;
    if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
      pvVar6 = (void *)func_0x00e97f1c();
      pvVar12 = extraout_r2_00;
    }
    bVar3 = NGUITools::GetActive(pvVar6,pUVar5,pvVar12);
    if ((bVar3) &&
       (bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->draggableCamera,
                           (UnityEngine_Object *)0x0,(void *)0x0), bVar3)) {
      pUVar7 = __this->draggableCamera;
      if (pUVar7 != (UIDraggableCamera *)0x0) {
        ppuVar15 = (undefined **)&fStack_94;
        if (cRam0141be98 == '\0') {
          uVar4 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar4;
          cRam0141be98 = '\x01';
        }
        puVar13 = PTR_DAT_0127c7fc;
        if ((pUVar7->smoothDragStart != false) && (pUVar7->mDragStarted == false)) {
          pUVar7->mDragStarted = true;
          return;
        }
        iVar8 = *(int *)PTR_DAT_0127c7fc;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar13;
        }
        iVar8 = *(int *)(*(int *)(iVar8 + 0x50) + 0x48);
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0x34) = 2;
          puVar13 = (undefined *)0x0;
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar7->mRoot,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          fVar17 = extraout_s0;
          fVar18 = extraout_s1;
          if (bVar3) {
            if (pUVar7->mRoot == (UIRoot *)0x0) goto LAB_00032306;
            fVar17 = UIRoot::get_pixelSizeAdjustment(pUVar7->mRoot,(void *)0x0);
            uStack_90 = 0;
            UVar1.y = extraout_s1_00;
            UVar1.x = fVar17;
            UVar1 = UnityEngine.Vector2::op_Multiply(&pbStack_28,UVar1,d,(void *)0x0);
            fVar17 = UVar1.x;
            fVar18 = UVar1.y;
            in_r2 = pvStack_24;
            method = pbStack_28;
          }
          fStack_94 = 0.0;
          a.y = fVar18;
          a.x = fVar17;
          UVar1 = UnityEngine.Vector2::op_UnaryNegation(&fStack_30,a,(void *)0x0);
          fStack_94 = fStack_30;
          uStack_90 = uStack_2c;
          uStack_8c = 0;
          b.y = extraout_s3;
          b.x = extraout_s2;
          UnityEngine.Vector2::Scale
                    (&UStack_44.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b,(void *)0x0);
          __this_00 = pUVar7->mTrans;
          puVar13 = (undefined *)0x0;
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
                    FloatVectorMult(CONCAT44(extraout_s3_01,pUVar7->momentumAmount),
                                    CONCAT44(extraout_s1_01,0x3c23d70a),2,0x20);
            fStack_94 = UVar1.x;
            uStack_90 = 0;
            pUStack_80 = pUVar7;
            UVar1 = UnityEngine.Vector2::op_Multiply
                              (&fStack_64,UVar1,pUVar7->momentumAmount,(void *)0x0);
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
            (pUVar7->mMomentum).x = fStack_74;
            (pUVar7->mMomentum).y = fStack_70;
            if (pUVar7->dragEffect == 2) {
              return;
            }
            bVar3 = UIDraggableCamera::ConstrainToBounds(pUStack_80,true,method_00);
            if (bVar3) {
              UnityEngine.Vector2::get_zero(&fStack_7c,(void *)0x0);
              (pUVar7->mMomentum).x = fStack_7c;
              (pUVar7->mMomentum).y = fStack_78;
              pUStack_80->mScroll = 0.0;
              return;
            }
            return;
          }
        }
LAB_00032306:
        cVar16 = '\0';
        uVar20 = func_0x00e899f0();
        uVar9 = (uint)uVar20;
        pbVar14 = method;
        uVar19 = CONCAT44(puVar13,in_r2);
        if (cVar16 != '\0') {
          apuStack_a8[0] = puVar13 + -0x23;
          uStack_98 = 0x3230b;
          ppuVar15 = apuStack_a8;
          pbVar14 = &bRam0141be60;
          uVar9 = (uint)bRam0141be60;
          pbStack_a0 = method;
          ppvStack_9c = apvStack_5c + 0x15;
          uVar19 = uVar20;
        }
        pvVar12 = (void *)((ulonglong)uVar19 >> 0x20);
        pUVar11 = (UnityEngine_Behaviour *)uVar19;
        if (uVar9 == 0) {
          uVar4 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
          *pbVar14 = 1;
        }
        bVar3 = UnityEngine.Behaviour::get_enabled(pUVar11,(void *)0x0);
        if (bVar3) {
          pUVar5 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar11,(void *)0x0);
          pvVar10 = *(void **)PTR_DAT_0127c7d4;
          pvVar6 = extraout_r2_01;
          if (((*(byte *)((int)pvVar10 + 0xad) & 1) != 0) && (*(int *)((int)pvVar10 + 0x60) == 0)) {
            pvVar10 = (void *)func_0x00e97f1c();
            pvVar6 = extraout_r2_02;
          }
          bVar3 = NGUITools::GetActive(pvVar10,pUVar5,pvVar6);
          if (!bVar3) {
            return;
          }
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,pUVar11[2].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar3) {
            pUVar11 = pUVar11[2].monitor;
            if (pUVar11 != (UnityEngine_Behaviour *)0x0) {
              ppuVar15[4] = ppuVar15[4];
              ppuVar15[3] = ppuVar15[3];
              ppuVar15[2] = ppuVar15[2];
              ppuVar15[1] = ppuVar15[1];
              *ppuVar15 = *ppuVar15;
              *(undefined8 *)((uint)(ppuVar15 + -4) & 0xfffffff0) = unaff_d8;
              ((undefined8 *)((uint)(ppuVar15 + -4) & 0xfffffff0))[1] = unaff_d9;
              if (cRam0141be9c == '\0') {
                uVar4 = func_0x00e8e7f8(0x37);
                *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
                cRam0141be9c = '\x01';
              }
              bVar3 = UnityEngine.Behaviour::get_enabled(pUVar11,(void *)0x0);
              if (bVar3) {
                pUVar5 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)pUVar11,(void *)0x0);
                pvVar10 = *(void **)PTR_DAT_0127c7d4;
                pvVar6 = extraout_r2_03;
                if (((*(byte *)((int)pvVar10 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar10 + 0x60) == 0)) {
                  pvVar10 = (void *)func_0x00e97f1c();
                  pvVar6 = extraout_r2_04;
                }
                bVar3 = NGUITools::GetActive(pvVar10,pUVar5,pvVar6);
                if (bVar3) {
                  fVar17 = UnityEngine.Mathf::Sign
                                     ((void *)0x0,f,pUVar11[6].m_UnityRuntimeReferenceData.cachedPtr
                                     );
                  UnityEngine.Mathf::Sign((void *)0x0,fVar17,pvVar12);
                  if (extraout_r0 == extraout_r0_00) {
                    pvVar6 = pUVar11[6].m_UnityRuntimeReferenceData.cachedPtr;
                    fVar17 = extraout_r0_00;
                  }
                  else {
                    pvVar6 = (void *)0x0;
                    fVar17 = 0.0;
                    pUVar11[6].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                  }
                  uVar19 = FloatVectorMult(CONCAT44(extraout_s3_04,pUVar11[3].klass),
                                           CONCAT44(pvVar12,pvVar12),2,0x20);
                  uVar19 = FloatVectorAdd(CONCAT44(fVar17,pvVar6),uVar19,2);
                  pUVar11[6].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar19;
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



// void UIDragCamera__OnScroll (UIDragCamera_o* __this, float delta, const MethodInfo* method);
// RVA 0x2e310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragCamera::OnScroll(UIDragCamera *__this,float delta,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  void *pvVar4;
  UIDraggableCamera *__this_00;
  float extraout_r0;
  float extraout_r0_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar5;
  float f;
  float f_00;
  undefined8 uVar6;
  undefined4 extraout_s3;
  undefined8 uVar7;
  
  if (cRam0141be60 == '\0') {
    uVar2 = func_0x00e8e7f8(delta,0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141be60 = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar1) {
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    pvVar4 = *(void **)PTR_DAT_0127c7d4;
    pvVar5 = extraout_r2;
    if (((*(byte *)((int)pvVar4 + 0xad) & 1) != 0) && (*(int *)((int)pvVar4 + 0x60) == 0)) {
      pvVar4 = (void *)func_0x00e97f1c();
      pvVar5 = extraout_r2_00;
    }
    bVar1 = NGUITools::GetActive(pvVar4,pUVar3,pvVar5);
    if (!bVar1) {
      return;
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->draggableCamera,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      __this_00 = __this->draggableCamera;
      if (__this_00 != (UIDraggableCamera *)0x0) {
        if (cRam0141be9c == '\0') {
          uVar2 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
          cRam0141be9c = '\x01';
        }
        bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_00,(void *)0x0);
        if (bVar1) {
          pUVar3 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)__this_00,(void *)0x0);
          pvVar4 = *(void **)PTR_DAT_0127c7d4;
          pvVar5 = extraout_r2_01;
          if (((*(byte *)((int)pvVar4 + 0xad) & 1) != 0) && (*(int *)((int)pvVar4 + 0x60) == 0)) {
            pvVar4 = (void *)func_0x00e97f1c();
            pvVar5 = extraout_r2_02;
          }
          bVar1 = NGUITools::GetActive(pvVar4,pUVar3,pvVar5);
          if (bVar1) {
            f_00 = UnityEngine.Mathf::Sign((void *)0x0,f,(void *)__this_00->mScroll);
            UnityEngine.Mathf::Sign((void *)0x0,f_00,method);
            if (extraout_r0 == extraout_r0_00) {
              uVar6 = CONCAT44(extraout_r0_00,__this_00->mScroll);
            }
            else {
              uVar6 = 0;
              __this_00->mScroll = 0.0;
            }
            uVar7 = FloatVectorMult(CONCAT44(extraout_s3,__this_00->scrollWheelFactor),
                                    CONCAT44(method,method),2,0x20);
            uVar6 = FloatVectorAdd(uVar6,uVar7,2);
            __this_00->mScroll = (float)uVar6;
          }
        }
        return;
      }
      func_0x00e899f0();
    }
  }
  return;
}



