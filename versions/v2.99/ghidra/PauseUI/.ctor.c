// PauseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PauseUI___ctor (PauseUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x2f4f6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI::_ctor(PauseUI *__this,UIStateManager *stateMgr,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}
