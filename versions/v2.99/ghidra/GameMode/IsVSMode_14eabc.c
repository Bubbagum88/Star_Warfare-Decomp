// GameMode - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool GameMode__IsVSMode (GameMode_o* __this, const MethodInfo* method);
// RVA 0x14eabc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMode::IsVSMode(GameMode *__this,void *method)

{
  uint uVar1;
  
  if ((__this-><TypeOfNetwork>k__BackingField == 0) ||
     (uVar1 = __this-><ModePlay>k__BackingField - 3, 6 < uVar1)) {
    return false;
  }
  return (bool)((byte)(0x6f >> (uVar1 & 0x7f)) & 1);
}
