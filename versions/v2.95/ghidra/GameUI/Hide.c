// GameUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameUI__Hide (GameUI_o* __this, const MethodInfo* method);
// RVA 0x238590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::Hide(GameUI *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->mIsStart != false) {
    if (__this->mGameSubUI == (GameSubUI *)0x0) {
      func_0x00e899f0();
      return;
    }
    func_0x00e97d5c(&uStack_14,8);
    (*(code *)*puStack_10)(uStack_14);
    func_0x00e97d5c(&uStack_14,8,__this);
    (*(code *)*puStack_10)(uStack_14);
    __this->mIsHide = true;
  }
  return;
}
