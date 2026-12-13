// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderIAP_UIIAPIcon__HandleInput (UISliderIAP_UIIAPIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x4fd7f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderIAP.UIIAPIcon::HandleInput
               (UISliderIAP_UIIAPIcon *__this,UITouchInner touch,void *method)

{
  undefined1 uVar1;
  UINumericButton *pUVar2;
  
  pUVar2 = __this->m_buyBtn;
  if (pUVar2 == (UINumericButton *)0x0) {
    func_0x00bbf674();
  }
  uVar1 = (**(code **)((int)pUVar2->klass + 0xf4))(pUVar2);
  return (bool)uVar1;
}
