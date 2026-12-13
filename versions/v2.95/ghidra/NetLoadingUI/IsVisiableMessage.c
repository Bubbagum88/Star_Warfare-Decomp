// NetLoadingUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool NetLoadingUI__IsVisiableMessage (NetLoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1e4d3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetLoadingUI::IsVisiableMessage(NetLoadingUI *__this,void *method)

{
  MessageBoxUI *pMVar1;
  
  pMVar1 = __this->msgUI;
  if (pMVar1 == (MessageBoxUI *)0x0) {
    pMVar1 = (MessageBoxUI *)func_0x00e899f0();
  }
  return pMVar1->m_Visible;
}
