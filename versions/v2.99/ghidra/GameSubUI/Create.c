// GameSubUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameSubUI__Create (GameSubUI_o* __this, GameUI_o* gameUI, const MethodInfo* method);
// RVA 0x155ae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameSubUI::Create(GameSubUI *__this,GameUI *gameUI,void *method)

{
  __this->GameUI = gameUI;
                    /* WARNING: Could not recover jumptable at 0x00165af0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0xd4))(__this,*(undefined4 *)((int)__this->klass + 0xd8));
  return;
}
