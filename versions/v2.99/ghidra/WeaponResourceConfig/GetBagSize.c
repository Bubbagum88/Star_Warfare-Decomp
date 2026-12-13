// WeaponResourceConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float WeaponResourceConfig__GetBagSize (Il2CppObject* __this, int32_t bagID, const MethodInfo* method);
// RVA 0x2d6d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float WeaponResourceConfig::GetBagSize(void *__this,int bagID,void *method)

{
  int iVar1;
  float in_s0;
  float fVar2;
  
  iVar1 = 0;
  if (bagID - 0xeU < 7) {
    iVar1 = bagID + -0xb;
  }
  if (iVar1 == 7) {
    fVar2 = 1.1;
  }
  else {
    if (iVar1 == 0) {
      return in_s0;
    }
    fVar2 = 1.2;
  }
  return fVar2;
}
