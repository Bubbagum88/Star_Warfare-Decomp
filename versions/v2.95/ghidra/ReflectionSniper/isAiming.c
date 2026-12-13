// ReflectionSniper - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool ReflectionSniper__isAiming (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc93d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ReflectionSniper::isAiming(ReflectionSniper *__this,void *method)

{
  return __this->startAimTime != 0.0;
}
