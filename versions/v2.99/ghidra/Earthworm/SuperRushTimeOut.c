// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Earthworm__SuperRushTimeOut (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x367338

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Earthworm::SuperRushTimeOut(Earthworm *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  return __this->superRushTimeOut < extraout_r0 - __this->lastStartRushTime;
}
