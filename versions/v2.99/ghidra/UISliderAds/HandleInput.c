// UISliderAds - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderAds__HandleInput (UISliderAds_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x42af88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderAds::HandleInput(UISliderAds *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  bool bVar1;
  void *method_00;
  int iVar2;
  UIControl *__this_00;
  UIScroller *pUVar3;
  void *method_01;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72e3c == '\0') {
    func_0x00b9583c(0x2e2d);
    cRam00e72e3c = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  pUVar3 = __this->m_scroller;
  if (pUVar3 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  method_00 = *(void **)((int)pUVar3->klass + 0xf8);
  (**(code **)((int)pUVar3->klass + 0xf4))(pUVar3,touch.fingerId);
  method_01 = __this->m_IAPIcons;
  if (method_01 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_38,method_01);
  do {
    do {
      iVar2 = func_0x0097fc68(&uStack_38,_DAT_00e697a8);
      if (iVar2 == 0) {
        func_0x0097fc48(&uStack_38,_DAT_00e697ac);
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
      __this_00 = (UIControl *)func_0x0097fd2c(&uStack_38,_DAT_00e697a4);
      if (__this_00 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UIControl::get_Enable(__this_00,(void *)0x0);
    } while (!bVar1);
    if (__this_00 == (UIControl *)0x0) {
      func_0x00bbf674();
    }
    method_00 = *(void **)((int)__this_00->klass + 0xf8);
    iVar2 = (**(code **)((int)__this_00->klass + 0xf4))(__this_00,touch.fingerId);
  } while (iVar2 != 1);
  func_0x0097fc48(&uStack_38,_DAT_00e697ac);
  return true;
}
