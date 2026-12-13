// UIConstant - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UIConstant__GetRankNeedMithril (Il2CppObject* __this, int32_t rank, const MethodInfo* method);
// RVA 0x27183c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIConstant::GetRankNeedMithril(void *__this,int rank,void *method)

{
  int iVar1;
  
  if ((uint)rank < 4) {
    return 10;
  }
  if ((rank & 0xfffffffeU) == 4) {
    return 0x55;
  }
  iVar1 = 100;
  if (5 < rank - 6U) {
    iVar1 = 0;
  }
  return iVar1;
}
