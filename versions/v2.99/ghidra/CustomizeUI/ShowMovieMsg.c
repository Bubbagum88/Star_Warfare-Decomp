// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CustomizeUI__ShowMovieMsg (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x350128

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::ShowMovieMsg(CustomizeUI *__this,void *method)

{
  byte eventID;
  byte flag;
  System_String *msg;
  GameApp *pGVar1;
  UserState *pUVar2;
  MessageBoxUI *pMVar3;
  
  if (cRam00e72ac9 == '\0') {
    func_0x00b9583c(0xb28);
    cRam00e72ac9 = '\x01';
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
  msg = _DAT_00e71028;
  if (pUVar2->showmovie != false) {
    pMVar3 = __this->msgUI;
    if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    eventID = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x1e);
    flag = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x31);
    if (pMVar3 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
    }
    MessageBoxUI::CreateConfirmMovie(pMVar3,msg,flag,eventID,(void *)0x0);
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
