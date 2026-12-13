// InGameUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool InGameUIScript__UpdateNetwork (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1ef34c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InGameUIScript::UpdateNetwork(InGameUIScript *__this,void *method)

{
  byte eventID;
  byte flag;
  bool bVar1;
  bool bVar2;
  GameApp *__this_00;
  NetworkManager *pNVar3;
  FadeAnimationScript *__this_01;
  MessageBoxUI *pMVar4;
  System_String *msg;
  UIManager *pUVar5;
  
  if (cRam00e724f9 == '\0') {
    func_0x00b9583c(0x1592);
    cRam00e724f9 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pNVar3 = GameApp::GetNetworkManager(__this_00,(void *)0x0);
  __this->networkMgr = pNVar3;
  if (pNVar3 == (NetworkManager *)0x0) {
    return false;
  }
  bVar1 = NetworkManager::get_IsDisconnected(pNVar3,(void *)0x0);
  if (!bVar1) {
    pNVar3 = __this->networkMgr;
    if (pNVar3 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = NetworkManager::IsConnected(pNVar3,(void *)0x0);
    if (bVar1) goto LAB_001ff428;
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
    pMVar4 = (MessageBoxUI *)func_0x00bcd2dc(_DAT_00e650c4);
    MessageBoxUI::_ctor(pMVar4,(UIStateManager *)__this,(void *)0x0);
    __this->msgError = pMVar4;
    if (pMVar4 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
    }
    MessageBoxUI::Create(pMVar4,(void *)0x0);
    pMVar4 = __this->msgError;
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    msg = UIConstant::GetMessage((void *)0x0,8,(void *)0x0);
    if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    eventID = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 8);
    flag = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2e);
    if (pMVar4 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
    }
    MessageBoxUI::CreateConfirm(pMVar4,msg,flag,eventID,(void *)0x0);
    pMVar4 = __this->msgError;
    if (pMVar4 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pMVar4->klass + 0x124))(pMVar4,*(undefined4 *)((int)pMVar4->klass + 0x128));
    pUVar5 = __this->m_UIPopupManager;
    pMVar4 = __this->msgError;
    if (pUVar5 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar5,(UIControl *)pMVar4,(void *)0x0);
    pUVar5 = __this->m_UIPopupManager;
    if (pUVar5 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar5,__this,(void *)0x0);
    return true;
  }
LAB_001ff428:
  pNVar3 = __this->networkMgr;
  if (pNVar3 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = NetworkManager::get_IsDisconnected(pNVar3,(void *)0x0);
  bVar2 = true;
  if (!bVar1) {
    pNVar3 = __this->networkMgr;
    if (pNVar3 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = NetworkManager::get_IsDisplayErrorBox(pNVar3,(void *)0x0);
  }
  return bVar2;
}
