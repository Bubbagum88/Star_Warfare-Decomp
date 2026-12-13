// GameMode - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool GameMode__IsMultiPlayer (GameMode_o* __this, const MethodInfo* method);
// RVA 0x14eaac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMode::IsMultiPlayer(GameMode *__this,void *method)

{
  return __this-><TypeOfNetwork>k__BackingField != 0;
}
