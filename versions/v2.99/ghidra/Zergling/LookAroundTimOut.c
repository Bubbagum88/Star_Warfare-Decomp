// Zergling - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Zergling__LookAroundTimOut (Zergling_o* __this, const MethodInfo* method);
// RVA 0xb35138

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Zergling::LookAroundTimOut(Zergling *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  return 1.0 < extraout_r0 - __this->lookAroundStartTime;
}
