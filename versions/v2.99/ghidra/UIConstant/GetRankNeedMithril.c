// UIConstant - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UIConstant__GetRankNeedMithril (Il2CppObject* __this, int32_t rank, const MethodInfo* method);
// RVA 0x49e548

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIConstant::GetRankNeedMithril(void *__this,int rank,void *method)

{
  int iVar1;
  
  iVar1 = 10;
  if (3 < (uint)rank) {
    if ((rank & 0xfffffffeU) == 4) {
      return 0x55;
    }
    iVar1 = 0;
    if (rank - 6U < 6) {
      iVar1 = 100;
    }
  }
  return iVar1;
}
