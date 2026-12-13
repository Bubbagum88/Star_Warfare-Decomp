// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__SetStartRushTimeNow (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x365560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::SetStartRushTimeNow(Earthworm *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastStartRushTime = extraout_r0;
  return;
}
