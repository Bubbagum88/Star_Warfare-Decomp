// UISliderSwitch - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderSwitch__Destory (UISliderSwitch_o* __this, const MethodInfo* method);
// RVA 0x50d860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::Destory(UISliderSwitch *__this,void *method)

{
  UIImage *pUVar1;
  
  UIPanelX::Destory((UIPanelX *)__this,(void *)0x0);
  pUVar1 = __this->backgroundImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  pUVar1 = __this->sliderImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x0051d8bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  return;
}
