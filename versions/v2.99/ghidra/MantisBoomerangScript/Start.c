// MantisBoomerangScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisBoomerangScript__Start (MantisBoomerangScript_o* __this, const MethodInfo* method);
// RVA 0x29279c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisBoomerangScript::Start(MantisBoomerangScript *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startTime = extraout_r0;
  __this->isLock = false;
  return;
}
