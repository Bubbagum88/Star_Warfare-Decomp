// ReflectionSniper - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool ReflectionSniper__isAiming (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0x390940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ReflectionSniper::isAiming(ReflectionSniper *__this,void *method)

{
  return __this->startAimTime != 0.0;
}
