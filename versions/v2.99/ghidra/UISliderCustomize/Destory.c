// UISliderCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderCustomize__Destory (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x42efec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::Destory(UISliderCustomize *__this,void *method)

{
  UIImage *pUVar1;
  
  UIPanelX::Destory((UIPanelX *)__this,method);
  pUVar1 = __this->sliderScaleBGImg;
  if (pUVar1 != (UIImage *)0x0) {
    (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  }
  pUVar1 = __this->sliderScaleFGImg;
  if (pUVar1 != (UIImage *)0x0) {
    (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  }
  pUVar1 = __this->sliderImg;
  if (pUVar1 == (UIImage *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0043f050. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  return;
}
