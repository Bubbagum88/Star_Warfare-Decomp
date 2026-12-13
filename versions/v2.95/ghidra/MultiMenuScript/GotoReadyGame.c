// MultiMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MultiMenuScript__GotoReadyGame (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x22871c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::GotoReadyGame(MultiMenuScript *__this,void *method)

{
  if (__this->multiPlayerUI != (MultiPlayerUI *)0x0) {
    MultiPlayerUI::HideNetLoading(__this->multiPlayerUI,method);
  }
  UIStateManager::FrGoToPhase((UIStateManager *)__this,0xc,false,false,false,(void *)0x0);
  return;
}
