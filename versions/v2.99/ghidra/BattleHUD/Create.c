// BattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool BattleHUD__Create (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x24ace4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BattleHUD::Create(BattleHUD *__this,void *method)

{
  undefined *puVar1;
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *__this_02;
  InputController *__this_03;
  MessageBoxUI *pMVar2;
  UIStateManager *pUVar3;
  UIManager *pUVar4;
  undefined8 uVar5;
  
  puVar1 = (undefined *)(uint)bRam00e72694;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x65d);
    puVar1 = &UNK_00c17970;
    method = (void *)0x1;
    bRam00e72694 = 1;
  }
  uVar5 = CONCAT44(method,puVar1);
  pUVar3 = __this->stateMgr;
  if (pUVar3 == (UIStateManager *)0x0) {
    uVar5 = func_0x00bbf674(puVar1,method);
  }
  pUVar4 = pUVar3->m_UIManager;
  if (pUVar4 == (UIManager *)0x0) {
    func_0x00bbf674((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  }
  UIManager::RemoveAll(pUVar4,(void *)0x0);
  pUVar3 = __this->stateMgr;
  if (pUVar3 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = pUVar3->m_UIPopupManager;
  if (pUVar4 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 != (GameWorld *)0x0) {
    __this_02 = GameWorld::GetPlayer(__this_01,(void *)0x0);
    __this->player = (Player *)__this_02;
    if (__this_02 != (LocalPlayer *)0x0) {
      __this_03 = Player::get_InputController((Player *)__this_02,(void *)0x0);
      if (__this_03 == (InputController *)0x0) {
        func_0x00bbf674();
      }
      InputController::set_BlockCamera(__this_03,false,(void *)0x0);
    }
  }
  pUVar3 = __this->stateMgr;
  pMVar2 = (MessageBoxUI *)func_0x00bcd2dc(_DAT_00e650c4);
  MessageBoxUI::_ctor(pMVar2,pUVar3,(void *)0x0);
  __this->msgUI = pMVar2;
  if (pMVar2 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  MessageBoxUI::Create(pMVar2,(void *)0x0);
  pMVar2 = __this->msgUI;
  if (pMVar2 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pMVar2->klass + 0x11c))(pMVar2,*(undefined4 *)((int)pMVar2->klass + 0x120));
  return true;
}
