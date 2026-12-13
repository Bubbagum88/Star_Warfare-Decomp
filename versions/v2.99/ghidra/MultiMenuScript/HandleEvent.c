// MultiMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiMenuScript__HandleEvent (MultiMenuScript_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2a7874

/* WARNING: Removing unreachable block (ram,0x00aecc6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::HandleEvent
               (MultiMenuScript *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  uint uVar2;
  GameApp *pGVar3;
  NetworkManager *pNVar4;
  void *unaff_r7;
  MessageBoxUI *pMVar5;
  undefined8 uVar6;
  
  uVar6 = CONCAT44(lparam,wparam);
  if (cRam00e72818 == '\0') {
    uVar6 = func_0x00b9583c(0x1c14);
    cRam00e72818 = '\x01';
  }
  pMVar5 = __this->msgError;
  if ((MessageBoxUI *)control != pMVar5) {
    return;
  }
  if (pMVar5 == (MessageBoxUI *)0x0) {
    func_0x00bbf674((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  }
  bVar1 = pMVar5->m_eventID;
  if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar2 = _DAT_00e650c4;
  if (command == 9) {
    uVar2 = (uint)*(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 8);
  }
  if (command != 9 || bVar1 != uVar2) {
    return;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pNVar4 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
  __this->networkMgr = pNVar4;
  if (pNVar4 != (NetworkManager *)0x0) {
    NetworkManager::CloseConnection(pNVar4,(void *)0x0);
    pNVar4 = __this->networkMgr;
    if (pNVar4 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::set_IsDisplayErrorBox(pNVar4,false,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pNVar4 = GameApp::GetNetworkManagerIAP(pGVar3,(void *)0x0);
  if (pNVar4 != (NetworkManager *)0x0) {
    NetworkManager::CloseConnection(pNVar4,(void *)0x0);
    NetworkManager::set_IsDisplayErrorBox(pNVar4,false,(void *)0x0);
  }
  pMVar5 = __this->msgError;
  if (pMVar5 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pMVar5->klass + 0x11c))(pMVar5,*(undefined4 *)((int)pMVar5->klass + 0x120));
  (**(code **)((int)__this->klass + 0xec))(__this,*(undefined4 *)((int)__this->klass + 0xf0));
  UnityEngine.SceneManagement.SceneManager::LoadSceneAsyncNameIndexInternal
            ((void *)0x0,_DAT_00e71100,-1,false,true,unaff_r7);
  return;
}
