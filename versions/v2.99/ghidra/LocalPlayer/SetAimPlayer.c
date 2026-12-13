// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LocalPlayer__SetAimPlayer (LocalPlayer_o* __this, RemotePlayer_o* rPlayer, const MethodInfo* method);
// RVA 0x213094

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::SetAimPlayer(LocalPlayer *__this,RemotePlayer *rPlayer,void *method)

{
  __this->mAimPlayer = rPlayer;
  return;
}
