// UISliderCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderCustomize__Clear (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x42ed68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::Clear(UISliderCustomize *__this,void *method)

{
  System_Collections_ArrayList *pSVar1;
  
  __this->m_scroller = (UIScroller *)0x0;
  __this->m_sliderStruct = (UISliderCustomize_UISliderStruct *)0x0;
  pSVar1 = __this->m_Controls;
  if (pSVar1 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x0043eda0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar1->klass + 0x1ac))(pSVar1,*(undefined4 *)((int)pSVar1->klass + 0x1b0));
  return;
}
