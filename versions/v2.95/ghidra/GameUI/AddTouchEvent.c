// GameUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameUI__AddTouchEvent (GameUI_o* __this, GameUITouchEvent_o* touchEvent, const MethodInfo* method);
// RVA 0x237ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::AddTouchEvent(GameUI *__this,GameUITouchEvent *touchEvent,void *method)

{
  undefined4 uVar1;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (__this->mTouchList == (void *)0x0) {
    uVar1 = func_0x00e899f0();
    uStack_18 = 0x23bad7;
    iStack_1c = (int)register0x00000054 + -8;
    func_0x00e97d5c(&uStack_24,9,uVar1);
    (*(code *)*puStack_20)(uStack_24);
    return;
  }
  func_0x00e97d5c(&uStack_14,0x16);
  (*(code *)*uStack_10)(uStack_14,touchEvent);
  return;
}
