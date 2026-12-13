// GameMode - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool GameMode__IsTeamMode (GameMode_o* __this, const MethodInfo* method);
// RVA 0x1559e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMode::IsTeamMode(GameMode *__this,void *method)

{
  uint uVar1;
  
  if ((__this-><TypeOfNetwork>k__BackingField == 0) ||
     (uVar1 = __this-><ModePlay>k__BackingField - 4, 5 < uVar1)) {
    return false;
  }
  return (bool)((byte)(0x33 >> (uVar1 & 0x3f)) & 1);
}
