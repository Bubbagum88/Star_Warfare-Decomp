// UIScrollBar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIScrollBar__OnDragBackground (UIScrollBar_o* __this, UnityEngine_GameObject_o* go, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x36f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::OnDragBackground
               (UIScrollBar *__this,UnityEngine_GameObject *go,UnityEngine_Vector2 delta,
               void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray __this_00;
  undefined *puVar1;
  undefined8 uVar2;
  bool bVar3;
  int iVar4;
  UnityEngine_Transform *method_00;
  UnityEngine_Camera *__this_01;
  UIScrollBar *__this_02;
  UIScrollBar_OnDragFinished *pUVar5;
  int iVar6;
  void *pvVar7;
  void *method_01;
  int extraout_r2;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector2 UVar8;
  UnityEngine_Vector3 UVar9;
  float extraout_s3;
  UnityEngine_Quaternion rotation;
  float extraout_s3_00;
  UnityEngine_Plane __this_03;
  float extraout_s3_01;
  UnityEngine_Plane __this_04;
  undefined1 extraout_var [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar12 [16];
  float extraout_s4;
  float extraout_s4_00;
  UnityEngine_Vector3 in_q1;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  float extraout_s9;
  float fVar13;
  float *pfVar14;
  void *apvStack_c4 [2];
  UnityEngine_Transform UStack_bc;
  UnityEngine_Ray UStack_a4;
  void *apvStack_8c [3];
  UnityEngine_Transform UStack_80;
  undefined1 auStack_68 [12];
  UnityEngine_Transform UStack_5c;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141bf54 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar6 = func_0x00e8e7f8(0x38);
    in_q1.y = (float)(int)extraout_var_02;
    in_q1.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    in_q1.x = extraout_s4;
    *(int *)PTR_DAT_0127c7fc = iVar6;
    cRam0141bf54 = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    in_q1.y = (float)(int)extraout_var_03;
    in_q1.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    in_q1.x = extraout_s4_00;
    iVar6 = *(int *)PTR_DAT_0127c7fc;
  }
  puVar1 = PTR_DAT_0127c7fc;
  __this->mCam = *(UnityEngine_Camera **)(*(int *)(iVar6 + 0x50) + 0x40);
  fStack_48 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_44 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_40 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_30 = 0;
  fStack_4c = 0.0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_2c = fStack_48;
  uStack_28 = fStack_44;
  uStack_24 = fStack_40;
  method_00 = get_cachedTransform(__this,*(void **)(*(int *)(*(int *)puVar1 + 0x50) + 8));
  if (method_00 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_rotation(&UStack_5c,method_00);
    rotation._0_12_ = UnityEngine.Vector3::get_back(auStack_68,(void *)0x0);
    rotation.w = extraout_s3;
    UnityEngine.Quaternion::op_Multiply
              (&UStack_80.m_UnityRuntimeReferenceData.cachedPtr,rotation,in_q1,(void *)0x0);
    __this_03.m_Normal = UnityEngine.Transform::get_position(&UStack_80,method_00);
    __this_03.m_Distance = extraout_s3_00;
    UVar9.y = (float)extraout_s8;
    UVar9.x = (float)extraout_s7;
    UVar9.z = extraout_s9;
    UnityEngine.Plane::_ctor(__this_03,in_q1,UVar9,&uStack_30);
    __this_01 = get_cachedCamera(__this,method_01);
    __this_04.m_Normal =
         UnityEngine.Vector2::op_Implicit(apvStack_8c,__this_03.m_Normal._0_8_,(void *)0x0);
    __this_04.m_Distance = extraout_s3_01;
    if (__this_01 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::ScreenPointToRay(&UStack_a4,__this_01,__this_04.m_Normal,apvStack_8c[0]);
      fStack_4c = UStack_a4.m_Origin.x;
      fStack_48 = UStack_a4.m_Origin.y;
      fStack_44 = UStack_a4.m_Origin.z;
      fStack_40 = UStack_a4.m_Direction.x;
      uStack_3c._0_4_ = UStack_a4.m_Direction.y;
      uStack_3c._4_4_ = (float *)UStack_a4.m_Direction.z;
      uVar2 = uStack_3c;
      ray.m_Direction.x = UStack_a4.m_Origin.z;
      ray.m_Origin.z = UStack_a4.m_Origin.y;
      uStack_3c._0_4_ = UStack_a4.m_Direction.y;
      uStack_3c._4_4_ = UStack_a4.m_Direction.z;
      pfVar14 = uStack_3c._4_4_;
      ray.m_Direction.z = (float)uStack_3c;
      ray.m_Direction.y = UStack_a4.m_Direction.x;
      ray.m_Origin.y = UStack_a4.m_Origin.x;
      ray.m_Origin.x = (float)&uStack_30;
      fVar13 = (float)uStack_3c;
      uStack_3c = uVar2;
      bVar3 = UnityEngine.Plane::Raycast(__this_04,ray,pfVar14,&uStack_34);
      if (bVar3) {
        __this_00.m_Direction.z = fVar13;
        __this_00.m_Direction.y = UStack_a4.m_Direction.x;
        __this_00.m_Origin.y = (float)&fStack_4c;
        __this_00.m_Origin.x = (float)&UStack_bc.m_UnityRuntimeReferenceData.cachedPtr;
        __this_00.m_Origin.z = (float)uStack_34;
        __this_00.m_Direction.x = 0.0;
        UVar9 = UnityEngine.Ray::GetPoint(__this_00,__this_04.m_Normal.x,pfVar14);
        UVar9 = UnityEngine.Transform::InverseTransformPoint(&UStack_bc,UVar9,method_00);
        UVar8 = UnityEngine.Vector2::op_Implicit(apvStack_c4,UVar9,(void *)0x0);
        CenterOnPos(__this,UVar8,apvStack_c4[0]);
      }
      return;
    }
  }
  __this_02 = (UIScrollBar *)func_0x00e899f0();
  auVar10._4_12_ = extraout_var;
  auVar10._0_4_ = extraout_s0;
  UVar8 = auVar10._0_8_;
  if (cRam0141bf50 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar6 = func_0x00e8e7f8(0x38);
    auVar11._4_12_ = extraout_var_00;
    auVar11._0_4_ = extraout_s0_00;
    UVar8 = auVar11._0_8_;
    *(int *)PTR_DAT_0127c7fc = iVar6;
    cRam0141bf50 = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    auVar12._0_4_ = func_0x00e97f1c();
    auVar12._4_12_ = extraout_var_01;
    UVar8 = auVar12._0_8_;
    iVar6 = *(int *)PTR_DAT_0127c7fc;
  }
  puVar1 = PTR_DAT_0127c7fc;
  __this_02->mCam = *(UnityEngine_Camera **)(*(int *)(iVar6 + 0x50) + 0x40);
  Reposition(__this_02,UVar8,*(void **)(*(int *)(*(int *)puVar1 + 0x50) + 8));
  if (extraout_r2 != 0) {
    return;
  }
  pUVar5 = __this_02->onDragFinished;
  if (pUVar5 == (UIScrollBar_OnDragFinished *)0x0) {
    return;
  }
  if ((UIScrollBar_OnDragFinished *)pUVar5->prev != (UIScrollBar_OnDragFinished *)0x0) {
    UIScrollBar.OnDragFinished::Invoke((UIScrollBar_OnDragFinished *)pUVar5->prev,(void *)0x0);
  }
  func_0x00e972ec(pUVar5->method);
  iVar6 = func_0x00e90ab4(pUVar5->method);
  pvVar7 = pUVar5->m_target;
  if (pvVar7 == (void *)0x0) {
    iVar4 = func_0x00e90ac4(pUVar5->method);
    pvVar7 = pUVar5->m_target;
    if (iVar4 == 0 || iVar6 != 0) goto LAB_0003a074;
  }
  else if (iVar6 != 0) {
LAB_0003a074:
                    /* WARNING: Could not recover jumptable at 0x0003a080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar5->method_ptr)(pvVar7,pUVar5->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0003a08c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pUVar5->method_ptr)(0,pvVar7,pUVar5->method);
  return;
}
