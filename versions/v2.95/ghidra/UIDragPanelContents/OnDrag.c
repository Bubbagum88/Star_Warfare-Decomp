// UIDragPanelContents - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragPanelContents__OnDrag (UIDragPanelContents_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x2fb70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragPanelContents::OnDrag(UIDragPanelContents *__this,UnityEngine_Vector2 delta,void *method)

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
  UIDraggablePanel *pUVar7;
  int iVar8;
  float d;
  void *pvVar9;
  float extraout_r0;
  float extraout_r0_00;
  int iVar10;
  float fVar11;
  void *method_00;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar12;
  void *method_02;
  void *method_03;
  void *method_04;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  uint extraout_r3;
  uint extraout_r3_00;
  UnityEngine_Camera *pUVar13;
  UnityEngine_Bounds *pUVar14;
  UnityEngine_Behaviour *__this_04;
  float unaff_r6;
  float fVar15;
  UIPanel *method_05;
  undefined1 **ppuVar16;
  char cVar17;
  float extraout_s0;
  undefined4 extraout_s0_05;
  float distance;
  undefined4 extraout_s0_06;
  float fVar18;
  undefined4 extraout_s0_07;
  float f;
  float fVar19;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined4 extraout_s0_04;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  undefined4 extraout_s1_04;
  UnityEngine_Vector2 UVar20;
  undefined4 extraout_s1_05;
  undefined4 uVar21;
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
  float fVar22;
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
  undefined8 uVar23;
  undefined8 uVar24;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 scale;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 to;
  undefined1 *puStackY_1b8;
  UnityEngine_Bounds *pUStackY_1b4;
  float fStackY_1b0;
  int iStackY_1ac;
  void *pvStackY_1a8;
  UnityEngine_Bounds *pUVar25;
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
  
  if (cRam0141be84 == '\0') {
    uVar4 = func_0x00e8e7f8(delta.x,0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    cRam0141be84 = '\x01';
  }
  bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar3) {
    return;
  }
  pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  pvVar6 = *(void **)PTR_DAT_0127c7d4;
  pvVar12 = extraout_r2;
  if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
    pvVar6 = (void *)func_0x00e97f1c();
    pvVar12 = extraout_r2_00;
  }
  bVar3 = NGUITools::GetActive(pvVar6,pUVar5,pvVar12);
  if (!bVar3) {
    return;
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->draggablePanel,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) {
    return;
  }
  pUVar7 = __this->draggablePanel;
  if (pUVar7 == (UIDraggablePanel *)0x0) {
    func_0x00e899f0();
    return;
  }
  ppuVar16 = apvStack_180 + -9;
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
  bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar7,(void *)0x0);
  if (!bVar3) {
    return;
  }
  pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0);
  pvVar6 = *(void **)PTR_DAT_0127c7d4;
  pvVar12 = extraout_r2_01;
  if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
    pvVar6 = (void *)func_0x00e97f1c();
    pvVar12 = extraout_r2_02;
  }
  bVar3 = NGUITools::GetActive(pvVar6,pUVar5,pvVar12);
  pUVar14 = (UnityEngine_Bounds *)PTR_DAT_0127c7fc;
  if (!bVar3) {
    return;
  }
  if (pUVar7->mShouldMove == false) {
    return;
  }
  iVar8 = *(int *)PTR_DAT_0127c7fc;
  fVar15 = extraout_s0;
  fVar19 = extraout_s1;
  fVar18 = extraout_s2;
  fVar22 = extraout_s3;
  if (pUVar7->mDragID == -10) {
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)pUVar14;
      fVar15 = extraout_s0_00;
      fVar19 = extraout_s1_00;
      fVar18 = extraout_s2_00;
      fVar22 = extraout_s3_00;
    }
    pUVar7->mDragID = *(int *)(*(int *)(iVar8 + 0x50) + 0x44);
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)pUVar14;
    fVar15 = extraout_s0_01;
    fVar19 = extraout_s1_01;
    fVar18 = extraout_s2_01;
    fVar22 = extraout_s3_01;
  }
  UVar20.y = fVar19;
  UVar20.x = fVar15;
  iVar10 = *(int *)(*(int *)(iVar8 + 0x50) + 0x48);
  cVar17 = '\0';
  uVar23 = UStack_48._0_8_;
  if (iVar10 == 0) goto LAB_00034106;
  *(undefined4 *)(iVar10 + 0x34) = 2;
  if (pUVar7->smoothDragStart == false) {
    if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
LAB_00033e06:
      UVar20.y = fVar19;
      UVar20.x = fVar15;
      if (*(int *)(iVar8 + 0x60) == 0) {
        UVar20 = (UnityEngine_Vector2)func_0x00e97f1c();
        iVar8 = *(int *)pUVar14;
      }
    }
LAB_00033e10:
    cVar17 = '\0';
    uVar23 = UStack_48._0_8_;
    if (*(int *)(*(int *)(iVar8 + 0x50) + 0x48) == 0) goto LAB_00034106;
    pUVar13 = *(UnityEngine_Camera **)(*(int *)(iVar8 + 0x50) + 0x40);
    UVar2 = UnityEngine.Vector2::op_Implicit(apvStack_d4,UVar20,(void *)0x0);
    cVar17 = '\0';
    pUVar14 = (UnityEngine_Bounds *)0x0;
    uVar23 = UStack_48._0_8_;
    if (pUVar13 == (UnityEngine_Camera *)0x0) goto LAB_00034106;
    UnityEngine.Camera::ScreenPointToRay((UnityEngine_Ray *)auStack_ec,pUVar13,UVar2,apvStack_d4[0])
    ;
    uVar4 = extraout_s0_05;
    uVar21 = extraout_s1_05;
    fVar15 = extraout_s2_05;
    fVar19 = extraout_s3_05;
    auStack_c8._16_8_ = auStack_ec._16_8_;
    auStack_c8._0_4_ = auStack_ec._0_4_;
    auStack_c8._4_4_ = auStack_ec._4_4_;
    auStack_c8._8_4_ = auStack_ec._8_4_;
    auStack_c8._12_4_ = auStack_ec._12_4_;
  }
  else {
    if (pUVar7->mDragStarted == false) {
      pUVar7->mDragStarted = true;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)(*(int *)(*(int *)pUVar14 + 0x50) + 0x48);
        fVar15 = extraout_s0_02;
        fVar19 = extraout_s1_02;
        fVar18 = extraout_s2_02;
        fVar22 = extraout_s3_02;
      }
      UVar20.y = fVar19;
      UVar20.x = fVar15;
      cVar17 = '\0';
      uVar23 = UStack_48._0_8_;
      if (iVar10 == 0) goto LAB_00034106;
      fVar11 = *(float *)(iVar10 + 0x1c);
      (pUVar7->mDragStartOffset).x = *(float *)(iVar10 + 0x18);
      (pUVar7->mDragStartOffset).y = fVar11;
      iVar8 = *(int *)pUVar14;
      if (pUVar7->smoothDragStart == false) {
        if ((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) goto LAB_00033e06;
        goto LAB_00033e10;
      }
      if ((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) goto LAB_00033d9c;
    }
    else if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
LAB_00033d9c:
      if (*(int *)(iVar8 + 0x60) == 0) {
        func_0x00e97f1c();
        iVar8 = *(int *)pUVar14;
        fVar15 = extraout_s0_03;
        fVar19 = extraout_s1_03;
        fVar18 = extraout_s2_03;
        fVar22 = extraout_s3_03;
      }
    }
    cVar17 = '\0';
    uVar23 = UStack_48._0_8_;
    if (*(int *)(*(int *)(iVar8 + 0x50) + 0x48) == 0) goto LAB_00034106;
    pUVar13 = *(UnityEngine_Camera **)(*(int *)(iVar8 + 0x50) + 0x40);
    a.y = fVar19;
    a.x = fVar15;
    b.y = fVar22;
    b.x = fVar18;
    UVar20 = UnityEngine.Vector2::op_Subtraction(auStack_a4,a,b,(void *)0x0);
    UVar2 = UnityEngine.Vector2::op_Implicit(apvStack_b0,UVar20,(void *)0x0);
    cVar17 = '\0';
    pUVar14 = (UnityEngine_Bounds *)0x0;
    uVar23 = UStack_48._0_8_;
    if (pUVar13 == (UnityEngine_Camera *)0x0) goto LAB_00034106;
    UnityEngine.Camera::ScreenPointToRay((UnityEngine_Ray *)auStack_c8,pUVar13,UVar2,apvStack_b0[0])
    ;
    uVar4 = extraout_s0_04;
    uVar21 = extraout_s1_04;
    fVar15 = extraout_s2_04;
    fVar19 = extraout_s3_04;
  }
  UStack_48.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  ray.m_Direction.x = (float)auStack_c8._8_4_;
  ray.m_Origin.z = (float)auStack_c8._4_4_;
  UStack_28.x = auStack_c8._16_4_;
  UStack_28.y = auStack_c8._20_4_;
  ray.m_Direction.z = UStack_28.x;
  ray.m_Direction.y = (float)auStack_c8._12_4_;
  ray.m_Origin.y = (float)auStack_c8._0_4_;
  ray.m_Origin.x = (float)&pUVar7->mPlane;
  __this_03.m_Normal.y = (float)uVar21;
  __this_03.m_Normal.x = (float)uVar4;
  __this_03.m_Normal.z = fVar15;
  __this_03.m_Distance = fVar19;
  fVar15 = UStack_28.x;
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
  UVar20 = (UnityEngine_Vector2)auStack_c8._16_8_;
  bVar3 = UnityEngine.Plane::Raycast
                    (__this_03,ray,(float *)UStack_28.y,
                     &UStack_48.m_UnityRuntimeReferenceData.cachedPtr);
  UStack_28 = UVar20;
  if (!bVar3) {
    return;
  }
  __this_00.m_Direction.z = fVar15;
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
  fVar15 = UVar2.y;
  UStack_48.m_UnityRuntimeReferenceData.instanceID = (int)pUStack_fc;
  UStack_48.klass = (void *)auStack_110._12_4_;
  UStack_48.monitor = (void *)auStack_110._16_4_;
  uVar23 = UStack_48._0_8_;
  (pUVar7->mLastPos).x = (float)pUStack_f8;
  (pUVar7->mLastPos).y = fStack_f4;
  (pUVar7->mLastPos).z = fStack_f0;
  UStack_48.klass = auStack_110._12_4_;
  if (((float)UStack_48.klass != 0.0) ||
     (UStack_48.monitor = auStack_110._16_4_, UStack_48.klass = UStack_48.monitor,
     fVar19 = extraout_s3_07, (float)UStack_48.monitor != 0.0)) {
    cVar17 = '\0';
    pUVar14 = pUStack_f8;
    unaff_r6 = fStack_f4;
    if (pUVar7->mTrans == (UnityEngine_Transform *)0x0) goto LAB_00034106;
    pUVar14 = (UnityEngine_Bounds *)0x0;
    direction.y = fVar15;
    direction.x = (float)UStack_48.klass;
    direction.z = UVar2.z;
    UStack_48._0_8_ = uVar23;
    UVar2 = UnityEngine.Transform::InverseTransformDirection
                      ((UnityEngine_Transform *)auStack_110,direction,pUVar7->mTrans);
    UStack_48.m_UnityRuntimeReferenceData.instanceID = auStack_110._8_4_;
    UStack_48.klass = (void *)auStack_110._0_4_;
    UStack_48.monitor = (void *)auStack_110._4_4_;
    scale.y = (float)extraout_s4_00;
    scale.x = (float)extraout_s3_08;
    scale.z = extraout_s5_00;
    UnityEngine.Vector3::Scale(UVar2,scale,&UStack_48);
    cVar17 = '\0';
    uVar23 = UStack_48._0_8_;
    if (pUVar7->mTrans == (UnityEngine_Transform *)0x0) goto LAB_00034106;
    UVar2.y = (float)extraout_s1_06;
    UVar2.x = (float)extraout_s0_06;
    UVar2.z = extraout_s2_06;
    UVar2 = UnityEngine.Transform::TransformDirection
                      ((UnityEngine_Transform *)(auStack_174 + 0x58),UVar2,pUVar7->mTrans);
    fVar15 = UVar2.y;
    UStack_48.m_UnityRuntimeReferenceData.instanceID = (int)pUStack_114;
    UStack_48.klass = (void *)auStack_174._88_4_;
    UStack_48.monitor = (void *)auStack_174._92_4_;
    fVar19 = extraout_s3_09;
    uVar23 = UStack_48._0_8_;
  }
  UStack_48._0_8_ = uVar23;
  pUVar1 = &pUVar7->mMomentum;
  unaff_r6 = pUVar1->x;
  uVar23 = FloatVectorMult(CONCAT44(fVar19,pUVar7->momentumAmount),CONCAT44(fVar15,0x3c23d70a),2,
                           0x20);
  pUVar14 = (UnityEngine_Bounds *)(pUVar7->mMomentum).z;
  a_00.z = pUVar7->momentumAmount;
  a_00.x = (float)(int)uVar23;
  a_00.y = (float)(int)((ulonglong)uVar23 >> 0x20);
  UVar2 = UnityEngine.Vector3::op_Multiply(auStack_174 + 0x4c,a_00,fVar19,(void *)0x0);
  b_01.y = (float)extraout_s4_01;
  b_01.x = (float)extraout_s3_10;
  b_01.z = extraout_s5_01;
  UVar2 = UnityEngine.Vector3::op_Addition(auStack_174 + 0x40,UVar2,b_01,(void *)0x0);
  to.y = (float)b_01.y;
  to.x = (float)extraout_s3_11;
  to.z = b_01.z;
  pUVar25 = pUVar14;
  UVar2 = UnityEngine.Vector3::Lerp(auStack_174 + 0x34,UVar2,to,t,(void *)0x0);
  fVar18 = UVar2.x;
  fVar15 = UVar2.y;
  fVar19 = UVar2.z;
  (pUVar7->mMomentum).z = (float)auStack_174._60_4_;
  pUVar1->x = (float)auStack_174._52_4_;
  pUVar1->y = (float)auStack_174._56_4_;
  cVar17 = false;
  if (pUVar7->iOSDragEmulation == false) {
LAB_000340d8:
    absolute.y = fVar15;
    absolute.x = fVar18;
    absolute.z = fVar19;
    UIDraggablePanel::MoveAbsolute(pUVar7,absolute,UStack_48.klass);
  }
  else {
    method_05 = pUVar7->mPanel;
    UIDraggablePanel::get_bounds(&UStack_6c,pUVar7,method_02);
    __this_01.m_Extents.z = (float)auStack_174._64_4_;
    __this_01.m_Extents.y = (float)pUVar25;
    __this_01.m_Center.y = (float)&UStack_6c;
    __this_01.m_Center.x = (float)(auStack_174 + 0x28);
    __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    UVar2 = UnityEngine.Bounds::get_min(__this_01,(void *)auStack_174._68_4_);
    uVar4 = 0;
    UnityEngine.Vector2::op_Implicit(auStack_174 + 0x20,UVar2,(void *)0x0);
    UIDraggablePanel::get_bounds(&UStack_84,pUVar7,method_03);
    __this_02.m_Extents.z = (float)uVar4;
    __this_02.m_Extents.y = (float)auStack_174._48_4_;
    __this_02.m_Center.y = (float)&UStack_84;
    __this_02.m_Center.x = (float)(auStack_174 + 0x14);
    __this_02.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
    __this_02.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
    UVar2 = UnityEngine.Bounds::get_max(__this_02,(void *)auStack_174._68_4_);
    UVar20 = UnityEngine.Vector2::op_Implicit(auStack_174 + 0xc,UVar2,(void *)0x0);
    cVar17 = '\0';
    pUVar14 = &UStack_84;
    uVar23 = UStack_48._0_8_;
    if (method_05 == (UIPanel *)0x0) goto LAB_00034106;
    unaff_r6 = 0.0;
    max.y = extraout_s3_12;
    max.x = extraout_s2_07;
    UVar2 = UIPanel::CalculateConstrainOffset((UIPanel *)auStack_174,UVar20,max,method_05);
    iStack_4c = auStack_174._8_4_;
    uStack_54._0_4_ = (void *)auStack_174._0_4_;
    uStack_54._4_4_ = (void *)auStack_174._4_4_;
    UnityEngine.Vector3::get_magnitude(UVar2,&uStack_54);
    fVar18 = 0.001;
    pUVar14 = UStack_48.monitor;
    cVar17 = NAN(d);
    if (d <= 0.001) {
      fVar15 = extraout_s1_07;
      fVar19 = d;
      goto LAB_000340d8;
    }
    a_01.y = extraout_s1_07;
    a_01.x = 0.001;
    a_01.z = d;
    UVar2 = UnityEngine.Vector3::op_Multiply(apvStack_180,a_01,d,(void *)0x0);
    UIDraggablePanel::MoveAbsolute(pUVar7,UVar2,apvStack_180[0]);
    a_02.y = (float)extraout_s1_08;
    a_02.x = (float)extraout_s0_07;
    a_02.z = extraout_s2_08;
    UnityEngine.Vector3::op_Multiply(&uStack_18c,a_02,d_00,(void *)0x0);
    (pUVar7->mMomentum).z = fStack_184;
    pUVar1->x = (float)(undefined4)uStack_18c;
    pUVar1->y = (float)uStack_18c._4_4_;
  }
  if (pUVar7->restrictWithinPanel != false) {
    uVar23 = UStack_48._0_8_;
    if (pUVar7->mPanel == (UIPanel *)0x0) {
LAB_00034106:
      UStack_48._0_8_ = uVar23;
      uVar24 = func_0x00e899f0();
      fVar15 = unaff_r6;
      uVar23 = CONCAT44(pUVar7,pUVar14);
      if (cVar17 != '\0') {
        puStackY_1b8 = (undefined1 *)((int)&pUVar7[-1].mBounds.m_Center.y + 2);
        iStackY_1ac = (int)pUVar14 >> 9;
        pvStackY_1a8 = (void *)0x3410b;
        ppuVar16 = &puStackY_1b8;
        fVar15 = 3.498744e-38;
        pUStackY_1b4 = pUVar14;
        fStackY_1b0 = unaff_r6;
        uVar23 = uVar24;
      }
      pvVar12 = (void *)((ulonglong)uVar23 >> 0x20);
      __this_04 = (UnityEngine_Behaviour *)uVar23;
      if (*(char *)((int)fVar15 + 0x34128) == '\0') {
        uVar4 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
        *(char *)((int)fVar15 + 0x34128) = '\x01';
      }
      bVar3 = UnityEngine.Behaviour::get_enabled(__this_04,(void *)0x0);
      if (bVar3) {
        pUVar5 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this_04,(void *)0x0);
        pvVar9 = *(void **)PTR_DAT_0127c7d4;
        pvVar6 = extraout_r2_03;
        if (((*(byte *)((int)pvVar9 + 0xad) & 1) != 0) && (*(int *)((int)pvVar9 + 0x60) == 0)) {
          pvVar9 = (void *)func_0x00e97f1c();
          pvVar6 = extraout_r2_04;
        }
        bVar3 = NGUITools::GetActive(pvVar9,pUVar5,pvVar6);
        if (!bVar3) {
          return;
        }
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,__this_04[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar3) {
          pUVar7 = __this_04[1].klass;
          if (pUVar7 != (UIDraggablePanel *)0x0) {
            ppuVar16[4] = ppuVar16[4];
            ppuVar16[3] = ppuVar16[3];
            ppuVar16[2] = ppuVar16[2];
            ppuVar16[1] = ppuVar16[1];
            *ppuVar16 = *ppuVar16;
            *(undefined8 *)((uint)(ppuVar16 + -4) & 0xfffffff0) = unaff_d8;
            ((undefined8 *)((uint)(ppuVar16 + -4) & 0xfffffff0))[1] = unaff_d9;
            if (cRam0141bebc == '\0') {
              uVar4 = func_0x00e8e7f8(0x37);
              *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
              cRam0141bebc = '\x01';
            }
            bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar7,(void *)0x0);
            if (bVar3) {
              pUVar5 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUVar7,(void *)0x0);
              pvVar9 = *(void **)PTR_DAT_0127c7d4;
              pvVar6 = extraout_r2_05;
              if (((*(byte *)((int)pvVar9 + 0xad) & 1) != 0) && (*(int *)((int)pvVar9 + 0x60) == 0))
              {
                pvVar9 = (void *)func_0x00e97f1c();
                pvVar6 = extraout_r2_06;
              }
              bVar3 = NGUITools::GetActive(pvVar9,pUVar5,pvVar6);
              if ((bVar3) && (pUVar7->scrollWheelFactor != 0.0)) {
                UIDraggablePanel::DisableSpring(pUVar7,method_00);
                bVar3 = UIDraggablePanel::get_shouldMove(pUVar7,method_01);
                pUVar7->mShouldMove = bVar3;
                fVar15 = UnityEngine.Mathf::Sign((void *)0x0,f,(void *)pUVar7->mScroll);
                UnityEngine.Mathf::Sign((void *)0x0,fVar15,pvVar12);
                if (extraout_r0 == extraout_r0_00) {
                  fVar19 = pUVar7->mScroll;
                  fVar15 = extraout_r0_00;
                }
                else {
                  fVar19 = 0.0;
                  fVar15 = 0.0;
                  pUVar7->mScroll = 0.0;
                }
                uVar23 = FloatVectorMult(CONCAT44(extraout_s3_13,pUVar7->scrollWheelFactor),
                                         CONCAT44(pvVar12,pvVar12),2,0x20);
                uVar23 = FloatVectorAdd(CONCAT44(fVar15,fVar19),uVar23,2);
                pUVar7->mScroll = (float)uVar23;
              }
            }
            return;
          }
          func_0x00e899f0();
        }
      }
      return;
    }
    iVar10 = UIPanel::get_clipping(pUVar7->mPanel,(void *)0x0);
    iVar8 = 0;
    if (iVar10 != 0) {
      iVar8 = pUVar7->dragEffect;
    }
    if (iVar10 != 0 && iVar8 != 2) {
      UIDraggablePanel::RestrictWithinBounds(pUVar7,true,method_04);
    }
  }
  return;
}
