// WeaponResourceConfig - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float WeaponResourceConfig__GetBagSize (Il2CppObject* __this, int32_t bagID, const MethodInfo* method);
// RVA 0xdff98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float WeaponResourceConfig::GetBagSize(void *__this,int bagID,void *method)

{
  float in_s0;
  
  if (bagID - 0xeU < 7) {
    return in_s0;
  }
  return 1.5;
}
