// UIConstant - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UIConstant__GetRankDisCount (Il2CppObject* __this, int32_t rank, const MethodInfo* method);
// RVA 0x49e57c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIConstant::GetRankDisCount(void *__this,int rank,void *method)

{
  float in_s0;
  float fVar1;
  
  if ((uint)rank < 4) {
    fVar1 = 0.5;
  }
  else {
    if ((rank & 0xfffffffeU) != 4) {
      return in_s0;
    }
    fVar1 = 0.75;
  }
  return fVar1;
}
