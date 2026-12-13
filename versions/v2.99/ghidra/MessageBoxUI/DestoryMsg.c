// MessageBoxUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MessageBoxUI__DestoryMsg (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x29b288

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::DestoryMsg(MessageBoxUI *__this,void *method)

{
  if (__this->m_message == (UIDialog *)0x0) {
    return;
  }
  UIPanelX::Clear((UIPanelX *)__this->m_message,(void *)0x0);
  __this->m_message = (UIDialog *)0x0;
  return;
}
