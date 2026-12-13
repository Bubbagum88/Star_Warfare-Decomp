// InGameUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool InGameUIScript__UpdateNetwork (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x226c38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InGameUIScript::UpdateNetwork(InGameUIScript *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined1 extraout_r0;
  undefined4 uVar3;
  GameApp *__this_00;
  NetworkManager *__this_01;
  FadeAnimationScript *__this_02;
  MessageBoxUI *pMVar4;
  System_String *msg;
  int iVar5;
  UIStateManager *__this_03;
  void *method_00;
  void *in_stack_ffffffdc;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e818 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e818 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) goto LAB_0022ae02;
  __this_01 = GameApp::GetNetworkManager(__this_00,(void *)0x0);
  __this->networkMgr = __this_01;
  if (__this_01 == (NetworkManager *)0x0) {
LAB_0022ad16:
    bVar2 = false;
  }
  else {
    bVar2 = NetworkManager::get_IsDisconnected(__this_01,(void *)0x0);
    if (bVar2) {
LAB_0022ace8:
      if (__this->msgError != (MessageBoxUI *)0x0) goto LAB_0022acee;
      __this_02 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_02,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) {
        if (__this_02 == (FadeAnimationScript *)0x0) goto LAB_0022ae02;
        FadeAnimationScript::FadeOutBlack(__this_02,(void *)0x0);
      }
      puVar1 = PTR_DAT_0127e7f0;
      pMVar4 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
      UIPanelX::_ctor((UIPanelX *)pMVar4,(void *)0x0);
      pMVar4->stateMgr = (UIStateManager *)__this;
      __this->msgError = pMVar4;
      if (pMVar4 == (MessageBoxUI *)0x0) goto LAB_0022ae02;
      MessageBoxUI::Create(pMVar4,method_00);
      pMVar4 = __this->msgError;
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      msg = UIConstant::GetMessage((void *)0x0,8,(void *)0x0);
      iVar5 = *(int *)puVar1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      if (pMVar4 == (MessageBoxUI *)0x0) goto LAB_0022ae02;
      MessageBoxUI::CreateConfirm
                (pMVar4,msg,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2e),
                 *(byte *)(*(int *)(iVar5 + 0x50) + 8),in_stack_ffffffdc);
      if (__this->msgError == (MessageBoxUI *)0x0) goto LAB_0022ae02;
      func_0x00e97d5c(&uStack_20,0xe);
      (*(code *)*puStack_1c)(uStack_20);
      if (__this->m_UIPopupManager == (UIManager *)0x0) goto LAB_0022ae02;
      pMVar4 = __this->msgError;
      func_0x00e97d5c(&uStack_20,6);
      (*(code *)*puStack_1c)(uStack_20,pMVar4);
      if (__this->m_UIPopupManager == (UIManager *)0x0) goto LAB_0022ae02;
      UIManager::SetUIHandler(__this->m_UIPopupManager,__this,(void *)0x0);
    }
    else {
      if (__this->networkMgr == (NetworkManager *)0x0) goto LAB_0022ae02;
      bVar2 = NetworkManager::IsConnected(__this->networkMgr,(void *)0x0);
      if (!bVar2) goto LAB_0022ace8;
LAB_0022acee:
      if (__this->networkMgr == (NetworkManager *)0x0) {
LAB_0022ae02:
        __this_03 = (UIStateManager *)func_0x00e899f0();
        UIStateManager::FrGoToPhase(__this_03,6,false,false,false,(void *)0x0);
        return (bool)extraout_r0;
      }
      bVar2 = NetworkManager::get_IsDisconnected(__this->networkMgr,(void *)0x0);
      if (!bVar2) {
        if (__this->networkMgr == (NetworkManager *)0x0) goto LAB_0022ae02;
        bVar2 = NetworkManager::get_IsDisplayErrorBox(__this->networkMgr,(void *)0x0);
        if (!bVar2) goto LAB_0022ad16;
      }
    }
    bVar2 = true;
  }
  return bVar2;
}
