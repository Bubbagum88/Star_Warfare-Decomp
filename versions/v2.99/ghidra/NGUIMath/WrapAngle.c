// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float NGUIMath__WrapAngle (Il2CppObject* __this, float angle, const MethodInfo* method);
// RVA 0x2e2014

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUIMath::WrapAngle(void *__this,float angle,void *method)

{
  for (; 180.0 < (float)method; method = (void *)((float)method + -360.0)) {
  }
  for (; (float)method < -180.0; method = (void *)((float)method + 360.0)) {
  }
  return (float)method;
}
