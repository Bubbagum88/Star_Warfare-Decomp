// GameMode - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool GameMode__IsCoopMode (GameMode_o* __this, const MethodInfo* method);
// RVA 0x157da4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMode::IsCoopMode(GameMode *__this,void *method)

{
  if ((__this-><TypeOfNetwork>k__BackingField == 0) || (1 < __this-><ModePlay>k__BackingField - 1U))
  {
    return false;
  }
  return true;
}
