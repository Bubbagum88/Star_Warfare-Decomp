// CTFVersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CTFVersusHUDBattle__OnDestroy (CTFVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x33f9b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusHUDBattle::OnDestroy(CTFVersusHUDBattle *__this,void *method)

{
  VersusHUDBattle::OnDestroy((VersusHUDBattle *)__this,(void *)0x0);
  __this->mGameWorld = (GameWorld *)0x0;
  return;
}
