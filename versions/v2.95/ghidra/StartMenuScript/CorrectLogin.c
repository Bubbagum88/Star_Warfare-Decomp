// StartMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StartMenuScript__CorrectLogin (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x26b7e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::CorrectLogin(StartMenuScript *__this,void *method)

{
  if (__this->mainMenuUI == (MainMenuUI *)0x0) {
    return;
  }
  MainMenuUI::HideNetLoading(__this->mainMenuUI,(void *)0x0);
  __this->bConnection = true;
  return;
}
