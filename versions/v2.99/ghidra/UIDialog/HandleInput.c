// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIDialog__HandleInput (UIDialog_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x4a9058

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDialog::HandleInput(UIDialog *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  bool bVar1;
  int iVar2;
  UIScroller *pUVar3;
  UIDialogButton *pUVar4;
  
  if (__this->m_useScroller != false) {
    pUVar3 = __this->m_scroller;
    if (pUVar3 == (UIScroller *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar3->klass + 0xf4))(pUVar3,touch.fingerId);
  }
  pUVar4 = __this->m_ownBtn;
  if (pUVar4 == (UIDialogButton *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = (**(code **)((int)pUVar4->klass + 0xf4))(pUVar4,touch.fingerId);
  if (iVar2 == 0) {
    touch_00.position.x = touch.position.x;
    touch_00.fingerId = touch.fingerId;
    touch_00.position.y = touch.position.y;
    touch_00.deltaPosition.x = (float)touch.deltaPosition.x;
    touch_00.deltaPosition.y = (float)touch.deltaPosition.y;
    touch_00.deltaTime = touch.deltaTime;
    touch_00.tapCount = touch.tapCount;
    touch_00.phase = touch.phase;
    bVar1 = UIPanelX::HandleInput((UIPanelX *)__this,touch_00,(void *)0x0);
    return bVar1;
  }
  return true;
}
