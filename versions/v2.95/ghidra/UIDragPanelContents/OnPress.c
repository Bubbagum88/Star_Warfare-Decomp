// UIDragPanelContents - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragPanelContents__OnPress (UIDragPanelContents_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x2f8c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragPanelContents::OnPress(UIDragPanelContents *__this,bool pressed,void *method)

{
  UnityEngine_Vector3 *pUVar1;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_Ray ray;
  UnityEngine_Ray __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds __this_03;
  UnityEngine_Vector3 inNormal;
  undefined1 auVar2 [16];
  float fVar3;
  float fVar4;
  undefined *puVar5;
  bool bVar6;
  undefined4 uVar7;
  UnityEngine_GameObject *pUVar8;
  void *pvVar9;
  UIDraggablePanel *pUVar10;
  int iVar11;
  UnityEngine_Behaviour *pUVar12;
  UnityEngine_GameObject *pUVar13;
  float d;
  void *pvVar14;
  float extraout_r0;
  float extraout_r0_00;
  void *extraout_r1;
  void *pvVar15;
  void *extraout_r1_00;
  void *method_00;
  int iVar16;
  void *method_01;
  void *method_02;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_03;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *method_04;
  void *method_05;
  void *method_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  uint extraout_r3;
  uint extraout_r3_00;
  uint uVar17;
  uint extraout_r3_01;
  uint extraout_r3_02;
  UnityEngine_Camera *pUVar18;
  UnityEngine_Bounds *pUVar19;
  int unaff_r8;
  UIPanel *method_07;
  undefined1 **ppuVar20;
  char cVar21;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  UnityEngine_Vector3 UVar24;
  float fVar22;
  UnityEngine_Vector2 UVar23;
  float extraout_s3;
  UnityEngine_Quaternion rotation;
  float extraout_s3_00;
  UnityEngine_Plane __this_04;
  undefined1 extraout_var [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  float extraout_s3_01;
  UnityEngine_Plane __this_05;
  undefined1 extraout_var_08 [12];
  undefined1 auVar26 [16];
  float extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined4 extraout_s3_05;
  undefined1 auVar30 [16];
  undefined4 extraout_s3_06;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  UnityEngine_Vector2 max;
  undefined1 extraout_var_09 [12];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float extraout_s3_09;
  undefined1 extraout_var_10 [12];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s6;
  float extraout_s6_00;
  float t;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  float extraout_s9;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar39;
  undefined8 uVar40;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 scale;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 inPoint;
  undefined1 *puStackY_244;
  UnityEngine_Bounds *pUStackY_240;
  UnityEngine_GameObject *pUStackY_23c;
  int iStackY_238;
  void *pvStackY_234;
  UnityEngine_Bounds *pUVar41;
  float *method_08;
  undefined8 uStack_218;
  float fStack_210;
  void *apvStack_20c [3];
  undefined1 auStack_200 [96];
  UnityEngine_Camera *pUStack_1a0;
  undefined1 auStack_19c [20];
  UnityEngine_Camera *pUStack_188;
  UnityEngine_Bounds *pUStack_184;
  UnityEngine_GameObject *pUStack_180;
  float fStack_17c;
  undefined1 auStack_178 [24];
  void *apvStack_160 [3];
  undefined1 auStack_154 [24];
  void *apvStack_13c [3];
  undefined1 auStack_130 [8];
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  UnityEngine_Vector2 UStack_118;
  UnityEngine_Bounds UStack_110;
  UnityEngine_Bounds UStack_f8;
  undefined8 uStack_e0;
  int iStack_d8;
  UnityEngine_Transform UStack_d4;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  UnityEngine_Vector2 UStack_b4;
  int iStack_ac;
  undefined4 in_stack_ffffff74;
  undefined4 in_stack_ffffff78;
  undefined4 in_stack_ffffff7c;
  undefined4 in_stack_ffffff80;
  undefined4 in_stack_ffffff84;
  undefined4 in_stack_ffffff88;
  undefined4 in_stack_ffffff8c;
  float fVar42;
  void *in_stack_ffffff90;
  undefined1 auStack_6a [6];
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [12];
  UnityEngine_Transform UStack_4c;
  undefined8 uStack_3c;
  float fStack_34;
  undefined8 uStack_30;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  if (cRam0141be80 == '\0') {
    uVar7 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
    cRam0141be80 = '\x01';
  }
  bVar6 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar6) {
    return;
  }
  pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  pvVar9 = *(void **)PTR_DAT_0127c7d4;
  pvVar15 = extraout_r2;
  if (((*(byte *)((int)pvVar9 + 0xad) & 1) != 0) && (*(int *)((int)pvVar9 + 0x60) == 0)) {
    pvVar9 = (void *)func_0x00e97f1c();
    pvVar15 = extraout_r2_00;
  }
  bVar6 = NGUITools::GetActive(pvVar9,pUVar8,pvVar15);
  if (!bVar6) {
    return;
  }
  bVar6 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->draggablePanel,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar6) {
    return;
  }
  pUVar10 = __this->draggablePanel;
  if (pUVar10 == (UIDraggablePanel *)0x0) {
    func_0x00e899f0();
    return;
  }
  if (cRam0141beb4 == '\0') {
    uVar7 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar7;
    cRam0141beb4 = '\x01';
  }
  if ((pUVar10->smoothDragStart != false) && (pressed)) {
    pUVar10->mDragStarted = false;
    UnityEngine.Vector2::get_zero(&fStack_24,(void *)0x0);
    (pUVar10->mDragStartOffset).x = fStack_24;
    (pUVar10->mDragStartOffset).y = fStack_20;
  }
  bVar6 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar10,(void *)0x0);
  if (!bVar6) {
    return;
  }
  pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0);
  pvVar9 = *(void **)PTR_DAT_0127c7d4;
  pvVar15 = extraout_r2_01;
  if (((*(byte *)((int)pvVar9 + 0xad) & 1) != 0) && (*(int *)((int)pvVar9 + 0x60) == 0)) {
    pvVar9 = (void *)func_0x00e97f1c();
    pvVar15 = extraout_r2_02;
  }
  bVar6 = NGUITools::GetActive(pvVar9,pUVar8,pvVar15);
  puVar5 = PTR_DAT_0127c7fc;
  if (!bVar6) {
    return;
  }
  pvVar15 = extraout_r1;
  if (!pressed) {
    unaff_r8 = pUVar10->mDragID;
    iVar11 = *(int *)PTR_DAT_0127c7fc;
    pvVar15 = (void *)(uint)*(byte *)(iVar11 + 0xad);
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
       (pvVar15 = *(void **)(iVar11 + 0x60), pvVar15 == (void *)0x0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar5;
      pvVar15 = extraout_r1_00;
    }
    pUVar8 = (UnityEngine_GameObject *)puVar5;
    if (unaff_r8 == *(int *)(*(int *)(iVar11 + 0x50) + 0x44)) {
      pUVar10->mDragID = -10;
    }
  }
  pUVar10->mCalculatedBounds = false;
  bVar6 = UIDraggablePanel::get_shouldMove(pUVar10,pvVar15);
  pUVar10->mShouldMove = bVar6;
  if (!bVar6) {
    return;
  }
  pUVar10->mPressed = pressed;
  if (pressed) {
    UnityEngine.Vector3::get_zero(&uStack_30,(void *)0x0);
    (pUVar10->mMomentum).z = fStack_28;
    (pUVar10->mMomentum).x = (float)(undefined4)uStack_30;
    (pUVar10->mMomentum).y = (float)uStack_30._4_4_;
    pUVar10->mScroll = 0.0;
    UIDraggablePanel::DisableSpring(pUVar10,method_00);
    puVar5 = PTR_DAT_0127c7fc;
    iVar11 = *(int *)PTR_DAT_0127c7fc;
    uVar17 = extraout_r3;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar5;
      uVar17 = extraout_r3_00;
    }
    unaff_r8 = 0;
    __this_00.m_Normal.z = (float)in_stack_ffffff78;
    __this_00.m_Normal.y = (float)in_stack_ffffff74;
    __this_00.m_FaceID = in_stack_ffffff7c;
    __this_00.m_Distance = (float)in_stack_ffffff80;
    __this_00.m_UV.x = (float)in_stack_ffffff84;
    __this_00.m_UV.y = (float)in_stack_ffffff88;
    __this_00.m_Collider = (UnityEngine_Collider *)in_stack_ffffff8c;
    __this_00.m_Point.y = (float)(*(int *)(iVar11 + 0x50) + 0x10);
    __this_00.m_Point.x = (float)&uStack_3c;
    __this_00.m_Point.z = (float)(int)((ulonglong)uVar17 << 0x20);
    __this_00.m_Normal.x = (float)(int)(((ulonglong)uVar17 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_00,in_stack_ffffff90);
    (pUVar10->mLastPos).z = fStack_34;
    (pUVar10->mLastPos).x = (float)(undefined4)uStack_3c;
    (pUVar10->mLastPos).y = (float)uStack_3c._4_4_;
    if (pUVar10->mTrans != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_rotation(&UStack_4c,pUVar10->mTrans);
      rotation._0_12_ = UnityEngine.Vector3::get_back(auStack_58,(void *)0x0);
      rotation.w = extraout_s3;
      UVar24.y = (float)extraout_s5;
      UVar24.x = (float)extraout_s4;
      UVar24.z = extraout_s6;
      __this_04.m_Normal =
           UnityEngine.Quaternion::op_Multiply(auStack_64,rotation,UVar24,(void *)0x0);
      __this_04.m_Distance = extraout_s3_00;
      fVar22 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      fVar3 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      fVar4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      fVar42 = 0.0;
      inPoint.y = (float)extraout_s8;
      inPoint.x = (float)extraout_s7;
      inPoint.z = extraout_s9;
      inNormal.y = (float)extraout_s5_00;
      inNormal.x = (float)extraout_s4_00;
      inNormal.z = extraout_s6_00;
      UnityEngine.Plane::_ctor(__this_04,inNormal,inPoint,auStack_6a + -10);
      (pUVar10->mPlane).m_Normal.x = fVar42;
      (pUVar10->mPlane).m_Normal.y = fVar22;
      (pUVar10->mPlane).m_Normal.z = fVar3;
      (pUVar10->mPlane).m_Distance = fVar4;
      return;
    }
  }
  else {
    if (pUVar10->restrictWithinPanel == false) {
LAB_00033b58:
      if (pUVar10->onDragFinished != (UIDraggablePanel_OnDragFinished *)0x0) {
        UIDraggablePanel.OnDragFinished::Invoke(pUVar10->onDragFinished,(void *)0x0);
      }
      return;
    }
    if (pUVar10->mPanel != (UIPanel *)0x0) {
      iVar11 = UIPanel::get_clipping(pUVar10->mPanel,(void *)0x0);
      if ((iVar11 != 0) && (pUVar10->dragEffect == 2)) {
        UIDraggablePanel::RestrictWithinBounds(pUVar10,false,method_03);
      }
      goto LAB_00033b58;
    }
  }
  pUVar12 = (UnityEngine_Behaviour *)func_0x00e899f0();
  auVar25._4_12_ = extraout_var;
  auVar25._0_4_ = extraout_s0;
  if (cRam0141be84 == '\0') {
    uVar7 = func_0x00e8e7f8(0x37);
    auVar25._4_12_ = extraout_var_00;
    auVar25._0_4_ = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
    cRam0141be84 = '\x01';
  }
  bVar6 = UnityEngine.Behaviour::get_enabled(pUVar12,(void *)0x0);
  if (!bVar6) {
    return;
  }
  pUVar13 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
  pvVar9 = *(void **)PTR_DAT_0127c7d4;
  pvVar15 = extraout_r2_03;
  if (((*(byte *)((int)pvVar9 + 0xad) & 1) != 0) && (*(int *)((int)pvVar9 + 0x60) == 0)) {
    pvVar9 = (void *)func_0x00e97f1c();
    auVar25._4_12_ = extraout_var_01;
    auVar25._0_4_ = extraout_s0_01;
    pvVar15 = extraout_r2_04;
  }
  bVar6 = NGUITools::GetActive(pvVar9,pUVar13,pvVar15);
  if (!bVar6) {
    return;
  }
  bVar6 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar12[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar6) {
    return;
  }
  pUVar10 = pUVar12[1].klass;
  if (pUVar10 == (UIDraggablePanel *)0x0) {
    func_0x00e899f0();
    return;
  }
  ppuVar20 = apvStack_20c + -9;
  iStack_ac = unaff_r8;
  if (cRam0141beb8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x38);
    auVar25._4_12_ = extraout_var_02;
    auVar25._0_4_ = extraout_s0_02;
    *(undefined4 *)PTR_DAT_0127c7fc = uVar7;
    cRam0141beb8 = '\x01';
  }
  fStack_124 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_120 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_11c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_f8.m_Center.x = 0.0;
  UStack_110.m_Center.x = 0.0;
  fStack_c4 = 0.0;
  UStack_d4.klass = (void *)0x0;
  UStack_d4.monitor = (void *)0x0;
  uStack_e0._0_4_ = (void *)0x0;
  uStack_e0._4_4_ = (void *)0x0;
  UStack_f8.m_Extents.z = 0.0;
  UStack_110.m_Extents.z = 0.0;
  fStack_128 = 0.0;
  UStack_b4.x = 0.0;
  UStack_b4.y = 0.0;
  UStack_d4.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  UStack_d4.m_UnityRuntimeReferenceData.instanceID = 0;
  iStack_d8 = 0;
  UStack_f8.m_Extents.y = 0.0;
  UStack_110.m_Extents.y = 0.0;
  UStack_118.x = 0.0;
  UStack_118.y = 0.0;
  UStack_110.m_Center.y = fStack_124;
  UStack_110.m_Center.z = fStack_120;
  UStack_110.m_Extents.x = fStack_11c;
  UStack_f8.m_Center.y = fStack_124;
  UStack_f8.m_Center.z = fStack_120;
  UStack_f8.m_Extents.x = fStack_11c;
  fStack_c0 = fStack_124;
  fStack_bc = fStack_120;
  fStack_b8 = fStack_11c;
  bVar6 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar10,(void *)0x0);
  if (!bVar6) {
    return;
  }
  pUVar13 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0);
  pvVar9 = *(void **)PTR_DAT_0127c7d4;
  pvVar15 = extraout_r2_05;
  if (((*(byte *)((int)pvVar9 + 0xad) & 1) != 0) && (*(int *)((int)pvVar9 + 0x60) == 0)) {
    pvVar9 = (void *)func_0x00e97f1c();
    auVar25._4_12_ = extraout_var_03;
    auVar25._0_4_ = extraout_s0_03;
    pvVar15 = extraout_r2_06;
  }
  bVar6 = NGUITools::GetActive(pvVar9,pUVar13,pvVar15);
  pUVar19 = (UnityEngine_Bounds *)PTR_DAT_0127c7fc;
  if (!bVar6) {
    return;
  }
  if (pUVar10->mShouldMove == false) {
    return;
  }
  iVar11 = *(int *)PTR_DAT_0127c7fc;
  if (pUVar10->mDragID == -10) {
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      auVar25._0_4_ = func_0x00e97f1c();
      auVar25._4_12_ = extraout_var_04;
      iVar11 = *(int *)pUVar19;
    }
    pUVar10->mDragID = *(int *)(*(int *)(iVar11 + 0x50) + 0x44);
  }
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    auVar25._0_4_ = func_0x00e97f1c();
    auVar25._4_12_ = extraout_var_05;
    iVar11 = *(int *)pUVar19;
  }
  UVar23 = auVar25._0_8_;
  iVar16 = *(int *)(*(int *)(iVar11 + 0x50) + 0x48);
  cVar21 = '\0';
  if (iVar16 == 0) goto LAB_00034106;
  *(undefined4 *)(iVar16 + 0x34) = 2;
  if (pUVar10->smoothDragStart == false) {
    if ((*(byte *)(iVar11 + 0xad) & 1) != 0) {
LAB_00033e06:
      if (*(int *)(iVar11 + 0x60) == 0) {
        auVar26._0_4_ = func_0x00e97f1c();
        auVar26._4_12_ = extraout_var_08;
        UVar23 = auVar26._0_8_;
        iVar11 = *(int *)pUVar19;
      }
    }
LAB_00033e10:
    cVar21 = '\0';
    if (*(int *)(*(int *)(iVar11 + 0x50) + 0x48) == 0) goto LAB_00034106;
    pUVar18 = *(UnityEngine_Camera **)(*(int *)(iVar11 + 0x50) + 0x40);
    __this_05.m_Normal = UnityEngine.Vector2::op_Implicit(apvStack_160,UVar23,(void *)0x0);
    __this_05.m_Distance = extraout_s3_02;
    cVar21 = '\0';
    pUVar19 = (UnityEngine_Bounds *)0x0;
    if (pUVar18 == (UnityEngine_Camera *)0x0) goto LAB_00034106;
    UnityEngine.Camera::ScreenPointToRay
              ((UnityEngine_Ray *)auStack_178,pUVar18,__this_05.m_Normal,apvStack_160[0]);
    auStack_154._16_8_ = auStack_178._16_8_;
    auStack_154._0_4_ = auStack_178._0_4_;
    auStack_154._4_4_ = auStack_178._4_4_;
    auStack_154._8_4_ = auStack_178._8_4_;
    auStack_154._12_4_ = auStack_178._12_4_;
  }
  else {
    if (pUVar10->mDragStarted == false) {
      pUVar10->mDragStarted = true;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        auVar25._0_4_ = func_0x00e97f1c();
        auVar25._4_12_ = extraout_var_06;
        iVar16 = *(int *)(*(int *)(*(int *)pUVar19 + 0x50) + 0x48);
      }
      UVar23 = auVar25._0_8_;
      cVar21 = '\0';
      if (iVar16 == 0) goto LAB_00034106;
      fVar22 = *(float *)(iVar16 + 0x1c);
      (pUVar10->mDragStartOffset).x = *(float *)(iVar16 + 0x18);
      (pUVar10->mDragStartOffset).y = fVar22;
      iVar11 = *(int *)pUVar19;
      if (pUVar10->smoothDragStart == false) {
        if ((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) goto LAB_00033e06;
        goto LAB_00033e10;
      }
      if ((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) goto LAB_00033d9c;
    }
    else if ((*(byte *)(iVar11 + 0xad) & 1) != 0) {
LAB_00033d9c:
      if (*(int *)(iVar11 + 0x60) == 0) {
        auVar25._0_4_ = func_0x00e97f1c();
        auVar25._4_12_ = extraout_var_07;
        iVar11 = *(int *)pUVar19;
      }
    }
    cVar21 = '\0';
    if (*(int *)(*(int *)(iVar11 + 0x50) + 0x48) == 0) goto LAB_00034106;
    pUVar18 = *(UnityEngine_Camera **)(*(int *)(iVar11 + 0x50) + 0x40);
    UVar23 = UnityEngine.Vector2::op_Subtraction
                       (auStack_130,auVar25._0_8_,auVar25._8_8_,(void *)0x0);
    __this_05.m_Normal = UnityEngine.Vector2::op_Implicit(apvStack_13c,UVar23,(void *)0x0);
    __this_05.m_Distance = extraout_s3_01;
    cVar21 = '\0';
    pUVar19 = (UnityEngine_Bounds *)0x0;
    if (pUVar18 == (UnityEngine_Camera *)0x0) goto LAB_00034106;
    UnityEngine.Camera::ScreenPointToRay
              ((UnityEngine_Ray *)auStack_154,pUVar18,__this_05.m_Normal,apvStack_13c[0]);
  }
  UStack_d4.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  ray.m_Direction.x = (float)auStack_154._8_4_;
  ray.m_Origin.z = (float)auStack_154._4_4_;
  UStack_b4.x = auStack_154._16_4_;
  UStack_b4.y = auStack_154._20_4_;
  ray.m_Direction.z = UStack_b4.x;
  ray.m_Direction.y = (float)auStack_154._12_4_;
  ray.m_Origin.y = (float)auStack_154._0_4_;
  ray.m_Origin.x = (float)&pUVar10->mPlane;
  fVar22 = UStack_b4.x;
  method_08 = (float *)UStack_b4.y;
  fStack_128 = (float)auStack_154._0_4_;
  fStack_124 = (float)auStack_154._4_4_;
  fStack_120 = (float)auStack_154._8_4_;
  fStack_11c = (float)auStack_154._12_4_;
  UStack_118 = (UnityEngine_Vector2)auStack_154._16_8_;
  fStack_c4 = (float)auStack_154._0_4_;
  fStack_c0 = (float)auStack_154._4_4_;
  fStack_bc = (float)auStack_154._8_4_;
  fStack_b8 = (float)auStack_154._12_4_;
  UVar23 = (UnityEngine_Vector2)auStack_154._16_8_;
  bVar6 = UnityEngine.Plane::Raycast
                    (__this_05,ray,(float *)UStack_b4.y,
                     &UStack_d4.m_UnityRuntimeReferenceData.cachedPtr);
  UStack_b4 = UVar23;
  if (!bVar6) {
    return;
  }
  __this_01.m_Direction.z = fVar22;
  __this_01.m_Direction.y = (float)auStack_154._12_4_;
  __this_01.m_Origin.y = (float)&fStack_c4;
  __this_01.m_Origin.x = (float)&pUStack_184;
  __this_01.m_Origin.z = (float)UStack_d4.m_UnityRuntimeReferenceData.cachedPtr;
  __this_01.m_Direction.x = 0.0;
  UVar24 = UnityEngine.Ray::GetPoint(__this_01,__this_05.m_Normal.x,method_08);
  b.y = (float)extraout_s4_01;
  b.x = (float)extraout_s3_03;
  b.z = extraout_s5_01;
  auVar27._0_12_ = UnityEngine.Vector3::op_Subtraction(auStack_19c + 0xc,UVar24,b,(void *)0x0);
  auVar27._12_4_ = extraout_s3_04;
  UStack_d4.m_UnityRuntimeReferenceData.instanceID = (int)pUStack_188;
  UStack_d4.klass = (void *)auStack_19c._12_4_;
  UStack_d4.monitor = (void *)auStack_19c._16_4_;
  uVar39 = UStack_d4._0_8_;
  (pUVar10->mLastPos).x = (float)pUStack_184;
  (pUVar10->mLastPos).y = (float)pUStack_180;
  (pUVar10->mLastPos).z = fStack_17c;
  auVar28._4_12_ = auVar27._4_12_;
  UStack_d4.klass = auStack_19c._12_4_;
  auVar28._0_4_ = UStack_d4.klass;
  UVar24 = auVar28._0_12_;
  UStack_d4._0_8_ = uVar39;
  if ((float)UStack_d4.klass == 0.0) {
    UStack_d4.monitor = auStack_19c._16_4_;
    auVar29._4_12_ = auVar28._4_12_;
    auVar29._0_4_ = UStack_d4.monitor;
    UVar24 = auVar29._0_12_;
    bVar6 = (float)UStack_d4.monitor != 0.0;
    if (bVar6) goto LAB_00033f08;
  }
  else {
LAB_00033f08:
    cVar21 = '\0';
    pUVar19 = pUStack_184;
    pUVar8 = pUStack_180;
    if (pUVar10->mTrans == (UnityEngine_Transform *)0x0) goto LAB_00034106;
    pUVar19 = (UnityEngine_Bounds *)0x0;
    auVar30._0_12_ =
         UnityEngine.Transform::InverseTransformDirection
                   ((UnityEngine_Transform *)auStack_19c,UVar24,pUVar10->mTrans);
    UStack_d4.m_UnityRuntimeReferenceData.instanceID = auStack_19c._8_4_;
    UStack_d4.klass = (void *)auStack_19c._0_4_;
    UStack_d4.monitor = (void *)auStack_19c._4_4_;
    scale.y = (float)extraout_s4_02;
    scale.x = (float)extraout_s3_05;
    scale.z = extraout_s5_02;
    auVar30._12_4_ = extraout_s3_05;
    UnityEngine.Vector3::Scale(auVar30._0_12_,scale,&UStack_d4);
    cVar21 = '\0';
    if (pUVar10->mTrans == (UnityEngine_Transform *)0x0) goto LAB_00034106;
    auVar29._0_12_ =
         UnityEngine.Transform::TransformDirection
                   ((UnityEngine_Transform *)(auStack_200 + 0x58),auVar30._0_12_,pUVar10->mTrans);
    auVar29._12_4_ = extraout_s3_06;
    UStack_d4.m_UnityRuntimeReferenceData.instanceID = (int)pUStack_1a0;
    UStack_d4.klass = (void *)auStack_200._88_4_;
    UStack_d4.monitor = (void *)auStack_200._92_4_;
  }
  auVar31._4_12_ = auVar29._4_12_;
  auVar31._0_4_ = 0x3c23d70a;
  pUVar1 = &pUVar10->mMomentum;
  pUVar8 = (UnityEngine_GameObject *)pUVar1->x;
  auVar32._12_4_ = auVar29._12_4_;
  auVar32._0_8_ = auVar31._0_8_;
  auVar32._8_4_ = pUVar10->momentumAmount;
  auVar33._8_8_ = auVar32._8_8_;
  auVar33._0_8_ = FloatVectorMult(auVar33._8_8_,auVar32._0_8_,2,0x20);
  pUVar19 = (UnityEngine_Bounds *)(pUVar10->mMomentum).z;
  UVar24 = UnityEngine.Vector3::op_Multiply
                     (auStack_200 + 0x4c,auVar33._0_12_,auVar32._12_4_,(void *)0x0);
  b_00.y = (float)extraout_s4_03;
  b_00.x = (float)extraout_s3_07;
  b_00.z = extraout_s5_03;
  UVar24 = UnityEngine.Vector3::op_Addition(auStack_200 + 0x40,UVar24,b_00,(void *)0x0);
  to.y = (float)b_00.y;
  to.x = (float)extraout_s3_08;
  to.z = b_00.z;
  pUVar41 = pUVar19;
  UVar24 = UnityEngine.Vector3::Lerp(auStack_200 + 0x34,UVar24,to,t,(void *)0x0);
  (pUVar10->mMomentum).z = (float)auStack_200._60_4_;
  pUVar1->x = (float)auStack_200._52_4_;
  pUVar1->y = (float)auStack_200._56_4_;
  cVar21 = false;
  if (pUVar10->iOSDragEmulation == false) {
LAB_000340d8:
    UIDraggablePanel::MoveAbsolute(pUVar10,UVar24,UStack_d4.klass);
  }
  else {
    method_07 = pUVar10->mPanel;
    UIDraggablePanel::get_bounds(&UStack_f8,pUVar10,method_04);
    __this_02.m_Extents.z = (float)auStack_200._64_4_;
    __this_02.m_Extents.y = (float)pUVar41;
    __this_02.m_Center.y = (float)&UStack_f8;
    __this_02.m_Center.x = (float)(auStack_200 + 0x28);
    __this_02.m_Center.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
    __this_02.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
    UVar24 = UnityEngine.Bounds::get_min(__this_02,(void *)auStack_200._68_4_);
    uVar7 = 0;
    UnityEngine.Vector2::op_Implicit(auStack_200 + 0x20,UVar24,(void *)0x0);
    UIDraggablePanel::get_bounds(&UStack_110,pUVar10,method_05);
    __this_03.m_Extents.z = (float)uVar7;
    __this_03.m_Extents.y = (float)auStack_200._48_4_;
    __this_03.m_Center.y = (float)&UStack_110;
    __this_03.m_Center.x = (float)(auStack_200 + 0x14);
    __this_03.m_Center.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
    __this_03.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
    UVar24 = UnityEngine.Bounds::get_max(__this_03,(void *)auStack_200._68_4_);
    UVar23 = UnityEngine.Vector2::op_Implicit(auStack_200 + 0xc,UVar24,(void *)0x0);
    cVar21 = '\0';
    pUVar19 = &UStack_110;
    if (method_07 == (UIPanel *)0x0) goto LAB_00034106;
    pUVar8 = (UnityEngine_GameObject *)0x0;
    UVar24 = UIPanel::CalculateConstrainOffset((UIPanel *)auStack_200,UVar23,max,method_07);
    iStack_d8 = auStack_200._8_4_;
    uStack_e0._0_4_ = (void *)auStack_200._0_4_;
    uStack_e0._4_4_ = (void *)auStack_200._4_4_;
    UnityEngine.Vector3::get_magnitude(UVar24,&uStack_e0);
    auVar34._4_12_ = extraout_var_09;
    auVar34._0_4_ = 0x3a83126f;
    auVar35._0_8_ = auVar34._0_8_;
    auVar35._12_4_ = d;
    auVar35._8_4_ = d;
    UVar24 = auVar35._0_12_;
    pUVar19 = UStack_d4.monitor;
    cVar21 = NAN(d);
    if (d <= 0.001) goto LAB_000340d8;
    UVar24 = UnityEngine.Vector3::op_Multiply(apvStack_20c,UVar24,d,(void *)0x0);
    fVar22 = extraout_s3_09;
    UIDraggablePanel::MoveAbsolute(pUVar10,UVar24,apvStack_20c[0]);
    UnityEngine.Vector3::op_Multiply(&uStack_218,UVar24,fVar22,(void *)0x0);
    (pUVar10->mMomentum).z = fStack_210;
    pUVar1->x = (float)(undefined4)uStack_218;
    pUVar1->y = (float)uStack_218._4_4_;
  }
  if (pUVar10->restrictWithinPanel != false) {
    if (pUVar10->mPanel == (UIPanel *)0x0) {
LAB_00034106:
      uVar40 = func_0x00e899f0();
      pUVar13 = pUVar8;
      uVar39 = CONCAT44(pUVar10,pUVar19);
      if (cVar21 != '\0') {
        puStackY_244 = (undefined1 *)((int)&pUVar10[-1].mBounds.m_Center.y + 2);
        iStackY_238 = (int)pUVar19 >> 9;
        pvStackY_234 = (void *)0x3410b;
        ppuVar20 = &puStackY_244;
        pUVar13 = (UnityEngine_GameObject *)0x13e7d60;
        pUStackY_240 = pUVar19;
        pUStackY_23c = pUVar8;
        uVar39 = uVar40;
      }
      pvVar15 = (void *)((ulonglong)uVar39 >> 0x20);
      pUVar12 = (UnityEngine_Behaviour *)uVar39;
      if ((char)pUVar13[0x3412].m_UnityRuntimeReferenceData.instanceID == '\0') {
        uVar7 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
        *(undefined1 *)&pUVar13[0x3412].m_UnityRuntimeReferenceData.instanceID = 1;
      }
      bVar6 = UnityEngine.Behaviour::get_enabled(pUVar12,(void *)0x0);
      if (bVar6) {
        pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0)
        ;
        pvVar14 = *(void **)PTR_DAT_0127c7d4;
        pvVar9 = extraout_r2_07;
        if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) && (*(int *)((int)pvVar14 + 0x60) == 0)) {
          pvVar14 = (void *)func_0x00e97f1c();
          pvVar9 = extraout_r2_08;
        }
        bVar6 = NGUITools::GetActive(pvVar14,pUVar8,pvVar9);
        if (!bVar6) {
          return;
        }
        bVar6 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar12[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar6) {
          pUVar10 = pUVar12[1].klass;
          if (pUVar10 != (UIDraggablePanel *)0x0) {
            ppuVar20[4] = ppuVar20[4];
            ppuVar20[3] = ppuVar20[3];
            ppuVar20[2] = ppuVar20[2];
            ppuVar20[1] = ppuVar20[1];
            *ppuVar20 = *ppuVar20;
            *(undefined8 *)((uint)(ppuVar20 + -4) & 0xfffffff0) = unaff_d8;
            ((undefined8 *)((uint)(ppuVar20 + -4) & 0xfffffff0))[1] = unaff_d9;
            if (cRam0141bebc == '\0') {
              uVar7 = func_0x00e8e7f8(0x37);
              *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
              cRam0141bebc = '\x01';
            }
            bVar6 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar10,(void *)0x0)
            ;
            if (bVar6) {
              pUVar8 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUVar10,(void *)0x0);
              pvVar14 = *(void **)PTR_DAT_0127c7d4;
              pvVar9 = extraout_r2_09;
              if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar14 + 0x60) == 0)) {
                pvVar14 = (void *)func_0x00e97f1c();
                pvVar9 = extraout_r2_10;
              }
              bVar6 = NGUITools::GetActive(pvVar14,pUVar8,pvVar9);
              if ((bVar6) && (fVar22 = pUVar10->scrollWheelFactor, fVar22 != 0.0)) {
                UIDraggablePanel::DisableSpring(pUVar10,method_01);
                bVar6 = UIDraggablePanel::get_shouldMove(pUVar10,method_02);
                pUVar10->mShouldMove = bVar6;
                fVar22 = UnityEngine.Mathf::Sign((void *)0x0,fVar22,(void *)pUVar10->mScroll);
                UnityEngine.Mathf::Sign((void *)0x0,fVar22,pvVar15);
                auVar36._8_8_ = extraout_var_10._4_8_;
                auVar36._4_4_ = extraout_r0_00;
                auVar36._0_4_ = extraout_r0_00;
                if (extraout_r0 == extraout_r0_00) {
                  auVar37._4_12_ = auVar36._4_12_;
                  auVar37._0_4_ = pUVar10->mScroll;
                }
                else {
                  auVar2._8_8_ = 0;
                  auVar2._0_8_ = auVar36._8_8_;
                  auVar37 = auVar2 << 0x40;
                  pUVar10->mScroll = 0.0;
                }
                auVar38._12_4_ = auVar37._12_4_;
                auVar38._0_8_ = auVar37._0_8_;
                auVar38._8_4_ = pUVar10->scrollWheelFactor;
                uVar39 = FloatVectorMult(auVar38._8_8_,CONCAT44(pvVar15,pvVar15),2,0x20);
                uVar39 = FloatVectorAdd(auVar38._0_8_,uVar39,2);
                pUVar10->mScroll = (float)uVar39;
              }
            }
            return;
          }
          func_0x00e899f0();
        }
      }
      return;
    }
    iVar16 = UIPanel::get_clipping(pUVar10->mPanel,(void *)0x0);
    iVar11 = 0;
    if (iVar16 != 0) {
      iVar11 = pUVar10->dragEffect;
    }
    if (iVar16 != 0 && iVar11 != 2) {
      UIDraggablePanel::RestrictWithinBounds(pUVar10,true,method_06);
    }
  }
  return;
}
