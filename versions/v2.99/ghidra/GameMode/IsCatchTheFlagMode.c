// GameMode - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool GameMode__IsCatchTheFlagMode (GameMode_o* __this, const MethodInfo* method);
// RVA 0x15598c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMode::IsCatchTheFlagMode(GameMode *__this,void *method)

{
  bool bVar1;
  
  if (__this-><TypeOfNetwork>k__BackingField == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = __this-><ModePlay>k__BackingField - 5U < 2;
  }
  return bVar1;
}
