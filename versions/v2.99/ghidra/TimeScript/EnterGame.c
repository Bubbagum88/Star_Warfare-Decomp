// TimeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TimeScript__EnterGame (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x18b588

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::EnterGame(TimeScript *__this,void *method)

{
  int iVar1;
  GameUIManager *pGVar2;
  void *unaff_r4;
  
  if (cRam00e72301 == '\0') {
    func_0x00b9583c(0x2995);
    cRam00e72301 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,_DAT_00e71d30,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar1 = *(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34);
  if (iVar1 == 0) {
    if (((*(byte *)(_DAT_00e650cc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650cc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameUIManager *)0x0) {
      func_0x00bbf674();
    }
    GameUIManager::LoadUI(pGVar2,4,(GameUIBundle *)0x0,(void *)0x0,unaff_r4);
    return;
  }
  if (iVar1 != 1) {
    return;
  }
  if (((*(byte *)(_DAT_00e650cc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650cc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameUIManager *)0x0) {
    func_0x00bbf674();
  }
  GameUIManager::LoadUI(pGVar2,3,(GameUIBundle *)0x0,(void *)0x0,unaff_r4);
  return;
}
