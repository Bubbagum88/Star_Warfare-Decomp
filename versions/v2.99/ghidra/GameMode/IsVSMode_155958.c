// GameMode - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool GameMode__IsVSMode (GameMode_o* __this, int32_t mode, const MethodInfo* method);
// RVA 0x155958

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMode::IsVSMode(GameMode *__this,int mode,void *method)

{
  if ((__this-><TypeOfNetwork>k__BackingField == 0) || (6 < mode - 3U)) {
    return false;
  }
  return (bool)((byte)(0x6f >> (mode - 3U & 0x7f)) & 1);
}
