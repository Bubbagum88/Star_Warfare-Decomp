// UIDragPanelContents - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIDragPanelContents___ctor (UIDragPanelContents_o* __this, const MethodInfo* method);
// RVA 0x2f768

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragPanelContents::_ctor(UIDragPanelContents *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void UIDragPanelContents__Awake (UIDragPanelContents_o* __this, const MethodInfo* method);
// RVA 0x2f770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragPanelContents::Awake(UIDragPanelContents *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UIDraggablePanel *pUVar3;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Component *__this_00;
  UIInput *pUVar5;
  
  if (cRam0141be78 == '\0') {
    uVar2 = func_0x00e8e864(0x8000006e);
    *(undefined4 *)PTR_DAT_0127c68c = uVar2;
    uVar2 = func_0x00e8e864(0x8000006f);
    *(undefined4 *)PTR_DAT_0127c704 = uVar2;
    cRam0141be78 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->panel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    return;
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->draggablePanel,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (__this->panel == (UIPanel *)0x0) {
LAB_00033828:
      __this_00 = (UnityEngine_Component *)func_0x00e899f0();
      if (cRam0141be7c == '\0') {
        uVar2 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
        uVar2 = func_0x00e8e864(0x80000064);
        *(undefined4 *)PTR_DAT_0127c7c4 = uVar2;
        cRam0141be7c = '\x01';
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,__this_00[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) {
        return;
      }
      pUVar4 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar5 = NGUITools::FindInParents<UIInput>((void *)0x0,pUVar4,*(void **)PTR_DAT_0127c7c4);
      __this_00[1].klass = pUVar5;
      return;
    }
    pUVar3 = (UIDraggablePanel *)
             UnityEngine.Component::GetComponent<GUILayer>
                       ((UnityEngine_Component *)__this->panel,*(void **)PTR_DAT_0127c68c);
    __this->draggablePanel = pUVar3;
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if ((__this->panel == (UIPanel *)0x0) ||
         (pUVar4 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)__this->panel,(void *)0x0),
         pUVar4 == (UnityEngine_GameObject *)0x0)) goto LAB_00033828;
      pUVar3 = (UIDraggablePanel *)
               UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                         (pUVar4,*(void **)PTR_DAT_0127c704);
      __this->draggablePanel = pUVar3;
    }
  }
  __this->panel = (UIPanel *)0x0;
  return;
}



// void UIDragPanelContents__Start (UIDragPanelContents_o* __this, const MethodInfo* method);
// RVA 0x2f82c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragPanelContents::Start(UIDragPanelContents *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *go;
  UIDraggablePanel *pUVar3;
  
  if (cRam0141be7c == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e864(0x80000064);
    *(undefined4 *)PTR_DAT_0127c7c4 = uVar2;
    cRam0141be7c = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->draggablePanel,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar3 = (UIDraggablePanel *)
           NGUITools::FindInParents<UIInput>((void *)0x0,go,*(void **)PTR_DAT_0127c7c4);
  __this->draggablePanel = pUVar3;
  return;
}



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



// void UIDragPanelContents__OnScroll (UIDragPanelContents_o* __this, float delta, const MethodInfo* method);
// RVA 0x30114

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragPanelContents::OnScroll(UIDragPanelContents *__this,float delta,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  void *pvVar4;
  UIDraggablePanel *__this_00;
  float extraout_r0;
  float extraout_r0_00;
  void *method_00;
  void *method_01;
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
  
  if (cRam0141be88 == '\0') {
    uVar2 = func_0x00e8e7f8(delta,0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141be88 = '\x01';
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
                      ((void *)0x0,(UnityEngine_Object *)__this->draggablePanel,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      __this_00 = __this->draggablePanel;
      if (__this_00 != (UIDraggablePanel *)0x0) {
        if (cRam0141bebc == '\0') {
          uVar2 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
          cRam0141bebc = '\x01';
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
          if ((bVar1) && (__this_00->scrollWheelFactor != 0.0)) {
            UIDraggablePanel::DisableSpring(__this_00,method_00);
            bVar1 = UIDraggablePanel::get_shouldMove(__this_00,method_01);
            __this_00->mShouldMove = bVar1;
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



