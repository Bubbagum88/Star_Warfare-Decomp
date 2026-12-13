// GameMode - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool GameMode__IsCoopMode (GameMode_o* __this, const MethodInfo* method);
// RVA 0x1559b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMode::IsCoopMode(GameMode *__this,void *method)

{
  bool bVar1;
  
  if (__this-><TypeOfNetwork>k__BackingField == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = __this-><ModePlay>k__BackingField - 1U < 2;
  }
  return bVar1;
}
