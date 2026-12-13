// MainScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainScript__Init (MainScript_o* __this, const MethodInfo* method);
// RVA 0x2841cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainScript::Init(MainScript *__this,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  GameMode *pGVar3;
  NetworkManager *pNVar4;
  
  if (cRam00e7277c == '\0') {
    func_0x00b9583c(0x1a0c);
    cRam00e7277c = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  if (pGVar3 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(pGVar3,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar4 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
    __this->networkMgr = pNVar4;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  GameApp::CreateGameWorld(pGVar2,(void *)0x0);
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  if (pGVar3 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  GameMode::IsMultiPlayer(pGVar3,(void *)0x0);
  __this->bInit = true;
  return;
}
