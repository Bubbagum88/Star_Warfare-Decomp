// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIWidget__OnDisable (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x2aec38

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::OnDisable(UIWidget *__this,void *method)

{
  bool bVar1;
  int iVar2;
  UIPanel *pUVar3;
  
  if (cRam00e7283a == '\0') {
    func_0x00b9583c(0x2f2a);
    cRam00e7283a = '\x01';
  }
  iVar2 = (**(code **)((int)__this->klass + 300))
                    (__this,*(undefined4 *)((int)__this->klass + 0x130));
  if (iVar2 == 0) {
    (**(code **)((int)__this->klass + 0xdc))(__this,0,*(undefined4 *)((int)__this->klass + 0xe0));
  }
  else {
    pUVar3 = __this->mPanel;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar3 = __this->mPanel;
      if (pUVar3 == (UIPanel *)0x0) {
        func_0x00bbf674();
      }
      UIPanel::RemoveWidget(pUVar3,__this,(void *)0x0);
    }
  }
  __this->mPanel = (UIPanel *)0x0;
  return;
}
