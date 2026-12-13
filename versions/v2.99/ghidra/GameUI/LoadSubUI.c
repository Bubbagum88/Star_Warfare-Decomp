// GameUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameUI__LoadSubUI (GameUI_o* __this, GameSubUI_o* gameSubUI, const MethodInfo* method);
// RVA 0x155e2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::LoadSubUI(GameUI *__this,GameSubUI *gameSubUI,void *method)

{
  if (gameSubUI != (GameSubUI *)0x0) {
    __this->mNextGameSubUI = gameSubUI;
  }
  return;
}
