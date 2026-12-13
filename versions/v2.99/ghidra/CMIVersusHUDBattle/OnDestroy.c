// CMIVersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CMIVersusHUDBattle__OnDestroy (CMIVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x25a08c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIVersusHUDBattle::OnDestroy(CMIVersusHUDBattle *__this,void *method)

{
  VersusHUDBattle::OnDestroy((VersusHUDBattle *)__this,(void *)0x0);
  __this->mGameWorld = (GameWorld *)0x0;
  return;
}
