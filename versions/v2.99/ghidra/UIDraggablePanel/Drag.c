// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggablePanel__Drag (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x4adba8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::Drag(UIDraggablePanel *__this,void *method)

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
  UnityEngine_GameObject *go;
  float fVar3;
  int iVar4;
  UnityEngine_Camera *__this_00;
  float fVar5;
  void *method_00;
  void *method_01;
  float fVar6;
  UIPanel *pUVar7;
  int iVar8;
  UnityEngine_Transform *pUVar9;
  float fVar10;
  float fVar11;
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
  float extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  void *extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  void *pvVar12;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  float extraout_s0_18;
  float fVar13;
  float extraout_s0_19;
  undefined4 extraout_s0_20;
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
  UnityEngine_Vector2 UVar14;
  float extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  float fVar15;
  float extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  float extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 uVar16;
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
  undefined4 uVar17;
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
  undefined4 uVar18;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float t;
  float fVar19;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  void *pvVar20;
  undefined4 uVar21;
  undefined4 uVar22;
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
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar2) {
    return;
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
  if (!bVar2) {
    return;
  }
  if (__this->mShouldMove == false) {
    return;
  }
  fVar13 = extraout_s0;
  fVar19 = extraout_s1;
  fVar3 = extraout_s2;
  fVar15 = extraout_s3;
  if (__this->mDragID == -10) {
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
      fVar13 = extraout_s0_00;
      fVar19 = extraout_s1_00;
      fVar3 = extraout_s2_00;
      fVar15 = extraout_s3_00;
    }
    __this->mDragID = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x44);
  }
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
    fVar13 = extraout_s0_01;
    fVar19 = extraout_s1_01;
    fVar3 = extraout_s2_01;
    fVar15 = extraout_s3_01;
  }
  iVar8 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48);
  if (iVar8 == 0) {
    func_0x00bbf674();
    fVar13 = extraout_s0_02;
    fVar19 = extraout_s1_02;
    fVar3 = extraout_s2_02;
    fVar15 = extraout_s3_02;
  }
  UVar14.y = fVar19;
  UVar14.x = fVar13;
  *(undefined4 *)(iVar8 + 0x34) = 2;
  if (__this->smoothDragStart == false) {
    if ((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) {
LAB_004bdf18:
      UVar14.y = fVar19;
      UVar14.x = fVar13;
      if (*(int *)(_DAT_00e65258 + 0x60) == 0) {
        UVar14 = (UnityEngine_Vector2)func_0x00ba83b8();
      }
    }
LAB_004bdf34:
    __this_00 = *(UnityEngine_Camera **)(*(int *)(_DAT_00e65258 + 0x50) + 0x40);
    if (*(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48) == 0) {
      UVar14 = (UnityEngine_Vector2)func_0x00bbf674();
    }
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      UVar14 = (UnityEngine_Vector2)func_0x00ba83b8();
    }
    UVar1 = UnityEngine.Vector2::op_Implicit(&UStack_c0,UVar14,(void *)0x0);
    fVar13 = UVar1.x;
    fVar19 = UVar1.y;
    fVar3 = UVar1.z;
    if (__this_00 == (UnityEngine_Camera *)0x0) {
      func_0x00bbf674();
      fVar13 = extraout_s0_09;
      fVar19 = extraout_s1_09;
      fVar3 = extraout_s2_09;
    }
  }
  else {
    if (__this->mDragStarted == false) {
      __this->mDragStarted = true;
      if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
        fVar13 = extraout_s0_03;
        fVar19 = extraout_s1_03;
        fVar3 = extraout_s2_03;
        fVar15 = extraout_s3_03;
      }
      iVar8 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48);
      if (iVar8 == 0) {
        func_0x00bbf674();
        fVar13 = extraout_s0_04;
        fVar19 = extraout_s1_04;
        fVar3 = extraout_s2_04;
        fVar15 = extraout_s3_04;
      }
      UVar14.y = fVar19;
      UVar14.x = fVar13;
      fVar5 = *(float *)(iVar8 + 0x1c);
      (__this->mDragStartOffset).x = *(float *)(iVar8 + 0x18);
      (__this->mDragStartOffset).y = fVar5;
      if (__this->smoothDragStart == false) {
        if ((*(ushort *)(_DAT_00e65258 + 0xb1) & 0x100) != 0) goto LAB_004bdf18;
        goto LAB_004bdf34;
      }
      if ((*(ushort *)(_DAT_00e65258 + 0xb1) & 0x100) != 0) goto LAB_004bde30;
    }
    else if ((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) {
LAB_004bde30:
      if (*(int *)(_DAT_00e65258 + 0x60) == 0) {
        func_0x00ba83b8();
        fVar13 = extraout_s0_05;
        fVar19 = extraout_s1_05;
        fVar3 = extraout_s2_05;
        fVar15 = extraout_s3_05;
      }
    }
    iVar8 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48);
    __this_00 = *(UnityEngine_Camera **)(*(int *)(_DAT_00e65258 + 0x50) + 0x40);
    if (iVar8 == 0) {
      func_0x00bbf674();
      fVar13 = extraout_s0_06;
      fVar19 = extraout_s1_06;
      fVar3 = extraout_s2_06;
      fVar15 = extraout_s3_06;
    }
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      func_0x00ba83b8(_DAT_00e6449c,0,*(undefined4 *)(iVar8 + 8));
      fVar13 = extraout_s0_07;
      fVar19 = extraout_s1_07;
      fVar3 = extraout_s2_07;
      fVar15 = extraout_s3_07;
    }
    a.y = fVar19;
    a.x = fVar13;
    b.y = fVar15;
    b.x = fVar3;
    UVar14 = UnityEngine.Vector2::op_Subtraction(&pvStack_e8,a,b,(void *)0x0);
    UVar1 = UnityEngine.Vector2::op_Implicit(&UStack_c0,UVar14,(void *)0x0);
    fVar13 = UVar1.x;
    fVar19 = UVar1.y;
    fVar3 = UVar1.z;
    if (__this_00 == (UnityEngine_Camera *)0x0) {
      func_0x00bbf674();
      fVar13 = extraout_s0_08;
      fVar19 = extraout_s1_08;
      fVar3 = extraout_s2_08;
    }
  }
  UVar1.y = fVar19;
  UVar1.x = fVar13;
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
  iVar8 = func_0x00ae5988(&__this->mPlane,UStack_d8.m_Origin.x,UStack_d8.m_Origin.y,
                          UStack_d8.m_Origin.z,UStack_d8.m_Direction.x,UStack_d8.m_Direction.y,
                          UStack_d8.m_Direction.z,&fStack_4c,0);
  if (iVar8 != 1) {
    return;
  }
  func_0x00ae8e18(&UStack_d8,&pvStack_48,fStack_4c,0);
  fVar3 = UStack_d8.m_Origin.z;
  fVar19 = UStack_d8.m_Origin.y;
  fVar13 = UStack_d8.m_Origin.x;
  fVar11 = (__this->mLastPos).x;
  fVar6 = (__this->mLastPos).y;
  fVar10 = (__this->mLastPos).z;
  uVar21 = extraout_s0_10;
  uVar16 = extraout_s1_10;
  fVar15 = extraout_s2_10;
  uVar17 = extraout_s3_08;
  uVar18 = extraout_s4;
  fVar5 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
    uVar21 = extraout_s0_11;
    uVar16 = extraout_s1_11;
    fVar15 = extraout_s2_11;
    uVar17 = extraout_s3_09;
    uVar18 = extraout_s4_00;
    fVar5 = extraout_s5_00;
  }
  uVar22 = 0;
  b_00.y = (float)uVar18;
  b_00.x = (float)uVar17;
  b_00.z = fVar5;
  a_00.y = (float)uVar16;
  a_00.x = (float)uVar21;
  a_00.z = fVar15;
  pvVar20 = (void *)fVar3;
  UVar1 = UnityEngine.Vector3::op_Subtraction(&UStack_c0,a_00,b_00,(void *)0x0);
  fVar15 = UVar1.y;
  fVar5 = UVar1.z;
  pvStack_58 = UStack_c0.klass;
  pvStack_54 = UStack_c0.monitor;
  pvStack_50 = UStack_c0.m_CachedPtr;
  (__this->mLastPos).x = fVar13;
  (__this->mLastPos).y = fVar19;
  (__this->mLastPos).z = fVar3;
  pvVar12 = UStack_c0.klass;
  if ((float)UStack_c0.klass == 0.0) {
    pvVar12 = UStack_c0.monitor;
    fVar13 = extraout_s3_10;
    if ((float)UStack_c0.monitor != 0.0) goto LAB_004be0e8;
  }
  else {
LAB_004be0e8:
    pUVar9 = __this->mTrans;
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674(&pvStack_58,&UStack_c0,UStack_c0.klass,UStack_c0.monitor,pvVar20,fVar11,fVar6,
                      fVar10,uVar22);
      pvVar12 = extraout_s0_12;
      fVar15 = extraout_s1_12;
      fVar5 = extraout_s2_12;
    }
    uVar21 = 0;
    direction.y = fVar15;
    direction.x = (float)pvVar12;
    direction.z = fVar5;
    UVar1 = UnityEngine.Transform::InverseTransformDirection
                      ((UnityEngine_Transform *)&UStack_d8,direction,pUVar9);
    pvStack_58 = (void *)UStack_d8.m_Origin.x;
    pvStack_54 = (void *)UStack_d8.m_Origin.y;
    pvStack_50 = (void *)UStack_d8.m_Origin.z;
    func_0x00af85c8(UVar1.x,UVar1.y,UVar1.z,&pvStack_58,(__this->scale).x,(__this->scale).y,
                    (__this->scale).z,0,uVar21);
    pvVar20 = pvStack_50;
    pUVar9 = __this->mTrans;
    uVar21 = extraout_s0_13;
    uVar16 = extraout_s1_13;
    fVar13 = extraout_s2_13;
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      uVar21 = extraout_s0_14;
      uVar16 = extraout_s1_14;
      fVar13 = extraout_s2_14;
    }
    fVar11 = 0.0;
    direction_00.y = (float)uVar16;
    direction_00.x = (float)uVar21;
    direction_00.z = fVar13;
    UVar1 = UnityEngine.Transform::TransformDirection(&UStack_c0,direction_00,pUVar9);
    pvVar12 = (void *)UVar1.x;
    fVar15 = UVar1.y;
    fVar5 = UVar1.z;
    fVar13 = extraout_s3_11;
  }
  fVar19 = __this->momentumAmount;
  pvStack_58 = UStack_c0.klass;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8(pvVar12,_DAT_00e643a0,0,UStack_c0.klass,UStack_c0.monitor,pvVar20,fVar11);
    fVar15 = extraout_s1_15;
    fVar5 = extraout_s2_15;
    fVar13 = extraout_s3_12;
  }
  a_01.y = fVar15;
  a_01.x = fVar19 * 0.01;
  a_01.z = fVar5;
  UVar1 = UnityEngine.Vector3::op_Multiply(&UStack_d8,a_01,fVar13,(void *)0x0);
  b_01.y = (float)extraout_s4_01;
  b_01.x = (float)extraout_s3_13;
  b_01.z = extraout_s5_01;
  UVar1 = UnityEngine.Vector3::op_Addition(&UStack_c0,UVar1,b_01,(void *)0x0);
  b_02.y = (float)b_01.y;
  b_02.x = (float)extraout_s3_14;
  b_02.z = b_01.z;
  UVar1 = UnityEngine.Vector3::Lerp((UIPanel *)&pvStack_e8,UVar1,b_02,t,(void *)0x0);
  fVar13 = UVar1.x;
  fVar19 = UVar1.y;
  fVar3 = UVar1.z;
  (__this->mMomentum).x = (float)pvStack_e8;
  (__this->mMomentum).y = (float)pvStack_e4;
  (__this->mMomentum).z = (float)pvStack_e0;
  if (__this->iOSDragEmulation != false) {
    pUVar7 = __this->mPanel;
    get_bounds(&UStack_80,__this,pvStack_e0);
    func_0x00919df0(&UStack_d8,&UStack_80,0);
    uVar21 = extraout_s0_15;
    uVar16 = extraout_s1_16;
    fVar13 = extraout_s2_16;
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      func_0x00ba83b8();
      uVar21 = extraout_s0_16;
      uVar16 = extraout_s1_17;
      fVar13 = extraout_s2_17;
    }
    v.y = (float)uVar16;
    v.x = (float)uVar21;
    v.z = fVar13;
    UnityEngine.Vector2::op_Implicit(auStack_f0,v,(void *)0x0);
    get_bounds(&UStack_98,__this,method_00);
    func_0x00919f38(&UStack_c0,&UStack_98,0);
    v_00.y = (float)extraout_s1_18;
    v_00.x = (float)extraout_s0_17;
    v_00.z = extraout_s2_18;
    UVar14 = UnityEngine.Vector2::op_Implicit(&uStack_f8,v_00,(void *)0x0);
    fVar13 = UVar14.x;
    fVar19 = UVar14.y;
    fVar3 = extraout_s2_19;
    fVar15 = extraout_s3_15;
    if (pUVar7 == (UIPanel *)0x0) {
      func_0x00bbf674();
      fVar13 = extraout_s0_18;
      fVar19 = extraout_s1_19;
      fVar3 = extraout_s2_20;
      fVar15 = extraout_s3_16;
    }
    uVar21 = 0;
    min.y = fVar19;
    min.x = fVar13;
    max.y = fVar15;
    max.x = fVar3;
    UVar1 = UIPanel::CalculateConstrainOffset((UIPanel *)&pvStack_e8,min,max,pUVar7);
    pvStack_68 = pvStack_e8;
    pvStack_64 = pvStack_e4;
    pvStack_60 = pvStack_e0;
    fVar3 = (float)func_0x00af8f10(UVar1.x,UVar1.y,UVar1.z,&pvStack_68,0,pvStack_e8,pvStack_e4,
                                   uStack_f8,uStack_f4,uVar21);
    fVar13 = 0.001;
    fVar19 = extraout_s1_20;
    if (0.001 < fVar3) {
      fVar15 = extraout_s3_17;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
        fVar13 = extraout_s0_19;
        fVar19 = extraout_s1_21;
        fVar3 = extraout_s2_21;
        fVar15 = extraout_s3_18;
      }
      a_02.y = fVar19;
      a_02.x = fVar13;
      a_02.z = fVar3;
      UVar1 = UnityEngine.Vector3::op_Multiply(&UStack_d8,a_02,fVar15,(void *)0x0);
      MoveAbsolute(__this,UVar1,(void *)UStack_d8.m_Origin.x);
      a_03.y = (float)extraout_s1_22;
      a_03.x = (float)extraout_s0_20;
      a_03.z = extraout_s2_22;
      UnityEngine.Vector3::op_Multiply(&UStack_c0,a_03,d,(void *)0x0);
      (__this->mMomentum).x = (float)UStack_c0.klass;
      (__this->mMomentum).y = (float)UStack_c0.monitor;
      (__this->mMomentum).z = (float)UStack_c0.m_CachedPtr;
      goto LAB_004be428;
    }
  }
  absolute.y = fVar19;
  absolute.x = fVar13;
  absolute.z = fVar3;
  MoveAbsolute(__this,absolute,pvStack_58);
LAB_004be428:
  if (__this->restrictWithinPanel != false) {
    pUVar7 = __this->mPanel;
    if (pUVar7 == (UIPanel *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = UIPanel::get_clipping(pUVar7,(void *)0x0);
    iVar8 = 0;
    if (iVar4 != 0) {
      iVar8 = __this->dragEffect;
    }
    if (iVar4 != 0 && iVar8 != 2) {
      RestrictWithinBounds(__this,true,method_01);
    }
  }
  return;
}
