// UIComboBox.UIItemIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIComboBox_UIItemIcon__Draw (UIComboBox_UIItemIcon_o* __this, const MethodInfo* method);
// RVA 0x49c8e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox.UIItemIcon::Draw(UIComboBox_UIItemIcon *__this,void *method)

{
  UIImage *pUVar1;
  FrUIText *pFVar2;
  
  pUVar1 = __this->m_background;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar1->klass + 0xdc))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xe0));
  pFVar2 = __this->m_text;
  if (pFVar2 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pFVar2->klass + 0xdc))(pFVar2,*(undefined4 *)((int)pFVar2->klass + 0xe0));
  pUVar1 = __this->m_icon;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x004ac960. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar1->klass + 0xdc))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xe0));
  return;
}
