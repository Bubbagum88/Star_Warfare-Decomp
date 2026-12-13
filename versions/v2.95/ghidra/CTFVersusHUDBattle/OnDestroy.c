// CTFVersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CTFVersusHUDBattle__OnDestroy (CTFVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a0c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusHUDBattle::OnDestroy(CTFVersusHUDBattle *__this,void *method)

{
  GameSubUI::OnDestroy((GameSubUI *)__this,(void *)0x0);
  __this->mPlayer = (Player *)0x0;
  __this->mUserState = (UserState *)0x0;
  __this->mHudBattle = (HUDBattle *)0x0;
  __this->mGameWorld = (GameWorld *)0x0;
  return;
}
