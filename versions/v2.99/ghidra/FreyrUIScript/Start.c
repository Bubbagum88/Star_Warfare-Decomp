// FreyrUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FreyrUIScript__Start (FreyrUIScript_o* __this, const MethodInfo* method);
// RVA 0x2453f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::Start(FreyrUIScript *__this,void *method)

{
  void *method_00;
  float in_s0;
  
  UnityEngine.Time::set_timeScale((void *)0x0,in_s0,(void *)0x3f800000);
  InitUIManager(__this,method_00);
  UIStateManager::FrGoToPhase((UIStateManager *)__this,0,false,true,true,(void *)0x0);
  return;
}
