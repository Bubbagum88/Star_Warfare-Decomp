// AutoDisableScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AutoDisableScript__OnEnable (AutoDisableScript_o* __this, const MethodInfo* method);
// RVA 0x18c088

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoDisableScript::OnEnable(AutoDisableScript *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->createdTime = extraout_r0;
  return;
}
