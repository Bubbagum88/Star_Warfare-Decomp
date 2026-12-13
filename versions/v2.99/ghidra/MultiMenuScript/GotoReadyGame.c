// MultiMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiMenuScript__GotoReadyGame (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2a6888

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::GotoReadyGame(MultiMenuScript *__this,void *method)

{
  HideNetLoading(__this,method);
  UIStateManager::FrGoToPhase((UIStateManager *)__this,0xc,false,false,false,(void *)0x0);
  return;
}
