// Sniper - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Sniper__isAiming (Sniper_o* __this, const MethodInfo* method);
// RVA 0xd051c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sniper::isAiming(Sniper *__this,void *method)

{
  return __this->startAimTime != 0.0;
}
