// UIDraggablePanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
