// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool ReadyGameMasterUI__IsSameTeam (ReadyGameMasterUI_o* __this, int32_t scrSeat, int32_t dstSeat, const MethodInfo* method);
// RVA 0x32b594

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ReadyGameMasterUI::IsSameTeam(ReadyGameMasterUI *__this,int scrSeat,int dstSeat,void *method)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = SBORROW4(scrSeat,3);
  iVar1 = scrSeat + -3;
  if (scrSeat < 4) {
    bVar2 = SBORROW4(dstSeat,4);
    iVar1 = dstSeat + -4;
  }
  if (iVar1 < 0 == bVar2) {
    return 3 < scrSeat && 3 < dstSeat;
  }
  return true;
}
