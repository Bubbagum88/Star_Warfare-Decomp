// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__Draw (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x4a8f78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::Draw(UIDialog *__this,void *method)

{
  UIDialogButton *pUVar1;
  
  UIPanelX::Draw((UIPanelX *)__this,(void *)0x0);
  pUVar1 = __this->m_ownBtn;
  if (pUVar1 == (UIDialogButton *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x004b8fb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar1->klass + 0xdc))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xe0));
  return;
}
