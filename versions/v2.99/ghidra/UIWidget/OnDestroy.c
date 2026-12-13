// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIWidget__OnDestroy (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x2aed38

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::OnDestroy(UIWidget *__this,void *method)

{
  bool bVar1;
  UIPanel *pUVar2;
  
  if (cRam00e7283b == '\0') {
    func_0x00b9583c(0x2f29);
    cRam00e7283b = '\x01';
  }
  pUVar2 = __this->mPanel;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return;
  }
  pUVar2 = __this->mPanel;
  if (pUVar2 == (UIPanel *)0x0) {
    func_0x00bbf674();
  }
  UIPanel::RemoveWidget(pUVar2,__this,(void *)0x0);
  __this->mPanel = (UIPanel *)0x0;
  return;
}
