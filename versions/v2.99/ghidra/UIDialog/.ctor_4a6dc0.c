// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog___ctor (UIDialog_o* __this, UIStateManager_o* stateMgr, int32_t buttonNum, const MethodInfo* method);
// RVA 0x4a6dc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::_ctor(UIDialog *__this,UIStateManager *stateMgr,int buttonNum,void *method)

{
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->mButtonNum = buttonNum;
  return;
}
