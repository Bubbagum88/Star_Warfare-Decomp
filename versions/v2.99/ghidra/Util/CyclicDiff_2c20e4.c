// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Util__CyclicDiff (Il2CppObject* __this, int32_t high, int32_t low, int32_t period, bool skipWrap, const MethodInfo* method);
// RVA 0x2c20e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Util::CyclicDiff(void *__this,int high,int low,int period,bool skipWrap,void *method)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  undefined3 in_stack_00000001;
  
  if (_skipWrap == 0) {
    func_0x00112ae4(low,period);
    low = extraout_r1;
    if (extraout_r1 < 0) {
      low = extraout_r1 + period;
    }
    func_0x00112ae4(high,period);
    high = extraout_r1_00;
    if (extraout_r1_00 < 0) {
      high = extraout_r1_00 + period;
    }
  }
  iVar1 = high - low;
  if (high < low) {
    iVar1 = iVar1 + period;
  }
  return iVar1;
}
