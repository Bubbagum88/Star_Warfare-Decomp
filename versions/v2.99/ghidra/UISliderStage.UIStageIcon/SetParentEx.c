// UISliderStage.UIStageIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStage_UIStageIcon__SetParentEx (UISliderStage_UIStageIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x508460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage.UIStageIcon::SetParentEx
               (UISliderStage_UIStageIcon *__this,void *parent,void *method)

{
  UIClickButton *__this_00;
  UIImage *pUVar1;
  
  __this_00 = __this->m_background;
  if (__this_00 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)__this_00,parent,(void *)0x0);
  pUVar1 = __this->m_Lock;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar1,parent,(void *)0x0);
  pUVar1 = __this->m_level;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar1,parent,(void *)0x0);
  __this->m_Parent = parent;
  return;
}
