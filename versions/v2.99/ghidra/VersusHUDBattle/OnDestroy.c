// VersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusHUDBattle__OnDestroy (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2c81c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::OnDestroy(VersusHUDBattle *__this,void *method)

{
  GameSubUI::OnDestroy((GameSubUI *)__this,(void *)0x0);
  __this->mPlayer = (Player *)0x0;
  __this->mUserState = (UserState *)0x0;
  __this->mHudBattle = (HUDBattle *)0x0;
  return;
}
