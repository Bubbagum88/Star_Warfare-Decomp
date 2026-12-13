// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggablePanel__MoveRelative (UIDraggablePanel_o* __this, UnityEngine_Vector3_o relative, const MethodInfo* method);
// RVA 0x4acb94

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::MoveRelative
               (UIDraggablePanel *__this,UnityEngine_Vector3 relative,void *method)

{
  float in_r2;
  void *method_00;
  UIPanel *pUVar1;
  UnityEngine_Transform *__this_00;
  undefined4 extraout_s3;
  undefined1 auVar3 [16];
  UnityEngine_Vector3 UVar2;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar4 [16];
  UnityEngine_Vector4 UVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  UnityEngine_Vector4 UVar9;
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar10;
  float extraout_s5;
  float extraout_s5_00;
  float fVar11;
  void *pvStack_4c;
  void *pvStack_48;
  void *apvStack_3c [3];
  UnityEngine_Transform UStack_30;
  
  if (cRam00e72f3a == '\0') {
    func_0x00b9583c(0x2c55);
    cRam00e72f3a = '\x01';
  }
  __this_00 = __this->mTrans;
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar3._0_12_ = UnityEngine.Transform::get_localPosition(&UStack_30,__this_00);
  auVar3._12_4_ = extraout_s3;
  uVar10 = extraout_s4;
  fVar11 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar3._0_4_ = func_0x00ba83b8();
    auVar3._4_12_ = extraout_var;
    uVar10 = extraout_s4_00;
    fVar11 = extraout_s5_00;
  }
  UVar2.x = auVar3._12_4_;
  UVar2.y = (float)uVar10;
  UVar2.z = fVar11;
  UVar2 = UnityEngine.Vector3::op_Addition(apvStack_3c,auVar3._0_12_,UVar2,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    auVar4._0_4_ = func_0x00bbf674();
    auVar4._4_12_ = extraout_var_00;
    UVar2 = auVar4._0_12_;
  }
  UnityEngine.Transform::set_localPosition(__this_00,UVar2,apvStack_3c[0]);
  pUVar1 = __this->mPanel;
  if (pUVar1 == (UIPanel *)0x0) {
    func_0x00bbf674();
  }
  UVar5 = UIPanel::get_clipRange((UIPanel *)&pvStack_4c,pUVar1);
  auVar6._4_12_ = UVar5._4_12_;
  auVar6._0_4_ = in_r2;
  auVar7._12_4_ = UVar5.w;
  auVar7._0_8_ = auVar6._0_8_;
  auVar7._8_4_ = pvStack_4c;
  auVar8._4_12_ = auVar7._4_12_;
  auVar8._0_4_ = (float)pvStack_48 - in_r2;
  pUVar1 = __this->mPanel;
  UVar9._0_8_ = auVar8._0_8_;
  UVar9.z = (void *)((float)pvStack_4c - (float)method);
  UVar9.w = auVar7._12_4_;
  UVar5 = UVar9;
  if (pUVar1 == (UIPanel *)0x0) {
    UVar5.x = (float)func_0x00bbf674();
    UVar5.y = (float)extraout_var_01._0_4_;
    UVar5.z = (float)extraout_var_01._4_4_;
    UVar5.w = (float)extraout_var_01._8_4_;
  }
  UIPanel::set_clipRange(pUVar1,UVar5,UVar9.z);
  UpdateScrollbars(__this,false,method_00);
  return;
}
