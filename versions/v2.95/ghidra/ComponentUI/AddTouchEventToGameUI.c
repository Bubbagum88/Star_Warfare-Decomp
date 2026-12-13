// ComponentUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ComponentUI__AddTouchEventToGameUI (ComponentUI_o* __this, GameUITouchEvent_o* touchEvent, const MethodInfo* method);
// RVA 0x233c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::AddTouchEventToGameUI
               (ComponentUI *__this,GameUITouchEvent *touchEvent,void *method)

{
  GameUI *pGVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  pGVar1 = __this->mGameUI;
  if (pGVar1 == (GameUI *)0x0) {
    uVar3 = func_0x00e899f0();
    touchEvent = (GameUITouchEvent *)((ulonglong)uVar3 >> 0x20);
    pGVar1 = (GameUI *)uVar3;
  }
  if (pGVar1->mTouchList == (void *)0x0) {
    uVar2 = func_0x00e899f0();
    uStack_18 = 0x23bad7;
    iStack_1c = (int)register0x00000054 + -8;
    func_0x00e97d5c(&uStack_24,9,uVar2);
    (*(code *)*puStack_20)(uStack_24);
    return;
  }
  func_0x00e97d5c(&uStack_14,0x16);
  (*(code *)*uStack_10)(uStack_14,touchEvent);
  return;
}
