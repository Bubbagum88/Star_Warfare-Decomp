// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Util__CyclicDiff (Il2CppObject* __this, int32_t high, int32_t low, int32_t period, const MethodInfo* method);
// RVA 0x2c21b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Util::CyclicDiff(void *__this,int high,int low,int period,void *method)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int iVar2;
  int iVar3;
  
  func_0x00112ae4(low,period);
  iVar3 = extraout_r1;
  if (extraout_r1 < 0) {
    iVar3 = extraout_r1 + period;
  }
  func_0x00112ae4(high,period);
  iVar2 = extraout_r1_00;
  if (extraout_r1_00 < 0) {
    iVar2 = extraout_r1_00 + period;
  }
  iVar1 = iVar2 - iVar3;
  if (iVar2 < iVar3) {
    iVar1 = iVar1 + period;
  }
  return iVar1;
}
