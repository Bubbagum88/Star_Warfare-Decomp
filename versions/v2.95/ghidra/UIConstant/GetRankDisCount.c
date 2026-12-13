// UIConstant - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float UIConstant__GetRankDisCount (Il2CppObject* __this, int32_t rank, const MethodInfo* method);
// RVA 0x27185c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIConstant::GetRankDisCount(void *__this,int rank,void *method)

{
  float fVar1;
  
  if ((uint)rank < 4) {
    fVar1 = 0.5;
  }
  else {
    if ((rank & 0xfffffffeU) != 4) {
      return 0.0;
    }
    fVar1 = 0.75;
  }
  return fVar1;
}
