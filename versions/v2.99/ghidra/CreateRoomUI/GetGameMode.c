// CreateRoomUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t CreateRoomUI__GetGameMode (CreateRoomUI_o* __this, int32_t wparam, const MethodInfo* method);
// RVA 0x273d50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CreateRoomUI::GetGameMode(CreateRoomUI *__this,int wparam,void *method)

{
  int iVar1;
  
  if (wparam == 2) {
    return 5;
  }
  iVar1 = 6;
  if (wparam != 3) {
    iVar1 = 4;
  }
  if (wparam != 3 && wparam != 4) {
    iVar1 = 3;
    if (wparam != 5) {
      iVar1 = 8;
    }
    if ((wparam != 5 && wparam != 1) && (iVar1 = 5, wparam == 0)) {
      iVar1 = 9;
    }
  }
  return iVar1;
}
