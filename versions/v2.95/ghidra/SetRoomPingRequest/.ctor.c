// SetRoomPingRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SetRoomPingRequest___ctor (SetRoomPingRequest_o* __this, int16_t roomId, int16_t ping, const MethodInfo* method);
// RVA 0x1a6c74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetRoomPingRequest::_ctor(SetRoomPingRequest *__this,short roomId,short ping,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->mRoomId = roomId;
  __this->mPing = ping;
  return;
}
