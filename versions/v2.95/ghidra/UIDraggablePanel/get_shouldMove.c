// UIDraggablePanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
