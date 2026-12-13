// FadeOutScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FadeOutScript__Start (FadeOutScript_o* __this, const MethodInfo* method);
// RVA 0x237f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeOutScript::Start(FadeOutScript *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startTime = extraout_r0;
  __this->fadeOutSpeed = 1.0 / (__this->fadeOutEndTime - __this->fadeOutStartTime);
  return;
}
