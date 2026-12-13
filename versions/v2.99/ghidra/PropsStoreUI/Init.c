// PropsStoreUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PropsStoreUI__Init (PropsStoreUI_o* __this, const MethodInfo* method);
// RVA 0x3217c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropsStoreUI::Init(PropsStoreUI *__this,void *method)

{
  GameApp *__this_00;
  UserState *pUVar1;
  Res2DManager *pRVar2;
  void *pvVar3;
  undefined4 uVar4;
  UIStateManager *pUVar5;
  UIManager *pUVar6;
  System_String *str;
  
  if (cRam00e72a6c == '\0') {
    func_0x00b9583c(0x1ffc);
    cRam00e72a6c = '\x01';
  }
  __this->state = 0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = GameApp::GetUserState(__this_00,(void *)0x0);
  __this->userState = pUVar1;
  pUVar5 = __this->stateMgr;
  if (pUVar5 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = pUVar5->m_UIManager;
  if (pUVar6 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetEnable(pUVar6,true,(void *)0x0);
  pUVar5 = __this->stateMgr;
  if (pUVar5 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = pUVar5->m_UIManager;
  if (pUVar6 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetUIHandler(pUVar6,__this,(void *)0x0);
  pUVar5 = __this->stateMgr;
  if (pUVar5 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = pUVar5->m_UIPopupManager;
  if (pUVar6 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetUIHandler(pUVar6,__this,(void *)0x0);
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = Res2DManager::GetGameText(pRVar2,(void *)0x0);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar3 + 0xc) < 4) {
    return;
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (*(uint *)((int)pvVar3 + 0xc) < 4) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  str = *(System_String **)((int)pvVar3 + 0x1c);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = Res2DManager::SplitString(pRVar2,str,(void *)0x0);
  __this->mPropsDescriptions = pvVar3;
  return;
}
