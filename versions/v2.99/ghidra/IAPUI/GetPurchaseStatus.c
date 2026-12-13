// IAPUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IAPUI__GetPurchaseStatus (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x17bd68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::GetPurchaseStatus(IAPUI *__this,void *method)

{
  int iVar1;
  GameApp *pGVar2;
  UIClickButton *pUVar3;
  UserState *__this_00;
  MessageBoxUI *pMVar4;
  NetLoadingUI *pNVar5;
  UIStateManager *pUVar6;
  UIManager *__this_01;
  ulonglong uVar7;
  
  if (cRam00e630a6 == '\0') {
    func_0x00b9583c(0x153d);
    cRam00e630a6 = '\x01';
  }
  if (((*(byte *)(_DAT_00e651fc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e651fc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (*(int *)(*(int *)(_DAT_00e651fc + 0x50) + 0x18) == 9) {
    return;
  }
  iVar1 = AndroidIAPPluginScript::GetPurchaseStatus((void *)0x0,(void *)0x0);
  if (iVar1 == 0) {
    return;
  }
  if (iVar1 == 1) {
    uVar7 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
       (uVar7 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
       *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      uVar7 = func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)uVar7,(void *)(uVar7 >> 0x20));
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = pGVar2->userState;
    if (((*(byte *)(_DAT_00e651fc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e651fc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar1 = *(int *)(*(int *)(_DAT_00e651fc + 0x50) + 0x18);
    if (__this_00 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::DeliverIAPItem(__this_00,iVar1,(void *)0x0);
    AndroidIAPPluginScript::InitPurchase((void *)0x0,(void *)0x0);
  }
  else {
    if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (*(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34) == 1) {
      pMVar4 = __this->msgUI;
      if (pMVar4 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pMVar4->klass + 0x11c))(pMVar4,*(undefined4 *)((int)pMVar4->klass + 0x120));
    }
    AndroidIAPPluginScript::InitPurchase((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e651fc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e651fc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
  }
  *(undefined4 *)(*(int *)(_DAT_00e651fc + 0x50) + 0x18) = 9;
  pNVar5 = __this->netLoadingUI;
  if (pNVar5 == (NetLoadingUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pNVar5->klass + 0x11c))(pNVar5,*(undefined4 *)((int)pNVar5->klass + 0x120));
  pUVar6 = __this->stateMgr;
  if (pUVar6 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = pUVar6->m_UIManager;
  if (__this_01 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetEnable(__this_01,false,(void *)0x0);
  pUVar3 = __this->backBtn;
  if (pUVar3 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  pUVar3->m_Enable = true;
  return;
}
