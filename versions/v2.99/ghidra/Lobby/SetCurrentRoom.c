// Lobby - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Lobby__SetCurrentRoom (Lobby_o* __this, Room_o* room, const MethodInfo* method);
// RVA 0x20ab84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::SetCurrentRoom(Lobby *__this,Room *room,void *method)

{
  __this->currentRoom = room;
  return;
}
