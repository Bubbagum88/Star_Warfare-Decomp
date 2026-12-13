// UISliderNetStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderNetStage__HandleInput (UISliderNetStage_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x502f78

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderNetStage::HandleInput(UISliderNetStage *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  bool bVar1;
  int iVar2;
  UIControl *__this_00;
  UIScroller *pUVar3;
  void *method_00;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e73109 == '\0') {
    func_0x00b9583c(0x2e5a);
    cRam00e73109 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  pUVar3 = __this->m_scroller;
  if (pUVar3 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar3->klass + 0xf4))(pUVar3);
  pUVar3 = __this->m_scroller;
  if (pUVar3 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UIScroller::get_Moving(pUVar3,(void *)0x0);
  if (bVar1) {
LAB_005131ec:
    touch_00.position.x = touch.position.x;
    touch_00.fingerId = touch.fingerId;
    touch_00.position.y = touch.position.y;
    touch_00.deltaPosition.x = (float)touch.deltaPosition.x;
    touch_00.deltaPosition.y = (float)touch.deltaPosition.y;
    touch_00.deltaTime = touch.deltaTime;
    touch_00.tapCount = touch.tapCount;
    touch_00.phase = touch.phase;
    bVar1 = UIPanelX::HandleInput((UIPanelX *)__this,touch_00,(void *)0x0);
  }
  else {
    method_00 = __this->m_StageIcons;
    if (method_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_38,method_00);
    do {
      do {
        iVar2 = func_0x0097fc68(&uStack_38,_DAT_00e69830);
        if (iVar2 == 0) {
          func_0x0097fc48(&uStack_38,_DAT_00e69834);
          goto LAB_005131ec;
        }
        __this_00 = (UIControl *)func_0x0097fd2c(&uStack_38,_DAT_00e6982c);
        if (__this_00 == (UIControl *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = UIControl::get_Enable(__this_00,(void *)0x0);
      } while (!bVar1);
      if (__this_00 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = (**(code **)((int)__this_00->klass + 0xf4))
                        (__this_00,touch.fingerId,touch.position.x,touch.position.y,
                         touch.deltaPosition.x,touch.deltaPosition.y,touch.deltaTime,touch.tapCount,
                         touch.phase,*(undefined4 *)((int)__this_00->klass + 0xf8));
    } while (iVar2 != 1);
    func_0x0097fc48(&uStack_38,_DAT_00e69834);
    bVar1 = true;
  }
  return bVar1;
}
