// BattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BattleHUD__HandleEvent (BattleHUD_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x24c45c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::HandleEvent
               (BattleHUD *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  GameUIManager *__this_00;
  LeaveRoomRequest *__this_01;
  GameApp *pGVar2;
  NetworkManager *__this_02;
  Lobby *__this_03;
  GameWorld *pGVar3;
  LocalPlayer *pLVar4;
  AudioManager *__this_04;
  InputController *__this_05;
  UIStateManager *__this_06;
  undefined4 uVar5;
  Player *__this_07;
  MessageBoxUI *pMVar6;
  System_String *name;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(lparam,wparam);
  if (cRam00e72699 == '\0') {
    uVar7 = func_0x00b9583c(0x661);
    cRam00e72699 = '\x01';
  }
  pMVar6 = __this->msgUI;
  if ((MessageBoxUI *)control == pMVar6) {
    if (pMVar6 == (MessageBoxUI *)0x0) {
      func_0x00bbf674((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    }
    bVar1 = MessageBoxUI::GetEventID(pMVar6,(void *)0x0);
    if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (bVar1 == *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x19)) {
      __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      name = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
      if (__this_04 == (AudioManager *)0x0) {
        func_0x00bbf674();
      }
      AudioManager::PlaySound(__this_04,name,(void *)0x0);
      __this_07 = __this->player;
      if (__this_07 == (Player *)0x0) {
        func_0x00bbf674();
      }
      __this_05 = Player::get_inputController(__this_07,(void *)0x0);
      if (__this_05 == (InputController *)0x0) {
        func_0x00bbf674();
      }
      InputController::set_Block(__this_05,false,(void *)0x0);
      if (command != 10) {
        if (command != 9) {
          return;
        }
        pMVar6 = __this->msgUI;
        if (pMVar6 == (MessageBoxUI *)0x0) {
          func_0x00bbf674();
        }
                    /* WARNING: Could not recover jumptable at 0x0025c5e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)((int)pMVar6->klass + 0x11c))
                  (pMVar6,*(undefined4 *)((int)pMVar6->klass + 0x120));
        return;
      }
      pMVar6 = __this->msgUI;
      if (pMVar6 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pMVar6->klass + 0x11c))(pMVar6,*(undefined4 *)((int)pMVar6->klass + 0x120));
      if (cRam00e72698 == '\0') {
        func_0x00b9583c(0x667);
        cRam00e72698 = '\x01';
      }
      if (((*(byte *)(_DAT_00e650cc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650cc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      __this_00 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
      if (__this_00 == (GameUIManager *)0x0) {
        func_0x00bbf674();
      }
      GameUIManager::RemoveAll(__this_00,(void *)0x0);
      __this_01 = (LeaveRoomRequest *)func_0x00bcd2dc(_DAT_00e650d0);
      LeaveRoomRequest::_ctor(__this_01,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_02 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
      if (__this_02 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
      if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (__this_03 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      Lobby::set_IsMasterPlayer(__this_03,false,(void *)0x0);
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
      if (pGVar3 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      GameWorld::SubmitBattleScores(pGVar3,(void *)0x0);
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
      if (pGVar3 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      GameWorld::set_Exit(pGVar3,true,(void *)0x0);
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
      if (pGVar3 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      pLVar4 = GameWorld::GetPlayer(pGVar3,(void *)0x0);
      if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      uVar5 = *(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x20);
      if (pLVar4 == (LocalPlayer *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pLVar4->klass + 0xdc))
                (pLVar4,uVar5,*(undefined4 *)((int)pLVar4->klass + 0xe0));
      __this_06 = __this->stateMgr;
      if (__this_06 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      UIStateManager::FrGoToPhase(__this_06,0x10,false,true,false,(void *)0x0);
      return;
    }
  }
  return;
}
