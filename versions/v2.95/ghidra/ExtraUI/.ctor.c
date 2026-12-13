// ExtraUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ExtraUI___ctor (ExtraUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1de208

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExtraUI::_ctor(ExtraUI *__this,UIStateManager *stateMgr,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}
