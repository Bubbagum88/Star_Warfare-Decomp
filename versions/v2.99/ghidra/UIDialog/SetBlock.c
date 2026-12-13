// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__SetBlock (UIDialog_o* __this, bool enalbe, const MethodInfo* method);
// RVA 0x4a8f54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetBlock(UIDialog *__this,bool enalbe,void *method)

{
  UIBlock *pUVar1;
  
  pUVar1 = __this->m_block;
  if (pUVar1 == (UIBlock *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_Enable = enalbe;
  return;
}
