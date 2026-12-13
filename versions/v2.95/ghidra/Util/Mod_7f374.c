// Util - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t Util__Mod (Il2CppObject* __this, int32_t x, int32_t period, const MethodInfo* method);
// RVA 0x7f374

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Util::Mod(void *__this,int x,int period,void *method)

{
  int iVar1;
  
  iVar1 = func_0x00e0c25c(x,period);
  if (iVar1 < 0) {
    iVar1 = iVar1 + period;
  }
  return iVar1;
}
