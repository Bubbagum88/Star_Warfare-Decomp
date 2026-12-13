// GameMode - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool GameMode__IsMultiPlayer (GameMode_o* __this, const MethodInfo* method);
// RVA 0x1410e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMode::IsMultiPlayer(GameMode *__this,void *method)

{
  return __this-><TypeOfNetwork>k__BackingField != 0;
}
