// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Util__CyclicIsLower (Il2CppObject* __this, int32_t compared, int32_t comparedTo, int32_t reference, int32_t period, const MethodInfo* method);
// RVA 0x2c2320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Util::CyclicIsLower(void *__this,int compared,int comparedTo,int reference,int period,
                        void *method)

{
  int extraout_r1;
  int iVar1;
  int extraout_r1_00;
  int iVar2;
  int iVar3;
  
  func_0x00112ae4(comparedTo,period);
  iVar1 = extraout_r1;
  if (extraout_r1 < 0) {
    iVar1 = extraout_r1 + period;
  }
  iVar3 = iVar1 - reference;
  if (iVar1 < reference) {
    iVar3 = iVar3 + period;
  }
  func_0x00112ae4(compared,period);
  iVar1 = extraout_r1_00;
  if (extraout_r1_00 < 0) {
    iVar1 = extraout_r1_00 + period;
  }
  iVar2 = iVar1 - reference;
  if (iVar1 < reference) {
    iVar2 = iVar2 + period;
  }
  return iVar2 < iVar3;
}
