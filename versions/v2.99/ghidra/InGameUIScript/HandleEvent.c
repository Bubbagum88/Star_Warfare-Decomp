// InGameUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InGameUIScript__HandleEvent (InGameUIScript_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1efb80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::HandleEvent
               (InGameUIScript *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  uint uVar2;
  GameApp *pGVar3;
  NetworkManager *pNVar4;
  GameWorld *pGVar5;
  Lobby *pLVar6;
  MessageBoxUI *pMVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  
  uVar8 = CONCAT44(lparam,wparam);
  if (cRam00e724fc == '\0') {
    uVar8 = func_0x00b9583c(0x158c);
    cRam00e724fc = '\x01';
  }
  pMVar7 = __this->msgError;
  if ((MessageBoxUI *)control == pMVar7) {
    if (pMVar7 == (MessageBoxUI *)0x0) {
      func_0x00bbf674((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    }
    bVar1 = MessageBoxUI::GetEventID(pMVar7,(void *)0x0);
    if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar2 = _DAT_00e650c4;
    if (command == 9) {
      uVar2 = (uint)*(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 8);
    }
    if (command == 9 && bVar1 == uVar2) {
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
      pMVar7 = __this->msgError;
      if (pMVar7 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pMVar7->klass + 0x11c))(pMVar7,*(undefined4 *)((int)pMVar7->klass + 0x120));
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar5 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
      if (pGVar5 != (GameWorld *)0x0) {
        GameWorld::set_Exit(pGVar5,true,(void *)0x0);
      }
      uVar9 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65014 + 0xb2),_DAT_00e65014);
      if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) &&
         (uVar9 = CONCAT44(*(int *)(_DAT_00e65014 + 0x60),_DAT_00e65014),
         *(int *)(_DAT_00e65014 + 0x60) == 0)) {
        uVar9 = func_0x00ba83b8();
      }
      pLVar6 = Lobby::GetInstance((void *)uVar9,(void *)(uVar9 >> 0x20));
      if (pLVar6 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      pLVar6-><IsMasterPlayer>k__BackingField = false;
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar5 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
      if (pGVar5 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      GameWorld::SubmitBattleScores(pGVar5,(void *)0x0);
      UIStateManager::FrGoToPhase((UIStateManager *)__this,0x10,false,false,false,(void *)0x0);
    }
  }
  return;
}
