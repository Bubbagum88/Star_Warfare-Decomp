// CMIVersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CMIVersusHUDBattle__OnDestroy (CMIVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIVersusHUDBattle::OnDestroy(CMIVersusHUDBattle *__this,void *method)

{
  GameSubUI::OnDestroy((GameSubUI *)__this,(void *)0x0);
  __this->mPlayer = (Player *)0x0;
  __this->mUserState = (UserState *)0x0;
  __this->mHudBattle = (HUDBattle *)0x0;
  __this->mGameWorld = (GameWorld *)0x0;
  return;
}
