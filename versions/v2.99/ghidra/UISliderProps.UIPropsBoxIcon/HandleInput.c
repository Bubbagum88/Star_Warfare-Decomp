// UISliderProps.UIPropsBoxIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderProps_UIPropsBoxIcon__HandleInput (UISliderProps_UIPropsBoxIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x507dbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderProps.UIPropsBoxIcon::HandleInput
               (UISliderProps_UIPropsBoxIcon *__this,UITouchInner touch,void *method)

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
