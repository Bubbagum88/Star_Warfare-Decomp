// UISliderNum.UINumIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNum_UINumIcon__Destory (UISliderNum_UINumIcon_o* __this, const MethodInfo* method);
// RVA 0x504df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum.UINumIcon::Destory(UISliderNum_UINumIcon *__this,void *method)

{
  UIImage *pUVar1;
  
  UIPanelX::Destory((UIPanelX *)__this,(void *)0x0);
  pUVar1 = __this->m_background;
  if (pUVar1 == (UIImage *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00514e20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  return;
}
