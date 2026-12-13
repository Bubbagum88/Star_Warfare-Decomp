// UIDragPanelContents - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragPanelContents__OnDrag (UIDragPanelContents_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x4b5654

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragPanelContents::OnDrag(UIDragPanelContents *__this,UnityEngine_Vector2 delta,void *method)

{
  UnityEngine_Vector2 a;
  UnityEngine_Vector2 min;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 v;
  UnityEngine_Vector3 v_00;
  UnityEngine_Vector3 absolute;
  UnityEngine_Vector3 a_02;
  UnityEngine_Vector3 a_03;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 max;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  float fVar3;
  int iVar4;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_Camera *__this_00;
  float fVar6;
  void *method_00;
  void *method_01;
  float fVar7;
  UIDraggablePanel *pUVar8;
  UIPanel *pUVar9;
  int iVar10;
  UnityEngine_Transform *pUVar11;
  float fVar12;
  float fVar13;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  UnityEngine_Vector2 UVar16;
  float extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  void *extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  void *pvVar14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  float extraout_s0_18;
  float fVar15;
  float extraout_s0_19;
  undefined4 extraout_s0_20;
  float extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  float fVar17;
  float extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  float extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 uVar18;
  undefined4 extraout_s1_18;
  float extraout_s1_19;
  float extraout_s1_20;
  float extraout_s1_21;
  undefined4 extraout_s1_22;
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
  float extraout_s2_09;
  float extraout_s2_10;
  float extraout_s2_11;
  float extraout_s2_12;
  float extraout_s2_13;
  float extraout_s2_14;
  float extraout_s2_15;
  float extraout_s2_16;
  float extraout_s2_17;
  float extraout_s2_18;
  float extraout_s2_19;
  float extraout_s2_20;
  float extraout_s2_21;
  float extraout_s2_22;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 uVar19;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float d;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar20;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float t;
  float fVar21;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  void *pvVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [8];
  void *pvStack_e8;
  void *pvStack_e4;
  void *pvStack_e0;
  UnityEngine_Ray UStack_d8;
  UnityEngine_Transform UStack_c0;
  void *pvStack_b0;
  void *pvStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  UnityEngine_Bounds UStack_98;
  UnityEngine_Bounds UStack_80;
  void *pvStack_68;
  void *pvStack_64;
  void *pvStack_60;
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  float fStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  
  if (cRam00e72f69 == '\0') {
    func_0x00b9583c(delta.x,0x2c86);
    cRam00e72f69 = '\x01';
  }
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar2) {
    return;
  }
  pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = NGUITools::GetActive((void *)0x0,pUVar5,(void *)0x0);
  if (!bVar2) {
    return;
  }
  pUVar8 = __this->draggablePanel;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar2) {
    return;
  }
  pUVar8 = __this->draggablePanel;
  if (pUVar8 == (UIDraggablePanel *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72f3d == '\0') {
    func_0x00b9583c(0x2c51);
    cRam00e72f3d = '\x01';
  }
  func_0x00112de0(&pvStack_48,0x18);
  pvStack_50 = (void *)0x0;
  pvStack_54 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  pvStack_64 = (void *)0x0;
  fStack_4c = 0.0;
  pvStack_58 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  func_0x00112de0(&UStack_80,0x18);
  func_0x00112de0(&UStack_98,0x18);
  func_0x00112de0(&pvStack_b0,0x18);
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar8,(void *)0x0);
  if (!bVar2) {
    return;
  }
  pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar8,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = NGUITools::GetActive((void *)0x0,pUVar5,(void *)0x0);
  if (!bVar2) {
    return;
  }
  if (pUVar8->mShouldMove == false) {
    return;
  }
  fVar15 = extraout_s0;
  fVar21 = extraout_s1;
  fVar3 = extraout_s2;
  fVar17 = extraout_s3;
  if (pUVar8->mDragID == -10) {
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
      fVar15 = extraout_s0_00;
      fVar21 = extraout_s1_00;
      fVar3 = extraout_s2_00;
      fVar17 = extraout_s3_00;
    }
    pUVar8->mDragID = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x44);
  }
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
    fVar15 = extraout_s0_01;
    fVar21 = extraout_s1_01;
    fVar3 = extraout_s2_01;
    fVar17 = extraout_s3_01;
  }
  iVar10 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48);
  if (iVar10 == 0) {
    func_0x00bbf674();
    fVar15 = extraout_s0_02;
    fVar21 = extraout_s1_02;
    fVar3 = extraout_s2_02;
    fVar17 = extraout_s3_02;
  }
  UVar16.y = fVar21;
  UVar16.x = fVar15;
  *(undefined4 *)(iVar10 + 0x34) = 2;
  if (pUVar8->smoothDragStart == false) {
    if ((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) {
LAB_004bdf18:
      UVar16.y = fVar21;
      UVar16.x = fVar15;
      if (*(int *)(_DAT_00e65258 + 0x60) == 0) {
        UVar16 = (UnityEngine_Vector2)func_0x00ba83b8();
      }
    }
LAB_004bdf34:
    __this_00 = *(UnityEngine_Camera **)(*(int *)(_DAT_00e65258 + 0x50) + 0x40);
    if (*(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48) == 0) {
      UVar16 = (UnityEngine_Vector2)func_0x00bbf674();
    }
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      UVar16 = (UnityEngine_Vector2)func_0x00ba83b8();
    }
    UVar1 = UnityEngine.Vector2::op_Implicit(&UStack_c0,UVar16,(void *)0x0);
    fVar15 = UVar1.x;
    fVar21 = UVar1.y;
    fVar3 = UVar1.z;
    if (__this_00 == (UnityEngine_Camera *)0x0) {
      func_0x00bbf674();
      fVar15 = extraout_s0_09;
      fVar21 = extraout_s1_09;
      fVar3 = extraout_s2_09;
    }
  }
  else {
    if (pUVar8->mDragStarted == false) {
      pUVar8->mDragStarted = true;
      if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
        fVar15 = extraout_s0_03;
        fVar21 = extraout_s1_03;
        fVar3 = extraout_s2_03;
        fVar17 = extraout_s3_03;
      }
      iVar10 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48);
      if (iVar10 == 0) {
        func_0x00bbf674();
        fVar15 = extraout_s0_04;
        fVar21 = extraout_s1_04;
        fVar3 = extraout_s2_04;
        fVar17 = extraout_s3_04;
      }
      UVar16.y = fVar21;
      UVar16.x = fVar15;
      fVar6 = *(float *)(iVar10 + 0x1c);
      (pUVar8->mDragStartOffset).x = *(float *)(iVar10 + 0x18);
      (pUVar8->mDragStartOffset).y = fVar6;
      if (pUVar8->smoothDragStart == false) {
        if ((*(ushort *)(_DAT_00e65258 + 0xb1) & 0x100) != 0) goto LAB_004bdf18;
        goto LAB_004bdf34;
      }
      if ((*(ushort *)(_DAT_00e65258 + 0xb1) & 0x100) != 0) goto LAB_004bde30;
    }
    else if ((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) {
LAB_004bde30:
      if (*(int *)(_DAT_00e65258 + 0x60) == 0) {
        func_0x00ba83b8();
        fVar15 = extraout_s0_05;
        fVar21 = extraout_s1_05;
        fVar3 = extraout_s2_05;
        fVar17 = extraout_s3_05;
      }
    }
    iVar10 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48);
    __this_00 = *(UnityEngine_Camera **)(*(int *)(_DAT_00e65258 + 0x50) + 0x40);
    if (iVar10 == 0) {
      func_0x00bbf674();
      fVar15 = extraout_s0_06;
      fVar21 = extraout_s1_06;
      fVar3 = extraout_s2_06;
      fVar17 = extraout_s3_06;
    }
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      func_0x00ba83b8(_DAT_00e6449c,0,*(undefined4 *)(iVar10 + 8));
      fVar15 = extraout_s0_07;
      fVar21 = extraout_s1_07;
      fVar3 = extraout_s2_07;
      fVar17 = extraout_s3_07;
    }
    a.y = fVar21;
    a.x = fVar15;
    b.y = fVar17;
    b.x = fVar3;
    UVar16 = UnityEngine.Vector2::op_Subtraction(&pvStack_e8,a,b,(void *)0x0);
    UVar1 = UnityEngine.Vector2::op_Implicit(&UStack_c0,UVar16,(void *)0x0);
    fVar15 = UVar1.x;
    fVar21 = UVar1.y;
    fVar3 = UVar1.z;
    if (__this_00 == (UnityEngine_Camera *)0x0) {
      func_0x00bbf674();
      fVar15 = extraout_s0_08;
      fVar21 = extraout_s1_08;
      fVar3 = extraout_s2_08;
    }
  }
  UVar1.y = fVar21;
  UVar1.x = fVar15;
  UVar1.z = fVar3;
  UnityEngine.Camera::ScreenPointToRay(&UStack_d8,__this_00,UVar1,UStack_c0.klass);
  pvStack_b0 = (void *)UStack_d8.m_Origin.x;
  pvStack_ac = (void *)UStack_d8.m_Origin.y;
  pvStack_a8 = (void *)UStack_d8.m_Origin.z;
  pvStack_a4 = (void *)UStack_d8.m_Direction.x;
  pvStack_a0 = (void *)UStack_d8.m_Direction.y;
  pvStack_9c = (void *)UStack_d8.m_Direction.z;
  pvStack_48 = (void *)UStack_d8.m_Origin.x;
  pvStack_44 = (void *)UStack_d8.m_Origin.y;
  pvStack_40 = (void *)UStack_d8.m_Origin.z;
  pvStack_3c = (void *)UStack_d8.m_Direction.x;
  pvStack_38 = (void *)UStack_d8.m_Direction.y;
  pvStack_34 = (void *)UStack_d8.m_Direction.z;
  fStack_4c = 0.0;
  iVar10 = func_0x00ae5988(&pUVar8->mPlane,UStack_d8.m_Origin.x,UStack_d8.m_Origin.y,
                           UStack_d8.m_Origin.z,UStack_d8.m_Direction.x,UStack_d8.m_Direction.y,
                           UStack_d8.m_Direction.z,&fStack_4c,0);
  if (iVar10 != 1) {
    return;
  }
  func_0x00ae8e18(&UStack_d8,&pvStack_48,fStack_4c,0);
  fVar3 = UStack_d8.m_Origin.z;
  fVar21 = UStack_d8.m_Origin.y;
  fVar15 = UStack_d8.m_Origin.x;
  fVar13 = (pUVar8->mLastPos).x;
  fVar7 = (pUVar8->mLastPos).y;
  fVar12 = (pUVar8->mLastPos).z;
  uVar23 = extraout_s0_10;
  uVar18 = extraout_s1_10;
  fVar17 = extraout_s2_10;
  uVar19 = extraout_s3_08;
  uVar20 = extraout_s4;
  fVar6 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
    uVar23 = extraout_s0_11;
    uVar18 = extraout_s1_11;
    fVar17 = extraout_s2_11;
    uVar19 = extraout_s3_09;
    uVar20 = extraout_s4_00;
    fVar6 = extraout_s5_00;
  }
  uVar24 = 0;
  b_00.y = (float)uVar20;
  b_00.x = (float)uVar19;
  b_00.z = fVar6;
  a_00.y = (float)uVar18;
  a_00.x = (float)uVar23;
  a_00.z = fVar17;
  pvVar22 = (void *)fVar3;
  UVar1 = UnityEngine.Vector3::op_Subtraction(&UStack_c0,a_00,b_00,(void *)0x0);
  fVar17 = UVar1.y;
  fVar6 = UVar1.z;
  pvStack_58 = UStack_c0.klass;
  pvStack_54 = UStack_c0.monitor;
  pvStack_50 = UStack_c0.m_CachedPtr;
  (pUVar8->mLastPos).x = fVar15;
  (pUVar8->mLastPos).y = fVar21;
  (pUVar8->mLastPos).z = fVar3;
  pvVar14 = UStack_c0.klass;
  if ((float)UStack_c0.klass == 0.0) {
    pvVar14 = UStack_c0.monitor;
    fVar15 = extraout_s3_10;
    if ((float)UStack_c0.monitor != 0.0) goto LAB_004be0e8;
  }
  else {
LAB_004be0e8:
    pUVar11 = pUVar8->mTrans;
    if (pUVar11 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674(&pvStack_58,&UStack_c0,UStack_c0.klass,UStack_c0.monitor,pvVar22,fVar13,fVar7,
                      fVar12,uVar24);
      pvVar14 = extraout_s0_12;
      fVar17 = extraout_s1_12;
      fVar6 = extraout_s2_12;
    }
    uVar23 = 0;
    direction.y = fVar17;
    direction.x = (float)pvVar14;
    direction.z = fVar6;
    UVar1 = UnityEngine.Transform::InverseTransformDirection
                      ((UnityEngine_Transform *)&UStack_d8,direction,pUVar11);
    pvStack_58 = (void *)UStack_d8.m_Origin.x;
    pvStack_54 = (void *)UStack_d8.m_Origin.y;
    pvStack_50 = (void *)UStack_d8.m_Origin.z;
    func_0x00af85c8(UVar1.x,UVar1.y,UVar1.z,&pvStack_58,(pUVar8->scale).x,(pUVar8->scale).y,
                    (pUVar8->scale).z,0,uVar23);
    pvVar22 = pvStack_50;
    pUVar11 = pUVar8->mTrans;
    uVar23 = extraout_s0_13;
    uVar18 = extraout_s1_13;
    fVar15 = extraout_s2_13;
    if (pUVar11 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      uVar23 = extraout_s0_14;
      uVar18 = extraout_s1_14;
      fVar15 = extraout_s2_14;
    }
    fVar13 = 0.0;
    direction_00.y = (float)uVar18;
    direction_00.x = (float)uVar23;
    direction_00.z = fVar15;
    UVar1 = UnityEngine.Transform::TransformDirection(&UStack_c0,direction_00,pUVar11);
    pvVar14 = (void *)UVar1.x;
    fVar17 = UVar1.y;
    fVar6 = UVar1.z;
    fVar15 = extraout_s3_11;
  }
  fVar21 = pUVar8->momentumAmount;
  pvStack_58 = UStack_c0.klass;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8(pvVar14,_DAT_00e643a0,0,UStack_c0.klass,UStack_c0.monitor,pvVar22,fVar13);
    fVar17 = extraout_s1_15;
    fVar6 = extraout_s2_15;
    fVar15 = extraout_s3_12;
  }
  a_01.y = fVar17;
  a_01.x = fVar21 * 0.01;
  a_01.z = fVar6;
  UVar1 = UnityEngine.Vector3::op_Multiply(&UStack_d8,a_01,fVar15,(void *)0x0);
  b_01.y = (float)extraout_s4_01;
  b_01.x = (float)extraout_s3_13;
  b_01.z = extraout_s5_01;
  UVar1 = UnityEngine.Vector3::op_Addition(&UStack_c0,UVar1,b_01,(void *)0x0);
  b_02.y = (float)b_01.y;
  b_02.x = (float)extraout_s3_14;
  b_02.z = b_01.z;
  UVar1 = UnityEngine.Vector3::Lerp((UIPanel *)&pvStack_e8,UVar1,b_02,t,(void *)0x0);
  fVar15 = UVar1.x;
  fVar21 = UVar1.y;
  fVar3 = UVar1.z;
  (pUVar8->mMomentum).x = (float)pvStack_e8;
  (pUVar8->mMomentum).y = (float)pvStack_e4;
  (pUVar8->mMomentum).z = (float)pvStack_e0;
  if (pUVar8->iOSDragEmulation != false) {
    pUVar9 = pUVar8->mPanel;
    UIDraggablePanel::get_bounds(&UStack_80,pUVar8,pvStack_e0);
    func_0x00919df0(&UStack_d8,&UStack_80,0);
    uVar23 = extraout_s0_15;
    uVar18 = extraout_s1_16;
    fVar15 = extraout_s2_16;
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      func_0x00ba83b8();
      uVar23 = extraout_s0_16;
      uVar18 = extraout_s1_17;
      fVar15 = extraout_s2_17;
    }
    v.y = (float)uVar18;
    v.x = (float)uVar23;
    v.z = fVar15;
    UnityEngine.Vector2::op_Implicit(auStack_f0,v,(void *)0x0);
    UIDraggablePanel::get_bounds(&UStack_98,pUVar8,method_00);
    func_0x00919f38(&UStack_c0,&UStack_98,0);
    v_00.y = (float)extraout_s1_18;
    v_00.x = (float)extraout_s0_17;
    v_00.z = extraout_s2_18;
    UVar16 = UnityEngine.Vector2::op_Implicit(&uStack_f8,v_00,(void *)0x0);
    fVar15 = UVar16.x;
    fVar21 = UVar16.y;
    fVar3 = extraout_s2_19;
    fVar17 = extraout_s3_15;
    if (pUVar9 == (UIPanel *)0x0) {
      func_0x00bbf674();
      fVar15 = extraout_s0_18;
      fVar21 = extraout_s1_19;
      fVar3 = extraout_s2_20;
      fVar17 = extraout_s3_16;
    }
    uVar23 = 0;
    min.y = fVar21;
    min.x = fVar15;
    max.y = fVar17;
    max.x = fVar3;
    UVar1 = UIPanel::CalculateConstrainOffset((UIPanel *)&pvStack_e8,min,max,pUVar9);
    pvStack_68 = pvStack_e8;
    pvStack_64 = pvStack_e4;
    pvStack_60 = pvStack_e0;
    fVar3 = (float)func_0x00af8f10(UVar1.x,UVar1.y,UVar1.z,&pvStack_68,0,pvStack_e8,pvStack_e4,
                                   uStack_f8,uStack_f4,uVar23);
    fVar15 = 0.001;
    fVar21 = extraout_s1_20;
    if (0.001 < fVar3) {
      fVar17 = extraout_s3_17;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
        fVar15 = extraout_s0_19;
        fVar21 = extraout_s1_21;
        fVar3 = extraout_s2_21;
        fVar17 = extraout_s3_18;
      }
      a_02.y = fVar21;
      a_02.x = fVar15;
      a_02.z = fVar3;
      UVar1 = UnityEngine.Vector3::op_Multiply(&UStack_d8,a_02,fVar17,(void *)0x0);
      UIDraggablePanel::MoveAbsolute(pUVar8,UVar1,(void *)UStack_d8.m_Origin.x);
      a_03.y = (float)extraout_s1_22;
      a_03.x = (float)extraout_s0_20;
      a_03.z = extraout_s2_22;
      UnityEngine.Vector3::op_Multiply(&UStack_c0,a_03,d,(void *)0x0);
      (pUVar8->mMomentum).x = (float)UStack_c0.klass;
      (pUVar8->mMomentum).y = (float)UStack_c0.monitor;
      (pUVar8->mMomentum).z = (float)UStack_c0.m_CachedPtr;
      goto LAB_004be428;
    }
  }
  absolute.y = fVar21;
  absolute.x = fVar15;
  absolute.z = fVar3;
  UIDraggablePanel::MoveAbsolute(pUVar8,absolute,pvStack_58);
LAB_004be428:
  if (pUVar8->restrictWithinPanel != false) {
    pUVar9 = pUVar8->mPanel;
    if (pUVar9 == (UIPanel *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = UIPanel::get_clipping(pUVar9,(void *)0x0);
    iVar10 = 0;
    if (iVar4 != 0) {
      iVar10 = pUVar8->dragEffect;
    }
    if (iVar4 != 0 && iVar10 != 2) {
      UIDraggablePanel::RestrictWithinBounds(pUVar8,true,method_01);
    }
  }
  return;
}
