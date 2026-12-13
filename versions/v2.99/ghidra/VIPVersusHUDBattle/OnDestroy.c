// VIPVersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VIPVersusHUDBattle__OnDestroy (VIPVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2cab6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusHUDBattle::OnDestroy(VIPVersusHUDBattle *__this,void *method)

{
  GameSubUI::OnDestroy((GameSubUI *)__this,(void *)0x0);
  __this->mGameWorld = (GameWorld *)0x0;
  __this->mPlayer = (Player *)0x0;
  __this->mUserState = (UserState *)0x0;
  __this->mHudBattle = (HUDBattle *)0x0;
  return;
}
