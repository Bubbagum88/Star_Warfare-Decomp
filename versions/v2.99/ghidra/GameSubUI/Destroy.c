// GameSubUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameSubUI__Destroy (GameSubUI_o* __this, const MethodInfo* method);
// RVA 0x155af4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameSubUI::Destroy(GameSubUI *__this,void *method)

{
  (**(code **)((int)__this->klass + 0xdc))(__this,*(undefined4 *)((int)__this->klass + 0xe0));
  __this->GameUI = (GameUI *)0x0;
  return;
}
