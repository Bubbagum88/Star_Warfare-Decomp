// UIConstant - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UIConstant__GetRankNeedTime (Il2CppObject* __this, int32_t rank, const MethodInfo* method);
// RVA 0x271814

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIConstant::GetRankNeedTime(void *__this,int rank,void *method)

{
  undefined *puVar1;
  
  if ((uint)rank < 4) {
    return 0xe10;
  }
  if ((rank & 0xfffffffeU) == 4) {
    return 0x3840;
  }
  puVar1 = &UNK_0000a8c0;
  if (5 < rank - 6U) {
    puVar1 = (undefined *)0x0;
  }
  return (int)puVar1;
}
