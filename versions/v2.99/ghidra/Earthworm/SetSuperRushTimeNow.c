// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__SetSuperRushTimeNow (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x365514

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::SetSuperRushTimeNow(Earthworm *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastSuperRushTime = extraout_r0;
  return;
}
