// GameSubUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameSubUI__Destroy (GameSubUI_o* __this, const MethodInfo* method);
// RVA 0x237b88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameSubUI::Destroy(GameSubUI *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,5,__this);
  (*(code *)*puStack_10)(uStack_14);
  __this->GameUI = (GameUI *)0x0;
  return;
}
