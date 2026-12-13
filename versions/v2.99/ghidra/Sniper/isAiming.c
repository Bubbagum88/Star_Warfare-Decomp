// Sniper - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Sniper__isAiming (Sniper_o* __this, const MethodInfo* method);
// RVA 0x1d7734

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sniper::isAiming(Sniper *__this,void *method)

{
  return __this->startAimTime != 0.0;
}
