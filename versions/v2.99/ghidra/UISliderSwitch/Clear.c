// UISliderSwitch - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderSwitch__Clear (UISliderSwitch_o* __this, const MethodInfo* method);
// RVA 0x50d7f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::Clear(UISliderSwitch *__this,void *method)

{
  System_Collections_ArrayList *pSVar1;
  
  pSVar1 = __this->m_Controls;
  if (pSVar1 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674(__this,0);
  }
                    /* WARNING: Could not recover jumptable at 0x00424220. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar1->klass + 0x1ac))(pSVar1,*(undefined4 *)((int)pSVar1->klass + 0x1b0));
  return;
}
