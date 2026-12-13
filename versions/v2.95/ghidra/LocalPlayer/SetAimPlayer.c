// LocalPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LocalPlayer__SetAimPlayer (LocalPlayer_o* __this, RemotePlayer_o* rPlayer, const MethodInfo* method);
// RVA 0x70360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::SetAimPlayer(LocalPlayer *__this,RemotePlayer *rPlayer,void *method)

{
  __this->mAimPlayer = rPlayer;
  return;
}
