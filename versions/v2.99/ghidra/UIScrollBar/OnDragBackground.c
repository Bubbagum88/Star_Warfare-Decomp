// UIScrollBar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScrollBar__OnDragBackground (UIScrollBar_o* __this, UnityEngine_GameObject_o* go, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x426790

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::OnDragBackground
               (UIScrollBar *__this,UnityEngine_GameObject *go,UnityEngine_Vector2 delta,
               void *method)

{
  UnityEngine_Transform *method_00;
  UnityEngine_Camera *__this_00;
  int iVar1;
  void *method_01;
  void *method_02;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 UVar3;
  float extraout_s3;
  UnityEngine_Quaternion rotation;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar4 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar5 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar6 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar7 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar8 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar9 [16];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined4 uVar10;
  undefined4 uVar11;
  UnityEngine_Ray UStack_b0;
  void *apvStack_98 [3];
  UnityEngine_Transform UStack_8c;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  void *apvStack_74 [2];
  undefined4 uStack_6c;
  UnityEngine_Transform UStack_68;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72e23 == '\0') {
    func_0x00b9583c(0x2e0e);
    cRam00e72e23 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->mCam = *(UnityEngine_Camera **)(*(int *)(_DAT_00e65258 + 0x50) + 0x40);
  if (cRam00e72e21 == '\0') {
    func_0x00b9583c(0x2e12);
    cRam00e72e21 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  func_0x00112de0(&fStack_58,0x18);
  UVar3.y = (float)(int)extraout_var_06;
  UVar3.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
  UVar3.x = extraout_s4;
  method_00 = get_cachedTransform(__this,method_01);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    UVar3.y = (float)(int)extraout_var_07;
    UVar3.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
    UVar3.x = extraout_s4_00;
  }
  UnityEngine.Transform::get_rotation(&UStack_68,method_00);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
    UVar3.y = (float)(int)extraout_var_08;
    UVar3.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
    UVar3.x = extraout_s4_01;
  }
  rotation._0_12_ = UnityEngine.Vector3::get_back(apvStack_74,(void *)0x0);
  rotation.w = extraout_s3;
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    rotation.x = (float)func_0x00ba83b8();
    UVar3.y = (float)(int)extraout_var_09;
    UVar3.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
    UVar3.x = extraout_s4_02;
    rotation.y = (float)extraout_var._0_4_;
    rotation.z = (float)extraout_var._4_4_;
    rotation.w = (float)extraout_var._8_4_;
  }
  uVar11 = 0;
  UnityEngine.Quaternion::op_Multiply(&uStack_80,rotation,UVar3,(void *)0x0);
  uVar10 = uStack_6c;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    uVar10 = uStack_6c;
  }
  UnityEngine.Transform::get_position(&UStack_8c,method_00);
  auVar4._0_4_ = func_0x00ae56f0(&uStack_38,uStack_80,uStack_7c,uStack_78,UStack_8c.klass,
                                 UStack_8c.monitor,UStack_8c.m_CachedPtr,0,uVar10,uVar11);
  auVar4._4_12_ = extraout_var_00;
  __this_00 = get_cachedCamera(__this,method_02);
  UVar2 = auVar4._0_8_;
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    auVar5._0_4_ = func_0x00ba83b8();
    auVar5._4_12_ = extraout_var_01;
    UVar2 = auVar5._0_8_;
  }
  UVar3 = UnityEngine.Vector2::op_Implicit(apvStack_98,UVar2,(void *)0x0);
  if (__this_00 == (UnityEngine_Camera *)0x0) {
    auVar6._0_4_ = func_0x00bbf674();
    auVar6._4_12_ = extraout_var_02;
    UVar3 = auVar6._0_12_;
  }
  UnityEngine.Camera::ScreenPointToRay(&UStack_b0,__this_00,UVar3,apvStack_98[0]);
  fStack_58 = UStack_b0.m_Origin.x;
  fStack_54 = UStack_b0.m_Origin.y;
  fStack_50 = UStack_b0.m_Origin.z;
  fStack_4c = UStack_b0.m_Direction.x;
  fStack_48 = UStack_b0.m_Direction.y;
  fStack_44 = UStack_b0.m_Direction.z;
  iVar1 = func_0x00ae5988(&uStack_38,UStack_b0.m_Origin.x,UStack_b0.m_Origin.y,UStack_b0.m_Origin.z,
                          UStack_b0.m_Direction.x,UStack_b0.m_Direction.y,UStack_b0.m_Direction.z,
                          &uStack_3c,0);
  if (iVar1 == 1) {
    auVar7._0_4_ = func_0x00ae8e18(&UStack_b0,&fStack_58,uStack_3c,0);
    auVar7._4_12_ = extraout_var_03;
    UVar3 = auVar7._0_12_;
    if (method_00 == (UnityEngine_Transform *)0x0) {
      auVar8._0_4_ = func_0x00bbf674();
      auVar8._4_12_ = extraout_var_04;
      UVar3 = auVar8._0_12_;
    }
    UVar3 = UnityEngine.Transform::InverseTransformPoint(&UStack_68,UVar3,method_00);
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      auVar9._0_4_ = func_0x00ba83b8();
      auVar9._4_12_ = extraout_var_05;
      UVar3 = auVar9._0_12_;
    }
    UVar2 = UnityEngine.Vector2::op_Implicit(apvStack_74,UVar3,(void *)0x0);
    CenterOnPos(__this,UVar2,apvStack_74[0]);
  }
  return;
}
