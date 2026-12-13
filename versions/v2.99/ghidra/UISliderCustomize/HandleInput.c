// UISliderCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderCustomize__HandleInput (UISliderCustomize_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x42f45c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderCustomize::HandleInput(UISliderCustomize *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  bool bVar1;
  void *method_00;
  UIScroller *pUVar2;
  
  pUVar2 = __this->m_scroller;
  if (pUVar2 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  method_00 = *(void **)((int)pUVar2->klass + 0xf8);
  (**(code **)((int)pUVar2->klass + 0xf4))(pUVar2);
  touch_00.position.x = touch.position.x;
  touch_00.fingerId = touch.fingerId;
  touch_00.position.y = touch.position.y;
  touch_00.deltaPosition.x = (float)touch.deltaPosition.x;
  touch_00.deltaPosition.y = (float)touch.deltaPosition.y;
  touch_00.deltaTime = touch.deltaTime;
  touch_00.tapCount = touch.tapCount;
  touch_00.phase = touch.phase;
  bVar1 = UIPanelX::HandleInput((UIPanelX *)__this,touch_00,method_00);
  return bVar1;
}
