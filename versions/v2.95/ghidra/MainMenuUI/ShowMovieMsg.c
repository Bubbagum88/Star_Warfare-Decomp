// MainMenuUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MainMenuUI__ShowMovieMsg (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x1e5798

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::ShowMovieMsg(MainMenuUI *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  UserState *pUVar5;
  System_String *msg;
  MessageBoxUI *__this_00;
  void *in_stack_ffffffd8;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141e3cc == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4cb);
    *(undefined4 *)PTR_DAT_0127f108 = uVar3;
    cRam0141e3cc = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar4 != (GameApp *)0x0) &&
     (pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0), puVar2 = PTR_DAT_0127e7f0,
     pUVar5 != (UserState *)0x0)) {
    if (pUVar5->showmovie == false) {
      return;
    }
    __this_00 = __this->msgUI;
    msg = *(System_String **)PTR_DAT_0127f108;
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((__this_00 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirmMovie
                  (__this_00,msg,0,*(byte *)(*(int *)(*(int *)puVar2 + 0x50) + 0x1e),
                   in_stack_ffffffd8), __this->msgUI != (MessageBoxUI *)0x0)) {
      func_0x00e97d5c(&uStack_24,0xe);
      (*(code *)*puStack_20)(uStack_24);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 != (GameApp *)0x0) &&
         (pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0), pUVar5 != (UserState *)0x0)) {
        pUVar5->showmovie = false;
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}
