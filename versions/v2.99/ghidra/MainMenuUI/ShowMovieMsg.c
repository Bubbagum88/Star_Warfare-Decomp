// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMenuUI__ShowMovieMsg (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x27ff28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::ShowMovieMsg(MainMenuUI *__this,void *method)

{
  byte eventID;
  System_String *msg;
  GameApp *pGVar1;
  UserState *pUVar2;
  MessageBoxUI *pMVar3;
  void *in_stack_ffffffe0;
  
  if (cRam00e7276e == '\0') {
    func_0x00b9583c(0x1a05);
    cRam00e7276e = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = GameApp::GetUserState(pGVar1,(void *)0x0);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  msg = _DAT_00e716bc;
  if (pUVar2->showmovie != false) {
    pMVar3 = __this->msgUI;
    if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    eventID = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x1e);
    if (pMVar3 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
    }
    MessageBoxUI::CreateConfirmMovie(pMVar3,msg,0,eventID,in_stack_ffffffe0);
    pMVar3 = __this->msgUI;
    if (pMVar3 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pMVar3->klass + 0x124))(pMVar3,*(undefined4 *)((int)pMVar3->klass + 0x128));
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar1 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = GameApp::GetUserState(pGVar1,(void *)0x0);
    if (pUVar2 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pUVar2->showmovie = false;
  }
  return;
}
