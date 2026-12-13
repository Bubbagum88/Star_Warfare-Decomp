// InGameUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void InGameUIScript__RestartGame (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x226e08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::RestartGame(InGameUIScript *__this,void *method)

{
  UIStateManager::FrGoToPhase((UIStateManager *)__this,6,false,false,false,(void *)0x0);
  return;
}
