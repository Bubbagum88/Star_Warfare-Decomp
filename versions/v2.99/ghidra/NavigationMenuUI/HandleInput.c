// NavigationMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NavigationMenuUI__HandleInput (NavigationMenuUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x437a54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NavigationMenuUI::HandleInput(NavigationMenuUI *__this,UITouchInner touch,void *method)

{
  byte bVar1;
  UITouchInner touch_00;
  bool bVar2;
  IAPUI *pIVar3;
  
  bVar1 = __this->m_state;
  if (bVar1 == 1) {
    touch_00.position.x = touch.position.x;
    touch_00.fingerId = touch.fingerId;
    touch_00.position.y = touch.position.y;
    touch_00.deltaPosition.x = (float)touch.deltaPosition.x;
    touch_00.deltaPosition.y = (float)touch.deltaPosition.y;
    touch_00.deltaTime = touch.deltaTime;
    touch_00.tapCount = touch.tapCount;
    touch_00.phase = touch.phase;
    bVar2 = UIPanelX::HandleInput((UIPanelX *)__this,touch_00,(void *)0x0);
    return bVar2;
  }
  if (bVar1 == 5) {
    pIVar3 = __this->iapUI;
  }
  else {
    if (bVar1 != 4) {
      return false;
    }
    pIVar3 = (IAPUI *)__this->activeMenuImg;
  }
  if (pIVar3 == (IAPUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pIVar3->klass + 0xf4))(pIVar3);
  return false;
}
