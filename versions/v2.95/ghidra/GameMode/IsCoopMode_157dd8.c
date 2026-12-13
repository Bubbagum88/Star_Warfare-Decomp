// GameMode - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool GameMode__IsCoopMode (GameMode_o* __this, int32_t gameMode, const MethodInfo* method);
// RVA 0x157dd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMode::IsCoopMode(GameMode *__this,int gameMode,void *method)

{
  return __this-><TypeOfNetwork>k__BackingField != 0 && gameMode - 1U < 2;
}
