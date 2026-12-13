// NetLoadingUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NetLoadingUI__IsVisiableMessage (NetLoadingUI_o* __this, const MethodInfo* method);
// RVA 0x438d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetLoadingUI::IsVisiableMessage(NetLoadingUI *__this,void *method)

{
  MessageBoxUI *pMVar1;
  
  pMVar1 = __this->msgUI;
  if (pMVar1 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  return pMVar1->m_Visible;
}
