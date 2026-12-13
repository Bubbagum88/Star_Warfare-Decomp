// UIDraggablePanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDraggablePanel__MoveRelative (UIDraggablePanel_o* __this, UnityEngine_Vector3_o relative, const MethodInfo* method);
// RVA 0x31ce8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::MoveRelative
               (UIDraggablePanel *__this,UnityEngine_Vector3 relative,void *method)

{
  bool bVar1;
  UnityEngine_Component *__this_00;
  UnityEngine_GUILayer *x;
  UIScrollBar *sb;
  float extraout_r0;
  UIScrollBar_OnScrollBarChange *pUVar2;
  uint uVar3;
  void *pvVar4;
  void *method_00;
  undefined4 in_r2;
  void *method_01;
  UnityEngine_Transform *__this_01;
  float value;
  UnityEngine_Vector3 UVar5;
  undefined4 extraout_s3;
  UnityEngine_Vector4 UVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  void *pvStack_48;
  void *pvStack_44;
  void *apvStack_38 [3];
  undefined1 auStack_2c [12];
  
  __this_01 = __this->mTrans;
  if (__this_01 != (UnityEngine_Transform *)0x0) {
    UVar5 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_2c,__this_01);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar5 = UnityEngine.Vector3::op_Addition(apvStack_38,UVar5,b,(void *)0x0);
    UnityEngine.Transform::set_localPosition(__this_01,UVar5,apvStack_38[0]);
    if (__this->mPanel != (UIPanel *)0x0) {
      UVar6 = UIPanel::get_clipRange((UIPanel *)&pvStack_48,__this->mPanel);
      if (__this->mPanel != (UIPanel *)0x0) {
        auVar7._4_12_ = UVar6._4_12_;
        auVar7._0_4_ = pvStack_48;
        auVar8._12_4_ = UVar6.w;
        auVar8._0_8_ = auVar7._0_8_;
        auVar8._8_4_ = pvStack_44;
        UVar6._0_8_ = FloatVectorSub(auVar8._0_8_,CONCAT44(method,method),2,0x20);
        UVar6._8_8_ = FloatVectorSub(auVar8._8_8_,CONCAT44(in_r2,in_r2),2,0x20);
        UIPanel::set_clipRange(__this->mPanel,UVar6,(void *)UVar6._0_8_);
        UpdateScrollbars(__this,false,method_01);
        return;
      }
    }
  }
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  if (cRam0141beb0 == '\x01') {
    pvVar4 = *(void **)PTR_DAT_0127c66c;
  }
  else {
    pvVar4 = (void *)func_0x00e8e864(0x80000074);
    *(void **)PTR_DAT_0127c66c = pvVar4;
    cRam0141beb0 = '\x01';
  }
  x = UnityEngine.Component::GetComponent<GUILayer>(__this_00,pvVar4);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (x != (UnityEngine_GUILayer *)0x0) {
    if (pcRam01424934 == (code *)0x0) {
      pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424934)(x,0);
    return;
  }
  sb = (UIScrollBar *)func_0x00e899f0();
  UnityEngine.Mathf::Clamp01((void *)0x0,value,method_00);
  if (sb->mSize == extraout_r0) {
    return;
  }
  sb->mSize = extraout_r0;
  sb->mIsDirty = true;
  pUVar2 = sb->onChange;
  if (pUVar2 == (UIScrollBar_OnScrollBarChange *)0x0) {
    return;
  }
  if ((UIScrollBar_OnScrollBarChange *)pUVar2->prev != (UIScrollBar_OnScrollBarChange *)0x0) {
    UIScrollBar.OnScrollBarChange::Invoke
              ((UIScrollBar_OnScrollBarChange *)pUVar2->prev,sb,(void *)0x0);
  }
  func_0x00e972ec(pUVar2->method);
  uVar3 = func_0x00e90ab4(pUVar2->method);
  pvVar4 = pUVar2->m_target;
  if ((pvVar4 != (void *)0x0) && (uVar3 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00039fb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar2->method_ptr)(0,pvVar4,sb,pUVar2->method);
    return;
  }
  if ((pvVar4 == (void *)0x0 & uVar3) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00039fd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar2->method_ptr)(pvVar4,sb,pUVar2->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00039fca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pUVar2->method_ptr)(sb,pUVar2->method);
  return;
}
