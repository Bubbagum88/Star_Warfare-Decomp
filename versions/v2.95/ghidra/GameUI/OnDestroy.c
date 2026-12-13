// GameUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameUI__OnDestroy (GameUI_o* __this, const MethodInfo* method);
// RVA 0x2384e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::OnDestroy(GameUI *__this,void *method)

{
  GameSubUI *pGVar1;
  undefined8 uVar2;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  uVar2 = CONCAT44(method,__this);
  if (__this->mTouchList != (void *)0x0) {
    func_0x00e97d5c(&uStack_1c,0x17);
    uVar2 = (*(code *)*puStack_18)(uStack_1c);
    if (__this->mComponentList != (void *)0x0) {
      func_0x00e97d5c(&uStack_1c,0x17);
      uVar2 = (*(code *)*puStack_18)(uStack_1c);
      pGVar1 = __this->mGameSubUI;
      if (pGVar1 != (GameSubUI *)0x0) {
        func_0x00e97d5c(&uStack_1c,5,pGVar1);
        (*(code *)*puStack_18)(uStack_1c);
        pGVar1->GameUI = (GameUI *)0x0;
        func_0x00e97d5c(&uStack_1c,6,__this);
        (*(code *)*puStack_18)(uStack_1c);
        __this->mGameSubUI = (GameSubUI *)0x0;
        __this->mGameUIListener = (void *)0x0;
        return;
      }
    }
  }
  func_0x00e899f0((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  return;
}
