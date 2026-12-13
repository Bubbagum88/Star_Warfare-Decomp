// GameSubUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameSubUI__SetListener (GameSubUI_o* __this, GameUIListener_o* listener, const MethodInfo* method);
// RVA 0x155b68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameSubUI::SetListener(GameSubUI *__this,void *listener,void *method)

{
  if (cRam00e63005 == '\0') {
    func_0x00b9583c(0x12e1);
    cRam00e63005 = '\x01';
  }
  if (listener != (void *)0x0) {
    __this->mGameUIListener = listener;
    return;
  }
  if (((*(byte *)(_DAT_00e652f4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652f4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->mGameUIListener = (void *)**(undefined4 **)(_DAT_00e652f4 + 0x50);
  return;
}
