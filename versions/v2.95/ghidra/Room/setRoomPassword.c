// Room - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Room__setRoomPassword (Room_o* __this, int16_t password, const MethodInfo* method);
// RVA 0x18a8d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::setRoomPassword(Room *__this,short password,void *method)

{
  __this->passWord = password;
  return;
}
