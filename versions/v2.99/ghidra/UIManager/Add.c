// UIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIManager__Add (UIManager_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x411054

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::Add(UIManager *__this,UIControl *control,void *method)

{
  System_Collections_ArrayList *pSVar1;
  
  pSVar1 = __this->m_Controls;
  if (pSVar1 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar1->klass + 0x1a4))
            (pSVar1,control,*(undefined4 *)((int)pSVar1->klass + 0x1a8));
  if (control == (UIControl *)0x0) {
    func_0x00bbf674();
  }
  control->m_Parent = __this;
  return;
}
