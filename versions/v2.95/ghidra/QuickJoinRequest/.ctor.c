// QuickJoinRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void QuickJoinRequest___ctor (QuickJoinRequest_o* __this, uint8_t rankId, int16_t ping, const MethodInfo* method);
// RVA 0x1a68c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QuickJoinRequest::_ctor(QuickJoinRequest *__this,byte rankId,short ping,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->mRankId = rankId;
  __this->ping = ping;
  return;
}
