// MainMenuUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MainMenuUI___ctor (MainMenuUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1e21c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::_ctor(MainMenuUI *__this,UIStateManager *stateMgr,void *method)

{
  __this->show = true;
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}
