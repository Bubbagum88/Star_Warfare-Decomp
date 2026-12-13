// GameMode - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool GameMode__IsCoopMode (GameMode_o* __this, int32_t gameMode, const MethodInfo* method);
// RVA 0x155a1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMode::IsCoopMode(GameMode *__this,int gameMode,void *method)

{
  return gameMode - 1U < 2 && __this-><TypeOfNetwork>k__BackingField != 0;
}
