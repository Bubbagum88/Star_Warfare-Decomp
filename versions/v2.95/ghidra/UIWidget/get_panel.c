// UIWidget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UIPanel_o* UIWidget__get_panel (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40c0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIPanel * UIWidget::get_panel(UIWidget *__this,void *method)

{
  bool bVar1;
  void *method_00;
  
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    CreatePanel(__this,method_00);
  }
  return __this->mPanel;
}
