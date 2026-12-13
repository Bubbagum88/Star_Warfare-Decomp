// GameSubUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameSubUI__SetListener (GameSubUI_o* __this, GameUIListener_o* listener, const MethodInfo* method);
// RVA 0x237c14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameSubUI::SetListener(GameSubUI *__this,void *listener,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141e9ec == '\0') {
    uVar2 = func_0x00e8e7f8(0x414);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar2;
    cRam0141e9ec = '\x01';
  }
  puVar1 = PTR_DAT_0127f2a0;
  if (listener != (void *)0x0) {
    __this->mGameUIListener = listener;
    return;
  }
  iVar3 = *(int *)PTR_DAT_0127f2a0;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  __this->mGameUIListener = (void *)**(undefined4 **)(iVar3 + 0x50);
  return;
}
