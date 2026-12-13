// TutorialUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TutorialUIScript__Start (TutorialUIScript_o* __this, const MethodInfo* method);
// RVA 0x199f2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUIScript::Start(TutorialUIScript *__this,void *method)

{
  InitUIManager(__this,method);
  UIStateManager::FrGoToPhase((UIStateManager *)__this,0,false,true,true,(void *)0x0);
  return;
}
