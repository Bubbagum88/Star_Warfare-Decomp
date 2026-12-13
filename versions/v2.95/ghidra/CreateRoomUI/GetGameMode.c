// CreateRoomUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t CreateRoomUI__GetGameMode (CreateRoomUI_o* __this, int32_t wparam, const MethodInfo* method);
// RVA 0x1cb070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CreateRoomUI::GetGameMode(CreateRoomUI *__this,int wparam,void *method)

{
  if ((uint)wparam < 6) {
    return *(int *)(&UNK_01199640 + wparam * 4);
  }
  return 5;
}
