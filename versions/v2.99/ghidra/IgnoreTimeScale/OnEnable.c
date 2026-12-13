// IgnoreTimeScale - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IgnoreTimeScale__OnEnable (IgnoreTimeScale_o* __this, const MethodInfo* method);
// RVA 0x1e7ee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IgnoreTimeScale::OnEnable(IgnoreTimeScale *__this,void *method)

{
  float extraout_r0;
  
  __this->mTimeStarted = true;
  __this->mTimeDelta = 0.0;
  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
  __this->mTimeStart = extraout_r0;
  return;
}
