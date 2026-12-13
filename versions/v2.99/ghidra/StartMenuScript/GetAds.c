// StartMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// AdsUI_o* StartMenuScript__GetAds (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x118f14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AdsUI * StartMenuScript::GetAds(StartMenuScript *__this,void *method)

{
  if (__this->mainMenuUI == (MainMenuUI *)0x0) {
    return (AdsUI *)0x0;
  }
  return __this->mainMenuUI->adsui;
}
