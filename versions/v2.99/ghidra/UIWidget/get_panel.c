// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UIPanel_o* UIWidget__get_panel (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x2ae3d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIPanel * UIWidget::get_panel(UIWidget *__this,void *method)

{
  bool bVar1;
  void *method_00;
  UIPanel *x;
  
  if (cRam00e72834 == '\0') {
    func_0x00b9583c(0x2f23);
    cRam00e72834 = '\x01';
  }
  x = __this->mPanel;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    CreatePanel(__this,method_00);
  }
  return __this->mPanel;
}
