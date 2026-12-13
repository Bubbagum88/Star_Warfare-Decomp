// PauseUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PauseUI__HandleEvent (PauseUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1fa150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI::HandleEvent
               (PauseUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  GameUIManager *pGVar4;
  GameApp *__this_00;
  GameWorld *__this_01;
  System_String *msg;
  int iVar5;
  void *__this_02;
  void *__this_03;
  MessageBoxUI *pMVar6;
  undefined *puVar7;
  float extraout_s0;
  float value;
  float extraout_s1;
  undefined8 uVar8;
  void *in_stack_ffffffb4;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  PauseUI *pPStack_40;
  undefined *puStack_3c;
  AudioManager *pAStack_38;
  UIControl *pUStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar7 = (undefined *)0x141e510;
  if (cRam0141e510 == '\0') {
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar2;
    cRam0141e510 = '\x01';
    wparam = extraout_s0;
    lparam = extraout_s1;
  }
  puVar1 = PTR_DAT_0127e7f0;
  pMVar6 = __this->msgUI;
  if ((MessageBoxUI *)control != pMVar6) {
    return;
  }
  if (pMVar6 != (MessageBoxUI *)0x0) {
    puVar7 = (undefined *)(uint)pMVar6->m_eventID;
    iVar3 = *(int *)PTR_DAT_0127e7f0;
    uVar8 = CONCAT44(lparam,wparam);
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
       (uVar8 = CONCAT44(lparam,wparam), *(int *)(iVar3 + 0x60) == 0)) {
      uVar8 = func_0x00e97f1c(wparam,lparam);
      iVar3 = *(int *)puVar1;
    }
    if (puVar7 != (undefined *)(uint)*(byte *)(*(int *)(iVar3 + 0x50) + 4)) {
      return;
    }
    control = (UIControl *)puVar1;
    if (command == 9) {
      if (__this->msgUI != (MessageBoxUI *)0x0) {
        func_0x00e97d5c(&uStack_20,0xd);
        (*(code *)*uStack_1c)(uStack_20);
        command = (int)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar7 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((AudioManager *)command != (AudioManager *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)command,
                     *(System_String **)(*(int *)(*(int *)puVar7 + 0x50) + 0x10),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar4 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar4 != (GameUIManager *)0x0) {
            GameUIManager::LoadHUDPause(pGVar4,__this->stateMgr,__this,(void *)0x0);
            return;
          }
        }
      }
    }
    else {
      if (command != 10) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
        func_0x00e97f1c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
      }
      pGVar4 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 != (GameUIManager *)0x0) &&
         (GameUIManager::RemoveAll(pGVar4,(void *)0x0), __this->msgUI != (MessageBoxUI *)0x0)) {
        func_0x00e97d5c(&uStack_20,0xd);
        value = (float)(*(code *)*uStack_1c)(uStack_20);
        puVar7 = (undefined *)0x0;
        UnityEngine.Time::set_timeScale((void *)0x0,value,(void *)0x3f800000);
        if (__this->stateMgr != (UIStateManager *)0x0) {
          UIStateManager::FrGoToPhase(__this->stateMgr,7,false,false,false,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((__this_00 != (GameApp *)0x0) &&
             (__this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0),
             __this_01 != (GameWorld *)0x0)) {
            GameWorld::SubmitBattleScores(__this_01,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_2c = 0x1fe35b;
  pPStack_40 = __this;
  puStack_3c = puVar7;
  pAStack_38 = (AudioManager *)command;
  pUStack_34 = control;
  iStack_30 = (int)register0x00000054 + -8;
  if (cRam0141e514 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    cRam0141e514 = '\x01';
  }
  pMVar6 = *(MessageBoxUI **)(iVar3 + 0x14);
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  msg = UIConstant::GetMessage((void *)0x0,0,(void *)0x0);
  puVar7 = PTR_DAT_0127e7f0;
  iVar5 = *(int *)PTR_DAT_0127e7f0;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar7;
  }
  if ((pMVar6 != (MessageBoxUI *)0x0) &&
     (MessageBoxUI::CreateQuery
                (pMVar6,msg,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2d),
                 *(byte *)(*(int *)(iVar5 + 0x50) + 4),in_stack_ffffffb4),
     *(int *)(iVar3 + 0x14) != 0)) {
    func_0x00e97d5c(&uStack_48,0xe);
    (*(code *)*puStack_44)(uStack_48);
    return;
  }
  uVar8 = func_0x00e899f0();
  __this_02 = (void *)uVar8;
  if (cRam0141e518 == '\0') {
    uVar2 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar2;
    uVar2 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar2;
    cRam0141e518 = '\x01';
  }
  __this_03 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
  System.Collections.Generic.List<Cookie>::_ctor(__this_03,*(void **)PTR_DAT_0127ee08);
  *(void **)((int)__this_02 + 0x28) = __this_03;
  System.Object::_ctor(__this_02,(void *)0x0);
  *(int *)((int)__this_02 + 8) = (int)((ulonglong)uVar8 >> 0x20);
  *(undefined1 *)((int)__this_02 + 0x10) = 0;
  return;
}
