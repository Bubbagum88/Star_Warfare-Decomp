// GameUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameUI__Show (GameUI_o* __this, const MethodInfo* method);
// RVA 0x23854c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::Show(GameUI *__this,void *method)

{
  int iVar1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  GameUI *pGStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (__this->mIsStart != false) {
    if (__this->mGameSubUI == (GameSubUI *)0x0) {
      iVar1 = func_0x00e899f0();
      uStack_18 = 0x23c58f;
      if (*(char *)(iVar1 + 0x30) != '\0') {
        pGStack_20 = __this;
        iStack_1c = (int)register0x00000054 + -8;
        if (*(int *)(iVar1 + 0x18) == 0) {
          func_0x00e899f0();
          return;
        }
        func_0x00e97d5c(&uStack_28,8);
        (*(code *)*puStack_24)(uStack_28);
        func_0x00e97d5c(&uStack_28,8,iVar1);
        (*(code *)*puStack_24)(uStack_28);
        *(undefined1 *)(iVar1 + 0x31) = 1;
      }
      return;
    }
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*uStack_10)(uStack_14);
    func_0x00e97d5c(&uStack_14,7,__this);
    (*(code *)*uStack_10)(uStack_14);
    __this->mIsHide = false;
  }
  return;
}
