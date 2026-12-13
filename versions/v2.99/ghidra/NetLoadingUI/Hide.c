// NetLoadingUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetLoadingUI__Hide (NetLoadingUI_o* __this, const MethodInfo* method);
// RVA 0x438c14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::Hide(NetLoadingUI *__this,void *method)

{
  UIStateManager *pUVar1;
  UIManager *__this_00;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(method,__this);
  pUVar1 = __this->stateMgr;
  if (pUVar1 == (UIStateManager *)0x0) {
    uVar2 = func_0x00bbf674();
  }
  __this_00 = pUVar1->m_UIManager;
  if (__this_00 == (UIManager *)0x0) {
    func_0x00bbf674((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  }
  UIManager::SetEnable(__this_00,true,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  UIControl::set_Enable((UIControl *)__this,false,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}
