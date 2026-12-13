// UISliderAvatar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderAvatar__HandleInput (UISliderAvatar_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x42de18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderAvatar::HandleInput(UISliderAvatar *__this,UITouchInner touch,void *method)

{
  UIScroller *pUVar1;
  
  if (__this->m_state == 0) {
    pUVar1 = __this->m_scroller;
    if (pUVar1 == (UIScroller *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar1->klass + 0xf4))(pUVar1);
  }
  return false;
}
