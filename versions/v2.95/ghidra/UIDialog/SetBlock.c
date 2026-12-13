// UIDialog - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialog__SetBlock (UIDialog_o* __this, bool enalbe, const MethodInfo* method);
// RVA 0x242188

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetBlock(UIDialog *__this,bool enalbe,void *method)

{
  UIBlock *pUVar1;
  undefined1 extraout_r1;
  
  pUVar1 = __this->m_block;
  if (pUVar1 == (UIBlock *)0x0) {
    pUVar1 = (UIBlock *)func_0x00e899f0();
    enalbe = (bool)extraout_r1;
  }
  pUVar1->m_Enable = enalbe;
  return;
}
