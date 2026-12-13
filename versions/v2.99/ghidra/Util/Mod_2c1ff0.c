// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Util__Mod (Il2CppObject* __this, int32_t x, int32_t period, const MethodInfo* method);
// RVA 0x2c1ff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Util::Mod(void *__this,int x,int period,void *method)

{
  int extraout_r1;
  int iVar1;
  
  func_0x00112ae4(x,period);
  iVar1 = extraout_r1;
  if (extraout_r1 < 0) {
    iVar1 = extraout_r1 + period;
  }
  return iVar1;
}
