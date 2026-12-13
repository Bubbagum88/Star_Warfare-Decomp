// UIDraggablePanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
