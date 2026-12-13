// UISliderItem.UIGunIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderItem_UIGunIcon__Draw (UISliderItem_UIGunIcon_o* __this, const MethodInfo* method);
// RVA 0x501760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem.UIGunIcon::Draw(UISliderItem_UIGunIcon *__this,void *method)

{
  UIImage *pUVar1;
  
  pUVar1 = __this->m_background;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar1->klass + 0xdc))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xe0));
  pUVar1 = __this->m_gunIcon;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar1->klass + 0xdc))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xe0));
  if (__this->m_hasCDTimer == false) {
    return;
  }
  pUVar1 = __this->m_gunDisableIcon;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x005117e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar1->klass + 0xdc))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xe0));
  return;
}
