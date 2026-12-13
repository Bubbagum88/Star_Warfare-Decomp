// CoopHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopHUDBattle__OnDestroy (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x262994

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopHUDBattle::OnDestroy(CoopHUDBattle *__this,void *method)

{
  GameSubUI::OnDestroy((GameSubUI *)__this,(void *)0x0);
  __this->mPlayer = (Player *)0x0;
  __this->mUserState = (UserState *)0x0;
  return;
}
