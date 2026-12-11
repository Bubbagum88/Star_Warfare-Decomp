// UIDraggablePanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// UIPanel_o* UIDraggablePanel__get_panel (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x2d340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIPanel * UIDraggablePanel::get_panel(UIDraggablePanel *__this,void *method)

{
  return __this->mPanel;
}



// UnityEngine_Vector3_o UIDraggablePanel__get_currentMomentum (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x2d344

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 UIDraggablePanel::get_currentMomentum(UIDraggablePanel *__this,void *method)

{
  UnityEngine_Vector3 in_q0;
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)((int)method + 0x84);
  (__this->m_UnityRuntimeReferenceData).instanceID = *(int *)((int)method + 0x8c);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  return in_q0;
}



// void UIDraggablePanel__set_currentMomentum (UIDraggablePanel_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0x2d354

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::set_currentMomentum
               (UIDraggablePanel *__this,UnityEngine_Vector3 value,void *method)

{
  float in_r2;
  float in_r3;
  
  (__this->mMomentum).x = (float)method;
  (__this->mMomentum).y = in_r2;
  (__this->mMomentum).z = in_r3;
  __this->mShouldMove = true;
  return;
}



// void UIDraggablePanel__Press (UIDraggablePanel_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x2f960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::Press(UIDraggablePanel *__this,bool pressed,void *method)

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
  int iVar10;
  UnityEngine_Behaviour *pUVar11;
  UnityEngine_GameObject *pUVar12;
  UIDraggablePanel *pUVar13;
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
  void *method_03;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_04;
  void *method_05;
  void *method_06;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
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
  
  if (cRam0141beb4 == '\0') {
    uVar7 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar7;
    cRam0141beb4 = '\x01';
  }
  if ((__this->smoothDragStart != false) && (pressed)) {
    __this->mDragStarted = false;
    UnityEngine.Vector2::get_zero(&fStack_24,(void *)0x0);
    (__this->mDragStartOffset).x = fStack_24;
    (__this->mDragStartOffset).y = fStack_20;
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
  puVar5 = PTR_DAT_0127c7fc;
  if (!bVar6) {
    return;
  }
  pvVar15 = extraout_r1;
  if (!pressed) {
    unaff_r8 = __this->mDragID;
    iVar10 = *(int *)PTR_DAT_0127c7fc;
    pvVar15 = (void *)(uint)*(byte *)(iVar10 + 0xad);
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
       (pvVar15 = *(void **)(iVar10 + 0x60), pvVar15 == (void *)0x0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar5;
      pvVar15 = extraout_r1_00;
    }
    pUVar8 = (UnityEngine_GameObject *)puVar5;
    if (unaff_r8 == *(int *)(*(int *)(iVar10 + 0x50) + 0x44)) {
      __this->mDragID = -10;
    }
  }
  __this->mCalculatedBounds = false;
  bVar6 = get_shouldMove(__this,pvVar15);
  __this->mShouldMove = bVar6;
  if (!bVar6) {
    return;
  }
  __this->mPressed = pressed;
  if (pressed) {
    UnityEngine.Vector3::get_zero(&uStack_30,(void *)0x0);
    (__this->mMomentum).z = fStack_28;
    (__this->mMomentum).x = (float)(undefined4)uStack_30;
    (__this->mMomentum).y = (float)uStack_30._4_4_;
    __this->mScroll = 0.0;
    DisableSpring(__this,method_00);
    puVar5 = PTR_DAT_0127c7fc;
    iVar10 = *(int *)PTR_DAT_0127c7fc;
    uVar17 = extraout_r3;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar5;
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
    __this_00.m_Point.y = (float)(*(int *)(iVar10 + 0x50) + 0x10);
    __this_00.m_Point.x = (float)&uStack_3c;
    __this_00.m_Point.z = (float)(int)((ulonglong)uVar17 << 0x20);
    __this_00.m_Normal.x = (float)(int)(((ulonglong)uVar17 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_00,in_stack_ffffff90);
    (__this->mLastPos).z = fStack_34;
    (__this->mLastPos).x = (float)(undefined4)uStack_3c;
    (__this->mLastPos).y = (float)uStack_3c._4_4_;
    if (__this->mTrans != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_rotation(&UStack_4c,__this->mTrans);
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
      (__this->mPlane).m_Normal.x = fVar42;
      (__this->mPlane).m_Normal.y = fVar22;
      (__this->mPlane).m_Normal.z = fVar3;
      (__this->mPlane).m_Distance = fVar4;
      return;
    }
  }
  else {
    if (__this->restrictWithinPanel == false) {
LAB_00033b58:
      if (__this->onDragFinished != (UIDraggablePanel_OnDragFinished *)0x0) {
        UIDraggablePanel.OnDragFinished::Invoke(__this->onDragFinished,(void *)0x0);
      }
      return;
    }
    if (__this->mPanel != (UIPanel *)0x0) {
      iVar10 = UIPanel::get_clipping(__this->mPanel,(void *)0x0);
      if ((iVar10 != 0) && (__this->dragEffect == 2)) {
        RestrictWithinBounds(__this,false,method_03);
      }
      goto LAB_00033b58;
    }
  }
  pUVar11 = (UnityEngine_Behaviour *)func_0x00e899f0();
  auVar25._4_12_ = extraout_var;
  auVar25._0_4_ = extraout_s0;
  if (cRam0141be84 == '\0') {
    uVar7 = func_0x00e8e7f8(0x37);
    auVar25._4_12_ = extraout_var_00;
    auVar25._0_4_ = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
    cRam0141be84 = '\x01';
  }
  bVar6 = UnityEngine.Behaviour::get_enabled(pUVar11,(void *)0x0);
  if (!bVar6) {
    return;
  }
  pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar11,(void *)0x0);
  pvVar9 = *(void **)PTR_DAT_0127c7d4;
  pvVar15 = extraout_r2_01;
  if (((*(byte *)((int)pvVar9 + 0xad) & 1) != 0) && (*(int *)((int)pvVar9 + 0x60) == 0)) {
    pvVar9 = (void *)func_0x00e97f1c();
    auVar25._4_12_ = extraout_var_01;
    auVar25._0_4_ = extraout_s0_01;
    pvVar15 = extraout_r2_02;
  }
  bVar6 = NGUITools::GetActive(pvVar9,pUVar12,pvVar15);
  if (!bVar6) {
    return;
  }
  bVar6 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar11[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar6) {
    return;
  }
  pUVar13 = pUVar11[1].klass;
  if (pUVar13 == (UIDraggablePanel *)0x0) {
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
  bVar6 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar13,(void *)0x0);
  if (!bVar6) {
    return;
  }
  pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar13,(void *)0x0);
  pvVar9 = *(void **)PTR_DAT_0127c7d4;
  pvVar15 = extraout_r2_03;
  if (((*(byte *)((int)pvVar9 + 0xad) & 1) != 0) && (*(int *)((int)pvVar9 + 0x60) == 0)) {
    pvVar9 = (void *)func_0x00e97f1c();
    auVar25._4_12_ = extraout_var_03;
    auVar25._0_4_ = extraout_s0_03;
    pvVar15 = extraout_r2_04;
  }
  bVar6 = NGUITools::GetActive(pvVar9,pUVar12,pvVar15);
  pUVar19 = (UnityEngine_Bounds *)PTR_DAT_0127c7fc;
  if (!bVar6) {
    return;
  }
  if (pUVar13->mShouldMove == false) {
    return;
  }
  iVar10 = *(int *)PTR_DAT_0127c7fc;
  if (pUVar13->mDragID == -10) {
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      auVar25._0_4_ = func_0x00e97f1c();
      auVar25._4_12_ = extraout_var_04;
      iVar10 = *(int *)pUVar19;
    }
    pUVar13->mDragID = *(int *)(*(int *)(iVar10 + 0x50) + 0x44);
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    auVar25._0_4_ = func_0x00e97f1c();
    auVar25._4_12_ = extraout_var_05;
    iVar10 = *(int *)pUVar19;
  }
  UVar23 = auVar25._0_8_;
  iVar16 = *(int *)(*(int *)(iVar10 + 0x50) + 0x48);
  cVar21 = '\0';
  if (iVar16 == 0) goto LAB_00034106;
  *(undefined4 *)(iVar16 + 0x34) = 2;
  if (pUVar13->smoothDragStart == false) {
    if ((*(byte *)(iVar10 + 0xad) & 1) != 0) {
LAB_00033e06:
      if (*(int *)(iVar10 + 0x60) == 0) {
        auVar26._0_4_ = func_0x00e97f1c();
        auVar26._4_12_ = extraout_var_08;
        UVar23 = auVar26._0_8_;
        iVar10 = *(int *)pUVar19;
      }
    }
LAB_00033e10:
    cVar21 = '\0';
    if (*(int *)(*(int *)(iVar10 + 0x50) + 0x48) == 0) goto LAB_00034106;
    pUVar18 = *(UnityEngine_Camera **)(*(int *)(iVar10 + 0x50) + 0x40);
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
    if (pUVar13->mDragStarted == false) {
      pUVar13->mDragStarted = true;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        auVar25._0_4_ = func_0x00e97f1c();
        auVar25._4_12_ = extraout_var_06;
        iVar16 = *(int *)(*(int *)(*(int *)pUVar19 + 0x50) + 0x48);
      }
      UVar23 = auVar25._0_8_;
      cVar21 = '\0';
      if (iVar16 == 0) goto LAB_00034106;
      fVar22 = *(float *)(iVar16 + 0x1c);
      (pUVar13->mDragStartOffset).x = *(float *)(iVar16 + 0x18);
      (pUVar13->mDragStartOffset).y = fVar22;
      iVar10 = *(int *)pUVar19;
      if (pUVar13->smoothDragStart == false) {
        if ((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) goto LAB_00033e06;
        goto LAB_00033e10;
      }
      if ((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) goto LAB_00033d9c;
    }
    else if ((*(byte *)(iVar10 + 0xad) & 1) != 0) {
LAB_00033d9c:
      if (*(int *)(iVar10 + 0x60) == 0) {
        auVar25._0_4_ = func_0x00e97f1c();
        auVar25._4_12_ = extraout_var_07;
        iVar10 = *(int *)pUVar19;
      }
    }
    cVar21 = '\0';
    if (*(int *)(*(int *)(iVar10 + 0x50) + 0x48) == 0) goto LAB_00034106;
    pUVar18 = *(UnityEngine_Camera **)(*(int *)(iVar10 + 0x50) + 0x40);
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
  ray.m_Origin.x = (float)&pUVar13->mPlane;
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
  (pUVar13->mLastPos).x = (float)pUStack_184;
  (pUVar13->mLastPos).y = (float)pUStack_180;
  (pUVar13->mLastPos).z = fStack_17c;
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
    if (pUVar13->mTrans == (UnityEngine_Transform *)0x0) goto LAB_00034106;
    pUVar19 = (UnityEngine_Bounds *)0x0;
    auVar30._0_12_ =
         UnityEngine.Transform::InverseTransformDirection
                   ((UnityEngine_Transform *)auStack_19c,UVar24,pUVar13->mTrans);
    UStack_d4.m_UnityRuntimeReferenceData.instanceID = auStack_19c._8_4_;
    UStack_d4.klass = (void *)auStack_19c._0_4_;
    UStack_d4.monitor = (void *)auStack_19c._4_4_;
    scale.y = (float)extraout_s4_02;
    scale.x = (float)extraout_s3_05;
    scale.z = extraout_s5_02;
    auVar30._12_4_ = extraout_s3_05;
    UnityEngine.Vector3::Scale(auVar30._0_12_,scale,&UStack_d4);
    cVar21 = '\0';
    if (pUVar13->mTrans == (UnityEngine_Transform *)0x0) goto LAB_00034106;
    auVar29._0_12_ =
         UnityEngine.Transform::TransformDirection
                   ((UnityEngine_Transform *)(auStack_200 + 0x58),auVar30._0_12_,pUVar13->mTrans);
    auVar29._12_4_ = extraout_s3_06;
    UStack_d4.m_UnityRuntimeReferenceData.instanceID = (int)pUStack_1a0;
    UStack_d4.klass = (void *)auStack_200._88_4_;
    UStack_d4.monitor = (void *)auStack_200._92_4_;
  }
  auVar31._4_12_ = auVar29._4_12_;
  auVar31._0_4_ = 0x3c23d70a;
  pUVar1 = &pUVar13->mMomentum;
  pUVar8 = (UnityEngine_GameObject *)pUVar1->x;
  auVar32._12_4_ = auVar29._12_4_;
  auVar32._0_8_ = auVar31._0_8_;
  auVar32._8_4_ = pUVar13->momentumAmount;
  auVar33._8_8_ = auVar32._8_8_;
  auVar33._0_8_ = FloatVectorMult(auVar33._8_8_,auVar32._0_8_,2,0x20);
  pUVar19 = (UnityEngine_Bounds *)(pUVar13->mMomentum).z;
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
  (pUVar13->mMomentum).z = (float)auStack_200._60_4_;
  pUVar1->x = (float)auStack_200._52_4_;
  pUVar1->y = (float)auStack_200._56_4_;
  cVar21 = false;
  if (pUVar13->iOSDragEmulation == false) {
LAB_000340d8:
    MoveAbsolute(pUVar13,UVar24,UStack_d4.klass);
  }
  else {
    method_07 = pUVar13->mPanel;
    get_bounds(&UStack_f8,pUVar13,method_04);
    __this_02.m_Extents.z = (float)auStack_200._64_4_;
    __this_02.m_Extents.y = (float)pUVar41;
    __this_02.m_Center.y = (float)&UStack_f8;
    __this_02.m_Center.x = (float)(auStack_200 + 0x28);
    __this_02.m_Center.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
    __this_02.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
    UVar24 = UnityEngine.Bounds::get_min(__this_02,(void *)auStack_200._68_4_);
    uVar7 = 0;
    UnityEngine.Vector2::op_Implicit(auStack_200 + 0x20,UVar24,(void *)0x0);
    get_bounds(&UStack_110,pUVar13,method_05);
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
    MoveAbsolute(pUVar13,UVar24,apvStack_20c[0]);
    UnityEngine.Vector3::op_Multiply(&uStack_218,UVar24,fVar22,(void *)0x0);
    (pUVar13->mMomentum).z = fStack_210;
    pUVar1->x = (float)(undefined4)uStack_218;
    pUVar1->y = (float)uStack_218._4_4_;
  }
  if (pUVar13->restrictWithinPanel != false) {
    if (pUVar13->mPanel == (UIPanel *)0x0) {
LAB_00034106:
      uVar40 = func_0x00e899f0();
      pUVar12 = pUVar8;
      uVar39 = CONCAT44(pUVar13,pUVar19);
      if (cVar21 != '\0') {
        puStackY_244 = (undefined1 *)((int)&pUVar13[-1].mBounds.m_Center.y + 2);
        iStackY_238 = (int)pUVar19 >> 9;
        pvStackY_234 = (void *)0x3410b;
        ppuVar20 = &puStackY_244;
        pUVar12 = (UnityEngine_GameObject *)0x13e7d60;
        pUStackY_240 = pUVar19;
        pUStackY_23c = pUVar8;
        uVar39 = uVar40;
      }
      pvVar15 = (void *)((ulonglong)uVar39 >> 0x20);
      pUVar11 = (UnityEngine_Behaviour *)uVar39;
      if ((char)pUVar12[0x3412].m_UnityRuntimeReferenceData.instanceID == '\0') {
        uVar7 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
        *(undefined1 *)&pUVar12[0x3412].m_UnityRuntimeReferenceData.instanceID = 1;
      }
      bVar6 = UnityEngine.Behaviour::get_enabled(pUVar11,(void *)0x0);
      if (bVar6) {
        pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar11,(void *)0x0)
        ;
        pvVar14 = *(void **)PTR_DAT_0127c7d4;
        pvVar9 = extraout_r2_05;
        if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) && (*(int *)((int)pvVar14 + 0x60) == 0)) {
          pvVar14 = (void *)func_0x00e97f1c();
          pvVar9 = extraout_r2_06;
        }
        bVar6 = NGUITools::GetActive(pvVar14,pUVar8,pvVar9);
        if (!bVar6) {
          return;
        }
        bVar6 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar11[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar6) {
          pUVar13 = pUVar11[1].klass;
          if (pUVar13 != (UIDraggablePanel *)0x0) {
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
            bVar6 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar13,(void *)0x0)
            ;
            if (bVar6) {
              pUVar8 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUVar13,(void *)0x0);
              pvVar14 = *(void **)PTR_DAT_0127c7d4;
              pvVar9 = extraout_r2_07;
              if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar14 + 0x60) == 0)) {
                pvVar14 = (void *)func_0x00e97f1c();
                pvVar9 = extraout_r2_08;
              }
              bVar6 = NGUITools::GetActive(pvVar14,pUVar8,pvVar9);
              if ((bVar6) && (fVar22 = pUVar13->scrollWheelFactor, fVar22 != 0.0)) {
                DisableSpring(pUVar13,method_01);
                bVar6 = get_shouldMove(pUVar13,method_02);
                pUVar13->mShouldMove = bVar6;
                fVar22 = UnityEngine.Mathf::Sign((void *)0x0,fVar22,(void *)pUVar13->mScroll);
                UnityEngine.Mathf::Sign((void *)0x0,fVar22,pvVar15);
                auVar36._8_8_ = extraout_var_10._4_8_;
                auVar36._4_4_ = extraout_r0_00;
                auVar36._0_4_ = extraout_r0_00;
                if (extraout_r0 == extraout_r0_00) {
                  auVar37._4_12_ = auVar36._4_12_;
                  auVar37._0_4_ = pUVar13->mScroll;
                }
                else {
                  auVar2._8_8_ = 0;
                  auVar2._0_8_ = auVar36._8_8_;
                  auVar37 = auVar2 << 0x40;
                  pUVar13->mScroll = 0.0;
                }
                auVar38._12_4_ = auVar37._12_4_;
                auVar38._0_8_ = auVar37._0_8_;
                auVar38._8_4_ = pUVar13->scrollWheelFactor;
                uVar39 = FloatVectorMult(auVar38._8_8_,CONCAT44(pvVar15,pvVar15),2,0x20);
                uVar39 = FloatVectorAdd(auVar38._0_8_,uVar39,2);
                pUVar13->mScroll = (float)uVar39;
              }
            }
            return;
          }
          func_0x00e899f0();
        }
      }
      return;
    }
    iVar16 = UIPanel::get_clipping(pUVar13->mPanel,(void *)0x0);
    iVar10 = 0;
    if (iVar16 != 0) {
      iVar10 = pUVar13->dragEffect;
    }
    if (iVar16 != 0 && iVar10 != 2) {
      RestrictWithinBounds(pUVar13,true,method_06);
    }
  }
  return;
}



// void UIDraggablePanel__Drag (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x2fc04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::Drag(UIDraggablePanel *__this,void *method)

{
  UnityEngine_Vector3 *pUVar1;
  UnityEngine_Ray ray;
  UnityEngine_Ray __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Vector2 a;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 absolute;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 a_02;
  UnityEngine_Plane __this_03;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 max;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  void *pvVar6;
  int iVar7;
  float d;
  UIDraggablePanel *__this_04;
  float extraout_r0;
  float extraout_r0_00;
  int iVar8;
  float fVar9;
  void *method_00;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  void *method_03;
  void *method_04;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *pvVar10;
  uint extraout_r3;
  uint extraout_r3_00;
  UnityEngine_Camera *pUVar11;
  UnityEngine_Bounds *pUVar12;
  UnityEngine_Bounds *pUVar13;
  float unaff_r6;
  float fVar14;
  UIPanel *method_05;
  undefined1 **ppuVar15;
  char cVar16;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  float distance;
  undefined4 extraout_s0_06;
  float fVar17;
  undefined4 extraout_s0_07;
  float f;
  float fVar18;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  undefined4 extraout_s1_04;
  UnityEngine_Vector2 UVar19;
  undefined4 extraout_s1_05;
  undefined4 uVar20;
  undefined4 extraout_s1_06;
  float extraout_s1_07;
  undefined4 extraout_s1_08;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float fVar21;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  undefined4 extraout_s3_06;
  float extraout_s3_07;
  undefined4 extraout_s3_08;
  float extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  float extraout_s3_12;
  float d_00;
  undefined4 extraout_s3_13;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float t;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar22;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 scale;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 to;
  undefined1 *puStackY_1b8;
  UnityEngine_Bounds *pUStackY_1b4;
  float fStackY_1b0;
  int iStackY_1ac;
  void *pvStackY_1a8;
  float *method_06;
  undefined8 uStack_18c;
  float fStack_184;
  void *apvStack_180 [3];
  undefined1 auStack_174 [96];
  UnityEngine_Camera *pUStack_114;
  undefined1 auStack_110 [20];
  UnityEngine_Camera *pUStack_fc;
  UnityEngine_Bounds *pUStack_f8;
  float fStack_f4;
  float fStack_f0;
  undefined1 auStack_ec [24];
  void *apvStack_d4 [3];
  undefined1 auStack_c8 [24];
  void *apvStack_b0 [3];
  undefined1 auStack_a4 [8];
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  UnityEngine_Vector2 UStack_8c;
  UnityEngine_Bounds UStack_84;
  UnityEngine_Bounds UStack_6c;
  undefined8 uStack_54;
  int iStack_4c;
  UnityEngine_Transform UStack_48;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  UnityEngine_Vector2 UStack_28;
  
  ppuVar15 = apvStack_180 + -9;
  if (cRam0141beb8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar4;
    cRam0141beb8 = '\x01';
  }
  fStack_98 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_94 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_90 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_6c.m_Center.x = 0.0;
  UStack_84.m_Center.x = 0.0;
  fStack_38 = 0.0;
  UStack_48.klass = (void *)0x0;
  UStack_48.monitor = (void *)0x0;
  uStack_54._0_4_ = (void *)0x0;
  uStack_54._4_4_ = (void *)0x0;
  UStack_6c.m_Extents.z = 0.0;
  UStack_84.m_Extents.z = 0.0;
  fStack_9c = 0.0;
  UStack_28.x = 0.0;
  UStack_28.y = 0.0;
  UStack_48.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  UStack_48.m_UnityRuntimeReferenceData.instanceID = 0;
  iStack_4c = 0;
  UStack_6c.m_Extents.y = 0.0;
  UStack_84.m_Extents.y = 0.0;
  UStack_8c.x = 0.0;
  UStack_8c.y = 0.0;
  UStack_84.m_Center.y = fStack_98;
  UStack_84.m_Center.z = fStack_94;
  UStack_84.m_Extents.x = fStack_90;
  UStack_6c.m_Center.y = fStack_98;
  UStack_6c.m_Center.z = fStack_94;
  UStack_6c.m_Extents.x = fStack_90;
  fStack_34 = fStack_98;
  fStack_30 = fStack_94;
  fStack_2c = fStack_90;
  bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar3) {
    return;
  }
  pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  pvVar6 = *(void **)PTR_DAT_0127c7d4;
  pvVar10 = extraout_r2;
  if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
    pvVar6 = (void *)func_0x00e97f1c();
    pvVar10 = extraout_r2_00;
  }
  bVar3 = NGUITools::GetActive(pvVar6,pUVar5,pvVar10);
  pUVar12 = (UnityEngine_Bounds *)PTR_DAT_0127c7fc;
  if (!bVar3) {
    return;
  }
  if (__this->mShouldMove == false) {
    return;
  }
  iVar7 = *(int *)PTR_DAT_0127c7fc;
  fVar14 = extraout_s0;
  fVar18 = extraout_s1;
  fVar17 = extraout_s2;
  fVar21 = extraout_s3;
  if (__this->mDragID == -10) {
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)pUVar12;
      fVar14 = extraout_s0_00;
      fVar18 = extraout_s1_00;
      fVar17 = extraout_s2_00;
      fVar21 = extraout_s3_00;
    }
    __this->mDragID = *(int *)(*(int *)(iVar7 + 0x50) + 0x44);
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)pUVar12;
    fVar14 = extraout_s0_01;
    fVar18 = extraout_s1_01;
    fVar17 = extraout_s2_01;
    fVar21 = extraout_s3_01;
  }
  UVar19.y = fVar18;
  UVar19.x = fVar14;
  iVar8 = *(int *)(*(int *)(iVar7 + 0x50) + 0x48);
  cVar16 = '\0';
  uVar22 = UStack_48._0_8_;
  if (iVar8 == 0) goto LAB_00034106;
  *(undefined4 *)(iVar8 + 0x34) = 2;
  if (__this->smoothDragStart == false) {
    if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
LAB_00033e06:
      UVar19.y = fVar18;
      UVar19.x = fVar14;
      if (*(int *)(iVar7 + 0x60) == 0) {
        UVar19 = (UnityEngine_Vector2)func_0x00e97f1c();
        iVar7 = *(int *)pUVar12;
      }
    }
LAB_00033e10:
    cVar16 = '\0';
    uVar22 = UStack_48._0_8_;
    if (*(int *)(*(int *)(iVar7 + 0x50) + 0x48) == 0) goto LAB_00034106;
    pUVar11 = *(UnityEngine_Camera **)(*(int *)(iVar7 + 0x50) + 0x40);
    UVar2 = UnityEngine.Vector2::op_Implicit(apvStack_d4,UVar19,(void *)0x0);
    cVar16 = '\0';
    pUVar12 = (UnityEngine_Bounds *)0x0;
    uVar22 = UStack_48._0_8_;
    if (pUVar11 == (UnityEngine_Camera *)0x0) goto LAB_00034106;
    UnityEngine.Camera::ScreenPointToRay((UnityEngine_Ray *)auStack_ec,pUVar11,UVar2,apvStack_d4[0])
    ;
    uVar4 = extraout_s0_05;
    uVar20 = extraout_s1_05;
    fVar14 = extraout_s2_05;
    fVar18 = extraout_s3_05;
    auStack_c8._16_8_ = auStack_ec._16_8_;
    auStack_c8._0_4_ = auStack_ec._0_4_;
    auStack_c8._4_4_ = auStack_ec._4_4_;
    auStack_c8._8_4_ = auStack_ec._8_4_;
    auStack_c8._12_4_ = auStack_ec._12_4_;
  }
  else {
    if (__this->mDragStarted == false) {
      __this->mDragStarted = true;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)(*(int *)(*(int *)pUVar12 + 0x50) + 0x48);
        fVar14 = extraout_s0_02;
        fVar18 = extraout_s1_02;
        fVar17 = extraout_s2_02;
        fVar21 = extraout_s3_02;
      }
      UVar19.y = fVar18;
      UVar19.x = fVar14;
      cVar16 = '\0';
      uVar22 = UStack_48._0_8_;
      if (iVar8 == 0) goto LAB_00034106;
      fVar9 = *(float *)(iVar8 + 0x1c);
      (__this->mDragStartOffset).x = *(float *)(iVar8 + 0x18);
      (__this->mDragStartOffset).y = fVar9;
      iVar7 = *(int *)pUVar12;
      if (__this->smoothDragStart == false) {
        if ((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) goto LAB_00033e06;
        goto LAB_00033e10;
      }
      if ((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) goto LAB_00033d9c;
    }
    else if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
LAB_00033d9c:
      if (*(int *)(iVar7 + 0x60) == 0) {
        func_0x00e97f1c();
        iVar7 = *(int *)pUVar12;
        fVar14 = extraout_s0_03;
        fVar18 = extraout_s1_03;
        fVar17 = extraout_s2_03;
        fVar21 = extraout_s3_03;
      }
    }
    cVar16 = '\0';
    uVar22 = UStack_48._0_8_;
    if (*(int *)(*(int *)(iVar7 + 0x50) + 0x48) == 0) goto LAB_00034106;
    pUVar11 = *(UnityEngine_Camera **)(*(int *)(iVar7 + 0x50) + 0x40);
    a.y = fVar18;
    a.x = fVar14;
    b.y = fVar21;
    b.x = fVar17;
    UVar19 = UnityEngine.Vector2::op_Subtraction(auStack_a4,a,b,(void *)0x0);
    UVar2 = UnityEngine.Vector2::op_Implicit(apvStack_b0,UVar19,(void *)0x0);
    cVar16 = '\0';
    pUVar12 = (UnityEngine_Bounds *)0x0;
    uVar22 = UStack_48._0_8_;
    if (pUVar11 == (UnityEngine_Camera *)0x0) goto LAB_00034106;
    UnityEngine.Camera::ScreenPointToRay((UnityEngine_Ray *)auStack_c8,pUVar11,UVar2,apvStack_b0[0])
    ;
    uVar4 = extraout_s0_04;
    uVar20 = extraout_s1_04;
    fVar14 = extraout_s2_04;
    fVar18 = extraout_s3_04;
  }
  UStack_48.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  ray.m_Direction.x = (float)auStack_c8._8_4_;
  ray.m_Origin.z = (float)auStack_c8._4_4_;
  UStack_28.x = auStack_c8._16_4_;
  UStack_28.y = auStack_c8._20_4_;
  ray.m_Direction.z = UStack_28.x;
  ray.m_Direction.y = (float)auStack_c8._12_4_;
  ray.m_Origin.y = (float)auStack_c8._0_4_;
  ray.m_Origin.x = (float)&__this->mPlane;
  __this_03.m_Normal.y = (float)uVar20;
  __this_03.m_Normal.x = (float)uVar4;
  __this_03.m_Normal.z = fVar14;
  __this_03.m_Distance = fVar18;
  fVar14 = UStack_28.x;
  method_06 = (float *)UStack_28.y;
  fStack_9c = (float)auStack_c8._0_4_;
  fStack_98 = (float)auStack_c8._4_4_;
  fStack_94 = (float)auStack_c8._8_4_;
  fStack_90 = (float)auStack_c8._12_4_;
  UStack_8c = (UnityEngine_Vector2)auStack_c8._16_8_;
  fStack_38 = (float)auStack_c8._0_4_;
  fStack_34 = (float)auStack_c8._4_4_;
  fStack_30 = (float)auStack_c8._8_4_;
  fStack_2c = (float)auStack_c8._12_4_;
  UVar19 = (UnityEngine_Vector2)auStack_c8._16_8_;
  bVar3 = UnityEngine.Plane::Raycast
                    (__this_03,ray,(float *)UStack_28.y,
                     &UStack_48.m_UnityRuntimeReferenceData.cachedPtr);
  UStack_28 = UVar19;
  if (!bVar3) {
    return;
  }
  __this_00.m_Direction.z = fVar14;
  __this_00.m_Direction.y = (float)auStack_c8._12_4_;
  __this_00.m_Origin.y = (float)&fStack_38;
  __this_00.m_Origin.x = (float)&pUStack_f8;
  __this_00.m_Origin.z = (float)UStack_48.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Direction.x = 0.0;
  UVar2 = UnityEngine.Ray::GetPoint(__this_00,distance,method_06);
  b_00.y = (float)extraout_s4;
  b_00.x = (float)extraout_s3_06;
  b_00.z = extraout_s5;
  UVar2 = UnityEngine.Vector3::op_Subtraction(auStack_110 + 0xc,UVar2,b_00,(void *)0x0);
  fVar14 = UVar2.y;
  UStack_48.m_UnityRuntimeReferenceData.instanceID = (int)pUStack_fc;
  UStack_48.klass = (void *)auStack_110._12_4_;
  UStack_48.monitor = (void *)auStack_110._16_4_;
  uVar22 = UStack_48._0_8_;
  (__this->mLastPos).x = (float)pUStack_f8;
  (__this->mLastPos).y = fStack_f4;
  (__this->mLastPos).z = fStack_f0;
  UStack_48.klass = auStack_110._12_4_;
  if (((float)UStack_48.klass != 0.0) ||
     (UStack_48.monitor = auStack_110._16_4_, UStack_48.klass = UStack_48.monitor,
     fVar18 = extraout_s3_07, (float)UStack_48.monitor != 0.0)) {
    cVar16 = '\0';
    pUVar12 = pUStack_f8;
    unaff_r6 = fStack_f4;
    if (__this->mTrans == (UnityEngine_Transform *)0x0) goto LAB_00034106;
    pUVar12 = (UnityEngine_Bounds *)0x0;
    direction.y = fVar14;
    direction.x = (float)UStack_48.klass;
    direction.z = UVar2.z;
    UStack_48._0_8_ = uVar22;
    UVar2 = UnityEngine.Transform::InverseTransformDirection
                      ((UnityEngine_Transform *)auStack_110,direction,__this->mTrans);
    UStack_48.m_UnityRuntimeReferenceData.instanceID = auStack_110._8_4_;
    UStack_48.klass = (void *)auStack_110._0_4_;
    UStack_48.monitor = (void *)auStack_110._4_4_;
    scale.y = (float)extraout_s4_00;
    scale.x = (float)extraout_s3_08;
    scale.z = extraout_s5_00;
    UnityEngine.Vector3::Scale(UVar2,scale,&UStack_48);
    cVar16 = '\0';
    uVar22 = UStack_48._0_8_;
    if (__this->mTrans == (UnityEngine_Transform *)0x0) goto LAB_00034106;
    UVar2.y = (float)extraout_s1_06;
    UVar2.x = (float)extraout_s0_06;
    UVar2.z = extraout_s2_06;
    UVar2 = UnityEngine.Transform::TransformDirection
                      ((UnityEngine_Transform *)(auStack_174 + 0x58),UVar2,__this->mTrans);
    fVar14 = UVar2.y;
    UStack_48.m_UnityRuntimeReferenceData.instanceID = (int)pUStack_114;
    UStack_48.klass = (void *)auStack_174._88_4_;
    UStack_48.monitor = (void *)auStack_174._92_4_;
    fVar18 = extraout_s3_09;
    uVar22 = UStack_48._0_8_;
  }
  UStack_48._0_8_ = uVar22;
  pUVar1 = &__this->mMomentum;
  unaff_r6 = pUVar1->x;
  uVar22 = FloatVectorMult(CONCAT44(fVar18,__this->momentumAmount),CONCAT44(fVar14,0x3c23d70a),2,
                           0x20);
  pUVar12 = (UnityEngine_Bounds *)(__this->mMomentum).z;
  a_00.z = __this->momentumAmount;
  a_00.x = (float)(int)uVar22;
  a_00.y = (float)(int)((ulonglong)uVar22 >> 0x20);
  UVar2 = UnityEngine.Vector3::op_Multiply(auStack_174 + 0x4c,a_00,fVar18,(void *)0x0);
  b_01.y = (float)extraout_s4_01;
  b_01.x = (float)extraout_s3_10;
  b_01.z = extraout_s5_01;
  UVar2 = UnityEngine.Vector3::op_Addition(auStack_174 + 0x40,UVar2,b_01,(void *)0x0);
  to.y = (float)b_01.y;
  to.x = (float)extraout_s3_11;
  to.z = b_01.z;
  pUVar13 = pUVar12;
  UVar2 = UnityEngine.Vector3::Lerp(auStack_174 + 0x34,UVar2,to,t,(void *)0x0);
  fVar17 = UVar2.x;
  fVar14 = UVar2.y;
  fVar18 = UVar2.z;
  (__this->mMomentum).z = (float)auStack_174._60_4_;
  pUVar1->x = (float)auStack_174._52_4_;
  pUVar1->y = (float)auStack_174._56_4_;
  cVar16 = false;
  if (__this->iOSDragEmulation == false) {
LAB_000340d8:
    absolute.y = fVar14;
    absolute.x = fVar17;
    absolute.z = fVar18;
    MoveAbsolute(__this,absolute,UStack_48.klass);
  }
  else {
    method_05 = __this->mPanel;
    get_bounds(&UStack_6c,__this,method_02);
    __this_01.m_Extents.z = (float)auStack_174._64_4_;
    __this_01.m_Extents.y = (float)pUVar13;
    __this_01.m_Center.y = (float)&UStack_6c;
    __this_01.m_Center.x = (float)(auStack_174 + 0x28);
    __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    UVar2 = UnityEngine.Bounds::get_min(__this_01,(void *)auStack_174._68_4_);
    uVar4 = 0;
    UnityEngine.Vector2::op_Implicit(auStack_174 + 0x20,UVar2,(void *)0x0);
    get_bounds(&UStack_84,__this,method_03);
    __this_02.m_Extents.z = (float)uVar4;
    __this_02.m_Extents.y = (float)auStack_174._48_4_;
    __this_02.m_Center.y = (float)&UStack_84;
    __this_02.m_Center.x = (float)(auStack_174 + 0x14);
    __this_02.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
    __this_02.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
    UVar2 = UnityEngine.Bounds::get_max(__this_02,(void *)auStack_174._68_4_);
    UVar19 = UnityEngine.Vector2::op_Implicit(auStack_174 + 0xc,UVar2,(void *)0x0);
    cVar16 = '\0';
    pUVar12 = &UStack_84;
    uVar22 = UStack_48._0_8_;
    if (method_05 == (UIPanel *)0x0) goto LAB_00034106;
    unaff_r6 = 0.0;
    max.y = extraout_s3_12;
    max.x = extraout_s2_07;
    UVar2 = UIPanel::CalculateConstrainOffset((UIPanel *)auStack_174,UVar19,max,method_05);
    iStack_4c = auStack_174._8_4_;
    uStack_54._0_4_ = (void *)auStack_174._0_4_;
    uStack_54._4_4_ = (void *)auStack_174._4_4_;
    UnityEngine.Vector3::get_magnitude(UVar2,&uStack_54);
    fVar17 = 0.001;
    pUVar12 = UStack_48.monitor;
    cVar16 = NAN(d);
    if (d <= 0.001) {
      fVar14 = extraout_s1_07;
      fVar18 = d;
      goto LAB_000340d8;
    }
    a_01.y = extraout_s1_07;
    a_01.x = 0.001;
    a_01.z = d;
    UVar2 = UnityEngine.Vector3::op_Multiply(apvStack_180,a_01,d,(void *)0x0);
    MoveAbsolute(__this,UVar2,apvStack_180[0]);
    a_02.y = (float)extraout_s1_08;
    a_02.x = (float)extraout_s0_07;
    a_02.z = extraout_s2_08;
    UnityEngine.Vector3::op_Multiply(&uStack_18c,a_02,d_00,(void *)0x0);
    (__this->mMomentum).z = fStack_184;
    pUVar1->x = (float)(undefined4)uStack_18c;
    pUVar1->y = (float)uStack_18c._4_4_;
  }
  if (__this->restrictWithinPanel != false) {
    uVar22 = UStack_48._0_8_;
    if (__this->mPanel == (UIPanel *)0x0) {
LAB_00034106:
      UStack_48._0_8_ = uVar22;
      uVar22 = func_0x00e899f0();
      pUVar13 = pUVar12;
      fVar14 = unaff_r6;
      if (cVar16 != '\0') {
        puStackY_1b8 = (undefined1 *)((int)&__this[-1].mBounds.m_Center.y + 2);
        iStackY_1ac = (int)pUVar12 >> 9;
        pvStackY_1a8 = (void *)0x3410b;
        ppuVar15 = &puStackY_1b8;
        fVar14 = 3.498744e-38;
        __this = (UIDraggablePanel *)((ulonglong)uVar22 >> 0x20);
        pUVar13 = (UnityEngine_Bounds *)uVar22;
        pUStackY_1b4 = pUVar12;
        fStackY_1b0 = unaff_r6;
      }
      if (*(char *)((int)fVar14 + 0x34128) == '\0') {
        uVar4 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
        *(char *)((int)fVar14 + 0x34128) = '\x01';
      }
      bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar13,(void *)0x0);
      if (bVar3) {
        pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar13,(void *)0x0)
        ;
        pvVar6 = *(void **)PTR_DAT_0127c7d4;
        pvVar10 = extraout_r2_01;
        if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
          pvVar6 = (void *)func_0x00e97f1c();
          pvVar10 = extraout_r2_02;
        }
        bVar3 = NGUITools::GetActive(pvVar6,pUVar5,pvVar10);
        if (!bVar3) {
          return;
        }
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)(pUVar13->m_Extents).y,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar3) {
          __this_04 = (UIDraggablePanel *)(pUVar13->m_Extents).y;
          if (__this_04 != (UIDraggablePanel *)0x0) {
            ppuVar15[4] = ppuVar15[4];
            ppuVar15[3] = ppuVar15[3];
            ppuVar15[2] = ppuVar15[2];
            ppuVar15[1] = ppuVar15[1];
            *ppuVar15 = *ppuVar15;
            *(undefined8 *)((uint)(ppuVar15 + -4) & 0xfffffff0) = unaff_d8;
            ((undefined8 *)((uint)(ppuVar15 + -4) & 0xfffffff0))[1] = unaff_d9;
            if (cRam0141bebc == '\0') {
              uVar4 = func_0x00e8e7f8(0x37);
              *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
              cRam0141bebc = '\x01';
            }
            bVar3 = UnityEngine.Behaviour::get_enabled
                              ((UnityEngine_Behaviour *)__this_04,(void *)0x0);
            if (bVar3) {
              pUVar5 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)__this_04,(void *)0x0);
              pvVar6 = *(void **)PTR_DAT_0127c7d4;
              pvVar10 = extraout_r2_03;
              if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0))
              {
                pvVar6 = (void *)func_0x00e97f1c();
                pvVar10 = extraout_r2_04;
              }
              bVar3 = NGUITools::GetActive(pvVar6,pUVar5,pvVar10);
              if ((bVar3) && (__this_04->scrollWheelFactor != 0.0)) {
                DisableSpring(__this_04,method_00);
                bVar3 = get_shouldMove(__this_04,method_01);
                __this_04->mShouldMove = bVar3;
                fVar14 = UnityEngine.Mathf::Sign((void *)0x0,f,(void *)__this_04->mScroll);
                UnityEngine.Mathf::Sign((void *)0x0,fVar14,__this);
                if (extraout_r0 == extraout_r0_00) {
                  fVar18 = __this_04->mScroll;
                  fVar14 = extraout_r0_00;
                }
                else {
                  fVar18 = 0.0;
                  fVar14 = 0.0;
                  __this_04->mScroll = 0.0;
                }
                uVar22 = FloatVectorMult(CONCAT44(extraout_s3_13,__this_04->scrollWheelFactor),
                                         CONCAT44(__this,__this),2,0x20);
                uVar22 = FloatVectorAdd(CONCAT44(fVar14,fVar18),uVar22,2);
                __this_04->mScroll = (float)uVar22;
              }
            }
            return;
          }
          func_0x00e899f0();
        }
      }
      return;
    }
    iVar8 = UIPanel::get_clipping(__this->mPanel,(void *)0x0);
    iVar7 = 0;
    if (iVar8 != 0) {
      iVar7 = __this->dragEffect;
    }
    if (iVar8 != 0 && iVar7 != 2) {
      RestrictWithinBounds(__this,true,method_04);
    }
  }
  return;
}



// void UIDraggablePanel__Scroll (UIDraggablePanel_o* __this, float delta, const MethodInfo* method);
// RVA 0x301ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::Scroll(UIDraggablePanel *__this,float delta,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *go;
  void *__this_00;
  float extraout_r0;
  float extraout_r0_00;
  void *method_00;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  float f;
  float f_00;
  undefined8 uVar3;
  undefined4 extraout_s3;
  undefined8 uVar4;
  
  if (cRam0141bebc == '\0') {
    uVar2 = func_0x00e8e7f8(delta,0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141bebc = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar1) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    __this_00 = *(void **)PTR_DAT_0127c7d4;
    method_02 = extraout_r2;
    if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
      __this_00 = (void *)func_0x00e97f1c();
      method_02 = extraout_r2_00;
    }
    bVar1 = NGUITools::GetActive(__this_00,go,method_02);
    if ((bVar1) && (__this->scrollWheelFactor != 0.0)) {
      DisableSpring(__this,method_00);
      bVar1 = get_shouldMove(__this,method_01);
      __this->mShouldMove = bVar1;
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



// void UIDraggablePanel___ctor (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x311b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::_ctor(UIDraggablePanel *__this,void *method)

{
  float fStack_38;
  float fStack_34;
  undefined8 uStack_30;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined8 uStack_1c;
  float fStack_14;
  
  __this->restrictWithinPanel = true;
  __this->dragEffect = 2;
  __this->smoothDragStart = true;
  UnityEngine.Vector3::get_one(&uStack_1c,(void *)0x0);
  (__this->scale).z = fStack_14;
  (__this->scale).x = (float)(undefined4)uStack_1c;
  (__this->scale).y = (float)uStack_1c._4_4_;
  __this->momentumAmount = 35.0;
  UnityEngine.Vector2::get_zero(&fStack_24,(void *)0x0);
  (__this->relativePositionOnReset).y = fStack_20;
  (__this->relativePositionOnReset).x = fStack_24;
  __this->iOSDragEmulation = true;
  __this->showScrollBars = 1;
  UnityEngine.Vector3::get_zero(&uStack_30,(void *)0x0);
  (__this->mMomentum).z = fStack_28;
  (__this->mMomentum).x = (float)(undefined4)uStack_30;
  (__this->mMomentum).y = (float)uStack_30._4_4_;
  __this->mDragID = -10;
  UnityEngine.Vector2::get_zero(&fStack_38,(void *)0x0);
  (__this->mDragStartOffset).x = fStack_38;
  (__this->mDragStartOffset).y = fStack_34;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}



// UnityEngine_Bounds_o UIDraggablePanel__get_bounds (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x31240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Bounds *
UIDraggablePanel::get_bounds
          (UnityEngine_Bounds *__return_storage_ptr__,UIDraggablePanel *__this,void *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Bounds *pUVar4;
  undefined8 uVar5;
  void *in_stack_ffffffd0;
  UnityEngine_Bounds UStack_2c;
  
  if (__this->mCalculatedBounds == false) {
    __this->mCalculatedBounds = true;
    NGUIMath::CalculateRelativeWidgetBounds
              (&UStack_2c,__this,__this->mTrans,__this->mTrans,in_stack_ffffffd0);
    (__this->mBounds).m_Center.x = UStack_2c.m_Center.x;
    (__this->mBounds).m_Center.y = UStack_2c.m_Center.y;
    *(undefined8 *)&(__this->mBounds).m_Center.z = UStack_2c._8_8_;
    (__this->mBounds).m_Extents.y = UStack_2c.m_Extents.y;
    (__this->mBounds).m_Extents.z = UStack_2c.m_Extents.z;
  }
  pUVar4 = &__this->mBounds;
  fVar1 = (pUVar4->m_Center).y;
  uVar5 = *(undefined8 *)&(__this->mBounds).m_Center.z;
  fVar2 = (__this->mBounds).m_Extents.y;
  fVar3 = (__this->mBounds).m_Extents.z;
  (__return_storage_ptr__->m_Center).x = (pUVar4->m_Center).x;
  (__return_storage_ptr__->m_Center).y = fVar1;
  *(undefined8 *)&(__return_storage_ptr__->m_Center).z = uVar5;
  (__return_storage_ptr__->m_Extents).y = fVar2;
  (__return_storage_ptr__->m_Extents).z = fVar3;
  return pUVar4;
}



// bool UIDraggablePanel__get_shouldMoveHorizontally (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x31290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDraggablePanel::get_shouldMoveHorizontally(UIDraggablePanel *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds __this_03;
  UnityEngine_Bounds __this_04;
  UnityEngine_Bounds __this_05;
  bool bVar1;
  int iVar2;
  UIDraggablePanel *pUVar3;
  undefined4 uVar4;
  UIPanel *method_00;
  UnityEngine_Component *__this_06;
  UnityEngine_Transform *pUVar5;
  UnityEngine_GUILayer *pUVar6;
  void *in_r2;
  void *method_01;
  void *method_02;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  uint extraout_r3_04;
  UnityEngine_Vector3 UVar7;
  undefined8 extraout_d1;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 extraout_d1_00;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  UnityEngine_Vector4 UVar12;
  undefined8 uVar15;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 uVar16;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar17;
  undefined8 unaff_d11;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 in_stack_fffffec0;
  void *in_stack_fffffec8;
  undefined4 uStack_134;
  undefined1 auStack_12c [4];
  float fStack_128;
  float afStack_120 [3];
  float afStack_114 [3];
  void *pvStack_108;
  void *pvStack_104;
  float fStack_100;
  void *pvStack_fc;
  UnityEngine_Bounds UStack_f8;
  undefined8 uStack_e0;
  undefined8 in_stack_ffffff58;
  void *in_stack_ffffff60;
  float fStack_9c;
  undefined1 auStack_98 [4];
  void *pvStack_94;
  undefined1 auStack_90 [4];
  void *pvStack_8c;
  UnityEngine_Bounds UStack_84;
  undefined8 uStack_6c;
  UIDraggablePanel *pUStack_64;
  System_Collections_Specialized_OrderedDictionary *pSStack_60;
  UnityEngine_Transform **ppUStack_5c;
  code *pcStack_58;
  UnityEngine_Vector2 in_stack_ffffffac;
  void *in_stack_ffffffb4;
  void *apvStack_44 [2];
  UnityEngine_Transform *apUStack_3c [3];
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  UnityEngine_Transform *pUStack_1c;
  
  fStack_2c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_28 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_24 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_30 = 0.0;
  pUStack_1c = (UnityEngine_Transform *)0x0;
  fStack_20 = 0.0;
  get_bounds((UnityEngine_Bounds *)&fStack_30,__this,in_r2);
  __this_00.m_Center.y = (float)&fStack_30;
  __this_00.m_Center.x = (float)apUStack_3c;
  __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
  __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
  __this_00.m_Extents.y = in_stack_ffffffac.x;
  __this_00.m_Extents.z = in_stack_ffffffac.y;
  UnityEngine.Bounds::get_size(__this_00,in_stack_ffffffb4);
  if (__this->mPanel != (UIPanel *)0x0) {
    unaff_d8._0_4_ = (float)apUStack_3c[0];
    iVar2 = UIPanel::get_clipping(__this->mPanel,(void *)0x0);
    if (iVar2 == 3) {
      if (__this->mPanel == (UIPanel *)0x0) goto LAB_00035310;
      auVar8._0_8_ = UIPanel::get_clipSoftness((UIPanel *)apvStack_44,__this->mPanel);
      auVar8._8_8_ = extraout_d1;
      auVar9._4_12_ = auVar8._4_12_;
      auVar9._0_4_ = apvStack_44[0];
      uVar19 = FloatVectorAdd(auVar9._0_8_,auVar9._0_8_,2);
      unaff_d8 = FloatVectorAdd(unaff_d8,uVar19,2);
    }
    if (__this->mPanel != (UIPanel *)0x0) {
      UIPanel::get_clipRange((UIPanel *)(apvStack_44 + -4),__this->mPanel);
      return (float)in_stack_ffffffb4 < (float)unaff_d8;
    }
  }
LAB_00035310:
  pUVar3 = (UIDraggablePanel *)func_0x00e899f0();
  pcStack_58 = get_shouldMoveVertically + 1;
  UStack_84.m_Center.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_84.m_Center.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_84.m_Extents.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_84.m_Center.x = 0.0;
  UStack_84.m_Extents.z = 0.0;
  UStack_84.m_Extents.y = 0.0;
  uStack_6c = unaff_d8;
  pUStack_64 = __this;
  pSStack_60 = (System_Collections_Specialized_OrderedDictionary *)&fStack_30;
  ppUStack_5c = apUStack_3c + 0xd;
  get_bounds(&UStack_84,pUVar3,method_01);
  __this_01.m_Center.y = (float)&UStack_84;
  __this_01.m_Center.x = (float)auStack_90;
  __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
  __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
  __this_01.m_Extents.y = (float)(UnityEngine_Camera *)in_stack_ffffff58;
  __this_01.m_Extents.z = (float)SUB84(in_stack_ffffff58,4);
  UnityEngine.Bounds::get_size(__this_01,in_stack_ffffff60);
  if (pUVar3->mPanel != (UIPanel *)0x0) {
    unaff_d8._0_4_ = (float)pvStack_8c;
    iVar2 = UIPanel::get_clipping(pUVar3->mPanel,(void *)0x0);
    if (iVar2 == 3) {
      if (pUVar3->mPanel == (UIPanel *)0x0) goto LAB_00035394;
      auVar10._0_8_ = UIPanel::get_clipSoftness((UIPanel *)auStack_98,pUVar3->mPanel);
      auVar10._8_8_ = extraout_d1_00;
      auVar11._4_12_ = auVar10._4_12_;
      auVar11._0_4_ = pvStack_94;
      uVar19 = FloatVectorAdd(auVar11._0_8_,auVar11._0_8_,2);
      unaff_d8 = FloatVectorAdd(unaff_d8,uVar19,2);
    }
    if (pUVar3->mPanel != (UIPanel *)0x0) {
      UIPanel::get_clipRange((UIPanel *)(auStack_98 + -0x10),pUVar3->mPanel);
      return fStack_9c < (float)unaff_d8;
    }
  }
LAB_00035394:
  pUVar3 = (UIDraggablePanel *)func_0x00e899f0();
  uStack_e0 = unaff_d8;
  if (cRam0141bea4 == '\0') {
    uVar4 = func_0x00e8e864(0x80000071);
    *(undefined4 *)PTR_DAT_0127c698 = uVar4;
    cRam0141bea4 = '\x01';
  }
  UStack_f8.m_Center.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_f8.m_Center.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_f8.m_Extents.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_f8.m_Center.x = 0.0;
  UStack_f8.m_Extents.z = 0.0;
  UStack_f8.m_Extents.y = 0.0;
  if (pUVar3->disableDragIfFits == false) {
    return true;
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    method_00 = (UIPanel *)
                UnityEngine.Component::GetComponent<GUILayer>
                          ((UnityEngine_Component *)pUVar3,*(void **)PTR_DAT_0127c698);
    pUVar3->mPanel = method_00;
  }
  else {
    method_00 = pUVar3->mPanel;
  }
  if (method_00 == (UIPanel *)0x0) {
    __this_06 = (UnityEngine_Component *)func_0x00e899f0();
    if (cRam0141bea8 == '\0') {
      uVar4 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar4;
      cRam0141bea8 = '\x01';
    }
    pUVar5 = UnityEngine.Component::get_transform(__this_06,(void *)0x0);
    __this_06[5].m_UnityRuntimeReferenceData.cachedPtr = pUVar5;
    pUVar6 = UnityEngine.Component::GetComponent<GUILayer>(__this_06,*(void **)PTR_DAT_0127c698);
    __this_06[6].klass = pUVar6;
    return SUB41(pUVar6,0);
  }
  UVar12 = UIPanel::get_clipRange((UIPanel *)&pvStack_108,method_00);
  uVar16 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvStack_108);
  uVar19 = CONCAT44(SUB84(unaff_d8,4),pvStack_104);
  get_bounds(&UStack_f8,pUVar3,method_02);
  if (fStack_100 == 0.0) {
    iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uVar18 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
  }
  else {
    uVar18 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fStack_100),
                             0x3f0000003f000000,2,0x20);
  }
  if ((float)pvStack_fc == 0.0) {
    iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar17 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
  }
  else {
    uVar17 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvStack_fc),
                             0x3f0000003f000000,2,0x20);
  }
  bVar1 = UnityEngine.Mathf::Approximately((void *)0x0,UVar12.x,UVar12.y,(void *)(pUVar3->scale).x);
  uVar15 = UVar12._0_8_;
  if (!bVar1) {
    __this_02.m_Center.y = (float)&UStack_f8;
    __this_02.m_Center.x = (float)afStack_114;
    __this_02.m_Center.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
    __this_02.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
    __this_02.m_Extents.y = (float)(int)in_stack_fffffec0;
    __this_02.m_Extents.z = (float)(int)((ulonglong)in_stack_fffffec0 >> 0x20);
    UnityEngine.Bounds::get_min(__this_02,in_stack_fffffec8);
    uVar15 = FloatVectorSub(uVar16,uVar18,2,0x20);
    if (afStack_114[0] < (float)uVar15) {
      return true;
    }
    __this_03.m_Center.y = (float)&UStack_f8;
    __this_03.m_Center.x = (float)afStack_120;
    __this_03.m_Center.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
    __this_03.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
    __this_03.m_Extents.y = (float)(int)in_stack_fffffec0;
    __this_03.m_Extents.z = (float)(int)((ulonglong)in_stack_fffffec0 >> 0x20);
    UVar7 = UnityEngine.Bounds::get_max(__this_03,in_stack_fffffec8);
    auVar13._0_8_ = UVar7._0_8_;
    auVar13._8_8_ = FloatVectorAdd(uVar16,uVar18,2);
    auVar14._4_12_ = auVar13._4_12_;
    auVar14._0_4_ = afStack_120[0];
    uVar15 = auVar14._0_8_;
    if ((float)auVar13._8_8_ < afStack_120[0]) {
      return true;
    }
  }
  bVar1 = UnityEngine.Mathf::Approximately
                    ((void *)0x0,(float)uVar15,(float)((ulonglong)uVar15 >> 0x20),
                     (void *)(pUVar3->scale).y);
  if (bVar1) {
    return false;
  }
  __this_04.m_Center.y = (float)&UStack_f8;
  __this_04.m_Center.x = (float)auStack_12c;
  __this_04.m_Center.z = (float)(int)((ulonglong)extraout_r3_03 << 0x20);
  __this_04.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_03 << 0x20) >> 0x20);
  __this_04.m_Extents.y = (float)(int)in_stack_fffffec0;
  __this_04.m_Extents.z = (float)(int)((ulonglong)in_stack_fffffec0 >> 0x20);
  UnityEngine.Bounds::get_min(__this_04,in_stack_fffffec8);
  uVar16 = FloatVectorSub(uVar19,uVar17,2,0x20);
  if ((float)uVar16 <= fStack_128) {
    __this_05.m_Center.y = (float)&UStack_f8;
    __this_05.m_Center.x = (float)(auStack_12c + -0xc);
    __this_05.m_Center.z = (float)(int)((ulonglong)extraout_r3_04 << 0x20);
    __this_05.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_04 << 0x20) >> 0x20);
    __this_05.m_Extents.y = (float)(int)in_stack_fffffec0;
    __this_05.m_Extents.z = (float)(int)((ulonglong)in_stack_fffffec0 >> 0x20);
    UnityEngine.Bounds::get_max(__this_05,in_stack_fffffec8);
    uVar19 = FloatVectorAdd(uVar19,uVar17,2);
    if (uStack_134 <= (float)uVar19) {
      return false;
    }
  }
  return true;
}



// bool UIDraggablePanel__get_shouldMoveVertically (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x31314

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDraggablePanel::get_shouldMoveVertically(UIDraggablePanel *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds __this_03;
  UnityEngine_Bounds __this_04;
  bool bVar1;
  int iVar2;
  UIDraggablePanel *__this_05;
  undefined4 uVar3;
  UIPanel *method_00;
  UnityEngine_Component *__this_06;
  UnityEngine_Transform *pUVar4;
  UnityEngine_GUILayer *pUVar5;
  void *in_r2;
  void *method_01;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  UnityEngine_Vector3 UVar6;
  undefined8 extraout_d1;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  UnityEngine_Vector4 UVar9;
  undefined8 uVar12;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 uVar13;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar14;
  undefined8 unaff_d11;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 in_stack_ffffff10;
  void *in_stack_ffffff18;
  undefined4 uStack_e4;
  undefined1 auStack_dc [4];
  float fStack_d8;
  float afStack_d0 [3];
  float afStack_c4 [3];
  void *pvStack_b8;
  void *pvStack_b4;
  float fStack_b0;
  void *pvStack_ac;
  UnityEngine_Bounds UStack_a8;
  undefined8 uStack_90;
  undefined8 in_stack_ffffffac;
  void *in_stack_ffffffb4;
  float fStack_48;
  undefined1 auStack_44 [4];
  void *pvStack_40;
  undefined1 auStack_3c [4];
  void *pvStack_38;
  UnityEngine_Bounds UStack_30;
  
  UStack_30.m_Center.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_30.m_Center.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_30.m_Extents.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_30.m_Center.x = 0.0;
  UStack_30.m_Extents.z = 0.0;
  UStack_30.m_Extents.y = 0.0;
  get_bounds(&UStack_30,__this,in_r2);
  __this_00.m_Center.y = (float)&UStack_30;
  __this_00.m_Center.x = (float)auStack_3c;
  __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
  __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
  __this_00.m_Extents._4_8_ = in_stack_ffffffac;
  UnityEngine.Bounds::get_size(__this_00,in_stack_ffffffb4);
  if (__this->mPanel != (UIPanel *)0x0) {
    unaff_d8._0_4_ = (float)pvStack_38;
    iVar2 = UIPanel::get_clipping(__this->mPanel,(void *)0x0);
    if (iVar2 == 3) {
      if (__this->mPanel == (UIPanel *)0x0) goto LAB_00035394;
      auVar7._0_8_ = UIPanel::get_clipSoftness((UIPanel *)auStack_44,__this->mPanel);
      auVar7._8_8_ = extraout_d1;
      auVar8._4_12_ = auVar7._4_12_;
      auVar8._0_4_ = pvStack_40;
      uVar16 = FloatVectorAdd(auVar8._0_8_,auVar8._0_8_,2);
      unaff_d8 = FloatVectorAdd(unaff_d8,uVar16,2);
    }
    if (__this->mPanel != (UIPanel *)0x0) {
      UIPanel::get_clipRange((UIPanel *)(auStack_44 + -0x10),__this->mPanel);
      return fStack_48 < (float)unaff_d8;
    }
  }
LAB_00035394:
  __this_05 = (UIDraggablePanel *)func_0x00e899f0();
  uStack_90 = unaff_d8;
  if (cRam0141bea4 == '\0') {
    uVar3 = func_0x00e8e864(0x80000071);
    *(undefined4 *)PTR_DAT_0127c698 = uVar3;
    cRam0141bea4 = '\x01';
  }
  UStack_a8.m_Center.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_a8.m_Center.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_a8.m_Extents.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_a8.m_Center.x = 0.0;
  UStack_a8.m_Extents.z = 0.0;
  UStack_a8.m_Extents.y = 0.0;
  if (__this_05->disableDragIfFits == false) {
    return true;
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this_05->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    method_00 = (UIPanel *)
                UnityEngine.Component::GetComponent<GUILayer>
                          ((UnityEngine_Component *)__this_05,*(void **)PTR_DAT_0127c698);
    __this_05->mPanel = method_00;
  }
  else {
    method_00 = __this_05->mPanel;
  }
  if (method_00 == (UIPanel *)0x0) {
    __this_06 = (UnityEngine_Component *)func_0x00e899f0();
    if (cRam0141bea8 == '\0') {
      uVar3 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar3;
      cRam0141bea8 = '\x01';
    }
    pUVar4 = UnityEngine.Component::get_transform(__this_06,(void *)0x0);
    __this_06[5].m_UnityRuntimeReferenceData.cachedPtr = pUVar4;
    pUVar5 = UnityEngine.Component::GetComponent<GUILayer>(__this_06,*(void **)PTR_DAT_0127c698);
    __this_06[6].klass = pUVar5;
    return SUB41(pUVar5,0);
  }
  UVar9 = UIPanel::get_clipRange((UIPanel *)&pvStack_b8,method_00);
  uVar13 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvStack_b8);
  uVar16 = CONCAT44(SUB84(unaff_d8,4),pvStack_b4);
  get_bounds(&UStack_a8,__this_05,method_01);
  if (fStack_b0 == 0.0) {
    iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uVar15 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
  }
  else {
    uVar15 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fStack_b0),
                             0x3f0000003f000000,2,0x20);
  }
  if ((float)pvStack_ac == 0.0) {
    iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar14 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
  }
  else {
    uVar14 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvStack_ac),
                             0x3f0000003f000000,2,0x20);
  }
  bVar1 = UnityEngine.Mathf::Approximately((void *)0x0,UVar9.x,UVar9.y,(void *)(__this_05->scale).x)
  ;
  uVar12 = UVar9._0_8_;
  if (!bVar1) {
    __this_01.m_Center.y = (float)&UStack_a8;
    __this_01.m_Center.x = (float)afStack_c4;
    __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
    __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
    __this_01.m_Extents.y = (float)(int)in_stack_ffffff10;
    __this_01.m_Extents.z = (float)(int)((ulonglong)in_stack_ffffff10 >> 0x20);
    UnityEngine.Bounds::get_min(__this_01,in_stack_ffffff18);
    uVar12 = FloatVectorSub(uVar13,uVar15,2,0x20);
    if (afStack_c4[0] < (float)uVar12) {
      return true;
    }
    __this_02.m_Center.y = (float)&UStack_a8;
    __this_02.m_Center.x = (float)afStack_d0;
    __this_02.m_Center.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
    __this_02.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
    __this_02.m_Extents.y = (float)(int)in_stack_ffffff10;
    __this_02.m_Extents.z = (float)(int)((ulonglong)in_stack_ffffff10 >> 0x20);
    UVar6 = UnityEngine.Bounds::get_max(__this_02,in_stack_ffffff18);
    auVar10._0_8_ = UVar6._0_8_;
    auVar10._8_8_ = FloatVectorAdd(uVar13,uVar15,2);
    auVar11._4_12_ = auVar10._4_12_;
    auVar11._0_4_ = afStack_d0[0];
    uVar12 = auVar11._0_8_;
    if ((float)auVar10._8_8_ < afStack_d0[0]) {
      return true;
    }
  }
  bVar1 = UnityEngine.Mathf::Approximately
                    ((void *)0x0,(float)uVar12,(float)((ulonglong)uVar12 >> 0x20),
                     (void *)(__this_05->scale).y);
  if (bVar1) {
    return false;
  }
  __this_03.m_Center.y = (float)&UStack_a8;
  __this_03.m_Center.x = (float)auStack_dc;
  __this_03.m_Center.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
  __this_03.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
  __this_03.m_Extents.y = (float)(int)in_stack_ffffff10;
  __this_03.m_Extents.z = (float)(int)((ulonglong)in_stack_ffffff10 >> 0x20);
  UnityEngine.Bounds::get_min(__this_03,in_stack_ffffff18);
  uVar13 = FloatVectorSub(uVar16,uVar14,2,0x20);
  if ((float)uVar13 <= fStack_d8) {
    __this_04.m_Center.y = (float)&UStack_a8;
    __this_04.m_Center.x = (float)(auStack_dc + -0xc);
    __this_04.m_Center.z = (float)(int)((ulonglong)extraout_r3_03 << 0x20);
    __this_04.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_03 << 0x20) >> 0x20);
    __this_04.m_Extents.y = (float)(int)in_stack_ffffff10;
    __this_04.m_Extents.z = (float)(int)((ulonglong)in_stack_ffffff10 >> 0x20);
    UnityEngine.Bounds::get_max(__this_04,in_stack_ffffff18);
    uVar16 = FloatVectorAdd(uVar16,uVar14,2);
    if (uStack_e4 <= (float)uVar16) {
      return false;
    }
  }
  return true;
}



// bool UIDraggablePanel__get_shouldMove (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x31398

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDraggablePanel::get_shouldMove(UIDraggablePanel *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds __this_03;
  bool bVar1;
  undefined4 uVar2;
  UIPanel *method_00;
  int iVar3;
  UnityEngine_Component *__this_04;
  UnityEngine_Transform *pUVar4;
  UnityEngine_GUILayer *pUVar5;
  void *method_01;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Vector4 UVar7;
  undefined8 uVar10;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar13;
  undefined8 unaff_d11;
  undefined8 uVar14;
  undefined8 in_stack_ffffff60;
  void *in_stack_ffffff68;
  undefined4 uStack_94;
  undefined1 auStack_8c [4];
  float fStack_88;
  float afStack_80 [3];
  float afStack_74 [3];
  void *pvStack_68;
  void *pvStack_64;
  float fStack_60;
  void *pvStack_5c;
  UnityEngine_Bounds UStack_58;
  
  if (cRam0141bea4 == '\0') {
    uVar2 = func_0x00e8e864(0x80000071);
    *(undefined4 *)PTR_DAT_0127c698 = uVar2;
    cRam0141bea4 = '\x01';
  }
  UStack_58.m_Center.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_58.m_Center.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_58.m_Extents.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_58.m_Center.x = 0.0;
  UStack_58.m_Extents.z = 0.0;
  UStack_58.m_Extents.y = 0.0;
  if (__this->disableDragIfFits == false) {
    return true;
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    method_00 = (UIPanel *)
                UnityEngine.Component::GetComponent<GUILayer>
                          ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c698);
    __this->mPanel = method_00;
  }
  else {
    method_00 = __this->mPanel;
  }
  if (method_00 == (UIPanel *)0x0) {
    __this_04 = (UnityEngine_Component *)func_0x00e899f0();
    if (cRam0141bea8 == '\0') {
      uVar2 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar2;
      cRam0141bea8 = '\x01';
    }
    pUVar4 = UnityEngine.Component::get_transform(__this_04,(void *)0x0);
    __this_04[5].m_UnityRuntimeReferenceData.cachedPtr = pUVar4;
    pUVar5 = UnityEngine.Component::GetComponent<GUILayer>(__this_04,*(void **)PTR_DAT_0127c698);
    __this_04[6].klass = pUVar5;
    return SUB41(pUVar5,0);
  }
  UVar7 = UIPanel::get_clipRange((UIPanel *)&pvStack_68,method_00);
  uVar11 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvStack_68);
  uVar12 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvStack_64);
  get_bounds(&UStack_58,__this,method_01);
  if (fStack_60 == 0.0) {
    iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uVar14 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  }
  else {
    uVar14 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fStack_60),
                             0x3f0000003f000000,2,0x20);
  }
  if ((float)pvStack_5c == 0.0) {
    iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar13 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  }
  else {
    uVar13 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvStack_5c),
                             0x3f0000003f000000,2,0x20);
  }
  bVar1 = UnityEngine.Mathf::Approximately((void *)0x0,UVar7.x,UVar7.y,(void *)(__this->scale).x);
  uVar10 = UVar7._0_8_;
  if (!bVar1) {
    __this_00.m_Center.y = (float)&UStack_58;
    __this_00.m_Center.x = (float)afStack_74;
    __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    __this_00.m_Extents.y = (float)(int)in_stack_ffffff60;
    __this_00.m_Extents.z = (float)(int)((ulonglong)in_stack_ffffff60 >> 0x20);
    UnityEngine.Bounds::get_min(__this_00,in_stack_ffffff68);
    uVar10 = FloatVectorSub(uVar11,uVar14,2,0x20);
    if (afStack_74[0] < (float)uVar10) {
      return true;
    }
    __this_01.m_Center.y = (float)&UStack_58;
    __this_01.m_Center.x = (float)afStack_80;
    __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
    __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
    __this_01.m_Extents.y = (float)(int)in_stack_ffffff60;
    __this_01.m_Extents.z = (float)(int)((ulonglong)in_stack_ffffff60 >> 0x20);
    UVar6 = UnityEngine.Bounds::get_max(__this_01,in_stack_ffffff68);
    auVar8._0_8_ = UVar6._0_8_;
    auVar8._8_8_ = FloatVectorAdd(uVar11,uVar14,2);
    auVar9._4_12_ = auVar8._4_12_;
    auVar9._0_4_ = afStack_80[0];
    uVar10 = auVar9._0_8_;
    if ((float)auVar8._8_8_ < afStack_80[0]) {
      return true;
    }
  }
  bVar1 = UnityEngine.Mathf::Approximately
                    ((void *)0x0,(float)uVar10,(float)((ulonglong)uVar10 >> 0x20),
                     (void *)(__this->scale).y);
  if (bVar1) {
    return false;
  }
  __this_02.m_Center.y = (float)&UStack_58;
  __this_02.m_Center.x = (float)auStack_8c;
  __this_02.m_Center.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
  __this_02.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
  __this_02.m_Extents.y = (float)(int)in_stack_ffffff60;
  __this_02.m_Extents.z = (float)(int)((ulonglong)in_stack_ffffff60 >> 0x20);
  UnityEngine.Bounds::get_min(__this_02,in_stack_ffffff68);
  uVar11 = FloatVectorSub(uVar12,uVar13,2,0x20);
  if ((float)uVar11 <= fStack_88) {
    __this_03.m_Center.y = (float)&UStack_58;
    __this_03.m_Center.x = (float)(auStack_8c + -0xc);
    __this_03.m_Center.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
    __this_03.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
    __this_03.m_Extents.y = (float)(int)in_stack_ffffff60;
    __this_03.m_Extents.z = (float)(int)((ulonglong)in_stack_ffffff60 >> 0x20);
    UnityEngine.Bounds::get_max(__this_03,in_stack_ffffff68);
    uVar12 = FloatVectorAdd(uVar12,uVar13,2);
    if (uStack_94 <= (float)uVar12) {
      return false;
    }
  }
  return true;
}



// void UIDraggablePanel__Awake (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x31538

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::Awake(UIDraggablePanel *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_Transform *pUVar2;
  UIPanel *pUVar3;
  
  if (cRam0141bea8 == '\0') {
    uVar1 = func_0x00e8e864(0x80000071);
    *(undefined4 *)PTR_DAT_0127c698 = uVar1;
    cRam0141bea8 = '\x01';
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar2;
  pUVar3 = (UIPanel *)
           UnityEngine.Component::GetComponent<GUILayer>
                     ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c698);
  __this->mPanel = pUVar3;
  return;
}



// void UIDraggablePanel__Start (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x3158c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::Start(UIDraggablePanel *__this,void *method)

{
  UnityEngine_Bounds *pUVar1;
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds __this_03;
  UnityEngine_Bounds __this_04;
  UnityEngine_Bounds __this_05;
  undefined1 auVar2 [16];
  undefined *puVar3;
  System_Collections_Specialized_OrderedDictionary *pSVar4;
  bool bVar5;
  undefined4 uVar6;
  System_Delegate *pSVar7;
  UIDraggablePanel *pUVar8;
  int iVar9;
  float extraout_r0;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  UISprite *pUVar10;
  UnityEngine_GameObject *pUVar11;
  float extraout_r0_03;
  UnityEngine_Component *__this_06;
  UnityEngine_GUILayer *x;
  float extraout_r0_04;
  uint uVar12;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar13;
  int extraout_r2_03;
  int extraout_r2_04;
  void *method_01;
  int extraout_r2_05;
  void *method_02;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  uint extraout_r3_04;
  UIScrollBar_OnScrollBarChange *pUVar14;
  UIScrollBar *pUVar15;
  System_Collections_Specialized_OrderedDictionary *pSVar16;
  UnityEngine_Transform *__this_07;
  System_Collections_Specialized_OrderedDictionary *pSVar17;
  undefined4 *puVar18;
  void *pvVar19;
  UIPanel *method_03;
  float extraout_s0;
  float value;
  UnityEngine_Vector2 UVar20;
  UnityEngine_Vector3 UVar21;
  undefined1 extraout_var [12];
  undefined1 auVar22 [16];
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  undefined1 auVar23 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar31 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Color value_00;
  UnityEngine_Vector2 max;
  undefined1 extraout_var_03 [12];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined4 extraout_s3;
  float strength;
  undefined4 extraout_s3_00;
  UnityEngine_Vector4 UVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  undefined8 unaff_d8;
  undefined8 uVar32;
  undefined8 uVar33;
  float fVar34;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar35;
  undefined8 uVar36;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  void *pvStackY_138;
  void *pvStackY_134;
  void *apvStackY_128 [3];
  undefined1 auStackY_11c [12];
  void *in_stack_fffffef0;
  System_Collections_Specialized_OrderedDictionary *pSVar37;
  float in_stack_fffffef4;
  void *in_stack_fffffef8;
  void *pvStack_104;
  System_Collections_Specialized_OrderedDictionary *pSStack_100;
  UnityEngine_Bounds *pUStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  void *in_stack_ffffff10;
  void *in_stack_ffffff14;
  void *pvVar38;
  void *in_stack_ffffff18;
  System_Collections_Specialized_OrderedDictionary *pSStack_e4;
  void *pvStack_e0;
  UnityEngine_Transform *pUStack_dc;
  UnityEngine_Camera *pUStack_d8;
  void *pvStack_d4;
  void *apvStack_d0 [2];
  System_Collections_Specialized_OrderedDictionary *pSStack_c8;
  UnityEngine_Transform UStack_c4;
  void *pvStack_b4;
  System_Collections_Specialized_OrderedDictionary *pSStack_b0;
  void *pvStack_ac;
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [4];
  System_Collections_Specialized_OrderedDictionary *pSStack_a0;
  undefined1 auStack_9c [24];
  void *pvStack_84;
  void *pvStack_80;
  UnityEngine_Transform *pUStack_7c;
  UnityEngine_Camera *pUStack_78;
  void *pvStack_74;
  System_Collections_Specialized_OrderedDictionary *pSStack_54;
  void *pvStack_50;
  System_Collections_Specialized_OrderedDictionary *pSStack_4c;
  
  if (cRam0141beac == '\0') {
    uVar6 = func_0x00e8e7f8(0x4b);
    *(undefined4 *)PTR_DAT_0127c7e4 = uVar6;
    uVar6 = func_0x00e8e864(0x72);
    *(undefined4 *)PTR_DAT_0127c80c = uVar6;
    uVar6 = func_0x00e8e864(0x73);
    *(undefined4 *)PTR_DAT_0127c810 = uVar6;
    cRam0141beac = '\x01';
    in_r2 = extraout_r2;
  }
  UpdateScrollbars(__this,true,in_r2);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->horizontalScrollBar,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  puVar3 = PTR_DAT_0127c7e4;
  if (bVar5) {
    pUVar15 = __this->horizontalScrollBar;
    if (pUVar15 != (UIScrollBar *)0x0) {
      pUVar14 = pUVar15->onChange;
      puVar18 = *(undefined4 **)PTR_DAT_0127c80c;
      pSVar7 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7e4);
      pSVar7->method_ptr = (void *)*puVar18;
      pSVar7->m_target = __this;
      pSVar7->method = puVar18;
      pSVar7 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar14,pSVar7,(void *)0x0);
      uVar36 = func_0x00031b08(pSVar7,*(undefined4 *)puVar3);
      pUVar15->onChange = (UIScrollBar_OnScrollBarChange *)uVar36;
      pUVar15 = __this->horizontalScrollBar;
      if ((__this->showScrollBars == 0) ||
         (bVar5 = get_shouldMoveHorizontally(__this,(void *)((ulonglong)uVar36 >> 0x20)), bVar5)) {
        fVar34 = 1.0;
      }
      else {
        fVar34 = 0.0;
      }
      if (pUVar15 != (UIScrollBar *)0x0) {
        UIScrollBar::set_alpha(pUVar15,fVar34,(void *)fVar34);
        goto LAB_0003567a;
      }
    }
  }
  else {
LAB_0003567a:
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->verticalScrollBar,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    puVar3 = PTR_DAT_0127c7e4;
    if (!bVar5) {
      return;
    }
    pUVar15 = __this->verticalScrollBar;
    if (pUVar15 != (UIScrollBar *)0x0) {
      pUVar14 = pUVar15->onChange;
      puVar18 = *(undefined4 **)PTR_DAT_0127c810;
      pSVar7 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7e4);
      pSVar7->method_ptr = (void *)*puVar18;
      pSVar7->m_target = __this;
      pSVar7->method = puVar18;
      pSVar7 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar14,pSVar7,(void *)0x0);
      uVar36 = func_0x00031b08(pSVar7,*(undefined4 *)puVar3);
      auVar22._12_4_ = 0;
      auVar22._0_12_ = extraout_var;
      auVar22 = auVar22 << 0x20;
      pUVar15->onChange = (UIScrollBar_OnScrollBarChange *)uVar36;
      pUVar15 = __this->verticalScrollBar;
      if ((__this->showScrollBars == 0) ||
         (bVar5 = get_shouldMoveVertically(__this,(void *)((ulonglong)uVar36 >> 0x20)), bVar5)) {
        value_00._8_8_ = auVar22._8_8_;
        value_00.r = 1.0;
        value_00.g = 1.0;
      }
      else {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = auVar22._8_8_;
        value_00 = (UnityEngine_Color)(auVar2 << 0x40);
      }
      if (pUVar15 != (UIScrollBar *)0x0) {
        if (cRam0141bf4c == '\0') {
          uVar6 = func_0x00e8e7f8(0x37);
          value_00.g = (float)extraout_var_01._0_4_;
          value_00.b = (float)extraout_var_01._4_4_;
          value_00.a = (float)extraout_var_01._8_4_;
          value_00.r = extraout_s0;
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
          cRam0141bf4c = '\x01';
        }
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar15->mFG,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar5) {
          pUVar10 = pUVar15->mFG;
          if (pUVar10 != (UISprite *)0x0) {
            UIWidget::set_color((UIWidget *)pUVar10,value_00,(void *)(pUVar10->mColor).r);
            if (pUVar15->mFG != (UISprite *)0x0) {
              pUVar11 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar15->mFG,(void *)0x0);
              auVar31 = value_00._4_12_;
              if (pUVar15->mFG != (UISprite *)0x0) {
                fVar34 = (pUVar15->mFG->mColor).a;
                if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  auVar31 = extraout_var_02;
                }
                if (pUVar11 != (UnityEngine_GameObject *)0x0) {
                  value_00.g = (float)auVar31._0_4_;
                  value_00.b = (float)auVar31._4_4_;
                  value_00.a = (float)auVar31._8_4_;
                  value_00.r = 0.001;
                  UnityEngine.GameObject::SetActive(pUVar11,0.001 < fVar34,(void *)0x0);
                  goto LAB_00035afc;
                }
              }
            }
          }
        }
        else {
LAB_00035afc:
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar15->mBG,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar5) {
            return;
          }
          pUVar10 = pUVar15->mBG;
          if (pUVar10 != (UISprite *)0x0) {
            UIWidget::set_color((UIWidget *)pUVar10,value_00,(void *)(pUVar10->mColor).r);
            if (pUVar15->mBG != (UISprite *)0x0) {
              pUVar11 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar15->mBG,(void *)0x0);
              if (pUVar15->mBG != (UISprite *)0x0) {
                fVar34 = (pUVar15->mBG->mColor).a;
                if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (pUVar11 != (UnityEngine_GameObject *)0x0) {
                  if (pcRam01423e94 == (code *)0x0) {
                    pcRam01423e94 =
                         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam01423e94)(pUVar11,0.001 < fVar34);
                  return;
                }
              }
            }
          }
        }
        uVar36 = func_0x00e899f0();
        pUVar8 = (UIDraggablePanel *)uVar36;
        pvStack_80 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        pUStack_7c = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        pUStack_78 = *(UnityEngine_Camera **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pUVar1 = (UnityEngine_Bounds *)(auStack_9c + 0x30);
        pSVar16 = (System_Collections_Specialized_OrderedDictionary *)0x0;
        pvStack_50 = (void *)0x0;
        pSStack_54 = (System_Collections_Specialized_OrderedDictionary *)0x0;
        pvStack_84 = (void *)0x0;
        pSStack_4c = (System_Collections_Specialized_OrderedDictionary *)0x0;
        pvStack_74 = (void *)0x0;
        method_03 = pUVar8->mPanel;
        get_bounds(pUVar1,pUVar8,(void *)(extraout_r2_04 + -0x83));
        __this_04.m_Extents.z = (float)in_stack_ffffff14;
        __this_04.m_Extents.y = (float)in_stack_ffffff10;
        __this_04.m_Center.y = (float)pUVar1;
        __this_04.m_Center.x = (float)(auStack_9c + 0xc);
        __this_04.m_Center.z = (float)(int)((ulonglong)extraout_r3_03 << 0x20);
        __this_04.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_03 << 0x20) >> 0x20);
        UVar21 = UnityEngine.Bounds::get_min(__this_04,in_stack_ffffff18);
        pvVar38 = (void *)0x0;
        UnityEngine.Vector2::op_Implicit(auStack_9c + 4,UVar21,(void *)0x0);
        get_bounds((UnityEngine_Bounds *)&pvStack_84,pUVar8,method_01);
        __this_05.m_Extents.z = (float)pvVar38;
        __this_05.m_Extents.y = (float)auStack_9c._20_4_;
        __this_05.m_Center.y = (float)&pvStack_84;
        __this_05.m_Center.x = (float)auStack_a4;
        __this_05.m_Center.z = (float)(int)((ulonglong)extraout_r3_04 << 0x20);
        __this_05.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_04 << 0x20) >> 0x20);
        UVar21 = UnityEngine.Bounds::get_max(__this_05,in_stack_ffffff18);
        UVar20 = UnityEngine.Vector2::op_Implicit(&pvStack_ac,UVar21,(void *)0x0);
        if (method_03 != (UIPanel *)0x0) {
          UVar21 = UIPanel::CalculateConstrainOffset
                             ((UIPanel *)&UStack_c4.m_UnityRuntimeReferenceData.cachedPtr,UVar20,max
                              ,method_03);
          pSStack_4c = pSStack_b0;
          pSStack_54 = UStack_c4.m_UnityRuntimeReferenceData.cachedPtr;
          pvStack_50 = pvStack_b4;
          UnityEngine.Vector3::get_magnitude(UVar21,&pSStack_54);
          auVar26._4_12_ = extraout_var_03;
          auVar26._0_4_ = 0x3a83126f;
          auVar27._0_8_ = auVar26._0_8_;
          auVar27._12_4_ = extraout_r0_03;
          auVar27._8_4_ = extraout_r0_03;
          if (0.001 < extraout_r0_03) {
            bVar5 = (int)((ulonglong)uVar36 >> 0x20) == 0;
            fVar34 = extraout_r0_03;
            if (bVar5) {
              fVar34 = (float)pUVar8->dragEffect;
            }
            if (bVar5 && fVar34 == 2.8026e-45) {
              if (pUVar8->mPanel != (UIPanel *)0x0) {
                pSVar16 = (System_Collections_Specialized_OrderedDictionary *)
                          UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pUVar8->mPanel,(void *)0x0);
                if (pUVar8->mTrans != (UnityEngine_Transform *)0x0) {
                  UVar21 = UnityEngine.Transform::get_localPosition(&UStack_c4,pUVar8->mTrans);
                  pSStack_e4 = pSStack_4c;
                  pvStack_e0 = (void *)0x0;
                  b_01.y = (float)extraout_s4;
                  b_01.x = (float)extraout_s3;
                  b_01.z = extraout_s5;
                  UVar21 = UnityEngine.Vector3::op_Addition(apvStack_d0,UVar21,b_01,(void *)0x0);
                  SpringPanel::Begin(pSStack_c8,(UnityEngine_GameObject *)pSVar16,UVar21,strength,
                                     apvStack_d0[0]);
                  return;
                }
              }
              goto LAB_00035ce0;
            }
            MoveRelative(pUVar8,auVar27._0_12_,pSStack_54);
            UnityEngine.Vector3::get_zero(&pUStack_dc,(void *)0x0);
            (pUVar8->mMomentum).z = (float)pvStack_d4;
            (pUVar8->mMomentum).x = (float)pUStack_dc;
            (pUVar8->mMomentum).y = (float)pUStack_d8;
            pUVar8->mScroll = 0.0;
          }
          return;
        }
LAB_00035ce0:
        uVar36 = func_0x00e899f0();
        uVar6 = (undefined4)((ulonglong)uVar36 >> 0x20);
        pUVar8 = (UIDraggablePanel *)uVar36;
        pvStack_f8 = (void *)((int)pSVar16 >> 9);
        pvStack_f4 = (void *)0x35ce5;
        __this_07 = pUVar8->mTrans;
        pSStack_100 = pSVar16;
        pUStack_fc = pUVar1;
        if (__this_07 != (UnityEngine_Transform *)0x0) {
          UVar21 = UnityEngine.Transform::get_localPosition
                             ((UnityEngine_Transform *)auStackY_11c,__this_07);
          b_02.y = (float)extraout_s4_00;
          b_02.x = (float)extraout_s3_00;
          b_02.z = extraout_s5_00;
          UVar21 = UnityEngine.Vector3::op_Addition(apvStackY_128,UVar21,b_02,(void *)0x0);
          UnityEngine.Transform::set_localPosition(__this_07,UVar21,apvStackY_128[0]);
          if (pUVar8->mPanel != (UIPanel *)0x0) {
            UVar28 = UIPanel::get_clipRange((UIPanel *)&pvStackY_138,pUVar8->mPanel);
            if (pUVar8->mPanel != (UIPanel *)0x0) {
              auVar29._4_12_ = UVar28._4_12_;
              auVar29._0_4_ = pvStackY_138;
              auVar30._12_4_ = UVar28.w;
              auVar30._0_8_ = auVar29._0_8_;
              auVar30._8_4_ = pvStackY_134;
              UVar28._0_8_ = FloatVectorSub(auVar30._0_8_,CONCAT44(uVar6,uVar6),2,0x20);
              UVar28._8_8_ = FloatVectorSub(auVar30._8_8_,
                                            CONCAT44(extraout_r2_05 + -0x83,extraout_r2_05 + -0x83),
                                            2,0x20);
              UIPanel::set_clipRange(pUVar8->mPanel,UVar28,(void *)UVar28._0_8_);
              UpdateScrollbars(pUVar8,false,method_02);
              return;
            }
          }
        }
        __this_06 = (UnityEngine_Component *)func_0x00e899f0();
        if (cRam0141beb0 == '\x01') {
          pvVar38 = *(void **)PTR_DAT_0127c66c;
        }
        else {
          pvVar38 = (void *)func_0x00e8e864(0x80000074);
          *(void **)PTR_DAT_0127c66c = pvVar38;
          cRam0141beb0 = '\x01';
        }
        x = UnityEngine.Component::GetComponent<GUILayer>(__this_06,pvVar38);
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (!bVar5) {
          return;
        }
        if (x != (UnityEngine_GUILayer *)0x0) {
          if (pcRam01424934 == (code *)0x0) {
            pcRam01424934 =
                 (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01424934)(x,0);
          return;
        }
        pUVar15 = (UIScrollBar *)func_0x00e899f0();
        UnityEngine.Mathf::Clamp01((void *)0x0,value,method_00);
        if (pUVar15->mSize == extraout_r0_04) {
          return;
        }
        pUVar15->mSize = extraout_r0_04;
        pUVar15->mIsDirty = true;
        pUVar14 = pUVar15->onChange;
        if (pUVar14 == (UIScrollBar_OnScrollBarChange *)0x0) {
          return;
        }
        if ((UIScrollBar_OnScrollBarChange *)pUVar14->prev != (UIScrollBar_OnScrollBarChange *)0x0)
        {
          UIScrollBar.OnScrollBarChange::Invoke
                    ((UIScrollBar_OnScrollBarChange *)pUVar14->prev,pUVar15,(void *)0x0);
        }
        func_0x00e972ec(pUVar14->method);
        uVar12 = func_0x00e90ab4(pUVar14->method);
        pvVar38 = pUVar14->m_target;
        if ((pvVar38 != (void *)0x0) && (uVar12 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00039fb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pUVar14->method_ptr)(0,pvVar38,pUVar15,pUVar14->method);
          return;
        }
        if ((pvVar38 == (void *)0x0 & uVar12) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00039fd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pUVar14->method_ptr)(pvVar38,pUVar15,pUVar14->method);
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x00039fca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pUVar14->method_ptr)(pUVar15,pUVar14->method);
        return;
      }
    }
  }
  uVar36 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar36 >> 0x20);
  pUVar8 = (UIDraggablePanel *)uVar36;
  pSStack_54 = (System_Collections_Specialized_OrderedDictionary *)((ulonglong)unaff_d11 >> 0x20);
  pSVar16 = pSStack_54;
  pvStack_50 = (void *)unaff_d12;
  pSStack_4c = (System_Collections_Specialized_OrderedDictionary *)((ulonglong)unaff_d12 >> 0x20);
  pSVar4 = pSStack_4c;
  pvStack_84 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_80 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_7c = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auStack_9c._20_4_ = (void *)0x0;
  pvStack_74 = (void *)0x0;
  pUStack_78 = (UnityEngine_Camera *)0x0;
  bVar5 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar8->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar5) {
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8->horizontalScrollBar,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar38 = extraout_r1;
    pvVar13 = extraout_r2_00;
    if ((!bVar5) &&
       (bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar8->verticalScrollBar,
                           (UnityEngine_Object *)0x0,(void *)0x0), pvVar38 = extraout_r1_00,
       pvVar13 = extraout_r2_01, !bVar5)) {
      if (iVar9 == 1) {
        pUVar8->mCalculatedBounds = false;
        return;
      }
      return;
    }
    if (iVar9 == 1) {
      pUVar8->mCalculatedBounds = false;
      bVar5 = get_shouldMove(pUVar8,pvVar38);
      pUVar8->mShouldMove = bVar5;
      pvVar13 = extraout_r2_02;
    }
    pUVar1 = (UnityEngine_Bounds *)(auStack_9c + 0x14);
    get_bounds(pUVar1,pUVar8,pvVar13);
    __this_00.m_Extents.z = in_stack_fffffef4;
    __this_00.m_Extents.y = (float)in_stack_fffffef0;
    __this_00.m_Center.y = (float)pUVar1;
    __this_00.m_Center.x = (float)(auStack_9c + 8);
    __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    UVar21 = UnityEngine.Bounds::get_min(__this_00,in_stack_fffffef8);
    fVar34 = 0.0;
    UnityEngine.Vector2::op_Implicit(auStack_9c,UVar21,(void *)0x0);
    pvStack_104 = (void *)auStack_9c._4_4_;
    __this_01.m_Extents.z = fVar34;
    __this_01.m_Extents.y = (float)auStack_9c._16_4_;
    __this_01.m_Center.y = (float)pUVar1;
    __this_01.m_Center.x = (float)auStack_a8;
    __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
    __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
    UVar21 = UnityEngine.Bounds::get_max(__this_01,in_stack_fffffef8);
    pvVar38 = (void *)0x0;
    UnityEngine.Vector2::op_Implicit(&pSStack_b0,UVar21,(void *)0x0);
    if (pUVar8->mPanel == (UIPanel *)0x0) goto LAB_00035a26;
    iVar9 = UIPanel::get_clipping(pUVar8->mPanel,(void *)0x0);
    pvVar13 = (void *)auStack_9c._0_4_;
    pSVar17 = pSStack_b0;
    pvVar19 = pvStack_ac;
    pSVar37 = pSStack_a0;
    if (iVar9 == 3) {
      if (pUVar8->mPanel == (UIPanel *)0x0) goto LAB_00035a26;
      UVar20 = UIPanel::get_clipSoftness
                         ((UIPanel *)&UStack_c4.m_UnityRuntimeReferenceData.cachedPtr,pUVar8->mPanel
                         );
      UVar20 = UnityEngine.Vector2::op_Subtraction(&UStack_c4.monitor,UVar20,b,(void *)0x0);
      pvStack_104 = (void *)UStack_c4.m_UnityRuntimeReferenceData.instanceID;
      in_stack_fffffef8 = (void *)0x0;
      UnityEngine.Vector2::op_Addition(&pSStack_c8,UVar20,b_00,(void *)0x0);
      pvVar13 = UStack_c4.monitor;
      pSVar17 = pSStack_c8;
      pvVar19 = UStack_c4.klass;
      pSVar37 = UStack_c4.m_UnityRuntimeReferenceData.cachedPtr;
      pvVar38 = pvStack_b4;
    }
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8->horizontalScrollBar,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      unaff_d10 = CONCAT44(pSVar17,pSVar17);
      if ((float)pvVar13 < (float)pSVar17) {
        if (pUVar8->mPanel == (UIPanel *)0x0) goto LAB_00035a26;
        UIPanel::get_clipRange((UIPanel *)&pUStack_d8,pUVar8->mPanel);
        uVar33 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pUStack_d8);
        __this_02.m_Extents.z = (float)pvVar38;
        __this_02.m_Extents.y = (float)pSVar37;
        __this_02.m_Center.y = (float)(auStack_9c + 0x14);
        __this_02.m_Center.x = (float)&pSStack_e4;
        __this_02.m_Center.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
        __this_02.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_min(__this_02,in_stack_fffffef8);
        __this_03.m_Extents.z = (float)pvVar38;
        __this_03.m_Extents.y = (float)pSVar37;
        __this_03.m_Center.y = (float)(auStack_9c + 0x14);
        __this_03.m_Center.x = (float)(apvStack_d0 + -8);
        __this_03.m_Center.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
        __this_03.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_max(__this_03,in_stack_fffffef8);
        uVar32 = FloatVectorSub(unaff_d10,CONCAT44(pvVar13,pvVar13),2,0x20);
        unaff_d10 = CONCAT44(pSVar17,in_stack_ffffff10);
        uVar35 = FloatVectorMult(CONCAT44(pSVar16,apvStack_d0[0]),0x3f0000003f000000,2,0x20);
        uVar36 = FloatVectorSub(uVar33,uVar35,2,0x20);
        uVar36 = FloatVectorSub(uVar36,CONCAT44(pSVar4,pSStack_e4),2,0x20);
        fVar34 = (float)uVar36 / (float)uVar32;
        UnityEngine.Mathf::Clamp01((void *)0x0,fVar34,(void *)fVar34);
        uVar36 = FloatVectorSub(unaff_d10,uVar35,2,0x20);
        uVar36 = FloatVectorSub(uVar36,uVar33,2,0x20);
        fVar34 = (float)uVar36 / (float)uVar32;
        UnityEngine.Mathf::Clamp01((void *)0x0,fVar34,(void *)fVar34);
        pUVar8->mIgnoreCallbacks = true;
        if (pUVar8->horizontalScrollBar == (UIScrollBar *)0x0) goto LAB_00035a26;
        uVar33 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                                CONCAT44(extraout_r0_00,extraout_r0_00),2);
        uVar36 = FloatVectorSub(0x3f8000003f800000,uVar33,2,0x20);
        UIScrollBar::set_barSize(pUVar8->horizontalScrollBar,(float)uVar36,(void *)(float)uVar36);
        if ((float)uVar33 <= 0.001) {
          fVar34 = 0.0;
        }
        else {
          fVar34 = extraout_r0 / (float)uVar33;
        }
        if (pUVar8->horizontalScrollBar == (UIScrollBar *)0x0) goto LAB_00035a26;
        UIScrollBar::set_scrollValue(pUVar8->horizontalScrollBar,fVar34,(void *)fVar34);
        pUVar8->mIgnoreCallbacks = false;
      }
    }
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8->verticalScrollBar,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      if ((float)pvStack_104 < (float)pvVar19) {
        if (pUVar8->mPanel != (UIPanel *)0x0) {
          UVar28 = UIPanel::get_clipRange((UIPanel *)&pSStack_100,pUVar8->mPanel);
          auVar23._4_12_ = UVar28._4_12_;
          auVar23._0_4_ = pvStack_f4;
          uVar33 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pUStack_fc);
          uVar32 = FloatVectorSub(CONCAT44(pvVar19,pvVar19),CONCAT44(pvStack_104,pvStack_104),2,0x20
                                 );
          uVar35 = FloatVectorMult(auVar23._0_8_,0x3f0000003f000000,2,0x20);
          uVar36 = FloatVectorSub(uVar33,uVar35,2,0x20);
          uVar36 = FloatVectorSub(uVar36,CONCAT44(pvStack_104,pvStack_104),2,0x20);
          fVar34 = (float)uVar36 / (float)uVar32;
          UnityEngine.Mathf::Clamp01((void *)0x0,fVar34,(void *)fVar34);
          uVar36 = FloatVectorSub(CONCAT44(pvVar19,pvVar19),uVar35,2,0x20);
          uVar36 = FloatVectorSub(uVar36,uVar33,2,0x20);
          fVar34 = (float)uVar36 / (float)uVar32;
          UnityEngine.Mathf::Clamp01((void *)0x0,fVar34,(void *)fVar34);
          pUVar8->mIgnoreCallbacks = true;
          if (pUVar8->verticalScrollBar != (UIScrollBar *)0x0) {
            uVar36 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                    CONCAT44(extraout_r0_02,extraout_r0_02),2);
            auVar24._8_8_ = extraout_var_00._4_8_;
            auVar24._0_8_ = FloatVectorSub(0x3f8000003f800000,uVar36,2,0x20);
            UIScrollBar::set_barSize
                      (pUVar8->verticalScrollBar,(float)auVar24._0_8_,(void *)(float)auVar24._0_8_);
            auVar25._4_12_ = auVar24._4_12_;
            if ((float)uVar36 <= 0.001) {
              fVar34 = 0.0;
            }
            else {
              auVar25._0_4_ = extraout_r0_01 / (float)uVar36;
              uVar36 = FloatVectorSub(0x3f8000003f800000,auVar25._0_8_,2,0x20);
              fVar34 = (float)uVar36;
            }
            if (pUVar8->verticalScrollBar != (UIScrollBar *)0x0) {
              UIScrollBar::set_scrollValue(pUVar8->verticalScrollBar,fVar34,(void *)fVar34);
              pUVar8->mIgnoreCallbacks = false;
              return;
            }
          }
        }
LAB_00035a26:
        uVar36 = func_0x00e899f0();
        iVar9 = (int)uVar36;
        *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(extraout_r2_03 + -0x83);
        *(int *)(iVar9 + 0x10) = (int)((ulonglong)uVar36 >> 0x20);
        *(undefined4 **)(iVar9 + 0x14) = (undefined4 *)(extraout_r2_03 + -0x83);
        return;
      }
    }
  }
  return;
}



// void UIDraggablePanel__UpdateScrollbars (UIDraggablePanel_o* __this, bool recalculateBounds, const MethodInfo* method);
// RVA 0x31718

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::UpdateScrollbars
               (UIDraggablePanel *__this,bool recalculateBounds,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds __this_03;
  bool bVar1;
  int iVar2;
  float extraout_r0;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *pvVar3;
  int extraout_r2_02;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  System_Collections_Specialized_OrderedDictionary *pSVar4;
  void *pvVar5;
  float fVar6;
  UnityEngine_Vector2 UVar7;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  UnityEngine_Vector4 UVar9;
  undefined1 auVar10 [16];
  undefined1 extraout_var [12];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 unaff_d8;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 in_stack_ffffff10;
  System_Collections_Specialized_OrderedDictionary *pSVar17;
  undefined4 in_stack_ffffff14;
  undefined4 uVar18;
  void *pvVar19;
  void *in_stack_ffffff18;
  void *pvStack_e4;
  undefined1 auStack_e0 [4];
  void *pvStack_dc;
  void *pvStack_d4;
  undefined4 auStack_d0 [3];
  int aiStack_c4 [3];
  void *apvStack_b8 [2];
  float fStack_b0;
  System_Collections_Specialized_OrderedDictionary *pSStack_a8;
  void *pvStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  System_Collections_Specialized_OrderedDictionary *pSStack_98;
  void *pvStack_94;
  System_Collections_Specialized_OrderedDictionary *pSStack_90;
  void *pvStack_8c;
  undefined1 auStack_88 [8];
  System_Collections_Specialized_OrderedDictionary *pSStack_80;
  void *pvStack_7c;
  void *pvStack_78;
  undefined1 auStack_74 [8];
  void *pvStack_6c;
  UnityEngine_Bounds UStack_68;
  
  UStack_68.m_Center.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_68.m_Center.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_68.m_Extents.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_68.m_Center.x = 0.0;
  UStack_68.m_Extents.z = 0.0;
  UStack_68.m_Extents.y = 0.0;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->horizontalScrollBar,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar19 = extraout_r1;
    pvVar3 = extraout_r2;
    if ((!bVar1) &&
       (bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->verticalScrollBar,
                           (UnityEngine_Object *)0x0,(void *)0x0), pvVar19 = extraout_r1_00,
       pvVar3 = extraout_r2_00, !bVar1)) {
      if (recalculateBounds) {
        __this->mCalculatedBounds = false;
        return;
      }
      return;
    }
    if (recalculateBounds) {
      __this->mCalculatedBounds = false;
      bVar1 = get_shouldMove(__this,pvVar19);
      __this->mShouldMove = bVar1;
      pvVar3 = extraout_r2_01;
    }
    get_bounds(&UStack_68,__this,pvVar3);
    __this_00.m_Extents.z = (float)in_stack_ffffff14;
    __this_00.m_Extents.y = (float)in_stack_ffffff10;
    __this_00.m_Center.y = (float)&UStack_68;
    __this_00.m_Center.x = (float)auStack_74;
    __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    UVar8 = UnityEngine.Bounds::get_min(__this_00,in_stack_ffffff18);
    uVar18 = 0;
    UnityEngine.Vector2::op_Implicit(&pvStack_7c,UVar8,(void *)0x0);
    pvStack_e4 = pvStack_78;
    __this_01.m_Extents.z = (float)uVar18;
    __this_01.m_Extents.y = (float)pvStack_6c;
    __this_01.m_Center.y = (float)&UStack_68;
    __this_01.m_Center.x = (float)auStack_88;
    __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
    __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
    UVar8 = UnityEngine.Bounds::get_max(__this_01,in_stack_ffffff18);
    pvVar19 = (void *)0x0;
    UnityEngine.Vector2::op_Implicit(&pSStack_90,UVar8,(void *)0x0);
    if (__this->mPanel == (UIPanel *)0x0) goto LAB_00035a26;
    iVar2 = UIPanel::get_clipping(__this->mPanel,(void *)0x0);
    pvVar3 = pvStack_7c;
    pSVar4 = pSStack_90;
    pvVar5 = pvStack_8c;
    pSVar17 = pSStack_80;
    if (iVar2 == 3) {
      if (__this->mPanel == (UIPanel *)0x0) goto LAB_00035a26;
      UVar7 = UIPanel::get_clipSoftness((UIPanel *)&pSStack_98,__this->mPanel);
      UVar7 = UnityEngine.Vector2::op_Subtraction(&pvStack_a0,UVar7,b,(void *)0x0);
      pvStack_e4 = pvStack_9c;
      in_stack_ffffff18 = (void *)0x0;
      UnityEngine.Vector2::op_Addition(&pSStack_a8,UVar7,b_00,(void *)0x0);
      pvVar3 = pvStack_a0;
      pSVar4 = pSStack_a8;
      pvVar5 = pvStack_a4;
      pSVar17 = pSStack_98;
      pvVar19 = pvStack_94;
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->horizontalScrollBar,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      unaff_d10 = CONCAT44(pSVar4,pSVar4);
      if ((float)pvVar3 < (float)pSVar4) {
        if (__this->mPanel == (UIPanel *)0x0) goto LAB_00035a26;
        UIPanel::get_clipRange((UIPanel *)apvStack_b8,__this->mPanel);
        uVar14 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apvStack_b8[0]);
        __this_02.m_Extents.z = (float)pvVar19;
        __this_02.m_Extents.y = (float)pSVar17;
        __this_02.m_Center.y = (float)&UStack_68;
        __this_02.m_Center.x = (float)aiStack_c4;
        __this_02.m_Center.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
        __this_02.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_min(__this_02,in_stack_ffffff18);
        __this_03.m_Extents.z = (float)pvVar19;
        __this_03.m_Extents.y = (float)pSVar17;
        __this_03.m_Center.y = (float)&UStack_68;
        __this_03.m_Center.x = (float)auStack_d0;
        __this_03.m_Center.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
        __this_03.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_max(__this_03,in_stack_ffffff18);
        uVar13 = FloatVectorSub(unaff_d10,CONCAT44(pvVar3,pvVar3),2,0x20);
        unaff_d10 = CONCAT44(pSVar4,auStack_d0[0]);
        uVar15 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fStack_b0),
                                 0x3f0000003f000000,2,0x20);
        uVar16 = FloatVectorSub(uVar14,uVar15,2,0x20);
        uVar16 = FloatVectorSub(uVar16,CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),aiStack_c4[0]),2
                                ,0x20);
        fVar6 = (float)uVar16 / (float)uVar13;
        UnityEngine.Mathf::Clamp01((void *)0x0,fVar6,(void *)fVar6);
        uVar16 = FloatVectorSub(unaff_d10,uVar15,2,0x20);
        uVar16 = FloatVectorSub(uVar16,uVar14,2,0x20);
        fVar6 = (float)uVar16 / (float)uVar13;
        UnityEngine.Mathf::Clamp01((void *)0x0,fVar6,(void *)fVar6);
        __this->mIgnoreCallbacks = true;
        if (__this->horizontalScrollBar == (UIScrollBar *)0x0) goto LAB_00035a26;
        uVar14 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                                CONCAT44(extraout_r0_00,extraout_r0_00),2);
        uVar16 = FloatVectorSub(0x3f8000003f800000,uVar14,2,0x20);
        UIScrollBar::set_barSize(__this->horizontalScrollBar,(float)uVar16,(void *)(float)uVar16);
        if ((float)uVar14 <= 0.001) {
          fVar6 = 0.0;
        }
        else {
          fVar6 = extraout_r0 / (float)uVar14;
        }
        if (__this->horizontalScrollBar == (UIScrollBar *)0x0) goto LAB_00035a26;
        UIScrollBar::set_scrollValue(__this->horizontalScrollBar,fVar6,(void *)fVar6);
        __this->mIgnoreCallbacks = false;
      }
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->verticalScrollBar,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if ((float)pvStack_e4 < (float)pvVar5) {
        if (__this->mPanel != (UIPanel *)0x0) {
          UVar9 = UIPanel::get_clipRange((UIPanel *)auStack_e0,__this->mPanel);
          auVar10._4_12_ = UVar9._4_12_;
          auVar10._0_4_ = pvStack_d4;
          uVar14 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvStack_dc);
          uVar13 = FloatVectorSub(CONCAT44(pvVar5,pvVar5),CONCAT44(pvStack_e4,pvStack_e4),2,0x20);
          uVar15 = FloatVectorMult(auVar10._0_8_,0x3f0000003f000000,2,0x20);
          uVar16 = FloatVectorSub(uVar14,uVar15,2,0x20);
          uVar16 = FloatVectorSub(uVar16,CONCAT44(pvStack_e4,pvStack_e4),2,0x20);
          fVar6 = (float)uVar16 / (float)uVar13;
          UnityEngine.Mathf::Clamp01((void *)0x0,fVar6,(void *)fVar6);
          uVar16 = FloatVectorSub(CONCAT44(pvVar5,pvVar5),uVar15,2,0x20);
          uVar16 = FloatVectorSub(uVar16,uVar14,2,0x20);
          fVar6 = (float)uVar16 / (float)uVar13;
          UnityEngine.Mathf::Clamp01((void *)0x0,fVar6,(void *)fVar6);
          __this->mIgnoreCallbacks = true;
          if (__this->verticalScrollBar != (UIScrollBar *)0x0) {
            uVar16 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                    CONCAT44(extraout_r0_02,extraout_r0_02),2);
            auVar11._8_8_ = extraout_var._4_8_;
            auVar11._0_8_ = FloatVectorSub(0x3f8000003f800000,uVar16,2,0x20);
            UIScrollBar::set_barSize
                      (__this->verticalScrollBar,(float)auVar11._0_8_,(void *)(float)auVar11._0_8_);
            auVar12._4_12_ = auVar11._4_12_;
            if ((float)uVar16 <= 0.001) {
              fVar6 = 0.0;
            }
            else {
              auVar12._0_4_ = extraout_r0_01 / (float)uVar16;
              uVar16 = FloatVectorSub(0x3f8000003f800000,auVar12._0_8_,2,0x20);
              fVar6 = (float)uVar16;
            }
            if (__this->verticalScrollBar != (UIScrollBar *)0x0) {
              UIScrollBar::set_scrollValue(__this->verticalScrollBar,fVar6,(void *)fVar6);
              __this->mIgnoreCallbacks = false;
              return;
            }
          }
        }
LAB_00035a26:
        uVar16 = func_0x00e899f0();
        iVar2 = (int)uVar16;
        *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(extraout_r2_02 + -0x83);
        *(int *)(iVar2 + 0x10) = (int)((ulonglong)uVar16 >> 0x20);
        *(undefined4 **)(iVar2 + 0x14) = (undefined4 *)(extraout_r2_02 + -0x83);
        return;
      }
    }
  }
  return;
}



// bool UIDraggablePanel__RestrictWithinBounds (UIDraggablePanel_o* __this, bool instant, const MethodInfo* method);
// RVA 0x31b98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDraggablePanel::RestrictWithinBounds(UIDraggablePanel *__this,bool instant,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  undefined1 extraout_r0;
  bool bVar1;
  undefined1 uVar2;
  float extraout_r0_00;
  float fVar3;
  UIDraggablePanel *__this_02;
  UnityEngine_Component *__this_03;
  UnityEngine_GUILayer *x;
  UIScrollBar *sb;
  float extraout_r0_01;
  UIScrollBar_OnScrollBarChange *pUVar4;
  uint uVar5;
  undefined4 uVar6;
  void *method_00;
  void *method_01;
  int extraout_r2;
  void *method_02;
  uint extraout_r3;
  uint extraout_r3_00;
  System_Collections_Specialized_OrderedDictionary *go;
  UnityEngine_Transform *__this_04;
  void *pvVar7;
  UIPanel *method_03;
  float value;
  UnityEngine_Vector2 min;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector2 max;
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined4 extraout_s3;
  float strength;
  undefined4 extraout_s3_00;
  UnityEngine_Vector4 UVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  undefined8 uVar14;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  void *pvStackY_110;
  void *pvStackY_10c;
  void *apvStackY_100 [3];
  UnityEngine_Transform UStackY_f4;
  UnityEngine_Bounds *pUStackY_e4;
  UIPanel *pUStackY_e0;
  UIDraggablePanel *pUStackY_dc;
  System_Collections_Specialized_OrderedDictionary *pSStackY_d8;
  UnityEngine_Bounds *pUStackY_d4;
  void *pvStackY_d0;
  void *pvStackY_cc;
  void *in_stack_ffffff38;
  void *in_stack_ffffff3c;
  void *pvVar15;
  void *in_stack_ffffff40;
  undefined8 uStack_b4;
  float fStack_ac;
  void *apvStack_a8 [2];
  void *pvStack_a0;
  UnityEngine_Transform UStack_9c;
  float fStack_8c;
  float fStack_88;
  undefined1 auStack_84 [8];
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  void *pvStack_60;
  UnityEngine_Bounds UStack_5c;
  UnityEngine_Bounds UStack_44;
  undefined8 uStack_2c;
  float fStack_24;
  
  pvVar7 = (void *)(uint)instant;
  UStack_5c.m_Center.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_5c.m_Center.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_5c.m_Extents.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  go = (System_Collections_Specialized_OrderedDictionary *)0x0;
  uStack_2c._0_4_ = (void *)0x0;
  uStack_2c._4_4_ = 0.0;
  UStack_44.m_Center.x = 0.0;
  UStack_44.m_Extents.z = 0.0;
  UStack_5c.m_Center.x = 0.0;
  UStack_5c.m_Extents.z = 0.0;
  fStack_24 = 0.0;
  UStack_44.m_Extents.y = 0.0;
  UStack_5c.m_Extents.y = 0.0;
  method_03 = __this->mPanel;
  UStack_44.m_Center.y = UStack_5c.m_Center.y;
  UStack_44.m_Center.z = UStack_5c.m_Center.z;
  UStack_44.m_Extents.x = UStack_5c.m_Extents.x;
  get_bounds(&UStack_44,__this,method);
  __this_00.m_Extents.z = (float)in_stack_ffffff3c;
  __this_00.m_Extents.y = (float)in_stack_ffffff38;
  __this_00.m_Center.y = (float)&UStack_44;
  __this_00.m_Center.x = (float)auStack_68;
  __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
  __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
  UVar8 = UnityEngine.Bounds::get_min(__this_00,in_stack_ffffff40);
  pvVar15 = (void *)0x0;
  UnityEngine.Vector2::op_Implicit(auStack_70,UVar8,(void *)0x0);
  get_bounds(&UStack_5c,__this,method_01);
  __this_01.m_Extents.z = (float)pvVar15;
  __this_01.m_Extents.y = (float)pvStack_60;
  __this_01.m_Center.y = (float)&UStack_5c;
  __this_01.m_Center.x = (float)auStack_7c;
  __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
  __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
  UVar8 = UnityEngine.Bounds::get_max(__this_01,in_stack_ffffff40);
  min = UnityEngine.Vector2::op_Implicit(auStack_84,UVar8,(void *)0x0);
  if (method_03 == (UIPanel *)0x0) goto LAB_00035ce0;
  UVar8 = UIPanel::CalculateConstrainOffset
                    ((UIPanel *)&UStack_9c.m_UnityRuntimeReferenceData.cachedPtr,min,max,method_03);
  fStack_24 = fStack_88;
  uStack_2c._0_4_ = UStack_9c.m_UnityRuntimeReferenceData.cachedPtr;
  uStack_2c._4_4_ = fStack_8c;
  UnityEngine.Vector3::get_magnitude(UVar8,&uStack_2c);
  auVar9._4_12_ = extraout_var;
  auVar9._0_4_ = 0x3a83126f;
  auVar10._0_8_ = auVar9._0_8_;
  auVar10._12_4_ = extraout_r0_00;
  auVar10._8_4_ = extraout_r0_00;
  if (0.001 < extraout_r0_00) {
    fVar3 = extraout_r0_00;
    if (pvVar7 == (void *)0x0) {
      fVar3 = (float)__this->dragEffect;
    }
    if (pvVar7 != (void *)0x0 || fVar3 != 2.8026e-45) {
      MoveRelative(__this,auVar10._0_12_,(void *)uStack_2c);
      UnityEngine.Vector3::get_zero(&uStack_b4,(void *)0x0);
      (__this->mMomentum).z = fStack_ac;
      (__this->mMomentum).x = (float)(UnityEngine_Transform *)uStack_b4;
      (__this->mMomentum).y = (float)uStack_b4._4_4_;
      __this->mScroll = 0.0;
    }
    else {
      if (__this->mPanel == (UIPanel *)0x0) {
LAB_00035ce0:
        uVar14 = func_0x00e899f0();
        uVar6 = (undefined4)((ulonglong)uVar14 >> 0x20);
        __this_02 = (UIDraggablePanel *)uVar14;
        pvStackY_d0 = (void *)((int)go >> 9);
        pvStackY_cc = (void *)0x35ce5;
        __this_04 = __this_02->mTrans;
        UStackY_f4.m_UnityRuntimeReferenceData.cachedPtr = pvVar7;
        pUStackY_e4 = &UStack_5c;
        pUStackY_e0 = method_03;
        pUStackY_dc = __this;
        pSStackY_d8 = go;
        pUStackY_d4 = &UStack_44;
        if (__this_04 != (UnityEngine_Transform *)0x0) {
          UVar8 = UnityEngine.Transform::get_localPosition(&UStackY_f4,__this_04);
          b_00.y = (float)extraout_s4_00;
          b_00.x = (float)extraout_s3_00;
          b_00.z = extraout_s5_00;
          UVar8 = UnityEngine.Vector3::op_Addition(apvStackY_100,UVar8,b_00,(void *)0x0);
          UnityEngine.Transform::set_localPosition(__this_04,UVar8,apvStackY_100[0]);
          if (__this_02->mPanel != (UIPanel *)0x0) {
            UVar11 = UIPanel::get_clipRange((UIPanel *)&pvStackY_110,__this_02->mPanel);
            if (__this_02->mPanel != (UIPanel *)0x0) {
              auVar12._4_12_ = UVar11._4_12_;
              auVar12._0_4_ = pvStackY_110;
              auVar13._12_4_ = UVar11.w;
              auVar13._0_8_ = auVar12._0_8_;
              auVar13._8_4_ = pvStackY_10c;
              UVar11._0_8_ = FloatVectorSub(auVar13._0_8_,CONCAT44(uVar6,uVar6),2,0x20);
              UVar11._8_8_ = FloatVectorSub(auVar13._8_8_,
                                            CONCAT44(extraout_r2 + -0x83,extraout_r2 + -0x83),2,0x20
                                           );
              UIPanel::set_clipRange(__this_02->mPanel,UVar11,(void *)UVar11._0_8_);
              UpdateScrollbars(__this_02,false,method_02);
              return (bool)extraout_r0;
            }
          }
        }
        __this_03 = (UnityEngine_Component *)func_0x00e899f0();
        if (cRam0141beb0 == '\x01') {
          pvVar7 = *(void **)PTR_DAT_0127c66c;
        }
        else {
          pvVar7 = (void *)func_0x00e8e864(0x80000074);
          *(void **)PTR_DAT_0127c66c = pvVar7;
          cRam0141beb0 = '\x01';
        }
        x = UnityEngine.Component::GetComponent<GUILayer>(__this_03,pvVar7);
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (!bVar1) {
          return bVar1;
        }
        if (x != (UnityEngine_GUILayer *)0x0) {
          if (pcRam01424934 == (code *)0x0) {
            pcRam01424934 =
                 (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar2 = (*pcRam01424934)(x,0);
          return (bool)uVar2;
        }
        sb = (UIScrollBar *)func_0x00e899f0();
        UnityEngine.Mathf::Clamp01((void *)0x0,value,method_00);
        if (sb->mSize == extraout_r0_01) {
          return SUB41(extraout_r0_01,0);
        }
        sb->mSize = extraout_r0_01;
        sb->mIsDirty = true;
        pUVar4 = sb->onChange;
        if (pUVar4 == (UIScrollBar_OnScrollBarChange *)0x0) {
          return false;
        }
        if ((UIScrollBar_OnScrollBarChange *)pUVar4->prev != (UIScrollBar_OnScrollBarChange *)0x0) {
          UIScrollBar.OnScrollBarChange::Invoke
                    ((UIScrollBar_OnScrollBarChange *)pUVar4->prev,sb,(void *)0x0);
        }
        func_0x00e972ec(pUVar4->method);
        uVar5 = func_0x00e90ab4(pUVar4->method);
        pvVar7 = pUVar4->m_target;
        if ((pvVar7 != (void *)0x0) && (uVar5 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00039fb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar2 = (*pUVar4->method_ptr)(0,pvVar7,sb,pUVar4->method);
          return (bool)uVar2;
        }
        if ((pvVar7 == (void *)0x0 & uVar5) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00039fd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar2 = (*pUVar4->method_ptr)(pvVar7,sb,pUVar4->method);
          return (bool)uVar2;
        }
                    /* WARNING: Could not recover jumptable at 0x00039fca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (*pUVar4->method_ptr)(sb,pUVar4->method);
        return (bool)uVar2;
      }
      pvVar7 = (void *)0x0;
      go = (System_Collections_Specialized_OrderedDictionary *)
           UnityEngine.Component::get_gameObject
                     ((UnityEngine_Component *)__this->mPanel,(void *)0x0);
      if (__this->mTrans == (UnityEngine_Transform *)0x0) goto LAB_00035ce0;
      UVar8 = UnityEngine.Transform::get_localPosition(&UStack_9c,__this->mTrans);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar8 = UnityEngine.Vector3::op_Addition(apvStack_a8,UVar8,b,(void *)0x0);
      SpringPanel::Begin(pvStack_a0,(UnityEngine_GameObject *)go,UVar8,strength,apvStack_a8[0]);
    }
    go = (System_Collections_Specialized_OrderedDictionary *)0x1;
  }
  return SUB41(go,0);
}



// void UIDraggablePanel__MoveRelative (UIDraggablePanel_o* __this, UnityEngine_Vector3_o relative, const MethodInfo* method);
// RVA 0x31ce8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::MoveRelative
               (UIDraggablePanel *__this,UnityEngine_Vector3 relative,void *method)

{
  bool bVar1;
  UnityEngine_Component *__this_00;
  UnityEngine_GUILayer *x;
  UIScrollBar *sb;
  float extraout_r0;
  UIScrollBar_OnScrollBarChange *pUVar2;
  uint uVar3;
  void *pvVar4;
  void *method_00;
  undefined4 in_r2;
  void *method_01;
  UnityEngine_Transform *__this_01;
  float value;
  UnityEngine_Vector3 UVar5;
  undefined4 extraout_s3;
  UnityEngine_Vector4 UVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  void *pvStack_48;
  void *pvStack_44;
  void *apvStack_38 [3];
  undefined1 auStack_2c [12];
  
  __this_01 = __this->mTrans;
  if (__this_01 != (UnityEngine_Transform *)0x0) {
    UVar5 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_2c,__this_01);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar5 = UnityEngine.Vector3::op_Addition(apvStack_38,UVar5,b,(void *)0x0);
    UnityEngine.Transform::set_localPosition(__this_01,UVar5,apvStack_38[0]);
    if (__this->mPanel != (UIPanel *)0x0) {
      UVar6 = UIPanel::get_clipRange((UIPanel *)&pvStack_48,__this->mPanel);
      if (__this->mPanel != (UIPanel *)0x0) {
        auVar7._4_12_ = UVar6._4_12_;
        auVar7._0_4_ = pvStack_48;
        auVar8._12_4_ = UVar6.w;
        auVar8._0_8_ = auVar7._0_8_;
        auVar8._8_4_ = pvStack_44;
        UVar6._0_8_ = FloatVectorSub(auVar8._0_8_,CONCAT44(method,method),2,0x20);
        UVar6._8_8_ = FloatVectorSub(auVar8._8_8_,CONCAT44(in_r2,in_r2),2,0x20);
        UIPanel::set_clipRange(__this->mPanel,UVar6,(void *)UVar6._0_8_);
        UpdateScrollbars(__this,false,method_01);
        return;
      }
    }
  }
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  if (cRam0141beb0 == '\x01') {
    pvVar4 = *(void **)PTR_DAT_0127c66c;
  }
  else {
    pvVar4 = (void *)func_0x00e8e864(0x80000074);
    *(void **)PTR_DAT_0127c66c = pvVar4;
    cRam0141beb0 = '\x01';
  }
  x = UnityEngine.Component::GetComponent<GUILayer>(__this_00,pvVar4);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (x != (UnityEngine_GUILayer *)0x0) {
    if (pcRam01424934 == (code *)0x0) {
      pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424934)(x,0);
    return;
  }
  sb = (UIScrollBar *)func_0x00e899f0();
  UnityEngine.Mathf::Clamp01((void *)0x0,value,method_00);
  if (sb->mSize == extraout_r0) {
    return;
  }
  sb->mSize = extraout_r0;
  sb->mIsDirty = true;
  pUVar2 = sb->onChange;
  if (pUVar2 == (UIScrollBar_OnScrollBarChange *)0x0) {
    return;
  }
  if ((UIScrollBar_OnScrollBarChange *)pUVar2->prev != (UIScrollBar_OnScrollBarChange *)0x0) {
    UIScrollBar.OnScrollBarChange::Invoke
              ((UIScrollBar_OnScrollBarChange *)pUVar2->prev,sb,(void *)0x0);
  }
  func_0x00e972ec(pUVar2->method);
  uVar3 = func_0x00e90ab4(pUVar2->method);
  pvVar4 = pUVar2->m_target;
  if ((pvVar4 != (void *)0x0) && (uVar3 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00039fb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar2->method_ptr)(0,pvVar4,sb,pUVar2->method);
    return;
  }
  if ((pvVar4 == (void *)0x0 & uVar3) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00039fd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar2->method_ptr)(pvVar4,sb,pUVar2->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00039fca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pUVar2->method_ptr)(sb,pUVar2->method);
  return;
}



// void UIDraggablePanel__DisableSpring (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x31d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::DisableSpring(UIDraggablePanel *__this,void *method)

{
  bool bVar1;
  UnityEngine_GUILayer *x;
  UIScrollBar *sb;
  float extraout_r0;
  UIScrollBar_OnScrollBarChange *pUVar2;
  uint uVar3;
  void *pvVar4;
  void *method_00;
  float value;
  
  if (cRam0141beb0 == '\x01') {
    pvVar4 = *(void **)PTR_DAT_0127c66c;
  }
  else {
    pvVar4 = (void *)func_0x00e8e864(0x80000074);
    *(void **)PTR_DAT_0127c66c = pvVar4;
    cRam0141beb0 = '\x01';
  }
  x = UnityEngine.Component::GetComponent<GUILayer>((UnityEngine_Component *)__this,pvVar4);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (x != (UnityEngine_GUILayer *)0x0) {
    if (pcRam01424934 == (code *)0x0) {
      pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424934)(x,0);
    return;
  }
  sb = (UIScrollBar *)func_0x00e899f0();
  UnityEngine.Mathf::Clamp01((void *)0x0,value,method_00);
  if (sb->mSize == extraout_r0) {
    return;
  }
  sb->mSize = extraout_r0;
  sb->mIsDirty = true;
  pUVar2 = sb->onChange;
  if (pUVar2 == (UIScrollBar_OnScrollBarChange *)0x0) {
    return;
  }
  if ((UIScrollBar_OnScrollBarChange *)pUVar2->prev != (UIScrollBar_OnScrollBarChange *)0x0) {
    UIScrollBar.OnScrollBarChange::Invoke
              ((UIScrollBar_OnScrollBarChange *)pUVar2->prev,sb,(void *)0x0);
  }
  func_0x00e972ec(pUVar2->method);
  uVar3 = func_0x00e90ab4(pUVar2->method);
  pvVar4 = pUVar2->m_target;
  if ((pvVar4 != (void *)0x0) && (uVar3 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00039fb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar2->method_ptr)(0,pvVar4,sb,pUVar2->method);
    return;
  }
  if ((pvVar4 == (void *)0x0 & uVar3) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00039fd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar2->method_ptr)(pvVar4,sb,pUVar2->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00039fca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pUVar2->method_ptr)(sb,pUVar2->method);
  return;
}



// void UIDraggablePanel__SetDragAmount (UIDraggablePanel_o* __this, float x, float y, bool updateScrollbars, const MethodInfo* method);
// RVA 0x31e88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::SetDragAmount
               (UIDraggablePanel *__this,float x,float y,bool updateScrollbars,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds __this_03;
  UnityEngine_Bounds __this_04;
  UnityEngine_Bounds __this_05;
  UnityEngine_Bounds __this_06;
  UnityEngine_Bounds __this_07;
  int iVar1;
  void *method_00;
  undefined4 extraout_r0;
  UIDraggablePanel *__this_08;
  void *method_01;
  void *method_02;
  int in_r3;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  uint extraout_r3_04;
  uint extraout_r3_05;
  uint extraout_r3_06;
  float fVar2;
  float x_00;
  float y_00;
  float y_01;
  undefined4 extraout_s3;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 extraout_d1;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Vector4 value;
  undefined4 extraout_s3_00;
  undefined1 auVar7 [16];
  undefined1 auVar9 [12];
  undefined1 auVar8 [16];
  UnityEngine_Vector4 value_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 unaff_d12;
  undefined4 uVar12;
  undefined8 unaff_d13;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 in_stack_fffffee0;
  undefined4 in_stack_fffffee4;
  void *in_stack_fffffee8;
  UnityEngine_Transform UStack_104;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [4];
  void *pvStack_ec;
  void *apvStack_e8 [2];
  void *apvStack_e0 [2];
  undefined1 auStack_d8 [4];
  void *pvStack_d4;
  undefined1 auStack_cc [4];
  float fStack_c8;
  System_Collections_Specialized_OrderedDictionary *apSStack_c0 [3];
  void *apvStack_b4 [3];
  System_Collections_Specialized_OrderedDictionary *pSStack_a8;
  void *pvStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  UnityEngine_Camera *apUStack_98 [3];
  undefined1 auStack_8c [4];
  UnityEngine_Camera *pUStack_88;
  UnityEngine_Camera *apUStack_80 [3];
  float afStack_74 [3];
  UnityEngine_Bounds UStack_68;
  
  UStack_68.m_Center.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_68.m_Center.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_68.m_Extents.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_68.m_Center.x = 0.0;
  UStack_68.m_Extents.z = 0.0;
  UStack_68.m_Extents.y = 0.0;
  DisableSpring(__this,(void *)(uint)updateScrollbars);
  get_bounds(&UStack_68,__this,method_01);
  __this_00.m_Extents.z = (float)in_stack_fffffee4;
  __this_00.m_Extents.y = (float)in_stack_fffffee0;
  __this_00.m_Center.y = (float)&UStack_68;
  __this_00.m_Center.x = (float)afStack_74;
  __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
  __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
  UnityEngine.Bounds::get_min(__this_00,in_stack_fffffee8);
  __this_01.m_Extents.z = (float)in_stack_fffffee4;
  __this_01.m_Extents.y = (float)in_stack_fffffee0;
  __this_01.m_Center.y = (float)&UStack_68;
  __this_01.m_Center.x = (float)apUStack_80;
  __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
  __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
  UnityEngine.Bounds::get_max(__this_01,in_stack_fffffee8);
  if (afStack_74[0] != (float)apUStack_80[0]) {
    __this_02.m_Extents.z = (float)in_stack_fffffee4;
    __this_02.m_Extents.y = (float)in_stack_fffffee0;
    __this_02.m_Center.y = (float)&UStack_68;
    __this_02.m_Center.x = (float)auStack_8c;
    __this_02.m_Center.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
    __this_02.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
    UnityEngine.Bounds::get_min(__this_02,in_stack_fffffee8);
    __this_03.m_Extents.z = (float)in_stack_fffffee4;
    __this_03.m_Extents.y = (float)in_stack_fffffee0;
    __this_03.m_Center.y = (float)&UStack_68;
    __this_03.m_Center.x = (float)apUStack_98;
    __this_03.m_Center.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
    __this_03.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
    UnityEngine.Bounds::get_max(__this_03,in_stack_fffffee8);
    if ((float)pUStack_88 != (float)apUStack_98[0]) {
      if (__this->mPanel != (UIPanel *)0x0) {
        UIPanel::get_clipRange((UIPanel *)&pSStack_a8,__this->mPanel);
        __this_04.m_Extents.z = (float)in_stack_fffffee4;
        __this_04.m_Extents.y = (float)in_stack_fffffee0;
        __this_04.m_Center.y = (float)&UStack_68;
        __this_04.m_Center.x = (float)apvStack_b4;
        __this_04.m_Center.z = (float)(int)((ulonglong)extraout_r3_03 << 0x20);
        __this_04.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_03 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_min(__this_04,in_stack_fffffee8);
        __this_05.m_Extents.z = (float)in_stack_fffffee4;
        __this_05.m_Extents.y = (float)in_stack_fffffee0;
        __this_05.m_Center.y = (float)&UStack_68;
        __this_05.m_Center.x = (float)apSStack_c0;
        __this_05.m_Center.z = (float)(int)((ulonglong)extraout_r3_04 << 0x20);
        __this_05.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_04 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_max(__this_05,in_stack_fffffee8);
        __this_06.m_Extents.z = (float)in_stack_fffffee4;
        __this_06.m_Extents.y = (float)in_stack_fffffee0;
        __this_06.m_Center.y = (float)&UStack_68;
        __this_06.m_Center.x = (float)auStack_cc;
        __this_06.m_Center.z = (float)(int)((ulonglong)extraout_r3_05 << 0x20);
        __this_06.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_05 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_min(__this_06,in_stack_fffffee8);
        uVar12 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
        __this_07.m_Extents.z = (float)in_stack_fffffee4;
        __this_07.m_Extents.y = (float)in_stack_fffffee0;
        __this_07.m_Center.y = (float)&UStack_68;
        __this_07.m_Center.x = (float)auStack_d8;
        __this_07.m_Center.z = (float)(int)((ulonglong)extraout_r3_06 << 0x20);
        __this_07.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_06 << 0x20) >> 0x20);
        auVar3._0_12_ = UnityEngine.Bounds::get_max(__this_07,in_stack_fffffee8);
        auVar3._12_4_ = extraout_s3;
        auVar4._4_12_ = auVar3._4_12_;
        auVar4._0_4_ = pvStack_d4;
        uVar13 = FloatVectorMult(CONCAT44(pvStack_a0,pvStack_a0),0x3f0000003f000000,2,0x20);
        uVar14 = FloatVectorMult(CONCAT44(pvStack_9c,pvStack_9c),0x3f0000003f000000,2,0x20);
        if (__this->mPanel != (UIPanel *)0x0) {
          uVar10 = FloatVectorAdd(uVar13,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apvStack_b4[0])
                                  ,2);
          uVar11 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),apSStack_c0[0]),uVar13
                                  ,2,0x20);
          uVar13 = FloatVectorAdd(uVar14,CONCAT44(uVar12,fStack_c8),2);
          uVar14 = FloatVectorSub(auVar4._0_8_,uVar14,2,0x20);
          iVar1 = UIPanel::get_clipping(__this->mPanel,(void *)0x0);
          auVar9 = auVar4._0_12_;
          if (iVar1 == 3) {
            if (__this->mPanel == (UIPanel *)0x0) goto LAB_00036116;
            UIPanel::get_clipSoftness((UIPanel *)apvStack_e0,__this->mPanel);
            if (__this->mPanel == (UIPanel *)0x0) goto LAB_00036116;
            UIPanel::get_clipSoftness((UIPanel *)apvStack_e8,__this->mPanel);
            if (__this->mPanel == (UIPanel *)0x0) goto LAB_00036116;
            UIPanel::get_clipSoftness((UIPanel *)auStack_f0,__this->mPanel);
            if (__this->mPanel == (UIPanel *)0x0) goto LAB_00036116;
            uVar10 = FloatVectorSub(uVar10,CONCAT44(uVar12,apvStack_e0[0]),2,0x20);
            FloatVectorAdd(uVar11,CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),apvStack_e8[0]),2);
            auVar5._0_8_ = UIPanel::get_clipSoftness
                                     ((UIPanel *)&UStack_104.m_UnityRuntimeReferenceData.cachedPtr,
                                      __this->mPanel);
            auVar5._8_8_ = extraout_d1;
            auVar6._4_12_ = auVar5._4_12_;
            auVar6._0_4_ = uStack_f4;
            auVar9 = auVar6._0_12_;
            FloatVectorSub(uVar13,CONCAT44(uVar12,pvStack_ec),2,0x20);
            uVar14 = FloatVectorAdd(uVar14,auVar6._0_8_,2);
          }
          fVar2 = UnityEngine.Mathf::Lerp
                            ((void *)0x0,auVar9._0_4_,auVar9._4_4_,auVar9._8_4_,(void *)uVar10);
          value.x = UnityEngine.Mathf::Lerp
                              ((void *)0x0,fVar2,extraout_var._0_4_,extraout_var._4_4_,
                               (void *)uVar14);
          value.y = (float)extraout_var_00._0_4_;
          value.z = (float)extraout_var_00._4_4_;
          value.w = (float)extraout_var_00._8_4_;
          if (in_r3 == 0) {
            if (__this->mTrans != (UnityEngine_Transform *)0x0) {
              auVar7._0_12_ = UnityEngine.Transform::get_localPosition(&UStack_104,__this->mTrans);
              auVar7._12_4_ = extraout_s3_00;
              auVar9 = auVar7._4_12_;
              if ((__this->scale).x != 0.0) {
                uVar13 = FloatVectorSub(CONCAT44(pSStack_a8,pSStack_a8),
                                        CONCAT44(method_00,method_00),2,0x20);
                auVar8._8_8_ = auVar7._8_8_;
                auVar8._0_8_ = FloatVectorAdd(uVar13,CONCAT44(UStack_104.klass,UStack_104.klass),2);
                auVar9 = auVar8._4_12_;
                UStack_104.klass = (void *)auVar8._0_8_;
              }
              value_00.x = (__this->scale).y;
              value_00.y = (float)auVar9._0_4_;
              value_00.z = (float)auVar9._4_4_;
              value_00.w = (float)auVar9._8_4_;
              if (value_00.x != 0.0) {
                uVar13 = FloatVectorSub(CONCAT44(pvStack_a4,pvStack_a4),
                                        CONCAT44(extraout_r0,extraout_r0),2,0x20);
                value_00._8_8_ = auVar9._4_8_;
                value_00._0_8_ =
                     FloatVectorAdd(uVar13,CONCAT44(UStack_104.monitor,UStack_104.monitor),2);
              }
              if (__this->mTrans != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::set_localPosition
                          (__this->mTrans,value_00._0_12_,UStack_104.klass);
                if (__this->mPanel != (UIPanel *)0x0) {
                  UIPanel::set_clipRange(__this->mPanel,value_00,method_00);
                  return;
                }
              }
            }
          }
          else if (__this->mPanel != (UIPanel *)0x0) {
            UIPanel::set_clipRange(__this->mPanel,value,method_00);
            UpdateScrollbars(__this,false,method_02);
            return;
          }
        }
      }
LAB_00036116:
      __this_08 = (UIDraggablePanel *)func_0x00e899f0();
      __this_08->mCalculatedBounds = false;
      fVar2 = x_00;
      y_01 = y_00;
      SetDragAmount(__this_08,x_00,y_00,SUB41((__this_08->relativePositionOnReset).x,0),
                    (void *)(__this_08->relativePositionOnReset).y);
      SetDragAmount(__this_08,fVar2,y_01,SUB41((__this_08->relativePositionOnReset).x,0),
                    (void *)(__this_08->relativePositionOnReset).y);
      return;
    }
  }
  return;
}



// void UIDraggablePanel__ResetPosition (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x3211c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::ResetPosition(UIDraggablePanel *__this,void *method)

{
  float in_s0;
  float x;
  float in_s1;
  float y;
  
  __this->mCalculatedBounds = false;
  SetDragAmount(__this,in_s0,in_s1,SUB41((__this->relativePositionOnReset).x,0),
                (void *)(__this->relativePositionOnReset).y);
  SetDragAmount(__this,x,y,SUB41((__this->relativePositionOnReset).x,0),
                (void *)(__this->relativePositionOnReset).y);
  return;
}



// void UIDraggablePanel__OnHorizontalBar (UIDraggablePanel_o* __this, UIScrollBar_o* sb, const MethodInfo* method);
// RVA 0x32150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::OnHorizontalBar(UIDraggablePanel *__this,UIScrollBar *sb,void *method)

{
  bool bVar1;
  float method_00;
  float extraout_s1;
  float y;
  undefined1 updateScrollbars;
  
  if (__this->mIgnoreCallbacks == false) {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->horizontalScrollBar,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (__this->horizontalScrollBar == (UIScrollBar *)0x0) goto LAB_000361b6;
      updateScrollbars = SUB41(__this->horizontalScrollBar->mScroll,0);
    }
    else {
      updateScrollbars = false;
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->verticalScrollBar,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (__this->verticalScrollBar == (UIScrollBar *)0x0) {
LAB_000361b6:
        func_0x00e899f0();
        return;
      }
      method_00 = __this->verticalScrollBar->mScroll;
      y = extraout_s1;
    }
    else {
      method_00 = 0.0;
      y = 0.0;
    }
    SetDragAmount(__this,method_00,y,(bool)updateScrollbars,(void *)method_00);
  }
  return;
}



// void UIDraggablePanel__OnVerticalBar (UIDraggablePanel_o* __this, UIScrollBar_o* sb, const MethodInfo* method);
// RVA 0x321c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::OnVerticalBar(UIDraggablePanel *__this,UIScrollBar *sb,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  UIDraggablePanel *pUVar3;
  undefined4 extraout_r0;
  int iVar4;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  void *method_00;
  float value;
  undefined4 extraout_r0_02;
  void *method_01;
  float value_00;
  void *__this_01;
  float extraout_r0_03;
  undefined4 uVar5;
  void *method_02;
  UnityEngine_Vector3 *extraout_r1;
  UnityEngine_Vector3 *extraout_r1_00;
  void *method_03;
  void *method_04;
  void *method_05;
  UnityEngine_Vector3 *method_06;
  void *method_07;
  UnityEngine_Vector3 *extraout_r1_01;
  UnityEngine_Vector3 *extraout_r1_02;
  UnityEngine_Vector3 *pUVar6;
  UnityEngine_Vector3 *velocity;
  UnityEngine_Vector3 *extraout_r1_03;
  void *method_08;
  void *method_09;
  UnityEngine_Object *y;
  UnityEngine_Transform *method_10;
  char cVar7;
  float fVar8;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar9;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float to;
  float deltaTime;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float d;
  undefined4 extraout_s3_04;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  undefined8 unaff_d8;
  undefined8 uVar10;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined1 auStack_ec [12];
  undefined8 uStack_e0;
  float fStack_d8;
  void *apvStack_d4 [3];
  undefined8 uStack_c8;
  float fStack_c0;
  undefined1 auStack_bc [12];
  undefined8 uStack_b0;
  void *apvStack_68 [3];
  UnityEngine_Transform UStack_5c;
  undefined1 auStack_44 [12];
  
  if (__this->mIgnoreCallbacks != false) {
    return;
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->horizontalScrollBar,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (__this->horizontalScrollBar != (UIScrollBar *)0x0) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->horizontalScrollBar->mScroll);
      goto LAB_000361f0;
    }
  }
  else {
    unaff_d8 = 0;
LAB_000361f0:
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->verticalScrollBar,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
      fVar8 = 0.0;
      fVar9 = 0.0;
LAB_0003620e:
      SetDragAmount(__this,fVar8,fVar9,SUB81(unaff_d8,0),(void *)fVar8);
      return;
    }
    if (__this->verticalScrollBar != (UIScrollBar *)0x0) {
      fVar8 = __this->verticalScrollBar->mScroll;
      fVar9 = extraout_s1;
      goto LAB_0003620e;
    }
  }
  pUVar3 = (UIDraggablePanel *)func_0x00e899f0();
  if (pUVar3->mTrans != (UnityEngine_Transform *)0x0) {
    UVar1.y = (float)extraout_s1_00;
    UVar1.x = (float)extraout_s0;
    UVar1.z = extraout_s2;
    UnityEngine.Transform::InverseTransformPoint
              ((UnityEngine_Transform *)auStack_44,UVar1,pUVar3->mTrans);
    method_10 = pUVar3->mTrans;
    UVar1 = UnityEngine.Vector3::get_zero
                      (&UStack_5c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    if (method_10 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::InverseTransformPoint(&UStack_5c,UVar1,method_10);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar1 = UnityEngine.Vector3::op_Subtraction(apvStack_68,UVar1,b,(void *)0x0);
      MoveRelative(pUVar3,UVar1,apvStack_68[0]);
      return;
    }
  }
  pUVar3 = (UIDraggablePanel *)func_0x00e899f0();
  uStack_b0 = unaff_d8;
  if (pUVar3->mPanel == (UIPanel *)0x0) goto LAB_00036564;
  bVar2 = UIPanel::get_changedLastFrame(pUVar3->mPanel,(void *)0x0);
  fVar9 = extraout_s0_00;
  fVar8 = extraout_s1_01;
  if (bVar2) {
    UpdateScrollbars(pUVar3,true,method_08);
    fVar9 = extraout_s0_01;
    fVar8 = extraout_s1_02;
  }
  if (pUVar3->repositionClipping != false) {
    pUVar3->repositionClipping = false;
    pUVar3->mCalculatedBounds = false;
    SetDragAmount(pUVar3,fVar9,fVar8,SUB41((pUVar3->relativePositionOnReset).x,0),
                  (void *)(pUVar3->relativePositionOnReset).y);
  }
  bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar2) {
    return;
  }
  fVar9 = IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)pUVar3,method_02);
  iVar4 = pUVar3->showScrollBars;
  pUVar6 = extraout_r1;
  fVar8 = extraout_s1_03;
  d = extraout_s3_00;
  if (iVar4 != 0) {
    bVar2 = iVar4 != 2;
    if (!bVar2) {
      iVar4 = pUVar3->mDragID;
    }
    if ((bVar2 || iVar4 != -10) ||
       (__this_00.y = extraout_s1_03, __this_00.x = fVar9, __this_00.z = extraout_s2_00,
       UnityEngine.Vector3::get_magnitude(__this_00,&pUVar3->mMomentum), pUVar6 = extraout_r1_00,
       0.01 < extraout_r0_00)) {
      get_shouldMoveVertically(pUVar3,pUVar6);
      get_shouldMoveHorizontally(pUVar3,method_03);
    }
    bVar2 = UnityEngine.Object::op_Implicit
                      ((void *)0x0,(UnityEngine_Object *)pUVar3->verticalScrollBar,(void *)0x0);
    if (bVar2) {
      if (pUVar3->verticalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
      UIScrollBar::get_alpha(pUVar3->verticalScrollBar,method_04);
      uVar10 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0xc0400000c0400000,2,0x20);
      uVar10 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar10,2);
      UnityEngine.Mathf::Clamp01((void *)0x0,(float)uVar10,(void *)(float)uVar10);
      if (pUVar3->verticalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
      UIScrollBar::get_alpha(pUVar3->verticalScrollBar,method_05);
      if (value != (float)method_00) {
        if (pUVar3->verticalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
        UIScrollBar::set_alpha(pUVar3->verticalScrollBar,value,method_00);
      }
    }
    bVar2 = UnityEngine.Object::op_Implicit
                      ((void *)0x0,(UnityEngine_Object *)pUVar3->horizontalScrollBar,(void *)0x0);
    pUVar6 = method_06;
    fVar9 = extraout_s0_02;
    fVar8 = extraout_s1_04;
    d = extraout_s3_01;
    if (bVar2) {
      if (pUVar3->horizontalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
      UIScrollBar::get_alpha(pUVar3->horizontalScrollBar,method_06);
      uVar10 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0xc0400000c0400000,2,0x20);
      uVar10 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),uVar10,2);
      UnityEngine.Mathf::Clamp01((void *)0x0,(float)uVar10,(void *)(float)uVar10);
      if (pUVar3->horizontalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
      UIScrollBar::get_alpha(pUVar3->horizontalScrollBar,method_07);
      pUVar6 = extraout_r1_01;
      fVar9 = value_00;
      fVar8 = value_00;
      d = extraout_s3_02;
      if (value_00 != (float)method_01) {
        if (pUVar3->horizontalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
        UIScrollBar::set_alpha(pUVar3->horizontalScrollBar,value_00,method_01);
        pUVar6 = extraout_r1_02;
        fVar9 = extraout_s0_03;
        fVar8 = extraout_s1_05;
        d = extraout_s3_03;
      }
    }
  }
  if ((pUVar3->mShouldMove == false) || (pUVar3->mPressed != false)) {
    pUVar3->mScroll = 0.0;
  }
  else {
    pUVar6 = &pUVar3->mMomentum;
    uVar10 = FloatVectorMult(CONCAT44(d,pUVar3->mScroll),CONCAT44(fVar8,0x3d4ccccd),2,0x20);
    a.z = pUVar3->mScroll;
    a.x = (float)(int)uVar10;
    a.y = (float)(int)((ulonglong)uVar10 >> 0x20);
    UVar1 = UnityEngine.Vector3::op_Multiply(auStack_bc,a,d,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_04;
    b_00.z = extraout_s5_00;
    UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_c8,UVar1,b_00,(void *)0x0);
    (pUVar3->mMomentum).z = fStack_c0;
    pUVar6->x = (float)(undefined4)uStack_c8;
    pUVar6->y = (float)uStack_c8._4_4_;
    UnityEngine.Vector3::get_magnitude(UVar1,pUVar6);
    if (0.0001 < (float)__this_01) {
      fVar9 = NGUIMath::SpringLerp
                        (__this_01,0.0001,to,(float)__this_01,(float)__this_01,
                         (void *)pUVar3->mScroll);
      pUVar3->mScroll = extraout_r0_03;
      UVar1 = NGUIMath::SpringDampen(apvStack_d4,velocity,fVar9,deltaTime,pUVar6);
      MoveAbsolute(pUVar3,UVar1,apvStack_d4[0]);
      if (pUVar3->restrictWithinPanel == false) {
        return;
      }
      if (pUVar3->mPanel != (UIPanel *)0x0) {
        iVar4 = UIPanel::get_clipping(pUVar3->mPanel,(void *)0x0);
        if (iVar4 == 0) {
          return;
        }
        RestrictWithinBounds(pUVar3,false,method_09);
        return;
      }
LAB_00036564:
      cVar7 = '\0';
      uVar10 = func_0x00e899f0();
      if (cVar7 != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)uVar10,(UnityEngine_Object *)((ulonglong)uVar10 >> 0x20),y,
                         (void *)0x0);
      if (bVar2) {
        if (pUVar3->mTimeStart != 0.0) {
          return;
        }
        func_0x00e899f0();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar3->mRt,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if ((bVar2) && (pUVar3->mRt == 0.0)) {
        uVar5 = func_0x00e899f0();
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(uVar5);
        return;
      }
      return;
    }
    pUVar3->mScroll = 0.0;
    UVar1 = UnityEngine.Vector3::get_zero(&uStack_e0,(void *)0x0);
    fVar9 = UVar1.x;
    fVar8 = UVar1.y;
    (pUVar3->mMomentum).z = fStack_d8;
    pUVar6->x = (float)(undefined4)uStack_e0;
    pUVar6->y = (float)uStack_e0._4_4_;
    pUVar6 = extraout_r1_03;
  }
  NGUIMath::SpringDampen(auStack_ec,pUVar6,fVar9,fVar8,&pUVar3->mMomentum);
  return;
}



// void UIDraggablePanel__MoveAbsolute (UIDraggablePanel_o* __this, UnityEngine_Vector3_o absolute, const MethodInfo* method);
// RVA 0x3222c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::MoveAbsolute
               (UIDraggablePanel *__this,UnityEngine_Vector3 absolute,void *method)

{
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  UIDraggablePanel *__this_00;
  undefined4 extraout_r0;
  int iVar3;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  void *method_00;
  float value;
  undefined4 extraout_r0_02;
  void *method_01;
  float value_00;
  void *__this_01;
  float extraout_r0_03;
  undefined4 uVar4;
  void *method_02;
  UnityEngine_Vector3 *extraout_r1;
  UnityEngine_Vector3 *extraout_r1_00;
  void *method_03;
  void *method_04;
  void *method_05;
  UnityEngine_Vector3 *method_06;
  void *method_07;
  UnityEngine_Vector3 *extraout_r1_01;
  UnityEngine_Vector3 *extraout_r1_02;
  UnityEngine_Vector3 *pUVar5;
  UnityEngine_Vector3 *velocity;
  UnityEngine_Vector3 *extraout_r1_03;
  void *method_08;
  void *method_09;
  UnityEngine_Object *y;
  UnityEngine_Transform *method_10;
  char cVar6;
  float extraout_s0;
  float extraout_s0_00;
  float fVar7;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float to;
  float deltaTime;
  float fVar8;
  float extraout_s2;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float d;
  undefined4 extraout_s3_04;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  undefined8 uVar9;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined1 auStack_dc [12];
  undefined8 uStack_d0;
  float fStack_c8;
  void *apvStack_c4 [3];
  undefined8 uStack_b8;
  float fStack_b0;
  undefined1 auStack_ac [12];
  void *apvStack_50 [3];
  UnityEngine_Transform UStack_44;
  undefined1 auStack_2c [12];
  
  if (__this->mTrans != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::InverseTransformPoint
              ((UnityEngine_Transform *)auStack_2c,absolute,__this->mTrans);
    method_10 = __this->mTrans;
    UVar1 = UnityEngine.Vector3::get_zero
                      (&UStack_44.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    if (method_10 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::InverseTransformPoint(&UStack_44,UVar1,method_10);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar1 = UnityEngine.Vector3::op_Subtraction(apvStack_50,UVar1,b,(void *)0x0);
      MoveRelative(__this,UVar1,apvStack_50[0]);
      return;
    }
  }
  __this_00 = (UIDraggablePanel *)func_0x00e899f0();
  if (__this_00->mPanel == (UIPanel *)0x0) goto LAB_00036564;
  bVar2 = UIPanel::get_changedLastFrame(__this_00->mPanel,(void *)0x0);
  fVar7 = extraout_s0;
  fVar8 = extraout_s1;
  if (bVar2) {
    UpdateScrollbars(__this_00,true,method_08);
    fVar7 = extraout_s0_00;
    fVar8 = extraout_s1_00;
  }
  if (__this_00->repositionClipping != false) {
    __this_00->repositionClipping = false;
    __this_00->mCalculatedBounds = false;
    SetDragAmount(__this_00,fVar7,fVar8,SUB41((__this_00->relativePositionOnReset).x,0),
                  (void *)(__this_00->relativePositionOnReset).y);
  }
  bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar2) {
    return;
  }
  fVar7 = IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)__this_00,method_02);
  iVar3 = __this_00->showScrollBars;
  pUVar5 = extraout_r1;
  fVar8 = extraout_s1_01;
  d = extraout_s3_00;
  if (iVar3 != 0) {
    bVar2 = iVar3 != 2;
    if (!bVar2) {
      iVar3 = __this_00->mDragID;
    }
    if ((bVar2 || iVar3 != -10) ||
       (UVar1.y = extraout_s1_01, UVar1.x = fVar7, UVar1.z = extraout_s2,
       UnityEngine.Vector3::get_magnitude(UVar1,&__this_00->mMomentum), pUVar5 = extraout_r1_00,
       0.01 < extraout_r0_00)) {
      get_shouldMoveVertically(__this_00,pUVar5);
      get_shouldMoveHorizontally(__this_00,method_03);
    }
    bVar2 = UnityEngine.Object::op_Implicit
                      ((void *)0x0,(UnityEngine_Object *)__this_00->verticalScrollBar,(void *)0x0);
    if (bVar2) {
      if (__this_00->verticalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
      UIScrollBar::get_alpha(__this_00->verticalScrollBar,method_04);
      uVar9 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0xc0400000c0400000,2,0x20);
      uVar9 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar9,2);
      UnityEngine.Mathf::Clamp01((void *)0x0,(float)uVar9,(void *)(float)uVar9);
      if (__this_00->verticalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
      UIScrollBar::get_alpha(__this_00->verticalScrollBar,method_05);
      if (value != (float)method_00) {
        if (__this_00->verticalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
        UIScrollBar::set_alpha(__this_00->verticalScrollBar,value,method_00);
      }
    }
    bVar2 = UnityEngine.Object::op_Implicit
                      ((void *)0x0,(UnityEngine_Object *)__this_00->horizontalScrollBar,(void *)0x0)
    ;
    pUVar5 = method_06;
    fVar7 = extraout_s0_01;
    fVar8 = extraout_s1_02;
    d = extraout_s3_01;
    if (bVar2) {
      if (__this_00->horizontalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
      UIScrollBar::get_alpha(__this_00->horizontalScrollBar,method_06);
      uVar9 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0xc0400000c0400000,2,0x20);
      uVar9 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),uVar9,2);
      UnityEngine.Mathf::Clamp01((void *)0x0,(float)uVar9,(void *)(float)uVar9);
      if (__this_00->horizontalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
      UIScrollBar::get_alpha(__this_00->horizontalScrollBar,method_07);
      pUVar5 = extraout_r1_01;
      fVar7 = value_00;
      fVar8 = value_00;
      d = extraout_s3_02;
      if (value_00 != (float)method_01) {
        if (__this_00->horizontalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
        UIScrollBar::set_alpha(__this_00->horizontalScrollBar,value_00,method_01);
        pUVar5 = extraout_r1_02;
        fVar7 = extraout_s0_02;
        fVar8 = extraout_s1_03;
        d = extraout_s3_03;
      }
    }
  }
  if ((__this_00->mShouldMove == false) || (__this_00->mPressed != false)) {
    __this_00->mScroll = 0.0;
  }
  else {
    pUVar5 = &__this_00->mMomentum;
    uVar9 = FloatVectorMult(CONCAT44(d,__this_00->mScroll),CONCAT44(fVar8,0x3d4ccccd),2,0x20);
    a.z = __this_00->mScroll;
    a.x = (float)(int)uVar9;
    a.y = (float)(int)((ulonglong)uVar9 >> 0x20);
    UVar1 = UnityEngine.Vector3::op_Multiply(auStack_ac,a,d,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_04;
    b_00.z = extraout_s5_00;
    UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_b8,UVar1,b_00,(void *)0x0);
    (__this_00->mMomentum).z = fStack_b0;
    pUVar5->x = (float)(undefined4)uStack_b8;
    pUVar5->y = (float)uStack_b8._4_4_;
    UnityEngine.Vector3::get_magnitude(UVar1,pUVar5);
    if (0.0001 < (float)__this_01) {
      fVar7 = NGUIMath::SpringLerp
                        (__this_01,0.0001,to,(float)__this_01,(float)__this_01,
                         (void *)__this_00->mScroll);
      __this_00->mScroll = extraout_r0_03;
      UVar1 = NGUIMath::SpringDampen(apvStack_c4,velocity,fVar7,deltaTime,pUVar5);
      MoveAbsolute(__this_00,UVar1,apvStack_c4[0]);
      if (__this_00->restrictWithinPanel == false) {
        return;
      }
      if (__this_00->mPanel != (UIPanel *)0x0) {
        iVar3 = UIPanel::get_clipping(__this_00->mPanel,(void *)0x0);
        if (iVar3 == 0) {
          return;
        }
        RestrictWithinBounds(__this_00,false,method_09);
        return;
      }
LAB_00036564:
      cVar6 = '\0';
      uVar9 = func_0x00e899f0();
      if (cVar6 != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)uVar9,(UnityEngine_Object *)((ulonglong)uVar9 >> 0x20),y,
                         (void *)0x0);
      if (bVar2) {
        if (__this_00->mTimeStart != 0.0) {
          return;
        }
        func_0x00e899f0();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_00->mRt,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if ((bVar2) && (__this_00->mRt == 0.0)) {
        uVar4 = func_0x00e899f0();
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(uVar4);
        return;
      }
      return;
    }
    __this_00->mScroll = 0.0;
    UVar1 = UnityEngine.Vector3::get_zero(&uStack_d0,(void *)0x0);
    fVar7 = UVar1.x;
    fVar8 = UVar1.y;
    (__this_00->mMomentum).z = fStack_c8;
    pUVar5->x = (float)(undefined4)uStack_d0;
    pUVar5->y = (float)uStack_d0._4_4_;
    pUVar5 = extraout_r1_03;
  }
  NGUIMath::SpringDampen(auStack_dc,pUVar5,fVar7,fVar8,&__this_00->mMomentum);
  return;
}



// void UIDraggablePanel__LateUpdate (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x322a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::LateUpdate(UIDraggablePanel *__this,void *method)

{
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  undefined4 extraout_r0;
  int iVar3;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  void *method_00;
  float value;
  undefined4 extraout_r0_02;
  void *method_01;
  float value_00;
  void *__this_00;
  float extraout_r0_03;
  undefined4 uVar4;
  void *method_02;
  UnityEngine_Vector3 *extraout_r1;
  UnityEngine_Vector3 *extraout_r1_00;
  void *method_03;
  void *method_04;
  void *method_05;
  UnityEngine_Vector3 *method_06;
  void *method_07;
  UnityEngine_Vector3 *extraout_r1_01;
  UnityEngine_Vector3 *extraout_r1_02;
  UnityEngine_Vector3 *pUVar5;
  UnityEngine_Vector3 *velocity;
  UnityEngine_Vector3 *extraout_r1_03;
  void *method_08;
  void *method_09;
  UnityEngine_Object *y;
  char cVar6;
  float extraout_s0;
  float extraout_s0_00;
  float fVar7;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float to;
  float deltaTime;
  float fVar8;
  float extraout_s2;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float d;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 uVar9;
  UnityEngine_Vector3 b;
  undefined1 auStack_6c [12];
  undefined8 uStack_60;
  float fStack_58;
  void *apvStack_54 [3];
  undefined8 uStack_48;
  float fStack_40;
  undefined1 auStack_3c [12];
  
  if (__this->mPanel == (UIPanel *)0x0) goto LAB_00036564;
  bVar2 = UIPanel::get_changedLastFrame(__this->mPanel,(void *)0x0);
  fVar7 = extraout_s0;
  fVar8 = extraout_s1;
  if (bVar2) {
    UpdateScrollbars(__this,true,method_08);
    fVar7 = extraout_s0_00;
    fVar8 = extraout_s1_00;
  }
  if (__this->repositionClipping != false) {
    __this->repositionClipping = false;
    __this->mCalculatedBounds = false;
    SetDragAmount(__this,fVar7,fVar8,SUB41((__this->relativePositionOnReset).x,0),
                  (void *)(__this->relativePositionOnReset).y);
  }
  bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar2) {
    return;
  }
  fVar7 = IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)__this,method_02);
  iVar3 = __this->showScrollBars;
  pUVar5 = extraout_r1;
  fVar8 = extraout_s1_01;
  d = extraout_s3;
  if (iVar3 != 0) {
    bVar2 = iVar3 != 2;
    if (!bVar2) {
      iVar3 = __this->mDragID;
    }
    if ((bVar2 || iVar3 != -10) ||
       (UVar1.y = extraout_s1_01, UVar1.x = fVar7, UVar1.z = extraout_s2,
       UnityEngine.Vector3::get_magnitude(UVar1,&__this->mMomentum), pUVar5 = extraout_r1_00,
       0.01 < extraout_r0_00)) {
      get_shouldMoveVertically(__this,pUVar5);
      get_shouldMoveHorizontally(__this,method_03);
    }
    bVar2 = UnityEngine.Object::op_Implicit
                      ((void *)0x0,(UnityEngine_Object *)__this->verticalScrollBar,(void *)0x0);
    if (bVar2) {
      if (__this->verticalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
      UIScrollBar::get_alpha(__this->verticalScrollBar,method_04);
      uVar9 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0xc0400000c0400000,2,0x20);
      uVar9 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar9,2);
      UnityEngine.Mathf::Clamp01((void *)0x0,(float)uVar9,(void *)(float)uVar9);
      if (__this->verticalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
      UIScrollBar::get_alpha(__this->verticalScrollBar,method_05);
      if (value != (float)method_00) {
        if (__this->verticalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
        UIScrollBar::set_alpha(__this->verticalScrollBar,value,method_00);
      }
    }
    bVar2 = UnityEngine.Object::op_Implicit
                      ((void *)0x0,(UnityEngine_Object *)__this->horizontalScrollBar,(void *)0x0);
    pUVar5 = method_06;
    fVar7 = extraout_s0_01;
    fVar8 = extraout_s1_02;
    d = extraout_s3_00;
    if (bVar2) {
      if (__this->horizontalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
      UIScrollBar::get_alpha(__this->horizontalScrollBar,method_06);
      uVar9 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0xc0400000c0400000,2,0x20);
      uVar9 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),uVar9,2);
      UnityEngine.Mathf::Clamp01((void *)0x0,(float)uVar9,(void *)(float)uVar9);
      if (__this->horizontalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
      UIScrollBar::get_alpha(__this->horizontalScrollBar,method_07);
      pUVar5 = extraout_r1_01;
      fVar7 = value_00;
      fVar8 = value_00;
      d = extraout_s3_01;
      if (value_00 != (float)method_01) {
        if (__this->horizontalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
        UIScrollBar::set_alpha(__this->horizontalScrollBar,value_00,method_01);
        pUVar5 = extraout_r1_02;
        fVar7 = extraout_s0_02;
        fVar8 = extraout_s1_03;
        d = extraout_s3_02;
      }
    }
  }
  if ((__this->mShouldMove == false) || (__this->mPressed != false)) {
    __this->mScroll = 0.0;
  }
  else {
    pUVar5 = &__this->mMomentum;
    uVar9 = FloatVectorMult(CONCAT44(d,__this->mScroll),CONCAT44(fVar8,0x3d4ccccd),2,0x20);
    a.z = __this->mScroll;
    a.x = (float)(int)uVar9;
    a.y = (float)(int)((ulonglong)uVar9 >> 0x20);
    UVar1 = UnityEngine.Vector3::op_Multiply(auStack_3c,a,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3_03;
    b.z = extraout_s5;
    UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_48,UVar1,b,(void *)0x0);
    (__this->mMomentum).z = fStack_40;
    pUVar5->x = (float)(undefined4)uStack_48;
    pUVar5->y = (float)uStack_48._4_4_;
    UnityEngine.Vector3::get_magnitude(UVar1,pUVar5);
    if (0.0001 < (float)__this_00) {
      fVar7 = NGUIMath::SpringLerp
                        (__this_00,0.0001,to,(float)__this_00,(float)__this_00,
                         (void *)__this->mScroll);
      __this->mScroll = extraout_r0_03;
      UVar1 = NGUIMath::SpringDampen(apvStack_54,velocity,fVar7,deltaTime,pUVar5);
      MoveAbsolute(__this,UVar1,apvStack_54[0]);
      if (__this->restrictWithinPanel == false) {
        return;
      }
      if (__this->mPanel != (UIPanel *)0x0) {
        iVar3 = UIPanel::get_clipping(__this->mPanel,(void *)0x0);
        if (iVar3 == 0) {
          return;
        }
        RestrictWithinBounds(__this,false,method_09);
        return;
      }
LAB_00036564:
      cVar6 = '\0';
      uVar9 = func_0x00e899f0();
      if (cVar6 != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)uVar9,(UnityEngine_Object *)((ulonglong)uVar9 >> 0x20),y,
                         (void *)0x0);
      if (bVar2) {
        if (__this->mTimeStart != 0.0) {
          return;
        }
        func_0x00e899f0();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mRt,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if ((bVar2) && (__this->mRt == 0.0)) {
        uVar4 = func_0x00e899f0();
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(uVar4);
        return;
      }
      return;
    }
    __this->mScroll = 0.0;
    UVar1 = UnityEngine.Vector3::get_zero(&uStack_60,(void *)0x0);
    fVar7 = UVar1.x;
    fVar8 = UVar1.y;
    (__this->mMomentum).z = fStack_58;
    pUVar5->x = (float)(undefined4)uStack_60;
    pUVar5->y = (float)uStack_60._4_4_;
    pUVar5 = extraout_r1_03;
  }
  NGUIMath::SpringDampen(auStack_6c,pUVar5,fVar7,fVar8,&__this->mMomentum);
  return;
}



