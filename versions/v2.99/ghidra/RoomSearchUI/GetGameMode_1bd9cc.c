// RoomSearchUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t RoomSearchUI__GetGameMode (RoomSearchUI_o* __this, int32_t wparam, const MethodInfo* method);
// RVA 0x1bd9cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RoomSearchUI::GetGameMode(RoomSearchUI *__this,int wparam,void *method)

{
  int iVar1;
  
  iVar1 = 5;
  if (wparam != 1) {
    iVar1 = 6;
    if (wparam != 2) {
      iVar1 = 4;
    }
    if (wparam != 2 && wparam != 3) {
      iVar1 = 3;
      if (wparam != 4) {
        iVar1 = 8;
      }
      if (wparam != 4 && wparam != 5) {
        iVar1 = __this->gameMode;
        if (wparam == 6) {
          iVar1 = 9;
        }
        return iVar1;
      }
    }
  }
  return iVar1;
}
