// CreateRoomUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t CreateRoomUI__GetMaxPlayers (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x273030

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte CreateRoomUI::GetMaxPlayers(CreateRoomUI *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  GameApp *__this_00;
  GameMode *__this_01;
  UIComboBox *__this_02;
  int gameMode;
  
  if (cRam00e72750 == '\0') {
    func_0x00b9583c(0xaaf);
    cRam00e72750 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameMode(__this_00,(void *)0x0);
  gameMode = __this->gameMode;
  if (__this_01 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsCoopMode(__this_01,gameMode,(void *)0x0);
  bVar2 = 8;
  if (bVar1) {
    __this_02 = __this->playerNumCmb;
    if (__this_02 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = UIComboBox::GetSelectIndex(__this_02,(void *)0x0);
    bVar2 = bVar2 + 1;
  }
  return bVar2;
}
