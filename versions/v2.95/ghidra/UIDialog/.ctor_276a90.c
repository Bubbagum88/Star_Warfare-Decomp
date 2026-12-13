// UIDialog - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialog___ctor (UIDialog_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x276a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::_ctor(UIDialog *__this,UIStateManager *stateMgr,void *method)

{
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  return;
}
