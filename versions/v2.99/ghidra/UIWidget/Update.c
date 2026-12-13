// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIWidget__Update (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x2aeb18

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::Update(UIWidget *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  void *method_00;
  void *extraout_r1;
  void *method_01;
  UIPanel *x;
  UnityEngine_Vector3 UVar3;
  undefined1 auVar4 [12];
  undefined8 extraout_var;
  UnityEngine_Transform UStack_24;
  
  if (cRam00e72839 == '\0') {
    func_0x00b9583c(0x2f31);
    method = (void *)0x1;
    cRam00e72839 = '\x01';
  }
  CheckLayer(__this,method);
  x = __this->mPanel;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  method_01 = method_00;
  if (bVar1) {
    CreatePanel(__this,method_00);
    method_01 = extraout_r1;
  }
  pUVar2 = get_cachedTransform(__this,method_01);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar3 = UnityEngine.Transform::get_localScale(&UStack_24,pUVar2);
  auVar4._4_8_ = UVar3._4_8_;
  auVar4._0_4_ = 0x3f800000;
  UVar3._0_8_ = auVar4._0_8_;
  UVar3.z = (float)UStack_24.m_CachedPtr;
  if ((float)UStack_24.m_CachedPtr != 1.0) {
    pUVar2 = __this->mTrans;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      UVar3.x = (float)func_0x00bbf674();
      UVar3.y = (float)(int)extraout_var;
      UVar3.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    }
    UnityEngine.Transform::set_localScale(pUVar2,UVar3,UStack_24.klass);
  }
  return;
}
