// UISliderAds.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAds_UIIAPIcon__Destory (UISliderAds_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x42b734

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::Destory(UISliderAds_UIIAPIcon *__this,void *method)

{
  UIImage *pUVar1;
  
  UIPanelX::Destory((UIPanelX *)__this,method);
  pUVar1 = __this->m_background;
  if (pUVar1 == (UIImage *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0043b760. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  return;
}
