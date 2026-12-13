// GetRoomListRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GetRoomListRequest___ctor (GetRoomListRequest_o* __this, uint8_t roomType, uint8_t rankID, const MethodInfo* method);
// RVA 0x16387c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetRoomListRequest::_ctor(GetRoomListRequest *__this,byte roomType,byte rankID,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->roomType = roomType;
  __this->rankID = rankID;
  return;
}
