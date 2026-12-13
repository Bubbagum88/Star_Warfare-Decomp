// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool ReadyGameMasterUI__IsBlueTeam (ReadyGameMasterUI_o* __this, int32_t seatID, const MethodInfo* method);
// RVA 0x1ffdb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ReadyGameMasterUI::IsBlueTeam(ReadyGameMasterUI *__this,int seatID,void *method)

{
  return seatID < 4;
}
