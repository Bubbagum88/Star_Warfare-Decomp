// MultiMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool MultiMenuScript__UpdateNetwork (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2a5a10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MultiMenuScript::UpdateNetwork(MultiMenuScript *__this,void *method)

{
  byte eventID;
  byte flag;
  bool bVar1;
  GameApp *__this_00;
  NetworkManager *pNVar2;
  FadeAnimationScript *__this_01;
  MessageBoxUI *pMVar3;
  System_String *msg;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  bool bVar4;
  UIManager *pUVar5;
  void *in_stack_ffffffd8;
  
  if (cRam00e72814 == '\0') {
    func_0x00b9583c(0x1c1a);
    cRam00e72814 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pNVar2 = GameApp::GetNetworkManager(__this_00,(void *)0x0);
  __this->networkMgr = pNVar2;
  if (pNVar2 == (NetworkManager *)0x0) {
    return false;
  }
  bVar1 = NetworkManager::get_IsDisconnected(pNVar2,(void *)0x0);
  if (!bVar1) {
    pNVar2 = __this->networkMgr;
    if (pNVar2 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = NetworkManager::IsConnected(pNVar2,(void *)0x0);
    if (bVar1) goto LAB_002b5af0;
  }
  if (__this->msgError == (MessageBoxUI *)0x0) {
    __this_01 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_01,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (__this_01 == (FadeAnimationScript *)0x0) {
        func_0x00bbf674();
      }
      FadeAnimationScript::FadeOutBlack(__this_01,(void *)0x0);
    }
    pMVar3 = (MessageBoxUI *)func_0x00bcd2dc(_DAT_00e650c4);
    UIPanelX::_ctor((UIPanelX *)pMVar3,(void *)0x0);
    pMVar3->stateMgr = (UIStateManager *)__this;
    __this->msgError = pMVar3;
    method_00 = extraout_r1;
    if (pMVar3 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
      method_00 = extraout_r1_00;
    }
    MessageBoxUI::Create(pMVar3,method_00);
    pMVar3 = __this->msgError;
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    msg = UIConstant::GetMessage((void *)0x0,8,(void *)0x0);
    if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    eventID = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 8);
    flag = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2e);
    if (pMVar3 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
    }
    MessageBoxUI::CreateConfirm(pMVar3,msg,flag,eventID,in_stack_ffffffd8);
    pMVar3 = __this->msgError;
    if (pMVar3 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pMVar3->klass + 0x124))(pMVar3,*(undefined4 *)((int)pMVar3->klass + 0x128));
    pUVar5 = __this->m_UIPopupManager;
    pMVar3 = __this->msgError;
    if (pUVar5 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar5,(UIControl *)pMVar3,(void *)0x0);
    pUVar5 = __this->m_UIPopupManager;
    if (pUVar5 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar5,__this,(void *)0x0);
    return true;
  }
LAB_002b5af0:
  pNVar2 = __this->networkMgr;
  if (pNVar2 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = NetworkManager::get_IsDisconnected(pNVar2,(void *)0x0);
  bVar4 = true;
  if (!bVar1) {
    pNVar2 = __this->networkMgr;
    if (pNVar2 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = NetworkManager::get_IsDisplayErrorBox(pNVar2,(void *)0x0);
    if (!bVar1) {
      pNVar2 = __this->networkMgr;
      if (pNVar2 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      bVar4 = false;
      NetworkManager::ProcessReceivedPackets(pNVar2,(void *)0x0);
    }
  }
  return bVar4;
}
