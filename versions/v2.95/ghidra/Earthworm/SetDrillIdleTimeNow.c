// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__SetDrillIdleTimeNow (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x111d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::SetDrillIdleTimeNow(Earthworm *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastDrillIdleTime = extraout_r0;
  return;
}
