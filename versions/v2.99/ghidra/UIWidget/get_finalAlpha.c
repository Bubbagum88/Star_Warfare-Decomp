// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UIWidget__get_finalAlpha (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x2ad2d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIWidget::get_finalAlpha(UIWidget *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  void *method_00;
  UIPanel *pUVar2;
  float extraout_s0;
  float fVar3;
  
  if (cRam00e7282c == '\0') {
    func_0x00b9583c(0x2f21);
    cRam00e7282c = '\x01';
  }
  pUVar2 = __this->mPanel;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    CreatePanel(__this,method_00);
  }
  pUVar2 = __this->mPanel;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  fVar3 = extraout_s0;
  if (bVar1) {
    pUVar2 = __this->mPanel;
    if (pUVar2 == (UIPanel *)0x0) {
      func_0x00bbf674();
    }
    UIPanel::get_alpha(pUVar2,(void *)0x0);
    fVar3 = extraout_r0;
  }
  return fVar3;
}
