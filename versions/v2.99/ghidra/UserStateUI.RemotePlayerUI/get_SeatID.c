// UserStateUI.RemotePlayerUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserStateUI_RemotePlayerUI__get_SeatID (UserStateUI_RemotePlayerUI_o* __this, const MethodInfo* method);
// RVA 0x2c1c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI.RemotePlayerUI::get_SeatID(UserStateUI_RemotePlayerUI *__this,void *method)

{
  byte bVar1;
  
  if (__this-><RemotePlayer>k__BackingField == (RemotePlayer *)0x0) {
    return 0;
  }
  bVar1 = Player::GetSeatID((Player *)__this-><RemotePlayer>k__BackingField,(void *)0x0);
  return (uint)bVar1;
}
