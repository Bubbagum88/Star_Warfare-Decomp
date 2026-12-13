// Util - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Util__CyclicIsLower (Il2CppObject* __this, int32_t compared, int32_t comparedTo, int32_t reference, int32_t period, const MethodInfo* method);
// RVA 0x7f574

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Util::CyclicIsLower(void *__this,int compared,int comparedTo,int reference,int period,
                        void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = func_0x00e0c25c(comparedTo,period);
  if (iVar1 < 0) {
    iVar1 = iVar1 + period;
  }
  iVar3 = iVar1 - reference;
  if (iVar1 < reference) {
    iVar3 = iVar3 + period;
  }
  iVar1 = func_0x00e0c25c(compared,period);
  if (iVar1 < 0) {
    iVar1 = iVar1 + period;
  }
  iVar2 = iVar1 - reference;
  if (iVar1 < reference) {
    iVar2 = iVar2 + period;
  }
  return iVar2 < iVar3;
}
