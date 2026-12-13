// Util - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t Util__CyclicDiff (Il2CppObject* __this, int32_t high, int32_t low, int32_t period, const MethodInfo* method);
// RVA 0x7f488

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Util::CyclicDiff(void *__this,int high,int low,int period,void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = func_0x00e0c25c(low,period);
  if (iVar1 < 0) {
    iVar1 = iVar1 + period;
  }
  iVar2 = func_0x00e0c25c(high,period);
  if (iVar2 < 0) {
    iVar2 = iVar2 + period;
  }
  iVar3 = iVar2 - iVar1;
  if (iVar2 < iVar1) {
    iVar3 = iVar3 + period;
  }
  return iVar3;
}
