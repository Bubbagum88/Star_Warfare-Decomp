// IAPUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void IAPUI__GetPurchaseStatus (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x1e154c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::GetPurchaseStatus(IAPUI *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  GameApp *__this_00;
  UserState *__this_01;
  UIManager *__this_02;
  UIStateManager *pUVar4;
  void *__this_03;
  undefined8 uVar5;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141e3a4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141e3a4 = '\x01';
  }
  puVar1 = PTR_DAT_0127e7d4;
  iVar3 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  if (*(int *)(*(int *)(iVar3 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar3 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar3 == 0) {
    return;
  }
  if (iVar3 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (GameApp *)0x0) goto LAB_001e569c;
    __this_01 = GameApp::GetUserState(__this_00,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (__this_01 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem
              (__this_01,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18),(void *)0x0);
    *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18) = 9;
    if (__this->netLoadingUI == (NetLoadingUI *)0x0) goto LAB_001e569c;
    func_0x00e97d5c(&uStack_1c,0xd);
    (*(code *)*puStack_18)(uStack_1c);
    if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_001e569c;
    __this_02 = __this->stateMgr->m_UIManager;
    if (__this_02 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x18) = 9;
  if (__this->netLoadingUI != (NetLoadingUI *)0x0) {
    func_0x00e97d5c(&uStack_1c,0xd);
    (*(code *)*puStack_18)(uStack_1c);
    pUVar4 = __this->stateMgr;
    __this_02 = (UIManager *)0x0;
    if (pUVar4 != (UIStateManager *)0x0) {
      __this_02 = pUVar4->m_UIManager;
    }
    if (pUVar4 != (UIStateManager *)0x0 && __this_02 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(__this_02,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar5 = func_0x00e899f0();
  __this_03 = (void *)uVar5;
  System.Object::_ctor(__this_03,(void *)0x0);
  *(int *)((int)__this_03 + 8) = (int)((ulonglong)uVar5 >> 0x20);
  *(undefined1 *)((int)__this_03 + 0x10) = 0;
  return;
}
