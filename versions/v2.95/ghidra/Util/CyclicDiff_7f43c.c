// Util - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t Util__CyclicDiff (Il2CppObject* __this, int32_t high, int32_t low, int32_t period, bool skipWrap, const MethodInfo* method);
// RVA 0x7f43c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Util::CyclicDiff(void *__this,int high,int low,int period,bool skipWrap,void *method)

{
  int iVar1;
  undefined3 in_stack_00000001;
  
  if (_skipWrap == 0) {
    low = func_0x00e0c25c(low,period);
    if (low < 0) {
      low = low + period;
    }
    high = func_0x00e0c25c(high,period);
    if (high < 0) {
      high = high + period;
    }
  }
  iVar1 = high - low;
  if (high < low) {
    iVar1 = iVar1 + period;
  }
  return iVar1;
}
