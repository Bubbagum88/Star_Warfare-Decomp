// RoomSearchUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t RoomSearchUI__GetGameMode (RoomSearchUI_o* __this, int32_t wparam, const MethodInfo* method);
// RVA 0x202be0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RoomSearchUI::GetGameMode(RoomSearchUI *__this,int wparam,void *method)

{
  int iVar1;
  
  if (wparam - 1U < 5) {
    return *(int *)(&UNK_01199680 + (wparam - 1U) * 4);
  }
  iVar1 = __this->gameMode;
  if (wparam == 6) {
    iVar1 = 9;
  }
  return iVar1;
}
